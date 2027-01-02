#ifndef LOADCORE_DECLS_H
#define LOADCORE_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* the "~SCE" header in front of an encrypted module */
typedef struct SceSceHeader {
    s32 magic;
    s32 headerSize;
} SceSceHeader;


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

/* standard ELF32 structures (loadelf.c; .lib.ent/.lib.stub section scan) */
typedef struct {
    u8 e_ident[16]; /* 0x0 */
    u16 e_type; /* 0x10, 0xFFA0 = PRX */
    u16 e_machine; /* 0x12 */
    unsigned long e_version; /* 0x14 */
    unsigned long e_entry; /* 0x18 */
    unsigned long e_phoff; /* 0x1C */
    unsigned long e_shoff; /* 0x20 */
    unsigned long e_flags; /* 0x24 */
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
    unsigned long sh_name; /* 0x0 */
    unsigned long sh_type; /* 0x4 */
    unsigned long sh_flags; /* 0x8 */
    unsigned long sh_addr; /* 0xC */
    unsigned long sh_offset; /* 0x10 */
    unsigned long sh_size; /* 0x14 */
    unsigned long sh_link; /* 0x18 */
    unsigned long sh_info; /* 0x1C */
    unsigned long sh_addralign; /* 0x20 */
    unsigned long sh_entsize; /* 0x24 */
} Elf32_Shdr;

/* "~PSP" encrypted module header (fields used by the 1.00 asm; uOFW PSP_Header) */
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
    u32 unk64[6];
    u8 decryptMode; /* 0x7C (uOFW name) */
    u8 unk7D[3];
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
    enum { ELF_TYPE_INVALID = -1, ELF_TYPE_PRX = 1, ELF_TYPE_PRX2, ELF_TYPE_ELF } elfType; /* 0x20, 1 = PRX, 2 = ELF */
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
#if FW_VERSION >= 152
    u32 segmentAlign[4]; /* 0xAC */
#endif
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

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260 || FW_VERSION == 270 || FW_VERSION == 271 || FW_VERSION == 300 || FW_VERSION == 301 || FW_VERSION == 302 || FW_VERSION == 303 || FW_VERSION == 310 || FW_VERSION == 311 || FW_VERSION == 330 || FW_VERSION == 340 || FW_VERSION == 350 || FW_VERSION == 351 || FW_VERSION == 352
#define func_00006550 strlen
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152 || FW_VERSION == 201
#define func_0000646C strncpy
#endif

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
#if FW_VERSION == 152
    u32 unk24;
    const char *nameCopy; /* 0x28: 1.52 heap copy of libName (unk2C bit 0: allocated) */
    u32 unk2C;
#endif
} SceResidentLibrary;
typedef char chk_SceResidentLibrary[(sizeof(SceResidentLibrary) == (FW_VERSION == 152 ? 0x30 : 0x24)) ? 1 : -1];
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
#if FW_VERSION == 152
    const char *nameCopy; /* 0x2C: 1.52 heap copy of libName (unk30 bit 0: allocated) */
    u32 unk30;
#endif
} SceStubLibrary;
typedef char chk_SceStubLibrary[(sizeof(SceStubLibrary) == (FW_VERSION == 152 ? 0x34 : 0x2C)) ? 1 : -1];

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
#if FW_VERSION >= 150
    u32 moduleRebootPhase; /* 0x60 (1.50+) */
#endif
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
typedef char chk_SceModule[(sizeof(SceModule) == (FW_VERSION >= 150 ? 0xC4 : 0xC0)) ? 1 : -1];

