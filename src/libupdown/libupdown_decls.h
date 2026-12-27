#ifndef LIBUPDOWN_DECLS_H
#define LIBUPDOWN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct UpdownNode { s32 unk0; s32 unk4; void *next; } UpdownNode;


#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_00002588 memchr
#define func_00002600 memcpy
#define func_00002634 memset
#define func_00002B14 strchr
#define func_00002700 strcmp
#define func_00002B44 strcpy
#define func_000028A0 strlen
#define func_00002858 strrchr
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150
#define func_000025C0 memcmp
#endif

typedef struct { s32 idx; u32 state[624]; } UpdMt;

typedef struct UpdNode {
    char *url;
    s32 timeout;
    struct UpdNode *next;
} UpdNode;

typedef struct UpdKv {
    char *key;
    char *val;
    struct UpdKv *next;
} UpdKv;

typedef struct UpdInfo {
    u32 imgVer;
    s32 uriCount;
    s32 retry;
    s32 timeout;
    s32 cdnTimeout;
    char *uris[10];
    char *cdn;
} UpdInfo;

extern UpdMt D_000030D4;
extern const char D_000032D0[];
extern const char D_000032E0[];
extern const char D_00003310[];
extern const char D_00003320[];
extern u8 D_000037B8;
extern const char D_000037C0[];
extern s32 D_000037C1;
extern s32 D_00003854;
extern M2C_UNK D_00003A98;
extern s32 D_00003AC0;
extern volatile s32 D_00003CD0;
extern volatile s32 D_00003CD4;
extern UpdNode *D_00003CDC;
extern s32 D_00004278;
extern s32 D_00004718;

s32 func_00000550(u8 x);
M2C_UNK func_00000564(s32);
s32 func_00000D70(const char *url);
s32 func_000017D0(void);
s32 func_00001888();
M2C_UNK func_0000191C(s32);
void func_000020A0(s32 arg0);
s32 func_000021D0(s32);
s32 *func_0000257C(void);
void *func_00002588(const void *s, int c, int n);
u32 func_0000258C(void);
int func_000025C0(const void *s1, const void *s2, int n);
#if FW_VERSION >= 102 && FW_VERSION < 201
void *func_00002600(void *arg0, const void *arg1, u32 arg2);
#else
u8 *func_00002600(u8 *arg0, u8 *arg1, s32 arg2);
#endif
void *func_00002634(void *s, int c, int n);
#if FW_VERSION < 201
s32 func_00002660(UpdMt *, u32);
#else
s32 func_00002660(s32, s32);
#endif
s32 func_00002700(const char *s1, const char *s2);
char *func_00002858(const char *s, int c);
int func_000028A0(const char *s);
char *func_00002B14(const char *s, int c);
u8 *func_00002B44(u8 *arg0, u8 *arg1);
int lu_toupper(int c) __asm__("func_0000253C");
s32 module_start(void);
s32 module_stop(void);
M2C_UNK sceKernelGetSystemTimeLow();
s32 sceUpdateDownloadAbort(void);
s32 sceUpdateDownloadSetDestCode(s32 arg0);
void sceUpdateDownloadSetServerRegion(s32 arg0);
void sceUpdateDownloadSetUrl(const char *url);
s32 sceUpdateDownloadSetVersion(s32);

#endif
