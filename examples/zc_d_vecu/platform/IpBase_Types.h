#ifndef IPBASE_TYPES_H
#define IPBASE_TYPES_H

#include "IpBase_Cfg.h"

#define IPBASE_TCP_EVENT_RESET         0x01u
#define IPBASE_TCP_EVENT_CLOSED        0x02u
#define IPBASE_TCP_EVENT_FIN_RECEIVED  0x03u
#define IPBASE_STR_LEN_INVALID         0xFFFFFFFFu
#define IPBASE_PORT_LEN_BYTE           0x02u
#define IPBASE_UCHAR_MAX               255u
#define IPBASE_USHRT_MAX               65535u
#define IPBASE_ULONG_MAX               4294967295u
#define IPBASE_SLONG_MAX               2147483647
#define IPBASE_UCHAR_DEC_DIGITS_MAX    3u
#define IPBASE_USHRT_DEC_DIGITS_MAX    5u
#define IPBASE_ULONG_DEC_DIGITS_MAX    10u
#define IPBASE_UCHAR_HEX_DIGITS_MAX    2u
#define IPBASE_USHRT_HEX_DIGITS_MAX    4u
#define IPBASE_ULONG_HEX_DIGITS_MAX    8u

#define IPBASE_AF_UNSPEC               0x0000u
#define IPBASE_AF_INET                 0x0002u
#define IPBASE_AF_INET6                0x001Cu
#define IPBASE_AF_INVALID              0xFFFFu

#define IPBASE_ETH_PHYS_ADDR_LEN_BYTE  6u
#define IPBASE_END_OF_STRING           0

#define IPBASE_P2CONSTAPPLDATA(Type)      P2CONST(Type, AUTOMATIC, IPBASE_APPL_DATA)
#define IPBASE_PP2CONSTAPPLDATA(Type)     const Type AUTOMATIC ** IPBASE_APPL_DATA
#define IPBASE_CONSTP2CONSTAPPLDATA(Type) CONSTP2CONST(Type, AUTOMATIC, IPBASE_APPL_DATA)
#define IPBASE_CONSTP2VARAPPLDATA(Type)   CONSTP2VAR(Type, AUTOMATIC, IPBASE_APPL_DATA)
#define IPBASE_P2VARAPPLDATA(Type)        P2VAR(Type, AUTOMATIC, IPBASE_APPL_DATA)
#define IPBASE_PP2VARAPPLDATA(Type)       Type AUTOMATIC ** IPBASE_APPL_DATA
#define IPBASE_VARNOINIT(Type)            VAR(Type, IPBASE_VAR_NOINIT)
#define IPBASE_CONSTCONST(Type)           CONST(Type, IPBASE_CONST)
#define IPBASE_FUNCCODE(Type)             FUNC(Type, IPBASE_CODE)

typedef uint32 IpBase_AddrInType;
typedef uint32 IpBase_IPAddressType;
typedef uint16 IpBase_FamilyType;
typedef uint16 IpBase_PortType;
typedef uint8 IpBase_EthPhysAddrType[IPBASE_ETH_PHYS_ADDR_LEN_BYTE];
typedef uint8 IpBase_CopyDataType;
typedef uint8 IpBase_SockIdxType;
typedef uint8 IpBase_ReturnType;
typedef uint8 IpBase_TcpIpEventType;

typedef struct {
    uint8* payload;
    uint32 totLen;
    uint16 len;
} IpBase_PbufType;

typedef struct {
    uint16 port;
    uint8 len;
    IpBase_IPAddressType addr;
} IpBase_IpAddrPortType;

typedef struct {
    IpBase_FamilyType sa_family;
    uint8 sa_data[1];
} IpBase_SockAddrType;

typedef struct {
    IpBase_FamilyType sin_family;
    IpBase_PortType sin_port;
    IpBase_AddrInType sin_addr;
} IpBase_SockAddrInType;

typedef union {
    uint8 addr[16];
    uint32 addr32[4];
} IpBase_AddrIn6Type;

typedef struct {
    IpBase_FamilyType sin6_family;
    IpBase_PortType sin6_port;
    IpBase_AddrIn6Type sin6_addr;
} IpBase_SockAddrIn6Type;

#endif /* IPBASE_TYPES_H */
