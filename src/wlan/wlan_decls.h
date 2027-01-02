#ifndef WLAN_DECLS_H
#define WLAN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct D_0001925C_s {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

typedef struct { u16 h[3]; } SceWlanEtherAddr16;

/* NetBSD 1.5 mbuf as in pspnet (partial; layout from pspnet_adhoc) */
struct m_ext {
    u8 *ext_buf;                /* 0x30 */
    void (*ext_free)(u8 *buf, u32 size, void *arg); /* 0x34 */
    void *ext_arg;              /* 0x38 */
    u32 ext_size;               /* 0x3C */
    s32 ext_type;               /* 0x40 */
    struct mbuf *ext_nextref;   /* 0x44 */
    struct mbuf *ext_prevref;   /* 0x48 */
};

struct pkthdr {
    void *rcvif;                /* 0x00 */
    s32 len;                    /* 0x04 */
    struct mbuf *aux;           /* 0x08 */
    s16 unkC;                   /* 0x0C rx info from the MAC */
    s16 unkE;
    u32 unk10;
    u32 unk14[2];
};
struct mbuf {
    struct mbuf *m_next;        /* 0x00 */
    struct mbuf *m_nextpkt;     /* 0x04 */
    u8 *m_data;                 /* 0x08 */
    s32 m_len;                  /* 0x0C */
    s16 m_type;                 /* 0x10 */
    s16 m_flags;                /* 0x12 */
    union {
        struct {
            struct pkthdr MH_pkthdr;    /* 0x14 (M_PKTHDR) */
            union {
                struct m_ext MH_ext;    /* 0x30 (M_EXT) */
                u8 MH_databuf[0x100 - 0x30];
            } MH_dat;
        } MH;
        u8 M_databuf[0x100 - 0x14];
    } M_dat;
};
typedef struct mbuf SceWlanMbuf;
#define MT_DATA 1
#define M_PKTHDR 0x0002
#define m_pkthdr M_dat.MH.MH_pkthdr
#define m_ext M_dat.MH.MH_dat.MH_ext
#define m_dat M_dat.MH.MH_dat.MH_databuf
#define M_EXT 0x0001
#define M_CLUSTER 0x0008
#define MSIZE 0x100
#define MHLEN (MSIZE - 0x30)
#define MCLBYTES 0x800
#define MCLINITREFERENCE(m) do { \
        (m)->m_ext.ext_prevref = (m); \
        (m)->m_ext.ext_nextref = (m); \
    } while (0)
#define MCLGET(m) do { \
    (m)->m_ext.ext_buf = sceNetMallocInternal(MCLBYTES); \
    if ((m)->m_ext.ext_buf == NULL) \
        (m)->m_ext.ext_buf = sceNetMallocInternal(MCLBYTES); \
    if ((m)->m_ext.ext_buf != NULL) { \
        (m)->m_data = (m)->m_ext.ext_buf; \
        (m)->m_flags |= M_EXT | M_CLUSTER; \
        (m)->m_ext.ext_size = MCLBYTES; \
        (m)->m_ext.ext_free = NULL; \
        (m)->m_ext.ext_arg = NULL; \
        MCLINITREFERENCE(m); \
    } \
} while (0)

struct SceWlanMlmeSync250;
typedef struct SceWlanMlmeSync250 SceWlanMlmeSync250;

/* message posted to the driver thread's mailbox (VPL-allocated or static) */
typedef struct {
    s32 val;
    u32 key;
} SceWlanKeyVal;

typedef struct SceWlanMsg {
    struct SceWlanMsg *next;    /* 0x00 SceKernelMsgPacket */
    u8 msgPriority;             /* 0x04 */
    u8 pad5[3];
    u32 cmd;                    /* 0x08 0x8000000x */
    u32 unkC;
    u32 data;                   /* 0x10 request pointer or value */
    u32 arg;                    /* 0x14 */
    u32 state;                  /* 0x18 bit 0: queued */
} SceWlanMsg;

/* argument block of func_000037CC; what it holds depends on the command */
typedef struct SceWlanCmdReq {
    union {
        u32 w[4];
        u16 h[8];
        u8 b[16];
    };                          /* 0x00 */
    union {
        void *data;
        s32 result;
        u32 flag;
    };                          /* 0x10 */
    union {
        void *buf;
        u32 count;
    };                          /* 0x14 */
} SceWlanCmdReq;

typedef struct {
    u32 r[6];
} SceWlanRateTbl;

typedef struct {
    u32 r[3];
} SceWlanU32x3;

/* DMA link-list descriptor */
typedef struct SceWlanDmaLink {
    u32 addr0;                  /* 0x00 */
    u32 addr4;                  /* 0x04 */
    struct SceWlanDmaLink *next; /* 0x08 */
    u32 ctrl;                   /* 0x0C */
} SceWlanDmaLink;

typedef struct {
    u8 addr[6];
} SceWlanEtherAddr;

/* MLME request posted to the MAC management mailbox */
typedef struct SceWlanMlmeMsg {
    struct SceWlanMlmeMsg *next;    /* 0x00 SceKernelMsgPacket */
    u8 msgPriority;                 /* 0x04 */
    u8 pad5[3];
    s32 cmd;                        /* 0x08 */
    s32 status;                     /* 0x0C */
    union {
        u32 arg;                    /* 0x10 (or a 6-byte address, cmd 7) */
        u16 arg16;
        struct {                    /* cmd 0x105/0x106 */
            u8 unk10;
            u8 powerIdx;            /* 0x11 index into D_00018FEC */
            u16 power;              /* 0x12 */
        };
    };
    union {
        void *buf;                  /* 0x14 */
        u32 arg2;
    };
    void *buf18;                    /* 0x18 */
    u8 data[0xC4 - 0x1C];
} SceWlanMlmeMsg;

/* singly linked FIFO protected by suspendIntr (next pointer at +8) */
/* packet buffer: pool entry (circular list) and FIFO element (next pointer at +8) */
typedef struct SceWlanQEnt {
    u32 inUse;                  /* 0x00 */
    struct SceWlanQEnt *link;   /* 0x04 pool ring */
    struct SceWlanQEnt *next;   /* 0x08 FIFO */
    u32 unkC;
    void *buf;                  /* 0x10 */
} SceWlanQEnt;
typedef struct {
    SceWlanQEnt *head;          /* 0x00 */
    SceWlanQEnt *tail;          /* 0x04 */
} SceWlanQueue;

/* sceWlanDrv_lib_81579D36 parameter block */
typedef struct {
    u32 unk0[4];                /* 0x00 */
    u32 unk10;                  /* 0x10 */
    u8 unk14[4];                /* 0x14 */
    u8 unk18[4];                /* 0x18 */
} SceWlanGPParam;

/* memory-stick-style host interface of the chip (SceWlanMac.bus) */
typedef struct {
    SceUID sema;                /* 0x00 command lock */
    SceUID evf;                 /* 0x04 */
    u32 base;                   /* 0x08 controller base, 0xBD300000 = MSIF0 */
    volatile u32 *cmdReg;       /* 0x0C */
    volatile u32 *reg10;        /* 0x10 */
    volatile u32 *statusReg;    /* 0x14 */
    volatile u32 *reg;          /* 0x18 control */
    volatile u32 *reg1C;        /* 0x1C */
#if FW_VERSION >= 150
    /* 16-bit bank registers from base + 2 on */
    volatile u16 *reg20;        /* 0x20 */
    volatile u16 *reg24;        /* 0x24 */
    volatile u16 *reg28;        /* 0x28 */
    volatile u16 *reg2C;        /* 0x2C */
    volatile u16 *reg30;        /* 0x30 */
    volatile u16 *reg34;        /* 0x34 */
    volatile u16 *reg38;        /* 0x38 */
    volatile u16 *reg3C;        /* 0x3C */
    volatile u16 *reg40;        /* 0x40 */
    volatile u16 *reg44;        /* 0x44 */
    volatile u16 *reg48;        /* 0x48 */
    volatile u16 *reg4C;        /* 0x4C */
    volatile u16 *reg50;        /* 0x50 */
    volatile u16 *reg54;        /* 0x54 */
    volatile u16 *reg58;        /* 0x58 */
    u8 unk5C[0x10];
#else
    u8 unk20[0x30 - 0x20];
#endif
} SceWlanBus;

