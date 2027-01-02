#ifndef SYSMEM_DECLS_H
#define SYSMEM_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct D_0000F8C4_s {
    volatile s32 unk0;
    volatile s32 unk4;
    volatile s8 unk8;
    u8 pad9[0xF];
    volatile s8 unk18;
    u8 pad19[0x27];
    volatile s32 unk40;
    volatile s8 unk44;
    u8 pad45[0xF];
    volatile s32 unk54;
    volatile s32 unk58;
    volatile s32 unk5C;
    volatile s32 unk60;
    volatile s32 unk64;
};

typedef void (*SceKernelAssertHandler)(s32 unk);

typedef s32 (*SceKernelDebugIoHandler)(s32 fd, void *data, s32 len);

typedef s32 (*SceKernelKprintfHandler)(void *arg, const char *fmt, __builtin_va_list ap);

typedef void (*SceKernelPutchar)(s16 *work, s32 c);

typedef struct SceSysEventHandler {
    s32 size; /* 0x00 */
    char *name; /* 0x04 */
    s32 typeMask; /* 0x08 */
    s32 (*handler)(s32 eventId, char *eventName, void *param, s32 *result); /* 0x0C */
    s32 gp; /* 0x10 */
    s32 busy; /* 0x14 */
    struct SceSysEventHandler *next; /* 0x18 */
    s32 reserved[9]; /* 0x1C */
} SceSysEventHandler;

typedef struct SceSysmemBootInfo {
    u8 pad0[0x68];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
} SceSysmemBootInfo;

typedef struct {
    u32 size; /* 0x0 */
    u32 align; /* 0x4 */
} SceSysmemHeapAllocOption;

typedef struct SceSysmemHeapBlock {
    struct SceSysmemHeapBlock *next; /* 0x0 */
    struct SceSysmemHeapBlock *prev; /* 0x4 */
    /* followed by the low heap */
} SceSysmemHeapBlock;

typedef struct {
    s32 size; /* 0x0: bit 0 = attr */
    s32 partId; /* 0x4 */
    SceSysmemHeapBlock *firstBlock; /* 0x8 */
} SceSysmemHeap; /* 1.00-2.xx: 12 bytes (6.60 adds partAddr/partSize) */

typedef struct SceSysmemKdebugOps {
    void *unk0;
    s32 (*op04)();
    s32 (*op08)();
    s32 (*op0C)();
    s32 (*op10)();
    s32 (*op14)();
    s32 (*op18)();
    s32 (*op1C)(s32, void **, s32 *);
    s32 (*op20)(s32, void **, s32 *);
    s32 (*op24)(s32);
} SceSysmemKdebugOps;

typedef struct SceSysmemLink {
    struct SceSysmemLink *next; /* 0x0 */
    struct SceSysmemLink *prev; /* 0x4 */
} SceSysmemLink;

typedef struct {
    SceSysmemLink hold0; /* 0x00 */
    SceSysmemLink hold1; /* 0x08 */
    struct SceSysmemUidCB *uid1; /* 0x10 */
    struct SceSysmemUidCB *uid0; /* 0x14 */
} SceSysmemHoldElement; /* 0x18 */

typedef struct {
    SceSysmemLink hold0; /* 0x00 */
    SceSysmemLink hold1; /* 0x08 */
    s32 count1; /* 0x10 */
    s32 count2; /* 0x14 */
} SceSysmemHoldHead; /* 0x18 */

typedef struct SceSysmemLowheapBlock {
    struct SceSysmemLowheapBlock *next; /* 0x0 */
    u32 count; /* 0x4: in 8-byte units */
} SceSysmemLowheapBlock;

typedef struct {
    u32 addr; /* 0x0: address of this structure - 1 */
    u32 size; /* 0x4 */
    u32 busyBlocks; /* 0x8 */
    SceSysmemLowheapBlock *firstBlock; /* 0xC */
} SceSysmemLowheap;

typedef struct {
    void *addr; /* 0x0 */
    u32 size; /* 0x4 */
    struct SceSysmemMemoryPartition *part; /* 0x8 */
} SceSysmemMemoryBlock; /* 1.00 memory block UID data */

typedef struct {
    u32 size; /* 0x00 */
    u32 used; /* 0x04 */
    u32 sizeLocked; /* 0x08 */
    u32 addr; /* 0x0C */
    u32 memSize; /* 0x10 */
} SceSysmemMemoryBlockInfo; /* 1.00 */

typedef struct SceSysmemObj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[2];
    s8 unk12;
    u8 pad13[0xF];
    s8 unk22;
    u8 pad23[0x2E];
    s8 unk51;
    u8 pad52[2];
    s32 unk54;
} SceSysmemObj;

