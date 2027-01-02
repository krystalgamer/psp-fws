#ifndef SYSMEM_UART4_DECLS_H
#define SYSMEM_UART4_DECLS_H

#include "common.h"
#include "m2c_macros.h"


typedef struct SceSysmemBootInfo {
    u8 pad0[0x68];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
} SceSysmemBootInfo;

/* the power driver's hooks (sceKernelRegisterPowerHandlers; member names as in uOFW) */
typedef struct SceSysmemPowerOps {
    SceSize size;
    s32 (*tick)(s32 tickType);
    s32 (*lock)(s32 lockType);
    s32 (*unlock)(s32 lockType);
    s32 (*lockForUser)(s32 lockType);
    s32 (*unlockForUser)(s32 lockType);
    s32 (*rebootStart)(s32 arg);
    s32 (*memLock)(s32 lockType, void **addr, s32 *size);
    s32 (*memTryLock)(s32 lockType, void **addr, s32 *size);
    s32 (*memUnlock)(s32 lockType);
} SceSysmemPowerOps;

/* library entry table as in the module files (.lib.ent) */
typedef struct SceResidentLibraryEntryTable {
    const char *libName;        /* 0x0 */
    u16 version;                /* 0x4 */
    u16 attribute;              /* 0x6 */
    u8 len;                     /* 0x8 */
    u8 vStubCount;              /* 0x9 */
    u16 stubCount;              /* 0xA */
    u32 *entryTable;            /* 0xC */
} SceResidentLibraryEntryTable;

typedef struct SceSysmemPtrPair {
    SceResidentLibraryEntryTable *first;
    SceResidentLibraryEntryTable *second;
} SceSysmemPtrPair;

#define func_000070E0 memchr

#define func_00007118 strlen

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

/* __LINE__ of the original sysmem.c (assert / Kprintf messages), relative to 1.00 */
#define SYSMEM_C_LINE(n) ((n) + 2)

typedef s32 (*SceKernelKprintfHandler)(void *arg, const char *fmt, __builtin_va_list ap);
typedef s32 (*SceKernelDebugIoHandler)(s32 fd, void *data, s32 len);
typedef void (*SceKernelAssertHandler)(s32 unk);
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

typedef struct {
    u32 size; /* 0x0 */
    u32 align; /* 0x4 */
} SceSysmemHeapAllocOption;

typedef struct SceSysmemLink {
    struct SceSysmemLink *next; /* 0x0 */
    struct SceSysmemLink *prev; /* 0x4 */
} SceSysmemLink;
typedef struct {
    SceSysmemLink hold0; /* 0x00 */
    SceSysmemLink hold1; /* 0x08 */
    s32 count1; /* 0x10 */
    s32 count2; /* 0x14 */
} SceSysmemHoldHead; /* 0x18 */
typedef struct {
    SceSysmemLink hold0; /* 0x00 */
    SceSysmemLink hold1; /* 0x08 */
    struct SceSysmemUidCB *uid1; /* 0x10 */
    struct SceSysmemUidCB *uid0; /* 0x14 */
} SceSysmemHoldElement; /* 0x18 */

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

typedef struct SceSysmemSeg {
    struct SceSysmemSeg *next; /* 0x0 */
    u32 used : 1;
    u32 offset : 31; /* from the partition start, in 0x100 units */
    u32 isProtected : 1;
    u32 sizeLocked : 1;
    u32 size : 30; /* in 0x100 units */
} SceSysmemSeg; /* 1.00: 12 bytes */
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
    unsigned long ctlBlkCount; /* 0x14 */
    volatile unsigned long unk18; /* 0x18 */
} SceSysmemMemoryPartition; /* 1.00: 0x1C (UID data) */
typedef struct {
    u32 size; /* 0x0 */
    u32 startAddr; /* 0x4 */
    u32 memSize; /* 0x8 */
    u32 attr; /* 0xC */
} SceSysmemPartitionInfo;

typedef struct {
    u32 info; /* 0x0: segment count (init) or segment address */
    u32 size; /* 0x4: bit 0 = free, bit 1 = control block */
    u32 gen; /* 0x8: partition unk18 at init */
    SceSysmemSeg *curSeg; /* 0xC */
} SceSysMemoryInfo;