/* 8-byte bus command: opcode in b[0], cleared as two words */
typedef union {
    u8 b[8];
    u32 w[2];
} SceWlanBusCmd;

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 channel;                 /* 0x05 */
    u8 ssid[32];                /* 0x06 may hold '*' */
    u8 pad26[2];
} SceWlanWakeUp;

/* system event handler parameter: +0x04 in the resume events, +0x10 in the suspend query (0x100) */
typedef struct {
    u32 unk0;
    u32 *resume;                /* 0x04 */
    u32 unk8[2];
    u32 *busy;                  /* 0x10 bit 0x10: keep the WLAN power on */
} SceWlanSysEventParam;

/* background scan request for the wake-up network (command 0x204) */
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 channel;                /* 0x08 */
    u32 anySsid;                /* 0x0C the SSID holds a '*' */
    u8 ssid[32];                /* 0x10 */
    u32 unk30;
    u32 unk34;
    u32 unk38;
    u32 unk3C;
} SceWlanWakeScan;

typedef struct {
    u8 b[2];
} SceWlanBytes2;

/* unaligned MAC address copy */
typedef struct {
    u8 b[6];
} SceWlanBytes6;

/* stored part of a BSS report (field names inferred) */
typedef struct {
    SceWlanBytes6 src;          /* 0x00 */
    SceWlanBytes6 bssid;        /* 0x06 */
    SceWlanBytes2 unk0C;
    SceWlanBytes2 peerMask;     /* 0x0E one bit per station of the group */
    u8 elements[0];             /* 0x10 */
} SceWlanBssInfo;

/* the firmware's BSS table: header and one record per station */
typedef struct {
    u8 unk00[0x10];
    SceWlanBytes2 entSize;      /* 0x10 */
    SceWlanBytes2 entCount;     /* 0x12 */
} SceWlanBssReportHdr;

typedef struct {
    SceWlanBytes6 src;          /* 0x00 */
    SceWlanBytes6 bssid;        /* 0x06 */
    u8 unk0C[8];
    SceWlanBytes2 unk14;
    SceWlanBytes2 peerMask;     /* 0x16 */
    u8 elements[0];             /* 0x18 */
} SceWlanBssReport;

/* scan result entry */
typedef struct {
    u8 bssid[6];                /* 0x00 */
    u16 len;                    /* 0x06 length of the element part of info */
    u32 flags;                  /* 0x08 bit 0: new */
    SceWlanBssInfo *info;       /* 0x0C */
} SceWlanBssEnt;

typedef struct {
    u16 type;                   /* 0x00 */
    u16 off;                    /* 0x02 */
    u16 len;                    /* 0x04 */
    u16 pad;                    /* 0x06 */
} SceWlanCisEnt;

typedef struct {
    u16 id[3];                  /* 0x00 */
    SceWlanCisEnt ent[7];       /* 0x06 */
} SceWlanChipInfo;
typedef char chk_SceWlanChipInfo[(sizeof(SceWlanChipInfo) == 0x3E) ? 1 : -1];

typedef struct {
    u8 code;
    u8 len;
} SceWlanCisTupleHdr;

/* HAL request block passed to func_0000A98C */
typedef struct {
    u32 cmd;                    /* 0x00 */
    u32 len;                    /* 0x04 */
    u8 *data;                   /* 0x08 */
} SceWlanHalReq;

/* unaligned word (byte-wise struct copy) */
typedef struct {
    u8 b[4];
} SceWlanBytes4;

/* ring of 100 entries allocated at init (SceWlanSoftc.ring) */
typedef struct SceWlanRingEnt {
    u16 flags;                  /* 0x00 bit 1: head */
    u16 unk2;                   /* 0x02 */
    struct SceWlanRingEnt *next;    /* 0x04 */
} SceWlanRingEnt;

typedef struct {
    u8 b[8];
} SceWlanBytes8;

typedef union {
    u32 w;
    u16 h[2];
} SceWlanFreqVal;

/* parameters of the connect / create requests (commands 3 and 5 of func_000037CC) */
typedef struct {
    u32 bssidLo;      /* 0x00 */
    u16 bssidHi;      /* 0x04 */
    u8 channel;       /* 0x06 */
    u8 ssidLen;       /* 0x07 */
    u8 ssid[32];      /* 0x08 */
    u32 bssType;      /* 0x28 */
    u32 beaconPeriod; /* 0x2C */
    u8 dtimPeriod;    /* 0x30 */
    u8 pad31[11];
    u16 atimWindow;   /* 0x3C */
    u16 flags;        /* 0x3E capability bits */
    u8 rates[8];      /* 0x40 */
    s16 unk48;        /* 0x48 */
    u8 pad4A[6];
    u32 unk50;        /* 0x50 */
    u32 unk54;        /* 0x54 */
    SceWlanBytes8 unk58; /* 0x58..0x5F */
    u32 unk60;        /* 0x60 */
} SceWlanInfraParam;

/* capability information of a beacon (IEEE 802.11 bit order) */
typedef struct {
    u16 ess:1;
    u16 ibss:1;
    u16 cfPollable:1;
    u16 cfPollRequest:1;
    u16 privacy:1;
    u16 shortPreamble:1;
    u16 pbcc:1;
    u16 channelAgility:1;
    u16 unk8:2;
    u16 shortSlotTime:1;
    u16 unkB:1;
    u16 unkC:1;
    u16 dsssOfdm:1;
    u16 unkE:2;
} SceWlanCapInfo;

/* the same bits as the driver keeps them (without the reserved ones), and the DTIM period */
typedef struct {
    u32 ess:1;
    u32 ibss:1;
    u32 cfPollable:1;
    u32 cfPollRequest:1;
    u32 privacy:1;
    u32 shortPreamble:1;
    u32 pbcc:1;
    u32 channelAgility:1;
    u32 shortSlotTime:1;
    u32 unkB:1;
    u32 dsssOfdm:1;
    u32 unk11:5;
    u8 dtimPeriod;              /* 0x02 */
    u8 unk3;
} SceWlanBssCap;

/* BSS descriptor kept by the driver (filled by func_0000ED5C, source of func_0000529C) */
typedef struct {
    u32 size;                   /* 0x00 */
    union {
        SceWlanEtherAddr addr;
        struct {
            u32 lo;
            u16 hi;
        } w;
    } bssid;                    /* 0x04 */
    u8 ssid[32];                /* 0x0C */
    u32 rssi;                   /* 0x2C */
    union {
        SceWlanBssCap bits;
        u32 word;
        u8 b[4];
    } cap;                      /* 0x30 */
    u32 phyType;                /* 0x34 0: frequency hopping, 1: direct sequence */
    u32 unk38;
    u32 beaconPeriod;           /* 0x3C */
    u32 atimWindow;             /* 0x40 */
    struct {
        u8 count:8;             /* bit-fields: only these reproduce the loads around the stores */
        u8 period:8;
        u16 maxDuration;
        u16 remaining;
    } cf;                       /* 0x44 */
    u8 unk4A[2];
    SceWlanFreqVal freq;        /* 0x4C */
    u32 hopIndex;               /* 0x50 */
    u32 hopPattern;             /* 0x54 */
    u32 dwellTime;              /* 0x58 */
    u32 bssType;                /* 0x5C 0: IBSS, 1: infrastructure */
    struct {
        u8 basic;
        u8 rate;
    } rates[8];                 /* 0x60 */
    SceWlanBytes8 timestamp;    /* 0x70 */
    u8 unk78[8];
    u8 unk80[5];                /* 0x80 from the vendor element */
    u8 unk85[3];
} SceWlanBssDesc;
typedef char chk_SceWlanBssDesc[(sizeof(SceWlanBssDesc) == 0x88) ? 1 : -1];

/* scan result as returned to the caller (0x50 bytes) */
typedef struct {
    SceWlanEtherAddr bssid;     /* 0x00 */
    u8 channel;                 /* 0x06 */
    u8 ssidLen;                 /* 0x07 */
    u8 ssid[32];                /* 0x08 */
    u32 bssType;                /* 0x28 */
    u32 unk2C;                  /* 0x2C */
    u32 unk30;                  /* 0x30 */
    u8 unk34[8];
    u16 unk3C;                  /* 0x3C */
    u16 unk3E;                  /* 0x3E */
    u8 rates[8];                /* 0x40 */
    s16 rssi;                   /* 0x48 */
    u8 unk4A[5];                /* 0x4A */
    u8 unk4F;
} SceWlanScanInfo;

