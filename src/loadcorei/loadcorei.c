#include "common.h"
#include "loadcorei_decls.h"

/* SCE assert helper (loadcore.c): the inlined __FILE__/__FUNCTION__ arguments end up in
   callee-saved registers loaded in the prologue. */
static inline void loadcoreAssert(s32 ok, const char *file, const char *func, s32 line) {
    if (!ok) {
        Kprintf(D_00006EE4, file, func, line);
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

s32 func_00000000(void) {
    s32 i;

    g_LoadCoreLibEntries[0].next = NULL;
    for (i = 1; i < 30; i++)
        g_LoadCoreLibEntries[i].next = &g_LoadCoreLibEntries[i - 1];
    g_FreeLibEnt = &g_LoadCoreLibEntries[29];
    return 0;
}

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

SceResidentLibrary *func_00000098(SceResidentLibrary *lib) {
    if (lib >= &g_LoadCoreLibEntries[0] && lib < &g_LoadCoreLibEntries[30]) {
        lib->next = g_FreeLibEnt;
        g_FreeLibEnt = lib;
        return lib;
    }
    sceKernelFreeHeapMemory(func_00000C08(), lib);
    return g_FreeLibEnt;
}

s32 func_0000010C(void) {
    s32 i;

    g_LoadCoreLibStubs[0].freeNext = NULL;
    for (i = 1; i < 90; i++)
        g_LoadCoreLibStubs[i].freeNext = &g_LoadCoreLibStubs[i - 1];
    g_FreeLibStub = &g_LoadCoreLibStubs[89];
    return 0;
}

SceStubLibrary *func_00000154(void) {
    SceStubLibrary *stub;

    if (g_FreeLibStub != NULL) {
        stub = g_FreeLibStub;
        g_FreeLibStub = stub->freeNext;
    } else {
        stub = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceStubLibrary));
    }
    return stub;
}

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
    D_00007FE8 = &initialSysEntTable[59];
    return 0;
}

SceSysCallEntryTable *func_00000280(void) {
    SceSysCallEntryTable *ent;

    if (D_00007FE8 != NULL) {
        ent = D_00007FE8;
        D_00007FE8 = ent->next;
    } else {
        ent = sceKernelAllocHeapMemory(func_00000C08(), sizeof(SceSysCallEntryTable));
    }
    return ent;
}

SceSysCallEntryTable *func_000002CC(SceSysCallEntryTable *p) {
    if (p >= &initialSysEntTable[0] && p < &initialSysEntTable[60]) {
        p->next = D_00007FE8;
        D_00007FE8 = p;
        return p;
    }
    sceKernelFreeHeapMemory(func_00000C08(), p);
    return D_00007FE8;
}

s32 func_00000340(void) {
    Kprintf("systable.c:%s: is called.\n", "UndefSyscall");
    return 0x80020001;
}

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

void func_00000674(s32 arg0, s32 arg1) {
    func_000008D0(arg0, arg1, 0);
}

void func_00000690(s32 arg0, s32 arg1) {
    func_000008D0(arg0, arg1, 1);
}

#if FW_VERSION == 100
static inline u32 read_u32_unaligned(void *p) {
    u32 val;
    __asm__ volatile("lwr %0, 0(%1)\n\tlwl %0, 3(%1)" : "=&r"(val) : "r"(p) : "memory");
    return val;
}

static inline void write_u32_unaligned(void *p, u32 val) {
    __asm__ volatile("swr %0, 0(%1)\n\tswl %0, 3(%1)" : : "r"(val), "r"(p) : "memory");
}

void func_000006AC(u32 a0, u32 exportAddr, s32 unlink) {
    u32 *relocs = (u32 *)a0;
    u32 base = a0 & 0xF0000000U;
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
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_000006AC);
#endif

s32 func_000008D0(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub, s32 arg2)
{
    s32 nStub = stub->vStubCount;
    s32 nLib = lib->vStubCount;
    u32 *nids;
    u32 *addrs;
    struct { u32 addr; u32 nid; } *vtab;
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

void func_00000A7C(u32 *src, u32 *dst, s32 n) {
    s32 i;

    for (i = n - 1; i >= 0; i--)
        dst[i] = src[i];
}

s32 func_00000AAC(SceResidentLibrary *a, SceResidentLibrary *b) {
    return func_00005BF8(a->libName, b->libName);
}

s32 func_00000ACC(SceResidentLibrary *a, SceResidentLibrary *b) {
    return a->version - b->version;
}

s32 func_00000ADC(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return lib->version - stub->version;
}

s32 func_00000AEC(SceResidentLibrary *lib, SceStubLibrary *stub) {
    return func_00005BF8(stub->libName, lib->libName);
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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_00000B98);
#endif

SceUID func_00000C08(void) {
    if (g_loadCore.linkedLoadCoreStubs != 1) {
        Kprintf("loadcore.c:%s:Cannot allocate heap\n", "LoadCoreHeap");
        loadcoreAssert(0, D_00006F04, "LoadCoreHeap", 0xE7);
    } else if (g_loadCore.loadCoreHeapId <= 0) {
        g_loadCore.loadCoreHeapId = sceKernelCreateHeap(1, 0x1000, 1, D_00006F10);
    }
    return g_loadCore.loadCoreHeapId;
}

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

INCLUDE_RODATA("nonmatchings/loadcorei", D_00006EE4);

INCLUDE_RODATA("nonmatchings/loadcorei", D_00006F04);

INCLUDE_RODATA("nonmatchings/loadcorei", D_00006F10);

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
            loadcoreAssert(0, D_00006F04, "LoadCoreInit", 0x18D);
    }
    LOADCORE_DBG_LED(0x0102000B);
    if (sceKernelRegisterLibrary((s32)&loadCoreKernelLib) != 0)
        loadcoreAssert(0, D_00006F04, "LoadCoreInit", 0x193);
    LOADCORE_DBG_LED(0x0102000C);
    ret = sceKernelLinkLibraryEntries(threadConfig->loadCoreImportsInfo, threadConfig->loadCoreImportsSize);
    g_loadCore.linkedLoadCoreStubs = 1;
    func_000053F4();
    mod = sceKernelAllocModule(threadConfig->sysMemExecInfo);
    sceKernelRegisterModule(mod);
    mod = sceKernelAllocModule(threadConfig->loadCoreExecInfo);
    sceKernelRegisterModule(mod);
    LOADCORE_DBG_LED(0x0102000D);
    func_00002284(bootInfo, threadConfig);
    LOADCORE_DBG_LED(0x0102000E);
    return ret;
}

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
            loadcoreAssert(ok, D_00006F04, "aLinkClient", 0x200);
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

