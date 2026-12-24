#ifndef LOADCOREI_DECLS_H
#define LOADCOREI_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct LciExportEnt { u8 pad0[6]; s16 attr; u8 len; } LciExportEnt;


/* .rodata.sceModuleInfo */
typedef struct {
    u16 modAttribute; /* 0x0 */
    u8 modVersion[2]; /* 0x2 */
    char modName[27]; /* 0x4 */
    char terminal; /* 0x1F */
    u8 *gpValue; /* 0x20 */
    struct SceResidentLibraryEntryTable *entTop; /* 0x24 */
    struct SceResidentLibraryEntryTable *entEnd; /* 0x28 */
    struct SceStubLibraryEntryTable *stubTop; /* 0x2C */
    struct SceStubLibraryEntryTable *stubEnd; /* 0x30 */
} SceModuleInfo;

typedef struct {
    u8 e_ident[16]; /* 0x0 */
    u16 e_type; /* 0x10, 0xFFA0 = PRX */
    u16 e_machine; /* 0x12 */
    u32 e_version; /* 0x14 */
    u32 e_entry; /* 0x18 */
    u32 e_phoff; /* 0x1C */
    u32 e_shoff; /* 0x20 */
    u32 e_flags; /* 0x24 */
    u16 e_ehsize; /* 0x28 */
    u16 e_phentsize; /* 0x2A */
    u16 e_phnum; /* 0x2C */
    u16 e_shentsize; /* 0x2E */
    u16 e_shnum; /* 0x30 */
    u16 e_shstrndx; /* 0x32 */
} Elf32_Ehdr;
typedef struct {
    unsigned long p_type; /* 0x0 */
    unsigned long p_offset; /* 0x4 */
    unsigned long p_vaddr; /* 0x8 */
    unsigned long p_paddr; /* 0xC */
    unsigned long p_filesz; /* 0x10 */
    unsigned long p_memsz; /* 0x14 */
    unsigned long p_flags; /* 0x18 */
    unsigned long p_align; /* 0x1C */
} Elf32_Phdr;
typedef struct {
    u32 sh_name; /* 0x0 */
    u32 sh_type; /* 0x4 */
    u32 sh_flags; /* 0x8 */
    u32 sh_addr; /* 0xC */
    u32 sh_offset; /* 0x10 */
    u32 sh_size; /* 0x14 */
    u32 sh_link; /* 0x18 */
    u32 sh_info; /* 0x1C */
    u32 sh_addralign; /* 0x20 */
    u32 sh_entsize; /* 0x24 */
} Elf32_Shdr;

typedef struct {
    u32 magic; /* 0x0 "~PSP" */
    u16 modAttribute; /* 0x4 */
    u16 compAttribute; /* 0x6 */
    u8 unk8[0x1F];
    s8 nSegments; /* 0x27 */
    u32 elfSize; /* 0x28 */
    u32 pspSize; /* 0x2C */
    u32 entry; /* 0x30 */
    s32 modInfoOffset; /* 0x34 */
    u32 bssSize; /* 0x38 */
    s16 segAlign[4]; /* 0x3C */
    u32 segAddress[4]; /* 0x44 */
    u32 segSize[4]; /* 0x54 */
} PspHeader;

/* loadcore exec file info (1.00 copy in loadelf.c). Offsets 0x8, 0x10, 0x20, 0x28, 0x34-0x3C, 0x48-0x58, 0x70-0x80 confirmed in the 1.00 asm;
   names from uOFW (6.60 layout, same offsets up to here). */