/* request block of the interface ioctl; the driver fills in the result fields */
typedef struct SceWlanIfReq {
    char ifname[0x10];              /* 0x00 */
    union {
        s32 value;
        struct {
            SceWlanScanInfo *bss;
            s32 result;
        } join;
        struct {
            u8 pad[0xC];
            s32 result;
        } scan;
        struct {
            u8 rssi;
            u8 rate;
            s16 level;              /* average of the ring entries */
            u16 unk4;
            u8 percent;
        } stat;
        struct {
            u32 id;
            u32 len;
            void *data;
        } param;
    } u;                            /* 0x10 */
} SceWlanIfReq;

/* key kind; that it is an enum is inferred from code generation (stores to it do not alias
   the u32 key length table), the names are placeholders */
typedef enum {
    SCE_WLAN_KEY_NONE = 0,
    SCE_WLAN_KEY_WEP40 = 1,
    SCE_WLAN_KEY_WEP104 = 2
} SceWlanKeyType;

/* WEP-style key slot */
typedef struct {
    SceWlanKeyType type;        /* 0x00 index into the key length table */
    u8 data[0x10];              /* 0x04 */
} SceWlanKey;

/* key setup request from the caller (func_00005FA8) */
typedef struct {
    u32 unk0;
    s32 mode;                   /* 0x04 0: off, 1: set keys, 2: no-op */
    u32 index;                  /* 0x08 */
    SceWlanKey keys[4];         /* 0x0C */
} SceWlanKeyReq;

/* request that switches the keys off */
typedef union {
    SceWlanKeyReq req;
    u8 buf[0xA0];
} SceWlanKeyOff;

/* the chip did not answer in time */
#if FW_VERSION == 100
#define WLAN_RET_TIMEOUT -3
#else
#define WLAN_RET_TIMEOUT 0x80410D11
#endif

/* HAL command 0xE block (0x58 bytes) */
typedef struct {
    u32 mode;                   /* 0x00 */
    u32 index;                  /* 0x04 */
    SceWlanKey keys[4];         /* 0x08 */
} SceWlanKeyCmd;

typedef struct {
    u32 v[4];
} SceWlanU32x4;

typedef struct SceWlanSoftc SceWlanSoftc;
typedef struct SceWlanMac SceWlanMac;

/* per-chip operation table (D_0001379C in 1.00), copied into SceWlanMac at attach */
typedef struct {
    u16 id[3];                                  /* 0x00 matched against SceWlanMac.chip.id */
    u16 pad6;
    void *(*init)(SceWlanMac *);                /* 0x08 -> SceWlanMac.sync */
    void (*stop)(SceWlanMac *);                 /* 0x0C */
    s32 (*reset)(SceWlanMac *);                 /* 0x10 */
    u32 fn[3];                                  /* 0x14 */
    s32 (*regWrite)(SceWlanMac *, s32, void *); /* 0x20 */
    s32 (*gpSend)(SceWlanMac *, s32, void *, u32);          /* 0x24 */
    s32 (*gpRecv)(SceWlanMac *, s32, void *, u32, s32 *);   /* 0x28 */
    s32 (*prevEstablish)(SceWlanMac *, void *); /* 0x2C */
    void (*gameStop)(SceWlanMac *, s32);        /* 0x30 */
} SceWlanChipOps;

typedef struct {
    s32 unk0;
    u16 unk4;
} SceWlanGPInfo;

typedef struct SceWlanMac250 {
    u32 status;                                    /* 0x000 */
    u32 unk4;                                      /* 0x004 */
    u32 flags;                                     /* 0x008 */
    SceWlanBus bus;                                /* 0x00C */
#if FW_VERSION >= 150
    u8 pad78[0x40];
#else
    u8 pad3C[0x7C];
#endif
    SceWlanMlmeSync250 *sync;                      /* 0x0B8 */
    u8 padBC[0x1C];
    M2C_UNK (*gpSend)(void *, s32, s32, u32, s32); /* 0x0D8 */
    u8 padDC[0x8];
    s32 (*prevEstablish)(void *, s32, s32);        /* 0x0E4 */
    s32 dmaOp;                                     /* 0x0E8 */
    void *dmaBuf;                                  /* 0x0EC */
    u8 padF0[0x8];
    SceUID evfB8;                                  /* 0x0F8 */
    SceUID mbx;                                    /* 0x0FC */
    SceWlanSoftc *sc;                              /* 0x100 */
    void *txBuf;                                   /* 0x104 */
    void *rxBuf;                                   /* 0x108 */
    u8 pad10C[2];
    s16 nAddrs;                                    /* 0x10E */
    s16 txLen;                                     /* 0x110 */
    s16 unkD2;                                     /* 0x112 */
    u8 pad114[0x10];
    u16 unk124[2];                                 /* 0x124 */
    union {
        u16 h2;
        s32 s;
    } unk128;                                      /* 0x128 */
    u16 unkE8[3];                                  /* 0x12C */
    u8 pad132[0x5C];
    u16 unk14A;                                    /* 0x18E */
    s32 unk14C;                                    /* 0x190 */
    u8 pad194[0xC];
    s32 unk15C;                                    /* 0x1A0 */
} SceWlanMac250;

typedef struct SceWlanSoftc250 {
    s32 flags;                                     /* 0x000 */
    u8 pad4[0x130];
    SceUID poolSema;                               /* 0x134 */
    s32 poolStride;                                /* 0x138 */
    s32 poolCount;                                 /* 0x13C */
    void *pool;                                    /* 0x140 */
    void *poolNext;                                /* 0x144 */
    u8 pad148[0x10];
    void *ringHead282;                             /* 0x158 */
    void *ringHead201;                             /* 0x15C */
    u8 pad160[0x10];
    SceUID lock170;                                /* 0x170 */
    SceUID lock174;                                /* 0x174 */
    SceUID mbx178;                                 /* 0x178 */
    SceUID vpl17C;                                 /* 0x17C */
    SceWlanMac250 *mac282;                         /* 0x180 (2.82+) */
    SceWlanMac250 *mac250;                         /* 0x184 (2.50-2.80) */
    s32 unk188;                                    /* 0x188 */
    u8 pad18C[0x3C];
    s32 gpCallback1C8;                             /* 0x1C8 */
    s32 gpCallback1CC;                             /* 0x1CC */
    u8 pad1D0[0x8];
    s32 unk1D8;                                    /* 0x1D8 */
    void *unk1DC;                                  /* 0x1DC */
    s32 unk1E0;                                    /* 0x1E0 */
    u8 pad1E4[0x80];
    SceUID lock264;                                /* 0x264 */
    SceUID lock268;                                /* 0x268 */
    SceUID mbx26C;                                 /* 0x26C */
    SceUID vpl270;                                 /* 0x270 */
    SceUID vpl274;                                 /* 0x274 */
    void *mac100;                                  /* 0x278 */
    void *ifh100;                                  /* 0x27C */
    s32 unk280;                                    /* 0x280 */
    u8 pad284[0x3C];
    s32 gpCallback2C0;                             /* 0x2C0 */
    s32 gpCallback2C4;                             /* 0x2C4 */
    u8 pad2C8[4];
    u32 unk2CC;                                    /* 0x2CC */
} SceWlanSoftc250;

struct SceWlanMlmeSync250 {
    u8 pad0[0x30];
    s32 unk30;
    SceUID evf34;
    SceUID evf38;
    u8 pad3C[4];
    void *buf;
    u8 pad44[0x28];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0xCC];
    u8 unk144;
};

typedef struct {
    s32 w[7];
} SceWlanStats7;

typedef struct {
    u8 unk0[6];
    u8 unk6;
    u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[4];
    s32 unk18;
    u8 pad1C[0x14];
    u16 *unk30;
} SceWlanPkt;

typedef struct {
    u8 unk0[6];
    u8 unk6;
    u8 unk7;
} SceWlanFrameHdr;