typedef struct {
    u32 size; /* 0x0 */
    u32 startAddr; /* 0x4 */
    u32 memSize; /* 0x8 */
    u32 attr; /* 0xC */
} SceSysmemPartitionInfo;

typedef struct SceSysmemPtrPair {
    M2C_UNK *first;
    M2C_UNK *second;
} SceSysmemPtrPair;

typedef struct SceSysmemSeg {
    struct SceSysmemSeg *next; /* 0x0 */
#if FW_VERSION < 150
    u32 used : 1;
    u32 offset : 31; /* from the partition start, in 0x100 units */
    u32 isProtected : 1;
    u32 sizeLocked : 1;
    u32 size : 30; /* in 0x100 units */
#else
    union {
        unsigned long word4;
        struct {
            unsigned long used : 1;
            unsigned long offset : 31; /* from the partition start, in 0x100 units */
        };
    }; /* 0x4 */
    union {
        unsigned long word8;
        struct {
            unsigned long isProtected : 1;
            unsigned long sizeLocked : 1;
            unsigned long size : 30; /* in 0x100 units */
        };
    }; /* 0x8 */
#endif
} SceSysmemSeg; /* 1.00: 12 bytes */

typedef struct {
    u32 info; /* 0x0: segment count (init) or segment address */
    u32 size; /* 0x4: bit 0 = free, bit 1 = control block */
    u32 gen; /* 0x8: partition unk18 at init */
    SceSysmemSeg *curSeg; /* 0xC */
} SceSysMemoryInfo;

typedef struct SceSysmemCtlBlk {
    struct SceSysmemCtlBlk *next; /* 0x0 */
    SceSysmemSeg segs[20]; /* 0x4 */
} SceSysmemCtlBlk; /* 1.00: 0xF4 */

typedef struct SceSysmemMemoryPartition {
    struct SceSysmemMemoryPartition *next; /* 0x00 */
    u32 addr; /* 0x04 */
    u32 size; /* 0x08 */
    union {
        u32 wordC;
        struct {
            u32 attr : 4; /* 0x0C */
            u32 unkC : 28;
        };
    };
    SceSysmemCtlBlk *firstCtlBlk; /* 0x10 */
    u32 ctlBlkCount; /* 0x14 */
    volatile unsigned long unk18; /* 0x18 */
} SceSysmemMemoryPartition; /* 1.00: 0x1C (UID data) */

typedef struct {
    s32 (*handler)(s32 unk, void *param); /* 0x0 */
    s32 gp; /* 0x4 */
    void *param; /* 0x8 */
} SceSysmemSuspendHandler;

typedef struct SceSysmemUidCB {
    SceSysmemLink link; /* 0x00: instances of a type; list head in the type itself */
    struct SceSysmemUidCB *meta; /* 0x08: the type */
    SceUID uid; /* 0x0C */
    char *name; /* 0x10 */
    u8 childSize; /* 0x14: in words */
    u8 size; /* 0x15: in words */
    u16 attr; /* 0x16 */
    union {
        struct SceSysmemUidCB *next;
        s32 numChild;
    } next; /* 0x18 */
    struct SceSysmemUidCB *PARENT1; /* 0x1C */
    struct SceSysmemUidLookupFunc *funcTable; /* 0x20 */
} SceSysmemUidCB; /* size 0x24 */

typedef s32 (*SceSysmemUidFunc)(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);

typedef struct {
    SceSysmemUidCB *root; /* 0x0 */
    SceSysmemUidCB *metaRoot; /* 0x4 */
    SceSysmemUidCB *basic; /* 0x8 */
    s32 count; /* 0xC */
} SceSysmemUidList;

typedef struct SceSysmemUidLookupFunc {
    s32 id;
    SceSysmemUidFunc func;
} SceSysmemUidLookupFunc;

#if FW_VERSION < 201
typedef struct {
    u32 memAddr; /* 0x00 */
    u32 memSize; /* 0x04 */
    SceSysmemMemoryPartition *partList; /* 0x08 */
    SceSysmemMemoryPartition *kernel; /* 0x0C */
    SceSysmemMemoryPartition *user; /* 0x10 */
    SceSysmemMemoryPartition *otherKernel; /* 0x14 */
    SceSysmemMemoryPartition *unk18; /* 0x18 */
    SceSysmemMemoryPartition *part3; /* 0x1C */
    SceSysmemMemoryPartition *part4; /* 0x20 */
    SceSysmemMemoryPartition *vshell; /* 0x24 */
    SceSysmemMemoryPartition *part6; /* 0x28 */
    SceSysmemMemoryPartition *part7; /* 0x2C */
    SceSysmemMemoryPartition *main; /* 0x30 */
    SceSysmemMemoryPartition *userMain; /* 0x34 */
    u32 unk38[2]; /* 0x38..0x3C */
    u32 unk40; /* 0x40 */
} SceSysmemMemInfo100;
typedef struct {
    u32 addr; /* 0x00 */
    u32 size; /* 0x04 */
    u32 attr; /* 0x08 */
    SceUID partId; /* 0x0C */
    u32 unk10[3]; /* 0x10..0x18 */
} SceSysmemProtectBlock100; /* 0x1C */