#if FW_VERSION == 100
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
    intrState = func_000061CC();
    nLib = func_00000048();
    func_00000B58(nLib, libEntryTable);
    nLib->unk20 = isUserLib;
    updatableStubLib = NULL;
    for (curLib = g_loadCore.registeredLibs; curLib != NULL; curLib = curLib->next) {
        if (func_00000AAC(nLib, curLib) == 0 && func_000014B0(nLib, curLib) != 0) {
            if (func_00000ACC(nLib, curLib) <= 0) {
                func_000061F8(intrState);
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
                func_000061F8(intrState);
                return status;
            }
        }
        table = (SceSyscallTable *)g_loadCore.unk4;
        startAddr = func_00000488(nLib->stubCount);
        nLib->unk1C = g_loadCore.unk8 + startAddr;
        if (startAddr < 0) {
            Kprintf("loadcore.c:%s:AllocSysTable failed: 0x%x\n", "doRegisterLibrary", startAddr);
            func_000061F8(intrState);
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
        if (func_00005BF8(updatableStubLib->libName, "memlmd") == 0) {
            func_000029D8(NULL);
        }
        updatableStubLib->next = nLib->stubs;
        nLib->stubs = updatableStubLib;
        updatableStubLib = nextStub;
    }
    nLib->attribute &= ~1;
    nLib->next = g_loadCore.registeredLibs;
    g_loadCore.registeredLibs = nLib;
    func_000061F8(intrState);
    sceKernelIcacheClearAll();
    sceKernelDcacheWBinvAll();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_000014F8);
#endif

s32 sceKernelRegisterLibrary(s32 arg0) {
    return func_000014F8(arg0, 0);
}

void sceKernelRegisterLibraryForUser(s32 arg0) {
    func_000014F8(arg0, 1);
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_00001888);
#endif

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

    intr = func_000061CC();
    prev = func_00001A00(ent);
    if (prev->next == NULL) {
        func_000061F8(intr);
        Kprintf("There is no library [%s]\n", ent->libName);
        Kprintf("loadcore.c:%s:SCE_KERNEL_ERROR_LIBRARY_NOTFOUND\n", "sceKernelReleaseLibrary");
        return 0x8002013C;
    }
    ret = func_00001888(prev->next, prev);
    func_000061F8(intr);
    return ret;
}

s32 sceKernelCanReleaseLibrary(SceResidentLibraryEntryTable *ent) {
    s32 intr;
    SceResidentLibrary *lib;
    SceStubLibrary *stub;

    intr = func_000061CC();
    lib = func_00001A00(ent)->next;
    if (lib != NULL) {
        for (stub = lib->stubs; stub != NULL; stub = stub->next) {
            if ((stub->attribute & 8) == 0) {
                Kprintf("loadcore.c:%s:in use [%s]\n", "sceKernelCanReleaseLibrary", ent->libName);
                func_000061F8(intr);
                return 0x8002013E;
            }
        }
    }
    func_000061F8(intr);
    return 0;
}

