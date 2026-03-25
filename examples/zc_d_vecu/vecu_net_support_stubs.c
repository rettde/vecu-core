#include "Std_Types.h"
#include "ComStack_Types.h"
#include "Eth_GeneralTypes.h"
#include "EthTrcv_GeneralTypes.h"
#include "SoAd_Types.h"

typedef uint8 EthTrcv_ConfigType;

extern void EthIf_TrcvModeIndication(uint8 TrcvIdx, Eth_ModeType TrcvMode);

void EthTrcv_InitMemory(void)
{
}

void EthTrcv_Init(const EthTrcv_ConfigType* CfgPtr)
{
    (void)CfgPtr;
}

Std_ReturnType EthTrcv_TransceiverInit(uint8 TrcvIdx, uint8 CfgIdx)
{
    (void)CfgIdx;
    EthIf_TrcvModeIndication(TrcvIdx, ETH_MODE_DOWN);
    return E_OK;
}

Std_ReturnType EthTrcv_SetTransceiverMode(uint8 TrcvIdx, EthTrcv_ModeType TrcvMode)
{
    EthIf_TrcvModeIndication(TrcvIdx, (Eth_ModeType)TrcvMode);
    return E_OK;
}

Std_ReturnType EthTrcv_SetPhyTxMode(uint8 TrcvIdx, EthTrcv_PhyTxModeType TxMode)
{
    (void)TrcvIdx;
    (void)TxMode;
    return E_OK;
}

static uint8 vecu_tls_time_stub(uint8* GmtUnixTime)
{
    if (GmtUnixTime != NULL_PTR) {
        GmtUnixTime[0] = 0u;
        GmtUnixTime[1] = 0u;
        GmtUnixTime[2] = 0u;
        GmtUnixTime[3] = 0u;
    }
    return 0u;
}

uint8 TcpIpTlsConnectionGetTimeFunc_TcpIpTlsConnection_0(uint8* GmtUnixTime)
{
    return vecu_tls_time_stub(GmtUnixTime);
}

uint8 TcpIpTlsConnectionGetTimeFunc_TcpIpTlsConnection_1(uint8* GmtUnixTime)
{
    return vecu_tls_time_stub(GmtUnixTime);
}

void Xcp_SoAdRxIndication(PduIdType RxPduId, const PduInfoType* PduInfoPtr)
{
    (void)RxPduId;
    (void)PduInfoPtr;
}

void Xcp_SoAdTxConfirmation(PduIdType TxPduId)
{
    (void)TxPduId;
}

void Xcp_SoConModeChg(SoAd_SoConIdType SoConId, SoAd_SoConModeType Mode)
{
    (void)SoConId;
    (void)Mode;
}

Std_ReturnType EthTrcv_GetLinkState(uint8 TrcvIdx, uint8* LinkStatePtr) { (void)TrcvIdx; if (LinkStatePtr != NULL_PTR) { *LinkStatePtr = 0u; } return E_OK; }
Std_ReturnType EthTrcv_GetPhySignalQuality(uint8 TrcvIdx, uint8* SignalQualityPtr) { (void)TrcvIdx; if (SignalQualityPtr != NULL_PTR) { *SignalQualityPtr = 0u; } return E_OK; }
Std_ReturnType EthTrcv_GetCableDiagnosticsResult(uint8 TrcvIdx, uint8* ResultPtr) { (void)TrcvIdx; if (ResultPtr != NULL_PTR) { *ResultPtr = 0u; } return E_OK; }
Std_ReturnType EthTrcv_SetPhyTestMode(uint8 TrcvIdx, uint8 TestMode) { (void)TrcvIdx; (void)TestMode; return E_OK; }
Std_ReturnType EthTrcv_SetPhyLoopbackMode(uint8 TrcvIdx, uint8 LoopbackMode) { (void)TrcvIdx; (void)LoopbackMode; return E_OK; }

Std_ReturnType EthSwt_30_RSwt23_SwitchInit(uint8 SwtIdx) { (void)SwtIdx; return E_OK; }
Std_ReturnType EthSwt_30_RSwt23_SetSwitchPortMode(uint8 SwtIdx, uint8 PortIdx, uint8 PortMode) { (void)SwtIdx; (void)PortIdx; (void)PortMode; return E_OK; }
Std_ReturnType EthSwt_30_RSwt23_GetSwitchPortMode(uint8 SwtIdx, uint8 PortIdx, uint8* ModePtr) { (void)SwtIdx; (void)PortIdx; if (ModePtr != NULL_PTR) { *ModePtr = 1u; } return E_OK; }
Std_ReturnType EthSwt_30_RSwt23_GetLinkState(uint8 SwtIdx, uint8 PortIdx, uint8* StatePtr) { (void)SwtIdx; (void)PortIdx; if (StatePtr != NULL_PTR) { *StatePtr = 1u; } return E_OK; }
Std_ReturnType EthSwt_30_RSwt23_GetBaudRate(uint8 SwtIdx, uint8 PortIdx, uint8* BaudRatePtr) { (void)SwtIdx; (void)PortIdx; if (BaudRatePtr != NULL_PTR) { *BaudRatePtr = 0u; } return E_OK; }
Std_ReturnType EthSwt_30_RSwt23_StartSwitchPortAutoNegotiation(uint8 SwtIdx, uint8 PortIdx) { (void)SwtIdx; (void)PortIdx; return E_OK; }

void EthSM_TcpIpModeIndication(uint8 CtrlIdx, uint8 IsIpAddrAssigned) { (void)CtrlIdx; (void)IsIpAddrAssigned; }
void EthSM_VTrcvLinkStateChg(uint8 CtrlIdx, uint8 TrcvLinkState) { (void)CtrlIdx; (void)TrcvLinkState; }