typedef struct {
    u32 unk00; /* 0x00 */
    u32 numKernelLibs; /* 0x04 */
    void *kernelLibs[6]; /* 0x08..0x1C */
    u32 unk20[2]; /* 0x20..0x24 */
    u32 loadCoreBlock; /* 0x28 */
    u32 unk2C; /* 0x2C */
    u32 unk30[6]; /* 0x30..0x44 */
    u32 initThreadStack; /* 0x48 */
    u32 unk4C[5]; /* 0x4C..0x5C */
    void *Kprintf; /* 0x60 */
} SceSysmemThreadConfig100;

typedef struct {
    u32 unk00; /* 0x00 */
    u32 sysmemArgs[14]; /* 0x04..0x38 */
    s32 dipsLo; /* 0x3C */
    s32 dipsHi; /* 0x40 */
    u32 nBlocks; /* 0x44 */
    SceSysmemProtectBlock100 *memBlocks; /* 0x48 */
    SceKernelPutchar debugPutchar; /* 0x4C */
    u32 loadCoreSize; /* 0x50 */
    SceSysmemThreadConfig100 *threadConf; /* 0x54 */
} SceSysmemBootConfig100;
s32 sceKernelSysMemInit(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8, u32 a9, u32 a10, u32 a11, u32 a12, u32 a13);
extern SceSysmemMemInfo100 g_MemInfo_memAddr;
#else
extern u32 g_MemInfo_memAddr;
#endif

#define UID_CB_TO_DATA(uid, typeStruct, type) ((type *)((u8 *)(uid) + (typeStruct)->size * 4))

#if FW_VERSION == 102 || FW_VERSION == 103
#define func_00007118 strlen
#endif

#define UIDCB(id) ((SceSysmemUidCB *)(0x88000000 | (((u32)(id) >> 7) << 2)))

#define UID_LINK_TO_CB(l) ((SceSysmemUidCB *)(l))

struct SceSysmemUidLookupFunc;

/* __LINE__ of the original sysmem.c (assert / Kprintf messages), relative to 1.00 */
#if FW_VERSION == 100
#define SYSMEM_C_LINE(n) (n)
#elif FW_VERSION == 102 || FW_VERSION == 103
#define SYSMEM_C_LINE(n) ((n) + 2)
#elif FW_VERSION == 150 || FW_VERSION == 151
#define SYSMEM_C_LINE(n) ((n) + 5)
#elif FW_VERSION == 152
#define SYSMEM_C_LINE(n) ((n) + 7)
#elif FW_VERSION == 201
#define SYSMEM_C_LINE(n) ((n) + 24)
#elif FW_VERSION == 250
#define SYSMEM_C_LINE(n) ((n) + 52)
#elif FW_VERSION == 260
#define SYSMEM_C_LINE(n) ((n) + 67)
#elif FW_VERSION == 270 || FW_VERSION == 271
#define SYSMEM_C_LINE(n) ((n) + 68)
#else
#define SYSMEM_C_LINE(n) ((n) + 278)
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
#define func_000070E0 memchr
#endif

