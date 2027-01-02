/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -Os -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -Os -frename-registers -mext */
/* cflags[100-103]: -O2 */
/* cflags[150,201]: -O2 -frename-registers */
/* cflags[151,152]: -O2 -frename-registers -mext */ /* compiler-generated ext, e.g. sceKernelApplyElfRelSection */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "likely.h"
#include "loadcore_decls.h"

/* SCE assert helper (loadcore.c): the inlined __FILE__/__FUNCTION__ arguments end up in
   callee-saved registers loaded in the prologue. */

#if FW_VERSION == 152
extern char D_00006A40[];
extern char D_00006A60[];
extern char D_00006A6C[];
#define LC_ASSERT_FMT D_00006A40
#define LC_FILE D_00006A60
#define LC_INIT "LoadCoreInit"
#else
#define LC_ASSERT_FMT D_000065E4
extern char D_000068A0[];
extern char D_000068AC[];
#if FW_VERSION == 151
#define LC_FILE D_000068A0
#else
#define LC_FILE D_00006604
#endif
#define LC_INIT D_000068AC
#endif

static inline void loadcoreAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(LC_ASSERT_FMT, file, func, line);
        sceKernelAssert(ok, 0);
    }
}

/* module.c has its own copy of the format string */
static inline void moduleAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf("Assertion failed at %s:%s:%04d\n", file, func, line);
        sceKernelAssert(ok, 0);
    }
}

#if FW_VERSION < 201
s32 func_00000000(void) {
    s32 i;

    g_LoadCoreLibEntries[0].next = NULL;
    for (i = 1; i < 30; i++)
        g_LoadCoreLibEntries[i].next = &g_LoadCoreLibEntries[i - 1];
    g_FreeLibEnt = &g_LoadCoreLibEntries[29];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_00000000);
#endif

#if FW_VERSION < 150
SceResidentLibrary *func_00000048(void) {
    SceResidentLibrary *lib;

    if (g_FreeLibEnt != NULL) {
        lib = g_FreeLibEnt;
        g_FreeLibEnt = lib->next;
        lib->next = NULL;
    } else {
        lib = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceResidentLibrary));
    }
    return lib;
}
#endif

#if FW_VERSION == 151
SceResidentLibrary *func_00000048(void) {
    SceResidentLibrary *lib;

    if (g_FreeLibEnt != NULL) {
        lib = g_FreeLibEnt;
        g_FreeLibEnt = lib->next;
        lib->next = NULL;
    } else {
        lib = sceKernelAllocHeapMemory(func_000020A0(), sizeof(SceResidentLibrary));
    }
    return lib;
}
#endif

#if FW_VERSION == 150
SceResidentLibrary *func_00000048(void) {
    SceResidentLibrary *lib;

    if (g_FreeLibEnt != NULL) {
        lib = g_FreeLibEnt;
        g_FreeLibEnt = lib->next;
        lib->next = NULL;
    } else {
        lib = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceResidentLibrary));
    }
    return lib;
}
#endif

#if FW_VERSION == 152
SceResidentLibrary *func_00000048(void) {
    SceResidentLibrary *lib;

    if (g_FreeLibEnt != NULL) {
        lib = g_FreeLibEnt;
        g_FreeLibEnt = lib->next;
        lib->next = NULL;
    } else {
        lib = sceKernelAllocHeapMemory(func_00000B4C(), sizeof(SceResidentLibrary));
    }
    return lib;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/loadcore", func_00000048);
#endif

#if FW_VERSION < 150
SceResidentLibrary *func_00000098(SceResidentLibrary *lib) {
    if (lib >= &g_LoadCoreLibEntries[0] && lib < &g_LoadCoreLibEntries[30]) {
        lib->next = g_FreeLibEnt;
        g_FreeLibEnt = lib;
        return lib;
    }
    sceKernelFreeHeapMemory(func_00000C08(), lib);
    return g_FreeLibEnt;
}
#endif

#if FW_VERSION == 151
SceResidentLibrary *func_00000098(SceResidentLibrary *lib) {
    if (lib >= &g_LoadCoreLibEntries[0] && lib < &g_LoadCoreLibEntries[30]) {
        lib->next = g_FreeLibEnt;
        g_FreeLibEnt = lib;
        return lib;
    }
    sceKernelFreeHeapMemory(func_000020A0(), lib);
    return g_FreeLibEnt;
}
#endif

#if FW_VERSION == 150
SceResidentLibrary *func_00000098(SceResidentLibrary *lib) {
    if (lib >= &g_LoadCoreLibEntries[0] && lib < &g_LoadCoreLibEntries[30]) {
        lib->next = g_FreeLibEnt;
        g_FreeLibEnt = lib;
        return lib;
    }
    sceKernelFreeHeapMemory(func_00000C08(), lib);
    return g_FreeLibEnt;
}
#endif

#if FW_VERSION == 152
SceResidentLibrary *func_00000098(SceResidentLibrary *lib) {
    if (lib->unk2C & 1) {
        sceKernelFreeHeapMemory(func_00000B4C(), (void *)lib->nameCopy);
        lib->unk2C &= ~1;
    }
    if (lib >= &g_LoadCoreLibEntries[0] && lib < &g_LoadCoreLibEntries[30]) {
        lib->next = g_FreeLibEnt;
        g_FreeLibEnt = lib;
        return lib;
    }
    sceKernelFreeHeapMemory(func_00000B4C(), lib);
    return g_FreeLibEnt;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00000098);
#endif

#if FW_VERSION < 201
s32 func_0000010C(void) {
    s32 i;

    g_LoadCoreLibStubs[0].freeNext = NULL;
    for (i = 1; i < 90; i++)
        g_LoadCoreLibStubs[i].freeNext = &g_LoadCoreLibStubs[i - 1];
    g_FreeLibStub = &g_LoadCoreLibStubs[89];
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/loadcore", func_0000010C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_000000A0);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/loadcore", func_00000154);
#endif

#if FW_VERSION < 150
SceStubLibrary *func_0000019C(void) {
    SceStubLibrary *stub;

    if (g_FreeLibStub != NULL) {
        stub = g_FreeLibStub;
        g_FreeLibStub = stub->freeNext;
    } else {
        stub = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceStubLibrary));
    }
    return stub;
}
#endif

#if FW_VERSION == 151
SceStubLibrary *func_0000019C(void) {
    SceStubLibrary *stub;

    if (g_FreeLibStub != NULL) {
        stub = g_FreeLibStub;
        g_FreeLibStub = stub->freeNext;
    } else {
        stub = sceKernelAllocHeapMemory(func_000020A0(), sizeof(SceStubLibrary));
    }
    return stub;
}
#endif

#if FW_VERSION == 150
SceStubLibrary *func_0000019C(void) {
    SceStubLibrary *stub;

    if (g_FreeLibStub != NULL) {
        stub = g_FreeLibStub;
        g_FreeLibStub = stub->freeNext;
    } else {
        stub = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceStubLibrary));
    }
    return stub;
}
#endif

#if FW_VERSION == 152
SceStubLibrary *func_0000019C(void) {
    SceStubLibrary *stub;

    if (g_FreeLibStub != NULL) {
        stub = g_FreeLibStub;
        g_FreeLibStub = stub->freeNext;
    } else {
        stub = sceKernelAllocHeapMemory(func_00000B4C(), sizeof(SceStubLibrary));
    }
    return stub;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/loadcore", func_0000019C);
#endif

#if FW_VERSION < 150
SceStubLibrary *func_000001A0(SceStubLibrary *stub) {
    if (stub >= &g_LoadCoreLibStubs[0] && stub < &g_LoadCoreLibStubs[90]) {
        stub->freeNext = g_FreeLibStub;
        g_FreeLibStub = stub;
        return stub;
    }
    sceKernelFreeHeapMemory(func_00000C08(), stub);
    return g_FreeLibStub;
}

s32 func_00000214(void) {
    s32 i;

    Kprintf("systable.c:%s:()\n", "InitSysEntTable");
    initialSysEntTable[0].next = NULL;
    for (i = 1; i < 60; i++)
        initialSysEntTable[i].next = &initialSysEntTable[i - 1];
    D_00007268 = &initialSysEntTable[59];
    return 0;
}

SceSysCallEntryTable *func_00000280(void) {
    SceSysCallEntryTable *ent;

    if (D_00007268 != NULL) {
        ent = D_00007268;
        D_00007268 = ent->next;
    } else {
        ent = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceSysCallEntryTable));
    }
    return ent;
}

SceSysCallEntryTable *func_000002CC(SceSysCallEntryTable *p) {
    if (p >= &initialSysEntTable[0] && p < &initialSysEntTable[60]) {
        p->next = D_00007268;
        D_00007268 = p;
        return p;
    }
    sceKernelFreeHeapMemory(func_00000C08(), p);
    return D_00007268;
}
#endif

#if FW_VERSION == 151
SceStubLibrary *func_000001A0(SceStubLibrary *stub) {
    if (stub >= &g_LoadCoreLibStubs[0] && stub < &g_LoadCoreLibStubs[90]) {
        stub->freeNext = g_FreeLibStub;
        g_FreeLibStub = stub;
        return stub;
    }
    sceKernelFreeHeapMemory(func_000020A0(), stub);
    return g_FreeLibStub;
}
#endif

#if FW_VERSION == 150
SceStubLibrary *func_000001A0(SceStubLibrary *stub) {
    if (stub >= &g_LoadCoreLibStubs[0] && stub < &g_LoadCoreLibStubs[90]) {
        stub->freeNext = g_FreeLibStub;
        g_FreeLibStub = stub;
        return stub;
    }
    sceKernelFreeHeapMemory(func_00000C08(), stub);
    return g_FreeLibStub;
}
#endif

#if FW_VERSION == 152
SceStubLibrary *func_000001A0(SceStubLibrary *stub) {
    if (stub->unk30 & 1) {
        sceKernelFreeHeapMemory(func_00000B4C(), (void *)stub->nameCopy);
        stub->unk30 &= ~1;
    }
    if (stub >= &g_LoadCoreLibStubs[0] && stub < &g_LoadCoreLibStubs[90]) {
        stub->freeNext = g_FreeLibStub;
        g_FreeLibStub = stub;
        return stub;
    }
    sceKernelFreeHeapMemory(func_00000B4C(), stub);
    return g_FreeLibStub;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000002CC);

INCLUDE_ASM("nonmatchings/loadcore", func_00000214);
#endif

#if FW_VERSION == 150
static inline SceSysCallEntryTable *allocSysEnt(void) {
    SceSysCallEntryTable *ent;

    if (g_freeSysEnt != NULL) {
        ent = g_freeSysEnt;
        g_freeSysEnt = ent->next;
    } else {
        ent = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceSysCallEntryTable));
    }
    return ent;
}
#endif

#if FW_VERSION == 151
static inline SceSysCallEntryTable *allocSysEnt(void) {
    SceSysCallEntryTable *ent;

    if (g_freeSysEnt != NULL) {
        ent = g_freeSysEnt;
        g_freeSysEnt = ent->next;
    } else {
        ent = sceKernelAllocHeapMemory(func_000020A0(), sizeof(SceSysCallEntryTable));
    }
    return ent;
}
#endif

#if FW_VERSION == 152
static inline SceSysCallEntryTable *allocSysEnt(void) {
    SceSysCallEntryTable *ent;

    if (g_freeSysEnt != NULL) {
        ent = g_freeSysEnt;
        g_freeSysEnt = ent->next;
    } else {
        ent = sceKernelAllocHeapMemory(func_00000B4C(), sizeof(SceSysCallEntryTable));
    }
    return ent;
}

#define SYSTABLE_HEAP() func_00000B4C()
#endif

#if FW_VERSION == 151
#define SYSTABLE_HEAP() func_000020A0()
#endif

#if FW_VERSION == 150
#define SYSTABLE_HEAP() func_00000C08()
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00000370(u32 seed, SceSyscallTable **syscallTable) {
    s32 i;
    s32 status;
    SceSyscallTable *tbl;

    tbl = sceKernelAllocHeapMemory(SYSTABLE_HEAP(), sizeof(SceSyscallTable));
    if (tbl == NULL) {
        Kprintf("systable.c:%s:No Heap Memory\n", "SyscallTableInit");
        return 0x80020001;
    }
    tbl->next = NULL;
    tbl->seed = seed << 2;
    tbl->funcTableSize = (seed << 2) + 0x3FFC;
    tbl->tableSize = sizeof(SceSyscallTable);
    for (i = 0; i < 4096; i++)
        tbl->syscalls[i] = (void (*)())func_00000340;
    g_pSysEntControl = allocSysEnt();
    g_pSysEntControl->inUse = 0;
    g_pSysEntControl->numEntries = 0x1000;
    g_pSysEntControl->startAddr = 0;
    g_pSysEntControl->next = NULL;
    status = sceKernelRegisterSystemCallTable(tbl);
    if (status != 0) {
        Kprintf("systable.c:%s:sceKernelRegisterSystemCallTable failed: 0x%X\n", "SyscallTableInit", status);
        sceKernelFreeHeapMemory(SYSTABLE_HEAP(), tbl);
        return status;
    }
    *syscallTable = tbl;
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00000370(u32 seed, SceSyscallTable **syscallTable) {
    s32 i;
    s32 status;
    SceSyscallTable *tbl;

    tbl = sceKernelAllocHeapMemory(SYSTABLE_HEAP(), sizeof(SceSyscallTable));
    if (tbl == NULL) {
        Kprintf("systable.c:%s:No Heap Memory\n", "SyscallTableInit");
        return 0x80020001;
    }
    tbl->next = NULL;
    tbl->seed = seed << 2;
    tbl->funcTableSize = (seed << 2) + 0x3FFC;
    tbl->tableSize = sizeof(SceSyscallTable);
    for (i = 0; i < 4096; i++)
        tbl->syscalls[i] = (void (*)())func_00000340;
    g_pSysEntControl = allocSysEnt();
    g_pSysEntControl->inUse = 0;
    g_pSysEntControl->numEntries = 0x1000;
    g_pSysEntControl->startAddr = 0;
    g_pSysEntControl->next = NULL;
    status = sceKernelRegisterSystemCallTable(tbl);
    if (status != 0) {
        Kprintf("systable.c:%s:sceKernelRegisterSystemCallTable failed: 0x%X\n", "SyscallTableInit", status);
        sceKernelFreeHeapMemory(SYSTABLE_HEAP(), tbl);
        return status;
    }
    *syscallTable = tbl;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000368(s32 numEntries) {
    SceSysCallEntryTable *cur;
    SceSysCallEntryTable *ent;

    for (cur = g_pSysEntControl; cur != NULL; cur = cur->next) {
        if ((cur->inUse & 1) == 0) {
            if (cur->numEntries == numEntries) {
                cur->inUse |= 1;
                return cur->startAddr;
            }
            if (cur->numEntries > numEntries) {
                ent = allocSysEnt();
                ent->inUse = 0;
                ent->startAddr = cur->startAddr + (u16)numEntries;
                ent->next = cur->next;
                ent->numEntries = cur->numEntries - numEntries;
                cur->inUse |= 1;
                cur->numEntries = numEntries;
                cur->next = ent;
                return cur->startAddr;
            }
        }
    }
    Kprintf("systable.c:%s:Automatic SyscallTable grow needed\n", "AllocSysTable");
    return 0x80020001;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00000368);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline void freeSysEnt(SceSysCallEntryTable *p) {
    if (p >= &initialSysEntTable[0] && p < &initialSysEntTable[60]) {
        p->next = g_freeSysEnt;
        g_freeSysEnt = p;
        return;
    }
    sceKernelFreeHeapMemory(SYSTABLE_HEAP(), p);
}

SceSysCallEntryTable *func_00000480(u32 addr) {
    SceSysCallEntryTable *cur;
    SceSysCallEntryTable *prev;
    SceSysCallEntryTable *next;

    prev = NULL;
    for (cur = g_pSysEntControl; cur != NULL; cur = cur->next) {
        if (cur->startAddr == addr)
            break;
        prev = cur;
    }
    if (cur == NULL) {
        Kprintf("systable.c:%s:Cannot found index %d\n", "FreeSysTable", addr);
        return NULL;
    }
    if ((cur->inUse & 1) == 0) {
        Kprintf("systable.c:%s:try to Release unused table: %d\n", "FreeSysTable", addr);
        return NULL;
    }
    cur->inUse &= ~1;
    if (prev != NULL && prev->inUse == 0) {
        prev->numEntries += cur->numEntries;
        prev->next = cur->next;
        freeSysEnt(cur);
        cur = prev;
    }
    next = cur->next;
    if (next == NULL || next->inUse != 0)
        return cur;
    cur->numEntries += next->numEntries;
    cur->next = next->next;
    freeSysEnt(next);
    return cur;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00000480);
#endif

#if FW_VERSION == 151
SceSysCallEntryTable *func_00000604(void) {
    SceSysCallEntryTable *ent;

    if (g_freeSysEnt != NULL) {
        ent = g_freeSysEnt;
        g_freeSysEnt = ent->next;
    } else {
        ent = sceKernelAllocHeapMemory(func_000020A0(), sizeof(SceSysCallEntryTable));
    }
    return ent;
}
#endif

#if FW_VERSION == 150
SceSysCallEntryTable *func_00000604(void) {
    SceSysCallEntryTable *ent;

    if (g_freeSysEnt != NULL) {
        ent = g_freeSysEnt;
        g_freeSysEnt = ent->next;
    } else {
        ent = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceSysCallEntryTable));
    }
    return ent;
}
#endif