typedef struct {
    u32 unk0;
    u32 modeAttribute; /* 0x4 */
    u32 apiType; /* 0x8 */
    u32 unkC;
    u32 execSize; /* 0x10 */
    u32 maxAllocSize; /* 0x14 */
    s32 decompressionMemId; /* 0x18 */
    void *fileBase; /* 0x1C */
    s32 elfType; /* 0x20, 1 = PRX, 2 = ELF */
    u32 topAddr; /* 0x24 */
    u32 entryAddr; /* 0x28 */
    u32 unk2C;
    u32 modCodeSize; /* 0x30 */
    u32 textSize; /* 0x34 */
    u32 dataSize; /* 0x38 */
    u32 bssSize; /* 0x3C */
    u32 partitionId; /* 0x40 */
    u32 isKernelMod; /* 0x44 */
    u32 isDecrypted; /* 0x48 */
    u32 moduleInfoOffset; /* 0x4C */
    SceModuleInfo *moduleInfo; /* 0x50 */
    u32 isCompressed; /* 0x54 */
    u16 modInfoAttribute; /* 0x58 */
    u16 execAttribute; /* 0x5A */
    u32 decSize; /* 0x5C */
    u32 isDecompressed; /* 0x60 */
    u32 isSignChecked; /* 0x64 */
    char *secureInstallId; /* 0x68 */
    u32 overlapSize; /* 0x6C */
    void *exportsInfo; /* 0x70 */
    u32 exportsSize; /* 0x74 */
    void *importsInfo; /* 0x78 */
    u32 importsSize; /* 0x7C */
    char *strtab; /* 0x80 */
    u32 numSegments; /* 0x84 */
    u32 segmentAddr[4]; /* 0x88 */
    u32 segmentSize[4]; /* 0x98 */
    SceUID blockId; /* 0xA8 */
} SceLoadCoreExecFileInfo;
/* "~SCE" wrapper header in front of a module (magic 0x4543537E, size at 4) */
typedef struct {
    u32 magic; /* 0x0 */
    u32 size; /* 0x4 */
} SceHeader;

typedef struct SceSysmemUidCB {
    struct SceSysmemUidCB *PARENT0; /* 0x0 */
    struct SceSysmemUidCB *nextChild; /* 0x4 */
    struct SceSysmemUidCB *meta; /* 0x8 */
    SceUID uid; /* 0xC */
    char *name; /* 0x10 */
    u8 childSize; /* 0x14 */
    u8 size; /* 0x15, words */
    u16 attr; /* 0x16 */
} SceSysmemUidCB;

/* library entry tables as in the module files (.lib.ent / .lib.stub) */
typedef struct SceResidentLibraryEntryTable {
    const char *libName; /* 0x0 */
    u16 version; /* 0x4 */
    u16 attribute; /* 0x6 */
    u8 len; /* 0x8 */
    u8 vStubCount; /* 0x9 */
    u16 stubCount; /* 0xA */
    u32 *entryTable; /* 0xC */
} SceResidentLibraryEntryTable;
typedef struct SceStubLibraryEntryTable {
    const char *libName; /* 0x0 */
    u16 version; /* 0x4 */
    u16 attribute; /* 0x6 */
    u8 len; /* 0x8 */
    u8 vStubCount; /* 0x9 */
    u16 stubCount; /* 0xA */
    u32 *nidTable; /* 0xC */
    u32 *stubTable; /* 0x10 */
    void *vStubTable; /* 0x14 */
} SceStubLibraryEntryTable;





/* systable.c (1.00 layouts confirmed in the asm) */
typedef struct SceSysCallEntryTable {
    struct SceSysCallEntryTable *next; /* 0x0 */
    u16 inUse; /* 0x4, bit 0 */
    u16 numEntries; /* 0x6 */
    u32 startAddr; /* 0x8 */
} SceSysCallEntryTable;
typedef char chk_SceSysCallEntryTable[(sizeof(SceSysCallEntryTable) == 0xC) ? 1 : -1];
typedef struct SceSyscallTable {
    struct SceSyscallTable *next; /* 0x0 */
    s32 seed; /* 0x4 */
    s32 funcTableSize; /* 0x8 */
    s32 tableSize; /* 0xC */
    void (*syscalls[4096])(); /* 0x10 */
} SceSyscallTable;

/* loadcore control blocks, 1.00 layout (smaller than uOFW's 6.60 ones) */
typedef struct SceResidentLibrary {
    struct SceResidentLibrary *next; /* 0x0 */
    const char *libName; /* 0x4 */
    u16 version; /* 0x8 */
    u16 attribute; /* 0xA */
    u8 len; /* 0xC */
    u8 vStubCount; /* 0xD */
    u16 stubCount; /* 0xE */
    u32 *entryTable; /* 0x10 */
    void *libEntryTable; /* 0x14 */
    struct SceStubLibrary *stubs; /* 0x18: stubs linked to this library */
    u32 unk1C;
    u32 unk20;
} SceResidentLibrary;
typedef char chk_SceResidentLibrary[(sizeof(SceResidentLibrary) == 0x24) ? 1 : -1];
typedef struct SceStubLibrary {
    struct SceStubLibrary *freeNext; /* 0x0, free-list link */
    struct SceStubLibrary *next; /* 0x4 */
    const char *libName; /* 0x8 */
    u16 version; /* 0xC */
    u16 attribute; /* 0xE */
    u8 stubEntryTableLen; /* 0x10 */
    u8 vStubCount; /* 0x11 */
    u16 stubCount; /* 0x12 */
    u32 *nidTable; /* 0x14 */
    u32 *stubTable; /* 0x18 */
    void *vStubTable; /* 0x1C */
    u32 unk20; /* 0x20 */
    u32 status; /* 0x24 bit 1: linked (cleared when the stubs are reset to syscall 0x15) */
    u32 unk28; /* 0x28 */
} SceStubLibrary;
typedef char chk_SceStubLibrary[(sizeof(SceStubLibrary) == 0x2C) ? 1 : -1];

