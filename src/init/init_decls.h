#ifndef INIT_DECLS_H
#define INIT_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 unk0;
    u32 unk4; /* base address */
    u32 unk8; /* size */
} InitModInfo; /* partial */

typedef struct {
    u32 size;
    u32 unk4;
    u32 unk8;
#if FW_VERSION != 100
    u32 unk8b;
#endif
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
#if FW_VERSION == 100
    u32 unk1C;
#endif
} SceInitVshArgs;

typedef struct {
    u32 size; /* SceKernelLoadExecVSHParam */
    u32 args;
    void *argp;
    const char *key;
    u32 vshmainArgsSize;
    void *vshmainArgs;
    char *configFile;
    u32 unk4;
    u32 flags;
    SceInitVshArgs defArgs;
} SceInitVshParam;
#if FW_VERSION < 201
typedef char chk_SceInitVshParam[(sizeof(SceInitVshParam) == 0x44) ? 1 : -1];
#endif

typedef struct {
    u32 size;
    u32 startAddr;
    u32 memSize;
    u32 attr;
} SceSysmemPartitionInfo;

typedef struct {
    u32 size;
    s32 mpidText;
    s32 mpidData;
    u32 flags;
    u8 position;
    u8 access;
    u8 cReserved[2];
} SceKernelLMOption;

typedef struct {
    u32 unk0;
    void *buf;
    u32 size;
    u32 unkC;
    u32 attr;
    SceUID bootData;
    u32 argSize;
    SceUID argPartId;
} SceInitBootMod;

typedef struct {
    u32 addr;
    u32 size;
    u32 attr;
    SceUID partId;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} SceKernelBootProtect;

typedef struct {
    u32 memBase;
    u32 memSize;
    s32 loadedModules;
    s32 numModules;
    SceInitBootMod *modules;
    u32 unk14;
    u32 bootMode;
    u32 numProtects;
    SceKernelBootProtect *protects;
    s32 modProtId;
    s32 modArgProtId;
    u32 unk2C;
    u32 buildVersion;
} SceKernelBootParam;

typedef struct {
    SceUID initThreadId;
    SceKernelBootParam *bootInfo;
} SceInitThreadArgs;

typedef struct {
    u32 blockSize;
    u32 headerSize;
    u32 unk8;
    u32 unkC;
    void *unk10;
    u32 unk14;
#if FW_VERSION != 100
    u32 unk18;
#endif
} SceVshChunk;

/* init.c state (names inferred) */
typedef struct {
    s32 apitype; /* 0x000 */
    SceInitBootMod mod; /* 0x004: copy of the module that is being started */
    char *fileName; /* 0x024 */
    s32 hasFile; /* 0x028 */
    char file[0x100]; /* 0x02C: path of the configuration file */
    SceInitVshParam vshParam; /* 0x12C */
#if FW_VERSION == 152
    s32 appType; /* 0x170 */
    s32 unk174;
#endif
#if FW_VERSION >= 150
    u32 *cbList; /* 0x170 (1.52: 0x178): callbacks of sceKernelSetInitCallback, pairs of address and gp */
    u32 *cbEnd;
#endif
} SceInitGlobal;

typedef struct {
    u8 pad[0x68];
    u32 gp;
} SceInitMod;

extern char D_00001DC8[];
extern char D_00001EB8[];
extern char D_00002010[];
extern char D_0000213C[];
extern s32 D_00002248[];
extern s32 D_000023B0;
extern s32 D_000023D4;
extern s32 D_00002520;
extern SceInitGlobal g_init;
extern char D_0000297C[];
extern char D_000029C4[];
extern s32 D_00002B30;

M2C_UNK Kprintf(const char *, ...);
s32 func_00001208(void);
s32 func_00001284(void);
s32 func_000012D0(InitModInfo *mod);
s32 func_00001330(void);
void func_00001BB4(SceKernelBootParam *info);
M2C_UNK memset(M2C_UNK, M2C_UNK, M2C_UNK);
s32 module_reboot_before(void);
s32 sceKernelApplicationType(void);
s32 sceKernelFillFreeBlock(M2C_UNK, M2C_UNK);
SceInitMod *sceKernelFindModuleByAddress(void *addr);
void *sceKernelGetBlockHeadAddr(SceUID id);
s32 sceKernelGetChunk(s32 arg0);
s32 sceKernelInitApitype(void);
char *sceKernelInitFileName(void);
s32 sceKernelLoadModuleBootInitConfig(const char *path, s32 flags, void *opt);
s32 sceKernelQueryMemoryPartitionInfo(s32 pid, SceSysmemPartitionInfo *info);
s32 sceKernelRegisterChunk(u32 chunkId, s32 blockId);
s32 sceKernelReleaseChunk(u32 chunkId);
s32 sceKernelShowIntrHandlerInfo(void);
s32 sceKernelShowIntrMaskTime(void);
s32 sceKernelStartIntrLogging(void);
s32 sceKernelVolatileMemUnlock(s32);

#endif
