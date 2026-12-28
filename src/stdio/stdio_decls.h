#ifndef STDIO_DECLS_H
#define STDIO_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s16 fd; /* 0x0 */
    s16 len; /* 0x2 */
    char buf[0x8C]; /* 0x4 */
} StdioPrintCtx;

struct Unk_func_00000A28_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00000A40_0 {
    u8 pad0[0x4];
    s32 unk4;
};

typedef __builtin_va_list va_list;

extern char D_00000F8C[];
extern char D_000010A8[];
extern s32 D_00001190;
extern s32 D_00001194;
extern s32 D_00001290;
extern s32 D_00001294;
#if FW_VERSION == 150 || FW_VERSION == 152
extern const char D_00001298[];
#endif
#if FW_VERSION == 150 || FW_VERSION == 152
extern const char D_000012B0[];
#endif
extern s32 D_000012D0;
extern s32 D_000012D4;
extern s32 D_00001560;
extern s32 D_00001564;
extern s32 D_00001568;

s32 fdgetc(s32 fd);
char *fdgets(char *s, s32 fd);
s32 fdputc(s32 c, s32 fd);
s32 fdputs(const char *s, s32 fd);
void func_00000000(void *arg, s32 c);
s32 func_00000428(s32, s32);
void func_000006D0(s32 arg0);
s32 func_000006EC(void);
s32 func_000006F8(void);
void func_00000704(void);
s32 func_0000070C(void);
s32 func_00000718(void);
s32 func_00000724(void);
void func_00000978(s32 arg0);
void func_000009AC(s32 arg0);
s32 func_00000A18(void);
s32 func_00000A20(void);
s32 func_00000A28(struct Unk_func_00000A28_0 *arg0);
s32 func_00000A40(struct Unk_func_00000A40_0 *arg0);
s32 func_00000AF0(void);
s32 func_00000AFC(s32, s32);
s32 func_00000B0C(s32, s32);
s32 func_00000C78(void);
void gets(s32 s);
void module_bootstart(void);
s32 prnt(void (*cb)(void *, s32), void *ctx, const char *fmt, va_list ap);
void putchar(s32 arg0);
#if FW_VERSION == 150 || FW_VERSION == 152
s32 puts(const char *s);
#else
void puts(s32 arg0);
#endif
s32 sceKernelRegisterStderrPipe(s32 arg0);
s32 sceKernelRegisterStdoutPipe(s32 arg0);
s32 sceKernelStderr(void);
s32 sceKernelStdin(void);
s32 sceKernelStdioClose(s32 fd);
s32 sceKernelStdioLseek(s32 fd, s32 offset, s32 whence);
s32 sceKernelStdioOpen(const char *path, s32 flags, s32 mode);
s32 sceKernelStdioRead(s32 fd, void *buf, s32 size);
void sceKernelStdioSendChar(s32 c);
s32 sceKernelStdioWrite(s32 fd, const void *buf, s32 size);
s32 sceKernelStdout(void);
s32 sceKernelUart4SendCharFix(s8 c);

#endif