#if FW_VERSION >= 282
/* only the common head is known for 2.82+ */
struct SceWlanMac {
    u32 status;                 /* 0x000 bit 0: powered */
    u32 unk4;
    u32 flags;                  /* 0x008 */
    SceWlanBus bus;             /* 0x00C */
};
#else
typedef struct {
    SceUID sema;                /* 0x00 */
    u8 frame[1];                /* 0x04 received frame */
} SceWlanMlmeBuf;

typedef struct {
    u32 flags;                  /* 0x00 */
    u16 unk04;                  /* 0x04 */
    u16 unk06;                  /* 0x06 */
    u16 unk08;                  /* 0x08 */
    u16 unk0A;                  /* 0x0A */
    SceWlanEtherAddr bssid;     /* 0x0C */
    u8 unk12[2];
    u16 unk14;                  /* 0x14 */
    u8 unk16[2];
    u32 unk18;                  /* 0x18 */
    u8 unk1C[0x30 - 0x1C];
    s32 unk30;                  /* 0x30 */
    SceUID evf34;               /* 0x34 */
    SceUID evf38;               /* 0x38 */
    SceUID sema3C;              /* 0x3C */
    SceWlanMlmeBuf *buf;        /* 0x40 */
    SceWlanMac *mac;            /* 0x44 */
    u32 unk48;                  /* 0x48 */
    u32 unk4C;                  /* 0x4C */
    void *unk50;                /* 0x50 */
    void *unk54;                /* 0x54 */
    s32 reqType;                /* 0x58 request handed to the MLME thread */
    void *reqData;              /* 0x5C */
    s32 reqResult;              /* 0x60 */
    u32 unk64[2];
    s32 unk6C;                  /* 0x6C */
    s32 unk70;                  /* 0x70 */
    s32 unk74;                  /* 0x74 */
    u32 unk78;                  /* 0x78 */
#if FW_VERSION >= 150
    void *fwBuf;                /* 0x7C block of the firmware being sent */
#endif
} SceWlanMlmeSync;
/* runs one MLME request; renumbered in 1.50 */
#if FW_VERSION >= 150
#define wlanMlmeRequest func_0000FC6C
#else
#define wlanMlmeRequest func_0000F7A0
#endif
/* data of MLME request 0xC (power-save mode) */
typedef struct {
    u16 mode;
} SceWlanMlmePsReq;
#if FW_VERSION < 150
typedef char chk_SceWlanMlmeSync[(sizeof(SceWlanMlmeSync) == 0x7C) ? 1 : -1];
#endif

/* DMA link list item (DDR <-> WLAN) */
typedef struct SceWlanDmaLli {
    u32 src;                    /* 0x0 */
    u32 dst;                    /* 0x4 */
    u32 next;                   /* 0x8 address of the next item, 0: last */
    u32 ctrl;                   /* 0xC */
} SceWlanDmaLli;

/* MAC/chip state (D_000191B0->mac); offsets are 1.00's, the bus part is 0x3C bytes longer from 1.50 on,
   2.01-2.71 add an op after prevEstablish and a word before unkE8 */
struct SceWlanMac {
    u32 status;                 /* 0x000 bit 0: powered */
    u32 unk4;
    u32 flags;                  /* 0x008 bit 0: clock on, bit 0x20: ... */
    SceWlanBus bus;             /* 0x00C */
    SceWlanChipInfo chip;       /* 0x03C (1.50+: 0x078) */
    u8 unk07A[2];
    SceWlanMlmeSync *sync;      /* 0x07C mode data */
    void (*modeStop)(SceWlanMac *);  /* 0x080 */
    s32 (*reset)(SceWlanMac *); /* 0x084 */
    s32 (*op88)(SceWlanMac *);  /* 0x088 */
    s32 (*txSend)(SceWlanMac *, void *, u32);                   /* 0x08C */
    s32 (*rxRecv)(SceWlanMac *, void *, u32, s16 *);            /* 0x090 returns the frame length */
    s32 (*regWrite)(SceWlanMac *, s32, void *);  /* 0x094 */
    s32 (*gpSend)(SceWlanMac *, s32, void *, u32);              /* 0x098 */
    s32 (*gpRecv)(SceWlanMac *, s32, void *, u32, s32 *);       /* 0x09C */
    void (*gameStop)(SceWlanMac *, s32);        /* 0x0A0 */
    s32 (*prevEstablish)(SceWlanMac *, void *);  /* 0x0A4 */
#if FW_VERSION >= 201
    void *opV201;
#endif
    s32 dmaOp;                  /* 0x0A8 */
    SceWlanDmaLli *dmaBuf;      /* 0x0AC, link list of the running transfer */
    u32 unkB0;                  /* 0x0B0 */
    SceUID thread;              /* 0x0B4 */
    SceUID evfB8;               /* 0x0B8 */
    SceUID mbx;                 /* 0x0BC MLME mailbox */
    SceWlanSoftc *sc;           /* 0x0C0 */
    u8 *txBuf;                  /* 0x0C4 */
    u8 *rxBuf;                  /* 0x0C8 */
    s16 unk0CC;                 /* 0x0CC */
    s16 nAddrs;                 /* 0x0CE */
    s16 txLen;                  /* 0x0D0 */
    s16 unkD2;                  /* 0x0D2 */
    SceWlanEtherAddr txDst;     /* 0x0D4 */
    u8 unk0DA[2];
    u32 unk0DC;                 /* 0x0DC */
    SceWlanBssEnt **bss;        /* 0x0E0 */
    s32 unk0E4;
#if FW_VERSION >= 201
    u32 unkV201;
#endif
    u16 unkE8[3];               /* 0x0E8 */
    u8 unk0EE[2];
    s32 unkF0;                  /* 0x0F0 */
    u32 unkF4[4];               /* 0x0F4 */
    s32 unk104;                 /* 0x104 */
    s32 unk108[0x10];           /* 0x108 */
    u16 unk148;                 /* 0x148 */
    u16 unk14A;                 /* 0x14A */
    u32 unk14C;                 /* 0x14C */
    u32 unk150;                 /* 0x150 */
    u32 unk154;                 /* 0x154 */
    u32 unk158;                 /* 0x158 */
    u32 unk15C;                 /* 0x15C */
    u8 unk160[4];               /* 0x160 */
    u8 unk164[4];               /* 0x164 */
    u32 unk168;                 /* 0x168 */
};
#if FW_VERSION < 150
typedef char chk_SceWlanMac[(sizeof(SceWlanMac) == 0x16C) ? 1 : -1];
#endif

/* driver state (1.00-2.71), pointed to by D_000191B0; offsets are 1.00's
   (2.01-2.71: +0x10 before 0x90, 0xAE..0x178 and 0x18C..0x228 shrink, no lock268) */