typedef struct {
    s32 (*handler)(s32 unk, void *param); /* 0x0 */
    s32 gp; /* 0x4 */
    void *param; /* 0x8 */
} SceSysmemSuspendHandler;

struct Unk_func_000017D8_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000017E0_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00004A60_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct SceSysmemUidLookupFunc;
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

typedef struct {
    SceSysmemUidCB *root; /* 0x0 */
    SceSysmemUidCB *metaRoot; /* 0x4 */
    SceSysmemUidCB *basic; /* 0x8 */
    s32 count; /* 0xC */
} SceSysmemUidList;

typedef s32 (*SceSysmemUidFunc)(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
typedef struct SceSysmemUidLookupFunc {
    s32 id;
    SceSysmemUidFunc func;
} SceSysmemUidLookupFunc;

#define UID_LINK_TO_CB(l) ((SceSysmemUidCB *)(l))
#define UIDCB(id) ((SceSysmemUidCB *)(0x88000000 | (((u32)(id) >> 7) << 2)))
#define UID_CB_TO_DATA(uid, typeStruct, type) ((type *)((u8 *)(uid) + (typeStruct)->size * 4))

/* the module's export entries */
extern SceResidentLibraryEntryTable D_000093E4;
extern SceResidentLibraryEntryTable D_000093F4;
extern SceResidentLibraryEntryTable D_00009404;
extern SceResidentLibraryEntryTable D_00009414;
extern SceResidentLibraryEntryTable D_00009424;
extern SceResidentLibraryEntryTable D_00009434;
extern char s_heapAssertFmt[];
extern char s_heapFile[];
extern char s_heapInitName[];
extern char s_partitionFile[];
extern char s_partitionAssertFmt[];
extern char s_partitionAddrFmt[];
extern char s_blockAssertFmt[];
extern char s_blockFile[];
extern char s_blockInitName[];
extern SceSysmemUidLookupFunc D_0000AE50[];
extern SceSysmemUidLookupFunc D_0000AEA8[];
extern SceSysmemUidLookupFunc D_0000AEB8[];
extern s32 g_debugEcho;
extern SceSysmemPowerOps *g_powerOps;
extern SceKernelPutchar D_0000B3EC;
extern u32 g_dipsw;
extern s32 g_dipswCpTime;
extern s32 g_sm1Ops;
extern s32 g_deci2pOps;
extern s32 D_0000B448;
extern u32 D_0000B4B8[11];
extern char D_0000A748[];
extern SceSysmemHeap EHeap4UID;
extern s32 HeapCBUid;
extern SceSysmemUidLookupFunc g_HeapFuncs[];
extern SceSysmemUidCB *g_HeapType;
extern SceSysmemUidLookupFunc g_MemBlockFuncs[];
extern SceSysmemUidCB *g_MemBlockType;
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
    u32 unk38[2]; /* 0x38 */
    u32 unk40; /* 0x40 */
} SceSysmemMemInfo100;
extern SceSysmemMemInfo100 g_MemInfo_memAddr;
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
s32 FreeSceUIDHoldElement(void *ptr);
s32 FreeSceUIDHoldHead(void *ptr);
s32 FreeSceUIDnamestr(void *ptr);
s32 FreeSceUIDobjectCB(void *ptr);
s32 FreeSceUIDtypeCB(void *ptr);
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
s32 sceKernelQueryMemoryInfo(u32 addr, SceUID *partId, SceUID *blockId);
u32 SysMemForKernel_9697CD32(s32 mpid);
u32 SysMemForKernel_E6581468(s32 mpid);
void sceKernelTotalFreeMemSize(void);
void sceKernelMaxFreeMemSize(void);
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
s32 func_00000DD0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000EA0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000F14(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000E18(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00000F64(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00001644(void);
s32 func_00001650(void);
s32 func_0000165C(void);
s32 func_00001A80(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00001AE4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00001B6C(SceSysmemMemoryPartition *part);
s32 func_00001B74(SceSysmemMemoryPartition *part);
s32 func_00001B7C(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
u32 func_00001CC0(SceUID id);
u32 func_00001D10(SceUID id);
SceUID func_00001D60(u32 addr);
SceUID func_00001DC8(u32 addr);
void *func_00001EAC(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr);
void func_00002EC4(SceSysmemMemoryPartition *part, u32 addr);
void *func_000031E4(SceSysmemMemoryPartition *part, s32 type, u32 size, u32 addr);
void func_00003BC4(SceSysmemMemoryPartition *part);
s32 func_00003D50(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00003ED4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00003F14(SceUID id);
u32 func_00003FBC(SceUID id);
s32 func_000041A8(SceSysmemLowheap *lowh, void *addr);
s32 func_00003D08(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_0000435C(SceSysmemLowheap *lowh);
void func_0000437C(void);
void func_000043DC(void);
s32 func_00003DE0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00003E20(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00003E58(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00003E98(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
void func_00004004(SceSysmemLowheap *lowh, u32 size);
s32 func_00004334(SceSysmemLowheap *lowh);
s32 func_00005DBC(const char *s1, const char *s2);
void func_00006080(char *dst, const char *src);
void func_000068B0(char *dst, const char *src);
s32 func_000068D8(void);
void *func_000070E0(const void *s, s32 c, s32 n);
s32 func_00007118(const char *s);
s32 func_00007D34(s32 dipsw, s32 cpTime);
s32 func_00006870(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 func_00006BA8(void);
s32 func_00006C30(s32 lockType);
s32 func_00006CA0(s32 lockType);
s32 func_00008190(void);
s32 func_0000824C(void);
s32 func_00008308(SceSysmemPtrPair *ents);
s32 func_000092D4(s32 addr);
s32 func_00009300(s32 addr);
s32 func_000093B8(s32 value);
s32 obj_do_delete(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_doseNotRecognize(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_isKindOf(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_isMemberOf(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_name(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_do_type(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 obj_no_op(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 resumeIntr(s32);
void *sceKernelAllocHeapMemory(SceUID heapId, SceSize size);
void *sceKernelAllocHeapMemoryWithOption(SceUID id, u32 size, SceSysmemHeapAllocOption *opt);
SceUID sceKernelAllocPartitionMemory(s32 mpid, const char *name, s32 type, u32 size, u32 addr);
SceUID sceKernelAllocPartitionMemoryForUser(s32 mpid, const char *name, s32 type, u32 size, u32 addr);
void sceKernelAssert(s32 test, s32 lvl);
s32 sceKernelCallUIDFunction(SceUID id, s32 funcId, ...);
s32 sceKernelCallUIDObjCommonFunction(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap);
s32 sceKernelCallUIDObjFunction(SceSysmemUidCB *uid, s32 funcId, ...);
SceUID sceKernelCreateHeap(s32 mpid, u32 size, u32 flag, const char *name);
s32 sceKernelCreateUID(SceSysmemUidCB *type, const char *name, s32 attr, SceSysmemUidCB **outUid);
s32 sceKernelCreateUIDtype(const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut);
s32 sceKernelCreateUIDtypeInherit(const char *parentName, const char *name, s32 size, SceSysmemUidLookupFunc *funcTable, SceSysmemUidLookupFunc *metaFuncTable, SceSysmemUidCB **uidTypeOut);
s32 sceKernelDebugEcho(void);
s32 sceKernelDebugEchoSet(s32 echo);
s32 sceKernelDebugRead(s32 fd, void *data, s32 len);
s32 sceKernelDebugWrite(s32 fd, void *data, s32 len);
s32 sceKernelDeci2pReferOperations(void);
s32 sceKernelDeci2pRegisterOperations(s32 ops);
s32 sceKernelDeleteHeap(SceUID id);
s32 sceKernelDeleteMemoryPartition(SceUID id);
s32 sceKernelDeleteUID(SceUID id);
s32 sceKernelDeleteUIDtype(SceSysmemUidCB *uidType);
s32 sceKernelDevkitVersion(void);
s32 sceKernelDipsw(u32 no);
s32 sceKernelDipswAll(void);
s32 sceKernelDipswCpTime(void);
s32 sceKernelDipswSet(u32 no);
s32 sceKernelDispatchSuspendHandlers(s32 unk);
s32 sceKernelFillFreeBlock(s32 mpid, u32 c);
s32 sceKernelFreeHeapMemory(SceUID id, void *addr);
s32 sceKernelFreePartitionMemory(SceUID id);
s32 sceKernelGetAWeDramSaveAddr(void);
u32 sceKernelGetBlockHeadAddr(SceUID id);
SceKernelPutchar sceKernelGetDebugPutchar(void);
SceUID sceKernelGetHeapIDfromVAddr(u32 addr);
SceSysmemUidCB *sceKernelGetHeapTypeCB(void);
s32 sceKernelGetMEeDramSaveAddr(void);
void sceKernelGetSysMemoryInfo(s32 mpid, u32 needsInit, SceSysMemoryInfo *info);
s32 sceKernelGetUIDcontrolBlock(SceUID id, SceSysmemUidCB **uidOut);
s32 sceKernelGetUIDcontrolBlockWithType(SceUID id, SceSysmemUidCB *type, SceSysmemUidCB **outUid);
s32 sceKernelGetUIDname(SceUID id, s32 len, char *out);
s32 sceKernelGetUIDtype(SceUID id);
s32 sceKernelGetUidManHeapID(void);
s32 sceKernelHeapTotalFreeSize(SceUID id);
s32 sceKernelHoldUID(SceUID id0, SceUID id1);
s32 sceKernelIsHold(SceSysmemUidCB *uid0, SceSysmemUidCB *uid1);
s32 sceKernelIsKindOf(SceSysmemUidCB *uid, SceSysmemUidCB *type);
s32 sceKernelIsRegisterSysEventHandler(SceSysEventHandler *handler);
s32 sceKernelJointMemoryBlock(void);
s32 sceKernelLookupUIDFunction(SceSysmemUidCB *uid, s32 id, SceSysmemUidFunc *func, SceSysmemUidCB **parentUidWithFunc);
s32 sceKernelPowerLock(s32 lockType);
s32 sceKernelPowerTick(s32 type);
s32 sceKernelPowerUnlock(s32 lockType);
u32 sceKernelQueryBlockSize(void *addr);
s32 sceKernelQueryMemoryBlockInfo(SceUID id, SceSysmemMemoryBlockInfo *info);
s32 sceKernelQueryMemoryPartitionInfo(s32 mpid, SceSysmemPartitionInfo *info);
SceSysEventHandler *sceKernelReferSysEventHandlers(void);
void sceKernelRegisterAssertHandler(SceKernelAssertHandler handler);
void sceKernelRegisterDebugPutchar(SceKernelPutchar putchar);
s32 sceKernelRegisterDebugRead(SceKernelDebugIoHandler handler);
s32 sceKernelRegisterDebugWrite(SceKernelDebugIoHandler handler);
void sceKernelRegisterKprintfHandler(SceKernelKprintfHandler handler, void *arg);
s32 sceKernelRegisterPowerHandlers(SceSysmemPowerOps *ops);
s32 sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param);
s32 sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param);
s32 sceKernelRegisterSysEventHandler(SceSysEventHandler *handler);
s32 sceKernelReleaseUID(SceUID id0, SceUID id1);
s32 sceKernelRenameUID(SceUID id, const char *name);
s32 sceKernelResizeMemoryBlock(SceUID id, s32 leftShift, s32 rightShift);
SceUID sceKernelSearchUIDbyName(const char *name, SceUID typeId);
s32 sceKernelSeparateMemoryBlock(void);
s32 sceKernelSizeLockMemoryBlock(SceUID id);
s32 sceKernelSm1ReferOperations(void);
s32 sceKernelSm1RegisterOperations(s32 ops);
s32 sceKernelSysEventDispatch(s32 typeMask, s32 id, char *name, void *param, s32 *result, s32 breakNonzero, SceSysEventHandler **breakHandler);
u32 sceKernelSysMemMaxFreeMemSize(void);
u32 sceKernelSysMemMemSize(void);
u32 sceKernelSysMemTotalFreeMemSize(void);
SceSysmemUidCB *search_UIDObj_By_Name_With_Type(const char *name, SceSysmemUidCB *type);
SceSysmemUidCB *search_UidType_By_Name(const char *name);
s32 suspendIntr(void);
void uidStrncpy(char *dst, const char *src, u32 max);
s32 uidStrnlen(const char *s, s32 max);
void wmemclear(void *dst, u32 size);

#endif
