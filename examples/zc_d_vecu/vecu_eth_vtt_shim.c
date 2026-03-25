#include "Eth_30_Vtt.h"

typedef struct {
    uint8 numCtrl;
} Eth_ConfigType;

#include "Eth.h"

void Eth_30_Vtt_InitMemory(void)
{
}

void Eth_30_Vtt_Init(const void* CfgPtr)
{
    (void)CfgPtr;
    Eth_Init(NULL_PTR);
}

Std_ReturnType Eth_30_Vtt_ControllerInit(uint8 CtrlIdx, uint8 CfgIdx)
{
    (void)CtrlIdx;
    (void)CfgIdx;
    Eth_Init(NULL_PTR);
    return E_OK;
}

Std_ReturnType Eth_30_Vtt_SetControllerMode(uint8 CtrlIdx, Eth_ModeType CtrlMode)
{
    return Eth_SetControllerMode(CtrlIdx, CtrlMode);
}

Std_ReturnType Eth_30_Vtt_GetControllerMode(uint8 CtrlIdx, Eth_ModeType* CtrlModePtr)
{
    if (CtrlModePtr == NULL_PTR) {
        return E_NOT_OK;
    }
    *CtrlModePtr = Eth_GetControllerMode(CtrlIdx);
    return E_OK;
}

void Eth_30_Vtt_GetPhysAddr(uint8 CtrlIdx, uint8* PhysAddrPtr)
{
    Eth_GetPhysAddr(CtrlIdx, PhysAddrPtr);
}

void Eth_30_Vtt_SetPhysAddr(uint8 CtrlIdx, const uint8* PhysAddrPtr)
{
    (void)CtrlIdx;
    (void)PhysAddrPtr;
}

Std_ReturnType Eth_30_Vtt_UpdatePhysAddrFilter(uint8 CtrlIdx, const uint8* PhysAddrPtr, Eth_FilterActionType Action)
{
    (void)CtrlIdx;
    (void)PhysAddrPtr;
    (void)Action;
    return E_OK;
}

BufReq_ReturnType Eth_30_Vtt_ProvideTxBufferMsr(uint8 CtrlIdx, uint8* BufIdxPtr, Eth_DataType** BufPtr, uint16* LenBytePtr)
{
    Eth_BufIdxType buf_idx = 0u;
    uint8* buf_ptr = NULL_PTR;
    Std_ReturnType ret;

    if ((BufIdxPtr == NULL_PTR) || (BufPtr == NULL_PTR) || (LenBytePtr == NULL_PTR)) {
        return BUFREQ_E_NOT_OK;
    }

    ret = Eth_ProvideTxBuffer(CtrlIdx, &buf_idx, &buf_ptr, LenBytePtr);
    if (ret != E_OK) {
        return BUFREQ_E_NOT_OK;
    }

    *BufIdxPtr = (uint8)buf_idx;
    *BufPtr = buf_ptr;
    return BUFREQ_OK;
}

void Eth_30_Vtt_ReceiveMsr(uint8 CtrlIdx, Eth_RxStatusType* RxStatusPtr)
{
    Eth_Receive(CtrlIdx);
    if (RxStatusPtr != NULL_PTR) {
        *RxStatusPtr = ETH_NOT_RECEIVED;
    }
}

void Eth_30_Vtt_ReceiveFifo(uint8 CtrlIdx, uint8 FifoIdx, Eth_RxStatusType* RxStatusPtr)
{
    (void)FifoIdx;
    Eth_30_Vtt_ReceiveMsr(CtrlIdx, RxStatusPtr);
}

Std_ReturnType Eth_30_Vtt_TransmitMsr(uint8 CtrlIdx, uint8 BufIdx, Eth_FrameType FrameType, boolean TxConfirmation, uint16 LenByte, const uint8* PhysAddrPtr)
{
    return Eth_Transmit(CtrlIdx, (Eth_BufIdxType)BufIdx, FrameType, TxConfirmation, LenByte, PhysAddrPtr);
}

void Eth_30_Vtt_TxConfirmation(uint8 CtrlIdx)
{
    (void)CtrlIdx;
    Eth_MainFunction();
}

void Eth_30_Vtt_TxConfirmationFifo(uint8 CtrlIdx, uint8 FifoIdx)
{
    (void)FifoIdx;
    Eth_30_Vtt_TxConfirmation(CtrlIdx);
}

Std_ReturnType Eth_30_Vtt_VTransmit(uint8 CtrlIdx, uint8 BufIdx, Eth_FrameType FrameType, boolean TxConfirmation, uint16 LenByte, const uint8* PhysAddrPtr, const uint8* MetaDataPtr)
{
    (void)MetaDataPtr;
    return Eth_30_Vtt_TransmitMsr(CtrlIdx, BufIdx, FrameType, TxConfirmation, LenByte, PhysAddrPtr);
}

void Eth_30_Vtt_MainFunction(void)
{
    Eth_MainFunction();
}

void Eth_30_RSwt23_MainFunction(void)
{
    Eth_30_Vtt_MainFunction();
}

void EthIsrRx_0(void)
{
}