struct SceWlanSoftc {
    u32 flags;                  /* 0x000 0x800: game mode, 0x200: MAC address valid, 0x2000: ... */
    u32 unk004;
#if FW_VERSION < 201
    SceWlanBssDesc bss;         /* 0x008 current BSS, cleared on power-down */
#else
    u8 bss[0x98];
#endif
    u32 unk90;                  /* 0x090 */
    u32 unk94;                  /* 0x094 */
    u32 unk98;                  /* 0x098 */
    u32 unk9C;                  /* 0x09C */
    u16 unkA0;                  /* 0x0A0 from idstorage key 0x45 */
    u8 unkA2;                   /* 0x0A2 */
    u8 unkA3;
    u32 unkA4;
    SceWlanEtherAddr etherAddr; /* 0x0A8 */
#if FW_VERSION < 201
    u8 unk0AE[0x178 - 0xAE];
#else
    u8 unk0AE[2];
#endif
    u32 unk178;                 /* 0x178 */
    u32 unk17C;                 /* 0x17C */
    u16 unk180;                 /* 0x180 */
    u16 unk182;                 /* 0x182 */
    u8 unk184;                  /* 0x184 */
    u8 unk185;
    u16 unk186;                 /* 0x186 */
    u16 unk188;                 /* 0x188 */
    u16 unk18A;                 /* 0x18A */
#if FW_VERSION < 201
    u32 unk18C;                 /* 0x18C */
    u8 unk190[0x40];
    u32 keyFlag;                /* 0x1D0 */
    u32 keyIndex;               /* 0x1D4 */
    SceWlanKey keys[4];         /* 0x1D8 */
#else
    u8 unk18C[0x60];
#endif
    SceUID poolSema;            /* 0x228 */
    s32 poolStride;             /* 0x22C */
    s32 poolCount;              /* 0x230 */
    SceWlanQEnt *pool;          /* 0x234 */
    SceWlanQEnt *poolNext;      /* 0x238 */
    u8 unk23C[0x24C - 0x23C];
    SceWlanRingEnt *ring;       /* 0x24C 100 entries */
    SceWlanRingEnt *ringHead;   /* 0x250 */
    u16 unk254;                 /* 0x254 */
    u16 unk256;                 /* 0x256 */
    s32 running;                /* 0x258 driver thread loop flag */
    u8 unk25C[4];
    SceUID thread;              /* 0x260 SceWlanMac */
#if FW_VERSION >= 150
    SceUID thread264;           /* 1.50+: second thread, terminated by func_0000368C */
#endif
    SceUID lock264;             /* 0x264 */
#if FW_VERSION < 201
    SceUID lock268;             /* 0x268 */
#endif
    SceUID mbx;                 /* 0x26C */
    SceUID vpl;                 /* 0x270 */
    u32 unk274;
    SceWlanMac *mac;            /* 0x278 */
    void *ifh;                  /* 0x27C sceNetIfhandle handle */
    u32 unk280;
    void *ifhCb[4];             /* 0x284 */
    u8 unk294[0x2A8 - 0x294];
    SceWlanQueue q2A8;          /* 0x2A8 */
    SceWlanQueue q2B0;          /* 0x2B0 */
    void *unk2B8;               /* 0x2B8 */
    u32 unk2BC;                 /* 0x2BC */
    s32 gpCallback;             /* 0x2C0 */
    s32 switchState;            /* 0x2C4 */
#if FW_VERSION == 103
    s32 loweredPriority;        /* 0x2C8 (1.03) the driver thread runs below priority 0x27 */
#endif
#if FW_VERSION >= 103
    u32 unk2CC;                 /* 0x2CC (1.03+) */
#endif
};
#if FW_VERSION < 150
typedef char chk_SceWlanSoftc[((u32)&((SceWlanSoftc *)0)->gpCallback == 0x2C0) ? 1 : -1];
#elif FW_VERSION >= 201
typedef char chk_SceWlanSoftc[((u32)&((SceWlanSoftc *)0)->switchState == 0x1D0) ? 1 : -1];
typedef char chk_SceWlanMac[((u32)&((SceWlanMac *)0)->unk15C == 0x1A0) ? 1 : -1];
#endif
#endif

struct Unk_D_000191B0 {
    u8 pad0[0x180];
    SceWlanMac250 *mac282;
    s32 unk184;
    s32 unk188;
    u8 pad18C[0x3C];
    s32 gpCallback1C8;
    s32 gpCallback1CC;
    s32 unk1D0;
    u8 pad1D4[0xEC];
    s32 gpCallback2C0;
    s32 gpCallback2C4;
};

struct Unk_Unk_func_0000F370_0_B8 {
    u8 pad0[0x40];
    u32 *unk40;
};

struct Unk_func_00003114_0 {
    s32 unk0;
    u8 pad4[0x16C];
    SceUID lock170;
    u32 unk174;
    u8 pad178[0x8];
    SceWlanMac250 *mac282;
    struct Unk_func_00017A3C_temp_s2 *unk184;
};

struct Unk_func_00003158_0 {
    u8 pad0[0x1DC];
    s32 unk1DC;
    M2C_UNK * unk1E0;
    s32 unk1E4;
};

struct Unk_func_000031DC_0 {
    u8 pad0[0x1DC];
    s32 unk1DC;
    s32 unk1E0;
};

struct Unk_func_00003268_0 {
    u8 pad0[0x134];
    u32 unk134;
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    void * unk144;
};

struct Unk_func_00003268_temp_a2 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_00003304_0 {
    u8 pad0[0x134];
    u32 unk134;
    u8 pad138[8];
    SceWlanQEnt *unk140;
    struct Unk_func_00003304_temp_a0 *unk144;
};

struct Unk_func_00003304_temp_a0 {
    s32 unk0;
    struct Unk_func_00003304_var_v1 *unk4;
};

struct Unk_func_00003304_var_v1 {
    s32 unk0;
    struct Unk_func_00003304_var_v1 *unk4;
};

struct Unk_func_00003374_0 {
    u8 pad0[0x134];
    u32 unk134;
    u8 pad138[0xC];
    struct Unk_func_00003374_temp_a0 *unk144;
};

struct Unk_func_00003374_temp_a0 {
    s32 unk0;
    struct Unk_func_00003374_var_v1 *unk4;
};

struct Unk_func_00003374_var_v1 {
    s32 unk0;
    struct Unk_func_00003374_var_v1 *unk4;
};

struct Unk_func_000033E4_0 {
    u8 pad0[0x158];
    SceWlanRingEnt *ringHead282;
    struct Unk_func_000033E4_temp_v1 *unk15C;
};

struct Unk_func_000033E4_temp_v1 {
    u16 unk0;
    u8 pad2[0x2];
    struct Unk_func_000033E4_var_v0 *unk4;
};

struct Unk_func_000033E4_var_v0 {
    s16 unk0;
    s16 unk2;
    struct Unk_func_000033E4_var_v0 *unk4;
};

struct Unk_func_00003CE0_0 {
    u8 pad0[0x178];
    u32 unk178;
    u8 pad17C[0x64];
    struct Unk_func_00003CE0_temp_s0 *unk1E0;
};

struct Unk_func_00003CE0_temp_s0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0xC];
    s32 unk18;
};

struct Unk_func_0000829C_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00008470_0 {
    u8 pad0[0x178];
    SceUID unk178;
    u32 unk17C;
};

struct Unk_func_00008470_1 {
    u8 pad0[0xC];
    u32 unkC;
    u32 unk10;
    u8 pad14[0xD4];
    s32 unkE8;
    void * unkEC;
    u8 padF0[0x8];
    u32 unkF8;
    u32 unkFC;
    void * unk100;
    void * unk104;
    void * unk108;
};

struct Unk_func_0000AC90_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000AC90_temp_t9 {
    u8 pad0[0x18];
    s32 *unk18;
    s32 *unk1C;
};

struct Unk_func_0000AF1C_0 {
    u8 pad0[0xC];
    u32 unkC;
};

struct Unk_func_0000B018_0 {
    u8 pad0[0xC];
    u32 unkC;
};

struct Unk_func_0000B3CC_1 {
    u8 pad0[0x30];
    u16 * unk30;
};

struct Unk_func_0000F370_0 {
    u8 pad0[0xB8];
    struct Unk_Unk_func_0000F370_0_B8 *unkB8;
};

struct Unk_func_00015958_0 {
    u8 pad0[0xB8];
    struct Unk_func_00015958_temp_s0 *unkB8;
    u8 padBC[0x6C];
    s32 unk128;
};

struct Unk_func_00015958_temp_s0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u8 pad3C[0x30];
    s32 unk6C;
    u8 pad70[0x4];
    s32 unk74;
};

struct Unk_func_00017A3C_temp_s2 {
    u8 pad0[0xD8];
    M2C_UNK (*unkD8)(void *, s32, s32, u32, s32);
    u8 padDC[0x32];
    s16 unk10E;
    s16 unk110;
};

struct Unk_func_00017BCC_temp_s2 {
    u8 pad0[0xE4];
    s32 (*unkE4)(void *, s32, s32);
};

struct Unk_func_00017EA4_1 {
    s32 unk0;
    u16 unk4;
};

struct Unk_func_00017EA4_temp_s1 {
    u8 pad0[0x112];
    s16 unk112;
    u8 pad114[0x7A];
    u16 unk18E;
    s32 unk190;
    u8 pad194[0xC];
    s32 unk1A0;
};

struct Unk_func_00017FC4_1 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
};

struct Unk_func_00017FC4_temp_s0 {
    u8 pad0[0x12C];
    u16 unk12C;
    u16 unk12E;
    u16 unk130;
};

