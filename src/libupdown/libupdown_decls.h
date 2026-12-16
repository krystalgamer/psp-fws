#ifndef LIBUPDOWN_DECLS_H
#define LIBUPDOWN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_memchr __asm__("memchr")
#else
#define LIBSYM_memchr
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150
#define LIBSYM_memcmp __asm__("memcmp")
#else
#define LIBSYM_memcmp
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_memcpy __asm__("memcpy")
#else
#define LIBSYM_memcpy
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_memset __asm__("memset")
#else
#define LIBSYM_memset
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_strchr __asm__("strchr")
#else
#define LIBSYM_strchr
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_strcmp __asm__("strcmp")
#else
#define LIBSYM_strcmp
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_strcpy __asm__("strcpy")
#else
#define LIBSYM_strcpy
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_strlen __asm__("strlen")
#else
#define LIBSYM_strlen
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_strrchr __asm__("strrchr")
#else
#define LIBSYM_strrchr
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
extern u8 D_000037B8;
extern const char D_000037C0[];
extern s32 D_000037C1;
extern s32 D_00003854;
extern M2C_UNK D_00003A98;
extern s32 D_00003AC0;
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
void *func_00002588(const void *s, int c, int n) LIBSYM_memchr;
u32 func_0000258C(void);
int func_000025C0(const void *s1, const void *s2, int n) LIBSYM_memcmp;
u8 *func_00002600(u8 *arg0, u8 *arg1, s32 arg2) LIBSYM_memcpy;
void *func_00002634(void *s, int c, int n) LIBSYM_memset;
s32 func_00002660(s32, s32);
s32 func_00002700(const char *s1, const char *s2) LIBSYM_strcmp;
char *func_00002858(const char *s, int c) LIBSYM_strrchr;
int func_000028A0(const char *s) LIBSYM_strlen;
char *func_00002B14(const char *s, int c) LIBSYM_strchr;
u8 *func_00002B44(u8 *arg0, u8 *arg1) LIBSYM_strcpy;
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
