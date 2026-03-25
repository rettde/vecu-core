/* Eth_30_Vtt.h — vECU stub. VTT Ethernet — replaced by vmcal Eth.
 * SPDX-License-Identifier: MIT OR Apache-2.0
 */
#ifndef ETH_30_VTT_H
#define ETH_30_VTT_H
#include "Std_Types.h"
#include "ComStack_Types.h"
#include "Eth_GeneralTypes.h"
#include "Eth_30_Vtt_Cfg.h"

#ifndef Eth_30_Vtt_Config_Ptr
#define Eth_30_Vtt_Config_Ptr NULL_PTR
#endif

void Eth_30_Vtt_InitMemory(void);
void Eth_30_Vtt_Init(const void* CfgPtr);
Std_ReturnType Eth_30_Vtt_ControllerInit(uint8 CtrlIdx, uint8 CfgIdx);
Std_ReturnType Eth_30_Vtt_SetControllerMode(uint8 CtrlIdx, Eth_ModeType CtrlMode);
Std_ReturnType Eth_30_Vtt_GetControllerMode(uint8 CtrlIdx, Eth_ModeType* CtrlModePtr);
void Eth_30_Vtt_GetPhysAddr(uint8 CtrlIdx, uint8* PhysAddrPtr);
void Eth_30_Vtt_SetPhysAddr(uint8 CtrlIdx, const uint8* PhysAddrPtr);
Std_ReturnType Eth_30_Vtt_UpdatePhysAddrFilter(uint8 CtrlIdx, const uint8* PhysAddrPtr, Eth_FilterActionType Action);
BufReq_ReturnType Eth_30_Vtt_ProvideTxBufferMsr(uint8 CtrlIdx, uint8* BufIdxPtr, Eth_DataType** BufPtr, uint16* LenBytePtr);
void Eth_30_Vtt_ReceiveMsr(uint8 CtrlIdx, Eth_RxStatusType* RxStatusPtr);
void Eth_30_Vtt_ReceiveFifo(uint8 CtrlIdx, uint8 FifoIdx, Eth_RxStatusType* RxStatusPtr);
Std_ReturnType Eth_30_Vtt_TransmitMsr(uint8 CtrlIdx, uint8 BufIdx, Eth_FrameType FrameType, boolean TxConfirmation, uint16 LenByte, const uint8* PhysAddrPtr);
void Eth_30_Vtt_TxConfirmation(uint8 CtrlIdx);
void Eth_30_Vtt_TxConfirmationFifo(uint8 CtrlIdx, uint8 FifoIdx);
Std_ReturnType Eth_30_Vtt_VTransmit(uint8 CtrlIdx, uint8 BufIdx, Eth_FrameType FrameType, boolean TxConfirmation, uint16 LenByte, const uint8* PhysAddrPtr, const uint8* MetaDataPtr);
void Eth_30_Vtt_MainFunction(void);
#endif