struct Unk_sceWlanDrv_driver_4C7F62E0_temp_s1 {
    u8 pad0[0x1CC];
    s32 unk1CC;
};

struct Unk_sceWlanDrv_driver_C9A8CAB7_temp_s0 {
    u8 pad0[0x188];
    s32 unk188;
};

/* func_0000DF68: unaligned (packed) source record copied into the state at +0x7C; the s8 runs are struct copies (lb/sb) */
typedef struct { s8 b[4]; } WlanB4;
typedef struct { s8 b[2]; } WlanB2;
typedef struct {
    u8 unk0[8];
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    WlanB4 unk10;
    WlanB2 unk14;
    u16 unk16;
    u8 unk18[2];
    u32 unk1A;
} __attribute__((packed)) WlanDF68Src;
typedef struct {
    u8 unk0[4];
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    WlanB4 unkC;
    WlanB2 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u32 unk18;
} WlanDF68Dst;

/* Commands of the Marvell wireless chip's firmware. The numbers agree with the names of the chip vendor's public
   drivers; which names Sony used is unknown. 0x2A, 0x41, 0x42, 0x43 and 0x47 are not identified. */
#define WLAN_CMD_GET_HW_SPEC      0x03
#define WLAN_CMD_RESET            0x05
#define WLAN_CMD_SCAN             0x06
#define WLAN_CMD_AUTHENTICATE     0x11
#define WLAN_CMD_ASSOCIATE        0x12
#define WLAN_CMD_SET_WEP          0x13
#define WLAN_CMD_SNMP_MIB         0x16
#define WLAN_CMD_MAC_REG_ACCESS   0x19
#define WLAN_CMD_BBP_REG_ACCESS   0x1A
#define WLAN_CMD_RF_REG_ACCESS    0x1B
#define WLAN_CMD_RADIO_CONTROL    0x1C
#define WLAN_CMD_RF_CHANNEL       0x1D
#define WLAN_CMD_RF_TX_POWER      0x1E
#define WLAN_CMD_RF_ANTENNA       0x20
#define WLAN_CMD_PS_MODE          0x21
#define WLAN_CMD_DATA_RATE        0x22
#define WLAN_CMD_DEAUTHENTICATE   0x24
#define WLAN_CMD_DISASSOCIATE     0x26
#define WLAN_CMD_MAC_CONTROL      0x28
#define WLAN_CMD_AD_HOC_START     0x2B
#define WLAN_CMD_AD_HOC_JOIN      0x2C
#define WLAN_CMD_AD_HOC_STOP      0x40
#define WLAN_CMD_BEACON_STOP      0x49

typedef struct __attribute__((packed)) {
    u16 cmd;          /* 0x00 */
    u16 len;          /* 0x02 */
    u16 seq;          /* 0x04 */
    u16 res;          /* 0x06 */
    u8 ssid[32];      /* 0x08 */
    u8 bssType;       /* 0x28 */
    u16 beaconPeriod; /* 0x29 */
    u8 dtimPeriod;    /* 0x2B */
    u8 unk2C;         /* 0x2C */
    u8 unk2D;         /* 0x2D */
    u16 capInfo;      /* 0x2E */
    u8 pad30[4];      /* 0x30 */
    u8 unk34;         /* 0x34 */
    u8 unk35;         /* 0x35 */
    union {
        struct __attribute__((packed)) {
            u16 unk36;
            u8 unk38;
            u8 unk39;
            u8 unk3A;
        } fh;
        struct __attribute__((packed)) {
            u8 chan;
            u8 pad[4];
        } ds;
    } phy;            /* 0x36 */
    u16 unk3B;        /* 0x3B */
    u8 b0:1;          /* 0x3D */
    u8 b1:1;
    u8 b2:1;
    u8 b3:1;
    u8 b4:1;
    u8 b5:1;
    u8 b6:1;
    u8 b7:1;
    u8 pad3E;         /* 0x3E */
    u8 unk3F[16];     /* 0x3F..0x4E */
} WlanCmdHdr2B;

typedef struct {
    u8 pad0[6];
    u8 ssid[32];      /* 0x06 */
    u8 pad26[2];
    u32 bssType;      /* 0x28 */
    u16 beaconPeriod; /* 0x2C */
    u8 pad2E[2];
    u8 dtimPeriod;    /* 0x30 */
    u8 pad31[11];
    u32 phyType;      /* 0x3C */
    u16 unk40;        /* 0x40 */
    u8 unk42;         /* 0x42 */
    u8 unk43;         /* 0x43 */
    u8 unk44;         /* 0x44 */
    u8 pad45[3];
    u16 capInfo;      /* 0x48 */
    u8 pad4A[2];
    u16 unk4C;        /* 0x4C */
    u8 pad4E[2];
    u16 b0:1;         /* 0x50 */
    u32 b1:1;
    u32 b2:1;
    u32 b3:1;
    u32 b4:1;
    u32 b5:1;
    u32 b6:1;
    u32 b7:1;
} WlanAdhocParam2B;

typedef struct __attribute__((packed)) {
    u16 cmd;          /* 0x00 */
    u16 len;          /* 0x02 */
    u16 seq;          /* 0x04 */
    u16 unk06;        /* 0x06 */
    u8 flag;          /* 0x08 */
    u8 unk09;         /* 0x09 */
    u8 bssType;       /* 0x0A */
    u8 bssid[6];      /* 0x0B */
    u8 ssid[32];      /* 0x11 */
    u8 scanType;      /* 0x31 */
    u16 probeDelay;   /* 0x32 */
    u8 channels[14];  /* 0x34 */
    u16 minChanTime;  /* 0x42 */
    u16 maxChanTime;  /* 0x44 */
    u16 pad46;        /* 0x46 */
} WlanCmdHdr06;

typedef struct {
    u32 bssType;      /* 0x00 */
    u8 bssid[6];      /* 0x04 */
    u8 ssid[32];      /* 0x0A */
    u8 scanType;      /* 0x2A */
    u8 pad2B;         /* 0x2B */
    u32 probeDelay;   /* 0x2C */
    u32 chanMask;     /* 0x30 */
    u32 minChanTime;  /* 0x34 */
    u32 maxChanTime;  /* 0x38 */
} WlanScanParam06;

extern const u8 D_00018FFC[3];
extern const u8 D_00019004[4];
extern const u8 D_0001900C[4];
extern const u8 D_00019000[2];


typedef struct {
    u16 h[4];
} SceWlanHalf4;

typedef struct {
    u32 bssidLo;      /* 0x00 */
    u16 bssidHi;      /* 0x04 */
    u8 channel;       /* 0x06 */
    u8 pad07;
    u8 ssid[32];      /* 0x08 */
    u8 pad28[4];
    u32 beaconPeriod; /* 0x2C */
    u32 dtimPeriod;   /* 0x30 */
    u8 pad34[8];
    u16 capInfo;      /* 0x3C */
    u16 flags;        /* 0x3E */
    SceWlanHalf4 unk40; /* 0x40..0x47 */
    u8 pad48[8];
    u32 unk50;        /* 0x50 */
    u32 unk54;        /* 0x54 */
    SceWlanBytes8 unk58; /* 0x58..0x5F */
} SceWlanBssParam;

/* an enum in the original: stores to it do not alias the u32 fields */
typedef enum {
    SCE_WLAN_CFG_MODE_0 = 0,
    SCE_WLAN_CFG_MODE_1 = 1
} SceWlanCfgMode;

typedef struct {
    u32 bssidLo;      /* 0x00 */
    u16 bssidHi;      /* 0x04 */
    u8 ssid[32];      /* 0x06 */
    u8 pad26[2];
    SceWlanCfgMode unk28; /* 0x28 */
    u32 unk2C;        /* 0x2C */
    u32 unk30;        /* 0x30 */
    u8 pad34[8];
    SceWlanCfgMode unk3C; /* 0x3C */
    u8 unk40;         /* 0x40 */
    u8 pad41[7];
    u16 unk48;        /* 0x48 */
    u8 pad4A[2];
    s32 unk4C;        /* 0x4C */
    u16 b0:1;         /* 0x50 */
    u16 b1:1;
    u16 b2:1;
    u16 b3:1;
    u16 b4:1;
    u16 b5:1;
    u16 b6:1;
    u16 b7:1;
    SceWlanHalf4 unk52; /* 0x52..0x59 */
    u8 pad5A[0xD1 - 0x5A];
    SceWlanBytes8 unkD1; /* 0xD1..0xD8 */
    u8 padD9[0x148 - 0xD9];
} SceWlanAdhocCfg;