extern M2C_UNK D_0000A6E4;
extern M2C_UNK D_0000A734;
extern char D_0000AB40[];
extern char D_0000AB60[];
extern char D_0000AB68[];
extern char D_0000AED8[];
extern char D_0000AEE4[];
extern char D_0000AF04[];
extern char D_0000AF60[];
extern char D_0000B174[];
extern char D_0000B194[];
extern char D_0000B19C[];
extern char D_0000BF10[];
extern char D_0000BF1C[];
extern SceSysmemUidLookupFunc D_0000C290[];
extern SceSysmemUidLookupFunc D_0000C2E8[];
extern SceSysmemUidLookupFunc D_0000C2F8[];
extern s32 D_0000C518;
extern SceSysmemKdebugOps *D_0000C528;
extern SceKernelPutchar D_0000C82C;
extern s32 D_0000C83C;
extern s32 D_0000C840;
extern s32 D_0000C844;
extern s32 D_0000C848;
extern s32 D_0000C888;
extern u32 D_0000C8F8[11];
#if FW_VERSION == 152 || FW_VERSION == 151 || FW_VERSION == 150
extern M2C_UNK D_0000D484;
#endif
#if FW_VERSION == 152 || FW_VERSION == 151 || FW_VERSION == 150
extern M2C_UNK D_0000D4D4;
#endif
extern char D_0000DA30[];
extern char D_0000DCCC[];
#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_0000E098[]; /* "block.c:%s:%04d:type arg illegal: type=%d \n" */
#endif
extern char D_0000E5E0[];
extern char D_0000E620[];
extern char D_0000E98C[]; /* "sceKernelSetDdrMemoryProtection" */
extern char D_0000EABC[];
extern char D_0000EAF8[];
extern char D_0000EB1C[];
extern char D_0000ECFC[];
extern SceSysmemUidLookupFunc D_0000F300[];
extern SceSysmemUidLookupFunc D_0000F340[];
extern SceSysmemUidLookupFunc D_0000F360[];
extern SceSysmemUidLookupFunc D_0000F390[];
extern SceSysmemUidLookupFunc D_0000F3A0[];
extern SceSysmemUidLookupFunc D_0000F3C0[];
extern SceSysmemUidLookupFunc D_0000F3E0[];
extern SceSysmemUidLookupFunc D_0000F3F0[];
extern SceSysmemUidLookupFunc D_0000F438[];
extern SceSysmemUidLookupFunc D_0000F448[];
extern s32 D_0000F868;
extern s32 D_0000F878;
extern SceSysmemKdebugOps *D_0000F87C;
extern s32 D_0000F8B8;
extern struct D_0000F8C4_s D_0000F8C4;
extern u8 D_0000F8DC;
extern M2C_UNK D_0000F8DD;
extern s32 D_0000F930;
extern SceSysmemKdebugOps *D_0000F934;
extern s32 D_0000FB84;
extern s32 D_0000FB88;
extern s32 D_0000FB8C;
extern SceKernelPutchar D_0000FB90;
extern s32 D_0000FB9C;
extern s32 D_0000FBA0;
extern s32 D_0000FBE0;
extern s32 D_0000FC3C;
extern s32 D_0000FC40;
extern s32 D_0000FC44;
extern SceKernelPutchar D_0000FC48;
extern u32 D_0000FC50[11];
extern s32 D_0000FC54;
extern s32 D_0000FC58;
extern s32 D_0000FC90;
extern s32 D_0000FF24;
extern s32 D_00010244;
extern u8 D_00010250;
extern u8 D_00010260;
#if FW_VERSION == 260
extern u8 D_0001028C;
#endif
extern s32 D_000109D4;
extern s32 D_00010AF0;
extern s32 D_00010CBC;
extern s32 D_00013258;
extern s32 D_00013688;
extern s32 D_00013908;
extern s32 D_0001390C;
extern s32 D_00013910;
extern s32 D_00013948;
extern s32 D_00013980;
extern s32 D_00013BAC;
extern SceKernelPutchar D_00013EB8;
extern SceSysmemMemoryPartition *D_000140E0;
extern s32 D_00014134;
extern s32 D_0001413C;
extern s32 D_00014264;
extern s32 D_00014268;
extern SceSysmemHeap EHeap4UID;
extern s32 HeapCBUid;
extern SceSysmemUidLookupFunc g_HeapFuncs[];
extern SceSysmemUidCB *g_HeapType;
extern SceSysmemUidLookupFunc g_MemBlockFuncs[];
extern SceSysmemUidCB *g_MemBlockType;
extern u32 g_MemInfo_memSize;
extern SceSysmemMemoryPartition *g_MemInfo_partList;
extern SceSysmemMemoryPartition *g_MemPartKernel;
extern SceSysmemMemoryPartition *g_MemPartMeUser;
extern SceSysmemMemoryPartition *g_MemPartOther1;
extern SceSysmemMemoryPartition *g_MemPartOther2;
extern SceSysmemMemoryPartition *g_MemPartScUser;
extern SceSysmemMemoryPartition *g_MemPartUser;
extern SceSysmemMemoryPartition *g_MemPartVshell;
extern SceSysmemUidLookupFunc g_PartFuncs[];
extern SceSysmemUidCB *g_PartType;
extern SceKernelAssertHandler g_assertHandler;
extern SceKernelDebugIoHandler g_debugRead;
extern SceKernelDebugIoHandler g_debugWrite;
extern void *g_kprintfArg;
extern SceKernelKprintfHandler g_kprintfHandler;
extern SceSysmemSuspendHandler g_resumeHandlers[32];
extern SceSysmemSuspendHandler g_suspendHandlers[32];
extern SceSysEventHandler *g_sysEventHandlers;
extern SceSysmemUidList g_uidTypeList;