#if FW_VERSION == 152
SceSysCallEntryTable *func_00000604(void) {
    SceSysCallEntryTable *ent;

    if (g_freeSysEnt != NULL) {
        ent = g_freeSysEnt;
        g_freeSysEnt = ent->next;
    } else {
        ent = sceKernelAllocHeapMemory(func_00000B4C(), sizeof(SceSysCallEntryTable));
    }
    return ent;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadcore", func_00000604);
#endif

#if FW_VERSION == 151
SceSysCallEntryTable *func_00000650(SceSysCallEntryTable *p) {
    if (p >= &initialSysEntTable[0] && p < &initialSysEntTable[60]) {
        p->next = g_freeSysEnt;
        g_freeSysEnt = p;
        return p;
    }
    sceKernelFreeHeapMemory(func_000020A0(), p);
    return g_freeSysEnt;
}
#endif

#if FW_VERSION == 150
SceSysCallEntryTable *func_00000650(SceSysCallEntryTable *p) {
    if (p >= &initialSysEntTable[0] && p < &initialSysEntTable[60]) {
        p->next = g_freeSysEnt;
        g_freeSysEnt = p;
        return p;
    }
    sceKernelFreeHeapMemory(func_00000C08(), p);
    return g_freeSysEnt;
}
#endif

#if FW_VERSION == 152
SceSysCallEntryTable *func_00000650(SceSysCallEntryTable *p) {
    if (p >= &initialSysEntTable[0] && p < &initialSysEntTable[60]) {
        p->next = g_freeSysEnt;
        g_freeSysEnt = p;
        return p;
    }
    sceKernelFreeHeapMemory(func_00000B4C(), p);
    return g_freeSysEnt;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadcore", func_00000650);
#endif

#if FW_VERSION < 282
s32 func_00000340(void) {
    Kprintf("systable.c:%s: is called.\n", "UndefSyscall");
    return 0x80020001;
}
#endif

#if FW_VERSION < 201
static inline u32 read_u32_unaligned(void *p) {
    u32 val;
    __asm__ volatile("lwr %0, 0(%1)\n\tlwl %0, 3(%1)" : "=&r"(val) : "r"(p) : "memory");
    return val;
}

static inline void write_u32_unaligned(void *p, u32 val) {
    __asm__ volatile("swr %0, 0(%1)\n\tswl %0, 3(%1)" : : "r"(val), "r"(p) : "memory");
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_00000674(s32 arg0, s32 arg1) {
    func_000008D0(arg0, arg1, 0);
}

void func_00000690(s32 arg0, s32 arg1) {
    func_000008D0(arg0, arg1, 1);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
void func_00000764(s32 arg0, s32 arg1, s32 arg2) {
    func_000008D0(arg0, arg1, 0, arg2);
}

void func_00000784(s32 arg0, s32 arg1) {
    func_000008D0(arg0, arg1, 1, 0);
}
#endif

#if FW_VERSION == 152
/* name inferred */
static inline s32 isUserAddr(void *p) {
    return ((u32)p >> 31) ^ 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
#if FW_VERSION < 152
s32 func_000008D0(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub, s32 arg2)
#else
s32 func_000008D0(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub, s32 arg2, s32 isUserStub)
#endif
{
    s32 nStub = stub->vStubCount;
    s32 nLib = lib->vStubCount;
    u32 *nids;
    u32 *addrs;
    struct { u32 *addr; u32 nid; } *vtab;
    s32 pass, i, j;

    if (nStub == 0)
        return 0;
    if (nLib < nStub)
        return 0x80020001;
    if (nLib == 0)
        return 0;
    if (stub->len < 6)
        return 0;
    nids = lib->entryTable;
    nids += lib->stubCount;
    addrs = nids + lib->stubCount + nLib;
    vtab = (void *)stub->vStubTable;
    for (pass = 0; pass < 2; pass++) {
        for (i = 0; i < nStub; i++) {
            for (j = 0; j < nLib; j++) {
                if (nids[j] == vtab[i].nid)
                    break;
            }
            if (j == nLib)
                return 0x80020001;
#if FW_VERSION == 152
            if (isUserStub != 0 && !isUserAddr(vtab[i].addr))
                return 0x80020001;
#endif
            if (pass == 1)
                func_000006AC(vtab[i].addr, addrs[j], arg2);
        }
    }
    return 0;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000008D0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000009A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
#if FW_VERSION >= 150 && FW_VERSION <= 152
/* adds (or, for unlink, subtracts) the address of an exported variable at every relocation of its stub */
void func_000006AC(u32 *relocs, u32 exportAddr, s32 unlink) {
    u32 base = (u32)relocs & 0xF0000000U;
    s32 i;
    s32 step;
    void *addr;

    for (i = 0; relocs[i] != 0; i += step) {
        s32 type = (s32)(relocs[i] >> 26);

        addr = (void *)(((relocs[i] & 0x03FFFFFFU) << 2) | base);
        step = 1;
        switch (type) {
        case 5: { /* R_MIPS_HI16 */
            u32 hi = read_u32_unaligned(addr) << 16;
            s32 j = i + 1;
            s32 lo;
            u32 val;

            while (relocs[j] != 0 && (s32)(relocs[j] >> 26) == 5) {
                addr = (void *)(((relocs[j] & 0x03FFFFFFU) << 2) | base);
                read_u32_unaligned(addr);
                j++;
                step++;
            }
            lo = (s16)read_u32_unaligned((void *)(((relocs[j] & 0x03FFFFFFU) << 2) | base));
            val = hi + lo;
            if (unlink != 0)
                val -= exportAddr;
            else
                val += exportAddr;
            val = __builtin_allegrex_ext((val >> 15) + 1, 1, 16);
            j = 0;
            if (step > 0) {
                do {
                    u32 w;

                    addr = (void *)(((relocs[i + j] & 0x03FFFFFFU) << 2) | base);
                    w = read_u32_unaligned(addr);
                    w = (w & 0xFFFF0000U) | val;
                    write_u32_unaligned(addr, w);
                    j++;
                } while (j < step);
            }
            break;
        }
        case 2: { /* R_MIPS_32 */
            u32 w = read_u32_unaligned(addr);

#if FW_VERSION == 150
            if (unlink != 0)
                w -= exportAddr;
            else
                w += exportAddr;
            write_u32_unaligned(addr, w);
#else
            if (unlink != 0)
                write_u32_unaligned(addr, w - exportAddr);
            else
                write_u32_unaligned(addr, w + exportAddr);
#endif
            break;
        }
        case 6: { /* R_MIPS_LO16 */
            u32 w = read_u32_unaligned(addr);
            s32 lo = (s16)w;

            if (unlink != 0)
                lo -= exportAddr;
            else
                lo += exportAddr;
            w = (w & 0xFFFF0000U) | (lo & 0xFFFF);
            write_u32_unaligned(addr, w);
            break;
        }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_000006AC);
#endif
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", module_bootstart);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/loadcore", func_00000E00);
#endif

#if FW_VERSION == 152
SceUID func_00000B4C(void) {
    if (g_loadCore.linkedLoadCoreStubs == 1) {
        if (g_loadCore.loadCoreHeapId <= 0) {
            g_loadCore.loadCoreHeapId = sceKernelCreateHeap(1, 0x1000, 1, D_00006A6C);
        }
    } else {
        Kprintf("loadcore.c:%s:Cannot allocate heap\n", "LoadCoreHeap");
        loadcoreAssert(0, D_00006A60, "LoadCoreHeap", 0x134);
    }
    return g_loadCore.loadCoreHeapId;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadcore", func_00000B4C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/loadcore", D_00006A40);

INCLUDE_RODATA("nonmatchings/loadcore", D_00006A60);

INCLUDE_RODATA("nonmatchings/loadcore", D_00006A6C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00000DC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
#if FW_VERSION >= 150 && FW_VERSION <= 152
#define LOADCORE_INIT_LINE ((FW_VERSION == 152) ? 0x1DD : 0x1A7)

s32 module_bootstart(SceSize argSize, SceLoadCoreBootArg *arg) {
    SceLoadCoreBootInfo100 *bootInfo;
    SceSysMemThreadConfig100 *threadConfig;
    SceModule *mod;
    s32 ret;
    u32 i;

    bootInfo = arg->bootInfo;
    threadConfig = arg->threadConfig;
    if (argSize != sizeof(*arg))
        Kprintf("illegal argSize %d\n", argSize);

    g_loadCore.registeredLibs = NULL;
    g_loadCore.unk4 = 0;
    g_loadCore.unk8 = 0x2000;
    g_loadCore.unkC = 0;
    g_loadCore.unLinkedStubLibs = NULL;
    g_loadCore.registeredMods = NULL;
    g_loadCore.regModCount = 0;
    g_loadCore.secModId = 0x10001;
    g_loadCore.bootCallBacks = NULL;
    g_loadCore.loadCoreHeapId = -1;
    g_loadCore.linkedLoadCoreStubs = 0;
    func_00000000();
    func_0000010C();
    if (threadConfig->unk64 != NULL)
        func_000039F4(threadConfig->unk64);
    for (i = 0; i < threadConfig->numKernelLibs; i++) {
        if (sceKernelRegisterLibrary(threadConfig->libs[i]) != 0)
            loadcoreAssert(0, LC_FILE, LC_INIT, LOADCORE_INIT_LINE);
    }
    if (sceKernelRegisterLibrary((s32)&loadCoreKernelLib) != 0)
        loadcoreAssert(0, LC_FILE, LC_INIT, LOADCORE_INIT_LINE + 6);
    ret = sceKernelLinkLibraryEntries(threadConfig->loadCoreImportsInfo, threadConfig->loadCoreImportsSize);
    g_loadCore.linkedLoadCoreStubs = 1;
    func_00004F84();
    mod = sceKernelCreateAssignModule(threadConfig->sysMemExecInfo);
    sceKernelRegisterModule(mod);
    mod = sceKernelCreateAssignModule(threadConfig->loadCoreExecInfo);
    sceKernelRegisterModule(mod);
    func_00002284(bootInfo, threadConfig);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", module_bootstart);
#endif
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/loadcore", D_000068A0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/loadcore", D_00006604);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadcore", D_000068AC);

INCLUDE_RODATA("nonmatchings/loadcore", D_000065E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION <= 152
#if FW_VERSION < 152
#define LC_STUB_NAME(stub) ((stub)->libName)
#define LC_REG_NAME(lib) ((lib)->libName)
#else
#define LC_STUB_NAME(stub) ((stub)->nameCopy)
#define LC_REG_NAME(lib) ((lib)->nameCopy)
#endif

static inline s32 residentNameCmp(SceResidentLibrary *a, SceResidentLibrary *b) {
    return func_00005338(LC_REG_NAME(a), LC_REG_NAME(b));
}

static inline s32 residentVersionCmp(SceResidentLibrary *a, SceResidentLibrary *b) {
    return a->version - b->version;
}

static inline s32 isSameLibrary(SceResidentLibrary *a, SceResidentLibrary *b) {
    if (b->unk20 != a->unk20)
        return 0;
    if (b->attribute & 2)
        return 1;
    return residentVersionCmp(a, b) == 0;
}

static inline s32 stubNameCmp(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return func_00005338(LC_STUB_NAME(stub), LC_REG_NAME(lib));
}

#if FW_VERSION < 152
static inline void setResidentLibrary(SceResidentLibrary *lib, SceResidentLibraryEntryTable *ent) {
    const char *libName;
    u32 *entryTable;
    u16 version, attribute, stubCount;
    u8 len, vStubCount;

    lib->libEntryTable = ent;
    libName = ent->libName;
    len = ent->len;
    vStubCount = ent->vStubCount;
    lib->libName = libName;
    lib->len = len;
    lib->vStubCount = vStubCount;
    version = ent->version;
    attribute = ent->attribute;
    stubCount = ent->stubCount;
    entryTable = ent->entryTable;
    lib->version = version;
    lib->attribute = attribute;
    lib->stubCount = stubCount;
    lib->entryTable = entryTable;
}
#endif

static inline void setNotYetSyscall(void) {
    s32 ret;

    g_syscallNotReady = sceKernelDipsw(30);
    if (g_syscallNotReady != 0) {
        if (sceKernelDipsw(21) == 1)
            g_syscallNotReady = 0;
    }
    ret = sceKernelSetPrimarySyscallHandler(21, func_00005C5C);
    if (ret < 0)
        Kprintf("loadcore.c:%s:sceKernelSetPrimarySyscallHandler failed 0x%08x\n", "SetNotYetSyscall", ret);
    func_000039F4(0);
}

s32 func_000014F8(SceResidentLibraryEntryTable *libEntryTable, s32 isUserLib) {
    SceResidentLibrary *nLib;
    SceResidentLibrary *curLib;
    SceStubLibrary *updatableStubLib;
    SceStubLibrary *curStub;
    SceStubLibrary *nextStub;
    SceStubLibrary **stubPtr;
    SceStubLibrary **unlinkedPtr;
    s32 intrState;
    s32 status;

    if (libEntryTable == NULL)
        return 0x8002013D;
    if (isUserLib != 0 && (libEntryTable->attribute & 0x4000))
        return 0x800200D1;
    intrState = func_0000665C();
    nLib = func_00000048();
#if FW_VERSION < 152
    setResidentLibrary(nLib, libEntryTable);
    nLib->unk20 = isUserLib;
#else
    if (func_00002350(nLib, libEntryTable, isUserLib) != 0) {
        func_00000098(nLib);
        return 0x80020001;
    }
#endif
    updatableStubLib = NULL;
    for (curLib = g_loadCore.registeredLibs; curLib != NULL; curLib = curLib->next) {
        if (residentNameCmp(nLib, curLib) == 0 && isSameLibrary(nLib, curLib) != 0) {
            if (residentVersionCmp(nLib, curLib) <= 0) {
#if FW_VERSION == 152
                func_00000098(nLib);
#endif
                func_00006688(intrState);
                Kprintf("loadcore.c:%s:SCE_KERNEL_ERROR_LIBRARY_FOUND\n", "doRegisterLibrary");
                Kprintf("loadcore.c:%s:lib 0x%p[%s]\n", "doRegisterLibrary", libEntryTable, libEntryTable->libName);
                return 0x8002013B;
            }
            stubPtr = &curLib->stubs;
            curStub = curLib->stubs;
            curLib->stubs = NULL;
            while (curStub != NULL) {
                nextStub = curStub->next;
                if ((curStub->status & 1) == 0) {
                    curStub->next = updatableStubLib;
                    updatableStubLib = curStub;
                } else {
                    *stubPtr = curStub;
                    stubPtr = &curStub->next;
                    curStub->next = NULL;
                }
                curStub = nextStub;
            }
        }
    }
    if (nLib->attribute & 0x4000) {
        s32 startAddr;
        s32 i;
        SceSyscallTable *table;

        if (g_loadCore.unk4 == 0) {
            status = func_00000370(g_loadCore.unk8, (void **)&g_loadCore.unk4);
            if (status < 0) {
#if FW_VERSION == 152
                func_00000098(nLib);
#endif
                Kprintf("loadcore.c:%s:SyscallTableInit failed: 0x%08x\n", "doRegisterLibrary", status);
                func_00006688(intrState);
                return status;
            }
        }
        table = (SceSyscallTable *)g_loadCore.unk4;
        startAddr = func_00000368(nLib->stubCount);
        nLib->unk1C = g_loadCore.unk8 + startAddr;
        if (startAddr < 0) {
#if FW_VERSION == 152
            func_00000098(nLib);
#endif
            Kprintf("loadcore.c:%s:AllocSysTable failed: 0x%x\n", "doRegisterLibrary", startAddr);
            func_00006688(intrState);
            return startAddr;
        }
        for (i = 0; i < nLib->stubCount; i++)
            ((u32 **)table->syscalls)[startAddr + i] = (u32 *)nLib->entryTable[nLib->stubCount + nLib->vStubCount + i];
    }
    unlinkedPtr = &g_loadCore.unLinkedStubLibs;
    while (*unlinkedPtr != NULL) {
        if (stubNameCmp(nLib, *unlinkedPtr) == 0 && (nLib->unk20 == 0 || (*unlinkedPtr)->unk28 != 0)) {
            SceStubLibrary *s = *unlinkedPtr;

            nextStub = s->next;
            s->next = updatableStubLib;
            updatableStubLib = *unlinkedPtr;
            *unlinkedPtr = nextStub;
        } else {
            unlinkedPtr = &(*unlinkedPtr)->next;
        }
    }
    nLib->stubs = NULL;
    while (updatableStubLib != NULL) {
        nextStub = updatableStubLib->next;
        func_00001138(updatableStubLib, nLib);
        if (func_00005338(LC_STUB_NAME(updatableStubLib), "memlmd") == 0)
            setNotYetSyscall();
        updatableStubLib->next = nLib->stubs;
        nLib->stubs = updatableStubLib;
        updatableStubLib = nextStub;
    }
    nLib->attribute &= ~1;
    nLib->next = g_loadCore.registeredLibs;
    g_loadCore.registeredLibs = nLib;
    func_00006688(intrState);
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_000014F8);
#endif

s32 sceKernelRegisterLibrary(s32 arg0) {
    return func_000014F8(arg0, 0);
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000014A0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/loadcore", func_0000145C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
#if FW_VERSION >= 150 && FW_VERSION <= 152
#if FW_VERSION < 152
#define UNLINK_STUB_VARS(lib, stub) func_00000690(lib, stub)
#else
#define UNLINK_STUB_VARS(lib, stub) func_00000784(lib, stub)
#endif

/* unlinked stubs trap into the undefined-syscall handler (syscall 0x15) */
static inline void breakStubs(SceStubLibrary *stub) {
    s32 i;

    for (i = 0; i < stub->stubCount; i++) {
        u32 *ent = &stub->stubTable[i * 2];

        ent[0] = 0x54C;
        ent[1] = 0;
    }
    stub->status &= ~2;
}

static inline void clearStubs(SceStubLibrary *stub) {
    s32 i;

    for (i = 0; i < stub->stubCount; i++) {
        u32 *ent = &stub->stubTable[i * 2];

        ent[0] = 0x03E00008;
        ent[1] = 0;
    }
}

s32 func_000010D4(SceResidentLibrary *lib, SceResidentLibrary *prev) {
    SceStubLibrary *stubs;

    if (lib->stubs != NULL) {
        SceStubLibrary **pp = &lib->stubs;
        SceStubLibrary *cur;

        while (*pp != NULL) {
            cur = *pp;
            if (cur->attribute & 8) {
                SceStubLibrary *next = cur->next;

                cur->next = g_loadCore.unLinkedStubLibs;
                g_loadCore.unLinkedStubLibs = *pp;
                breakStubs(*pp);
                UNLINK_STUB_VARS((s32)&lib->libName, (s32)&(*pp)->libName);
                *pp = next;
            } else {
                pp = &cur->next;
            }
        }
        if (lib->stubs != NULL) {
            Kprintf("loadcore.c:%s:SCE_KERNEL_ERROR_LIBRARY_INUSE\n", "ReleaseLibEntCB");
            return 0x8002013E;
        }
    }
    stubs = lib->stubs;
    prev->next = lib->next;
    lib->stubs = NULL;
    lib->next = NULL;
    if (lib->attribute & 0x4000)
        func_00000480(lib->unk1C - g_loadCore.unk8);
    func_00000098(lib);
    while (stubs != NULL) {
        SceStubLibrary *next = stubs->next;

        if (func_00002410(stubs) != 0) {
            clearStubs(stubs);
            stubs->status = (stubs->status & ~2) | 4;
            stubs->next = g_loadCore.unLinkedStubLibs->next;
            g_loadCore.unLinkedStubLibs->next = stubs;
        }
        stubs = next;
    }
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_000010D4);
#endif
#endif

#if FW_VERSION < 150
s32 func_00000370(u32 seed, SceSyscallTable **syscallTable) {
    s32 i;
    s32 status;
    SceSyscallTable *tbl;
    SceSysCallEntryTable *ent;

    tbl = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceSyscallTable));
    if (tbl == NULL) {
        Kprintf("systable.c:%s:No Heap Memory\n", "SyscallTableInit");
        return 0x80020001;
    }
    tbl->next = NULL;
    tbl->seed = seed << 2;
    tbl->funcTableSize = (seed << 2) + 0x3FFC;
    tbl->tableSize = sizeof(SceSyscallTable);
    for (i = 0; i < 4096; i++)
        tbl->syscalls[i] = (void (*)())func_00000340;
    ent = func_00000280();
    g_pSysEntControl = ent;
    ent->inUse = 0;
    ent->next = NULL;
    ent->startAddr = 0;
    ent->numEntries = 0x1000;
    status = sceKernelRegisterSystemCallTable(tbl);
    if (status != 0) {
        Kprintf("systable.c:%s:sceKernelRegisterSystemCallTable failed: 0x%X\n", "SyscallTableInit", status);
        sceKernelFreeHeapMemory(func_00000C08(), tbl);
        return status;
    }
    *syscallTable = tbl;
    return 0;
}

s32 func_00000488(s32 numEntries) {
    SceSysCallEntryTable *cur;
    SceSysCallEntryTable *ent;

    for (cur = g_pSysEntControl; cur != NULL; cur = cur->next) {
        if ((cur->inUse & 1) == 0) {
            if (cur->numEntries == numEntries) {
                cur->inUse |= 1;
                return cur->startAddr;
            }
            if (cur->numEntries > numEntries) {
                ent = func_00000280();
                ent->inUse = 0;
                ent->startAddr = cur->startAddr + (u16)numEntries;
                ent->next = cur->next;
                ent->numEntries = cur->numEntries - numEntries;
                cur->inUse |= 1;
                cur->numEntries = numEntries;
                cur->next = ent;
                return cur->startAddr;
            }
        }
    }
    Kprintf("systable.c:%s:Automatic SyscallTable grow needed\n", "AllocSysTable");
    return 0x80020001;
}

SceSysCallEntryTable *func_00000570(u32 addr) {
    SceSysCallEntryTable *cur;
    SceSysCallEntryTable *prev;
    SceSysCallEntryTable *next;

    prev = NULL;
    for (cur = g_pSysEntControl; cur != NULL; cur = cur->next) {
        if (cur->startAddr == addr)
            break;
        prev = cur;
    }
    if (cur == NULL) {
        Kprintf("systable.c:%s:Cannot found index %d\n", "FreeSysTable", addr);
        return NULL;
    }
    if ((cur->inUse & 1) == 0) {
        Kprintf("systable.c:%s:try to Release unused table: %d\n", "FreeSysTable", addr);
        return NULL;
    }
    cur->inUse &= ~1;
    if (prev != NULL && prev->inUse == 0) {
        prev->numEntries += cur->numEntries;
        prev->next = cur->next;
        func_000002CC(cur);
        cur = prev;
    }
    next = cur->next;
    if (next == NULL || next->inUse != 0)
        return cur;
    cur->numEntries += next->numEntries;
    cur->next = next->next;
    func_000002CC(next);
    return cur;
}
#endif

#if FW_VERSION < 150
void func_00000674(s32 arg0, s32 arg1) {
    func_000008D0(arg0, arg1, 0);
}

void func_00000690(s32 arg0, s32 arg1) {
    func_000008D0(arg0, arg1, 1);
}
#endif

#if FW_VERSION < 150
void func_000006AC(u32 *relocs, u32 exportAddr, s32 unlink) {
    u32 base = (u32)relocs & 0xF0000000U;
    s32 i;
    s32 step;
    void *addr;

    for (i = 0; relocs[i] != 0; i += step) {
        u32 entry = relocs[i];
        addr = (void *)(((entry & 0x03FFFFFFU) << 2) | base);
        {
            s32 type = (s32)(entry >> 26);
            step = 1;

            if (type == 5) {
                u32 hi = read_u32_unaligned(addr) << 16;
                s32 j = i + 1;
                s32 lo;
                u32 val;

                while (relocs[j] != 0 && (s32)(relocs[j] >> 26) == 5) {
                    addr = (void *)(((relocs[j] & 0x03FFFFFFU) << 2) | base);
                    read_u32_unaligned(addr);
                    j++;
                    step++;
                }
                lo = (s16)read_u32_unaligned((void *)(((relocs[j] & 0x03FFFFFFU) << 2) | base));
                val = hi + lo;
                if (unlink != 0) {
                    val -= exportAddr;
                } else {
                    val += exportAddr;
                }
                val = (((val >> 15) + 1) >> 1) & 0xFFFF;
                for (j = 0; j < step; j++) {
                    u32 w;
                    addr = (void *)(((relocs[i + j] & 0x03FFFFFFU) << 2) | base);
                    w = read_u32_unaligned(addr);
                    w = (w & 0xFFFF0000U) | val;
                    write_u32_unaligned(addr, w);
                }
            } else if (type < 6) {
                if (type == 2) {
                    u32 w = read_u32_unaligned(addr);
                    if (unlink != 0) {
                        w -= exportAddr;
                    } else {
                        w += exportAddr;
                    }
                    write_u32_unaligned(addr, w);
                }
            } else if (type == 6) {
                u32 w = read_u32_unaligned(addr);
                s32 lo = (s16)w;
                if (unlink != 0) {
                    lo -= exportAddr;
                } else {
                    lo += exportAddr;
                }
                w = (w & 0xFFFF0000U) | (lo & 0xFFFF);
                write_u32_unaligned(addr, w);
            }
        }
    }
}

s32 func_000008D0(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub, s32 arg2)
{
    s32 nStub = stub->vStubCount;
    s32 nLib = lib->vStubCount;
    u32 *nids;
    u32 *addrs;
    struct { u32 *addr; u32 nid; } *vtab;
    s32 pass, i, j;

    if (nStub == 0)
        return 0;
    if (nLib < nStub)
        return 0x80020001;
    if (nLib == 0)
        return 0;
    if (stub->len < 6)
        return 0;
    nids = lib->entryTable;
    nids += lib->stubCount;
    addrs = nids + lib->stubCount + nLib;
    vtab = (void *)stub->vStubTable;
    for (pass = 0; pass < 2; pass++) {
        for (i = 0; i < nStub; i++) {
            for (j = 0; j < nLib; j++) {
                if (nids[j] == vtab[i].nid)
                    break;
            }
            if (j == nLib)
                return 0x80020001;
            if (pass == 1)
                func_000006AC(vtab[i].addr, addrs[j], arg2);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00000A3C(void) {
    u32 f;
    s32 ret;

    ret = 0;
    if (g_loadCore.unk24 != NULL) {
        f = ((u32 *)g_loadCore.unk24)[2];
        if (f != 0)
            ret = ((s32 (*)(void))f)();
    }
    return ret;
}
#endif

#if FW_VERSION < 150
void func_00000A7C(u32 *src, u32 *dst, s32 n) {
    s32 i;

    for (i = n - 1; i >= 0; i--)
        dst[i] = src[i];
}

s32 func_00000AAC(SceResidentLibrary *a, SceResidentLibrary *b) {
    return func_00005338(a->libName, b->libName);
}

s32 func_00000ACC(SceResidentLibrary *a, SceResidentLibrary *b) {
    return a->version - b->version;
}

s32 func_00000ADC(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return lib->version - stub->version;
}

s32 func_00000AEC(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return func_00005338(stub->libName, lib->libName);
}

s32 func_00000B10(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return (lib->version >> 8) - (stub->version >> 8);
}

s32 func_00000B28(SceStubLibrary *list, SceStubLibrary *stub) {
    for (; list != NULL; list = list->next) {
        if (list->unk20 == stub->unk20)
            return 1;
    }
    return 0;
}

void func_00000B58(SceResidentLibrary *lib, SceResidentLibraryEntryTable *ent) {
    u32 *entryTable;
    const char *libName;
    u16 version, attribute, stubCount;
    u8 len, vStubCount;
    s32 once = 0; /* permuter: the do/while(once) splits the load and store blocks */

    lib->libEntryTable = ent;
    entryTable = ent->entryTable;
    libName = ent->libName;
    version = ent->version;
    attribute = ent->attribute;
    len = ent->len;
    vStubCount = ent->vStubCount;
    do {
        stubCount = ent->stubCount;
        lib->entryTable = entryTable;
        lib->libName = libName;
        lib->version = version;
        lib->attribute = attribute;
        lib->len = len;
    } while (once);
    lib->vStubCount = vStubCount;
    lib->stubCount = stubCount;
}

void func_00000B98(SceStubLibrary *stub, SceStubLibraryEntryTable *ent) {
    const char *name;
    u16 ver, attr, cnt;
    u8 vcnt, len;
    u32 *nids, *stubs;
    s32 once = 0;
    s32 isShort;

    stub->unk20 = (u32)ent;
    vcnt = ent->vStubCount;
    name = ent->libName;
    stub->stubEntryTableLen = ent->len;
    len = ent->len;
    ver = ent->version;
    attr = ent->attribute;
    cnt = ent->stubCount;
    nids = ent->nidTable;
    stubs = ent->stubTable;
    isShort = (len < 6);
    do {
        stub->libName = name;
        stub->version = ver;
        stub->attribute = attr;
    } while (once);
    stub->vStubCount = vcnt;
    stub->stubCount = cnt;
    stub->nidTable = nids;
    stub->stubTable = stubs;
    if (!isShort) {
        stub->vStubTable = ent->vStubTable;
    } else {
        stub->vStubTable = NULL;
    }
    stub->status = 0;
}
#endif

#if FW_VERSION < 103
SceUID func_00000C08(void) {
    if (g_loadCore.linkedLoadCoreStubs != 1) {
        Kprintf("loadcore.c:%s:Cannot allocate heap\n", "LoadCoreHeap");
        loadcoreAssert(0, D_00006604, "LoadCoreHeap", 0xE7);
    } else if (g_loadCore.loadCoreHeapId <= 0) {
        g_loadCore.loadCoreHeapId = sceKernelCreateHeap(1, 0x1000, 1, D_00006610);
    }
    return g_loadCore.loadCoreHeapId;
}
#endif

#if FW_VERSION == 103
SceUID func_00000C08(void) {
    if (g_loadCore.linkedLoadCoreStubs != 1) {
        Kprintf("loadcore.c:%s:Cannot allocate heap\n", "LoadCoreHeap");
        loadcoreAssert(0, D_00006604, "LoadCoreHeap", 0xEC);
    } else if (g_loadCore.loadCoreHeapId <= 0) {
        g_loadCore.loadCoreHeapId = sceKernelCreateHeap(1, 0x1000, 1, D_00006610);
    }
    return g_loadCore.loadCoreHeapId;
}
#endif

#if FW_VERSION < 150
void func_00000CC0(SceStubLibrary *stub) {
    u32 i;
    u32 *p;

    i = stub->stubCount;
    if (i != 0) {
        p = stub->stubTable;
        do {
            i--;
            p[0] = 0x03E00008;
            p[1] = 0;
            p += 2;
        } while (i != 0);
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/loadcore", D_000065E4);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/loadcore", D_00006604);

INCLUDE_RODATA("nonmatchings/loadcore", D_00006610);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_000001F0);

INCLUDE_ASM("nonmatchings/loadcore", func_000002A4);

INCLUDE_ASM("nonmatchings/loadcore", func_00000444);

INCLUDE_ASM("nonmatchings/loadcore", func_00000560);
#endif

#if FW_VERSION >= 350
s32 func_00000770(void) {
    return 0x80020001;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_000007D0(void) {
    Kprintf("systable.c:%s: is called.\n", "UndefSyscall");
    return 0x80020001;
}
#endif

#if FW_VERSION >= 282
void func_00000800(s32 arg0, s32 arg1, s32 arg2) {
    func_00000840(arg0, arg1, 0, arg2);
}

void func_00000820(s32 arg0, s32 arg1) {
    func_00000840(arg0, arg1, 1, 0);
}

INCLUDE_ASM("nonmatchings/loadcore", func_00000840);

INCLUDE_ASM("nonmatchings/loadcore", func_000009D4);
#endif

#if FW_VERSION < 150
/* boot progress codes on the debug LEDs of the main CPU or the ME */
#define LOADCORE_DBG_LED(code) do { \
    u32 _cpuid; \
    __asm__ __volatile__("mfc0 %0, $22" : "=r"(_cpuid)); \
    if (_cpuid == 0) { \
        *(volatile u32 *)0xB0000000 = (code); \
    } else { \
        *(volatile u32 *)0xBFC00400 = (code); \
    } \
} while (0)

s32 module_bootstart(SceSize argSize, SceLoadCoreBootArg *arg) {
    SceLoadCoreBootInfo100 *bootInfo;
    SceSysMemThreadConfig100 *threadConfig;
    SceModule *mod;
    s32 ret;
    u32 i;

    LOADCORE_DBG_LED(0x01020000);
    LOADCORE_DBG_LED(0x01020001);
    bootInfo = arg->bootInfo;
    threadConfig = arg->threadConfig;
    LOADCORE_DBG_LED(0x01020002);
    if ((u32)threadConfig < 0x88000000)
        LOADCORE_DBG_LED(0x01020003);
    LOADCORE_DBG_LED(0x01020004);
    LOADCORE_DBG_LED(0x01020006);
    if (argSize != sizeof(*arg))
        Kprintf("illegal argSize %d\n", argSize);

    g_loadCore.registeredLibs = NULL;
    g_loadCore.unk4 = 0;
    g_loadCore.unk8 = 0x2000;
    g_loadCore.unkC = 0;
    g_loadCore.unLinkedStubLibs = NULL;
    g_loadCore.registeredMods = NULL;
    g_loadCore.regModCount = 0;
    g_loadCore.secModId = 0x10001;
    g_loadCore.bootCallBacks = NULL;
    g_loadCore.loadCoreHeapId = -1;
    g_loadCore.linkedLoadCoreStubs = 0;
    func_00000000();
    func_0000010C();
    LOADCORE_DBG_LED(0x01020008);
    LOADCORE_DBG_LED(0x01020008);
    if (threadConfig->unk64 != NULL)
        func_000029D8(threadConfig->unk64);
    LOADCORE_DBG_LED(0x01020009);
    LOADCORE_DBG_LED(0x0102000A);
    for (i = 0; i < threadConfig->numKernelLibs; i++) {
        if (sceKernelRegisterLibrary(threadConfig->libs[i]) != 0)
            loadcoreAssert(0, D_00006604, "LoadCoreInit", (FW_VERSION == 103) ? 0x192 : 0x18D);
    }
    LOADCORE_DBG_LED(0x0102000B);
    if (sceKernelRegisterLibrary((s32)&loadCoreKernelLib) != 0)
        loadcoreAssert(0, D_00006604, "LoadCoreInit", (FW_VERSION == 103) ? 0x198 : 0x193);
    LOADCORE_DBG_LED(0x0102000C);
    ret = sceKernelLinkLibraryEntries(threadConfig->loadCoreImportsInfo, threadConfig->loadCoreImportsSize);
    g_loadCore.linkedLoadCoreStubs = 1;
    func_00004B50();
    mod = sceKernelAllocModule(threadConfig->sysMemExecInfo);
    sceKernelRegisterModule(mod);
    mod = sceKernelAllocModule(threadConfig->loadCoreExecInfo);
    sceKernelRegisterModule(mod);
    LOADCORE_DBG_LED(0x0102000D);
    func_00002284(bootInfo, threadConfig);
    LOADCORE_DBG_LED(0x0102000E);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", module_bootstart);
#endif

#if FW_VERSION < 150
s32 func_00001138(SceStubLibrary *stub, SceResidentLibrary *lib) {
    s32 i;
    s32 j;
    u32 nid;
    u32 *ent;

    for (i = 0; i < stub->stubCount; i++) {
        nid = stub->nidTable[i];
        for (j = 0; j < lib->stubCount; j++) {
            if (nid == lib->entryTable[j])
                break;
        }
        if (j == lib->stubCount) {
            Kprintf("Cannot link function 0x%08x in [%s]\n", nid, lib->libName);
            Kprintf("continue\n");
            continue;
        }
        ent = &stub->stubTable[i * 2];
        if (lib->attribute & 0x4000) {
            ((volatile u32 *)ent)[1] = (((lib->unk1C + j) << 6) & 0x3FFFFC0) | 0xC;
            ((volatile u32 *)ent)[0] = 0x03E00008;
        } else {
            s32 ok = ent[1] == 0;
            ent[0] = 0x08000000 | ((lib->entryTable[lib->stubCount + lib->vStubCount + j] << 4) >> 6);
            loadcoreAssert(ok, D_00006604, "aLinkClient", (FW_VERSION == 103) ? 0x205 : 0x200);
        }
    }
    if ((lib->attribute & 0x4000) == 0)
        func_00000674((s32)&lib->libName, (s32)&stub->libName);
    stub->status = (stub->status & ~4) | 2;
    return 0;
}

s32 func_000012EC(SceStubLibrary *lib) {
    u32 *stub;
    u32 i;

    i = lib->stubCount;
    if (i != 0) {
        stub = lib->stubTable;
        do {
            i--;
            stub[0] = 0x54C;
            stub[1] = 0;
            stub += 2;
        } while (i != 0);
    }
    lib->status &= ~2;
    return 0;
}

s32 func_0000132C(SceResidentLibrary *lib, SceStubLibrary *stub) {
    SceStubLibrary *p;
    SceStubLibrary *cur;

    SceStubLibrary *first = lib->stubs;
    if (first == stub) {
        lib->stubs = stub->next;
        return 0;
    }
    p = first;
    while (p->next != NULL) {
        cur = p->next;
        if (cur == stub) {
            p->next = cur->next;
            cur->next = NULL;
            return 0;
        }
        p = cur;
    }
    Kprintf("loadcore.c:%s:illegal situation\n", "aUnLinkLibEntries");
    return 0x80020001;
}

s32 func_000013AC(SceStubLibrary *stub) {
    SceResidentLibrary *lib;

    for (lib = g_loadCore.registeredLibs; lib != NULL; lib = lib->next) {
        if (lib->attribute & 1)
            continue;
        if (func_00000AEC(lib, stub) != 0)
            continue;
        if (func_00000ADC(lib, stub) < 0)
            continue;
        if (lib->unk20 != 0) {
            if (stub->unk28 == 0)
                continue;
        } else if (stub->unk28 != 0) {
            if ((lib->attribute & 0x4000) == 0)
                continue;
        }
        if (func_00000B28(lib->stubs, stub)) {
            Kprintf("loadcore.c:%s:Warning: add libstub 0x%p twice\n", "aLinkLibEntries", stub);
            return 0;
        }
        func_00001138(stub, lib);
        stub->next = lib->stubs;
        lib->stubs = stub;
        sceKernelIcacheClearAll();
        sceKernelDcacheWBinvAll();
        return 0;
    }
    return 0x80020001;
}

s32 func_000014B0(SceResidentLibrary *a, SceResidentLibrary *b) {
    s32 ret;

    ret = 0;
    if (b->unk20 != a->unk20) {
        return ret;
    }
    ret = 1;
    if (b->attribute & 2) {
        return ret;
    }
    return func_00000ACC(a, b) == 0;
}

s32 func_000014F8(SceResidentLibraryEntryTable *libEntryTable, s32 isUserLib) {
    SceResidentLibrary *nLib;
    SceResidentLibrary *curLib;
    SceStubLibrary *updatableStubLib;
    SceStubLibrary *curStub;
    SceStubLibrary *nextStub;
    SceStubLibrary **stubPtr;
    SceStubLibrary **unlinkedPtr;
    s32 intrState;
    s32 status;

    if (libEntryTable == NULL) {
        return 0x8002013D;
    }
    if (isUserLib != 0 && (libEntryTable->attribute & 0x4000)) {
        return 0x800200D1;
    }
    intrState = func_0000665C();
    nLib = func_00000048();
    func_00000B58(nLib, libEntryTable);
    nLib->unk20 = isUserLib;
    updatableStubLib = NULL;
    for (curLib = g_loadCore.registeredLibs; curLib != NULL; curLib = curLib->next) {
        if (func_00000AAC(nLib, curLib) == 0 && func_000014B0(nLib, curLib) != 0) {
            if (func_00000ACC(nLib, curLib) <= 0) {
                func_00006688(intrState);
                Kprintf("loadcore.c:%s:SCE_KERNEL_ERROR_LIBRARY_FOUND\n", "doRegisterLibrary");
                Kprintf("loadcore.c:%s:lib 0x%p[%s]\n", "doRegisterLibrary", libEntryTable, libEntryTable->libName);
                return 0x8002013B;
            }
            stubPtr = &curLib->stubs;
            curStub = curLib->stubs;
            curLib->stubs = NULL;
            while (curStub != NULL) {
                nextStub = curStub->next;
                if ((curStub->status & 1) == 0) {
                    curStub->next = updatableStubLib;
                    updatableStubLib = curStub;
                } else {
                    *stubPtr = curStub;
                    stubPtr = &curStub->next;
                    curStub->next = NULL;
                }
                curStub = nextStub;
            }
        }
    }
    if (nLib->attribute & 0x4000) {
        s32 startAddr;
        SceSyscallTable *table;
        if (g_loadCore.unk4 == 0) {
            status = func_00000370(g_loadCore.unk8, (void **)&g_loadCore.unk4);
            if (status < 0) {
                Kprintf("loadcore.c:%s:SyscallTableInit failed: 0x%08x\n", "doRegisterLibrary", status);
                func_00006688(intrState);
                return status;
            }
        }
        table = (SceSyscallTable *)g_loadCore.unk4;
        startAddr = func_00000488(nLib->stubCount);
        nLib->unk1C = g_loadCore.unk8 + startAddr;
        if (startAddr < 0) {
            Kprintf("loadcore.c:%s:AllocSysTable failed: 0x%x\n", "doRegisterLibrary", startAddr);
            func_00006688(intrState);
            return startAddr;
        }
        {
            s32 i;
            for (i = 0; i < nLib->stubCount; i++) {
                ((u32 **)table->syscalls)[startAddr + i] = (u32 *)nLib->entryTable[nLib->stubCount + nLib->vStubCount + i];
            }
        }
    }
    unlinkedPtr = &g_loadCore.unLinkedStubLibs;
    while (*unlinkedPtr != NULL) {
        if (func_00000AEC(nLib, *unlinkedPtr) == 0 && (nLib->unk20 == 0 || (*unlinkedPtr)->unk28 != 0)) {
            SceStubLibrary *s = *unlinkedPtr;
            nextStub = s->next;
            s->next = updatableStubLib;
            updatableStubLib = *unlinkedPtr;
            *unlinkedPtr = nextStub;
        } else {
            unlinkedPtr = &(*unlinkedPtr)->next;
        }
    }
    nLib->stubs = NULL;
    while (updatableStubLib != NULL) {
        nextStub = updatableStubLib->next;
        func_00001138(updatableStubLib, nLib);
        if (func_00005338(updatableStubLib->libName, "memlmd") == 0) {
            func_000029D8(NULL);
        }
        updatableStubLib->next = nLib->stubs;
        nLib->stubs = updatableStubLib;
        updatableStubLib = nextStub;
    }
    nLib->attribute &= ~1;
    nLib->next = g_loadCore.registeredLibs;
    g_loadCore.registeredLibs = nLib;
    func_00006688(intrState);
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceKernelRegisterLibrary(s32 arg0) {
    return func_000014F8(arg0, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
static inline SceResidentLibrary *findLibPrev(void *ent) {
    SceResidentLibrary *prev = (SceResidentLibrary *)&g_loadCore;

    if (g_loadCore.registeredLibs != NULL) {
        do {
            if (prev->next->libEntryTable == ent) {
                return prev;
            }
            prev = prev->next;
        } while (prev->next != NULL);
    }
    return prev;
}

s32 sceKernelCanReleaseLibrary(SceResidentLibraryEntryTable *ent) {
    s32 intr;
    SceResidentLibrary *lib;
    SceStubLibrary *stub;

    intr = func_0000665C();
    lib = findLibPrev(ent)->next;
#if FW_VERSION == 152
    if (lib == NULL) {
        func_00006688(intr);
        Kprintf("loadcore.c:%s:Warning: Library Not Found [%s]\n", "sceKernelCanReleaseLibrary", ent->libName);
        return 0;
    }
    for (stub = lib->stubs; stub != NULL; stub = stub->next) {
        if ((stub->attribute & 8) == 0) {
            Kprintf("loadcore.c:%s:in use [%s]\n", "sceKernelCanReleaseLibrary", ent->libName);
            func_00006688(intr);
            return 0x8002013E;
        }
    }
#else
    if (lib != NULL) {
        for (stub = lib->stubs; stub != NULL; stub = stub->next) {
            if ((stub->attribute & 8) == 0) {
                Kprintf("loadcore.c:%s:in use [%s]\n", "sceKernelCanReleaseLibrary", ent->libName);
                func_00006688(intr);
                return 0x8002013E;
            }
        }
    }
#endif
    func_00006688(intr);
    return 0;
}
#elif FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelCanReleaseLibrary);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00001830);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
#if FW_VERSION >= 150 && FW_VERSION <= 152
#if FW_VERSION < 152
#define LC_IMPORT_NAME(stub) ((stub)->libName)
#else
#define LC_IMPORT_NAME(stub) ((stub)->nameCopy)
#endif

static inline s32 findStub(SceStubLibrary *list, SceStubLibrary *stub) {
    for (; list != NULL; list = list->next) {
        if (list->unk20 == stub->unk20)
            return 1;
    }
    return 0;
}

s32 func_00001B6C(SceStubLibraryEntryTable *ent, s32 size, s32 isUserStub) {
    void *end = (void *)((u8 *)ent + (((u32)size >> 2) << 2));
    SceStubLibrary *stub;
#if FW_VERSION < 152
    const char *libName;
    u32 *nidTable, *stubTable;
    u16 version, attribute, stubCount;
    u8 len, vStubCount;
#endif

    while ((void *)ent < end) {
        stub = func_0000019C();
#if FW_VERSION < 152
        stub->unk20 = (u32)ent;
        libName = ent->libName;
        version = ent->version;
        stub->stubEntryTableLen = ent->len;
        while (1) { /* once-run block: keeps the two loads apart from the ones below */
            len = ent->len;
            attribute = ent->attribute;
            break;
        }
        vStubCount = ent->vStubCount;
        stubCount = ent->stubCount;
        nidTable = ent->nidTable;
        stubTable = ent->stubTable;
        stub->libName = libName;
        stub->version = version;
        stub->attribute = attribute;
        stub->vStubCount = vStubCount;
        stub->stubCount = stubCount;
        stub->nidTable = nidTable;
        stub->stubTable = stubTable;
        if (len >= 6)
            stub->vStubTable = ent->vStubTable;
        else
            stub->vStubTable = NULL;
        stub->status = 0;
        stub->unk28 = isUserStub;
#else
        if (func_0000245C(stub, ent, isUserStub) != 0) {
            func_000001A0(stub);
            return 0x80020001;
        }
        if ((stub->status & 7) == 0) {
#endif
        if (func_00002410(stub) != 0) {
            if (!(stub->attribute & 8)) {
                Kprintf("loadcore.c:%s:Cannot link library [%s]\n", "doLinkLibraryEntries", LC_IMPORT_NAME(stub));
                sceKernelUnLinkLibraryEntries((u32)ent, size);
#if FW_VERSION == 152
                func_000001A0(stub);
#endif
                return 0x80020001;
            }
            if (findStub(g_loadCore.unLinkedStubLibs, stub)) {
                Kprintf("loadcore.c:%s:libstub 0x%p duplicated\n", "doLinkLibraryEntries", stub);
                func_000001A0(stub);
            } else {
                stub->next = g_loadCore.unLinkedStubLibs;
                g_loadCore.unLinkedStubLibs = stub;
                breakStubs(stub);
            }
        }
#if FW_VERSION == 152
        } else {
            Kprintf("loadcore.c:%s:cp %p [0x%08x] is not free\n", "doLinkLibraryEntries", stub, stub->attribute);
        }
#endif
        ent = (SceStubLibraryEntryTable *)((u32 *)ent + ent->len);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_00001B6C);
#endif
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
s32 sceKernelLinkLibraryEntries(s32 arg0, s32 arg1) {
    return func_00001830(arg0, arg1, 0, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 sceKernelLinkLibraryEntries(s32 arg0, s32 arg1) {
    return func_00001B6C(arg0, arg1, 0);
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00001AA0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline void resetStubs(SceStubLibrary *stub) {
    u32 *ent;
    u32 i;

    i = stub->stubCount;
    if (i != 0) {
        u32 n = i;
        ent = stub->stubTable;
        do {
            n--;
            ent[0] = 0x03E00008;
            ent[1] = 0;
            ent += 2;
        } while (n != 0);
    }
    func_000001A0(stub);
}

static inline s32 unlinkStub(SceResidentLibrary *lib, SceStubLibrary *stub) {
    SceStubLibrary *p;
    SceStubLibrary *cur;

    SceStubLibrary *first = lib->stubs;
    if (first == stub) {
        lib->stubs = stub->next;
        return 0;
    }
    p = first;
    while (p->next != NULL) {
        cur = p->next;
        if (cur == stub) {
            p->next = cur->next;
            cur->next = NULL;
            return 0;
        }
        p = cur;
    }
    Kprintf("loadcore.c:%s:illegal situation\n", "aUnLinkLibEntries");
    return 0x80020001;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00001560(s32 addr) {
    SceResidentLibrary *lib;
    SceStubLibrary *stub;
    SceStubLibrary **pp;

    for (lib = g_loadCore.registeredLibs; lib != NULL; lib = lib->next) {
        for (stub = lib->stubs; stub != NULL; stub = stub->next) {
            if (stub->unk20 == (u32)addr) {
                if (unlinkStub(lib, stub) != 0) {
                    Kprintf("loadcore.c:%s:aUnLinkLibEntries failed\n", "UnLinkLibraryEntry");
                    return 0x80020001;
                }
                stub->status &= ~7;
                resetStubs(stub);
                return 0;
            }
        }
    }
    pp = &g_loadCore.unLinkedStubLibs;
    while (*pp != NULL) {
        stub = *pp;
        if (stub->unk20 == (u32)addr) {
            stub->status &= ~7;
            *pp = stub->next;
            resetStubs(stub);
        } else {
            pp = &stub->next;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00001D1C(s32 addr) {
    SceResidentLibrary *lib;
    SceStubLibrary *stub;
    SceStubLibrary **pp;

    for (lib = g_loadCore.registeredLibs; lib != NULL; lib = lib->next) {
        for (stub = lib->stubs; stub != NULL; stub = stub->next) {
            if (stub->unk20 == (u32)addr) {
                if (unlinkStub(lib, stub) != 0) {
                    Kprintf("loadcore.c:%s:aUnLinkLibEntries failed\n", "UnLinkLibraryEntry");
                    return 0x80020001;
                }
                stub->status &= ~7;
                resetStubs(stub);
                return 0;
            }
        }
    }
    pp = &g_loadCore.unLinkedStubLibs;
    while (*pp != NULL) {
        stub = *pp;
        if (stub->unk20 == (u32)addr) {
            stub->status &= ~7;
            *pp = stub->next;
            resetStubs(stub);
        } else {
            pp = &stub->next;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/loadcore", func_00001560);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 250
s32 sceKernelUnLinkLibraryEntries(u32 arg0, u32 arg1) {
    u32 temp_s1;
    u32 var_s0;

    temp_s1 = arg0 + ((arg1 >> 2) * 4);
    var_s0 = arg0;
    if (arg0 >= temp_s1) {

    } else {
        do {
            func_00001560((s32) var_s0);
            var_s0 += ((LcExportEnt *)var_s0)->len * 4;
        } while (var_s0 < temp_s1);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
s32 sceKernelUnLinkLibraryEntries(u32 arg0, u32 arg1) {
    u32 temp_s1;
    u32 var_s0;

    temp_s1 = arg0 + ((arg1 >> 2) * 4);
    var_s0 = arg0;
    if (arg0 >= temp_s1) {

    } else {
        do {
            func_00001D1C((s32) var_s0);
            var_s0 += ((LcExportEnt *)var_s0)->len * 4;
        } while (var_s0 < temp_s1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelUnLinkLibraryEntries);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetLibraryLinkInfo);

INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetLibraryList);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelLoadModuleBootLoadCore);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/loadcore", func_0000201C);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/loadcore", func_00002328);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/loadcore", func_00002060);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/loadcore", func_00001B34);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
#if FW_VERSION == 151
/* copies backwards: source and destination may overlap */
static inline void copyWords(u32 *src, u32 *dst, s32 n) {
    s32 i;

    for (i = n - 1; i >= 0; i--)
        dst[i] = src[i];
}

static inline void freeProtectBlocks(SceLoadCoreBootInfo100 *bootInfo) {
    u32 i;
    SceLoadCoreAllocBlock *e;

    for (i = 0; i < bootInfo->numProtects; i++) {
        e = &((SceLoadCoreAllocBlock *)bootInfo->protects)[i];
        if ((e->flags & 0xFFFF) == 0x200) {
            if ((e->flags & 0x10000) != 0) {
                sceKernelFreePartitionMemory(e->memId);
                e->flags &= ~0x10000;
            }
        }
    }
}

static inline void autoExportLibraries(void *start, u32 size) {
    SceResidentLibraryEntryTable *lib = start;
    void *end = (u32 *)start + (size >> 2);

    while ((void *)lib < end) {
        if (lib->attribute & 1) {
            if (sceKernelRegisterLibrary((s32)lib) != 0)
                loadcoreAssert(0, LC_FILE, "AutoExportLibrary", FW_VERSION == 152 ? 0x5B7 : 0x580);
        }
        lib = (SceResidentLibraryEntryTable *)((u32 *)lib + lib->len);
    }
}

static inline void setModuleEntries(void *start, u32 size, SceModule *mod) {
    SceResidentLibraryEntryTable *lib = start;
    void *end = (u32 *)start + (size >> 2);

    while ((void *)lib < end) {
        if ((s16)lib->attribute < 0)
            func_00002528(mod, lib);
        lib = (SceResidentLibraryEntryTable *)((u32 *)lib + lib->len);
    }
}

extern u32 D_000088F8;

void func_00002284(SceLoadCoreBootInfo100 *bootInfo, SceSysMemThreadConfig100 *threadConfig) {
    SceLoadCoreExecFileInfo execInfo;
    u32 pad[4]; /* pad execInfo from 0xAC to 0xC0 */
    s32 status;
    SceUID memId;
    SceUID gzipMemId = 0;
    SceUID modMemId = 0;
    SceLoadCoreBootInfo100 *lcBootInfo;
    u32 sr;
    s32 i;
    u32 j;
    u32 level;
#if FW_VERSION == 152
    s32 sz;
#else
    u32 sz;
#endif
    SceBootCallback100 *cbPtr;

    __asm__ __volatile__("mfc0 %0, $12" : "=r"(sr));
    D_000088F8 = sr;
    sr &= ~0x1F;
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(sr));

    memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreBootInfo", 1, sizeof(SceLoadCoreBootInfo100), 0);
    if (memId < 0) {
        Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
        loadcoreAssert(0, LC_FILE, "SysBoot", FW_VERSION == 152 ? 0x609 : 0x5C9);
    }
    {
        void *p = sceKernelGetBlockHeadAddr(memId);
        copyWords((u32 *)bootInfo, (u32 *)p, sizeof(SceLoadCoreBootInfo100) >> 2);
        lcBootInfo = (SceLoadCoreBootInfo100 *)p;
    }

    if (lcBootInfo->numModules > 0) {
        sz = lcBootInfo->numModules * sizeof(SceLoadCoreBootModuleInfo100);
        SceLoadCoreBootModuleInfo100 *mods;
        memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreBootModuleInfo", 1, sz, 0);
        if (memId < 0) {
            Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
            loadcoreAssert(0, LC_FILE, "SysBoot", FW_VERSION == 152 ? 0x61F : 0x5DF);
        }
        mods = (SceLoadCoreBootModuleInfo100 *)sceKernelGetBlockHeadAddr(memId);
        copyWords((u32 *)lcBootInfo->modules, (u32 *)mods, sz / 4);
        lcBootInfo->modules = mods;
    } else {
        lcBootInfo->modules = NULL;
    }

    if (lcBootInfo->numProtects != 0) {
        sz = lcBootInfo->numProtects * sizeof(SceLoadCoreProtectInfo100);
        SceLoadCoreProtectInfo100 *prots;
        memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreProtectInfo", 1, sz, 0);
        if (memId < 0) {
            Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
            loadcoreAssert(0, LC_FILE, "SysBoot", FW_VERSION == 152 ? 0x63B : 0x5FB);
        }
        prots = (SceLoadCoreProtectInfo100 *)sceKernelGetBlockHeadAddr(memId);
        copyWords((u32 *)lcBootInfo->protects, (u32 *)prots, sz / 4);
        lcBootInfo->protects = prots;
    }

    SceBootCallback100 *bootCallbacks = (SceBootCallback100 *)__builtin_alloca(lcBootInfo->numModules * sizeof(SceBootCallback100));
        g_loadCore.bootCallBacks = bootCallbacks;
        bootCallbacks[0].bootCBFunc = 0;
        sceKernelSetBootCallbackLevel((s32 (*)(void *, s32, void *))func_00001ECC, 3, &status);

        for (i = lcBootInfo->loadedModules; i < lcBootInfo->numModules; i++) {
            SceLoadCoreBootModuleInfo100 *m = &lcBootInfo->modules[i];
            void *fileBuf = m->buf;
            SceModule *mod;

            func_000065EC(&execInfo, 0, 0xC0);
            execInfo.apiType = (FW_VERSION == 152) ? 0x50 : 0;
            execInfo.topAddr = 0;
            execInfo.modeAttribute = 0;
            sceKernelCheckExecFile(fileBuf, &execInfo);
            if (execInfo.execAttribute & 1) {
                gzipMemId = sceKernelAllocPartitionMemory(1, "SceLoadcoreGzipBuffer", 1, execInfo.decSize, 0);
                execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(gzipMemId);
                sceKernelCheckExecFile(fileBuf, &execInfo);
                fileBuf = execInfo.fileBase;
                execInfo.topAddr = 0;
                status = sceKernelProbeExecutableObject(fileBuf, &execInfo);
            } else {
                status = sceKernelProbeExecutableObject(fileBuf, &execInfo);
            }
            if (status < 0) {
                Kprintf("loadcore.c:%s:sceKernelProbeExecutableObject failed 0x%08x\n", "SysBoot", status);
            } else {
                switch (execInfo.elfType) {
                case 1:
                case 2:
                    if (execInfo.topAddr != 0) {
                        Kprintf("loadcore.c:%s:execFileInfo.topaddr 0x%08x\n", "SysBoot", execInfo.topAddr);
                        Kprintf("loadcore.c:%s:something wrong\n", "SysBoot");
                    }
                    if (execInfo.modInfoAttribute & 0x1000) {
                        modMemId = sceKernelAllocPartitionMemory(1, "SceLoadcorePRXKernel", 0, execInfo.modCodeSize, 0);
                        execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(modMemId);
                    } else {
                        modMemId = sceKernelAllocPartitionMemory(2, "SceLoadcorePRXUser", 0, execInfo.modCodeSize, 0);
                        execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(modMemId);
                    }
                    break;
                case -1:
                case 0:
                case 3:
                default:
                    Kprintf("loadcore.c:%s:Unsupported type %d, i=%d\n", "SysBoot", execInfo.elfType, i);
                    loadcoreAssert(0, LC_FILE, "SysBoot", FW_VERSION == 152 ? 0x6CF : 0x68A);
                    break;
                }
            }
            status = sceKernelLoadExecutableObject(fileBuf, &execInfo);
            if (status < 0) {
                Kprintf("loadcore.c:%s:sceKernelLoadExecutableObject failed 0x%08x\n", "SysBoot", status);
            }
            if (gzipMemId > 0) {
                status = sceKernelFreePartitionMemory(gzipMemId);
                if (status < 0) {
                    Kprintf("loadcore.c:%s:sceKernelFreePartitionMemory failed 0x%08x: res\n", "SysBoot");
                }
                gzipMemId = 0;
            }
            autoExportLibraries(execInfo.exportsInfo, execInfo.exportsSize);
            sz = execInfo.importsSize;
            if ((u32)execInfo.importsInfo != 0xFFFFFFFF) {
                sceKernelLinkLibraryEntries((s32)execInfo.importsInfo, sz);
            }
            sceKernelIcacheClearAll();
            sceKernelDcacheWBinvAll();
            mod = sceKernelCreateAssignModule(&execInfo);
            mod->moduleBlockId = modMemId;
            sceKernelRegisterModule(mod);
            setModuleEntries(execInfo.exportsInfo, execInfo.exportsSize, mod);
            if (func_00005338(mod->modName, "sceInit") == 0) {
                lcBootInfo->loadedModules = i + 1;
                ((s32 (*)(s32, void *))execInfo.entryAddr)(4, lcBootInfo);
                break;
            }
            ((s32 (*)(s32, void *))execInfo.entryAddr)(0, NULL);
        }

        freeProtectBlocks(lcBootInfo);
        func_000039F4(0);

        for (j = threadConfig->numKernelLibs; j < threadConfig->numTotalLibs; j++) {
            status = sceKernelRegisterLibrary(threadConfig->libs[j]);
            if (status != 0) {
                Kprintf("loadcore.c:%s:sceKernelRegisterLibraryForUser failed 0x%08x\n", "SysBoot", status);
            }
        }

        for (level = 0; level < 4; level++) {
            if (level == 3) {
                g_loadCore.bootCallBacks = NULL;
            }
            for (cbPtr = bootCallbacks; cbPtr->bootCBFunc != 0; cbPtr++) {
                if ((cbPtr->bootCBFunc & 3) == level) {
                    if (level == 3) {
                        ((void (*)(void *, s32, void *))(cbPtr->bootCBFunc & ~3))((u8 *)cbPtr + 2, 1, NULL);
                    } else {
                        ((void (*)(void *, s32, void *))(cbPtr->bootCBFunc & ~3))(bootCallbacks, 1, NULL);
                    }
                }
            }
            if (level == 2) {
                while (cbPtr > bootCallbacks) {
                    cbPtr--;
                    if ((cbPtr->bootCBFunc & 3) == 3) {
                        break;
                    }
                    cbPtr->bootCBFunc = 0;
                }
            }
        }
        Kprintf("loadcore.c:%s:Does not reach here!!!\n", "SysBoot");
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_00002284);
#endif
#endif

#if FW_VERSION == 150
/* copies backwards: source and destination may overlap */
static inline void copyWords(u32 *src, u32 *dst, s32 n) {
    s32 i;

    for (i = n - 1; i >= 0; i--)
        dst[i] = src[i];
}

static inline void freeProtectBlocks(SceLoadCoreBootInfo100 *bootInfo) {
    u32 i;
    SceLoadCoreAllocBlock *e;

    for (i = 0; i < bootInfo->numProtects; i++) {
        e = &((SceLoadCoreAllocBlock *)bootInfo->protects)[i];
        if ((e->flags & 0xFFFF) == 0x200) {
            if ((e->flags & 0x10000) != 0) {
                sceKernelFreePartitionMemory(e->memId);
                e->flags &= ~0x10000;
            }
        }
    }
}

static inline void autoExportLibraries(void *start, u32 size) {
    SceResidentLibraryEntryTable *lib = start;
    void *end = (u32 *)start + (size >> 2);

    while ((void *)lib < end) {
        if (lib->attribute & 1) {
            if (sceKernelRegisterLibrary((s32)lib) != 0)
                loadcoreAssert(0, LC_FILE, "AutoExportLibrary", FW_VERSION == 152 ? 0x5B7 : 0x580);
        }
        lib = (SceResidentLibraryEntryTable *)((u32 *)lib + lib->len);
    }
}

static inline void setModuleEntries(void *start, u32 size, SceModule *mod) {
    SceResidentLibraryEntryTable *lib = start;
    void *end = (u32 *)start + (size >> 2);

    while ((void *)lib < end) {
        if ((s16)lib->attribute < 0)
            func_00002528(mod, lib);
        lib = (SceResidentLibraryEntryTable *)((u32 *)lib + lib->len);
    }
}

extern u32 D_000088F8;

void func_00002284(SceLoadCoreBootInfo100 *bootInfo, SceSysMemThreadConfig100 *threadConfig) {
    SceLoadCoreExecFileInfo execInfo;
    u32 pad[4]; /* pad execInfo from 0xAC to 0xC0 */
    s32 status;
    SceUID memId;
    SceUID gzipMemId = 0;
    SceUID modMemId = 0;
    SceLoadCoreBootInfo100 *lcBootInfo;
    u32 sr;
    s32 i;
    u32 j;
    u32 level;
#if FW_VERSION == 152
    s32 sz;
#else
    u32 sz;
#endif
    SceBootCallback100 *cbPtr;

    __asm__ __volatile__("mfc0 %0, $12" : "=r"(sr));
    D_000088F8 = sr;
    sr &= ~0x1F;
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(sr));

    memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreBootInfo", 1, sizeof(SceLoadCoreBootInfo100), 0);
    if (memId < 0) {
        Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
        loadcoreAssert(0, LC_FILE, "SysBoot", FW_VERSION == 152 ? 0x609 : 0x5C9);
    }
    {
        void *p = sceKernelGetBlockHeadAddr(memId);
        copyWords((u32 *)bootInfo, (u32 *)p, sizeof(SceLoadCoreBootInfo100) >> 2);
        lcBootInfo = (SceLoadCoreBootInfo100 *)p;
    }

    if (lcBootInfo->numModules > 0) {
        sz = lcBootInfo->numModules * sizeof(SceLoadCoreBootModuleInfo100);
        SceLoadCoreBootModuleInfo100 *mods;
        memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreBootModuleInfo", 1, sz, 0);
        if (memId < 0) {
            Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
            loadcoreAssert(0, LC_FILE, "SysBoot", FW_VERSION == 152 ? 0x61F : 0x5DF);
        }
        mods = (SceLoadCoreBootModuleInfo100 *)sceKernelGetBlockHeadAddr(memId);
        copyWords((u32 *)lcBootInfo->modules, (u32 *)mods, sz / 4);
        lcBootInfo->modules = mods;
    } else {
        lcBootInfo->modules = NULL;
    }

    if (lcBootInfo->numProtects != 0) {
        sz = lcBootInfo->numProtects * sizeof(SceLoadCoreProtectInfo100);
        SceLoadCoreProtectInfo100 *prots;
        memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreProtectInfo", 1, sz, 0);
        if (memId < 0) {
            Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
            loadcoreAssert(0, LC_FILE, "SysBoot", FW_VERSION == 152 ? 0x63B : 0x5FB);
        }
        prots = (SceLoadCoreProtectInfo100 *)sceKernelGetBlockHeadAddr(memId);
        copyWords((u32 *)lcBootInfo->protects, (u32 *)prots, sz / 4);
        lcBootInfo->protects = prots;
    }

    SceBootCallback100 *bootCallbacks = (SceBootCallback100 *)__builtin_alloca(lcBootInfo->numModules * sizeof(SceBootCallback100));
        g_loadCore.bootCallBacks = bootCallbacks;
        bootCallbacks[0].bootCBFunc = 0;
        sceKernelSetBootCallbackLevel((s32 (*)(void *, s32, void *))func_00001ECC, 3, &status);

        for (i = lcBootInfo->loadedModules; i < lcBootInfo->numModules; i++) {
            SceLoadCoreBootModuleInfo100 *m = &lcBootInfo->modules[i];
            void *fileBuf = m->buf;
            SceModule *mod;

            func_000065EC(&execInfo, 0, 0xC0);
            execInfo.apiType = (FW_VERSION == 152) ? 0x50 : 0;
            execInfo.topAddr = 0;
            execInfo.modeAttribute = 0;
            sceKernelCheckExecFile(fileBuf, &execInfo);
            if (execInfo.execAttribute & 1) {
                gzipMemId = sceKernelAllocPartitionMemory(1, "SceLoadcoreGzipBuffer", 1, execInfo.decSize, 0);
                execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(gzipMemId);
                sceKernelCheckExecFile(fileBuf, &execInfo);
                fileBuf = execInfo.fileBase;
                execInfo.topAddr = 0;
                status = sceKernelProbeExecutableObject(fileBuf, &execInfo);
            } else {
                status = sceKernelProbeExecutableObject(fileBuf, &execInfo);
            }
            if (status < 0) {
                Kprintf("loadcore.c:%s:sceKernelProbeExecutableObject failed 0x%08x\n", "SysBoot", status);
            } else {
                switch (execInfo.elfType) {
                case 1:
                case 2:
                    if (execInfo.topAddr != 0) {
                        Kprintf("loadcore.c:%s:execFileInfo.topaddr 0x%08x\n", "SysBoot", execInfo.topAddr);
                        Kprintf("loadcore.c:%s:something wrong\n", "SysBoot");
                    }
                    if (execInfo.modInfoAttribute & 0x1000) {
                        modMemId = sceKernelAllocPartitionMemory(1, "SceLoadcorePRXKernel", 0, execInfo.modCodeSize, 0);
                        execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(modMemId);
                    } else {
                        modMemId = sceKernelAllocPartitionMemory(2, "SceLoadcorePRXUser", 0, execInfo.modCodeSize, 0);
                        execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(modMemId);
                    }
                    break;
                case -1:
                case 0:
                case 3:
                default:
                    Kprintf("loadcore.c:%s:Unsupported type %d, i=%d\n", "SysBoot", execInfo.elfType, i);
                    loadcoreAssert(0, LC_FILE, "SysBoot", FW_VERSION == 152 ? 0x6CF : 0x68A);
                    break;
                }
            }
            status = sceKernelLoadExecutableObject(fileBuf, &execInfo);
            if (status < 0) {
                Kprintf("loadcore.c:%s:sceKernelLoadExecutableObject failed 0x%08x\n", "SysBoot", status);
            }
            if (gzipMemId > 0) {
                status = sceKernelFreePartitionMemory(gzipMemId);
                if (status < 0) {
                    Kprintf("loadcore.c:%s:sceKernelFreePartitionMemory failed 0x%08x: res\n", "SysBoot");
                }
                gzipMemId = 0;
            }
            autoExportLibraries(execInfo.exportsInfo, execInfo.exportsSize);
            sz = execInfo.importsSize;
            if ((u32)execInfo.importsInfo != 0xFFFFFFFF) {
                sceKernelLinkLibraryEntries((s32)execInfo.importsInfo, sz);
            }
            sceKernelIcacheClearAll();
            sceKernelDcacheWBinvAll();
            mod = sceKernelCreateAssignModule(&execInfo);
            mod->moduleBlockId = modMemId;
            sceKernelRegisterModule(mod);
            setModuleEntries(execInfo.exportsInfo, execInfo.exportsSize, mod);
            if (func_00005338(mod->modName, "sceInit") == 0) {
                lcBootInfo->loadedModules = i + 1;
                ((s32 (*)(s32, void *))execInfo.entryAddr)(4, lcBootInfo);
                break;
            }
            ((s32 (*)(s32, void *))execInfo.entryAddr)(0, NULL);
        }

        freeProtectBlocks(lcBootInfo);
        func_000039F4(0);

        for (j = threadConfig->numKernelLibs; j < threadConfig->numTotalLibs; j++) {
            status = sceKernelRegisterLibrary(threadConfig->libs[j]);
            if (status != 0) {
                Kprintf("loadcore.c:%s:sceKernelRegisterLibraryForUser failed 0x%08x\n", "SysBoot", status);
            }
        }

        for (level = 0; level < 4; level++) {
            if (level == 3) {
                g_loadCore.bootCallBacks = NULL;
            }
            for (cbPtr = bootCallbacks; cbPtr->bootCBFunc != 0; cbPtr++) {
                if ((cbPtr->bootCBFunc & 3) == level) {
                    if (level == 3) {
                        ((void (*)(void *, s32, void *))(cbPtr->bootCBFunc & ~3))((u8 *)cbPtr + 2, 1, NULL);
                    } else {
                        ((void (*)(void *, s32, void *))(cbPtr->bootCBFunc & ~3))(bootCallbacks, 1, NULL);
                    }
                }
            }
            if (level == 2) {
                while (cbPtr > bootCallbacks) {
                    cbPtr--;
                    if ((cbPtr->bootCBFunc & 3) == 3) {
                        break;
                    }
                    cbPtr->bootCBFunc = 0;
                }
            }
        }
        Kprintf("loadcore.c:%s:Does not reach here!!!\n", "SysBoot");
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelSetBootCallbackLevel(s32 (*bootCBFunc)(void *, s32, void *), u32 flag, s32 *status) {
    u32 *cb = g_loadCore.bootCallBacks;
    SceModule *mod;
    s32 result;
    s32 ret;

    result = (cb != NULL);
    if (!result) {
        result = bootCBFunc((void *)1, 0, NULL);
        ret = 0;
        if (status != NULL)
            *status = result;
    } else {
        cb[0] = (u32)bootCBFunc + (flag & 3);
        mod = sceKernelFindModuleByAddress((u32)bootCBFunc);
        cb[1] = (mod != NULL) ? mod->gpValue : 0;
        ret = 1;
        g_loadCore.bootCallBacks += 2;
        g_loadCore.bootCallBacks[0] = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelSetBootCallbackLevel);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_00002070(u32 *src, u32 *dst, s32 n) {
    s32 i;

    for (i = n - 1; i >= 0; i--)
        dst[i] = src[i];
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00002220);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
void func_00002220(s32 arg0) {
    sceKernelAllocHeapMemory(func_00000B4C(), arg0);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000029B4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/loadcore", func_000026BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/loadcore", func_00002A04);
#endif

#if FW_VERSION == 151
SceUID func_000020A0(void) {
    if (g_loadCore.linkedLoadCoreStubs == 1) {
        if (g_loadCore.loadCoreHeapId <= 0) {
            g_loadCore.loadCoreHeapId = sceKernelCreateHeap(1, 0x1000, 1, "loadcoreheap");
        }
    } else {
        Kprintf("loadcore.c:%s:Cannot allocate heap\n", "LoadCoreHeap");
        loadcoreAssert(0, D_000068A0, "LoadCoreHeap", 0x101);
    }
    return g_loadCore.loadCoreHeapId;
}
#endif

#if FW_VERSION == 150
SceUID func_00000C08(void) {
    if (g_loadCore.linkedLoadCoreStubs == 1) {
        if (g_loadCore.loadCoreHeapId <= 0) {
            g_loadCore.loadCoreHeapId = sceKernelCreateHeap(1, 0x1000, 1, "loadcoreheap");
        }
    } else {
        Kprintf("loadcore.c:%s:Cannot allocate heap\n", "LoadCoreHeap");
        loadcoreAssert(0, D_00006604, "LoadCoreHeap", 0x101);
    }
    return g_loadCore.loadCoreHeapId;
}
#endif

#if FW_VERSION < 282
void sceKernelRegisterLibraryForUser(s32 arg0) {
    func_000014F8(arg0, 1);
}
#endif

#if FW_VERSION < 150
s32 func_00001888(SceResidentLibrary *lib, SceResidentLibrary **prevNext) {
    SceStubLibrary *stubs;

    if (lib->stubs != NULL) {
        SceStubLibrary **pp = &lib->stubs;
        SceStubLibrary *cur;
        while (*pp != NULL) {
            cur = *pp;
            if (cur->attribute & 8) {
                SceStubLibrary *next = cur->next;
                cur->next = g_loadCore.unLinkedStubLibs;
                g_loadCore.unLinkedStubLibs = *pp;
                func_000012EC(*pp);
                *pp = next;
            } else {
                pp = &cur->next;
            }
        }
        if (lib->stubs != NULL) {
            Kprintf("loadcore.c:%s:SCE_KERNEL_ERROR_LIBRARY_INUSE\n", "ReleaseLibEntCB");
            return 0x8002013E;
        }
    }
    stubs = lib->stubs;
    *prevNext = lib->next;
    lib->stubs = NULL;
    lib->next = NULL;
    if (lib->attribute & 0x4000) {
        func_00000570((void *)((u32)lib->unk1C - g_loadCore.unk8));
    }
    func_00000098(lib);
    while (stubs != NULL) {
        SceStubLibrary *next = stubs->next;
        if (func_000013AC(stubs) != 0) {
            func_00000CC0(stubs);
            stubs->status = (stubs->status & ~2) | 4;
            stubs->next = g_loadCore.unLinkedStubLibs->next;
            g_loadCore.unLinkedStubLibs->next = stubs;
        }
        stubs = next;
    }
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
    return 0;
}

SceResidentLibrary *func_00001A00(void *ent) {
    SceResidentLibrary *prev = (SceResidentLibrary *)&g_loadCore;
    SceResidentLibrary *lib;

    if (g_loadCore.registeredLibs != NULL) {
        do {
            lib = prev->next;
            if (lib->libEntryTable == ent) {
                break;
            }
            prev = lib;
        } while (lib->next != NULL);
    }
    return prev;
}

s32 sceKernelReleaseLibrary(SceResidentLibraryEntryTable *ent) {
    s32 intr;
    SceResidentLibrary *prev;
    s32 ret;

    intr = func_0000665C();
    prev = func_00001A00(ent);
    if (prev->next == NULL) {
        func_00006688(intr);
        Kprintf("There is no library [%s]\n", ent->libName);
        Kprintf("loadcore.c:%s:SCE_KERNEL_ERROR_LIBRARY_NOTFOUND\n", "sceKernelReleaseLibrary");
        return 0x8002013C;
    }
    ret = func_00001888(prev->next, prev);
    func_00006688(intr);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 sceKernelReleaseLibrary(SceResidentLibraryEntryTable *ent) {
    s32 intr;
    SceResidentLibrary *prev;
    s32 ret;

    intr = func_0000665C();
    prev = findLibPrev(ent);
    if (prev->next == NULL) {
        func_00006688(intr);
#if FW_VERSION < 152
        Kprintf("There is no library [%s]\n", ent->libName);
        Kprintf("loadcore.c:%s:SCE_KERNEL_ERROR_LIBRARY_NOTFOUND\n", "sceKernelReleaseLibrary");
        return 0x8002013C;
#else
        Kprintf("loadcore.c:%s:Warning: There is no library [%s]\n", "sceKernelReleaseLibrary", ent->libName);
        return 0;
#endif
    }
#if FW_VERSION < 152
    ret = func_000010D4(prev->next, prev);
#else
    ret = func_000010D4(prev->next, prev);
#endif
    func_00006688(intr);
    return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelReleaseLibrary);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_00000DB8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", func_00000EF4);
#endif

#if FW_VERSION >= 282
s32 sceKernelRegisterLibrary(s32 arg0) {
    return func_00000EF4(arg0, 0);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", func_0000141C);
#endif

#if FW_VERSION < 150
s32 sceKernelCanReleaseLibrary(SceResidentLibraryEntryTable *ent) {
    s32 intr;
    SceResidentLibrary *lib;
    SceStubLibrary *stub;

    intr = func_0000665C();
    lib = func_00001A00(ent)->next;
    if (lib != NULL) {
        for (stub = lib->stubs; stub != NULL; stub = stub->next) {
            if ((stub->attribute & 8) == 0) {
                Kprintf("loadcore.c:%s:in use [%s]\n", "sceKernelCanReleaseLibrary", ent->libName);
                func_00006688(intr);
                return 0x8002013E;
            }
        }
    }
    func_00006688(intr);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelCanReleaseLibrary);
#endif

#if FW_VERSION < 150
s32 func_00001B6C(SceStubLibraryEntryTable *ent, s32 arg1, s32 arg2)
{
    void *end = (void *)((u8 *)ent + (((u32)arg1 >> 2) << 2));
    char *dupFmt;
    SceStubLibrary *stub;

    while ((void *)ent < end) {
        stub = func_0000019C();
        func_00000B98(stub, ent);
        stub->unk28 = arg2;
        if ((stub->status & 7) == 0) {
            if (func_000013AC(stub) != 0) {
                if (!(stub->attribute & 8)) {
                    Kprintf("loadcore.c:%s:Cannot link library [%s]\n", "doLinkLibraryEntries", stub->libName);
                    sceKernelUnLinkLibraryEntries((u32)ent, arg1);
                    return 0x80020001;
                } else {
                    dupFmt = "loadcore.c:%s:libstub 0x%p duplicated\n";
                    if (func_00000B28(g_loadCore.unLinkedStubLibs, stub) != 0) {
                        Kprintf(dupFmt, "doLinkLibraryEntries", stub);
                        func_000001A0(stub);
                    } else {
                        stub->next = g_loadCore.unLinkedStubLibs;
                        g_loadCore.unLinkedStubLibs = stub;
                        func_000012EC(stub);
                    }
                }
            }
        } else {
            Kprintf("loadcore.c:%s:cp %p [0x%08x] is not free\n", "doLinkLibraryEntries", stub, stub->attribute);
        }
        ent = (SceStubLibraryEntryTable *)((u32 *)ent + ent->len);
    }
    return 0;
}

s32 sceKernelLinkLibraryEntries(s32 arg0, s32 arg1) {
    return func_00001B6C(arg0, arg1, 0);
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void sceKernelLinkLibraryEntriesForUser(s32 arg0, s32 arg1) {
    func_00001830(arg0, arg1, 1, 0);
}
#endif

#if FW_VERSION < 270
void sceKernelLinkLibraryEntriesForUser(s32 arg0, s32 arg1) {
    func_00001B6C(arg0, arg1, 1);
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void sceKernelLinkLibraryEntriesWithModule(struct Unk_LoadCoreForKernel_C0913394_0 *arg0, s32 arg1, s32 arg2) {
    func_00001830(arg1, arg2, 1, arg0->unkD4);
}

s32 sceKernelMaskLibraryEntries(void) {
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00001D1C(s32 addr) {
    SceResidentLibrary *lib;
    SceStubLibrary *stub;
    SceStubLibrary **pp;

    for (lib = g_loadCore.registeredLibs; lib != NULL; lib = lib->next) {
        for (stub = lib->stubs; stub != NULL; stub = stub->next) {
            if (stub->unk20 == (u32)addr) {
                if (func_0000132C(lib, stub) != 0) {
                    Kprintf("loadcore.c:%s:aUnLinkLibEntries failed\n", "UnLinkLibraryEntry");
                    return 0x80020001;
                }
                stub->status &= ~7;
                func_00000CC0(stub);
                func_000001A0(stub);
                return 0;
            }
        }
    }
    pp = &g_loadCore.unLinkedStubLibs;
    while (*pp != NULL && (*pp)->next != NULL) {
        stub = *pp;
        if (stub->unk20 == (u32)addr) {
            stub->status &= ~7;
            *pp = stub->next;
            func_00000CC0(stub);
            func_000001A0(stub);
        } else {
            pp = &stub->next;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", func_0000175C);
#endif

#if FW_VERSION >= 282
s32 sceKernelLinkLibraryEntries(s32 arg0, s32 arg1) {
    return func_0000175C(arg0, arg1, 0, 0);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", func_00001990);
#endif

#if FW_VERSION < 150
s32 sceKernelUnLinkLibraryEntries(u32 arg0, u32 arg1) {
    u32 temp_s1;
    u32 var_s0;

    temp_s1 = arg0 + ((arg1 >> 2) * 4);
    var_s0 = arg0;
    if (arg0 >= temp_s1) {

    } else {
        do {
            func_00001D1C((s32) var_s0);
            var_s0 += ((LcExportEnt *)var_s0)->len * 4;
        } while (var_s0 < temp_s1);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelUnLinkLibraryEntries);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", sceKernelMaskLibraryEntries);
#endif

#if FW_VERSION < 201
void *sceKernelQueryLoadCoreCB(void) {
    return &g_loadCore;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void *sceKernelQueryLoadCoreCB(void) {
    return &D_00008C40;
}
#endif

#if FW_VERSION < 282
s32 func_00001ECC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 sceKernelLoadCoreMode(void) {
    return 0;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00002C08);

INCLUDE_ASM("nonmatchings/loadcore", func_00002DD8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/loadcore", func_00002B28);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
#if FW_VERSION == 152
s32 func_00002350(SceResidentLibrary *lib, SceResidentLibraryEntryTable *ent, s32 isUserLib) {
    SceSize size;
    const char *libName;
    u32 *entryTable;
    u16 version, attribute, stubCount;
    u8 len, vStubCount;

    lib->unk20 = isUserLib;
    if (isUserLib != 0) {
        if (!isUserAddr(ent) || !isUserAddr(ent->libName) || !isUserAddr(ent->entryTable))
            return -1;
    }
    lib->libEntryTable = ent;
    lib->libName = NULL;
    while (1) { /* once-run block: keeps the loads below the two stores above */
        len = ent->len;
        vStubCount = ent->vStubCount;
        version = ent->version;
        attribute = ent->attribute;
        stubCount = ent->stubCount;
        entryTable = ent->entryTable;
        libName = ent->libName;
        lib->version = version;
        lib->attribute = attribute;
        lib->len = len;
        lib->vStubCount = vStubCount;
        lib->stubCount = stubCount;
        lib->entryTable = entryTable;
        lib->unk24 = 0;
        break;
    }
    if (!isUserAddr(libName)) {
        lib->nameCopy = libName;
        lib->unk2C = 0;
    } else {
        size = strlen(libName) + 1;
        lib->nameCopy = sceKernelAllocHeapMemory(func_00000B4C(), size);
        if (lib->nameCopy == NULL)
            return -1;
        func_000057D0(lib->nameCopy, ent->libName);
        lib->unk2C = 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_00002350);
#endif
#endif

#if FW_VERSION >= 152 && FW_VERSION < 270
#if FW_VERSION == 152
s32 func_0000245C(SceStubLibrary *stub, SceStubLibraryEntryTable *ent, s32 isUserStub) {
    SceSize size;
    const char *libName;
    u32 *nidTable, *stubTable;
    u16 version, attribute, stubCount;
    u8 len, vStubCount;

    stub->unk28 = isUserStub;
    if (isUserStub != 0) {
        if (!isUserAddr(ent) || !isUserAddr(ent->libName) || !isUserAddr(ent->nidTable) || !isUserAddr(ent->stubTable) || !isUserAddr(ent->vStubTable))
            return -1;
    }
    stub->unk20 = (u32)ent;
    libName = ent->libName;
    version = ent->version;
    attribute = ent->attribute;
    nidTable = ent->nidTable;
    stubTable = ent->stubTable;
    stub->stubEntryTableLen = ent->len;
    len = ent->len;
    vStubCount = ent->vStubCount;
    stubCount = ent->stubCount;
    stub->libName = libName;
    stub->version = version;
    stub->attribute = attribute;
    stub->vStubCount = vStubCount;
    stub->stubCount = stubCount;
    stub->nidTable = nidTable;
    stub->stubTable = stubTable;
    if (len >= 6)
        stub->vStubTable = ent->vStubTable;
    else
        stub->vStubTable = NULL;
    stub->status = 0;
    if (!isUserAddr(ent->libName)) {
        stub->nameCopy = ent->libName;
        stub->unk30 = 0;
    } else {
        size = strlen(ent->libName) + 1;
        stub->nameCopy = sceKernelAllocHeapMemory(func_00000B4C(), size);
        if (stub->nameCopy == NULL)
            return -1;
        func_000057D0(stub->nameCopy, ent->libName);
        stub->unk30 = 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_0000245C);
#endif
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00002E84(void) {
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
}

void func_00002EA8(void) {
    sceKernelIcacheInvalidateAll();
    sceKernelDcacheWritebackInvalidateAll();
}

void func_00002ECC(void) {
    sceKernelDcacheWBinvAll();
}

void func_00002EE8(void) {
    sceKernelDcacheWritebackInvalidateAll();
}

void func_00002F04(void) {
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
}

void func_00002F28(void *arg0, u32 arg1) {
    sceKernelIcacheInvalidateRange(arg0, arg1);
    sceKernelDcacheWritebackInvalidateRange(arg0, arg1);
}

void func_00002F64(void) {
    sceKernelDcacheWBinvAll();
}

void func_00002F80(void *arg0, u32 arg1) {
    sceKernelDcacheWritebackInvalidateRange(arg0, arg1);
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/loadcore", func_00002C28);

INCLUDE_ASM("nonmatchings/loadcore", func_00002DF4);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/loadcore", func_00003058);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/loadcore", func_00002F9C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/loadcore", func_00003190);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000034C0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/loadcore", func_00003050);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadcore", func_00002854);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/loadcore", func_00002CA4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/loadcore", func_00002E18);
#endif

#if FW_VERSION == 152
extern char D_00006A60[];
#define LC_SRCFILE D_00006A60
#define LC_LINK_LINE 0x268
#define LC_LIB_NAME(lib) ((lib)->nameCopy)
#define LC_LINK_NAMES(lib, stub) func_00000764((s32)&(lib)->libName, (s32)&(stub)->libName, (stub)->unk28)
#endif

#if FW_VERSION == 151
extern char D_000068A0[];
#define LC_SRCFILE D_000068A0
#define LC_LINK_LINE 0x232
#define LC_LIB_NAME(lib) ((lib)->libName)
#define LC_LINK_NAMES(lib, stub) func_00000674((s32)&(lib)->libName, (s32)&(stub)->libName)
#endif

#if FW_VERSION == 150
extern char D_00006604[];
#define LC_SRCFILE D_00006604
#define LC_LINK_LINE 0x232
#define LC_LIB_NAME(lib) ((lib)->libName)
#define LC_LINK_NAMES(lib, stub) func_00000674((s32)&(lib)->libName, (s32)&(stub)->libName)
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00001138(SceStubLibrary *stub, SceResidentLibrary *lib) {
    s32 i;
    s32 j;
    u32 nid;
    u32 *ent;

    for (i = 0; i < stub->stubCount; i++) {
        nid = stub->nidTable[i];
        for (j = 0; j < lib->stubCount; j++) {
            if (nid == lib->entryTable[j])
                break;
        }
        if (j == lib->stubCount) {
                        Kprintf("Cannot link function 0x%08x in [%s]\n", nid, LC_LIB_NAME(lib));
            Kprintf("continue\n");
            continue;
        }
        ent = &stub->stubTable[i * 2];
        if (lib->attribute & 0x4000) {
            ((volatile u32 *)ent)[1] = (((lib->unk1C + j) << 6) & 0x3FFFFC0) | 0xC;
            ((volatile u32 *)ent)[0] = 0x03E00008;
        } else {
            s32 ok = ent[1] == 0;
            ent[0] = 0x08000000 | __builtin_allegrex_ext(lib->entryTable[lib->stubCount + lib->vStubCount + j], 2, 26);
            loadcoreAssert(ok, LC_SRCFILE, "aLinkClient", LC_LINK_LINE);
        }
    }
    if ((lib->attribute & 0x4000) == 0)
        LC_LINK_NAMES(lib, stub);
    stub->status = (stub->status & ~4) | 2;
    return 0;
}
#endif

#if FW_VERSION == 150
s32 func_00001138(SceStubLibrary *stub, SceResidentLibrary *lib) {
    s32 i;
    s32 j;
    u32 nid;
    u32 *ent;

    for (i = 0; i < stub->stubCount; i++) {
        nid = stub->nidTable[i];
        for (j = 0; j < lib->stubCount; j++) {
            if (nid == lib->entryTable[j])
                break;
        }
        if (j == lib->stubCount) {
                        Kprintf("Cannot link function 0x%08x in [%s]\n", nid, LC_LIB_NAME(lib));
            Kprintf("continue\n");
            continue;
        }
        ent = &stub->stubTable[i * 2];
        if (lib->attribute & 0x4000) {
            ((volatile u32 *)ent)[1] = (((lib->unk1C + j) << 6) & 0x3FFFFC0) | 0xC;
            ((volatile u32 *)ent)[0] = 0x03E00008;
        } else {
            s32 ok = ent[1] == 0;
            ent[0] = 0x08000000 | __builtin_allegrex_ext(lib->entryTable[lib->stubCount + lib->vStubCount + j], 2, 26);
            loadcoreAssert(ok, LC_SRCFILE, "aLinkClient", LC_LINK_LINE);
        }
    }
    if ((lib->attribute & 0x4000) == 0)
        LC_LINK_NAMES(lib, stub);
    stub->status = (stub->status & ~4) | 2;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
static inline s32 libNameCmp(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return func_00005338(stub->libName, lib->libName);
}

static inline s32 libVersionCmp(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return lib->version - stub->version;
}

static inline s32 stubListHas(SceStubLibrary *list, SceStubLibrary *stub) {
    for (; list != NULL; list = list->next) {
        if (list->unk20 == stub->unk20)
            return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
static inline s32 libNameCmp(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return func_00005338(stub->nameCopy, lib->nameCopy);
}

static inline s32 libVersionCmp(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return lib->version - stub->version;
}

static inline s32 stubListHas(SceStubLibrary *list, SceStubLibrary *stub) {
    for (; list != NULL; list = list->next) {
        if (list->unk20 == stub->unk20)
            return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00002410(SceStubLibrary *stub) {
    SceResidentLibrary *lib;

    for (lib = g_loadCore.registeredLibs; lib != NULL; lib = lib->next) {
        if (lib->attribute & 1)
            continue;
        if (libNameCmp(lib, stub) != 0)
            continue;
        if (libVersionCmp(lib, stub) < 0)
            continue;
        if (lib->unk20 != 0) {
            if (stub->unk28 == 0)
                continue;
        } else if (stub->unk28 != 0) {
            if ((lib->attribute & 0x4000) == 0)
                continue;
        }
        if (stubListHas(lib->stubs, stub)) {
            Kprintf("loadcore.c:%s:Warning: add libstub 0x%p twice\n", "aLinkLibEntries", stub);
            return 0;
        }
        func_00001138(stub, lib);
        stub->next = lib->stubs;
        lib->stubs = stub;
        sceKernelIcacheClearAll();
        sceKernelDcacheWBinvAll();
        return 0;
    }
    return 0x80020001;
}
#endif

#if FW_VERSION == 150
s32 func_00002410(SceStubLibrary *stub) {
    SceResidentLibrary *lib;

    for (lib = g_loadCore.registeredLibs; lib != NULL; lib = lib->next) {
        if (lib->attribute & 1)
            continue;
        if (libNameCmp(lib, stub) != 0)
            continue;
        if (libVersionCmp(lib, stub) < 0)
            continue;
        if (lib->unk20 != 0) {
            if (stub->unk28 == 0)
                continue;
        } else if (stub->unk28 != 0) {
            if ((lib->attribute & 0x4000) == 0)
                continue;
        }
        if (stubListHas(lib->stubs, stub)) {
            Kprintf("loadcore.c:%s:Warning: add libstub 0x%p twice\n", "aLinkLibEntries", stub);
            return 0;
        }
        func_00001138(stub, lib);
        stub->next = lib->stubs;
        lib->stubs = stub;
        sceKernelIcacheClearAll();
        sceKernelDcacheWBinvAll();
        return 0;
    }
    return 0x80020001;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/loadcore", func_00002410);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/loadcore", func_00002B18);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002528(SceModule *mod, SceResidentLibraryEntryTable *ent) {
    u32 i;
    u32 nid;
    u32 *info;

    for (i = 0; i < ent->stubCount; i++) {
        nid = ent->entryTable[i];
        switch (nid) {
        case 0xD632ACDB:
            mod->moduleStart = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xCEE8593C:
            mod->moduleStop = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xD3744BE0:
            mod->moduleBootstart = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0x2F064FA6:
            mod->moduleRebootBefore = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xADF12745:
            mod->moduleRebootPhase = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0x592743D8:
        case 0x900DADE1:
            break;
        default:
            Kprintf("loadcore.c:%s:Unknown NID 0x%08x\n", "ProcessModuleExportEnt", nid);
            break;
        }
    }
    for (i = 0; i < ent->vStubCount; i++) {
        nid = ent->entryTable[ent->stubCount + i];
        switch (nid) {
        case 0x0F7C276C:
            info = (u32 *)ent->entryTable[ent->stubCount + ent->vStubCount + ent->stubCount + i];
            mod->moduleStartThreadPriority = info[1];
            mod->moduleStartThreadStacksize = info[2];
            mod->moduleStartThreadAttr = info[3];
            break;
        case 0xCF0CC697:
            info = (u32 *)ent->entryTable[ent->stubCount + ent->vStubCount + ent->stubCount + i];
            mod->moduleStopThreadPriority = info[1];
            mod->moduleStopThreadStacksize = info[2];
            mod->moduleStopThreadAttr = info[3];
            break;
        case 0xF4F4299D:
            info = (u32 *)ent->entryTable[ent->stubCount + ent->vStubCount + ent->stubCount + i];
            mod->moduleRebootBeforeThreadPriority = info[1];
            mod->moduleRebootBeforeThreadStacksize = info[2];
            mod->moduleRebootBeforeThreadAttr = info[3];
            break;
        case 0xF01D73A7:
            break;
        default:
            Kprintf("loadcore.c:%s:Unknown NID 0x%08x\n", "ProcessModuleExportEnt", nid);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 150
void func_00001ED4(void *arg) {
    u32 i;
    SceLoadCoreAllocBlock *e;

    for (i = 0; i < *(u32 *)((u8 *)arg + 0x1C); i++) {
        e = &(*(SceLoadCoreAllocBlock **)((u8 *)arg + 0x20))[i];
        if ((e->flags & 0xFFFF) == 0x200) {
            if ((e->flags & 0x10000) != 0) {
                sceKernelFreePartitionMemory(e->memId);
                e->flags &= ~0x10000;
            }
        }
    }
}

s32 func_00001F94(SceModule *mod, SceResidentLibraryEntryTable *ent) {
    u32 i;
    u32 nid;

    for (i = 0; i < ent->stubCount; i++) {
        nid = ent->entryTable[i];
        switch (nid) {
        case 0xD632ACDB:
            mod->moduleStart = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xCEE8593C:
            mod->moduleStop = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xD3744BE0:
            mod->moduleBootstart = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0x2F064FA6:
            mod->moduleRebootBefore = ent->entryTable[ent->stubCount + ent->vStubCount + i];
            break;
        case 0x0F7C276C:
        case 0x592743D8:
        case 0x900DADE1:
        case 0xCF0CC697:
        case 0xF01D73A7:
            break;
        default:
            Kprintf("loadcore.c:%s:Unknown NID 0x%08x\n", "ProcessModuleExportEnt", nid);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 103
void func_00002144(void *start, u32 size) {
    SceResidentLibraryEntryTable *lib = start;
    void *end = (u32 *)start + (size >> 2);

    while ((void *)lib < end) {
        if (lib->attribute & 1) {
            if (sceKernelRegisterLibrary((s32)lib) != 0) {
                loadcoreAssert(0, D_00006604, "AutoExportLibrary", 0x520);
            }
        }
        lib = (SceResidentLibraryEntryTable *)((u32 *)lib + lib->len);
    }
}
#endif

#if FW_VERSION == 103
void func_00002144(void *start, u32 size) {
    SceResidentLibraryEntryTable *lib = start;
    void *end = (u32 *)start + (size >> 2);

    while ((void *)lib < end) {
        if (lib->attribute & 1) {
            if (sceKernelRegisterLibrary((s32)lib) != 0) {
                loadcoreAssert(0, D_00006604, "AutoExportLibrary", 0x525);
            }
        }
        lib = (SceResidentLibraryEntryTable *)((u32 *)lib + lib->len);
    }
}
#endif

#if FW_VERSION < 150
void func_00002204(u32 arg0, u32 arg1, s32 arg2) {
    u32 temp_s1;
    u32 var_s0;

    temp_s1 = arg0 + ((arg1 >> 2) * 4);
    var_s0 = arg0;
    if (arg0 < temp_s1) {
        do {
            if (((LcExportEnt *)var_s0)->attr >= 0) {

            } else {
                func_00001F94(arg2, (s32) var_s0);
            }
            var_s0 += ((LcExportEnt *)var_s0)->len * 4;
        } while (var_s0 < temp_s1);
    }
}

extern u32 D_000088F8;
extern char D_000065E4[];
extern char D_00006604[];

static inline void lcAssert2284(const char *file, const char *func, s32 line) {
    Kprintf(D_000065E4, file, func, line);
    sceKernelAssert(0, 0);
}
#endif

#if FW_VERSION < 150
void func_00002284(SceLoadCoreBootInfo100 *bootInfo, SceSysMemThreadConfig100 *threadConfig) {
    SceLoadCoreExecFileInfo execInfo;
    u32 pad[4]; /* pad execInfo from 0xAC to 0xC0 */
    s32 status;
    SceUID memId;
    SceUID gzipMemId = 0;
    SceUID modMemId = 0;
    SceLoadCoreBootInfo100 *lcBootInfo;
    u32 sr;
    s32 i;
    u32 level;
    u32 sz;
    SceBootCallback100 *cbPtr;

    __asm__ __volatile__("mfc0 %0, $12" : "=r"(sr));
    D_000088F8 = sr;
    sr &= ~0x1F;
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(sr));

    memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreBootInfo", 1, sizeof(SceLoadCoreBootInfo100), 0);
    if (memId < 0) {
        Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
        lcAssert2284(D_00006604, "SysBoot", FW_VERSION == 103 ? 0x56D : 0x568);
    }
    {
        void *p = sceKernelGetBlockHeadAddr(memId);
        func_00000A7C((u32 *)bootInfo, (u32 *)p, sizeof(SceLoadCoreBootInfo100) >> 2);
        lcBootInfo = (SceLoadCoreBootInfo100 *)p;
    }

    if (lcBootInfo->numModules > 0) {
        sz = lcBootInfo->numModules * sizeof(SceLoadCoreBootModuleInfo100);
        SceLoadCoreBootModuleInfo100 *mods;
        memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreBootModuleInfo", 1, sz, 0);
        if (memId < 0) {
            Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
            lcAssert2284(D_00006604, "SysBoot", FW_VERSION == 103 ? 0x583 : 0x57E);
        }
        mods = (SceLoadCoreBootModuleInfo100 *)sceKernelGetBlockHeadAddr(memId);
        func_00000A7C((u32 *)lcBootInfo->modules, (u32 *)mods, sz >> 2);
        lcBootInfo->modules = mods;
    } else {
        lcBootInfo->modules = NULL;
    }

    if (lcBootInfo->numProtects != 0) {
        sz = lcBootInfo->numProtects * sizeof(SceLoadCoreProtectInfo100);
        SceLoadCoreProtectInfo100 *prots;
        memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreProtectInfo", 1, sz, 0);
        if (memId < 0) {
            Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
            lcAssert2284(D_00006604, "SysBoot", FW_VERSION == 103 ? 0x59F : 0x59A);
        }
        prots = (SceLoadCoreProtectInfo100 *)sceKernelGetBlockHeadAddr(memId);
        func_00000A7C((u32 *)lcBootInfo->protects, (u32 *)prots, sz >> 2);
        lcBootInfo->protects = prots;
    }

    SceBootCallback100 *bootCallbacks = (SceBootCallback100 *)__builtin_alloca(lcBootInfo->numModules * sizeof(SceBootCallback100));
        g_loadCore.bootCallBacks = bootCallbacks;
        bootCallbacks[0].bootCBFunc = 0;
        sceKernelSetBootCallbackLevel((s32 (*)(void *, s32, void *))func_00001ECC, 3, &status);

        for (i = lcBootInfo->loadedModules; i < lcBootInfo->numModules; i++) {
            SceLoadCoreBootModuleInfo100 *m = &lcBootInfo->modules[i];
            void *fileBuf = m->buf;
            SceModule *mod;

            func_000065EC(&execInfo, 0, 0xC0);
            execInfo.apiType = 0;
            execInfo.topAddr = 0;
            execInfo.modeAttribute = 0;
            sceKernelCheckExecFile(fileBuf, &execInfo);
            if (execInfo.execAttribute & 1) {
                gzipMemId = sceKernelAllocPartitionMemory(1, "SceLoadcoreGzipBuffer", 1, execInfo.decSize, 0);
                execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(gzipMemId);
                sceKernelCheckExecFile(fileBuf, &execInfo);
                fileBuf = execInfo.fileBase;
                execInfo.topAddr = 0;
                status = sceKernelProbeExecutableObject(fileBuf, &execInfo);
            } else {
                status = sceKernelProbeExecutableObject(fileBuf, &execInfo);
            }
            if (status < 0) {
                Kprintf("loadcore.c:%s:sceKernelProbeExecutableObject failed 0x%08x\n", "SysBoot", status);
            } else {
                switch (execInfo.elfType) {
                case 1:
                case 2:
                    if (execInfo.topAddr != 0) {
                        Kprintf("loadcore.c:%s:execFileInfo.topaddr 0x%08x\n", "SysBoot", execInfo.topAddr);
                        Kprintf("loadcore.c:%s:something wrong\n", "SysBoot");
                    }
                    if (execInfo.modInfoAttribute & 0x1000) {
                        modMemId = sceKernelAllocPartitionMemory(1, "SceLoadcorePRXKernel", 0, execInfo.modCodeSize, 0);
                        execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(modMemId);
                    } else {
                        modMemId = sceKernelAllocPartitionMemory(2, "SceLoadcorePRXUser", 0, execInfo.modCodeSize, 0);
                        execInfo.topAddr = (u32)sceKernelGetBlockHeadAddr(modMemId);
                    }
                    break;
                case -1:
                case 0:
                case 3:
                default:
                    Kprintf("loadcore.c:%s:Unsupported type %d, i=%d\n", "SysBoot", execInfo.elfType, i);
                    lcAssert2284(D_00006604, "SysBoot", FW_VERSION == 103 ? 0x62B : 0x626);
                    break;
                }
            }
            status = sceKernelLoadExecutableObject(fileBuf, &execInfo);
            if (status < 0) {
                Kprintf("loadcore.c:%s:sceKernelLoadExecutableObject failed 0x%08x\n", "SysBoot", status);
            }
            if (gzipMemId > 0) {
                status = sceKernelFreePartitionMemory(gzipMemId);
                if (status < 0) {
                    Kprintf("loadcore.c:%s:sceKernelFreePartitionMemory failed 0x%08x: res\n", "SysBoot");
                }
                gzipMemId = 0;
            }
            func_00002144(execInfo.exportsInfo, execInfo.exportsSize);
            sz = execInfo.importsSize;
            if ((u32)execInfo.importsInfo != 0xFFFFFFFF) {
                sceKernelLinkLibraryEntries((s32)execInfo.importsInfo, sz);
            }
            sceKernelIcacheClearAll();
            sceKernelDcacheWBinvAll();
            mod = sceKernelAllocModule(&execInfo);
            mod->moduleBlockId = modMemId;
            sceKernelRegisterModule(mod);
            func_00002204((u32)execInfo.exportsInfo, execInfo.exportsSize, (s32)mod);
            if (func_00005338(mod->modName, "sceInit") == 0) {
                lcBootInfo->loadedModules = i + 1;
                ((s32 (*)(s32, void *))execInfo.entryAddr)(4, lcBootInfo);
                break;
            }
            ((s32 (*)(s32, void *))execInfo.entryAddr)(0, NULL);
        }

        func_00001ED4(lcBootInfo);
        func_000029D8(NULL);

        for (i = threadConfig->numKernelLibs; (u32)i < threadConfig->numTotalLibs; i++) {
            status = sceKernelRegisterLibrary(threadConfig->libs[i]);
            if (status != 0) {
                Kprintf("loadcore.c:%s:sceKernelRegisterLibraryForUser failed 0x%08x\n", "SysBoot", status);
            }
        }

        for (level = 0; level < 4; level++) {
            if (level == 3) {
                g_loadCore.bootCallBacks = NULL;
            }
            for (cbPtr = bootCallbacks; cbPtr->bootCBFunc != 0; cbPtr++) {
                if ((cbPtr->bootCBFunc & 3) == level) {
                    if (level == 3) {
                        ((void (*)(void *, s32, void *))(cbPtr->bootCBFunc & ~3))((u8 *)cbPtr + 2, 1, NULL);
                    } else {
                        ((void (*)(void *, s32, void *))(cbPtr->bootCBFunc & ~3))(bootCallbacks, 1, NULL);
                    }
                }
            }
            if (level == 2) {
                while (cbPtr > bootCallbacks) {
                    cbPtr--;
                    if ((cbPtr->bootCBFunc & 3) == 3) {
                        break;
                    }
                    cbPtr->bootCBFunc = 0;
                }
            }
        }
        Kprintf("loadcore.c:%s:Does not reach here!!!\n", "SysBoot");
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetLibraryLinkInfo);

INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetLibraryList);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/loadcore", D_00007934);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007938);

INCLUDE_RODATA("nonmatchings/loadcore", D_0000794C);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007960);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007974);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007994);

INCLUDE_RODATA("nonmatchings/loadcore", D_000079A0);

INCLUDE_RODATA("nonmatchings/loadcore", D_000079B4);

INCLUDE_RODATA("nonmatchings/loadcore", D_000079CC);

INCLUDE_RODATA("nonmatchings/loadcore", D_000079E0);

INCLUDE_RODATA("nonmatchings/loadcore", D_000079E8);

INCLUDE_RODATA("nonmatchings/loadcore", D_000079FC);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007B54);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007B5C);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007B68);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007BA4);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007BC0);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007BCC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelLoadModuleBootLoadCore);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/loadcore", func_00001A6C);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/loadcore", func_00001904);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/loadcore", func_00002050);
#endif

#if FW_VERSION < 150
s32 sceKernelSetBootCallbackLevel(s32 (*bootCBFunc)(void *, s32, void *), u32 flag, s32 *status) {
    u32 *cb = g_loadCore.bootCallBacks;
    s32 result;
    s32 ret;

    result = (cb != NULL); /* permuter: result doubles as the test so ret gets $a0 */
    if (!result) {
        result = bootCBFunc((void *)1, 0, NULL);
        ret = 0;
        if (status != NULL)
            *status = result;
    } else {
        g_loadCore.bootCallBacks = cb + 2;
        cb[0] = (u32)bootCBFunc + (flag & 3);
        cb[2] = 0;
        ret = 1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelSetBootCallbackLevel);
#endif

#if FW_VERSION >= 300
void LoadCoreForKernel_4440853B(void) {
    func_0000665C();
}

void LoadCoreForKernel_FA3101A4(void) {
    func_00006688();
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", func_00002664);

INCLUDE_ASM("nonmatchings/loadcore", func_0000269C);

INCLUDE_ASM("nonmatchings/loadcore", func_000026EC);
#endif

#if FW_VERSION >= 282
void sceKernelRegisterLibraryForUser(s32 arg0) {
    func_00000EF4(arg0, 1);
}

INCLUDE_ASM("nonmatchings/loadcore", sceKernelReleaseLibrary);

void sceKernelLinkLibraryEntriesForUser(s32 arg0, s32 arg1) {
    func_0000175C(arg0, arg1, 1, 0);
}

void sceKernelLinkLibraryEntriesWithModule(struct Unk_LoadCoreForKernel_C0913394_0 *arg0, s32 arg1, s32 arg2) {
    func_0000175C(arg1, arg2, 1, arg0->unkD4);
}
#endif

#if FW_VERSION == 282
s32 sceKernelMaskLibraryEntries(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
void *sceKernelQueryLoadCoreCB(void) {
    return &D_000097AC;
}
#endif

#if FW_VERSION >= 300
s32 sceKernelLoadCoreMode(void) {
    return 0;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/loadcore", D_00008060);

INCLUDE_RODATA("nonmatchings/loadcore", D_00008068);

INCLUDE_RODATA("nonmatchings/loadcore", D_000080A8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", func_00001CF0);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/loadcore", func_000023A8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/loadcore", func_00001D40);
#endif

#if FW_VERSION == 282
s32 func_000027F8(void) {
    return 0;
}

s32 sceKernelLoadCoreMode(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/loadcore", func_00002808);
#endif

#if FW_VERSION < 150
s32 func_000029D8(void *func) {
    D_00007270 = func;
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", func_000029D8);
#endif

#if FW_VERSION >= 282
void func_00002B40(void) {
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
}

void func_00002B64(void) {
    sceKernelIcacheInvalidateAll();
    sceKernelDcacheWritebackInvalidateAll();
}

void func_00002B88(void) {
    sceKernelDcacheWBinvAll();
}

void func_00002BA4(void) {
    sceKernelDcacheWritebackInvalidateAll();
}

void func_00002BC0(void) {
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
}

void func_00002BE4(void *arg0, u32 arg1) {
    sceKernelIcacheInvalidateRange(arg0, arg1);
    sceKernelDcacheWritebackInvalidateRange(arg0, arg1);
}

void func_00002C20(void) {
    sceKernelDcacheWBinvAll();
}

void func_00002C3C(void *arg0, u32 arg1) {
    sceKernelDcacheWritebackInvalidateRange(arg0, arg1);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", func_00000EF4);

INCLUDE_ASM("nonmatchings/loadcore", func_0000141C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", func_00002C58);

INCLUDE_ASM("nonmatchings/loadcore", func_00002E40);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_00003028);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", func_0000175C);

INCLUDE_ASM("nonmatchings/loadcore", func_0000287C);

s32 func_00002A5C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_000030DC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", func_00002CD0);

INCLUDE_ASM("nonmatchings/loadcore", func_00002EA0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/loadcore", func_000039A8);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/loadcore", func_00003008);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", func_000031C8);
#endif

#if FW_VERSION < 152
s32 sceKernelCheckPspConfig(void *buf, s32 size) {
    s32 outSize = 0;
#if FW_VERSION < 150
    s32 ret;
#endif

    if (*(u32 *)buf == 0x5053507E) {
#if FW_VERSION < 150
        if (D_00007270 != NULL) {
            ((s32 (*)(void *, s32, s32 *))D_00007270)(buf, size, &outSize);
        } else {
            ret = sceUtilsGetLoadModuleABLength(buf, size, &outSize);
            if (ret != 0) {
                ret = sceUtilsGetLoadModuleABLengthByPolling(buf, size, outSize);
                if (ret < 0)
                    return ret;
            }
        }
#else
        if (D_000075B4 != NULL) {
            ((s32 (*)(void *, s32, s32 *))D_000075B4)(buf, size, &outSize);
        } else {
            sceUtilsGetLoadModuleABLength(buf, size, &outSize);
        }
#endif
    } else {
        u32 cpuid;
#if FW_VERSION < 150
        __asm__("mfc0 %0, $22" : "=r"(cpuid));
#else
        __asm__ volatile("mfc0 %0, $22" : "=r"(cpuid));
#endif
        if (cpuid == 0) {
            Kprintf("Cannot handle plain psp configuration file.\n");
        }
        outSize = -1;
    }
    return outSize;
}
#elif FW_VERSION == 152
s32 sceKernelCheckPspConfig(void *buf, s32 size) {
    s32 outSize = -1;
    s32 ret;

    if (*(u32 *)buf == 0x5053507E) {
        if (D_000075B4 != NULL) {
            ret = ((s32 (*)(void *, s32, s32 *))D_000075B4)(buf, size, &outSize);
            if (ret != 0) {
                outSize = -1;
            }
            return outSize;
        } else {
            ret = sceUtilsGetLoadModuleABLength(buf, size, &outSize);
            if (ret != 0) {
                outSize = -1;
            }
        }
    } else {
        outSize = -1;
    }
    return outSize;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", sceKernelCheckPspConfig);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/loadcore", func_00003B74);
#endif

#if FW_VERSION == 152
void func_00002C10(Elf32_Ehdr *ehdr, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Phdr *phdr;
    SceModuleInfo *modInfo;
    s32 i;
    s32 n;

    execInfo->entryAddr = ehdr->e_entry;
    phdr = (Elf32_Phdr *)((u8 *)ehdr + ehdr->e_phoff);
    modInfo = (SceModuleInfo *)((u8 *)ehdr + execInfo->moduleInfoOffset);
    n = ehdr->e_phnum;
    execInfo->unk2C = 0;
    execInfo->textSize = 0;
    execInfo->dataSize = 0;
    execInfo->bssSize = 0;
    execInfo->exportsInfo = (void *)-1;
    execInfo->exportsSize = 0;
    execInfo->importsSize = 0;
    execInfo->importsInfo = (void *)-1;
    execInfo->moduleInfo = modInfo;
    for (i = 0; i < n; i++, phdr++) {
        if (phdr->p_type == 1) {
            if (phdr->p_flags & 1) {
                execInfo->textSize += phdr->p_filesz;
            } else {
                execInfo->dataSize += phdr->p_filesz;
            }
            if (phdr->p_memsz > phdr->p_filesz) {
                execInfo->bssSize += phdr->p_memsz - phdr->p_filesz;
            }
        }
    }
    execInfo->exportsInfo = modInfo->entTop;
    execInfo->exportsSize = (u32)modInfo->entEnd - (u32)modInfo->entTop;
    execInfo->importsInfo = modInfo->stubTop;
    execInfo->importsSize = (u32)modInfo->stubEnd - (u32)modInfo->stubTop;
}
#elif FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00002C10);
#endif

#if FW_VERSION == 150 || FW_VERSION == 151
extern const char D_00006CC0[];
extern const char D_00006CCC[];
extern const char D_00006CD8[];
extern const char D_00006D10[];

#if FW_VERSION == 151
void func_00003290(Elf32_Ehdr *ehdr, SceLoadCoreExecFileInfo *execInfo) {
#else
void func_00003290(Elf32_Ehdr *ehdr, SceLoadCoreExecFileInfo *execInfo) {
#endif
    Elf32_Shdr *shdr;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)((u8 *)ehdr + ehdr->e_shoff);
    } else {
        Kprintf(D_00006CD8, D_00006D10);
    }
    shoff = shdr[ehdr->e_shstrndx].sh_offset;
    execInfo->entryAddr = ehdr->e_entry;
    execInfo->unk2C = 0;
    execInfo->textSize = 0;
    execInfo->dataSize = 0;
    execInfo->bssSize = 0;
    execInfo->exportsInfo = (void *)-1;
    execInfo->exportsSize = 0;
    execInfo->importsInfo = (void *)-1;
    execInfo->importsSize = 0;
    execInfo->strtab = (char *)((u8 *)ehdr + shoff);
    for (i = 0; i < ehdr->e_shnum; i++) {
        if (func_00005338(execInfo->strtab + shdr[i].sh_name, ".rodata.sceModuleInfo") == 0) {
            execInfo->moduleInfo = (SceModuleInfo *)shdr[i].sh_addr;
            break;
        }
    }
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
        if (func_00005338(name, D_00006CC0) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00005338(name, D_00006CCC) == 0) {
            execInfo->importsInfo = (void *)shdr[i].sh_addr;
            execInfo->importsSize = shdr[i].sh_size;
        }
        if (shdr[i].sh_type == 1) {
            if (shdr[i].sh_flags == 6) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 2) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 3) {
                execInfo->dataSize += shdr[i].sh_size;
                continue;
            }
        }
        if (shdr[i].sh_type == 8 && shdr[i].sh_flags == 3) {
            execInfo->bssSize += shdr[i].sh_size;
        }
    }
}
#endif

#if FW_VERSION == 151 || FW_VERSION == 152
void func_000034C4(Elf32_Ehdr *ehdr, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Shdr *shdr = NULL;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)((u8 *)ehdr + ehdr->e_shoff);
    }
    shoff = shdr[ehdr->e_shstrndx].sh_offset;
    execInfo->exportsInfo = (void *)-1;
    execInfo->importsInfo = (void *)-1;
    execInfo->entryAddr = ehdr->e_entry;
    execInfo->strtab = (char *)((u8 *)ehdr + shoff);
    execInfo->textSize = 0;
    execInfo->dataSize = 0;
    execInfo->bssSize = 0;
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
#if FW_VERSION == 151
        if (func_00005338(name, D_00006CC0) == 0) {
#else
        if (func_00005338(name, ".lib.ent") == 0) {
#endif
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
#if FW_VERSION == 151
        if (func_00005338(name, D_00006CCC) == 0) {
#else
        if (func_00005338(name, ".lib.stub") == 0) {
#endif
            execInfo->importsInfo = (void *)shdr[i].sh_addr;
            execInfo->importsSize = shdr[i].sh_size;
        }
        if (shdr[i].sh_type == 1) {
            if (shdr[i].sh_flags == 6) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 2) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 3) {
                execInfo->dataSize += shdr[i].sh_size;
                continue;
            }
        }
        if (shdr[i].sh_type == 8 && shdr[i].sh_flags == 3) {
            execInfo->bssSize += shdr[i].sh_size;
        }
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00002AE0);
#endif

#if FW_VERSION < 150
void func_00002AA0(SceLoadCoreExecFileInfo *execInfo, s32 ret) {
    if (ret == 0) {
        execInfo->isDecrypted = 1;
        return;
    }
    execInfo->isDecrypted = 0;
}

u32 func_00002AB8(SceModule *mod) {
    return mod->attribute & 0x1E00;
}
#endif

#if FW_VERSION < 150
s32 func_00002AC4(u8 *file, SceLoadCoreExecFileInfo *execInfo, u32 *buf) {
    s32 ret;

    switch (execInfo->apiType) {
    case 0x000:
    case 0x100:
        break;
    case 0x010:
        switch ((s32)func_00002AB8((SceModule *)file)) {
        case 0x1000:
            if (file[0x7C] == 1) break;
            return 0x80020148;
        case 0:
            if (file[0x7C] == 0) break;
            if (file[0x7C] == 4) break;
            return 0x80020148;
        default:
            return 0x80020148;
        }
        break;
    case 0x011:
        switch ((s32)func_00002AB8((SceModule *)file)) {
        case 0x1000:
            if (file[0x7C] == 1) break;
            return 0x80020148;
        case 0:
            if (file[0x7C] == 4) break;
            return 0x80020148;
        default:
            return 0x80020148;
        }
        break;
    case 0x020:
        switch ((s32)func_00002AB8((SceModule *)file)) {
        case 0x800:
            if (file[0x7C] == 3) break;
            return 0x80020148;
        case 0:
            if (file[0x7C] == 0) break;
            if (file[0x7C] == 4) break;
            return 0x80020148;
        case 0x1000:
            if (file[0x7C] == 1) break;
            return 0x80020148;
        default:
            return 0x80020148;
        }
        break;
#if FW_VERSION != 100
    case 0x021:
        switch ((s32)func_00002AB8((SceModule *)file)) {
        case 0x800:
            if (file[0x7C] == 3) break;
            return 0x80020148;
        case 0:
            if (file[0x7C] == 4) break;
            return 0x80020148;
        case 0x1000:
            if (file[0x7C] == 1) break;
            return 0x80020148;
        default:
            return 0x80020148;
        }
        break;
#endif
    case 0x030: {
        s32 attr = (s32)func_00002AB8((SceModule *)file);
        if (attr == 0) {
#if FW_VERSION == 100
            if (file[0x7C] == 0) break;
#endif
            if (file[0x7C] == 4) break;
            return 0x80020148;
        } else if (attr == 0x1000) {
            if (file[0x7C] == 1) break;
            return 0x80020148;
        }
        return 0x80020148;
    }
#if FW_VERSION >= 103
    case 0x050:
        switch ((s32)func_00002AB8((SceModule *)file)) {
        case 0x800:
            if (file[0x7C] == 3) break;
            return 0x80020148;
        case 0:
            if (file[0x7C] == 4) break;
            return 0x80020148;
        case 0x1000:
            if (file[0x7C] == 1) break;
            return 0x80020148;
        default:
            return 0x80020148;
        }
        break;
#endif
#if FW_VERSION == 100
    case 0x110: {
        s32 attr = (s32)func_00002AB8((SceModule *)file);
        if (attr == 0) {
            if (file[0x7C] == 0) break;
            if (file[0x7C] == 4) break;
            return 0x80020148;
        } else if (attr == 0x1000) {
            if (file[0x7C] == 1) break;
            return 0x80020148;
        }
        return 0x80020148;
    }
#else
    case 0x110:
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        if (file[0x7C] != 0) {
            return 0x80020148;
        }
        break;
#endif
    case 0x120:
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        if (file[0x7C] != 9) {
            return 0x80020148;
        }
        break;
    case 0x121:
        if (func_00002AB8((SceModule *)file) != 0x800) {
            return 0x80020148;
        }
        if (file[0x7C] != (FW_VERSION == 100 ? 4 : 3)) {
            return 0x80020148;
        }
        break;
#if FW_VERSION >= 103
    case 0x122:
        if (sceKernelDipsw(30) != 1) {
            return 0x80020148;
        }
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        if (file[0x7C] == 0) break;
        if (file[0x7C] == 9) break;
        return 0x80020148;
    case 0x130:
        if (func_00002AB8((SceModule *)file) != 0x400) {
            return 0x80020148;
        }
        if (file[0x7C] != 10) {
            return 0x80020148;
        }
        break;
    case 0x131:
        if (sceKernelDipsw(30) != 1) {
            return 0x80020148;
        }
        if (func_00002AB8((SceModule *)file) != 0x400) {
            return 0x80020148;
        }
        if (file[0x7C] != 11) {
            return 0x80020148;
        }
        break;
#else
    case 0x130:
        switch ((s32)func_00002AB8((SceModule *)file)) {
        case 0:
        case 0x400:
            if (file[0x7C] == 10) break;
            return 0x80020148;
        default:
            goto err_148;
        }
        break;
#endif
    case 0x140:
        if (func_00002AB8((SceModule *)file) != 0x800) {
            return 0x80020148;
        }
        if (file[0x7C] != 12) {
            return 0x80020148;
        }
        break;
    case 0x141:
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        if (file[0x7C] != 13) {
            return 0x80020148;
        }
        break;
    case 0x142:
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        if (file[0x7C] != 14) {
            return 0x80020148;
        }
        break;
    case 0x210:
        if (func_00002AB8((SceModule *)file) != 0x800) {
            return 0x80020148;
        }
        if (file[0x7C] != 3) {
            return 0x80020148;
        }
        break;
    case 0x220:
        if (func_00002AB8((SceModule *)file) != 0x800) {
            return 0x80020148;
        }
        if (file[0x7C] != 3) {
            return 0x80020148;
        }
        break;
    default:
    err_148:
        return 0x80020148;
    }

    switch (file[0x7C]) {
    case 0:
        break;
    case 1:
        if (func_00002AB8((SceModule *)file) != 0x1000) {
            return 0x80020148;
        }
        if (D_00007270 != 0) {
            ret = ((s32 (*)(u8 *, u32, u32 *))D_00007270)(file, execInfo->execSize, buf);
            func_00002AA0(execInfo, ret);
        } else {
            ret = sceUtilsGetLoadModuleABLength(file, execInfo->execSize, buf);
            func_00002AA0(execInfo, ret);
            if (ret != 0) {
                ret = sceUtilsGetLoadModuleABLengthByPolling(file, execInfo->execSize, buf);
            }
        }
        break;
    case 3:
        if (func_00002AB8((SceModule *)file) != 0x800) {
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleCLength(file, execInfo->execSize, buf);
        func_00002AA0(execInfo, ret);
        break;
    case 4:
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleDLength(file, execInfo->execSize, buf);
        func_00002AA0(execInfo, ret);
        break;
    case 9:
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleILength(file, execInfo->execSize, buf);
        func_00002AA0(execInfo, ret);
        break;
    case 10:
        if (func_00002AB8((SceModule *)file) != 0x400) {
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleJLength(file, execInfo->execSize, buf);
        func_00002AA0(execInfo, ret);
        break;
    case 12:
        if (func_00002AB8((SceModule *)file) != 0x800) {
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleLLength(file, execInfo->execSize, buf);
        func_00002AA0(execInfo, ret);
        break;
    case 13:
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleMLength(file, execInfo->execSize, buf);
        func_00002AA0(execInfo, ret);
        break;
    case 14:
        if (func_00002AB8((SceModule *)file) != 0) {
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleNLength(file, execInfo->execSize, buf);
        func_00002AA0(execInfo, ret);
        break;
    default:
        return 0x80020148;
    }

    if (ret >= 0 && (execInfo->execAttribute & 1) && execInfo->topAddr != 0) {
        u32 sp0;
        if (func_000055E0((void *)execInfo->topAddr, execInfo->decSize, file, &sp0) > 0) {
            func_00002AA0(execInfo, 0);
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 103
void func_00003138(PspHeader *hdr, SceLoadCoreExecFileInfo *execInfo)
{
    u32 maxAddr = 0;
    s32 i;

    execInfo->topAddr = hdr->segAddress[0];
    execInfo->modCodeSize = 0;
    for (i = 0; i < hdr->nSegments; i++) {
        if (hdr->segAddress[i] < execInfo->topAddr) {
            execInfo->topAddr = hdr->segAddress[i];
        }
        if (hdr->segAddress[i] + hdr->segSize[i] > maxAddr) {
            maxAddr = hdr->segAddress[i] + hdr->segSize[i];
        }
    }
    execInfo->modCodeSize = maxAddr - execInfo->topAddr;
}
#endif

#if FW_VERSION < 150
s32 func_0000305C(u8 *file, SceLoadCoreExecFileInfo *execInfo)
{
    PspHeader *hdr = (PspHeader *)file;
    u32 buf[4];
    s32 ret;
#if FW_VERSION < 103
    s32 i;
#endif

    execInfo->isDecrypted = 0;
    if (((u32)file & 0x3F) != 0)
        return 0;
    if (hdr->magic == 0x5053507E) {
        execInfo->execSize = hdr->pspSize;
        execInfo->modInfoAttribute = hdr->modAttribute;
        execInfo->decSize = hdr->elfSize;
        execInfo->execSize = hdr->pspSize;
        execInfo->execAttribute = hdr->compAttribute;
        execInfo->entryAddr = hdr->entry;
        if (hdr->modInfoOffset >= 0) {
            execInfo->isKernelMod = 1;
            execInfo->moduleInfoOffset = hdr->modInfoOffset;
        } else {
            execInfo->isKernelMod = 0;
            execInfo->moduleInfoOffset = hdr->modInfoOffset & 0x7FFFFFFF;
        }
        execInfo->bssSize = hdr->bssSize;
#if FW_VERSION < 103
        if (execInfo->modeAttribute & 1) {
            execInfo->elfType = 1;
            execInfo->modCodeSize = 0;
            for (i = 0; i < hdr->nSegments; i++)
                execInfo->modCodeSize = execInfo->modCodeSize + hdr->segSize[i] + hdr->segAlign[i];
            return 0;
        }
        if ((execInfo->execAttribute & 1) && execInfo->topAddr == 0) {
            execInfo->elfType = 1;
            execInfo->modCodeSize = 0;
            for (i = 0; i < hdr->nSegments; i++)
                execInfo->modCodeSize = execInfo->modCodeSize + hdr->segSize[i] + hdr->segAlign[i];
            return 0;
        }
#else
        if (execInfo->modeAttribute & 1) {
            if (execInfo->execAttribute & 2) {
                execInfo->elfType = 3;
            } else {
                execInfo->elfType = 1;
            }
            func_00003138(hdr, execInfo);
            return 0;
        }
        if ((execInfo->execAttribute & 1) && execInfo->topAddr == 0) {
            if (execInfo->execAttribute & 2) {
                execInfo->elfType = 3;
            } else {
                execInfo->elfType = 1;
            }
            func_00003138(hdr, execInfo);
            return 0;
        }
#endif
        ret = func_00002AC4(file, execInfo, buf);
        if (ret < 0)
            return ret;
        if (ret == 0x8002013A) {
            if (D_00007270 == NULL)
                return 0;
            ret = ((s32 (*)(u8 *, u32, u32 *))D_00007270)(file, execInfo->execSize, buf);
            func_00002AA0(execInfo, ret);
            return ret;
        }
        if (ret == 0)
            return 0;
        return ret;
    } else {
        execInfo->execSize = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_0000326C(void *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (((LcSceHdr *)arg0)->magic == 0x4543537E) {
        var_a1 = ((LcSceHdr *)arg0)->unk4;
    }
    return var_a1;
}

extern const char D_00006CC0[];
extern const char D_00006CCC[];
extern const char D_00006CD8[];
extern const char D_00006D10[];

void func_00003290(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Shdr *shdr;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    } else {
        Kprintf(D_00006CD8, D_00006D10);
    }
    shoff = shdr[ehdr->e_shstrndx].sh_offset;
    execInfo->entryAddr = ehdr->e_entry;
    execInfo->unk2C = 0;
    execInfo->textSize = 0;
    execInfo->dataSize = 0;
    execInfo->bssSize = 0;
    execInfo->exportsInfo = (void *)-1;
    execInfo->exportsSize = 0;
    execInfo->importsInfo = (void *)-1;
    execInfo->importsSize = 0;
    execInfo->strtab = (char *)(buf + shoff);
    for (i = 0; i < ehdr->e_shnum; i++) {
        if (func_00005338(execInfo->strtab + shdr[i].sh_name, ".rodata.sceModuleInfo") == 0) {
            execInfo->moduleInfo = (SceModuleInfo *)shdr[i].sh_addr;
            break;
        }
    }
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
        if (func_00005338(name, D_00006CC0) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00005338(name, D_00006CCC) == 0) {
            execInfo->importsInfo = (void *)shdr[i].sh_addr;
            execInfo->importsSize = shdr[i].sh_size;
        }
        if (shdr[i].sh_type == 1) {
            if (shdr[i].sh_flags == 6) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 2) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 3) {
                execInfo->dataSize += shdr[i].sh_size;
                continue;
            }
        }
        if (shdr[i].sh_type == 8 && shdr[i].sh_flags == 3) {
            execInfo->bssSize += shdr[i].sh_size;
        }
    }
}
#endif

#if FW_VERSION < 151
extern const char D_00006CC0[];
extern const char D_00006CCC[];

void func_000034C4(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Shdr *shdr = NULL;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    shoff = shdr[ehdr->e_shstrndx].sh_offset;
    execInfo->exportsInfo = (void *)-1;
    execInfo->importsInfo = (void *)-1;
    execInfo->entryAddr = ehdr->e_entry;
    execInfo->strtab = (char *)(buf + shoff);
    execInfo->textSize = 0;
    execInfo->dataSize = 0;
    execInfo->bssSize = 0;
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
        if (func_00005338(name, D_00006CC0) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00005338(name, D_00006CCC) == 0) {
            execInfo->importsInfo = (void *)shdr[i].sh_addr;
            execInfo->importsSize = shdr[i].sh_size;
        }
        if (shdr[i].sh_type == 1) {
            if (shdr[i].sh_flags == 6) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 2) {
                execInfo->textSize += shdr[i].sh_size;
                continue;
            }
            if (shdr[i].sh_flags == 3) {
                execInfo->dataSize += shdr[i].sh_size;
                continue;
            }
        }
        if (shdr[i].sh_type == 8 && shdr[i].sh_flags == 3) {
            execInfo->bssSize += shdr[i].sh_size;
        }
    }
}
#endif

#if FW_VERSION == 100
/* func_000034C4 unified above for FW_VERSION < 151 */
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/loadcore", D_00006CC0);

INCLUDE_RODATA("nonmatchings/loadcore", D_00006CCC);

INCLUDE_RODATA("nonmatchings/loadcore", D_00006CD8);

INCLUDE_RODATA("nonmatchings/loadcore", D_00006D10);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/loadcore", func_00003414);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", func_00003450);

INCLUDE_ASM("nonmatchings/loadcore", func_00003534);
#endif

#if FW_VERSION < 150
extern const char D_00006D58[];
extern const char D_00006D78[];

s32 sceKernelCheckExecFile(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 hasSce = 0;
    s32 ret;

    if (execInfo == NULL) {
        Kprintf("loadelf.c:%s:Illegal parameter\n", "sceKernelCheckExecFile");
        Kprintf(D_00006D58, D_00006D78, "sceKernelCheckExecFile", FW_VERSION == 100 ? 0x52D : FW_VERSION == 103 ? 0x58D : 0x547);
        sceKernelAssert(0, 0);
        return 0x80020001;
    }
    if (func_0000326C(buf) != 0) {
        hasSce = 1;
        buf += 0x40;
    }
    if ((execInfo->modeAttribute & 2) == 0) {
        ret = func_0000305C(buf, execInfo);
        if (ret != 0) {
            return ret;
        }
        if (execInfo->execSize != 0 && execInfo->isDecrypted == 0) {
            goto done_elf;
        }
        if ((execInfo->execAttribute & 1) != 0) {
            buf = (u8 *)execInfo->topAddr;
            execInfo->isCompressed = 1;
            execInfo->fileBase = buf;
        }
    }
    {
        Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
        Elf32_Phdr *phdr = NULL;
        if (ehdr->e_phoff != 0) {
            phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
        }
        u32 maxAddr = 0;

        execInfo->topAddr = -1;
        execInfo->modCodeSize = 0;
        if ((((union { u16 h; u32 w; } *)&ehdr->e_ident[4])->h) == 0x101 && ehdr->e_machine == 8) {
            s32 phnum;
            s32 i;
            if (ehdr->e_type == 2) {
                execInfo->elfType = 3;
            } else if (ehdr->e_type == 0xFFA0 || (u16)(ehdr->e_type + 0x80) < 2) {
                execInfo->elfType = 1;
            }
            phnum = ehdr->e_phnum;
            while (phnum > 0 && phdr->p_type != 1) {
                phdr++;
                phnum--;
            }
            if (phnum > 0 && phdr->p_type == 1) {
                execInfo->isKernelMod = ((u32)~phdr->p_paddr) >> 31;
                if (phdr->p_paddr == phdr->p_vaddr) {
                    execInfo->moduleInfoOffset = 0;
                } else {
                    execInfo->moduleInfoOffset = phdr->p_paddr & 0x7FFFFFFF;
                }
            }
            execInfo->topAddr = phdr->p_vaddr;
            for (i = 0; i < phnum && phdr->p_type == 1; i++, phdr++) {
                if (phdr->p_vaddr < execInfo->topAddr) {
                    execInfo->topAddr = phdr->p_vaddr;
                }
                if (maxAddr < phdr->p_vaddr + phdr->p_memsz) {
                    maxAddr = phdr->p_vaddr + phdr->p_memsz;
                }
            }
            execInfo->modCodeSize = maxAddr - execInfo->topAddr;
        }
    }
done_elf:
    if ((execInfo->modeAttribute & 1) != 0 && execInfo->execSize == 0) {
        return 0;
    }
    if (hasSce == 1) {
        execInfo->execSize += 0x40;
    }
    return 0;
}
#else
#if FW_VERSION >= 150 && FW_VERSION <= 152
extern char D_00006D58[];
extern char D_00006D78[];

static inline void loadelfAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00006D58, file, func, line);
        sceKernelAssert(ok, 0);
    }
}


#if FW_VERSION < 152
static inline u32 getSceHeaderSize(u8 *buf) {
    if (((SceHeader *)buf)->magic == 0x4543537E)
        return ((SceHeader *)buf)->size;
    return 0;
}
#else
static inline s32 getSceHeaderSize(u8 *buf) {
    if (((SceHeader *)buf)->magic == 0x4543537E)
        return ((SceHeader *)buf)->size;
    return 0;
}
#endif

s32 sceKernelCheckExecFile(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 hasSce = 0;
    s32 ret;
    Elf32_Ehdr *ehdr;
    Elf32_Phdr *phdr;
    u32 maxAddr;
#if FW_VERSION == 152
    u32 fileEnd;
#endif

    if (execInfo == NULL) {
        Kprintf("loadelf.c:%s:Illegal parameter\n", "sceKernelCheckExecFile");
        loadelfAssert(0, D_00006D78, "sceKernelCheckExecFile", 0x53C + FW_VERSION - 150);
        return 0x80020001;
    }
#if FW_VERSION < 152
    if (getSceHeaderSize(buf) != 0) {
#else
    ret = getSceHeaderSize(buf);
    if (ret < 0)
        return ret;
    if (ret > 0) {
#endif
        hasSce = 1;
        buf += 0x40;
    }
    if ((execInfo->modeAttribute & 2) == 0) {
        ret = func_0000305C(buf, execInfo);
        if (ret != 0)
            return ret;
        if (execInfo->execSize != 0 && execInfo->isDecrypted == 0)
            goto done_elf;
        if ((execInfo->execAttribute & 1) != 0) {
            buf = (u8 *)execInfo->topAddr;
            execInfo->isCompressed = 1;
            execInfo->fileBase = buf;
        }
    }
    ehdr = (Elf32_Ehdr *)buf;
    phdr = NULL;
#if FW_VERSION == 150
    if (ehdr->e_phoff != 0)
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
#endif
    maxAddr = 0;
#if FW_VERSION == 152
    fileEnd = 0;
#endif
    execInfo->topAddr = -1;
    execInfo->modCodeSize = 0;
#if FW_VERSION != 150
    if (ehdr->e_phoff != 0)
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
#endif
#if FW_VERSION < 152
    if (((union { u16 h; u32 w; } *)&ehdr->e_ident[4])->h == 0x101 && ehdr->e_machine == 8) {
#else
    if (((union { u16 h; u32 w; } *)&ehdr->e_ident[4])->h != 0x101 || ehdr->e_machine != 8) {
        if ((execInfo->modeAttribute & 1) == 0) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
    } else {
#endif
        s32 phnum;
        s32 i;

        if (ehdr->e_type == 2)
            execInfo->elfType = 3;
#if FW_VERSION < 152
        else if (ehdr->e_type == 0xFFA0 || (u16)(ehdr->e_type + 0x80) < 2)
#else
        else if (ehdr->e_type == 0xFFA0)
#endif
            execInfo->elfType = 1;
        phnum = ehdr->e_phnum;
        while (phnum > 0 && phdr->p_type != 1) {
            phdr++;
            phnum--;
        }
        if (phnum > 0 && phdr->p_type == 1) {
#if FW_VERSION < 152
            execInfo->isKernelMod = ((u32)~phdr->p_paddr) >> 31;
#endif
            if (phdr->p_paddr != phdr->p_vaddr) {
                execInfo->moduleInfoOffset = __builtin_allegrex_ext(phdr->p_paddr, 0, 31);
            } else {
                execInfo->moduleInfoOffset = 0;
#if FW_VERSION == 152
                execInfo->elfType = -1;
#endif
            }
        }
        execInfo->topAddr = phdr->p_vaddr;
        for (i = 0; i < phnum && phdr->p_type == 1; i++, phdr++) {
            if (phdr->p_vaddr < execInfo->topAddr)
                execInfo->topAddr = phdr->p_vaddr;
            if (maxAddr < phdr->p_vaddr + phdr->p_memsz)
                maxAddr = phdr->p_vaddr + phdr->p_memsz;
#if FW_VERSION == 152
            if (fileEnd < phdr->p_offset + phdr->p_filesz)
                fileEnd = phdr->p_offset + phdr->p_filesz;
#endif
        }
        execInfo->modCodeSize = maxAddr - execInfo->topAddr;
#if FW_VERSION == 152
        if (execInfo->elfType == 3 && execInfo->execSize == 0)
            execInfo->execSize = fileEnd;
#endif
    }
done_elf:
    if ((execInfo->modeAttribute & 1) != 0 && execInfo->execSize == 0)
        return 0;
    if (hasSce == 1)
        execInfo->execSize += 0x40;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", sceKernelCheckExecFile);
#endif
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/loadcore", D_00006D58);

INCLUDE_RODATA("nonmatchings/loadcore", D_00006D78);
#endif

#if FW_VERSION < 150
void func_000034C4(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
#endif

#if FW_VERSION == 100
#define PLAIN_MODULE_ERROR -1
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#define PLAIN_MODULE_ERROR 0x80020148
#endif

#if FW_VERSION < 150
s32 sceKernelProbeExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 ret;

    if (func_0000326C(buf) != 0) {
        buf += 0x40;
    }
    if (execInfo->isDecrypted == 0) {
        ret = sceKernelCheckExecFile(buf, execInfo);
        if (ret < 0) {
            return ret;
        }
    }
    switch (execInfo->elfType) {
    case -1:
    case 0:
        break;
    case 1:
    case 2: {
        u32 cpuid;
        func_000034C4(buf, execInfo);
        execInfo->moduleInfo = (SceModuleInfo *)(buf + execInfo->moduleInfoOffset);
#if FW_VERSION == 100
        execInfo->modInfoAttribute = execInfo->moduleInfo->modAttribute;
#else
        execInfo->modInfoAttribute |= execInfo->moduleInfo->modAttribute;
#endif
        __asm__ volatile("mfc0 %0, $22" : "=r"(cpuid));
        if (cpuid == 0 && execInfo->isDecrypted == 0) {
            if (execInfo->modInfoAttribute & 0x1000) {
                Kprintf("Cannot load plain kernel module\n");
                execInfo->elfType = -1;
                return PLAIN_MODULE_ERROR;
            }
            if (execInfo->modInfoAttribute & 0x800) {
                Kprintf("Cannot load plain VSH module\n");
                execInfo->elfType = -1;
                return PLAIN_MODULE_ERROR;
            }
            switch (execInfo->apiType) {
            case 0x11:
#if FW_VERSION >= 103
            case 0x20:
#endif
#if FW_VERSION != 100
            case 0x21:
            case 0x30:
#endif
#if FW_VERSION >= 103
            case 0x50:
#endif
            case 0x120:
#if FW_VERSION != 100
            case 0x121:
#endif
            case 0x130:
            case 0x131:
#if FW_VERSION != 100
            case 0x140:
#endif
            case 0x141:
            case 0x142:
#if FW_VERSION >= 103
            case 0x210:
            case 0x220:
#endif
                Kprintf("Cannot load plain USER module ");
                Kprintf(" in API 0x%08x\n", execInfo->apiType);
                return PLAIN_MODULE_ERROR;
            }
        }
        break;
    }
    case 3:
        func_00003290(buf, execInfo);
        break;
    default:
        break;
    }
    return 0;
}
#else
#if FW_VERSION >= 150 && FW_VERSION <= 151
s32 sceKernelProbeExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 ret;
    u32 cpuid;

    if (getSceHeaderSize(buf) != 0)
        buf += 0x40;
    if (execInfo->isDecrypted == 0) {
        ret = sceKernelCheckExecFile(buf, execInfo);
        if (ret < 0)
            return ret;
    }
    switch (execInfo->elfType) {
    case -1:
    case 0:
        break;
    case 1:
    case 2:
        func_000034C4(buf, execInfo);
        execInfo->moduleInfo = (SceModuleInfo *)(buf + execInfo->moduleInfoOffset);
        execInfo->modInfoAttribute |= execInfo->moduleInfo->modAttribute;
        __asm__ volatile("mfc0 %0, $22" : "=r"(cpuid));
        if (cpuid == 0 && execInfo->isDecrypted == 0) {
            if (execInfo->modInfoAttribute & 0x1000) {
                Kprintf("Cannot load plain kernel module\n");
                execInfo->elfType = -1;
                return 0x80020148;
            }
            if (execInfo->modInfoAttribute & 0x800) {
                Kprintf("Cannot load plain VSH module\n");
                execInfo->elfType = -1;
                return 0x80020148;
            }
            switch (execInfo->apiType) {
            case 0x11:
            case 0x20:
            case 0x21:
            case 0x30:
            case 0x50:
            case 0x120:
            case 0x121:
            case 0x130:
            case 0x131:
            case 0x140:
            case 0x141:
            case 0x142:
            case 0x210:
            case 0x220:
                Kprintf("Cannot load plain USER module ");
                Kprintf(" in API 0x%08x\n", execInfo->apiType);
                return 0x80020148;
            }
        }
        break;
    case 3:
        func_00003290(buf, execInfo);
#if FW_VERSION == 150
        break;
#else
        execInfo->moduleInfo = (SceModuleInfo *)(buf + execInfo->moduleInfoOffset);
        execInfo->modInfoAttribute |= execInfo->moduleInfo->modAttribute;
        if ((s32)execInfo->topAddr < 0) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
        if (execInfo->modInfoAttribute & 0x1000) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
        if (execInfo->modInfoAttribute & 0x800) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
        if (execInfo->modInfoAttribute & 0x400) {
            execInfo->elfType = -1;
            return 0x80020148;
        }
        switch (execInfo->apiType) { /* the refused types share the default result; the list is inferred from the compare tree */
        case 0x110:
        case 0x122:
            return 0;
        case 0x120:
            if (execInfo->isDecrypted == 0)
                return 0x80020148;
            break;
        case 0x0:
        case 0x10:
        case 0x11:
        case 0x20:
        case 0x21:
        case 0x30:
        case 0x50:
        case 0x100:
        case 0x121:
        case 0x130:
        case 0x131:
        case 0x140:
        case 0x141:
        case 0x142:
        case 0x200:
        case 0x210:
        case 0x220:
        default:
            return 0x80020148;
        }
#endif
    default:
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", sceKernelProbeExecutableObject);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
/* copies backwards when the destination lies above the source */
static inline void copySegment(unsigned long *src, unsigned long *dst, u32 size) {
    unsigned long *p;
    unsigned long *q;

    if (dst == src)
        return;
    if (dst < src) {
        sceKernelMemmove(dst, src, size);
    } else {
        q = dst + (size >> 2);
        p = src + (size >> 2);
        while (src < p)
            *--q = *--p;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00003138(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    u32 segVaddr[4];
    u32 segSrc[4];
    u32 segSize[4];
    void *bssAddr = NULL;
    s32 bssSize = 0;
    Elf32_Ehdr *ehdr;
    Elf32_Phdr *phdr = NULL;
    Elf32_Shdr *shdr = NULL;
    s32 nph;
    s32 nSeg;
    s32 i;

    ehdr = (Elf32_Ehdr *)buf;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    nph = ehdr->e_phnum;
    while (nph > 0 && phdr->p_type != 1) {
        phdr++;
        nph--;
    }
    segVaddr[0] = execInfo->topAddr;
    segSrc[0] = (u32)(buf + phdr->p_offset);
    segSize[0] = phdr->p_filesz;
    nSeg = 1;
    while (nSeg < nph && phdr[nSeg].p_type == 1) {
        segVaddr[nSeg] = phdr[nSeg].p_vaddr + execInfo->topAddr;
        segSrc[nSeg] = (u32)(buf + phdr[nSeg].p_offset);
        segSize[nSeg] = phdr[nSeg].p_filesz;
        nSeg++;
    }
    execInfo->numSegments = nSeg;
    execInfo->segmentAddr[0] = segVaddr[0];
    execInfo->segmentSize[0] = segSize[0];
    {
        s32 j;
        for (j = 1; j < 4; j++) {
            if (j < nSeg) {
                execInfo->segmentAddr[j] = segVaddr[j];
                execInfo->segmentSize[j] = segSize[j];
            } else {
                execInfo->segmentAddr[j] = 0;
                execInfo->segmentSize[j] = 0;
            }
        }
    }
    execInfo->topAddr = segVaddr[0];
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += segVaddr[0];
    }
    execInfo->unk2C += segVaddr[0];
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + segVaddr[0]);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + segVaddr[0]);
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[shdr[i].sh_info].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection(segVaddr, segSrc, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(segVaddr[0], (u32)(buf + phdr->p_offset), (u8 *)shdr[i].sh_offset + (u32)buf, shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[nSeg - 1].p_memsz > phdr[nSeg - 1].p_filesz) {
            bssSize = phdr[nSeg - 1].p_memsz - phdr[nSeg - 1].p_filesz;
            bssAddr = (void *)(execInfo->topAddr + phdr[nSeg - 1].p_vaddr + phdr[nSeg - 1].p_filesz);
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr->p_offset + execInfo->moduleInfoOffset);
        for (i = 0; i < nSeg; i++) {
            copySegment((unsigned long *)segSrc[i], (unsigned long *)segVaddr[i], segSize[i]);
        }
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf("loadelf.c:%s:Unsupported type\n", "loadrelelf_new");
        loadelfAssert(0, D_00006D78, "loadrelelf_new", FW_VERSION == 150 ? 0x807 : 0x853);
        break;
    }
    if (bssSize != 0) {
        sceKernelMemset32(bssAddr, 0, bssSize);
    }
    return 0;
}
#endif

#if FW_VERSION < 150 || FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/loadcore", D_00006E0C);
#endif

#if FW_VERSION < 150
s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    if (func_0000326C(buf) != 0)
        buf += 0x40;
    switch (execInfo->elfType) {
    case 3:
        func_00003B40(buf, execInfo);
        return 0;
    case 1:
    case 2:
        func_00003E60(buf, execInfo);
        return 0;
    case 0:
    case -1:
    default:
        Kprintf(D_00006E0C, "sceKernelLoadExecutableObject");
        return -1;
    }
}
#endif

#if FW_VERSION == 152
static inline s32 getTagFromHeader(void *buf) {
    if (((s32 *)buf)[0] == 0x4543537E)
        return ((s32 *)buf)[1];
    return 0;
}

s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 tag = getTagFromHeader(buf);
    if (tag < 0)
        return tag;
    if (tag > 0)
        buf += 0x40;
    switch (execInfo->elfType) {
    case 3:
        func_00003AA4(buf, execInfo);
        return 0;
    case 1:
    case 2:
        func_00003138(buf, execInfo);
        return 0;
    case 0:
    case -1:
    default:
        Kprintf(D_00006E0C, "sceKernelLoadExecutableObject");
        return -1;
    }
}
#elif FW_VERSION > 152
INCLUDE_ASM("nonmatchings/loadcore", sceKernelLoadExecutableObject);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
#if FW_VERSION == 152
s32 func_00003AA4(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr;
    Elf32_Phdr *phdr = NULL;
    void *overlapBuf = NULL;
    SceUID overlapUid = 0x80020001;
    s32 nph;
    s32 nSeg;
    s32 i;

    ehdr = (Elf32_Ehdr *)buf;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    nph = ehdr->e_phnum;
    while (nph > 0 && phdr->p_type != 1) {
        phdr++;
        nph--;
    }
    {
        u32 topAddr = execInfo->topAddr;
        execInfo->segmentAddr[0] = topAddr;
        execInfo->segmentSize[0] = phdr->p_memsz;
        execInfo->segmentAlign[0] = phdr->p_align;
        nSeg = 1;
        while (nSeg < nph && phdr[nSeg].p_type == 1) {
            execInfo->segmentAddr[nSeg] = phdr[nSeg].p_vaddr + topAddr;
            execInfo->segmentSize[nSeg] = phdr[nSeg].p_memsz;
            execInfo->segmentAlign[nSeg] = phdr[nSeg].p_align;
            nSeg++;
        }
        execInfo->numSegments = nSeg;
    }
    if (execInfo->isCompressed == 0) {
        u32 lowAddr = 0xFFFFFFFF;
        u32 highAddr = 0;
        for (i = 0; i < ehdr->e_phnum; i++) {
            if (phdr[i].p_type == 1) {
                if (phdr[i].p_vaddr > 0x80000000) {
                    Kprintf("Cannot load kernel mode ELF\n");
                    return 0x80020001;
                }
                if (lowAddr == 0xFFFFFFFF) {
                    lowAddr = phdr[i].p_vaddr;
                }
                highAddr = phdr[i].p_vaddr + phdr[i].p_memsz;
            }
        }
        lowAddr &= ~0xFF;
        highAddr = ((highAddr + 0xFF) >> 8) << 8;
        execInfo->blockId = sceKernelAllocPartitionMemory(execInfo->partitionId, "SceLoadElfBlock", 2, highAddr - lowAddr, lowAddr);
        if (execInfo->blockId < 0) {
            Kprintf("loadelf.c:%s:Cannot allocate memory: res=0x%08x\n", "loadelf", execInfo->blockId);
            return execInfo->blockId;
        }
        sceKernelGetBlockHeadAddr(execInfo->blockId);
    } else {
        overlapUid = sceKernelAllocPartitionMemory(execInfo->partitionId, "SceLoadelfOverlap", 1, ehdr->e_phnum * sizeof(Elf32_Phdr) + sizeof(Elf32_Ehdr), 0);
        if (overlapUid < 0) {
            Kprintf("loadelf.c:%s:Cannot allocate memory: res=0x%08x\n", "loadelf", overlapUid);
            return overlapUid;
        }
        overlapBuf = sceKernelGetBlockHeadAddr(overlapUid);
        copySegment(buf, overlapBuf, sizeof(Elf32_Ehdr));
        copySegment(phdr, (u8 *)overlapBuf + sizeof(Elf32_Ehdr), ehdr->e_phnum * sizeof(Elf32_Phdr));
        ehdr = (Elf32_Ehdr *)overlapBuf;
        phdr = (Elf32_Phdr *)((u8 *)overlapBuf + sizeof(Elf32_Ehdr));
    }
    for (i = 0; i < ehdr->e_phnum; i++) {
        if (phdr[i].p_type == 1) {
            copySegment((unsigned long *)(buf + phdr[i].p_offset), (unsigned long *)phdr[i].p_vaddr, phdr[i].p_filesz);
            if (phdr[i].p_memsz > phdr[i].p_filesz)
                sceKernelMemset32((void *)(phdr[i].p_vaddr + phdr[i].p_filesz), 0, phdr[i].p_memsz - phdr[i].p_filesz);
        }
    }
    if (overlapBuf != NULL) {
        sceKernelFreePartitionMemory(overlapUid);
    }
    execInfo->moduleInfo = (SceModuleInfo *)(phdr->p_vaddr - (u32)(buf + phdr->p_offset) + (u32)(buf + execInfo->moduleInfoOffset));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_000035D0);
#endif
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000047D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/loadcore", func_00003D4C);
#endif

#if FW_VERSION == 152
s32 func_00003138(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    u32 segVaddr[4];
    u32 segSrc[4];
    u32 segSize[4];
    u32 segAlign[4];
    void *bssAddr = NULL;
    s32 bssSize = 0;
    Elf32_Ehdr *ehdr;
    Elf32_Phdr *phdr = NULL;
    Elf32_Shdr *shdr = NULL;
    s32 nph;
    s32 nSeg;
    s32 i;

    ehdr = (Elf32_Ehdr *)buf;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    nph = ehdr->e_phnum;
    while (nph > 0 && phdr->p_type != 1) {
        phdr++;
        nph--;
    }
    segVaddr[0] = execInfo->topAddr;
    segSrc[0] = (u32)(buf + phdr->p_offset);
    segSize[0] = phdr->p_filesz;
    segAlign[0] = phdr->p_align;
    nSeg = 1;
    while (nSeg < nph && phdr[nSeg].p_type == 1) {
        segVaddr[nSeg] = phdr[nSeg].p_vaddr + execInfo->topAddr;
        segSrc[nSeg] = (u32)(buf + phdr[nSeg].p_offset);
        segSize[nSeg] = phdr[nSeg].p_filesz;
        segAlign[nSeg] = phdr[nSeg].p_align;
        nSeg++;
    }
    execInfo->numSegments = nSeg;
    execInfo->segmentAddr[0] = segVaddr[0];
    execInfo->segmentSize[0] = phdr->p_memsz;
    execInfo->segmentAlign[0] = segAlign[0];
    {
        s32 j;
        for (j = 1; j < 4; j++) {
            if (j < nSeg) {
                execInfo->segmentAddr[j] = segVaddr[j];
                execInfo->segmentSize[j] = phdr[j].p_memsz;
                execInfo->segmentAlign[j] = segAlign[j];
            } else {
                execInfo->segmentAddr[j] = 0;
                execInfo->segmentSize[j] = 0;
                execInfo->segmentAlign[j] = 0;
            }
        }
    }
    execInfo->topAddr = segVaddr[0];
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += segVaddr[0];
    }
    execInfo->unk2C += segVaddr[0];
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + segVaddr[0]);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + segVaddr[0]);
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[shdr[i].sh_info].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection(segVaddr, segSrc, segSize, nSeg, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(segVaddr[0], (u32)(buf + phdr->p_offset), (u8 *)shdr[i].sh_offset + (u32)buf, shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[nSeg - 1].p_memsz > phdr[nSeg - 1].p_filesz) {
            bssSize = phdr[nSeg - 1].p_memsz - phdr[nSeg - 1].p_filesz;
            bssAddr = (void *)(execInfo->topAddr + phdr[nSeg - 1].p_vaddr + phdr[nSeg - 1].p_filesz);
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr->p_offset + execInfo->moduleInfoOffset);
        for (i = 0; i < nSeg; i++) {
            copySegment((unsigned long *)segSrc[i], (unsigned long *)segVaddr[i], segSize[i]);
        }
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00006E0C, "loadrelelf");
        loadelfAssert(0, D_00006D78, "loadrelelf", 0x8B9);
        break;
    }
    if (bssSize != 0) {
        sceKernelMemset32(bssAddr, 0, bssSize);
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00003B40(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Phdr *phdr = NULL;
    void *overlapBuf = NULL;
    SceUID overlapUid;
    s32 nph;
    s32 nSeg;
    s32 i;

    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    nph = ehdr->e_phnum;
    while (nph > 0 && phdr->p_type != 1) {
        phdr++;
        nph--;
    }
    {
        u32 topAddr = execInfo->topAddr;
        execInfo->segmentAddr[0] = topAddr;
        execInfo->segmentSize[0] = phdr->p_filesz;
        nSeg = 1;
        while (nSeg < nph && phdr[nSeg].p_type == 1) {
            execInfo->segmentAddr[nSeg] = phdr[nSeg].p_vaddr + topAddr;
            execInfo->segmentSize[nSeg] = phdr[nSeg].p_filesz;
            nSeg++;
        }
        execInfo->numSegments = nSeg;
    }
    if (execInfo->isCompressed != 0) {
        overlapUid = sceKernelAllocPartitionMemory(execInfo->partitionId, "SceLoadelfOverlap", 1, ehdr->e_phnum * sizeof(Elf32_Phdr) + sizeof(Elf32_Ehdr), 0);
        if (overlapUid < 0) {
            Kprintf("loadelf.c:%s:Cannot allocate memory: res=0x%08x\n", "loadelf", overlapUid);
            return overlapUid;
        }
        overlapBuf = sceKernelGetBlockHeadAddr(overlapUid);
        func_00004A00(buf, overlapBuf, sizeof(Elf32_Ehdr));
        func_00004A00(phdr, (u8 *)overlapBuf + sizeof(Elf32_Ehdr), ehdr->e_phnum * sizeof(Elf32_Phdr));
        ehdr = (Elf32_Ehdr *)overlapBuf;
        phdr = (Elf32_Phdr *)((u8 *)overlapBuf + sizeof(Elf32_Ehdr));
    } else {
        u32 lowAddr = 0xFFFFFFFF;
        u32 highAddr;
        for (i = 0; i < ehdr->e_phnum; i++) {
            if (phdr[i].p_type == 1) {
                if (phdr[i].p_vaddr > 0x80000000) {
                    Kprintf("Cannot load kernel mode ELF\n");
                    return 0x80020001;
                }
                if (lowAddr == 0xFFFFFFFF) {
                    lowAddr = phdr[i].p_vaddr;
                }
                highAddr = phdr[i].p_vaddr + phdr[i].p_memsz;
            }
        }
        lowAddr &= ~0xFF;
        highAddr = ((highAddr + 0xFF) >> 8) << 8;
        execInfo->blockId = sceKernelAllocPartitionMemory(execInfo->partitionId, "SceLoadElfBlock", 2, highAddr - lowAddr, lowAddr);
        if (execInfo->blockId < 0) {
            Kprintf("loadelf.c:%s:Cannot allocate memory: res=0x%08x\n", "loadelf", execInfo->blockId);
            return execInfo->blockId;
        }
        sceKernelGetBlockHeadAddr(execInfo->blockId);
    }
    for (i = 0; i < ehdr->e_phnum; i++) {
        if (phdr[i].p_type == 1) {
            func_00004A00(buf + phdr[i].p_offset, (void *)phdr[i].p_vaddr, phdr[i].p_filesz);
        }
    }
    i--;
    if (phdr[i].p_memsz > phdr[i].p_filesz) {
        func_00004A80((void *)(phdr[i].p_vaddr + phdr[i].p_filesz), (phdr[i].p_memsz - phdr[i].p_filesz) >> 2);
    }
    if (overlapBuf != NULL) {
        sceKernelFreePartitionMemory(overlapUid);
    }
    return 0;
}

s32 func_00004168(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize);
extern s32 D_00007240;
extern const char D_00006D58[];
extern const char D_00006D78[];

s32 func_00003E60(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr hdrCopy;
    u32 topAddr;
    Elf32_Phdr *phdr;
    Elf32_Ehdr *ehdr;
    Elf32_Shdr *shdr;
    s32 i;
    s32 bssSize = 0;
    void *bssAddr = NULL;

    if (D_00007240 != 0) {
        return func_00004168(buf, execInfo);
    }
    ehdr = (Elf32_Ehdr *)buf;
    shdr = NULL;
    phdr = NULL;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    topAddr = execInfo->topAddr;
    execInfo->topAddr = topAddr; /* written back as in loadrelelf_new; the optimiser drops the store */
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += topAddr;
    }
    execInfo->unk2C += topAddr;
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + topAddr);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + topAddr);
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[1].p_memsz > phdr[1].p_filesz) {
            bssSize = phdr[1].p_memsz - phdr[1].p_filesz;
            bssAddr = (void *)(execInfo->topAddr + phdr[1].p_filesz);
        }
        if ((u32)buf >= execInfo->topAddr && (u32)buf < execInfo->topAddr + phdr[1].p_filesz) {
            func_00004A00((u32 *)ehdr, (u32 *)&hdrCopy, sizeof(Elf32_Ehdr));
            ehdr = &hdrCopy;
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr[1].p_offset + execInfo->moduleInfoOffset);
        func_00004A00((u32 *)(buf + phdr[1].p_offset), (u32 *)execInfo->topAddr, phdr[1].p_filesz);
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00006E0C, "loadrelelf");
        Kprintf(D_00006D58, D_00006D78, "loadrelelf", FW_VERSION == 102 ? 0x81E : FW_VERSION == 103 ? 0x86D : 0x7FC);
        sceKernelAssert(0, 0);
        break;
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[i - 1].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection((u32 *)topAddr, (u32 *)topAddr, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(topAddr, topAddr, (SceElf32Rel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    if (bssSize != 0) {
        func_00004A80(bssAddr, bssSize >> 2);
    }
    return 0;
}

s32 func_00004168(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    u32 segVaddr[4];
    u32 segSrc[4];
    u32 segSize[4];
    void *bssAddr = NULL;
    s32 bssSize = 0;
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Phdr *phdr = NULL;
    Elf32_Shdr *shdr = NULL;
    s32 nph;
    s32 nSeg;
    s32 i;

    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    nph = ehdr->e_phnum;
    while (nph > 0 && phdr->p_type != 1) {
        phdr++;
        nph--;
    }
    segVaddr[0] = execInfo->topAddr;
    segSrc[0] = (u32)(buf + phdr->p_offset);
    segSize[0] = phdr->p_filesz;
    nSeg = 1;
    while (nSeg < nph && phdr[nSeg].p_type == 1) {
        segVaddr[nSeg] = phdr[nSeg].p_vaddr + execInfo->topAddr;
        segSrc[nSeg] = (u32)(buf + phdr[nSeg].p_offset);
        segSize[nSeg] = phdr[nSeg].p_filesz;
        nSeg++;
    }
    execInfo->numSegments = nSeg;
    execInfo->segmentAddr[0] = segVaddr[0];
    execInfo->segmentSize[0] = segSize[0];
    {
        s32 j;
        for (j = 1; j < 4; j++) {
            if (j < nSeg) {
                execInfo->segmentAddr[j] = segVaddr[j];
                execInfo->segmentSize[j] = segSize[j];
            } else {
                execInfo->segmentAddr[j] = 0;
                execInfo->segmentSize[j] = 0;
            }
        }
    }
    execInfo->topAddr = segVaddr[0];
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += segVaddr[0];
    }
    execInfo->unk2C += segVaddr[0];
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + segVaddr[0]);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + segVaddr[0]);
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[shdr[i].sh_info].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection(segVaddr, segSrc, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(segVaddr[0], (u32)(buf + phdr->p_offset), (u8 *)shdr[i].sh_offset + (u32)buf, shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[nSeg - 1].p_memsz > phdr[nSeg - 1].p_filesz) {
            bssSize = phdr[nSeg - 1].p_memsz - phdr[nSeg - 1].p_filesz;
            bssAddr = (void *)(execInfo->topAddr + phdr[nSeg - 1].p_vaddr + phdr[nSeg - 1].p_filesz);
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr->p_offset + execInfo->moduleInfoOffset);
        for (i = 0; i < nSeg; i++) {
            func_00004A00((void *)segSrc[i], (void *)segVaddr[i], segSize[i]);
        }
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00006E0C, "loadrelelf_new");
        Kprintf(D_00006D58, D_00006D78, "loadrelelf_new", FW_VERSION == 102 ? 0x8EA : FW_VERSION == 103 ? 0x939 : 0x8C8);
        sceKernelAssert(0, 0);
        break;
    }
    if (bssSize != 0) {
        func_00004A80(bssAddr, bssSize >> 2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_00003EAC);

INCLUDE_ASM("nonmatchings/loadcore", func_000042DC);
#endif

#if FW_VERSION < 150
s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    u32 endAddr = secAddr + secSize;

    for (i = 0; i < count; i++, rel++) {
        u32 *addr;
        u32 val;
        if (rel->r_offset < secAddr || rel->r_offset >= endAddr) {
            Kprintf("loadelf.c:%s:internal error !\n", "sceKernelApplyElfRelSection");
            {
                const char *f = D_00006D78;
                Kprintf(D_00006D58, f, "sceKernelApplyElfRelSection", FW_VERSION == 102 ? 0x92B : FW_VERSION == 103 ? 0x97A : 0x909);
            }
            sceKernelAssert(0, 0);
        }
        addr = (u32 *)(rel->r_offset + dataAddr);
        switch (rel->r_type) {
        case 0:
            break;
        case 1:
            val = *addr + textAddr;
            *addr = (*addr & 0xFFFF0000) | (val & 0xFFFF);
            break;
        case 2:
            val = read_u32_unaligned(addr);
            val += textAddr;
            write_u32_unaligned(addr, val);
            break;
        case 4:
            val = *addr;
            val = (val & 0x03FFFFFF) << 2;
            val |= (u32)addr & 0xF0000000;
            val += textAddr;
            *addr = (*addr & 0xFC000000) | ((val << 4) >> 6);
            break;
        case 5: {
            u32 insn = *addr;
            val = insn << 16;
            val += *(s16 *)(rel[1].r_offset + dataAddr);
            val += textAddr;
            *addr = (insn & 0xFFFF0000) | ((((val >> 15) + 1) >> 1) & 0xFFFF);
            break;
        }
        case 6:
            val = *addr + textAddr;
            *addr = (*addr & 0xFFFF0000) | (val & 0xFFFF);
            break;
        case 0xFA: {
            s32 off;
            val = rel[1].r_offset;
            val += textAddr;
            val = (((val >> 15) + 1) >> 1) & 0xFFFF;
            do {
                u32 insn = *addr;
                off = ((s32)(insn << 16) >> 14);
                *addr = (insn & 0xFFFF0000) | val;
                addr = (u32 *)((u32)addr + off);
            } while (off != 0);
            rel++;
            i++;
            break;
        }
        default:
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/loadcore", sceKernelApplyElfRelSection);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/loadcore", D_00007234);

INCLUDE_RODATA("nonmatchings/loadcore", D_0000724C);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007268);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/loadcore", D_0000728C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00006D58[];
extern char D_00006D78[];
#define LC_INTERNAL_ERROR "loadelf.c:%s:internal error !\n"

/* a bit field of a word: 1.50 uses the ext builtin, the 1.51 compiler finds ext itself */
#if FW_VERSION == 150
#define BITS(val, pos, size) __builtin_allegrex_ext(val, pos, size)
#else
#define BITS(val, pos, size) (((u32)(val) << (32 - (pos) - (size))) >> (32 - (size)))
#endif

s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32Rel *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    u32 endAddr = secAddr + secSize;

    for (i = 0; i < count; i++, rel++) {
        u32 *addr;
        u32 val;
        if (rel->r_offset < secAddr || rel->r_offset >= endAddr) {
            Kprintf(LC_INTERNAL_ERROR, "sceKernelApplyElfRelSection");
            {
                const char *f = D_00006D78;
                Kprintf(D_00006D58, f, "sceKernelApplyElfRelSection", FW_VERSION == 150 ? 0x848 : FW_VERSION == 151 ? 0x894 : 0x8FA);
            }
            sceKernelAssert(0, 0);
        }
        addr = (u32 *)(rel->r_offset + dataAddr);
        switch (rel->r_type) {
        case 0:
            break;
        case 1: {
            u32 insn = *addr;
            val = (s16)insn;
            val += textAddr;
            *addr = (insn & 0xFFFF0000) | (val & 0xFFFF);
            break;
        }
        case 2:
            val = read_u32_unaligned(addr);
            val += textAddr;
            write_u32_unaligned(addr, val);
            break;
        case 4:
            val = *addr;
            val = BITS(val, 0, 26) << 2;
            val |= (u32)addr & 0xF0000000;
            val += textAddr;
            *addr = (*addr & 0xFC000000) | BITS(val, 2, 26);
            break;
        case 0xFA: {
            s32 off;
            val = rel[1].r_offset;
            val += textAddr;
            val = BITS((val >> 15) + 1, 1, 16);
            do {
                u32 insn = *addr;
                off = ((s32)(insn << 16) >> 14);
                *addr = (insn & 0xFFFF0000) | val;
                addr = (u32 *)((u32)addr + off);
            } while (off != 0);
            rel++;
            i++;
            break;
        }
        case 5: {
            u32 insn = *addr;
            val = insn << 16;
            val += *(s16 *)(rel[1].r_offset + dataAddr);
            val += textAddr;
            *addr = (insn & 0xFFFF0000) | BITS((val >> 15) + 1, 1, 16);
            break;
        }
        case 6: {
            u32 insn = *addr;
            val = (s16)insn;
            val += textAddr;
            *addr = (insn & 0xFFFF0000) | (val & 0xFFFF);
            break;
        }
        default:
            break;
        }
    }
    return 0;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 260) || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/loadcore", sceKernelApplyElfRelSection);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/loadcore", D_00007304);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/loadcore", D_00007BC0);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007BD8);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007BF4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/loadcore", D_00007D50);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/loadcore", D_000079C0_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelApplyElfRelSection);
#endif

#if FW_VERSION < 150
s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    s32 j;
    s32 step;
    u32 val;
    u32 insn;
    u32 *addr;
    u32 base;
    u32 ofs;
    u32 ofsBase;
    u32 type;
    u32 hi;

    for (i = 0; i < count; i += step, rel += step) {
        ofsBase = rel->r_ofsBase;
        ofs = rel->r_offset;
        addr = (u32 *)(ofs + segData[ofsBase]);
        base = segAddr[rel->r_addrBase];
        type = rel->r_type;
        step = 1;
        switch (type) {
        case 0:
            break;
        case 1:
            insn = read_u32_unaligned(addr);
            val = insn + base;
            write_u32_unaligned(addr, (insn & 0xFFFF0000) | (val & 0xFFFF));
            break;
        case 2:
            insn = read_u32_unaligned(addr);
            write_u32_unaligned(addr, insn + base);
            break;
        case 4:
            insn = read_u32_unaligned(addr);
            val = (insn & 0x03FFFFFF) << 2;
            val |= (ofs + segAddr[ofsBase]) & 0xF0000000;
            val += base;
            insn &= 0xFC000000;
            write_u32_unaligned(addr, insn | ((val << 4) >> 6));
            break;
        case 5:
            /* a run of HI16 relocations shares the LO16 that follows it */
            hi = read_u32_unaligned(addr) << 16;
            for (j = i + 1; j < count && rel[step].r_type == 5; j++) {
                addr = (u32 *)(rel[step].r_offset + segData[rel[step].r_ofsBase]);
                read_u32_unaligned(addr);
                step++;
            }
            hi += (s16)read_u32_unaligned((u32 *)(rel[step].r_offset + segData[rel[step].r_ofsBase]));
            hi += base;
            hi = (((hi >> 15) + 1) >> 1) & 0xFFFF;
            for (j = 0; j < step; j++) {
                addr = (u32 *)(rel[j].r_offset + segData[rel[j].r_ofsBase]);
                insn = read_u32_unaligned(addr);
                write_u32_unaligned(addr, (insn & 0xFFFF0000) | hi);
            }
            break;
        case 6:
            insn = read_u32_unaligned(addr);
            val = insn + base;
            write_u32_unaligned(addr, (insn & 0xFFFF0000) | (val & 0xFFFF));
            break;
        }
    }
    return 0;
}
#else
#if FW_VERSION >= 150 && FW_VERSION <= 152
#if FW_VERSION < 152
s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize) {
#else
s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, u32 *segSize, s32 numSegs, SceElf32PspRel *rel, s32 count) {
#endif
    s32 i;
    s32 j;
    s32 step;
    u32 val;
    u32 insn;
    u32 *addr;
    u32 base;
    u32 ofs;
    s32 ofsBase;
    u32 type;
    u32 info;
    s32 addrBase;
    u32 hi;

    for (i = 0; i < count; i += step, rel += step) {
        step = 1;
        info = rel->r_info;
        type = rel->r_type;
        ofsBase = BITS(info, 8, 8);
        addrBase = info >> 16;
#if FW_VERSION >= 152
        if (ofsBase < 0 || ofsBase >= numSegs || addrBase < 0 || addrBase >= numSegs
                || rel->r_offset >= segSize[ofsBase]) {
            Kprintf(LC_INTERNAL_ERROR, "sceKernelApplyPspRelSection");
            {
                const char *f = D_00006D78;
                Kprintf(D_00006D58, f, "sceKernelApplyPspRelSection", 0x984);
            }
            sceKernelAssert(0, 0);
        }
#endif
        ofs = rel->r_offset;
        addr = (u32 *)(ofs + segData[ofsBase]);
        base = segAddr[addrBase];
        switch (type) {
        case 0:
            break;
        case 1:
            insn = read_u32_unaligned(addr);
            val = base + (s16)insn;
            write_u32_unaligned(addr, (insn & 0xFFFF0000) | (val & 0xFFFF));
            break;
        case 2:
            insn = read_u32_unaligned(addr);
            write_u32_unaligned(addr, insn + base);
            break;
        case 4:
            insn = read_u32_unaligned(addr);
            val = BITS(insn, 0, 26) << 2;
            val |= (ofs + segAddr[ofsBase]) & 0xF0000000;
            val += base;
            insn &= 0xFC000000;
            write_u32_unaligned(addr, insn | BITS(val, 2, 26));
            break;
        case 5:
            /* a run of HI16 relocations shares the LO16 that follows it */
            hi = read_u32_unaligned(addr) << 16;
            for (j = i + 1; j < count && rel[step].r_type == 5; j++) {
                addr = (u32 *)(rel[step].r_offset + segData[rel[step].r_ofsBase]);
                read_u32_unaligned(addr);
                step++;
            }
            hi += (s16)read_u32_unaligned((u32 *)(rel[step].r_offset + segData[rel[step].r_ofsBase]));
            hi += base;
            hi = BITS((hi >> 15) + 1, 1, 16);
            for (j = 0; j < step; j++) {
                addr = (u32 *)(rel[j].r_offset + segData[rel[j].r_ofsBase]);
                insn = read_u32_unaligned(addr);
                write_u32_unaligned(addr, (insn & 0xFFFF0000) | hi);
            }
            break;
        case 6:
            insn = read_u32_unaligned(addr);
            val = base + (s16)insn;
            write_u32_unaligned(addr, (insn & 0xFFFF0000) | (val & 0xFFFF));
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", sceKernelApplyPspRelSection);
#endif
#endif

#if FW_VERSION >= 310
s32 func_000051C0(s32 arg0) {
    D_00007F08 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_000046C4(s32 arg0) {
    D_000079C0 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000039F4(s32 arg0) {
    D_000075B4 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_00004404(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000046EC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/loadcore", D_00007064);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/loadcore", D_00007DCC_v270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00005454);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/loadcore", func_00004944);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/loadcore", D_000079C8);
#endif

#if FW_VERSION == 152
/* the address range that the segments of a ~PSP file span */
static inline void calcCodeSize(PspHeader *hdr, SceLoadCoreExecFileInfo *execInfo) {
    u32 end;
    s32 i;

    if (execInfo->execAttribute & 2)
        execInfo->elfType = 3;
    else
        execInfo->elfType = 1;
    execInfo->topAddr = hdr->segAddress[0];
    execInfo->modCodeSize = 0;
    end = 0;
    for (i = 0; i < hdr->nSegments; i++) {
        if (hdr->segAddress[i] < execInfo->topAddr)
            execInfo->topAddr = hdr->segAddress[i];
        if (end < hdr->segAddress[i] + hdr->segSize[i])
            end = hdr->segAddress[i] + hdr->segSize[i];
    }
    execInfo->modCodeSize = end - execInfo->topAddr;
}

s32 func_0000305C(PspHeader *hdr, SceLoadCoreExecFileInfo *execInfo)
{
    u32 buf[4];

    execInfo->isDecrypted = 0;
    if (((u32)hdr & 0x3F) != 0) {
        execInfo->elfType = -1;
        return 0x80020148;
    }
    if (hdr->magic == 0x5053507E) {
        execInfo->execSize = hdr->pspSize;
        if (hdr->decryptMode == 0)
            execInfo->modInfoAttribute = hdr->modAttribute & ~0x1E00;
        else
            execInfo->modInfoAttribute = hdr->modAttribute;
        execInfo->decSize = hdr->elfSize;
        execInfo->execSize = hdr->pspSize;
        execInfo->execAttribute = hdr->compAttribute;
        execInfo->entryAddr = hdr->entry;
        if (hdr->modInfoOffset < 0) {
            if (hdr->decryptMode != 0)
                execInfo->isKernelMod = 1;
            else
                execInfo->isKernelMod = 0;
            execInfo->moduleInfoOffset = BITS(hdr->modInfoOffset, 0, 31);
        } else {
            execInfo->isKernelMod = 0;
            execInfo->moduleInfoOffset = hdr->modInfoOffset;
        }
        execInfo->bssSize = hdr->bssSize;
        if (execInfo->modeAttribute & 1) {
            calcCodeSize(hdr, execInfo);
            return 0;
        }
        if ((execInfo->execAttribute & 1) && execInfo->topAddr == 0) {
            calcCodeSize(hdr, execInfo);
            return 0;
        }
        return func_00004630(hdr, execInfo, buf);
    } else {
        execInfo->execSize = 0;
    }
    return 0;
}

s32 sceUtilsGetLoadModuleCLength();
s32 sceUtilsGetLoadModuleDLength();
s32 sceUtilsGetLoadModuleILength();
s32 sceUtilsGetLoadModuleJLength();
s32 sceUtilsGetLoadModuleKLength();
s32 sceUtilsGetLoadModuleLLength();
s32 sceUtilsGetLoadModuleMLength();
s32 sceUtilsGetLoadModuleNLength();
s32 sceKernelIsToolMode(void);

s32 func_00004630(PspHeader *hdr, SceLoadCoreExecFileInfo *execInfo, u32 *newSize) {
    u32 size[4];
    s32 result;
    u32 mode;

    switch (execInfo->apiType) {
    case 0x0:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode == 4)
                goto decrypt;
            goto error;
        case 0x800:
            if (hdr->decryptMode == 3)
                goto decrypt;
            goto error;
        case 0x1000:
            if (hdr->decryptMode == 1)
                goto decrypt;
            goto error;
        }
        break;
    case 0x10:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode == 0)
                goto decrypt;
            if (hdr->decryptMode == 4)
                goto decrypt;
            goto error;
        case 0x1000:
            if (hdr->decryptMode == 1)
                goto decrypt;
            goto error;
        }
        break;
    case 0x11:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode == 4)
                goto decrypt;
            goto error;
        case 0x1000:
            if (hdr->decryptMode == 1)
                goto decrypt;
            goto error;
        }
        break;
    case 0x20:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode == 4)
                goto decrypt;
            goto error;
        case 0x800:
            if (hdr->decryptMode == 3)
                goto decrypt;
            goto error;
        case 0x1000:
            if (hdr->decryptMode == 1)
                goto decrypt;
            goto error;
        }
        break;
    case 0x21:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode == 4)
                goto decrypt;
            goto error;
        case 0x800:
            if (hdr->decryptMode == 3)
                goto decrypt;
            goto error;
        case 0x1000:
            if (hdr->decryptMode == 1)
                goto decrypt;
            goto error;
        }
        break;
    case 0x30:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode == 4)
                goto decrypt;
            goto error;
        case 0x1000:
            if (hdr->decryptMode == 1)
                goto decrypt;
            goto error;
        }
        break;
    case 0x50:
        if ((hdr->modAttribute & 0x1E00) == 0x1000 && hdr->decryptMode == 1)
            goto decrypt;
        break;
    case 0x51:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode == 4)
                goto decrypt;
            break;
        case 0x800:
            if (hdr->decryptMode == 3)
                goto decrypt;
            break;
        case 0x1000:
            if (hdr->decryptMode == 1)
                goto decrypt;
            break;
        }
    case 0x52:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode == 4)
                goto decrypt;
            goto error;
        case 0x800:
            if (hdr->decryptMode == 3)
                goto decrypt;
            goto error;
        case 0x1000:
            if (hdr->decryptMode == 1)
                goto decrypt;
            goto error;
        }
        break;
    case 0x70:
        if (sceKernelIsToolMode()) {
            switch (hdr->modAttribute & 0x1E00) {
            case 0:
                if (hdr->decryptMode == 0)
                    goto decrypt;
                if (hdr->decryptMode == 4)
                    goto decrypt;
                goto error;
            case 0x800:
                if (hdr->decryptMode == 3)
                    goto decrypt;
                goto error;
            case 0x1000:
                if (hdr->decryptMode == 1)
                    goto decrypt;
                goto error;
            }
        }
        break;
    case 0x100:
        break;
    case 0x110:
        if ((hdr->modAttribute & 0x1E00) == 0) {
            if (hdr->decryptMode != 0)
                goto error;
            goto decrypt;
        }
        break;
    case 0x120:
        if ((hdr->modAttribute & 0x1E00) == 0 && hdr->decryptMode == 9)
            goto decrypt;
        break;
    case 0x121:
        if ((hdr->modAttribute & 0x1E00) == 0x800 && hdr->decryptMode == 3)
            goto decrypt;
        break;
    case 0x122:
        if (sceKernelIsToolMode() && (hdr->modAttribute & 0x1E00) == 0) {
            if (likely(hdr->decryptMode == 0)) /* likely(): only matching form, it decides the branch sense here */
                goto decrypt;
            if (hdr->decryptMode == 9)
                goto decrypt;
        }
        break;
    case 0x130:
        if ((hdr->modAttribute & 0x1E00) == 0x400 && hdr->decryptMode == 0xA)
            goto decrypt;
        break;
    case 0x131:
        if (sceKernelIsToolMode() && (hdr->modAttribute & 0x1E00) == 0x400) {
            switch (hdr->decryptMode) {
            case 0xA:
            case 0xB:
                goto decrypt;
            }
        }
        break;
    case 0x140:
        if ((hdr->modAttribute & 0x1E00) == 0x800 && hdr->decryptMode == 0xC)
            goto decrypt;
        break;
    case 0x141:
        if ((hdr->modAttribute & 0x1E00) == 0 && hdr->decryptMode == 0xD)
            goto decrypt;
        break;
    case 0x142:
        if ((hdr->modAttribute & 0x1E00) == 0) {
            if (hdr->decryptMode != 0xE)
                goto error;
            goto decrypt;
        }
        break;
    case 0x200:
        if ((hdr->modAttribute & 0x1E00) == 0x800 && hdr->decryptMode == 3)
            goto decrypt;
        break;
    case 0x210:
        if ((hdr->modAttribute & 0x1E00) == 0x800 && hdr->decryptMode == 3)
            goto decrypt;
        break;
    case 0x220:
        if ((hdr->modAttribute & 0x1E00) == 0x800 && hdr->decryptMode == 3)
            goto decrypt;
        break;
    }
error:
    return 0x80020148;
decrypt:
    mode = hdr->decryptMode;
    switch (mode) {
    case 0:
        execInfo->isDecrypted = 0;
        goto done;
    case 1:
        if ((hdr->modAttribute & 0x1E00) == 0x1000) {
            if (D_000075B4 != 0)
                result = ((s32 (*)(PspHeader *, u32, u32 *))D_000075B4)(hdr, execInfo->execSize, newSize);
            else
                result = sceUtilsGetLoadModuleABLength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    case 3:
        if ((hdr->modAttribute & 0x1E00) == 0x800) {
            result = sceUtilsGetLoadModuleCLength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    case 4:
        if ((hdr->modAttribute & 0x1E00) == 0) {
            result = sceUtilsGetLoadModuleDLength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    case 9:
        if ((hdr->modAttribute & 0x1E00) == 0) {
            result = sceUtilsGetLoadModuleILength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    case 0xA:
        if ((hdr->modAttribute & 0x1E00) == 0x400) {
            result = sceUtilsGetLoadModuleJLength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    case 0xB:
        if (sceKernelIsToolMode() && (hdr->modAttribute & 0x1E00) == 0x400) {
            result = sceUtilsGetLoadModuleKLength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    case 0xC:
        if ((hdr->modAttribute & 0x1E00) == 0x800) {
            result = sceUtilsGetLoadModuleLLength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    case 0xD:
        if ((hdr->modAttribute & 0x1E00) == 0) {
            result = sceUtilsGetLoadModuleMLength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    case 0xE:
        if ((hdr->modAttribute & 0x1E00) == 0) {
            result = sceUtilsGetLoadModuleNLength(hdr, execInfo->execSize, newSize);
            if (result == 0) {
                execInfo->isDecrypted = 1;
                goto done;
            }
        }
        break;
    }
    return 0x80020148;
done:
    result = 0;
    if (execInfo->execAttribute & 1) {
        if (execInfo->topAddr != 0) {
            if (execInfo->topAddr == -1) {
                result = 0x80020148;
            } else {
                s32 ret;

                if (mode == 0)
                    hdr++;
                ret = func_000055E0((void *)execInfo->topAddr, execInfo->decSize, hdr, size);
                if (ret < 0)
                    result = ret;
            }
        }
    } else if (mode == 0) {
        return 0x80020148;
    }
    return result;
}
#endif

#if FW_VERSION == 150
static inline s32 getTagFromHeader(void *buf) {
    if (((s32 *)buf)[0] == 0x4543537E)
        return ((s32 *)buf)[1];
    return 0;
}

s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    if (getTagFromHeader(buf) != 0)
        buf += 0x40;
    switch (execInfo->elfType) {
    case 3:
        func_00003AA4(buf, execInfo);
        return 0;
    case 1:
    case 2:
        func_00003E78(buf, execInfo);
        return 0;
    case 0:
    case -1:
    default:
        Kprintf("loadelf.c:%s:Unsupported type\n", "sceKernelLoadExecutableObject");
        return -1;
    }
}
#endif

#if FW_VERSION == 151
static inline s32 getTagFromHeader(void *buf) {
    if (((s32 *)buf)[0] == 0x4543537E)
        return ((s32 *)buf)[1];
    return 0;
}

s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    if (getTagFromHeader(buf) != 0)
        buf += 0x40;
    switch (execInfo->elfType) {
    case 3:
        func_00003AA4(buf, execInfo);
        return 0;
    case 1:
    case 2:
        func_00003E78(buf, execInfo);
        return 0;
    case 0:
    case -1:
    default:
        Kprintf("loadelf.c:%s:Unsupported type\n", "sceKernelLoadExecutableObject");
        return -1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00003AA4(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr;
    Elf32_Phdr *phdr = NULL;
    void *overlapBuf = NULL;
    SceUID overlapUid = 0x80020001;
    s32 nph;
    s32 nSeg;
    s32 i;

    ehdr = (Elf32_Ehdr *)buf;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    nph = ehdr->e_phnum;
    while (nph > 0 && phdr->p_type != 1) {
        phdr++;
        nph--;
    }
    {
        u32 topAddr = execInfo->topAddr;
        execInfo->segmentAddr[0] = topAddr;
        execInfo->segmentSize[0] = phdr->p_filesz;
        nSeg = 1;
        while (nSeg < nph && phdr[nSeg].p_type == 1) {
            execInfo->segmentAddr[nSeg] = phdr[nSeg].p_vaddr + topAddr;
            execInfo->segmentSize[nSeg] = phdr[nSeg].p_filesz;
            nSeg++;
        }
        execInfo->numSegments = nSeg;
    }
    if (execInfo->isCompressed == 0) {
        u32 lowAddr = 0xFFFFFFFF;
        u32 highAddr = 0;
        for (i = 0; i < ehdr->e_phnum; i++) {
            if (phdr[i].p_type == 1) {
                if (phdr[i].p_vaddr > 0x80000000) {
                    Kprintf("Cannot load kernel mode ELF\n");
                    return 0x80020001;
                }
                if (lowAddr == 0xFFFFFFFF) {
                    lowAddr = phdr[i].p_vaddr;
                }
                highAddr = phdr[i].p_vaddr + phdr[i].p_memsz;
            }
        }
        lowAddr &= ~0xFF;
        highAddr = ((highAddr + 0xFF) >> 8) << 8;
        execInfo->blockId = sceKernelAllocPartitionMemory(execInfo->partitionId, "SceLoadElfBlock", 2, highAddr - lowAddr, lowAddr);
        if (execInfo->blockId < 0) {
            Kprintf("loadelf.c:%s:Cannot allocate memory: res=0x%08x\n", "loadelf", execInfo->blockId);
            return execInfo->blockId;
        }
        sceKernelGetBlockHeadAddr(execInfo->blockId);
    } else {
        overlapUid = sceKernelAllocPartitionMemory(execInfo->partitionId, "SceLoadelfOverlap", 1, ehdr->e_phnum * sizeof(Elf32_Phdr) + sizeof(Elf32_Ehdr), 0);
        if (overlapUid < 0) {
            Kprintf("loadelf.c:%s:Cannot allocate memory: res=0x%08x\n", "loadelf", overlapUid);
            return overlapUid;
        }
        overlapBuf = sceKernelGetBlockHeadAddr(overlapUid);
        copySegment(buf, overlapBuf, sizeof(Elf32_Ehdr));
        copySegment(phdr, (u8 *)overlapBuf + sizeof(Elf32_Ehdr), ehdr->e_phnum * sizeof(Elf32_Phdr));
        ehdr = (Elf32_Ehdr *)overlapBuf;
        phdr = (Elf32_Phdr *)((u8 *)overlapBuf + sizeof(Elf32_Ehdr));
    }
    for (i = 0; i < ehdr->e_phnum; i++) {
        if (phdr[i].p_type == 1) {
            copySegment((unsigned long *)(buf + phdr[i].p_offset), (unsigned long *)phdr[i].p_vaddr, phdr[i].p_filesz);
            if (phdr[i].p_memsz > phdr[i].p_filesz)
                sceKernelMemset32((void *)(phdr[i].p_vaddr + phdr[i].p_filesz), 0, phdr[i].p_memsz - phdr[i].p_filesz);
        }
    }
    if (overlapBuf != NULL) {
        sceKernelFreePartitionMemory(overlapUid);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00003E78(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr hdrCopy;
    s32 bssSize = 0;
    void *bssAddr = NULL;
    u32 topAddr;
    Elf32_Phdr *phdr;
    Elf32_Ehdr *ehdr;
    Elf32_Shdr *shdr;
    s32 i;

    if (g_useNewLoader != 0) {
        return func_00003138(buf, execInfo);
    }
    ehdr = (Elf32_Ehdr *)buf;
    shdr = NULL;
    phdr = NULL;
    if (ehdr->e_phoff != 0) {
        phdr = (Elf32_Phdr *)(buf + ehdr->e_phoff);
    }
    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    }
    topAddr = execInfo->topAddr;
    execInfo->topAddr = topAddr; /* written back as in loadrelelf_new; the optimiser drops the store */
    if (execInfo->entryAddr != 0xFFFFFFFF) {
        execInfo->entryAddr += topAddr;
    }
    execInfo->unk2C += topAddr;
    if ((u32)execInfo->exportsInfo != 0xFFFFFFFF) {
        execInfo->exportsInfo = (void *)((u32)execInfo->exportsInfo + topAddr);
    }
    if ((u32)execInfo->importsInfo != 0xFFFFFFFF) {
        execInfo->importsInfo = (void *)((u32)execInfo->importsInfo + topAddr);
    }
    switch (execInfo->elfType) {
    case 1:
    case 2:
        if (phdr[1].p_memsz > phdr[1].p_filesz) {
            bssSize = phdr[1].p_memsz - phdr[1].p_filesz;
            bssAddr = (void *)(execInfo->topAddr + phdr[1].p_filesz);
        }
        if ((u32)buf >= execInfo->topAddr && (u32)buf < execInfo->topAddr + phdr[1].p_filesz) {
            copySegment((unsigned long *)ehdr, (unsigned long *)&hdrCopy, sizeof(Elf32_Ehdr));
            ehdr = &hdrCopy;
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr[1].p_offset + execInfo->moduleInfoOffset);
        copySegment((unsigned long *)(buf + phdr[1].p_offset), (unsigned long *)execInfo->topAddr, phdr[1].p_filesz);
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf("loadelf.c:%s:Unsupported type\n", "loadrelelf");
        loadelfAssert(0, D_00006D78, "loadrelelf", FW_VERSION == 150 ? 0x76A : 0x7B6);
        break;
    }
    for (i = 1; i < ehdr->e_shnum; i++) {
        if (shdr[i].sh_type != 9 && shdr[i].sh_type != 0x700000A0) {
            continue;
        }
        if (!(shdr[i - 1].sh_flags & 2)) {
            continue;
        }
        if (shdr[i].sh_type == 0x700000A0) {
            sceKernelApplyPspRelSection((u32 *)topAddr, (u32 *)topAddr, (SceElf32PspRel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
        if (shdr[i].sh_type == 9) {
            sceKernelApplyElfRelSection(topAddr, topAddr, (SceElf32Rel *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    if (bssSize != 0) {
        sceKernelMemset32(bssAddr, 0, bssSize);
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
/* the address range that the segments of a ~PSP file span */
static inline void calcCodeSize(PspHeader *hdr, SceLoadCoreExecFileInfo *execInfo) {
    u32 end;
    s32 i;

    if (execInfo->execAttribute & 2)
        execInfo->elfType = 3;
    else
        execInfo->elfType = 1;
    execInfo->topAddr = hdr->segAddress[0];
    execInfo->modCodeSize = 0;
    end = 0;
    for (i = 0; i < hdr->nSegments; i++) {
        if (hdr->segAddress[i] < execInfo->topAddr)
            execInfo->topAddr = hdr->segAddress[i];
        if (end < hdr->segAddress[i] + hdr->segSize[i])
            end = hdr->segAddress[i] + hdr->segSize[i];
    }
    execInfo->modCodeSize = end - execInfo->topAddr;
}

static inline void setDecryptResult(SceLoadCoreExecFileInfo *execInfo, s32 ret) {
    if (ret == 0)
        execInfo->isDecrypted = 1;
    else
        execInfo->isDecrypted = 0;
}

s32 func_0000305C(PspHeader *hdr, SceLoadCoreExecFileInfo *execInfo)
{
    u32 buf[4];
    s32 ret;

    execInfo->isDecrypted = 0;
    if (((u32)hdr & 0x3F) != 0)
        return 0;
    if (hdr->magic == 0x5053507E) {
        execInfo->execSize = hdr->pspSize;
        execInfo->modInfoAttribute = hdr->modAttribute;
        execInfo->decSize = hdr->elfSize;
        execInfo->execSize = hdr->pspSize;
        execInfo->execAttribute = hdr->compAttribute;
        execInfo->entryAddr = hdr->entry;
        if (hdr->modInfoOffset < 0) {
            execInfo->isKernelMod = 0;
            execInfo->moduleInfoOffset = BITS(hdr->modInfoOffset, 0, 31);
        } else {
            execInfo->isKernelMod = 1;
            execInfo->moduleInfoOffset = hdr->modInfoOffset;
        }
        execInfo->bssSize = hdr->bssSize;
        if (execInfo->modeAttribute & 1) {
            calcCodeSize(hdr, execInfo);
            return 0;
        }
        if ((execInfo->execAttribute & 1) && execInfo->topAddr == 0) {
            calcCodeSize(hdr, execInfo);
            return 0;
        }
        ret = func_00004490(hdr, execInfo, buf);
        if (ret < 0)
            return ret;
        if (ret == 0x8002013A) {
            if (D_000075B4 == NULL)
                return 0;
            ret = ((s32 (*)(PspHeader *, u32, u32 *))D_000075B4)(hdr, execInfo->execSize, buf);
            setDecryptResult(execInfo, ret);
        } else if (ret == 0) {
            return 0;
        }
        return ret;
    } else {
        execInfo->execSize = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 sceUtilsGetLoadModuleCLength();
s32 sceUtilsGetLoadModuleDLength();
s32 sceUtilsGetLoadModuleILength();
s32 sceUtilsGetLoadModuleJLength();
s32 sceUtilsGetLoadModuleLLength();
s32 sceUtilsGetLoadModuleMLength();
s32 sceUtilsGetLoadModuleNLength();

/* checks that the module's ~PSP attribute and decrypt mode are allowed for the load API, then decrypts it */
s32 func_00004490(PspHeader *hdr, SceLoadCoreExecFileInfo *execInfo, u32 *newSize) {
    u32 size[4];
    s32 ret = 0;

    switch (execInfo->apiType) {
    case 0x0:
        break;
    case 0x10:
        switch (hdr->modAttribute & 0x1E00) {
        default:
            return 0x80020148;
        case 0:
            switch (hdr->decryptMode) {
            case 0:
            case 4:
                break;
            default:
                return 0x80020148;
            }
            break;
        case 0x1000:
            if (hdr->decryptMode != 1)
                return 0x80020148;
            break;
        }
        break;
    case 0x11:
        switch (hdr->modAttribute & 0x1E00) {
        default:
            return 0x80020148;
        case 0:
            if (hdr->decryptMode != 4)
                return 0x80020148;
            break;
        case 0x1000:
            if (hdr->decryptMode != 1)
                return 0x80020148;
            break;
        }
        break;
    case 0x20:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            switch (hdr->decryptMode) {
            case 0:
            case 4:
                break;
            default:
                return 0x80020148;
            }
            break;
        case 0x800:
            if (hdr->decryptMode != 3)
                return 0x80020148;
            break;
        case 0x1000:
            if (hdr->decryptMode != 1)
                return 0x80020148;
            break;
        default:
            return 0x80020148;
        }
        break;
    case 0x21:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode != 4)
                return 0x80020148;
            break;
        case 0x800:
            if (hdr->decryptMode != 3)
                return 0x80020148;
            break;
        case 0x1000:
            if (hdr->decryptMode != 1)
                return 0x80020148;
            break;
        default:
            return 0x80020148;
        }
        break;
    case 0x30:
        switch (hdr->modAttribute & 0x1E00) {
        default:
            return 0x80020148;
        case 0:
            if (hdr->decryptMode != 4)
                return 0x80020148;
            break;
        case 0x1000:
            if (hdr->decryptMode != 1)
                return 0x80020148;
            break;
        }
        break;
    case 0x50:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            if (hdr->decryptMode != 4)
                return 0x80020148;
            break;
        case 0x800:
            if (hdr->decryptMode != 3)
                return 0x80020148;
            break;
        case 0x1000:
            if (hdr->decryptMode != 1)
                return 0x80020148;
            break;
        default:
            return 0x80020148;
        }
        break;
    case 0x100:
        break;
    case 0x110:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        if (hdr->decryptMode != 0)
            return 0x80020148;
        break;
    case 0x120:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        if (hdr->decryptMode != 9)
            return 0x80020148;
        break;
    case 0x121:
        if ((hdr->modAttribute & 0x1E00) != 0x800)
            return 0x80020148;
        if (hdr->decryptMode != 3)
            return 0x80020148;
        break;
    case 0x122:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        switch (hdr->decryptMode) {
        case 0:
        case 9:
            break;
        default:
            return 0x80020148;
        }
        break;
    case 0x130:
        if ((hdr->modAttribute & 0x1E00) != 0x400)
            return 0x80020148;
        if (hdr->decryptMode != 0xA)
            return 0x80020148;
        break;
    case 0x131:
        if ((hdr->modAttribute & 0x1E00) != 0x400)
            return 0x80020148;
        switch (hdr->decryptMode) {
        case 0xA:
        case 0xB:
            break;
        default:
            return 0x80020148;
        }
        break;
    case 0x140:
        if ((hdr->modAttribute & 0x1E00) != 0x800)
            return 0x80020148;
        if (hdr->decryptMode != 0xC)
            return 0x80020148;
        break;
    case 0x141:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        if (hdr->decryptMode != 0xD)
            return 0x80020148;
        break;
    case 0x142:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        if (hdr->decryptMode != 0xE)
            return 0x80020148;
        break;
    case 0x210:
        switch (hdr->modAttribute & 0x1E00) {
        case 0:
            switch (hdr->decryptMode) {
            case 0:
            case 4:
                break;
            default:
                return 0x80020148;
            }
            break;
        case 0x800:
            if (hdr->decryptMode != 3)
                return 0x80020148;
            break;
        default:
            return 0x80020148;
        }
        break;
    case 0x220:
        if ((hdr->modAttribute & 0x1E00) != 0x800)
            return 0x80020148;
        if (hdr->decryptMode != 3)
            return 0x80020148;
        break;
    default:
        return 0x80020148;
    }
    switch (hdr->decryptMode) {
    case 0:
        break;
    case 1:
        if ((hdr->modAttribute & 0x1E00) != 0x1000)
            return 0x80020148;
        if (D_000075B4 != 0) {
            ret = ((s32 (*)(PspHeader *, u32, u32 *))D_000075B4)(hdr, execInfo->execSize, newSize);
            setDecryptResult(execInfo, ret);
        } else {
            ret = sceUtilsGetLoadModuleABLength(hdr, execInfo->execSize, newSize);
            setDecryptResult(execInfo, ret);
            if (ret != 0)
                ret = sceUtilsGetLoadModuleABLengthByPolling(hdr, execInfo->execSize, newSize);
        }
        break;
    case 3:
        if ((hdr->modAttribute & 0x1E00) != 0x800)
            return 0x80020148;
        ret = sceUtilsGetLoadModuleCLength(hdr, execInfo->execSize, newSize);
        setDecryptResult(execInfo, ret);
        break;
    case 4:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        ret = sceUtilsGetLoadModuleDLength(hdr, execInfo->execSize, newSize);
        setDecryptResult(execInfo, ret);
        break;
    case 9:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        ret = sceUtilsGetLoadModuleILength(hdr, execInfo->execSize, newSize);
        setDecryptResult(execInfo, ret);
        break;
    case 0xA:
        if ((hdr->modAttribute & 0x1E00) != 0x400)
            return 0x80020148;
        ret = sceUtilsGetLoadModuleJLength(hdr, execInfo->execSize, newSize);
        setDecryptResult(execInfo, ret);
        break;
    case 0xC:
        if ((hdr->modAttribute & 0x1E00) != 0x800)
            return 0x80020148;
        ret = sceUtilsGetLoadModuleLLength(hdr, execInfo->execSize, newSize);
        setDecryptResult(execInfo, ret);
        break;
    case 0xD:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        ret = sceUtilsGetLoadModuleMLength(hdr, execInfo->execSize, newSize);
        setDecryptResult(execInfo, ret);
        break;
    case 0xE:
        if ((hdr->modAttribute & 0x1E00) != 0)
            return 0x80020148;
        ret = sceUtilsGetLoadModuleNLength(hdr, execInfo->execSize, newSize);
        setDecryptResult(execInfo, ret);
        break;
    default:
        return 0x80020148;
    }
    if (ret >= 0 && (execInfo->execAttribute & 1) && execInfo->topAddr != 0) {
        if (execInfo->topAddr == -1) {
            ret = 0x80020148;
        } else if (func_000055E0((void *)execInfo->topAddr, execInfo->decSize, hdr, size) > 0) {
            execInfo->isDecrypted = 1;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceModule *sceKernelCreateModule(void) {
    SceSysmemUidCB *cb;
    SceModule *mod;
    s32 intr;
    s32 ret;

    intr = func_0000665C();
    ret = sceKernelCreateUID(g_ModuleType, "module", 0, &cb);
    if (ret < 0) {
        mod = NULL;
        Kprintf("module.c:%s:sceKernelCreateUID failed 0x%08x\n", "sceKernelCreateModule", ret);
    } else {
        mod = (SceModule *)((u8 *)cb + g_ModuleType->size * 4);
        if (mod != NULL) {
            mod->modId = cb->uid;
            mod->moduleStartThreadPriority = -1;
            mod->moduleStartThreadStacksize = -1;
            mod->moduleStartThreadAttr = -1;
            mod->moduleStopThreadPriority = -1;
            mod->moduleStopThreadStacksize = -1;
            mod->moduleStopThreadAttr = -1;
            mod->moduleRebootBeforeThreadPriority = -1;
            mod->moduleRebootBeforeThreadStacksize = -1;
            mod->moduleRebootBeforeThreadAttr = -1;
        }
    }
    func_00006688(intr);
    return mod;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelCreateModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline SceModule *findModuleByName(const char *name) {
    SceModule *mod;
    SceModule *found = NULL;
    SceUID maxId = 0;

    maxId = 0; /* initialised twice in the original as well: the binary copies found's zero register */
    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (func_00005338(name, mod->modName) == 0 && maxId < mod->modId) {
            maxId = mod->modId;
            found = mod;
        }
    }
    return found;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
static inline void renameModuleBlock(SceModule *mod) {
    if (mod->moduleBlockId > 0)
        sceKernelRenameUID(mod->moduleBlockId, mod->modName);
}

#if FW_VERSION == 152
s32 sceKernelAssignModule(SceModule *mod, SceLoadCoreExecFileInfo *execInfo) {
    SceModuleInfo *modInfo;
    SceModule *dup;
    s32 i;

    if (mod == NULL) {
        Kprintf("module.c:%s:invalid arg: 0x%p\n", "sceKernelAssignModule", mod);
        return 0x80020001;
    }
    mod->next = NULL;
    modInfo = execInfo->moduleInfo;
    dup = findModuleByName(modInfo->modName);
    if (dup != NULL) {
        Kprintf("module.c:%s:Duplicated module [%s]\n", "sceKernelAssignModule", modInfo->modName);
        if (dup->attribute & 2) {
            Kprintf("module.c:%s:Cann't load module [%s]\n", "sceKernelAssignModule", modInfo->modName);
            return 0x80020139;
        }
    }
    mod->status = 0;
    mod->attribute = execInfo->modInfoAttribute | (modInfo->modAttribute & ~0x1E00);
    if (!(mod->attribute & 0x1000))
        mod->status |= 0x100;
    mod->version[0] = modInfo->modVersion[0];
    mod->version[1] = modInfo->modVersion[1];
    strncpy(mod->modName, modInfo->modName, 27);
    mod->terminal = '\0';
    mod->entryAddr = execInfo->entryAddr;
    mod->textAddr = execInfo->topAddr;
    mod->entTop = modInfo->entTop;
    mod->textSize = execInfo->textSize;
    mod->dataSize = execInfo->dataSize;
    mod->bssSize = execInfo->bssSize;
    mod->stubTop = modInfo->stubTop;
    mod->gpValue = (u32)modInfo->gpValue;
    mod->entSize = (u32)modInfo->entEnd - (u32)modInfo->entTop;
    mod->stubSize = (u32)modInfo->stubEnd - (u32)modInfo->stubTop;
    mod->nSegments = execInfo->numSegments;
    for (i = 0; i < 4; i++) {
        mod->segmentAddr[i] = execInfo->segmentAddr[i];
        mod->segmentSize[i] = execInfo->segmentSize[i];
    }
    renameModuleBlock(mod);
    return 0;
}
#elif FW_VERSION < 201
static inline s32 isKernelModuleInfo(SceModuleInfo *modInfo) {
    if (modInfo == NULL)
        return 0;
    return modInfo->modAttribute & 0x1000;
}

s32 sceKernelAssignModule(SceModule *mod, SceLoadCoreExecFileInfo *execInfo) {
    SceModuleInfo *modInfo;
    SceModule *dup;
    s32 i;
    if (mod == NULL) {
        Kprintf("module.c:%s:invalid arg: 0x%p\n", "sceKernelAssignModule", mod);
        return 0x80020001;
    }
    mod->next = NULL;
    modInfo = execInfo->moduleInfo;
    dup = findModuleByName(modInfo->modName);
    if (dup == NULL) {
        mod->status = 0;
    } else {
        Kprintf("module.c:%s:Duplicated module [%s]\n", "sceKernelAssignModule", modInfo->modName);
        if (dup->attribute & 2) {
            Kprintf("module.c:%s:Cann't load module [%s]\n", "sceKernelAssignModule", modInfo->modName);
            return 0x80020139;
        }
        mod->status = 0;
    }
    if (!isKernelModuleInfo(modInfo))
        mod->status |= 0x100;
    mod->attribute = modInfo->modAttribute | execInfo->modInfoAttribute;
    mod->version[0] = modInfo->modVersion[0];
    mod->version[1] = modInfo->modVersion[1];
    strncpy(mod->modName, modInfo->modName, 27);
    mod->terminal = '\0';
    mod->entryAddr = execInfo->entryAddr;
    mod->textAddr = execInfo->topAddr;
    mod->entTop = modInfo->entTop;
    mod->textSize = execInfo->textSize;
    mod->dataSize = execInfo->dataSize;
    mod->bssSize = execInfo->bssSize;
    mod->stubTop = modInfo->stubTop;
    mod->gpValue = (u32)modInfo->gpValue;
    mod->entSize = (u32)modInfo->entEnd - (u32)modInfo->entTop;
    mod->stubSize = (u32)modInfo->stubEnd - (u32)modInfo->stubTop;
    mod->nSegments = execInfo->numSegments;
    for (i = 0; i < 4; i++) {
        mod->segmentAddr[i] = execInfo->segmentAddr[i];
        mod->segmentSize[i] = execInfo->segmentSize[i];
    }
    renameModuleBlock(mod);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", sceKernelAssignModule);
#endif
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/loadcore", D_00007DCC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/loadcore", sceKernelAssignModule);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/loadcore", D_00007DD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelReleaseModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceUID sceKernelGetModuleListWithAlloc(u32 *modCount) {
    SceModule *mod;
    SceUID *list;
    SceUID blkId;
    s32 intr;
    u32 count;

    if (modCount == NULL)
        return 0x8002006A;
    intr = func_0000665C();
    count = g_loadCore.regModCount;
    *modCount = count;
    blkId = sceKernelAllocPartitionMemory(1, "SceModmgrModuleList", 1, count * sizeof(SceUID), 0);
    if (blkId > 0) {
        list = sceKernelGetBlockHeadAddr(blkId);
        for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next)
            *list++ = mod->modId;
    }
    func_00006688(intr);
    return blkId;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleListWithAlloc);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelGetModuleIdListForKernel(SceUID *list, u32 size, u32 *count, u32 userModsOnly) {
    SceModule *mod;
    u32 n = 0;
    s32 intr;

    if (list == NULL)
        return 0x8002006A;
    if (count == NULL)
        return 0x8002006A;
    intr = func_0000665C();
    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if ((userModsOnly & 1) && !(mod->status & 0x100)) {
            Kprintf("module.c:%s:skip kernel module\n", "sceKernelGetModuleIdListForKernel");
            continue;
        }
        if (n * 4 < size)
            *list++ = mod->modId;
        n++;
    }
    *count = n;
    func_00006688(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleIdListForKernel);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void func_000054D0(void) {
    sceKernelCreateUIDtype("SceModule", 0xD8, &D_000079C8, 0, &D_000075B8);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
void func_000054D0(void) {
    sceKernelCreateUIDtype("SceModule", 0xD4, &D_000079C8, 0, &D_000075B8);
}
#endif

#if FW_VERSION == 150
void func_00004F84(void) {
    sceKernelCreateUIDtype("SceModule", sizeof(SceModule), D_00007584, NULL, &g_ModuleType);
    moduleAssert(g_ModuleType != NULL, "module.c", "ModuleServiceInit", 0x6E);
}
#endif

#if FW_VERSION == 151
void func_00004F84(void) {
    sceKernelCreateUIDtype("SceModule", sizeof(SceModule), D_00007644, NULL, &g_ModuleType);
    moduleAssert(g_ModuleType != NULL, "module.c", "ModuleServiceInit", 0x6E);
}
#endif

#if FW_VERSION == 152
void func_00004F84(void) {
    sceKernelCreateUIDtype("SceModule", sizeof(SceModule), D_000076C0, NULL, &g_ModuleType);
    moduleAssert(g_ModuleType != NULL, "module.c", "ModuleServiceInit", 0x6E);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/loadcore", D_000073F8);

INCLUDE_RODATA("nonmatchings/loadcore", D_00007418);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_000073F8[];
extern char D_00007418[];

static inline SceModule *findModuleByUIDLocked(SceUID uid) {
    SceModule *mod;
    s32 intr;

    intr = func_0000665C();
    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (mod->modId == uid || mod->secId == uid) {
            func_00006688(intr);
            return mod;
        }
    }
    func_00006688(intr);
    Kprintf(D_000073F8, D_00007418, uid);
    return NULL;
}

SceModule *sceKernelGetModuleFromUID(SceUID uid) {
    SceSysmemUidCB *cb;
    SceModule *mod;
    s32 intr;
    s32 ret;

    intr = func_0000665C();
    ret = sceKernelGetUIDcontrolBlockWithType(uid, g_ModuleType, &cb);
    if (ret < 0) {
        mod = findModuleByUIDLocked(uid);
        if (mod == NULL)
            Kprintf("module.c:%s:failed: uid[0x%08x] ret=0x%08x\n", "sceKernelGetModuleFromUID", uid, ret);
    } else {
        mod = (SceModule *)((u8 *)cb + g_ModuleType->size * 4);
    }
    func_00006688(intr);
    return mod;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleFromUID);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 sceKernelDeleteModule(SceModule *mod) {
    s32 intr;
    s32 ret;

    intr = func_0000665C();
    ret = sceKernelDeleteUID(mod->modId);
    func_00006688(intr);
    return ret;
}

void *sceKernelCreateAssignModule(void *arg0) {
    SceModule *temp_v0;
    s32 temp_s2;

    temp_s2 = func_0000665C();
    temp_v0 = sceKernelCreateModule();
    if (temp_v0 != NULL) {
        sceKernelAssignModule(temp_v0, arg0);
    }
    func_00006688(temp_s2);
    return temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelRegisterModule(SceModule *mod) {
    SceModule *prev;
    s32 intr;

    intr = func_0000665C();
    if (mod->moduleBlockId > 0)
        sceKernelRenameUID(mod->moduleBlockId, mod->modName);
    prev = (SceModule *)&g_loadCore.registeredMods;
    mod->secId = g_loadCore.secModId++;
    for (; prev->next != NULL; prev = prev->next)
        ;
    mod->next = prev->next;
    prev->next = mod;
    g_loadCore.regModCount++;
    func_00006688(intr);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelRegisterModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelReleaseModule(SceModule *mod) {
    SceModule *prev;
    s32 intr;

    if (mod == NULL)
        return 0x80020324;
    intr = func_0000665C();
    for (prev = (SceModule *)&g_loadCore.registeredMods; prev->next != NULL; prev = prev->next) {
        if (prev->next == mod) {
            prev->next = mod->next;
            g_loadCore.regModCount--;
            func_00006688(intr);
            return 0;
        }
    }
    Kprintf("module.c:%s:Cannot found modcb 0x%p\n", "sceKernelReleaseModule", mod);
    func_00006688(intr);
    return 0x80020001;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/loadcore", sceKernelReleaseModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceModule *sceKernelFindModuleByName(const char *name) {
    s32 intr;
    SceModule *mod;

    intr = func_0000665C();
    mod = findModuleByName(name);
    func_00006688(intr);
    return mod;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelFindModuleByName);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
SceModule *sceKernelFindModuleByAddress(u32 addr) {
    SceModule *mod;

    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (addr >= mod->textAddr && addr < mod->textAddr + mod->textSize + mod->dataSize + mod->bssSize)
            return mod;
    }
    return NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelFindModuleByAddress);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleGPByAddressForKernel);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_000073F8[];
extern char D_00007418[];

SceModule *sceKernelFindModuleByUID(SceUID uid) {
    SceModule *mod;
    s32 intr;

    intr = func_0000665C();
    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (mod->modId == uid || mod->secId == uid) {
            func_00006688(intr);
            return mod;
        }
    }
    func_00006688(intr);
    Kprintf(D_000073F8, D_00007418, uid);
    return NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelFindModuleByUID);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000054B4(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceModule *mod;

    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    mod = (SceModule *)((u8 *)uid + g_ModuleType->size * 4);
    mod->status = 0;
    mod->next = NULL;
    mod->modId = uid->uid;
    mod->version[1] = 0;
    mod->terminal = 0;
    mod->moduleStart = -1;
    mod->attribute = 0;
    mod->entTop = (void *)-1;
    mod->moduleStop = -1;
    mod->moduleBootstart = -1;
    mod->moduleRebootBefore = -1;
    mod->moduleRebootPhase = -1;
    mod->textSize = 0;
    mod->dataSize = 0;
    mod->bssSize = 0;
    mod->stubTop = (void *)-1;
    mod->entryAddr = -1;
    mod->version[0] = 0;
    return uid->uid;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_000054B4);
#endif

#if FW_VERSION < 150
void func_00004A00(u32 *src, u32 *dst, u32 size) {
    u32 *end;
    u32 *p;

    if (dst == src)
        return;
    if (dst < src) {
        end = src + (size >> 2);
        while (src < end)
            *dst++ = *src++;
    } else {
        p = src + (size >> 2);
        dst += size >> 2;
        while (src < p)
            *--dst = *--p;
    }
}

void func_00004A80(u32 *p, s32 n) {
    while (n > 0) {
        n--;
        *p++ = 0;
    }
}

s32 func_00004AA0(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
    SceModule *mod;

    sceKernelCallUIDObjCommonFunction(uid, uidWithFunc, funcId, ap);
    mod = (SceModule *)((u8 *)uid + g_ModuleType->size * 4);
    mod->status = 0;
    mod->next = NULL;
    mod->modId = uid->uid;
    mod->version[1] = 0;
    mod->terminal = 0;
    mod->moduleStart = -1;
    mod->attribute = 0;
    mod->entTop = (void *)-1;
    mod->moduleStop = -1;
    mod->moduleBootstart = -1;
    mod->moduleRebootBefore = -1;
    mod->textSize = 0;
    mod->dataSize = 0;
    mod->bssSize = 0;
    mod->stubTop = (void *)-1;
    mod->entryAddr = -1;
    mod->version[0] = 0;
    return uid->uid;
}
#endif

#if FW_VERSION < 282
SceUID func_00004B28(SceSysmemUidCB *cb, SceSysmemUidCB *uidWithFunc, s32 funcId, void *ap) {
    sceKernelCallUIDObjCommonFunction(cb, uidWithFunc, funcId, ap);
    return cb->uid;
}
#endif

#if FW_VERSION < 150
void func_00004B50(void) {
    sceKernelCreateUIDtype("SceModule", sizeof(SceModule), D_00007244, NULL, &g_ModuleType);
    moduleAssert(g_ModuleType != NULL, "module.c", "ModuleServiceInit", 0x68);
}

SceModule *func_00004BD4(const char *name) {
    SceModule *mod;
    SceModule *found = NULL;
    SceUID maxId = 0;

    maxId = 0; /* initialised twice in the original as well: the binary copies found's zero register */
    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (func_00005338(name, mod->modName) == 0 && maxId < mod->modId) {
            maxId = mod->modId;
            found = mod;
        }
    }
    return found;
}

SceModule *sceKernelModuleFromUID(SceUID uid) {
    SceSysmemUidCB *cb;
    SceModule *mod;
    s32 intr;
    s32 ret;

    intr = func_0000665C();
    ret = sceKernelGetUIDcontrolBlockWithType(uid, g_ModuleType, &cb);
    if (ret < 0) {
        mod = sceKernelFindModuleByUID(uid);
        if (mod == NULL)
            Kprintf("module.c:%s:failed: uid[0x%08x] ret=0x%08x\n", "sceKernelModuleFromUID", uid, ret);
    } else {
        mod = (SceModule *)((u8 *)cb + g_ModuleType->size * 4);
    }
    func_00006688(intr);
    return mod;
}
#endif

#if FW_VERSION >= 282
s32 func_00004D04(s32 arg0) {
    D_000074B4 = arg0;
    return 0;
}

s32 func_00004D14(s32 arg0) {
    D_000074B8 = arg0;
    return 0;
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/loadcore", LoadCoreForKernel_CDCAA8B2);
#endif

#if FW_VERSION >= 282
s32 func_00004D24(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/loadcore", func_00004D2C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", func_00004D54);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/loadcore", func_000059AC);

INCLUDE_ASM("nonmatchings/loadcore", func_00005B68);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/loadcore", func_00004E38);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/loadcore", func_000056E0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/loadcore", D_00007308);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/loadcore", func_00005DF0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/loadcore", func_0000664C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/loadcore", func_00004F80);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/loadcore", func_0000584C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/loadcore", D_000073A0);
#endif

#if FW_VERSION < 150
SceModule *sceKernelCreateModule(void) {
    SceSysmemUidCB *cb;
    SceModule *mod;

    sceKernelCreateUID(g_ModuleType, "module", 0, &cb);
    mod = (SceModule *)((u8 *)cb + g_ModuleType->size * 4);
    if (mod == NULL)
        return NULL;
    mod->modId = cb->uid;
    mod->moduleStartThreadPriority = -1;
    mod->moduleStartThreadStacksize = -1;
    mod->moduleStartThreadAttr = -1;
    mod->moduleStopThreadPriority = -1;
    mod->moduleStopThreadStacksize = -1;
    mod->moduleStopThreadAttr = -1;
    mod->moduleRebootBeforeThreadPriority = -1;
    mod->moduleRebootBeforeThreadStacksize = -1;
    mod->moduleRebootBeforeThreadAttr = -1;
    return mod;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelCreateModule);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/loadcore", D_000073C8);

INCLUDE_RODATA("nonmatchings/loadcore", D_000073D8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelAssignModule);

INCLUDE_ASM("nonmatchings/loadcore", sceKernelReleaseModule);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleListWithAlloc);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleIdListForKernel);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/loadcore", func_00005E20);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void func_00005E20(void) {
    sceKernelCreateUIDtype("SceModule", 0xD8, &D_000073A0, 0, &D_000077C4);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleFromUID);
#endif

#if FW_VERSION < 150
void sceKernelDeleteModule(SceModule *mod) {
    sceKernelDeleteUID(mod->modId);
}
#endif

#if FW_VERSION >= 282
s32 sceKernelDeleteModule(SceModule *mod) {
    s32 intr;
    s32 ret;

    intr = func_0000665C();
    ret = sceKernelDeleteUID(mod->modId);
    func_00006688(intr);
    return ret;
}
#endif

#if FW_VERSION < 150
void func_00004DBC(SceModule *mod) {
    char *name = mod->modName;

    if (mod->moduleBlockId > 0)
        sceKernelRenameUID(mod->moduleBlockId, name);
}

/* does the module info ask for a kernel module? */
static inline s32 isKernelModuleInfo(const SceModuleInfo *info) {
    if (info == NULL) {
        return 0;
    }
    return info->modAttribute & 0x1000;
}

s32 sceKernelModuleAssign(SceModule *mod, SceLoadCoreExecFileInfo *execInfo) {
    SceModuleInfo *modInfo;
    SceModule *dup;
    s32 i;

    if (mod == NULL) {
        Kprintf("module.c:%s:invalid arg: 0x%p\n", "sceKernelModuleAssign", mod);
        return 0x80020001;
    }
    mod->next = NULL;
    modInfo = execInfo->moduleInfo;
    dup = func_00004BD4(modInfo->modName);
    if (dup != NULL) {
        Kprintf("module.c:%s:Duplicated module [%s]\n", "sceKernelModuleAssign", modInfo->modName);
        if (dup->attribute & 2) {
            Kprintf("module.c:%s:Cann't load module [%s]\n", "sceKernelModuleAssign", modInfo->modName);
            return 0x80020139;
        }
    }
    mod->status = 0;
    if (!isKernelModuleInfo(modInfo)) {
        mod->status |= 0x100;
    }
    mod->attribute = modInfo->modAttribute | execInfo->modInfoAttribute;
    mod->version[0] = modInfo->modVersion[0];
    mod->version[1] = modInfo->modVersion[1];
    strncpy(mod->modName, modInfo->modName, 27);
    mod->terminal = '\0';
    mod->entryAddr = execInfo->entryAddr;
    mod->textAddr = execInfo->topAddr;
    mod->entTop = modInfo->entTop;
    mod->textSize = execInfo->textSize;
    mod->dataSize = execInfo->dataSize;
    mod->bssSize = execInfo->bssSize;
    mod->stubTop = modInfo->stubTop;
    mod->gpValue = (u32)modInfo->gpValue;
    mod->entSize = (u32)modInfo->entEnd - (u32)modInfo->entTop;
    mod->stubSize = (u32)modInfo->stubEnd - (u32)modInfo->stubTop;
    mod->nSegments = execInfo->numSegments;
    for (i = 0; i < 4; i++) {
        mod->segmentAddr[i] = execInfo->segmentAddr[i];
        mod->segmentSize[i] = execInfo->segmentSize[i];
    }
    func_00004DBC(mod);
    return 0;
}

SceModule *sceKernelAllocModule(SceLoadCoreExecFileInfo *execInfo) {
    SceModule *mod;

    mod = sceKernelCreateModule();
    if (mod == NULL)
        return NULL;
    sceKernelModuleAssign(mod, execInfo);
    return mod;
}

void sceKernelFreeModule(SceModule *mod) {
    sceKernelDeleteModule(mod);
}
#endif

#if FW_VERSION >= 282
void *sceKernelCreateAssignModule(void *arg0) {
    SceModule *temp_v0;
    s32 temp_s2;

    temp_s2 = func_0000665C();
    temp_v0 = sceKernelCreateModule();
    if (temp_v0 != NULL) {
        sceKernelAssignModule(temp_v0, arg0);
    }
    func_00006688(temp_s2);
    return temp_v0;
}
#endif

#if FW_VERSION < 150
s32 sceKernelRegisterModule(SceModule *mod) {
    SceModule *prev;

    func_00004DBC(mod);
    prev = (SceModule *)&g_loadCore.registeredMods;
    mod->secId = g_loadCore.secModId++;
    for (; prev->next != NULL; prev = prev->next)
        ;
    mod->next = prev->next;
    prev->next = mod;
    g_loadCore.regModCount++;
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelRegisterModule);
#endif

#if FW_VERSION < 150
s32 sceKernelReleaseModule(SceModule *mod) {
    SceModule *prev;

    if (mod == NULL)
        return 0x80020324;
    for (prev = (SceModule *)&g_loadCore.registeredMods; prev->next != NULL; prev = prev->next) {
        if (prev->next == mod) {
            prev->next = mod->next;
            g_loadCore.regModCount--;
            return 0;
        }
    }
    Kprintf("module.c:%s:Cannot found modcb 0x%p\n", "sceKernelReleaseModule", mod);
    return 0x80020001;
}

SceModule *sceKernelFindModuleByName(const char *name) {
    s32 intr;
    SceModule *mod;

    intr = func_0000665C();
    mod = func_00004BD4(name);
    func_00006688(intr);
    return mod;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelFindModuleByName);
#endif

#if FW_VERSION < 150
SceModule *sceKernelFindModuleByAddress(u32 addr) {
    SceModule *mod;

    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (addr >= mod->textAddr && addr < mod->textAddr + mod->textSize + mod->dataSize + mod->bssSize)
            return mod;
    }
    return NULL;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelFindModuleByAddress);

INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleGPByAddressForKernel);
#endif

#if FW_VERSION < 150
SceModule *sceKernelFindModuleByUID(SceUID uid) {
    SceModule *mod;

    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (mod->modId == uid)
            return mod;
        if (mod->secId == uid)
            return mod;
    }
    Kprintf("module.c:%s:0x%08x not found\n", "sceKernelFindModuleByUID", uid);
    return NULL;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", sceKernelFindModuleByUID);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", sceKernelGetModuleListWithAlloc);
#endif

#if FW_VERSION < 150
s32 sceKernelModuleCount(void) {
    return D_00008914;
}

s32 sceKernelGetModuleList(u32 size, SceUID *list) {
    SceModule *mod;

    if (size < g_loadCore.regModCount) {
        Kprintf("module.c:%s:size 0x%x < 0x%x\n", "sceKernelGetModuleList", size, g_loadCore.regModCount);
        return 0x80020145;
    }
    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next)
        *list++ = mod->modId;
    return 0;
}

/* zero words after module.c's strings (start of the next object's .rodata?) */
const u32 g_rodataPad[13] = { 0 };
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_00006280);

s32 func_0000630C(struct Unk_func_0000630C_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/loadcore", func_00006470);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/loadcore", func_00007130);
#endif

INCLUDE_ASM("nonmatchings/loadcore", sceKernelDcacheWBinvAll);

INCLUDE_ASM("nonmatchings/loadcore", sceKernelIcacheClearAll);

#if FW_VERSION < 250
s32 func_00005338(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        if (s1 == s2)
            return 0;
        return (s1 == NULL) ? -1 : 1;
    }
    while (*s1 == *s2++) {
        if (*s1++ == 0)
            return 0;
    }
    return *s1 - *(s2 - 1);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00005338);
#endif

#if FW_VERSION < 150
u8 *func_000053B8(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_v0;

    var_a1 = arg1;
    var_a2 = arg0;
    var_v0 = NULL;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_v0 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_v0;
            var_a2 += 1;
        } while (temp_v0 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 150
u8 *func_00005668(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 151
u8 *func_0000572C(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
u8 *func_000057D0(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_000063B4);

u8 *func_00006434(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_a2;
    u8 *var_v0;
    u8 temp_a3;

    var_a1 = arg1;
    var_v0 = NULL;
    var_a2 = arg0;
    if (((arg0 == NULL) | (var_a1 == NULL)) == 0) {
        do {
            temp_a3 = *var_a1;
            var_a1 += 1;
            *var_a2 = temp_a3;
            var_a2 += 1;
        } while (temp_a3 != 0);
        var_v0 = arg0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
char *func_0000646C(char *dst, const char *src, s32 n) {
    char *d = dst;
    s32 i;

    if (dst == NULL || src == NULL)
        return NULL;
    for (i = 0; i < n; i++) {
        if ((*d++ = *src++) == '\0') {
            for (i++; i < n; i++)
                *d++ = '\0';
            return dst;
        }
    }
    return dst;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_0000646C);
#endif

#if FW_VERSION < 250
/* strncat; the body is an inlined helper (result pseudo in v1) */
static inline char *strncat_inl(char *s1, const char *s2, int n)
{
    char *p;

    p = s1;
    if (s1 == NULL || s2 == NULL)
        return NULL;
    while (*p++)
        ;
    p--;
    while ((*p++ = *s2++) != 0) {
        if (--n < 0) {
            p[-1] = 0;
            break;
        }
    }
    return s1;
}

char *func_000064E8(char *s1, const char *s2, int n)
{
    return strncat_inl(s1, s2, n);
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_000064E8);
#endif

s32 func_00006550(const char *s) {
    s32 len;

    len = 0;
    if (s == NULL)
        return len;
    while (*s++ != '\0')
        len++;
    return len;
}

#if FW_VERSION < 250
void *func_00006584(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;
    s32 i;

    if (dst == NULL)
        return NULL;
    if ((((u32)dst | (u32)src | n) & 3) == 0)
        return func_00005FF0(dst, src, n);
    d = dst;
    s = src;
    i = n;
    while (i > 0) {
        i--;
        *d++ = *s++;
    }
    return dst;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_00006584);
#endif

#if FW_VERSION < 250
void *func_000065EC(void *p, s32 c, s32 n) {
    u8 *d;
    u8 ch;
    s32 i;

    if (p != NULL) {
        if (c == 0 && (((u32)p | n) & 3) == 0)
            return func_0000606C(p, c, n);
        d = p;
        ch = c;
        i = n;
        while (i > 0) {
            i--;
            *d++ = ch;
        }
    }
    return p;
}
#else
INCLUDE_ASM("nonmatchings/loadcore", func_000065EC);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/loadcore", func_00007040);
#endif

#if FW_VERSION < 150
s32 func_000055E0(void *dst, s32 dstSize, u8 *src, u32 *outCrc) {
    u32 trailer[2];
    void *next;
    s32 data;
    s32 ret;

    data = func_000058D0((s32)src);
    if (data == 0)
        return 0x80020001;
    if (src[2] != 8)
        return 0x80000004;
    ret = func_000059B0(dst, dstSize, data, &next);
    if (ret < 0)
        return ret;
    func_00006584(trailer, next, 8);
    if (ret != trailer[1])
        return 0x80000108;
    if (outCrc != NULL)
        *outCrc = trailer[0];
    return ret;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 260
s32 func_000055E0(void *dst, s32 dstSize, u8 *src, u32 *outCrc) {
    u32 trailer[2];
    void *next;
    s32 data;
    s32 ret;

    data = func_00005858((s32)src);
    if (data == 0)
        return 0x80020001;
    if (src[2] != 8)
        return 0x80000004;
    ret = func_000059B0(dst, dstSize, data, &next);
    if (ret < 0)
        return ret;
    func_00006584(trailer, next, 8);
    if (ret != trailer[1])
        return 0x80000108;
    if (outCrc != NULL)
        *outCrc = trailer[0];
    return ret;
}
#endif

#if FW_VERSION == 150
s32 func_000055E0(void *dst, s32 dstSize, u8 *src, u32 *outCrc) {
    u32 trailer[2];
    void *next;
    s32 data;
    s32 ret;

    data = func_000058D0((s32)src);
    if (data == 0)
        return 0x80020001;
    if (src[2] != 8)
        return 0x80000004;
    ret = func_000059B0(dst, dstSize, data, &next);
    if (ret < 0)
        return ret;
    func_00006584(trailer, next, 8);
    if (ret != trailer[1])
        return 0x80000108;
    if (outCrc != NULL)
        *outCrc = trailer[0];
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_000056A4(u8 *p) {
    s32 ret = 1;
    if (p[0] != 0x1F || p[1] != 0x8B) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_000056D8(u8 *src, u8 **extra, u8 **name, u8 **comment, u16 *crc, u8 **data) {
    struct {
        u16 magic;
        u8 method;
        u8 flags;
        u32 mtime;
        u8 xfl;
        u8 os;
        u8 pad[2];
    } hdr;
    u8 *p = src + 10;
    u32 len;

    if (extra != NULL)
        *extra = NULL;
    if (name != NULL)
        *name = NULL;
    if (comment != NULL)
        *comment = NULL;
    if (crc != NULL)
        *crc = 0;
    if (data != NULL)
        *data = NULL;
    if (src == NULL)
        return 0x80000103;
    func_00006584(&hdr, src, 12);
    if (hdr.magic != 0x8B1F)
        return 0x80000108;
    if (hdr.flags & 4) {
        len = p[0] | (p[1] << 8);
        if (extra != NULL)
            *extra = p;
        p += len;
    }
    if (hdr.flags & 8) {
        if (name != NULL)
            *name = p;
        while (*p != 0)
            p++;
        p++;
    }
    if (hdr.flags & 0x10) {
        if (comment != NULL)
            *comment = p;
        while (*p != 0)
            p++;
        p++;
    }
    if (hdr.flags & 2) {
        if (crc != NULL)
            *crc = p[0] | (p[1] << 8);
        p += 2;
    }
    if (data != NULL)
        *data = p;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadcore", func_000056D8);
#endif

#if FW_VERSION == 150
s32 func_000058D0(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (func_000056D8(arg0, 0, 0, 0, 0, &sp0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 func_00005858(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (func_000056D8(arg0, 0, &sp0, 0, 0, 0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 260
s32 func_00005858(s32 arg0) {
    void *sp0;
    return (func_000056D8(arg0, 0, 0, 0, 0, &sp0) < 0) ? 0 : sp0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00005B10(u8 *p) {
    s32 ret = 1;
    if (p[0] != 0x1F || p[1] != 0x8B) {
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/loadcore", func_00005B10);
#endif

#if FW_VERSION == 150
s32 func_00005B44(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (func_000056D8(arg0, 0, &sp0, 0, 0, 0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 260
s32 func_00005C04(s32 arg0) {
    void *sp0;
    return (func_000056D8(arg0, 0, &sp0, 0, 0, 0) < 0) ? 0 : sp0;
}
#endif

#if FW_VERSION < 151
s32 func_00005894(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (func_000056D8(arg0, 0, 0, &sp0, 0, 0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 260
s32 func_00005894(s32 arg0) {
    void *sp0;
    return (func_000056D8(arg0, 0, 0, &sp0, 0, 0) < 0) ? 0 : sp0;
}
#endif

#if FW_VERSION < 150
s32 func_000058D0(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (func_000056D8(arg0, 0, 0, 0, 0, &sp0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/loadcore", func_0000665C);

INCLUDE_ASM("nonmatchings/loadcore", func_00006688);

INCLUDE_ASM("nonmatchings/loadcore", func_000066B0);

#if FW_VERSION < 282
s32 func_00005998(s32 arg0) {
    return arg0 == 0;
}
#else
s32 func_000066E8(s32 arg0) {
    return arg0 == 0;
}
#endif

INCLUDE_ASM("nonmatchings/loadcore", func_000066F0);

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00005C5C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/loadcore", func_00005FF0);

INCLUDE_ASM("nonmatchings/loadcore", func_0000606C);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/loadcore", D_00008050);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadcore", func_000059B0);

INCLUDE_ASM("nonmatchings/loadcore", func_00005C80);

INCLUDE_ASM("nonmatchings/loadcore", func_00005C9C);

INCLUDE_ASM("nonmatchings/loadcore", func_00005D28);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/loadcore", func_00006A38);
#endif

#if FW_VERSION < 260
INCLUDE_ASM("nonmatchings/loadcore", func_00005DB4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/loadcore", func_00006A98);

INCLUDE_ASM("nonmatchings/loadcore", func_00006BA4);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/loadcore", func_00005DB8);

INCLUDE_ASM("nonmatchings/loadcore", func_00005ED0);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/loadcore", func_00005FF0);

INCLUDE_ASM("nonmatchings/loadcore", func_0000606C);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_RODATA("nonmatchings/loadcore", D_00007180);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/loadcore", func_000066FC);

INCLUDE_ASM("nonmatchings/loadcore", func_00006780);

INCLUDE_ASM("nonmatchings/loadcore", func_000067EC);
#endif