/* loadcore's control block (sceKernelQueryLoadCoreCB), 1.00 layout */
typedef struct {
    void *registeredLibs; /* 0x0: SceResidentLibrary list (not typed as one: its stores do not alias lib->next) */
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

struct Unk_LoadCoreForKernel_C0913394_0 {
    u8 pad0[0xD4];
    s32 unkD4;
};

struct Unk_func_0000630C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

extern char D_000065E4[];
extern char D_00006604[];
extern char D_00006610[];
extern char D_00006E0C[];
extern u8 D_00007244[];
extern SceSysCallEntryTable *D_00007268; /* g_pFreeSysEnt */
extern void *D_00007270;
extern u8 D_000072C4[];
extern s32 D_000073A0;
extern u8 D_000073C4[];
extern s32 D_000074B4;
extern s32 D_000074B8;
extern u8 D_00007584[];
typedef s32 (*SceLoadCoreDecrypt)(void *buf, u32 size, u32 *outSize); /* name inferred */
extern SceLoadCoreDecrypt D_000075B4;
extern s32 D_000075B8;
extern u8 D_00007644[];
extern u8 D_000076C0[];
extern s32 D_000077C4;
extern s32 D_000079C0;
extern s32 D_000079C8;
extern s32 D_00007F08;
extern s32 D_00008914;
extern s32 D_00008C40;
extern s32 D_000097AC;
extern SceResidentLibrary *g_FreeLibEnt; /* g_FreeLibEnt */
extern SceStubLibrary *g_FreeLibStub; /* g_FreeLibStub */
extern SceResidentLibrary g_LoadCoreLibEntries[30]; /* g_LoadCoreLibEntries */
extern SceStubLibrary g_LoadCoreLibStubs[90]; /* g_LoadCoreLibStubs */
extern SceSysmemUidCB *g_ModuleType; /* g_ModuleType */
extern SceSysCallEntryTable *g_freeSysEnt;
extern s32 g_syscallNotReady; /* name inferred */
extern SceLoadCore g_loadCore; /* g_loadCore */
extern SceSysCallEntryTable *g_pSysEntControl; /* g_pSysEntControl */
extern SceSysCallEntryTable initialSysEntTable[60]; /* initialSysEntTable */

s32 Kprintf(const char *fmt, ...);
void LoadCoreForKernel_4440853B(void);
void LoadCoreForKernel_FA3101A4(void);
s32 func_00000000(void);
SceResidentLibrary *func_00000048(void);
SceResidentLibrary *func_00000098(SceResidentLibrary *lib);
s32 func_0000010C(void);
SceStubLibrary *func_0000019C(void);
SceStubLibrary *func_000001A0(SceStubLibrary *stub);
s32 func_00000214();
SceSysCallEntryTable *func_00000280(void);
SceSysCallEntryTable *func_000002CC(SceSysCallEntryTable *p);
s32 func_00000340(void);
s32 func_00000370(u32 seed, SceSyscallTable **syscallTable);
s32 func_00000488(s32 numEntries);
SceSysCallEntryTable *func_00000570(u32 addr);
void func_00000674(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub);
void func_00000690(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub);
#if FW_VERSION <= 152
void func_000006AC(u32 *relocs, u32 value, s32 arg2);
#else
s32 func_000006AC(u32 *relocs, u32 value, s32 arg2);
#endif
void func_00000764(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub, s32 isUserStub);
s32 func_00000770(void);
void func_00000784(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub);
s32 func_000007D0(void);
void func_00000800(s32 arg0, s32 arg1, s32 arg2);
void func_00000820(s32 arg0, s32 arg1);
s32 func_00000840(s32, s32, s32, s32);
#if FW_VERSION < 152
s32 func_000008D0(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub, s32 unlink);
#else
s32 func_000008D0(SceResidentLibraryEntryTable *lib, SceStubLibraryEntryTable *stub, s32 unlink, s32 isUserStub);
#endif
void func_00000A7C(u32 *src, u32 *dst, s32 n);
s32 func_00000AAC(SceResidentLibrary *a, SceResidentLibrary *b);
s32 func_00000ACC(SceResidentLibrary *a, SceResidentLibrary *b);
s32 func_00000ADC(SceResidentLibrary *lib, SceStubLibrary *stub);
s32 func_00000AEC(SceResidentLibrary *lib, SceStubLibrary *stub);
s32 func_00000B10(SceResidentLibrary *lib, SceStubLibrary *stub);
s32 func_00000B28(SceStubLibrary *list, SceStubLibrary *stub);
s32 func_00000B4C(void);
void func_00000B98(SceStubLibrary *stub, SceStubLibraryEntryTable *ent);
SceUID func_00000C08(void);
void func_00000CC0(SceStubLibrary *stub);
s32 func_00000EF4(s32, s32);
#if FW_VERSION <= 152
s32 func_000014F8(SceResidentLibraryEntryTable *, s32);
#else
s32 func_000014F8(s32, s32);
#endif
s32 func_00001560(SceStubLibraryEntryTable *ent);
s32 func_0000175C(s32, s32, s32, s32);
s32 func_00001830(s32, s32, s32, s32);
#if FW_VERSION <= 152
s32 func_00001B6C(SceStubLibraryEntryTable *ent, s32 size, s32 isUserStub);
#else
s32 func_00001B6C(s32 arg0, s32 arg1, s32 arg2);
#endif
s32 func_00001D1C(SceStubLibraryEntryTable *ent);
s32 func_00001ECC(void);
s32 func_00001F94(SceModule *mod, SceResidentLibraryEntryTable *ent);
SceUID func_000020A0(void);
void func_00002144(void *start, u32 size);
void func_00002204(SceResidentLibraryEntryTable *ent, SceSize size, SceModule *mod);
void func_00002220(void *ptr);
#if FW_VERSION == 152
s32 func_00002350(SceResidentLibrary *lib, SceResidentLibraryEntryTable *ent, s32 isUserLib);
s32 func_0000245C(SceStubLibrary *stub, SceStubLibraryEntryTable *ent, s32 isUserStub);
#endif
s32 func_000027F8(void);
s32 func_000029D8(void *func);
s32 func_00002A5C(void);
void func_00002AA0(SceLoadCoreExecFileInfo *execInfo, s32 ret);
u32 func_00002AB8(SceModule *mod);
s32 func_00002AC4(u8 *file, SceLoadCoreExecFileInfo *execInfo, u32 *buf);
void func_00002B40(void);
void func_00002B64(void);
void func_00002B88(void);
void func_00002BA4(void);
void func_00002BC0(void);
void func_00002BE4(void *arg0, u32 arg1);
void func_00002C20(void);
void func_00002C3C(void *arg0, u32 arg1);
void func_00002E84(void);
void func_00002EA8(void);
void func_00002ECC(void);
void func_00002EE8(void);
void func_00002F04(void);
void func_00002F28(void *arg0, u32 arg1);
void func_00002F64(void);
void func_00002F80(void *arg0, u32 arg1);
s32 func_0000326C(SceSceHeader *hdr);
s32 func_000039F4(SceLoadCoreDecrypt handler);
#if FW_VERSION >= 150
s32 func_00003138(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
#endif
s32 func_00003AA4(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
s32 func_00003E78(u8 *buf, SceLoadCoreExecFileInfo *execInfo);
extern s32 g_useNewLoader; /* name inferred */
s32 func_00004404(void);
s32 func_000046C4(s32 arg0);
void func_00004A00(u32 *src, u32 *dst, u32 size);
void func_00004A80(u32 *p, s32 n);
SceUID func_00004B28(SceSysmemUidCB *cb, SceSysmemUidCB *uidWithFunc, s32 funcId, void *ap); /* module_do_delete */
void func_00004B50(void);
SceModule *func_00004BD4(const char *name);
s32 func_00004D04(s32 arg0);
s32 func_00004D14(s32 arg0);
s32 func_00004D24(void);
void func_00004DBC(SceModule *mod);
s32 func_000051C0(s32 arg0);
s32 func_00005338(const char *s1, const char *s2);
void func_000054D0(void);
s32 func_000056D8(u8 *src, u8 **extra, u8 **name, u8 **comment, u16 *crc, u8 **data);
char *func_000057D0(char *dst, const char *src);
u8 *func_00005858(u8 *src);
u8 *func_00005894(u8 *src);
u8 *func_000058D0(u8 *src);
s32 func_00005998(s32 value);
s32 func_00005C5C(void); /* handler of the undefined-syscall number */
void func_00005E20(void);
s32 func_000061AC(SceSysmemUidCB *type, const char *name, s32 k1, SceSysmemUidCB **cb);
s32 func_000061BC(SceUID uid, SceSysmemUidCB *type, SceSysmemUidCB **cb);
s32 func_00006274(SceSysmemUidCB *type, const char *name, s32 k1, SceSysmemUidCB **cb);
s32 func_00006284(SceUID uid, SceSysmemUidCB *type, SceSysmemUidCB **cb);
s32 func_0000630C(struct Unk_func_0000630C_0 *arg0);
u8 *func_00006434(u8 *arg0, u8 *arg1);
char *func_0000646C(char *dst, const char *src, s32 n);
s32 func_00006550(const char *s);
s32 func_0000665C(void); /* sceKernelLoadCoreLock */
void func_00006688(); /* sceKernelLoadCoreUnlock(intr) */ /* sceKernelLoadCoreUnlock(intr) */
s32 func_000066E8(s32 arg0);
void *sceKernelAllocHeapMemory(SceUID heapId, SceSize size);
SceModule *sceKernelAllocModule(SceLoadCoreExecFileInfo *execInfo);
void sceKernelAssert(s32 ok, s32 unk);
s32 sceKernelAssignModule(SceModule *mod, SceLoadCoreExecFileInfo *execInfo);
s32 sceKernelCallUIDObjCommonFunction();
void *sceKernelCreateAssignModule(void *arg0);
SceUID sceKernelCreateHeap(SceUID partitionid, SceSize size, s32 unk, const char *name);
SceModule *sceKernelCreateModule(void);
s32 sceKernelCreateUID(SceSysmemUidCB *type, const char *name, s32 k1, SceSysmemUidCB **cb);
s32 sceKernelCreateUIDtype(const char *name, s32 size, void *funcTable, void *parent, void *type);
s32 sceKernelDcacheWBinvAll(void);
void sceKernelDcacheWritebackInvalidateAll(void);
s32 sceKernelDcacheWritebackInvalidateRange(void *, u32);
#if FW_VERSION < 150
void sceKernelDeleteModule(SceModule *mod);
#else
s32 sceKernelDeleteModule(SceModule *mod);
#endif
s32 sceKernelDeleteUID(SceUID uid);
SceModule *sceKernelFindModuleByAddress(u32 addr);
SceModule *sceKernelFindModuleByName(const char *name);
SceModule *sceKernelFindModuleByUID(SceUID uid);
s32 sceKernelFreeHeapMemory(SceUID heapId, void *block);
void sceKernelFreeModule(SceModule *mod);
s32 sceKernelGetModuleList(u32 size, SceUID *list);
s32 sceKernelGetUIDcontrolBlockWithType(SceUID uid, SceSysmemUidCB *type, SceSysmemUidCB **cb);
s32 sceKernelIcacheClearAll(void);
void sceKernelIcacheInvalidateAll(void);
s32 sceKernelIcacheInvalidateRange(void *, u32);
s32 sceKernelLinkLibraryEntries(SceStubLibraryEntryTable *ent, SceSize size);
void sceKernelLinkLibraryEntriesForUser(SceStubLibraryEntryTable *ent, SceSize size);
void sceKernelLinkLibraryEntriesWithModule(struct Unk_LoadCoreForKernel_C0913394_0 *arg0, s32 arg1, s32 arg2);
s32 sceKernelLoadCoreMode(void);
s32 sceKernelMaskLibraryEntries(void);
s32 sceKernelModuleAssign(SceModule *mod, SceLoadCoreExecFileInfo *execInfo);
s32 sceKernelModuleCount(void);
SceModule *sceKernelModuleFromUID(SceUID uid);
void *sceKernelQueryLoadCoreCB(void);
s32 sceKernelRegisterLibrary(SceResidentLibraryEntryTable *ent);
void sceKernelRegisterLibraryForUser(SceResidentLibraryEntryTable *ent);
s32 sceKernelRegisterModule(SceModule *mod);
s32 sceKernelRegisterSystemCallTable(SceSyscallTable *table);
s32 sceKernelReleaseModule(SceModule *mod);
s32 sceKernelRenameUID(SceUID uid, const char *name);
typedef struct {
    u32 unk0;
    void *buf; /* 0x4 */
    u32 unk8[6];
} SceLoadCoreBootModuleInfo100; /* 0x20 */

typedef struct {
    u32 memBase; /* 0x0 */
    u32 memSize; /* 0x4 */
    s32 loadedModules; /* 0x8 */
    s32 numModules; /* 0xC */
    SceLoadCoreBootModuleInfo100 *modules; /* 0x10 */
    u32 unk14; /* 0x14 */
    u32 unk18; /* 0x18 */
    s32 numProtects; /* 0x1C */
    SceLoadCoreAllocBlock *protects; /* 0x20 */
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
    u8 r_type;
    u8 r_sym[3];
} SceElf32Rel;

/* PSP module relocation (section type 0x700000A0): segment indices instead of a symbol */
typedef struct {
    u32 r_offset;
    union {
        struct {
            u8 r_type;
            u8 r_ofsBase; /* segment that holds the relocated word */
            u16 r_addrBase; /* segment whose address is added */
        };
        u32 r_info; /* the three fields as one word (1.50 - 1.52) */
    };
} SceElf32PspRel;
#if FW_VERSION < 152
s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, SceElf32PspRel *rel, s32 count, u32 secAddr, u32 secSize);
#else
s32 sceKernelApplyPspRelSection(u32 *segAddr, u32 *segData, u32 *segSize, s32 numSegs, SceElf32PspRel *rel, s32 count);
#endif

s32 sceKernelUnLinkLibraryEntries(SceStubLibraryEntryTable *ent, SceSize size);

#endif