typedef struct {
    u32 bssidLo;      /* 0x00 */
    u16 bssidHi;      /* 0x04 */
    u16 b0:1;         /* 0x06 */
    u16 b1:1;
    u16 b2:1;
    u16 b3:1;
    u16 b4:1;
    u16 b5:1;
    u16 b6:1;
    u16 b7:1;
    u32 unk08;        /* 0x08 */
    u32 unk0C;        /* 0x0C */
} SceWlanJoinCfg;

extern const SceWlanU32x3 D_00018CE4;
extern u8 D_0001373C[];
extern SceWlanKeyType D_0001377C[];
extern u32 D_0001378C[];
extern SceWlanChipOps D_0001379C;
extern s32 (*D_000137D0[0x50])(SceWlanMac *, u8 *, s32, s32);
extern const char D_0001387C[];
#if FW_VERSION >= 150 && FW_VERSION < 201
extern u8 D_00013CEC[]; /* 1.50: D_0001373C */
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern SceWlanChipOps D_00013D4C;
#endif
extern const u32 D_00018A00[15];
extern const u16 D_00018A3C[6];
extern const u8 D_00018A48[][14];
extern const SceWlanU32x3 D_00018CC8;
extern const SceWlanU32x4 D_00018CF0;
extern char D_00018DE4[];
extern const u16 D_00018FEC[8];
extern const SceWlanKeyVal D_000190C4[5];
extern const SceWlanU32x3 D_000190EC;
extern const SceWlanRateTbl D_000190F8;
#if FW_VERSION < 282
extern SceWlanSoftc *D_000191B0;
#else
extern struct Unk_D_000191B0 *D_000191B0;
#endif
extern struct D_0001925C_s D_0001925C;
extern s32 D_00019290;
extern s32 D_0001929C;
extern s32 D_000192A0;
extern s32 D_000192A4;
extern s32 D_000192A8;
extern s32 D_000192AC;
extern s32 D_000192B0;
extern s32 D_000192B4;
extern s32 D_000194E4;
extern u32 D_0002A034;
extern SceWlanWakeUp D_0002A038;
extern SceWlanMsg D_0002A060;
extern SceWlanMsg D_0002A07C;
extern SceWlanMsg D_0002A098;
extern s32 D_0002A0B4;
extern s32 D_0002A0B8;
extern u16 D_0002A0C0;
extern u8 D_0002A0C2;
extern SceWlanMsg D_0002A820;
extern SceWlanMsg D_0002A83C;
#if FW_VERSION >= 150 && FW_VERSION < 201
extern SceWlanMsg D_0002A858;
extern s32 D_0002A7F4; /* low battery when the suspend started */
extern SceWlanWakeUp D_0002A7F8; /* 1.50: D_0002A038 */
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
extern u16 D_0002A880;
#endif
extern SceWlanMsg D_0002D740;
extern SceWlanMsg D_0002D75C;
extern s32 D_0002D7A8;
extern s32 D_0002D7AC;
extern s32 D_0002D7B0;
extern s32 D_0002D7B4;
extern s32 D_0002D7B8;
extern s32 D_0002D7BC;
extern s32 D_0002D7C0;
extern s32 D_0002D7C4;
extern M2C_UNK D_0002E3AC;
extern s32 D_0002E3DC;
extern s32 D_0002EE00;
extern M2C_UNK func_00003F08;