s32 func_00001B6C(SceStubLibraryEntryTable *ent, s32 arg1, s32 arg2)
{
    void *end = (void *)((u8 *)ent + (((u32)arg1 >> 2) << 2));
    char *dupFmt;
    SceStubLibrary *stub;

    while ((void *)ent < end) {
        stub = func_00000154();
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

void sceKernelLinkLibraryEntriesForUser(s32 arg0, s32 arg1) {
    func_00001B6C(arg0, arg1, 1);
}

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

s32 sceKernelUnLinkLibraryEntries(u32 arg0, u32 arg1) {
    u32 temp_s1;
    u32 var_s0;

    temp_s1 = arg0 + ((arg1 >> 2) * 4);
    var_s0 = arg0;
    if (arg0 >= temp_s1) {

    } else {
        do {
            func_00001D1C((void *) var_s0);
            var_s0 += ((LciExportEnt *)var_s0)->len * 4;
        } while (var_s0 < temp_s1);
    }
    return 0;
}

void *sceKernelQueryLoadCoreCB(void) {
    return &g_loadCore;
}

s32 func_00001ECC(void) {
    return 0;
}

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

void func_00002144(void *start, u32 size) {
    SceResidentLibraryEntryTable *lib = start;
    void *end = (u32 *)start + (size >> 2);

    while ((void *)lib < end) {
        if (lib->attribute & 1) {
            if (sceKernelRegisterLibrary((s32)lib) != 0) {
                loadcoreAssert(0, D_00006F04, "AutoExportLibrary", 0x520);
            }
        }
        lib = (SceResidentLibraryEntryTable *)((u32 *)lib + lib->len);
    }
}

void func_00002204(u32 arg0, u32 arg1, M2C_UNK arg2) {
    u32 temp_s1;
    u32 var_s0;

    temp_s1 = arg0 + ((arg1 >> 2) * 4);
    var_s0 = arg0;
    if (arg0 < temp_s1) {
        do {
            if (((LciExportEnt *)var_s0)->attr >= 0) {

            } else {
                func_00001F94(arg2, (void *) var_s0);
            }
            var_s0 += ((LciExportEnt *)var_s0)->len * 4;
        } while (var_s0 < temp_s1);
    }
}

#if FW_VERSION == 100
extern u32 D_00009678;
extern char D_00006EE4[];
extern char D_00006F04[];

static inline void lcAssert2284(const char *file, const char *func, s32 line) {
    Kprintf(D_00006EE4, file, func, line);
    sceKernelAssert(0, 0);
}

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
    D_00009678 = sr;
    sr &= ~0x1F;
    __asm__ __volatile__("mtc0 %0, $12" : : "r"(sr));

    memId = sceKernelAllocPartitionMemory(1, "SceLoadCoreBootInfo", 1, sizeof(SceLoadCoreBootInfo100), 0);
    if (memId < 0) {
        Kprintf("loadcore.c:%s:Cannot allocate memory: res=0x%08x\n", "SysBoot", memId);
        lcAssert2284(D_00006F04, "SysBoot", 0x568);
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
            lcAssert2284(D_00006F04, "SysBoot", 0x57E);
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
            lcAssert2284(D_00006F04, "SysBoot", 0x59A);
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

            func_00005E30(&execInfo, 0, 0xC0);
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
                    lcAssert2284(D_00006F04, "SysBoot", 0x626);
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
            if (func_00005BF8(mod->modName, "sceInit") == 0) {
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
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_00002284);
#endif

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

s32 func_000029D8(void *func) {
    D_00007FF0 = func;
    return 0;
}

#if FW_VERSION == 100
extern const char D_0000756C[];
extern const char D_00007598[];
extern const char D_000075C0[];
extern const char D_000075F8[];

s32 sceKernelCheckPspConfig(void *buf, s32 size) {
    s32 outSize = 0;
    s32 ret;

    if (*(u32 *)buf == 0x5053507E) {
        if (D_00007FF0 != NULL) {
            ret = ((s32 (*)(void *, s32, s32 *))D_00007FF0)(buf, size, &outSize);
            if (ret >= 0) {
                return outSize;
            }
            Kprintf("loadelf.c:%s:ch 0x%08x\n", "sceKernelCheckPspConfig", buf);
            Kprintf(D_0000756C, "sceKernelCheckPspConfig", size, outSize, ret, ret);
        } else {
            ret = sceUtilsGetLoadModuleABLength(buf, size, &outSize);
            if (ret != 0) {
                Kprintf(D_00007598, "sceKernelCheckPspConfig", buf, size);
                Kprintf(D_000075C0, "sceKernelCheckPspConfig", ret, ret);
                ret = sceUtilsGetLoadModuleABLengthByPolling(buf, size, outSize);
                if (ret < 0) {
                    Kprintf(D_000075F8, "sceKernelCheckPspConfig", ret, ret);
                    return ret;
                }
            }
        }
    } else {
        outSize = size;
    }
    return outSize;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", sceKernelCheckPspConfig);
#endif

void func_00002B24(struct Unk_func_00002B24_0 *arg0, s32 arg1) {
    if (arg1 == 0) {
        arg0->unk48 = 1;
        return;
    }
    arg0->unk48 = 0;
}

s32 func_00002B3C(struct Unk_func_00002B3C_0 *arg0) {
    return arg0->unk4 & 0x1E00;
}

INCLUDE_RODATA("nonmatchings/loadcorei", D_0000756C);

INCLUDE_RODATA("nonmatchings/loadcorei", D_00007598);

INCLUDE_RODATA("nonmatchings/loadcorei", D_000075C0);

INCLUDE_RODATA("nonmatchings/loadcorei", D_000075F8);

#if FW_VERSION == 100
s32 func_00002B48(u8 *file, SceLoadCoreExecFileInfo *execInfo, u32 *buf) {
    s32 ret;

    switch (execInfo->apiType) {
    case 0x000:
    case 0x100:
        break;
    case 0x010:
        switch ((s32)func_00002B3C((SceModule *)file)) {
        case 0:
            if (file[0x7C] == 0) break;
            if (file[0x7C] == 4) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", 0x010, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        case 0x1000:
            if (file[0x7C] == 1) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", 0x010, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        default:
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", 0x010, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x011:
        switch ((s32)func_00002B3C((SceModule *)file)) {
        case 0:
            if (file[0x7C] == 4) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", 0x011, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        case 0x1000:
            if (file[0x7C] == 1) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", 0x011, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        default:
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", 0x011, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x020:
        switch ((s32)func_00002B3C((SceModule *)file)) {
        case 0x800:
            if (file[0x7C] == 3) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        case 0:
            if (file[0x7C] == 0) break;
            if (file[0x7C] == 4) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        case 0x1000:
            if (file[0x7C] == 1) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        default:
            return 0x80020148;
        }
        break;
    case 0x030: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0) {
            if (attr != 0x1000) {
                return 0x80020148;
            }
            if (file[0x7C] == 1) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        } else {
            if (file[0x7C] == 0) break;
            if (file[0x7C] == 4) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        }
        break;
    case 0x110: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0) {
            if (attr != 0x1000) {
                return 0x80020148;
            }
            if (file[0x7C] == 1) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        } else {
            if (file[0x7C] == 0) break;
            if (file[0x7C] == 4) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        }
        break;
    case 0x120:
        if (func_00002B3C((SceModule *)file) != 0) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        if (file[0x7C] != 9) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x121:
        if (func_00002B3C((SceModule *)file) != 0x800) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        if (file[0x7C] != 4) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x130:
        switch ((s32)func_00002B3C((SceModule *)file)) {
        case 0:
            if (file[0x7C] == 10) {
                Kprintf("loadelf.c:%s:*** WARNING ***\n", "PspUncompress");
                Kprintf("loadelf.c:%s:temporary accept\n", "PspUncompress");
                break;
            }
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        case 0x400:
            if (file[0x7C] == 10) break;
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        default:
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x131:
        if (func_00002B3C((SceModule *)file) != 0x400) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        if (file[0x7C] != 11) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x140:
        if (func_00002B3C((SceModule *)file) != 0x800) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        if (file[0x7C] != 12) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x141:
        if (func_00002B3C((SceModule *)file) != 0) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        if (file[0x7C] != 13) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x142:
        if (func_00002B3C((SceModule *)file) != 0) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        if (file[0x7C] != 14) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x210:
        if (func_00002B3C((SceModule *)file) != 0x800) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        if (file[0x7C] != 3) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    case 0x220:
        if (func_00002B3C((SceModule *)file) != 0x800) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        if (file[0x7C] != 3) {
            Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
            return 0x80020148;
        }
        break;
    default:
    err_148:
        Kprintf("loadelf.c:%s:apitype 0x%04x, level %d, e 0x%02x\n", "PspUncompress", execInfo->apiType, func_00002B3C((SceModule *)file), file[0x7C]);
        return 0x80020148;
    }

    switch (file[0x7C]) {
    case 0:
        break;
    case 1: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0x1000) {
            Kprintf("loadelf.c:%s:0x01 - 0x%04x\n", "PspUncompress", attr);
            return 0x80020148;
        }
        if (D_00007FF0 != 0) {
            ret = ((s32 (*)(u8 *, u32, u32 *))D_00007FF0)(file, execInfo->execSize, buf);
            if (ret < 0) {
                Kprintf("loadelf.c:%s:file 0x%08x\n", "PspUncompress", file);
                Kprintf(D_0000756C, "PspUncompress", execInfo->execSize, *buf, ret, ret);
            }
            func_00002B24(execInfo, ret);
        } else {
            ret = sceUtilsGetLoadModuleABLength(file, execInfo->execSize, buf);
            func_00002B24(execInfo, ret);
            if (ret != 0) {
                Kprintf("loadelf.c:%s:sceUtilsGetLoadModuleABLength: %d [0x%x], ch=0x%08x\n", "PspUncompress", ret, ret);
                ret = sceUtilsGetLoadModuleABLengthByPolling(file, execInfo->execSize, buf);
                if (ret < 0) {
                    Kprintf("loadelf.c:%s:sceUtilsGetLoadModuleABLengthByPolling: [0x%x]\n", "PspUncompress", ret);
                }
            }
        }
        break;
    }
    case 3: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0x800) {
            Kprintf("loadelf.c:%s:0x%02x - 0x%04x\n", "PspUncompress", file[0x7C], attr);
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleCLength(file, execInfo->execSize, buf);
        func_00002B24(execInfo, ret);
        break;
    }
    case 4: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0) {
            Kprintf("loadelf.c:%s:0x%02x - 0x%04x\n", "PspUncompress", file[0x7C], attr);
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleDLength(file, execInfo->execSize, buf);
        func_00002B24(execInfo, ret);
        break;
    }
    case 9: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0) {
            Kprintf("loadelf.c:%s:0x%02x - 0x%04x\n", "PspUncompress", file[0x7C], attr);
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleILength(file, execInfo->execSize, buf);
        func_00002B24(execInfo, ret);
        break;
    }
    case 10: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0x400) {
            Kprintf("loadelf.c:%s:0x%02x - 0x%04x\n", "PspUncompress", file[0x7C], attr);
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleJLength(file, execInfo->execSize, buf);
        func_00002B24(execInfo, ret);
        Kprintf("loadelf.c:%s:0x0a - J - 0x%08x(%d)\n", "PspUncompress", ret, ret);
        break;
    }
    case 11: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0x400) {
            Kprintf("loadelf.c:%s:0x%02x - 0x%04x\n", "PspUncompress", file[0x7C], attr);
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleKLength(file, execInfo->execSize, buf);
        func_00002B24(execInfo, ret);
        break;
    }
    case 12: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0x800) {
            Kprintf("loadelf.c:%s:0x%02x - 0x%04x\n", "PspUncompress", file[0x7C], attr);
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleLLength(file, execInfo->execSize, buf);
        func_00002B24(execInfo, ret);
        break;
    }
    case 13: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0) {
            Kprintf("loadelf.c:%s:0x%02x - 0x%04x\n", "PspUncompress", file[0x7C], attr);
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleMLength(file, execInfo->execSize, buf);
        func_00002B24(execInfo, ret);
        break;
    }
    case 14: {
        s32 attr = (s32)func_00002B3C((SceModule *)file);
        if (attr != 0) {
            Kprintf("loadelf.c:%s:0x%02x - 0x%04x\n", "PspUncompress", file[0x7C], attr);
            return 0x80020148;
        }
        ret = sceUtilsGetLoadModuleNLength(file, execInfo->execSize, buf);
        func_00002B24(execInfo, ret);
        break;
    }
    default:
        Kprintf("loadelf.c:%s:Unknown etype 0x%02x\n", "PspUncompress", file[0x7C]);
        return 0x80020148;
    }

    if (ret < 0) {
        Kprintf("loadelf.c:%s:failed res=0x%08x\n", "PspUncompress", ret);
    } else if ((execInfo->execAttribute & 1) && execInfo->topAddr != 0) {
        u32 sp0;
        if (func_00005EA0((void *)execInfo->topAddr, execInfo->decSize, file, &sp0) > 0) {
            func_00002B24(execInfo, 0);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_00002B48);
#endif

#if FW_VERSION == 100
s32 func_00003760(u8 *file, SceLoadCoreExecFileInfo *execInfo) {
    PspHeader *hdr = (PspHeader *)file;
    u32 buf[4];
    s32 ret;
    s32 i;

    execInfo->isDecrypted = 0;
    if (((u32)file & 0x3F) != 0) {
        Kprintf("loadelf.c:%s:no align\n", "CheckPspCompress");
        return 0;
    }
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
        ret = func_00002B48(file, execInfo, buf);
        if (ret < 0) {
            Kprintf("loadelf.c:%s:PspUncompress failed: 0x%08x\n", "CheckPspCompress", ret);
            return ret;
        }
        if (ret == 0x8002013A) {
            if (D_00007FF0 != NULL) {
                ret = ((s32 (*)(u8 *, u32, u32 *))D_00007FF0)(file, execInfo->execSize, buf);
                func_00002B24(execInfo, ret);
                return ret;
            }
            Kprintf("loadelf.c:%s:Cannot Get Length\n", "CheckPspCompress");
            return 0;
        }
        if (ret == 0)
            return 0;
        return ret;
    } else {
        execInfo->execSize = 0;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_00003760);
#endif

s32 func_000039A8(struct Unk_func_000039A8_0 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (arg0->unk0 == 0x4543537E) {
        var_a1 = arg0->unk4;
    }
    return var_a1;
}

#if FW_VERSION == 100
extern const char D_000078B0[];
extern const char D_000078BC[];
extern const char D_000078C8[];
extern const char D_00007900[];
s32 func_00005BF8(const char *s1, const char *s2);

void func_000039CC(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr *ehdr = (Elf32_Ehdr *)buf;
    Elf32_Shdr *shdr;
    u32 shoff;
    s32 i;

    if (ehdr->e_shoff != 0) {
        shdr = (Elf32_Shdr *)(buf + ehdr->e_shoff);
    } else {
        Kprintf(D_000078C8, D_00007900);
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
        if (func_00005BF8(execInfo->strtab + shdr[i].sh_name, ".rodata.sceModuleInfo") == 0) {
            execInfo->moduleInfo = (SceModuleInfo *)shdr[i].sh_addr;
            break;
        }
    }
    for (i = 0; i < ehdr->e_shnum; i++) {
        char *name = execInfo->strtab + shdr[i].sh_name;
        if (func_00005BF8(name, D_000078B0) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00005BF8(name, D_000078BC) == 0) {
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
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_000039CC);
#endif

#if FW_VERSION == 100
extern const char D_000078B0[];
extern const char D_000078BC[];
s32 func_00005BF8(const char *s1, const char *s2);

void func_00003C00(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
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
        if (func_00005BF8(name, D_000078B0) == 0) {
            execInfo->exportsInfo = (void *)shdr[i].sh_addr;
            execInfo->exportsSize = shdr[i].sh_size;
        }
        if (func_00005BF8(name, D_000078BC) == 0) {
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
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_00003C00);
#endif

INCLUDE_RODATA("nonmatchings/loadcorei", D_000078B0);

INCLUDE_RODATA("nonmatchings/loadcorei", D_000078BC);

INCLUDE_RODATA("nonmatchings/loadcorei", D_000078C8);

INCLUDE_RODATA("nonmatchings/loadcorei", D_00007900);

#if FW_VERSION == 100
extern const char D_000079DC[];
extern const char D_000079FC[];

s32 sceKernelCheckExecFile(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 hasSce = 0;
    s32 ret;

    if (execInfo == NULL) {
        Kprintf("loadelf.c:%s:Illegal parameter\n", "sceKernelCheckExecFile");
        Kprintf(D_000079DC, D_000079FC, "sceKernelCheckExecFile", 0x52D);
        sceKernelAssert(0, 0);
        return 0x80020001;
    }
    if (func_000039A8(buf) != 0) {
        hasSce = 1;
        buf += 0x40;
    }
    if ((execInfo->modeAttribute & 2) == 0) {
        ret = func_00003760(buf, execInfo);
        if (ret != 0) {
            Kprintf("loadelf.c:%s:compression header error: res=0x%08x\n", "sceKernelCheckExecFile", ret);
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
        if ((((union { u16 h; u32 w; } *)&ehdr->e_ident[4])->h) != 0x101 || ehdr->e_machine != 8) {
            Kprintf("loadelf.c:%s:NOT ELF\n", "sceKernelCheckExecFile");
            if ((execInfo->modeAttribute & 1) == 0) {
                Kprintf("loadelf.c:%s:NOT PSP ELF\n", "sceKernelCheckExecFile");
                Kprintf("loadelf.c:%s:filepos 0x%08x [%c %c %c %c]\n", "sceKernelCheckExecFile", buf, ((s8 *)buf)[0], ((s8 *)buf)[1], ((s8 *)buf)[2], ((s8 *)buf)[3]);
            }
        } else {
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
    if ((execInfo->modeAttribute & 1) == 0 || execInfo->execSize != 0) {
        if (hasSce == 1) {
            execInfo->execSize += 0x40;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", sceKernelCheckExecFile);
#endif

INCLUDE_RODATA("nonmatchings/loadcorei", D_000079DC);

INCLUDE_RODATA("nonmatchings/loadcorei", D_000079FC);

#if FW_VERSION == 100
void func_00003C00(u8 *buf, SceLoadCoreExecFileInfo *execInfo);

s32 sceKernelProbeExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    s32 ret;

    if (func_000039A8(buf) != 0) {
        buf += 0x40;
    }
    if (execInfo->isDecrypted == 0) {
        ret = sceKernelCheckExecFile(buf, execInfo);
        if (ret < 0) {
            Kprintf("loadelf.c:%s:sceKernelCheckExecFile failed: 0x%08x\n", "sceKernelProbeExecutableObject", ret);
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
        func_00003C00(buf, execInfo);
        execInfo->moduleInfo = (SceModuleInfo *)(buf + execInfo->moduleInfoOffset);
        execInfo->modInfoAttribute = execInfo->moduleInfo->modAttribute;
        __asm__ volatile("mfc0 %0, $22" : "=r"(cpuid));
        if (cpuid == 0 && execInfo->isDecrypted == 0) {
            if (execInfo->modInfoAttribute & 0x800) {
                Kprintf("***** WARNING: ");
                Kprintf("Cannot load plain VSH module");
                Kprintf(" *****\n");
            }
            switch (execInfo->apiType) {
            case 0x11:
            case 0x120:
            case 0x121:
            case 0x130:
            case 0x131:
            case 0x141:
            case 0x142:
                Kprintf("***** WARNING: ");
                Kprintf("Cannot load plain USER module");
                Kprintf(" in API 0x%08x ", execInfo->apiType);
                Kprintf(" *****\n");
                break;
            }
        }
        break;
    }
    case 3:
        func_000039CC(buf, execInfo);
        break;
    default:
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", sceKernelProbeExecutableObject);
#endif

INCLUDE_RODATA("nonmatchings/loadcorei", D_00007AD8);

s32 sceKernelLoadExecutableObject(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    if (func_000039A8(buf) != 0)
        buf += 0x40;
    switch (execInfo->elfType) {
    case 3:
        func_00004324(buf, execInfo);
        return 0;
    case 1:
    case 2:
        func_0000465C(buf, execInfo);
        return 0;
    case 0:
    case -1:
    default:
        Kprintf(D_00007AD8, "sceKernelLoadExecutableObject");
        return -1;
    }
}

#if FW_VERSION == 100
s32 func_00004324(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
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
        func_000052A4(buf, overlapBuf, sizeof(Elf32_Ehdr));
        func_000052A4(phdr, (u8 *)overlapBuf + sizeof(Elf32_Ehdr), ehdr->e_phnum * sizeof(Elf32_Phdr));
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
        Kprintf("loadelf.c:%s:tmpaddr = 0x%08x\n", "loadelf", sceKernelGetBlockHeadAddr(execInfo->blockId));
    }
    for (i = 0; i < ehdr->e_phnum; i++) {
        if (phdr[i].p_type == 1) {
            func_000052A4(buf + phdr[i].p_offset, (void *)phdr[i].p_vaddr, phdr[i].p_filesz);
        }
    }
    i--;
    if (phdr[i].p_memsz > phdr[i].p_filesz) {
        func_00005324((void *)(phdr[i].p_vaddr + phdr[i].p_filesz), (phdr[i].p_memsz - phdr[i].p_filesz) >> 2);
    }
    if (overlapBuf != NULL) {
        sceKernelFreePartitionMemory(overlapUid);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_00004324);
#endif

s32 func_00004964(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32RelI *rel, s32 count, u32 secAddr, u32 secSize);
extern s32 D_00007FC0;
extern const char D_000079DC[];
extern const char D_000079FC[];

s32 func_0000465C(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
    Elf32_Ehdr hdrCopy;
    u32 topAddr;
    Elf32_Phdr *phdr;
    Elf32_Ehdr *ehdr;
    Elf32_Shdr *shdr;
    s32 i;
    s32 bssSize = 0;
    void *bssAddr = NULL;

    if (D_00007FC0 != 0) {
        return func_00004964(buf, execInfo);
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
    topAddr = (u32)*(void **)&execInfo->topAddr; /* PUN-EXCEPTION: user-approved; the original loads topAddr again below, and gcse keeps both loads only if this read has another type */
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
            func_000052A4((u32 *)ehdr, (u32 *)&hdrCopy, sizeof(Elf32_Ehdr));
            ehdr = &hdrCopy;
        }
        execInfo->moduleInfo = (SceModuleInfo *)(execInfo->topAddr - phdr[1].p_offset + execInfo->moduleInfoOffset);
        func_000052A4((u32 *)(buf + phdr[1].p_offset), (u32 *)execInfo->topAddr, phdr[1].p_filesz);
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00007AD8, "loadrelelf");
        Kprintf(D_000079DC, D_000079FC, "loadrelelf", 0x7FC);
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
            sceKernelApplyElfRelSection(topAddr, topAddr, (SceElf32RelI *)(shdr[i].sh_offset + (u32)buf), shdr[i].sh_size / shdr[i].sh_entsize, shdr[shdr[i].sh_info].sh_addr, shdr[shdr[i].sh_info].sh_size);
        }
    }
    if (bssSize != 0) {
        func_00005324(bssAddr, bssSize >> 2);
    }
    return 0;
}

#if FW_VERSION == 100
s32 func_00004964(u8 *buf, SceLoadCoreExecFileInfo *execInfo) {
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
            func_000052A4((void *)segSrc[i], (void *)segVaddr[i], segSize[i]);
        }
        break;
    case -1:
    case 0:
    case 3:
    default:
        Kprintf(D_00007AD8, "loadrelelf_new");
        Kprintf(D_000079DC, D_000079FC, "loadrelelf_new", 0x8C8);
        sceKernelAssert(0, 0);
        break;
    }
    if (bssSize != 0) {
        func_00005324(bssAddr, bssSize >> 2);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", func_00004964);
#endif

#if FW_VERSION == 100
extern const char D_00007C7C[];

s32 sceKernelApplyElfRelSection(u32 textAddr, u32 dataAddr, SceElf32RelI *rel, s32 count, u32 secAddr, u32 secSize) {
    s32 i;
    u32 endAddr = secAddr + secSize;

    for (i = 0; i < count; i++, rel++) {
        u32 *addr;
        u32 val;
        s32 rtype;
        if (rel->r_offset < secAddr || rel->r_offset >= endAddr) {
            Kprintf("loadelf.c:%s:internal error !\n", "sceKernelApplyElfRelSection");
            {
                const char *f = D_000079FC;
                Kprintf(D_000079DC, f, "sceKernelApplyElfRelSection", 0x909);
            }
            sceKernelAssert(0, 0);
        }
        if ((rel->r_info >> 8) != 0) {
            Kprintf("loadelf.c:%s:ELF32_R_SYM %d != SHN_UNDEF %d\n", "sceKernelApplyElfRelSection", rel->r_info >> 8, 0);
        }
        rtype = rel->r_type;
        addr = (u32 *)(rel->r_offset + dataAddr);
        switch (rtype) {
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
            Kprintf(D_00007C7C, "sceKernelApplyElfRelSection", rtype);
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/loadcorei", sceKernelApplyElfRelSection);
#endif

INCLUDE_RODATA("nonmatchings/loadcorei", D_00007C7C);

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
        default:
            Kprintf(D_00007C7C, "sceKernelApplyPspRelSection");
            break;
        }
    }
    return 0;
}

void func_000052A4(u32 *src, u32 *dst, u32 size) {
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

void func_00005324(u32 *p, s32 n) {
    while (n > 0) {
        n--;
        *p++ = 0;
    }
}

s32 func_00005344(SceSysmemUidCB *uid, SceSysmemUidCB *uidWithFunc, s32 funcId, __builtin_va_list ap) {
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

s32 func_000053CC(struct Unk_func_000053CC_0 *arg0) {
    sceKernelCallUIDObjCommonFunction();
    return arg0->unkC;
}

void func_000053F4(void) {
    sceKernelCreateUIDtype("SceModule", 0xC0, D_00007FC4, NULL, &g_ModuleType);
    moduleAssert(g_ModuleType != NULL, "module.c", "ModuleServiceInit", 0x68);
}

SceModule *func_00005478(const char *name) {
    SceModule *mod;
    SceModule *found = NULL;
    SceUID maxId = 0;
    SceUID prev;

    /* permuter: the self-copy makes maxId start as a copy of found's zero register */
    prev = maxId;
    maxId = prev;
    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (func_00005BF8(name, mod->modName) == 0 && maxId < mod->modId) {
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

    intr = func_000061CC();
    ret = sceKernelGetUIDcontrolBlockWithType(uid, g_ModuleType, &cb);
    if (ret < 0) {
        mod = sceKernelFindModuleByUID(uid);
        if (mod == NULL)
            Kprintf("module.c:%s:failed: uid[0x%08x] ret=0x%08x\n", "sceKernelModuleFromUID", uid, ret);
    } else {
        mod = (SceModule *)((u8 *)cb + g_ModuleType->size * 4);
    }
    func_000061F8(intr);
    return mod;
}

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

void sceKernelDeleteModule(SceModule *mod) {
    sceKernelDeleteUID(mod->modId);
}

void func_00005660(SceModule *mod) {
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
    dup = func_00005478(modInfo->modName);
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
    func_00005CB0(mod->modName, modInfo->modName, 27);
    mod->terminal = '\0';
    Kprintf("module [%-27s] %d.%d\n", mod->modName, mod->version[1], mod->version[0]);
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
    func_00005660(mod);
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

s32 sceKernelRegisterModule(SceModule *mod) {
    SceModule *prev;

    func_00005660(mod);
    prev = (SceModule *)&g_loadCore.registeredMods;
    mod->secId = g_loadCore.secModId++;
    for (; prev->next != NULL; prev = prev->next)
        ;
    mod->next = prev->next;
    prev->next = mod;
    g_loadCore.regModCount++;
    return 0;
}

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

    intr = func_000061CC();
    mod = func_00005478(name);
    func_000061F8(intr);
    return mod;
}

SceModule *sceKernelFindModuleByAddress(u32 addr) {
    SceModule *mod;

    for (mod = g_loadCore.registeredMods; mod != NULL; mod = mod->next) {
        if (addr >= mod->textAddr && addr < mod->textAddr + mod->textSize + mod->dataSize + mod->bssSize)
            return mod;
    }
    return NULL;
}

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

s32 sceKernelModuleCount(void) {
    return D_00009694;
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
const u32 g_rodataPad[12] = { 0 };

INCLUDE_ASM("nonmatchings/loadcorei", sceKernelDcacheWBinvAll);

INCLUDE_ASM("nonmatchings/loadcorei", sceKernelIcacheClearAll);

s32 func_00005BF8(const char *s1, const char *s2) {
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

u8 *func_00005C78(u8 *arg0, u8 *arg1) {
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

char *func_00005CB0(char *dst, const char *src, s32 n) {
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
char *func_00005D2C(char *s1, const char *s2, int n)
{
    return strncat_inl(s1, s2, n);
}

s32 func_00005D94(const char *s) {
    s32 len;

    len = 0;
    if (s == NULL)
        return len;
    while (*s++ != '\0')
        len++;
    return len;
}

void *func_00005DC8(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;
    s32 i;

    if (dst == NULL)
        return NULL;
    if ((((u32)dst | (u32)src | n) & 3) == 0)
        return func_000068B0(dst, src, n);
    d = dst;
    s = src;
    i = n;
    while (i > 0) {
        i--;
        *d++ = *s++;
    }
    return dst;
}

void *func_00005E30(void *p, s32 c, s32 n) {
    u8 *d;
    u8 ch;
    s32 i;

    if (p != NULL) {
        if (c == 0 && (((u32)p | n) & 3) == 0)
            return func_0000692C(p, c, n);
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

s32 func_00005EA0(void *dst, s32 dstSize, u8 *src, u32 *outCrc) {
    u32 trailer[2];
    void *next;
    s32 data;
    s32 ret;

    data = func_00006190((s32)src);
    if (data == 0)
        return 0x80020001;
    if (src[2] != 8)
        return 0x80000004;
    ret = func_00006270(dst, dstSize, data, &next);
    if (ret < 0)
        return ret;
    func_00005DC8(trailer, next, 8);
    if (ret != trailer[1])
        return 0x80000108;
    if (outCrc != NULL)
        *outCrc = trailer[0];
    return ret;
}

s32 func_00005F64(u8 *p) {
    s32 ret = 1;
    if (p[0] != 0x1F || p[1] != 0x8B) {
        ret = 0;
    }
    return ret;
}

s32 func_00005F98(u8 *src, u8 **extra, u8 **name, u8 **comment, u16 *crc, u8 **data) {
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
    func_00005DC8(&hdr, src, 12);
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

s32 func_00006118(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (func_00005F98(arg0, 0, &sp0, 0, 0, 0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}

s32 func_00006154(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (func_00005F98(arg0, 0, 0, &sp0, 0, 0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}

s32 func_00006190(s32 arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = 0;
    if (func_00005F98(arg0, 0, 0, 0, 0, &sp0) >= 0) {
        var_v1 = sp0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/loadcorei", func_000061CC);

INCLUDE_ASM("nonmatchings/loadcorei", func_000061F8);

INCLUDE_ASM("nonmatchings/loadcorei", func_00006220);

s32 func_00006258(s32 arg0) {
    return arg0 == 0;
}

INCLUDE_ASM("nonmatchings/loadcorei", func_00006260);

INCLUDE_ASM("nonmatchings/loadcorei", func_00006270);

INCLUDE_ASM("nonmatchings/loadcorei", func_00006540);

INCLUDE_ASM("nonmatchings/loadcorei", func_0000655C);

INCLUDE_ASM("nonmatchings/loadcorei", func_000065E8);

INCLUDE_ASM("nonmatchings/loadcorei", func_00006674);

INCLUDE_ASM("nonmatchings/loadcorei", func_00006678);

INCLUDE_ASM("nonmatchings/loadcorei", func_00006790);

INCLUDE_ASM("nonmatchings/loadcorei", func_000068B0);

INCLUDE_ASM("nonmatchings/loadcorei", func_0000692C);

INCLUDE_RODATA("nonmatchings/loadcorei", D_00007F00);