void EthTSyn_RxIndication(uint8 CtrlIdx, uint8 FrameType, uint8 IsBroadcast, const uint8* PhysAddrPtr, const uint8* DataPtr, uint16 LenByte) { (void)CtrlIdx; (void)FrameType; (void)IsBroadcast; (void)PhysAddrPtr; (void)DataPtr; (void)LenByte; }
void EthTSyn_TxConfirmation(uint8 CtrlIdx, uint8 BufIdx) { (void)CtrlIdx; (void)BufIdx; }
void EthTSyn_TrcvLinkStateChg(uint8 CtrlIdx, uint8 TrcvLinkState) { (void)CtrlIdx; (void)TrcvLinkState; }

Std_ReturnType ApplDoIP_GetVin(uint8* VinPtr) { if (VinPtr != NULL_PTR) { uint8 i; for (i = 0u; i < 17u; i++) { VinPtr[i] = 0x30u; } } return E_OK; }
Std_ReturnType ApplDoIP_GetGid(uint8* GidPtr) { if (GidPtr != NULL_PTR) { uint8 i; for (i = 0u; i < 6u; i++) { GidPtr[i] = 0u; } } return E_OK; }
Std_ReturnType ApplDoIP_GetPowerMode(uint8* PowerStatePtr) { if (PowerStatePtr != NULL_PTR) { *PowerStatePtr = 1u; } return E_OK; }
void ApplDoIP_ShutdownFinished(void) { }

void Appl_Crypto_GetRandNo(uint8* RandPtr, uint32 Length) { if (RandPtr != NULL_PTR) { uint32 i; for (i = 0u; i < Length; i++) { RandPtr[i] = (uint8)(i & 0xFFu); } } }

void veGwM_BswM_Sd_ClientServiceCurrentState(uint16 SdClientServiceHandleId, uint8 CurrentClientState) { (void)SdClientServiceHandleId; (void)CurrentClientState; }
void veGwM_BswM_Sd_ConsumedEventGroupCurrentState(uint16 SdConsumedEventGroupHandleId, uint8 ConsumedEventGroupState) { (void)SdConsumedEventGroupHandleId; (void)ConsumedEventGroupState; }
void veGwM_BswM_Sd_EventHandlerCurrentState(uint16 SdServerServiceHandleId, uint8 EventHandlerStatus) { (void)SdServerServiceHandleId; (void)EventHandlerStatus; }

void TcpIp_Tls_Init(void) { }
void TcpIp_Tls_InitMemory(void) { }
void TcpIp_Tls_MainFunctionRx(void) { }
void TcpIp_Tls_MainFunctionTx(void) { }
void TcpIp_Tls_MainFunctionState(void) { }
void TcpIp_Tls_MainFunctionLowPrio(void) { }
void TcpIp_Tls_RxIndication(uint16 SocketIdx, const uint8* DataPtr, uint16 DataLen) { (void)SocketIdx; (void)DataPtr; (void)DataLen; }
Std_ReturnType TcpIp_Tls_ChangeParameter(uint16 SocketIdx, uint8 ParameterId, const uint8* ParameterValuePtr) { (void)SocketIdx; (void)ParameterId; (void)ParameterValuePtr; return E_OK; }
uint16 TcpIp_SocketIdxToTlsConIdx(uint16 SocketIdx) { (void)SocketIdx; return 0xFFFFu; }
Std_ReturnType TcpIp_Tls12CoreLl_TcpAccepted(uint16 SocketIdx, uint16 SocketIdxConnected) { (void)SocketIdx; (void)SocketIdxConnected; return E_OK; }
void TcpIp_TlsCore_HandleCloseCall(uint16 TlsConIdx) { (void)TlsConIdx; }
uint16 TcpIp_TlsCoreBuffer_GetAvailableTxBufferSize(uint16 TlsConIdx) { (void)TlsConIdx; return 0u; }
Std_ReturnType TcpIp_TlsCoreRl_FixGetTcpTxBuffer(uint16 TlsConIdx, uint8** BufPtr, uint16* BufLenPtr) { (void)TlsConIdx; (void)BufPtr; (void)BufLenPtr; return E_NOT_OK; }
Std_ReturnType TcpIp_TlsCoreRl_CheckTcpTxBufferInRange(uint16 TlsConIdx, const uint8* BufPtr) { (void)TlsConIdx; (void)BufPtr; return E_NOT_OK; }
void TcpIp_TlsCoreUl_Received(uint16 TlsConIdx, const uint8* DataPtr, uint16 DataLen) { (void)TlsConIdx; (void)DataPtr; (void)DataLen; }
Std_ReturnType TcpIp_TlsCoreUl_Transmit(uint16 TlsConIdx, const uint8* DataPtr, uint32 AvailableLength, boolean ForceRetrieve) { (void)TlsConIdx; (void)DataPtr; (void)AvailableLength; (void)ForceRetrieve; return E_NOT_OK; }
void TcpIp_TlsCoreEvent_TcpIpEventForwarding(uint16 TlsConIdx, uint8 Event) { (void)TlsConIdx; (void)Event; }
boolean TcpIp_TlsCoreUtil_DetermineIfTlsEventForwardingShallBeUsed(uint16 SocketIdx) { (void)SocketIdx; return FALSE; }
void TcpIp_TlsServerListener_Close(uint16 SocketIdx) { (void)SocketIdx; }
Std_ReturnType TcpIp_TlsServerListener_ConfigTcpSocket(uint16 SocketIdx) { (void)SocketIdx; return E_OK; }
Std_ReturnType TcpIp_TlsCopyTxDataLayer_EncryptAndAuthFrameIfTcpBufferAvailable(uint16 TlsConIdx) { (void)TlsConIdx; return E_NOT_OK; }