/* module control block, 1.00 layout (0xC0; uOFW 6.60 is 0xE4) */
typedef struct SceModule {
    struct SceModule *next; /* 0x0 */
    u16 attribute; /* 0x4 */
    u8 version[2]; /* 0x6 */
    char modName[27]; /* 0x8 */
    char terminal; /* 0x23 */
    u16 status; /* 0x24 */
    u16 padding; /* 0x26 */
    SceUID secId; /* 0x28 */
    SceUID modId; /* 0x2C */
    SceUID userModThid; /* 0x30 */
    SceUID moduleBlockId; /* 0x34 */
    SceUID mpIdText; /* 0x38 */
    SceUID mpIdData; /* 0x3C */
    void *entTop; /* 0x40 */
    SceSize entSize; /* 0x44 */
    void *stubTop; /* 0x48 */
    SceSize stubSize; /* 0x4C */
    u32 moduleStart; /* 0x50 */
    u32 moduleStop; /* 0x54 */
    u32 moduleBootstart; /* 0x58 */
    u32 moduleRebootBefore; /* 0x5C */
    u32 entryAddr; /* 0x60 */
    u32 gpValue; /* 0x64 */
    u32 textAddr; /* 0x68 */
    SceSize textSize; /* 0x6C */
    SceSize dataSize; /* 0x70 */
    SceSize bssSize; /* 0x74 */
    u8 nSegments; /* 0x78 */
    u8 padding2[3];
    u32 segmentAddr[4]; /* 0x7C */
    SceSize segmentSize[4]; /* 0x8C */
    s32 moduleStartThreadPriority; /* 0x9C */
    SceSize moduleStartThreadStacksize; /* 0xA0 */
    u32 moduleStartThreadAttr; /* 0xA4 */
    s32 moduleStopThreadPriority; /* 0xA8 */
    SceSize moduleStopThreadStacksize; /* 0xAC */
    u32 moduleStopThreadAttr; /* 0xB0 */
    s32 moduleRebootBeforeThreadPriority; /* 0xB4 */
    SceSize moduleRebootBeforeThreadStacksize; /* 0xB8 */
    u32 moduleRebootBeforeThreadAttr; /* 0xBC */
} SceModule;
typedef char chk_SceModule[(sizeof(SceModule) == 0xC0) ? 1 : -1];

/* loadcore's control block (sceKernelQueryLoadCoreCB), 1.00 layout */
typedef struct {
    SceResidentLibrary *registeredLibs; /* 0x0 */
    u32 unk4;
    u32 unk8;
    u32 unkC;
    struct SceStubLibrary *unLinkedStubLibs; /* 0x10: uOFW name */
    SceModule *registeredMods; /* 0x14 */
    u32 regModCount; /* 0x18 */
    u32 secModId; /* 0x1C */
    u32 *bootCallBacks; /* 0x20 */
    void *unk24; /* 0x24 */
    SceUID loadCoreHeapId; /* 0x28 */
    u32 linkedLoadCoreStubs; /* 0x2C */
} SceLoadCore;

/* 1.00 allocated-block record (0x1C bytes); flags: low 16 = type (0x200), 0x10000 = allocated */
typedef struct {
    u32 unk0;
    u32 unk4;
    u32 flags; /* 0x8 */
    SceUID memId; /* 0xC */
    u32 unk10;
    u32 unk14;
    u32 unk18;
} SceLoadCoreAllocBlock;

struct Unk_LoadCoreForKernel_6B2371C2_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_LoadCoreForKernel_C0913394_0 {
    u8 pad0[0xD4];
    s32 unkD4;
};

struct Unk_func_00000AAC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000AAC_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000ACC_0 {
    u8 pad0[0x8];
    u16 unk8;
};

