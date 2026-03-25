/* VMcal_Context.c — Virtual-MCAL runtime context storage (ADR-002).
 *
 * SPDX-License-Identifier: MIT OR Apache-2.0
 */

#include "VMcal_Context.h"
#include <stddef.h>
#include <string.h>

static const vecu_base_context_t* g_ctx = NULL;

#define VMCAL_RX_BUF_SIZE 16u
#define VMCAL_NUM_BUS_TYPES 4u

static vecu_frame_t g_rx_buf[VMCAL_NUM_BUS_TYPES][VMCAL_RX_BUF_SIZE];
static uint8_t g_rx_head[VMCAL_NUM_BUS_TYPES];
static uint8_t g_rx_count[VMCAL_NUM_BUS_TYPES];

void VMcal_Init(const vecu_base_context_t* ctx) {
    g_ctx = ctx;
    memset(g_rx_head, 0, sizeof(g_rx_head));
    memset(g_rx_count, 0, sizeof(g_rx_count));
}

void VMcal_Shutdown(void) {
    g_ctx = NULL;
}

const vecu_base_context_t* VMcal_GetCtx(void) {
    return g_ctx;
}

void VMcal_DispatchRxFrames(void) {
    if (g_ctx == NULL || g_ctx->pop_rx_frame == NULL) { return; }
    vecu_frame_t frame;
    while (1) {
        memset(&frame, 0, sizeof(frame));
        int rc = g_ctx->pop_rx_frame(&frame);
        if (rc != 0) { break; }
        uint8_t bt = frame.bus_type;
        if (bt >= VMCAL_NUM_BUS_TYPES) { continue; }
        if (g_rx_count[bt] >= VMCAL_RX_BUF_SIZE) { continue; }
        uint8_t idx = (uint8_t)((g_rx_head[bt] + g_rx_count[bt]) % VMCAL_RX_BUF_SIZE);
        g_rx_buf[bt][idx] = frame;
        g_rx_count[bt]++;
    }
}

int VMcal_PopRxFrame(uint8_t bus_type, vecu_frame_t* frame) {
    if (bus_type >= VMCAL_NUM_BUS_TYPES || frame == NULL) { return -1; }
    if (g_rx_count[bus_type] == 0u) { return -1; }
    *frame = g_rx_buf[bus_type][g_rx_head[bus_type]];
    g_rx_head[bus_type] = (uint8_t)((g_rx_head[bus_type] + 1u) % VMCAL_RX_BUF_SIZE);
    g_rx_count[bus_type]--;
    return 0;
}