SceWlanQEnt *func_00000000(SceWlanSoftc *sc, u32 owner);
void func_00000874(void *ifh, s32 cmd, SceWlanIfReq *req);
s32 func_00001118(SceSize args, void *argp);
#if FW_VERSION < 201
/* LED blink patterns */
extern u32 s_ledActive[5];
extern u32 s_ledGame[5];
#endif
void func_00001B5C(s32 sw, SceWlanSoftc *sc);
void func_00002188(SceWlanSoftc250 *arg0);
void func_000021AC(SceWlanSoftc250 *arg0);
void func_0000227C(SceWlanSoftc250 *arg0);
void func_000022A0(SceWlanSoftc250 *arg0);
void func_000022C0(SceWlanSoftc250 *arg0);
void func_000022E4(SceWlanSoftc250 *arg0);
#if FW_VERSION < 201
void func_00002350(SceWlanSoftc *sc, void *buf);
#else
void func_00002350(SceWlanSoftc250 *obj, s32 arg1);
#endif
void func_000023EC(SceWlanSoftc *arg0);
s32 func_00002BC8(SceWlanSoftc250 *sc, s32 event);
void func_00003114(struct Unk_func_00003114_0 *arg0);
void func_00003138(struct Unk_func_00003114_0 *arg0);
void func_00003158(struct Unk_func_00003158_0 *arg0);
void func_000031DC(struct Unk_func_000031DC_0 *arg0);
void func_00003268(struct Unk_func_00003268_0 *arg0, s32 arg1);
s32 func_00003304(struct Unk_func_00003304_0 *arg0);
void func_00003374(struct Unk_func_00003374_0 *arg0);
void func_000033E4(struct Unk_func_000033E4_0 *arg0);
void func_00003448(SceWlanSoftc250 *arg0);
void func_000034CC(SceWlanSoftc250 *arg0);
s32 func_000035F4(SceWlanSoftc250 *arg0);
void func_00003664(SceWlanSoftc250 *arg0);
s32 func_000036EC(s32 arg);
s32 func_000037A4(s32 *arg);
#if FW_VERSION >= 300
s32 func_00003CE0(SceWlanSoftc250 *obj);
#else
s32 func_00003CE0(struct Unk_func_00003CE0_0 *arg0);
#endif
s32 func_00004A04(s32);
s32 func_00004B20(s32 *arg0);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00006338(SceWlanSoftc *sc, s32 addrNo, void *buf, u32 size, s32 *out);
#else
s32 func_00006338(SceWlanSoftc250 *obj, s32 arg1, s32 arg2, u32 arg3, s32 arg4);
#endif
s32 func_00006458(SceWlanSoftc *sc, SceWlanGPInfo *info);
#if FW_VERSION < 201
s32 func_00006574(SceWlanSoftc *sc, SceWlanEtherAddr16 *addr);
#else
s32 func_00006574(SceWlanSoftc250 *arg0, SceWlanEtherAddr16 *arg1);
#endif
s32 func_000065D4(SceWlanQueue *q);
void func_000065E4(SceWlanQueue *q);
s32 func_000066FC(s32 *flag);
SceUID func_00006708(u32 size);
void func_00006738(SceUID vpl);
void func_000067B8(SceWlanSoftc250 *arg0, void * arg1);
s32 func_00006B04(SceWlanMac *mac);
#if FW_VERSION < 201
void func_0000806C(SceWlanMac *obj);
#else
void func_0000806C(SceWlanMac250 *obj);
#endif
s32 func_0000829C(struct Unk_func_0000829C_0 *arg0);
void func_000082AC(void);
s32 func_000082D4(SceWlanMac *mac, u8 *out);
void func_00008394(void);
s32 func_000083B4(s32 *arg0);
void func_000083C0(u32 arg0);
void func_000083DC(void);
void func_000083F0(u32 arg0);
#if FW_VERSION == 352
void *func_0000840C(SceWlanSoftc *sc, u32 size);
#endif
#if FW_VERSION < 201
void func_00008424(SceWlanMac *obj);
#else
void func_00008424(SceWlanMac250 *obj);
#endif
void func_00008470(struct Unk_func_00008470_0 *arg0, struct Unk_func_00008470_1 *arg1);
s32 func_000086B0(s32);
void func_00008854(SceWlanMac *mac, s32 ms);
#if FW_VERSION < 201
s32 func_00008914(SceWlanMac *obj, s32 arg1, u16 *arg2);
#else
s32 func_00008914(SceWlanMac250 *mac, s32 reg, u16 *val);
#endif
#if FW_VERSION < 201
s32 func_00008A10(SceWlanMac *obj, s32 arg1, s32 *arg2);
#else
s32 func_00008A10(SceWlanMac250 *mac, s32 reg, s32 *val);
#endif
#if FW_VERSION < 201
s32 func_00008A84(SceWlanMac *obj, s32 arg1, s32 *arg2);
#else
s32 func_00008A84(SceWlanMac250 *mac, s32 reg, s32 *val);
#endif
s32 func_00008FB4(void);
s32 func_000090E8(SceWlanMac *mac, s32 reg, s8 *val);
s32 func_00009160(SceWlanMac *mac, s32 reg, u8 *val);
s32 func_000091D4(SceWlanBus *bus, u8 *st);
s32 func_00009500(SceWlanBus *bus, s32 ms);
s32 func_00009810(void);
s32 func_00009900(SceWlanMac *mac, u32 src, u32 dst, u32 ctrl, u32 attr, s32 len);
s32 func_00009FA8(SceWlanMac *mac, s32 cmd, u16 len, void *buf);
s32 func_0000A4C8(s32 arg0, SceWlanPkt *arg1, s32 arg2);
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000A620(SceWlanMac *mac, s32 cmd, u16 len, void *buf);
#endif
void func_0000AB18(struct Unk_func_00008470_1 *arg0);
s32 func_0000ABB4(SceWlanMac *mac, u8 *frame, s32 a, s32 b);
void func_0000AC3C(void);
void func_0000AC90(struct Unk_func_0000AC90_0 *arg0);
s32 func_0000ACB8(void);
s32 func_0000AF1C(struct Unk_func_0000AF1C_0 *arg0, s32 arg1, u16 *arg2);
s32 func_0000AF8C(s32 arg0);
s32 func_0000AFEC(void);
s32 func_0000B018(struct Unk_func_0000B018_0 *arg0, s32 arg1, s32 *arg2);
void func_0000B24C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0000B3CC(s32 arg0, struct Unk_func_0000B3CC_1 *arg1, M2C_UNK arg2);
typedef union WlanCmd2AParam WlanCmd2AParam;
s32 func_0000BC54(SceWlanMac *mac, s32 op, WlanCmd2AParam *param);
s32 func_0000BD90(SceWlanBus *bus, u32 cmd, s32 len, void *out);
s32 func_0000BE8C(SceWlanBus *bus, s32 reg, s32 val, s32 len);
s32 func_0000BF70(void);
#if FW_VERSION >= 201
s32 func_0000C5E4(SceWlanMac250 *arg0);
#else
s32 func_0000C5E4(SceWlanMac *arg0);
#endif
s32 func_0000D18C(void);
s32 func_0000E5F0(s32, s32, s32);
s32 func_0000F370(struct Unk_func_0000F370_0 *arg0);
s32 func_0000FAEC(void);
s32 func_0000FAF4(void);
s32 func_0000FAFC(void);
s32 func_0000FB04(void);
s32 func_0000FE1C(void);
s32 func_00010ADC(void);
s32 func_00010AE4(void);
s32 func_00010AEC(void);
s32 func_00010AF4(void);
s32 func_00010AFC(void);
s32 func_00010B04(void);
s32 func_00010B0C(void);
#if FW_VERSION >= 201
void func_00010F6C(SceWlanMac250 *arg0);
#else
void func_00010F6C(SceWlanMac *arg0);
#endif
#if FW_VERSION == 352
s32 func_00011BB0(SceWlanMac *m, u8 *f);
#endif
#if FW_VERSION == 352
s32 func_00011DF8(SceWlanMac *m, u8 *f);
#endif
#if FW_VERSION == 352
s32 func_00011E78(SceWlanMac *m, u8 *f);
#endif
#if FW_VERSION == 271
s32 func_0001232C(SceWlanMac250 *arg0);
#endif
#if FW_VERSION == 352
s32 func_00012ABC(SceWlanMac250 *arg0, SceWlanFrameHdr *arg1);
#endif
void func_000144F0(SceWlanMac250 *arg0);
void func_00015218(SceWlanMac250 *arg0);
s32 func_000152F4(s32);
s32 func_000156F8(SceWlanSoftc250 *arg0, s32 arg1, s32 arg2);
void func_00015958(struct Unk_func_00015958_0 *arg0);
s32 func_000161A4(s32, s32, s32, s32, s32);
s32 func_00017880(s32);
s32 func_00017A3C(struct Unk_func_00003114_0 *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4);
s32 func_00017BCC(struct Unk_func_00003114_0 *arg0, s32 arg1, s32 arg2);
s32 func_00017EA4(struct Unk_func_00003114_0 *arg0, struct Unk_func_00017EA4_1 *arg1);
s32 func_00017FC4(struct Unk_func_00003114_0 *arg0, struct Unk_func_00017FC4_1 *arg1);
s32 module_reboot_before(void);
s32 sceKernelCallSubIntrHandler(s32, s32, s32, s32);
s32 sceKernelCancelAlarm(s32);
s32 sceKernelCancelCallback(s32);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCpuResumeIntr(s32);
#if FW_VERSION >= 150
void sceKernelCpuResumeIntrWithSync(s32); /* not declared before: an implicit int matches there */
#endif
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelCreateVpl(void *, s32, u32, u32, void *);
void sceKernelDcacheWritebackInvalidateRange(const void *p, u32 size);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(u32);
s32 sceKernelDeleteMbx(u32);
s32 sceKernelDeleteSema(u32);
s32 sceKernelDeleteVpl(u32);
s32 sceKernelDmaOpAlloc(void);
s32 sceKernelDmaOpAssign(s32 op, s32 a, s32 b, u32 attr, s32 c);
s32 sceKernelDmaOpEnQueue(s32 op);
s32 sceKernelDmaOpFree(s32);
s32 sceKernelDmaOpSetCallback(s32 op, void *cb, void *arg);
s32 sceKernelDmaOpSetupLink(s32 op, u32 attr, void *link);
s32 sceKernelDmaOpSetupNormal(s32 op, u32 attr, u32 dst, u32 src, u32 ctrl);
s32 sceKernelFreeVpl(u32, void *);
u32 sceKernelGetSystemTimeLow(void);
s32 sceKernelPollEventFlag(s32, u32, s32, void *);
s32 sceKernelSendMbx(u32, void *);
s32 sceKernelSetAlarm(u32, s32, void *);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelSignalSema(u32, s32);
s32 sceKernelWaitSema(u32, s32, void *);
s32 sceNetDestroyIfhandleEther(void *);
s32 sceNetDetachIfhandleEther(void *);
void sceNetFlagIfEvent(void *ifh, s32 event, s32 arg);
void *sceNetGetIfhandleOpt(void *ifh);
SceWlanMbuf *sceNetIfDequeue(void *ifh);
void sceNetIfEnqueue(void *ifh, SceWlanMbuf *m);
void sceNetIfPrepend(void *ifh, SceWlanMbuf *m);
void sceNetMCopydata(SceWlanMbuf *m, s32 off, s32 len, void *buf);
SceWlanMbuf *sceNetMFree(SceWlanMbuf *m);
void sceSysconSetWlanSwitchCallback();
void sceNetMFreem(SceWlanMbuf *m);
void *sceNetMallocInternal(u32 size);
void sceNetSendIfEvent(void *ifh, s32 ev, s32 arg);
s32 sceSysconResetDevice(s32, s32);
s32 sceSysregMsifBusClockDisable(s32);
s32 sceSysregMsifBusClockEnable(s32);
s32 sceSysregMsifClkDisable(s32);
s32 sceSysregMsifClkEnable(s32);
s32 sceSysregMsifClkSelect(s32, s32);
s32 sceSysregMsifDelaySelect(s32, s32);
s32 sceSysregMsifIoDisable(s32);
s32 sceSysregMsifIoEnable(s32);
s32 sceSysregMsifResetDisable(s32);
s32 sceSysregMsifResetEnable(s32);
void sceWlanDevDetach(void);
s32 sceWlanDevEnd(void);
s32 sceWlanDropCheck(void);
s32 sceWlanGPUnRegisterCallback(void);
s32 sceWlanGetDropRate(s32 *arg0, s32 *arg1);
s32 sceWlanGetSwitchState(void);
s32 sceWlanSetDropRate(u32 arg0, s32 arg1);
void sceWlanSetFirm(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#endif