struct Unk_func_00000ACC_1 {
    u8 pad0[0x8];
    u16 unk8;
};

struct Unk_func_00000ADC_0 {
    u8 pad0[0x8];
    u16 unk8;
};

struct Unk_func_00000ADC_1 {
    u8 pad0[0xC];
    u16 unkC;
};

struct Unk_func_00000AEC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000AEC_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00000B10_0 {
    u8 pad0[0x8];
    u16 unk8;
};

struct Unk_func_00000B10_1 {
    u8 pad0[0xC];
    u16 unkC;
};

struct Unk_func_00002B24_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00002B3C_0 {
    u8 pad0[0x4];
    u16 unk4;
};

struct Unk_func_000039A8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_000053CC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000630C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

extern char D_00006EE4[];
extern char D_00006F04[];
extern char D_00006F10[];
extern char D_00007AD8[];
extern u8 D_00007FC4[];
extern SceSysCallEntryTable *D_00007FE8;
extern void *D_00007FF0;
extern s32 D_00009694;
extern SceResidentLibrary *g_FreeLibEnt; /* g_FreeLibEnt */
extern SceStubLibrary *g_FreeLibStub; /* g_FreeLibStub */
extern SceResidentLibrary g_LoadCoreLibEntries[30]; /* g_LoadCoreLibEntries */
extern SceStubLibrary g_LoadCoreLibStubs[90]; /* g_LoadCoreLibStubs */
extern SceSysmemUidCB *g_ModuleType; /* g_ModuleType */
extern SceLoadCore g_loadCore; /* g_loadCore */
extern SceSysCallEntryTable *g_pSysEntControl; /* g_pSysEntControl */
extern SceSysCallEntryTable initialSysEntTable[60]; /* initialSysEntTable */

s32 Kprintf(const char *fmt, ...);
s32 func_00000340(void);
void func_00000674(s32 arg0, s32 arg1);
void func_00000690(s32 arg0, s32 arg1);
#if FW_VERSION == 100
void func_000006AC(u32 *relocs, u32 value, s32 arg2);
#else
s32 func_000006AC(u32 *relocs, u32 value, s32 arg2);
#endif
s32 func_000008D0(SceResidentLibraryEntryTable *arg0, SceStubLibraryEntryTable *arg1, s32 arg2);
s32 func_00000AAC(SceResidentLibrary *a, SceResidentLibrary *b);
s32 func_00000ACC(SceResidentLibrary *a, SceResidentLibrary *b);
s32 func_00000ADC(SceResidentLibrary *lib, SceStubLibrary *stub);
s32 func_00000AEC(SceResidentLibrary *lib, SceStubLibrary *stub);
s32 func_00000B10(SceResidentLibrary *lib, SceStubLibrary *stub);
void func_00000B98(SceStubLibrary *stub, SceStubLibraryEntryTable *ent);
SceUID func_00000C08(void);
#if FW_VERSION == 100
s32 func_000014F8(SceResidentLibraryEntryTable *, s32);
#else
s32 func_000014F8(s32, s32);
#endif
s32 func_00001B6C(SceStubLibraryEntryTable *arg0, s32 arg1, s32 arg2);
s32 func_00001D1C(s32);
s32 func_00001ECC(void);
s32 func_00001F94(SceModule *mod, SceResidentLibraryEntryTable *ent);
void func_00002144(void *start, u32 size);
void func_00002204(u32 arg0, u32 arg1, M2C_UNK arg2);
s32 func_000029D8(void *func);
void func_00002B24(struct Unk_func_00002B24_0 *arg0, s32 arg1);
s32 func_00002B3C(struct Unk_func_00002B3C_0 *arg0);
s32 func_000039A8(struct Unk_func_000039A8_0 *arg0);
s32 func_000053CC(struct Unk_func_000053CC_0 *arg0);
void func_000053F4(void);
SceModule *func_00005478(const char *name);
void func_00005660(SceModule *mod);
char *func_00005CB0(char *dst, const char *src, s32 n);
s32 func_00005BF8(const char *s1, const char *s2);
s32 func_00005F98(u8 *src, u8 **extra, u8 **name, u8 **comment, u16 *crc, u8 **data);
s32 func_00006118(s32 arg0);
s32 func_00006154(s32 arg0);
s32 func_00006190(s32 arg0);
s32 func_000061CC();
M2C_UNK func_000061F8(s32);
s32 func_00006258(s32 arg0);
SceModule *sceKernelAllocModule(SceLoadCoreExecFileInfo *execInfo);
void sceKernelAssert(s32 ok, s32 unk);
s32 sceKernelCallUIDObjCommonFunction();
SceUID sceKernelCreateHeap(SceUID partitionid, SceSize size, s32 unk, const char *name);
SceModule *sceKernelCreateModule(void);
s32 sceKernelCreateUIDtype(const char *name, s32 size, void *funcTable, void *parent, void *type);
void sceKernelDeleteModule(SceModule *mod);
M2C_UNK sceKernelDeleteUID(s32);
SceModule *sceKernelFindModuleByName(const char *name);
SceModule *sceKernelFindModuleByUID(SceUID uid);
void sceKernelFreeModule(SceModule *mod);
s32 sceKernelGetUIDcontrolBlockWithType(SceUID uid, SceSysmemUidCB *type, SceSysmemUidCB **cb);
s32 sceKernelLinkLibraryEntries(s32 arg0, s32 arg1);
void sceKernelLinkLibraryEntriesForUser(s32 arg0, s32 arg1);
s32 sceKernelModuleAssign(SceModule *mod, SceLoadCoreExecFileInfo *execInfo);
s32 sceKernelModuleCount(void);
SceModule *sceKernelModuleFromUID(SceUID uid);
void *sceKernelQueryLoadCoreCB(void);
s32 sceKernelRegisterLibrary(s32 arg0);
void sceKernelRegisterLibraryForUser(s32 arg0);
s32 sceKernelRenameUID(SceUID uid, const char *name);
typedef struct {
    u32 unk0;
    void *buf; /* 0x4 */
    u32 unk8[6];
} SceLoadCoreBootModuleInfo100; /* 0x20 */