SceSysmemMemoryPartition *AddrToCB(u32 addr);
SceSysmemSeg *AddrToSeg(SceSysmemMemoryPartition *part, u32 addr);
SceSysmemHoldElement *AllocSceUIDHoldElement(void);
SceSysmemHoldHead *AllocSceUIDHoldHead(void);
char *AllocSceUIDnamestr(const char *str1, const char *str2);
SceSysmemUidCB *AllocSceUIDobjectCB(s32 size);
void *AllocSceUIDtypeCB(void);
#if FW_VERSION == 151
M2C_UNK D_0000DE74();
#endif
#if FW_VERSION == 150
M2C_UNK D_0000DEB4();
#endif
#if FW_VERSION == 152
M2C_UNK D_0000DED4();
#endif
s32 FreeSceUIDHoldElement(void *arg0);
s32 FreeSceUIDHoldHead(void *arg0);
s32 FreeSceUIDnamestr(void *arg0);
s32 FreeSceUIDobjectCB(void *arg0);
s32 FreeSceUIDtypeCB(void *arg0);
void HeapInit(void);
void InitUidBasic(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName, SceSysmemUidCB *basic, char *basicName, SceSysmemUidCB *metaBasic, char *metaBasicName);
void InitUidRoot(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName);
s32 Kprintf(const char *fmt, ...);
void MemoryBlockServiceInit(void);
SceSysmemMemoryPartition *MpidToCB(s32 mpid);
void PartitionInit(SceSysmemMemoryPartition *part);
s32 PartitionProtectInit(SceSysmemMemoryPartition *part);
u32 PartitionQueryMaxFreeMemSize(SceSysmemMemoryPartition *part);
u32 PartitionQueryTotalFreeMemSize(SceSysmemMemoryPartition *part);
void PartitionServiceInit(void);
s32 SysMemForKernel_2A3E5280(u32 addr, SceUID *partId, SceUID *blockId);
u32 SysMemForKernel_9697CD32(s32 mpid);
u32 SysMemForKernel_BB90D841(s32 arg0);
u32 SysMemForKernel_E6581468(s32 mpid);
s32 SysMemForKernel_EF2EE8C1(void);
void SysMemUserForUser_9697CD32(void);
void SysMemUserForUser_E6581468(void);
void *_AllocHeapMemory(SceSysmemHeap *heap, u32 size, u32 align);
s32 _CreateHeap(SceSysmemMemoryPartition *part, u32 size, u32 flag, SceSysmemHeapBlock **out);
void _DeleteHeap(SceSysmemHeap *heap);
s32 _DeleteMemoryPartition(SceSysmemMemoryPartition *part);
s32 _FreeHeapMemory(SceSysmemHeap *heap, void *addr);
s32 _FreePartitionMemory(void *addr);
s32 _HeapTotalFreeSize(SceSysmemHeap *heap);
void _QueryMemoryInfo(u32 addr, SceUID *partId, SceUID *blockId);
s32 _freeSysMemory(SceSysmemMemoryPartition *part, void *addr);
void _memset32(void *dst, u32 size, u32 c);
s32 _sceKernelCreateUID_sub(SceSysmemUidCB *type, SceSysmemUidCB *uid, char *name, s32 attr);
s32 _sceKernelCreateUIDtypeInherit_sub(SceSysmemUidCB *parent, SceSysmemUidCB *uidType, SceSysmemUidCB *metaUidType, char *namePtr, char *metaName, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut);
void bcmp(s32 arg0, s32 arg1, s32 arg2);
void bcopy(s32 arg0, s32 arg1);
void func_00000724(void);
s32 func_00000BC0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000CC0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000D30(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000D80(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000E18(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000E9C(SceSysmemHeap *heap);
void func_00000EA0(SceSysmemHeap *heap);
void func_00000F60(void);
s32 func_00000F64(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_000011F4(void);
s32 func_00001200(void);
s32 func_000013E4(SceSysmemMemoryPartition *part);
#if FW_VERSION == 152 || FW_VERSION == 151 || FW_VERSION == 150
s32 func_000014A8(s32 arg0);
#endif
#if FW_VERSION == 152 || FW_VERSION == 151 || FW_VERSION == 150
s32 func_0000152C(void);
#endif
#if FW_VERSION == 100 || FW_VERSION == 103 || FW_VERSION == 102
s32 func_00001644(void);
#endif
s32 func_00001650(void);
s32 func_0000165C(void);
s32 func_000017D8(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_000017E0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00001A80(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00001AE4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00001B24(s32, s32);
s32 func_00001B6C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00001B74(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00001B7C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
u32 func_00001CC0(SceUID id);
u32 func_00001D10(SceUID id);
SceUID func_00001D60(u32 addr);
SceUID func_00001DC8(u32 addr);
void *func_00001EAC(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr);
void *func_00002D28(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr);
void func_00002EC4(SceSysmemMemoryPartition *part, u32 addr);
void *func_000031E4(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr);
void func_000032A0(SceSysmemMemoryPartition *part);
void func_0000373C(void);
void func_00003BC4(SceSysmemMemoryPartition *part);
s32 func_00003D28(SceSysmemMemoryPartition *part, void *addr);
s32 func_00003D50(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00003ED4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00003F14(SceUID id);
u32 func_00003FBC(SceUID id);
s32 func_000041A8(SceSysmemLowheap *lowh, void *addr);
void func_00004238(s32 arg0, s32 arg1);
s32 func_00004350(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_0000435C(SceSysmemLowheap *lowh);
void func_0000437C(void);
void func_000043DC(void);
s32 func_000044C0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00004500(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00004538(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00004574(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00004788(SceSysmemUidCB *arg0, SceSysmemUidCB *arg1, s32 arg2, s32 arg3);
s32 func_000048E0(SceSysmemLowheap *lowh);
void func_000049E0(SceSysmemLowheap *lowh, u32 size);
s32 func_00004A38(SceSysmemLowheap *lowh);
s32 func_00004A60(SceSysmemLowheap *lowh);
void func_00005430(u8 *arg0, u8 *arg1);
void func_0000547C(u8 *arg0, u8 *arg1, u32 arg2);
void func_000054E4(u8 *arg0, u8 *arg1);
s32 func_000054FC(const char *s, s32 max);
void func_00005850(void);
s32 func_000058DC(u8 *arg0);
s32 func_00005DBC(const char *s1, const char *s2);
void func_00006080(u8 *arg0, u8 *arg1);
void func_000065F8(u8 *arg0, u8 *arg1);
s32 func_00006620(void);
void func_00006C10(SceSysmemUidCB *root, char *rootName, SceSysmemUidCB *metaRoot, char *metaRootName);
s32 func_00006D84(SceSysmemUidCB *parent, SceSysmemUidCB *uidType, SceSysmemUidCB *metaUidType, char *namePtr, char *metaName, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut);
void *func_000070E0(const void *s, s32 c, s32 n);
s32 func_00007118(const char *s);
s32 func_00007A38(s32 arg0, s32 arg1);
#if FW_VERSION < 150
s32 func_00007AE4(u32 mode, u32 maskA, u32 maskB, volatile u32 *val);
#else
s32 func_00007AE4(u32 mode, u32 maskA, u32 maskB, u32 *val);
#endif
s32 func_00007F4C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00008160(void);
s32 func_00008284(void);
#if FW_VERSION < 150
s32 func_0000832C(void);
#else
s32 func_0000832C(s32 type);
#endif
#if FW_VERSION < 150
s32 func_000083B8(void);
#else
s32 func_000083B8(s32 type);
#endif
s32 func_00009498(void);
s32 func_00009554(void);
s32 func_00009610(SceSysmemPtrPair *arg0);
s32 func_0000A5D0(s32 arg0);
s32 func_0000A5FC(s32 arg0);
s32 func_0000A6B4(s32 arg0);
s32 func_0000AA28(s32 arg0, s32 arg1);
s32 func_0000AAD8(u32 bit, s32 set);
s32 func_0000AD04(s32 arg0, s32 arg1);
#if FW_VERSION == 152 || FW_VERSION == 151 || FW_VERSION == 150
s32 func_0000C524(SceSysmemPtrPair *arg0);
#endif
s32 func_0000C690(void);
void func_0000C88C(u8 *arg0, u8 *arg1, u32 arg2);
s32 func_0000C994(s32 arg0);
s32 func_0000E3C4(s32, s32);
M2C_UNK *get_ctype_table(void);
s32 memcmp(s32, s32, s32);
s32 memmove(s32, s32);
s32 obj_do_delete(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_doseNotRecognize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_isKindOf(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_isMemberOf(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_name(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_type(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_no_op(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
#if FW_VERSION < 150
s32 resumeIntr(s32);
#else
void resumeIntr(s32);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void *sceKernelAllocHeapMemory(SceUID id, u32 size);
#else
void sceKernelAllocHeapMemory(s32 arg0, s32 arg1);
#endif
void *sceKernelAllocHeapMemoryWithOption(SceUID id, u32 size, SceSysmemHeapAllocOption *opt);
SceUID sceKernelAllocPartitionMemory(s32 mpid, const char *name, s32 type, u32 size, u32 addr);
SceUID sceKernelAllocPartitionMemoryForUser(s32 mpid, const char *name, s32 type, u32 size, u32 addr);
s32 sceKernelApiEvaliationAddData(void);
s32 sceKernelApiEvaluationInit(void);
s32 sceKernelApiEvaluationReport(void);
void sceKernelAssert(s32 test, s32 lvl);
s32 sceKernelCallGcovFunction(void);
s32 sceKernelCallGprofFunction(void);
s32 sceKernelCallUIDFunction(SceUID id, s32 funcId, ...);
s32 sceKernelCallUIDObjCommonFunction(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 sceKernelCallUIDObjFunction(SceSysmemUidCB *uid, s32 funcId, ...);
s32 sceKernelCheckDebugHandler(void);
SceUID sceKernelCreateHeap(s32 mpid, u32 size, u32 flag, const char *name);
s32 sceKernelCreateUID(SceSysmemUidCB *type, const char *name, s32 attr, void **outUid);
s32 sceKernelCreateUIDtype(const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut);
s32 sceKernelCreateUIDtypeInherit(const char *parentName, const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut);
s32 sceKernelDebugEcho(void);
s32 sceKernelDebugEchoSet(s32 arg0);
s32 sceKernelDebugRead(s32 fd, void *data, s32 len);
s32 sceKernelDebugWrite(s32 fd, void *data, s32 len);
s32 sceKernelDeci2pReferOperations(void);
s32 sceKernelDeci2pRegisterOperations(s32 arg0);
s32 sceKernelDeleteHeap(SceUID id);
s32 sceKernelDeleteMemoryPartition(SceUID id);
s32 sceKernelDeleteUID(SceUID id);
s32 sceKernelDeleteUIDtype(SceSysmemUidCB *uidType);
s32 sceKernelDevkitVersion(void);
s32 sceKernelDipsw(u32 arg0);
s32 sceKernelDipswAll(void);
s32 sceKernelDipswClear(u32 arg0);
s32 sceKernelDipswCpTime(void);
u32 sceKernelDipswHigh32(void);
u32 sceKernelDipswLow32(void);
s32 sceKernelDipswSet(u32 arg0);
s32 sceKernelDispatchSuspendHandlers(s32 unk);
#if FW_VERSION >= 150 && FW_VERSION < 200
void sceKernelFillBlock64(void *dst, u32 val, u32 size);
#else
void *sceKernelFillBlock64(void *dst, s32 c, u32 size);
#endif
s32 sceKernelFillFreeBlock(s32 mpid, u32 c);
s32 sceKernelFreeHeapMemory(SceUID id, void *addr);
s32 sceKernelFreePartitionMemory(SceUID id);
s32 sceKernelGetAWeDramSaveAddr(void);
s32 sceKernelGetAllowReplaceUmd(s32 *arg0);
u32 sceKernelGetBlockHeadAddr(SceUID id);
u32 sceKernelGetBlockHeadAddrUser(SceUID id);
s32 sceKernelGetCompiledSdkVersion(void);
s32 sceKernelGetCompilerVersion(void);
s32 sceKernelGetDNAS(void);
SceKernelPutchar sceKernelGetDebugPutchar(void);
s32 sceKernelGetFilenameBlock(void);
M2C_UNK *sceKernelGetGameInfo(void);
SceUID sceKernelGetHeapIDfromVAddr(u32 addr);
SceSysmemUidCB *sceKernelGetHeapTypeCB(void);
s32 sceKernelGetInitialRandomValue(void);
s32 sceKernelGetMEeDramSaveAddr(void);
u32 sceKernelGetModel(void);
void sceKernelGetSysMemoryInfo(s32 mpid, u32 needsInit, SceSysMemoryInfo *info);
s32 sceKernelGetSystemStatus(void);
s32 sceKernelGetUIDcontrolBlock(SceUID id, SceSysmemUidCB **uidOut);
s32 sceKernelGetUIDcontrolBlockWithType(SceUID id, SceSysmemUidCB *type, SceSysmemUidCB **outUid);
s32 sceKernelGetUIDname(SceUID id, s32 len, char *out);
s32 sceKernelGetUIDtype(SceUID id);
s32 sceKernelGetUidManHeapID(void);
SceSysmemUidList *sceKernelGetUidmanCB(void);
s32 sceKernelGzipGetComment(s32 arg0);
s32 sceKernelGzipGetCompressedData(s32 arg0);
s32 sceKernelGzipGetInfo(s32, s32, s32, s32, s32, s32);
s32 sceKernelGzipGetName(s32 arg0);
s32 sceKernelHeapTotalFreeSize(SceUID id);
s32 sceKernelHoldUID(SceUID id0, SceUID id1);
s32 sceKernelIsDVDMode(void);
s32 sceKernelIsDevelopmentToolMode(void);
s32 sceKernelIsHold(SceSysmemUidCB *uid0, SceSysmemUidCB *uid1);
s32 sceKernelIsKindOf(SceSysmemUidCB *uid, SceSysmemUidCB *type);
s32 sceKernelIsRegisterSysEventHandler(SceSysEventHandler *handler);
s32 sceKernelIsUMDMode(void);
s32 sceKernelIsValidUserAccess(s32 arg0, s32 arg1, s32 arg2);
s32 sceKernelJointMemoryBlock(void);
s32 sceKernelLookupUIDFunction(SceSysmemUidCB *uid, s32 id, SceSysmemUidFunc *func, SceSysmemUidCB **parentUidWithFunc);
u32 sceKernelMaxFreeMemSize(void);
void sceKernelMemoryCloseSize(s32 arg0);
void sceKernelMemoryExtendSize(void);
void sceKernelMemoryShrinkSize(void);
s32 sceKernelPowerLock(s32 arg0);
s32 sceKernelPowerTick(s32 type);
s32 sceKernelPowerUnlock(s32 arg0);
u32 sceKernelQueryBlockSize(void *addr);
s32 sceKernelQueryMemoryBlockInfo(SceUID id, SceSysmemMemoryBlockInfo *info);
s32 sceKernelQueryMemoryPartitionInfo(s32 mpid, SceSysmemPartitionInfo *info);
SceSysEventHandler *sceKernelReferSysEventHandlers(void);
s32 sceKernelRegisterApiEvaluation(void);
void sceKernelRegisterAssertHandler(s32 arg0);
void sceKernelRegisterDebugPutchar(SceKernelPutchar arg0);
void sceKernelRegisterDebugPutcharByBootloader(SceKernelPutchar arg0);
s32 sceKernelRegisterDebugRead(s32 arg0);
s32 sceKernelRegisterDebugWrite(s32 arg0);
s32 sceKernelRegisterGetIdFunc(void *arg0);
void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1);
s32 sceKernelRegisterLibcRtcFunc(s32 arg0, s32 arg1, s32 arg2);
s32 sceKernelRegisterPowerHandlers(SceSysmemKdebugOps *arg0);
s32 sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param);
s32 sceKernelRegisterRtcFunc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param);
s32 sceKernelRegisterSysEventHandler(SceSysEventHandler *handler);
s32 sceKernelReleaseLibcRtcFunc(void);
s32 sceKernelReleaseUID(SceUID id0, SceUID id1);
s32 sceKernelRenameUID(SceUID id, const char *name);
s32 sceKernelResizeMemoryBlock(SceUID id, s32 leftShift, s32 rightShift);
SceUID sceKernelSearchUIDbyName(const char *name, SceUID typeId);
s32 sceKernelSeparateMemoryBlock(void);
s32 sceKernelSetGcovFunction(void);
s32 sceKernelSetGprofFunction(void);
#if FW_VERSION == 260
s32 sceKernelSetParamSfo(u8 *arg0, s32 arg1);
#endif
s32 sceKernelSetRebootKernel(s32 arg0);
s32 sceKernelSetSystemStatus(s32 arg0);
s32 sceKernelSetUmdData(u8 *arg0);
s32 sceKernelSizeLockMemoryBlock(SceUID id);
s32 sceKernelSm1ReferOperations(void);
s32 sceKernelSm1RegisterOperations(s32 arg0);
s32 sceKernelSysEventDispatch(s32 typeMask, s32 id, char *name, void *param, s32 *result, s32 breakNonzero, SceSysEventHandler **breakHandler);
void sceKernelSysMemDump(void);
void sceKernelSysMemDumpBlock(void);
u32 sceKernelSysMemMaxFreeMemSize(void);
u32 sceKernelSysMemMemSize(void);
s32 sceKernelSysMemRealMemorySize(void);
u32 sceKernelSysMemTotalFreeMemSize(void);
s32 sceKernelSysmemIsValidAccess(u32 addr, s32 size, s32 mode, s32 access);
u32 sceKernelTotalFreeMemSize(void);
SceSysmemUidCB *search_UIDObj_By_Name_With_Type(const char *name, SceSysmemUidCB *type);
SceSysmemUidCB *search_UidType_By_Name(const char *name);
u8 *strcpy(u8 *arg0, u8 *arg1);
void strncpy(u8 *arg0, u8 *arg1, u32 arg2);
s32 strnlen(const char *s, s32 max);
s32 suspendIntr(void);
void uidStrncpy(u8 *arg0, u8 *arg1, u32 arg2);
s32 uidStrnlen(const char *s, s32 max);
void wmemclear(void *dst, u32 size);

#endif