typedef struct {
    u32 unk0[7]; /* 0x1C = 28 bytes */
} SceLoadCoreProtectInfo100;

typedef struct {
    u32 memBase; /* 0x0 */
    u32 memSize; /* 0x4 */
    s32 loadedModules; /* 0x8 */
    s32 numModules; /* 0xC */
    SceLoadCoreBootModuleInfo100 *modules; /* 0x10 */
    u32 unk14; /* 0x14 */
    u32 unk18; /* 0x18 */
    s32 numProtects; /* 0x1C */
    SceLoadCoreProtectInfo100 *protects; /* 0x20 */
    u32 unk24[7]; /* 0x24..0x3F -> 0x40 total */
} SceLoadCoreBootInfo100;

typedef struct {
    u32 unk0; /* 0x0 */
    u32 numTotalLibs; /* 0x4 */
    s32 libs[9]; /* 0x8 */
    u32 numKernelLibs; /* 0x2C */
    u32 unk30[4];
    s32 loadCoreImportsInfo; /* 0x40 */
    s32 loadCoreImportsSize; /* 0x44 */
    u32 initThreadStack; /* 0x48 */
    SceLoadCoreExecFileInfo *sysMemExecInfo; /* 0x4C */
    SceLoadCoreExecFileInfo *loadCoreExecInfo; /* 0x50 */
    u32 unk54[3];
    void *Kprintf; /* 0x60 */
    void *unk64; /* 0x64: passed to func_000029D8 */
} SceSysMemThreadConfig100;

/* argument block of module_bootstart */
typedef struct {
    SceLoadCoreBootInfo100 *bootInfo; /* 0x0 */
    SceSysMemThreadConfig100 *threadConfig; /* 0x4 */
} SceLoadCoreBootArg;
extern SceResidentLibraryEntryTable loadCoreKernelLib; /* library entry of LoadCoreForKernel */
void func_00002284(SceLoadCoreBootInfo100 *bootInfo, SceSysMemThreadConfig100 *threadConfig);

typedef struct {
    u32 bootCBFunc; /* 0x0 */
    s32 gp; /* 0x4 */
} SceBootCallback100;

typedef struct {
    u32 r_offset;
    union {
        u32 r_info;
        u8 r_type;
    };
} SceElf32RelI;

/* PSP module relocation (section type 0x700000A0): segment indices instead of a symbol */
typedef struct {
    u32 r_offset;
    u8 r_type;
    u8 r_ofsBase; /* segment that holds the relocated word */
    u16 r_addrBase; /* segment whose address is added */
} SceElf32PspRel;
s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize);

s32 sceKernelUnLinkLibraryEntries(u32 arg0, u32 arg1);

#endif
