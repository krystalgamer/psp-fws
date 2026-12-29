/* cflags[201,250,260]: -Os */
/* compiler[270,271]: 1.9.2 */
/* cflags[270,271]: -Os -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340]: -Os -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers -mno-split-addresses */
/* cflags[150]: -O2 -frename-registers -mno-split-addresses */
/* cflags[100,102,103]: -O2 -mno-split-addresses */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "k1.h"
#include "stdio_decls.h"

#if FW_VERSION < 201
void func_00000000(void *arg, s32 c) {
    StdioPrintCtx *ctx = arg;

    if (c == 0x200) {
        ctx->len = 0;
        return;
    }
    if (c == 0x201) {
        if (ctx->len > 0) {
            if (sceKernelDipsw(15) == 1)
                sceKernelDebugWrite(ctx->fd, ctx->buf, ctx->len);
            else
                sceIoWrite(ctx->fd, ctx->buf, ctx->len);
        }
        return;
    }
    if (c == '\n')
        func_00000000(ctx, '\r');
    ctx->buf[++ctx->len - 1] = c;
    if (ctx->len == 0x80) {
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(ctx->fd, ctx->buf, ctx->len);
        else
            sceIoWrite(ctx->fd, ctx->buf, ctx->len);
        ctx->len = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/stdio", func_00000000);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/stdio", func_00000190);

INCLUDE_ASM("nonmatchings/stdio", func_000001E8);

INCLUDE_ASM("nonmatchings/stdio", func_000003C4);

INCLUDE_ASM("nonmatchings/stdio", func_00000428);

INCLUDE_ASM("nonmatchings/stdio", func_000005F8);

void func_000006D0(s32 arg0) {
    func_00000428(arg0, 0);
}

s32 func_000006EC(void) {
    return 0x80020001;
}

s32 func_000006F8(void) {
    return 0x80020001;
}

void func_00000704(void) {

}

s32 func_0000070C(void) {
    return 0x80020001;
}

s32 func_00000718(void) {
    return 0x80020001;
}

s32 func_00000724(void) {
    return 0x80020001;
}
#endif

#if FW_VERSION < 201
s32 fdprintf(s32 fd, const char *fmt, ...) {
    StdioPrintCtx ctx;
    va_list ap;

    __builtin_va_start(ap, fmt);
    ctx.fd = fd;
    ctx.len = 0;
    return prnt(func_00000000, &ctx, fmt, ap);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", fdprintf);
#endif

#if FW_VERSION < 150
s32 func_0000014C(s32 fd, const char *fmt, va_list ap) {
    StdioPrintCtx ctx;

    ctx.fd = fd;
    ctx.len = 0;
    return prnt(func_00000000, &ctx, fmt, ap);
}
#endif

#if FW_VERSION < 201
s32 printf(const char *fmt, ...) {
    StdioPrintCtx ctx;
    va_list ap;

    __builtin_va_start(ap, fmt);
    ctx.fd = 1;
    ctx.len = 0;
    return prnt(func_00000000, &ctx, fmt, ap);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", printf);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
void func_000001A4(s32 fd, const char *fmt, void *ap) {
    struct { s16 fd; s16 len; u8 data[140]; } buf;
    buf.fd = fd;
    buf.len = 0;
    prnt(func_00000000, &buf, fmt, ap);
}
#elif FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/stdio", func_000001A4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/stdio", func_000001E8);
#endif

#if FW_VERSION < 150
s32 fdputc(s32 c, s32 fd) {
    char ch = c;

    switch ((s8)c) {
    case '\n':
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, "\r\n", 2);
        else
            sceIoWrite(fd, "\r\n", 2);
        D_00001194 = 0;
        break;
    case '\t':
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, "        ", 8 - (D_00001194 & 7));
        else
            sceIoWrite(fd, "        ", 8 - (D_00001194 & 7));
        D_00001194 = (D_00001194 & ~7) + 8;
        break;
    default:
        if (look_ctype_table(c) & 0x97)
            D_00001194++;
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, &ch, 1);
        else
            sceIoWrite(fd, &ch, 1);
        break;
    }
    return c;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 330
#if FW_VERSION == 150
s32 fdputc(s32 c, s32 fd) {
    char ch = c;

    switch ((s8)c) {
    case '\n':
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, "\r\n", 2);
        else
            sceIoWrite(fd, "\r\n", 2);
        D_000012D4 = 0;
        break;
    case '\t':
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, "        ", 8 - (D_000012D4 & 7));
        else
            sceIoWrite(fd, "        ", 8 - (D_000012D4 & 7));
        D_000012D4 = (D_000012D4 & ~7) + 8;
        break;
    default:
        if (look_ctype_table(c) & 0x97)
            D_000012D4++;
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, &ch, 1);
        else
            sceIoWrite(fd, &ch, 1);
        break;
    }
    return c;
}
#else
#if FW_VERSION == 152
s32 fdputc(s32 c, s32 fd) {
    char ch = c;

    switch ((s8)c) {
    case '\n':
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, "\r\n", 2);
        else
            sceIoWrite(fd, "\r\n", 2);
        D_00001294 = 0;
        break;
    case '\t':
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, "        ", 8 - (D_00001294 & 7));
        else
            sceIoWrite(fd, "        ", 8 - (D_00001294 & 7));
        D_00001294 = (D_00001294 & ~7) + 8;
        break;
    default:
        if (look_ctype_table(c) & 0x97)
            D_00001294++;
        if (sceKernelDipsw(15) == 1)
            sceKernelDebugWrite(fd, &ch, 1);
        else
            sceIoWrite(fd, &ch, 1);
        break;
    }
    return c;
}
#else
INCLUDE_ASM("nonmatchings/stdio", fdputc);
#endif
#endif
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", fdgetc);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
static inline s32 fdgetc_inlined(s32 fd) {
    u8 ch;
    if (D_00001190 != 0)
        return (sceIoRead(D_00001560, &ch, 1) == 1) ? ch : -1;
    return (sceKernelDebugRead(fd, &ch, 1) == 1) ? ch : -1;
}

char *fdgets(char *s, s32 fd) {
    static const char fmt[] = "putc.c:%s:c 0x%x\n";
    static const char name[] = "fdgets";
    char *p = s;
    s32 c;

    for (;;) {
        c = (s8)fdgetc_inlined(fd);
        switch (c) {
        case 0x16:
            c = (s8)fdgetc_inlined(fd);
            if (p < s + 0x7D) {
                *p++ = c;
                if (sceKernelDebugEcho())
                    fdputc(c, fd != 0 ? fd : 1);
            } else {
                if (sceKernelDebugEcho())
                    fdputc(7, fd != 0 ? fd : 1);
            }
            break;
        case -1:
            if (s == p) {
                *p = '\0';
                return NULL;
            }
            /* fall through */
        case '\n':
        case '\r':
            if (sceKernelDebugEcho())
                fdputc('\n', fd != 0 ? fd : 1);
            *p = '\0';
            return s;
        case '\b':
        case 0x7F:
            if (s < p) {
                p--;
                if (sceKernelDebugEcho()) {
                    fdputc('\b', fd != 0 ? fd : 1);
                    fdputc(' ', fd != 0 ? fd : 1);
                    fdputc('\b', fd != 0 ? fd : 1);
                }
            }
            break;
        case '\t':
            c = ' ';
            /* fall through */
        default:
            if ((look_ctype_table(c) & 0x97) && p < s + 0x7D) {
                Kprintf(fmt, name, c);
                *p++ = c;
                if (sceKernelDebugEcho())
                    fdputc(c, fd != 0 ? fd : 1);
            } else {
                if (sceKernelDebugEcho())
                    fdputc(7, fd != 0 ? fd : 1);
            }
            break;
        }
    }
}
#elif FW_VERSION >= 150 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", fdgets);
#endif

#if FW_VERSION < 330
void putchar(s32 arg0) {
    fdputc(arg0, 1);
}
#endif

#if FW_VERSION < 152
s32 fdputs(const char *s, s32 fd) {
    s32 c;

    if (s == NULL)
        s = "<NULL>";
    while ((c = *s++) != '\0')
        fdputc(c, fd);
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
#if FW_VERSION == 152
s32 fdputs(const char *s, s32 fd) {
    s32 c;

    if (s == NULL)
        s = D_000010A8;
    while ((c = *s++) != '\0')
        fdputc(c, fd);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/stdio", fdputs);
#endif
#endif

#if FW_VERSION == 150
s32 puts(const char *s) {
    s32 c;

    if (s == NULL)
        s = "<NULL>";
    while ((c = *s++) != '\0')
        fdputc(c, 1);
    return 0;
}
#elif FW_VERSION == 152
s32 puts(const char *s) {
    s32 c;

    if (s == NULL)
        s = D_000010A8;
    while ((c = *s++) != '\0')
        fdputc(c, 1);
    return 0;
}
#elif FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", puts);
#endif

#if FW_VERSION < 150
void puts(s32 arg0) {
    fdputs(arg0, 1);
}

s32 fdgetc(s32 fd) {
    u8 c;
    s32 ret;

    if (D_00001190 != 0) {
        if (sceIoRead(D_00001560, &c, 1) != 1)
            return -1;
    } else if (sceKernelDebugRead(fd, &c, 1) != 1)
        return -1;
    return c;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION == 150
s32 fdgetc(s32 fd) {
    u8 c;
    s32 ret;

    if (D_00001190 != 0) {
        if (sceIoRead(D_00001560, &c, 1) != 1)
            return -1;
    } else if (sceKernelDebugRead(fd, &c, 1) != 1)
        return -1;
    return c;
}
#elif FW_VERSION == 152
s32 fdgetc(s32 fd) {
    u8 c;

    if (D_00001190 != 0) {
        if (sceIoRead(D_00001560, &c, 1) == 1)
            return c;
        return -1;
    } else {
        if (sceKernelDebugRead(fd, &c, 1) == 1)
            return c;
        return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/stdio", fdgetc);
#endif
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 282 && FW_VERSION < 330)
s32 getchar(void) {
    return fdgetc(0);
}
#endif

#if FW_VERSION == 150
static inline s32 read_fd150(s32 fd) {
    u8 c;

    if (D_00001190 != 0) {
        if (sceIoRead(D_00001560, &c, 1) != 1)
            return -1;
    } else if (sceKernelDebugRead(fd, &c, 1) != 1)
        return -1;
    return c;
}

s32 getchar(void) {
    return read_fd150(0);
}
#elif FW_VERSION == 152
s32 getchar(void) {
    u8 c;

    if (D_00001190 != 0) {
        if (sceIoRead(D_00001560, &c, 1) == 1)
            return c;
        return -1;
    } else {
        if (sceKernelDebugRead(0, &c, 1) == 1)
            return c;
        return -1;
    }
}
#elif FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/stdio", getchar);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/stdio", gets);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void gets(s32 arg0) {
    fdgets(arg0, 0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/stdio", sceKernelStdioRead);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 sceKernelStdioRead(s32 fd, void *buf, s32 size) {
    return 0x80020001;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/stdio", sceKernelStdioLseek);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 sceKernelStdioLseek(s32 fd, s32 offset, s32 whence) {
    return 0x80020001;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/stdio", sceKernelStdioSendChar);

INCLUDE_ASM("nonmatchings/stdio", sceKernelStdioWrite);

INCLUDE_ASM("nonmatchings/stdio", sceKernelStdioClose);

INCLUDE_ASM("nonmatchings/stdio", sceKernelStdioOpen);

INCLUDE_ASM("nonmatchings/stdio", func_00000778);

INCLUDE_ASM("nonmatchings/stdio", func_00000880);

INCLUDE_ASM("nonmatchings/stdio", func_00000970);

INCLUDE_ASM("nonmatchings/stdio", func_00000998);

INCLUDE_ASM("nonmatchings/stdio", sceKernelRegisterStdoutPipe);

INCLUDE_ASM("nonmatchings/stdio", sceKernelRegisterStderrPipe);

INCLUDE_ASM("nonmatchings/stdio", func_00000A28);

INCLUDE_ASM("nonmatchings/stdio", func_00000A30);

INCLUDE_ASM("nonmatchings/stdio", func_00000A38);

INCLUDE_ASM("nonmatchings/stdio", func_00000A50);

INCLUDE_ASM("nonmatchings/stdio", func_00000A68);

INCLUDE_ASM("nonmatchings/stdio", func_00000A78);

INCLUDE_ASM("nonmatchings/stdio", func_00000B00);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/stdio", D_000010A8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/stdio", D_0000147C);

INCLUDE_RODATA("nonmatchings/stdio", D_000014D4);

INCLUDE_RODATA("nonmatchings/stdio", D_000014E0);

INCLUDE_RODATA("nonmatchings/stdio", D_000014F4);

INCLUDE_ASM("nonmatchings/stdio", func_00000B0C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/stdio", D_00001518);

INCLUDE_RODATA("nonmatchings/stdio", D_0000152C);
#endif

#if FW_VERSION < 150
char *fdgets(char *s, s32 fd) {
    char *p = s;
    s32 c;

    for (;;) {
        c = (s8)fdgetc(fd);
        switch (c) {
        case -1:
            if (s == p) {
                *p = '\0';
                return NULL;
            }
            /* fall through */
        case '\n':
        case '\r':
            if (sceKernelDebugEcho())
                fdputc('\n', fd != 0 ? fd : 1);
            *p = '\0';
            return s;
        case '\b':
        case 0x7F:
            if (s < p) {
                p--;
                if (sceKernelDebugEcho()) {
                    fdputc('\b', fd != 0 ? fd : 1);
                    fdputc(' ', fd != 0 ? fd : 1);
                    fdputc('\b', fd != 0 ? fd : 1);
                }
            }
            break;
        case 0x16:
            c = (s8)fdgetc(fd);
            if (p >= s + 0x7D)
                goto bell;
            goto store;
        case '\t':
            c = ' ';
            /* fall through */
        default:
            if ((look_ctype_table(c) & 0x97) && p < s + 0x7D) {
                Kprintf("putc.c:%s:c 0x%x\n", __FUNCTION__, c);
            store:
                *p++ = c;
                if (sceKernelDebugEcho())
                    fdputc(c, fd != 0 ? fd : 1);
            } else {
            bell:
                if (sceKernelDebugEcho())
                    fdputc(7, fd != 0 ? fd : 1);
            }
            break;
        }
    }
}
#endif

#if FW_VERSION < 201
void gets(s32 s) {
    static const char name[] = "gets";
    static const char fmt[] = "putc.c:%s:gets(buf %p)\n";

    Kprintf(fmt, name, s);
    fdgets(s, 0);
}

INCLUDE_ASM("nonmatchings/stdio", func_000006A0);

s32 sceKernelStdioRead(s32 fd, void *buf, s32 size) {
    Kprintf("sysservice.c:%s:(%d, buf, size %d)\n", __FUNCTION__, fd, size);
    switch (fd) {
    case 0:
        return sceKernelUart4ReceiveBytesFix(0, buf, size);
    case 1:
    case 2:
        return -1;
    default:
        return sceIoRead(fd - 3, buf, size);
    }
}
#endif

#if FW_VERSION < 150
s64 sceIoLseek(s32 fd, s64 offset, s32 whence);

s32 sceKernelStdioLseek(s32 fd, s32 offset, s32 whence) {
    static const char fmt[] = "sysservice.c:%s:(%d, %d, %d)\n";
    static const char name[] = "sceKernelStdioLseek";

    Kprintf(fmt, name, fd, offset, whence);
    if ((u32)fd < 3) {
        return -1;
    }
    return sceIoLseek(fd - 3, offset, whence);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceKernelStdioLseek(s32 fd, s32 offset, s32 whence) {
    Kprintf("sysservice.c:%s:(%d, %d, %d)\n", "sceKernelStdioLseek", fd, offset, whence);
    if ((u32)fd < 3)
        return -1;
    return sceIoLseek(fd - 3, (s64)offset, whence);
}
#endif

#if FW_VERSION < 201
void sceKernelStdioSendChar(s32 c) {
    sceKernelUart4SendCharFix(c);
}

s32 sceKernelStdioWrite(s32 fd, const void *buf, s32 size) {
    s32 ret;

    switch (fd) {
    case 0:
        return -1;
    case 1:
    case 2:
        return sceKernelUart4SendBytesFix(fd, buf, size);
    default:
        Kprintf("%s: %d, buf 0x%x, size %d)\n", __FUNCTION__, fd, buf, size);
        ret = sceIoWrite(fd - 3, buf, size);
        Kprintf("sysservice.c:%s:rsize=%d\n", __FUNCTION__, ret);
        return ret;
    }
}
#endif

#if FW_VERSION < 150
s32 sceIoClose(s32 fd);
s32 Kprintf(const char *fmt, ...);
#endif

#if FW_VERSION < 201
s32 sceKernelStdioClose(s32 fd) {
    static const char name[] = "sceKernelStdioClose";
    static const char fmt[] = "%s(fd %d)\n";

    Kprintf(fmt, name, fd);
    return sceIoClose(fd - 3);
}
#endif

#if FW_VERSION < 150
s32 sceIoOpen(const char *path, s32 flags, s32 mode);
#endif

#if FW_VERSION == 150
s32 sceIoOpen(const char *path, s32 flags, s32 mode);
#endif

#if FW_VERSION < 152
s32 sceKernelStdioOpen(const char *path, s32 flags, s32 mode) {
    static const char fmt[] = "sysservice.c:%s:(pathname %s, flags 0x%x)\n";
    static const char name[] = "sceKernelStdioOpen";
    static const char fmt2[] = "%s: fd=%d\n";
    s32 fd;

    Kprintf(fmt, name, path, flags);
    fd = sceIoOpen(path, flags, mode);
    Kprintf(fmt2, name, fd);
    if (fd < 0) {
        return fd;
    }
    return fd + 3;
}
#endif

#if FW_VERSION == 152
s32 sceKernelStdioOpen(const char *path, s32 flags, s32 mode) {
    static const char fmt[] = "sysservice.c:%s:(pathname %s, flags 0x%x)\n";
    static const char name[] = "sceKernelStdioOpen";
    static const char fmt2[] = "%s: fd=%d\n";
    s32 fd;

    Kprintf(fmt, name, path, flags);
    fd = sceIoOpen(path, flags, mode);
    Kprintf(fmt2, name, fd);
    if (fd < 0) {
        return fd;
    }
    return fd + 3;
}
#endif

#if FW_VERSION < 150
void module_bootstart(void) {
    func_00000C78();
}
#endif

#if FW_VERSION <= 152
s32 func_00000C78(void) {
    s32 on = 1;
    if (sceKernelDipsw(14) == on) {
        if (sceKernelDipsw(15) != on) {
            if ((D_00001560 = sceIoOpen("tty0:", 3, 0x1FF)) < 0) {
                if ((D_00001560 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0) {
                    Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", "StdioReInit", D_00001560);
                    return D_00001560;
                }
            }
            if ((D_00001564 = sceIoOpen("tty0:", 3, 0x1FF)) < 0) {
                if ((D_00001564 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0) {
                    Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", "StdioReInit", D_00001564);
                    return D_00001564;
                }
            }
            if ((D_00001568 = sceIoOpen("tty0:", 3, 0x1FF)) < 0) {
                if ((D_00001568 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0) {
                    Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", "StdioReInit", D_00001568);
                    return D_00001568;
                }
            }
            D_00001190 = 1;
            goto end;
        }
    } else {
        Kprintf("stdio.c:%s:STDIO dummy\n", "StdioReInit");
    }
    if ((D_00001560 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0)
        Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", "StdioReInit", D_00001560);
    if ((D_00001564 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0)
        Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", "StdioReInit", D_00001560);
    if ((D_00001568 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0)
        Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", "StdioReInit", D_00001560);
    D_00001190 = on;
end:
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/stdio", func_00000C78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void module_bootstart(void) {
    func_00000C78();
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void sceKernelStdioSendChar(s32 c) {
}

s32 sceKernelStdioWrite(s32 fd, const void *buf, s32 size) {
    return 0x80020001;
}

s32 sceKernelStdioClose(s32 fd) {
    return 0x80020001;
}

s32 sceKernelStdioOpen(const char *path, s32 flags, s32 mode) {
    return 0x80020001;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/stdio", func_00000768);

INCLUDE_ASM("nonmatchings/stdio", func_00000870);

INCLUDE_ASM("nonmatchings/stdio", func_00000960);

INCLUDE_ASM("nonmatchings/stdio", func_00000988);
#endif

#if FW_VERSION >= 330
void func_00000978(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000AFC(1, arg0);
    setK1(temp_s0);
}

void func_000009AC(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000AFC(2, arg0);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 sceKernelRegisterStdoutPipe(s32 arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000AFC(1, arg0);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceKernelRegisterStderrPipe(s32 arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000AFC(2, arg0);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 func_00000A18(void) {
    return 0;
}

s32 func_00000A20(void) {
    return 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 302
INCLUDE_ASM("nonmatchings/stdio", func_00000A28);
#endif

#if FW_VERSION >= 302
s32 func_00000A28(struct Unk_func_00000A28_0 *arg0) {
    return (arg0->unk4 < 3) ? 0 : 0x80010006;
}
#endif

#if FW_VERSION == 282
s32 func_00000A28(struct Unk_func_00000A28_0 *arg0) {
    return (arg0->unk4 < 3) ? 0 : 0x800203E8;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 302
INCLUDE_ASM("nonmatchings/stdio", func_00000A40);
#endif

#if FW_VERSION >= 302
s32 func_00000A40(struct Unk_func_00000A40_0 *arg0) {
    return (arg0->unk4 < 3) ? 0 : 0x80010006;
}
#endif

#if FW_VERSION == 282
s32 func_00000A40(struct Unk_func_00000A40_0 *arg0) {
    return (arg0->unk4 < 3) ? 0 : 0x800203E8;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/stdio", func_00000A58);

INCLUDE_ASM("nonmatchings/stdio", func_00000A68);
#endif

#if FW_VERSION == 282
s32 func_00000AF0(void) {
    return 0x800203E9;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/stdio", D_0000145C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/stdio", D_00001464);

INCLUDE_RODATA("nonmatchings/stdio", D_000014BC);

INCLUDE_RODATA("nonmatchings/stdio", D_000014C8);

INCLUDE_RODATA("nonmatchings/stdio", D_000014DC);

INCLUDE_ASM("nonmatchings/stdio", func_00000AFC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/stdio", D_00001508);

INCLUDE_RODATA("nonmatchings/stdio", D_0000151C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/stdio", func_00000C78);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/stdio", module_bootstart);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
void module_bootstart(void) {
    func_00000C78();
}
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/stdio", func_00000D88);

INCLUDE_ASM("nonmatchings/stdio", func_00000D94);

INCLUDE_ASM("nonmatchings/stdio", func_00000DA0);

INCLUDE_ASM("nonmatchings/stdio", func_00000DAC);

INCLUDE_ASM("nonmatchings/stdio", func_00000DE8);

INCLUDE_ASM("nonmatchings/stdio", func_00000E24);

INCLUDE_ASM("nonmatchings/stdio", func_00000E5C);
#endif

#if FW_VERSION < 270
s32 sceKernelStdin(void) {
    return D_00001560;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", sceKernelStdin);
#endif

#if FW_VERSION < 270
s32 sceKernelStdout(void) {
    return D_00001564;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", sceKernelStdout);
#endif

#if FW_VERSION < 270
s32 sceKernelStderr(void) {
    return D_00001568;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", sceKernelStderr);
#endif

#if FW_VERSION < 150
s32 sceIoReopen(const char *file, s32 flags, s32 mode, s32 fd);
s32 Kprintf(const char *fmt, ...);

s32 func_00000C0C(const char *file, s32 flags, s32 mode, s32 id) {
    s32 ret = 0x800203EB;

    if (id != -1) {
        ret = sceIoReopen(file, flags, mode, id);
        Kprintf("stdio.c:%s:id=0x%08x\n", "stdoutReopen", ret);
    }
    return ret;
}

s32 sceKernelStdoutReopen(const char *file, s32 flags, s32 mode) {
    return func_00000C0C(file, flags, mode, D_00001564);
}

s32 sceKernelStderrReopen(const char *file, s32 flags, s32 mode) {
    return func_00000C0C(file, flags, mode, D_00001568);
}
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
s32 sceKernelStdoutReopen(const char *file, s32 flags, s32 mode) {
    s32 fd = D_00001564;
    s32 ret = 0x800203EB;
    if (fd != -1) {
        ret = sceIoReopen(file, flags, mode, fd);
        Kprintf(D_00001298, D_000012B0, ret);
    }
    return ret;
}

s32 sceKernelStderrReopen(const char *file, s32 flags, s32 mode) {
    s32 fd = D_00001568;
    s32 ret = 0x800203EB;
    if (fd != -1) {
        ret = sceIoReopen(file, flags, mode, fd);
        Kprintf(D_00001298, D_000012B0, ret);
    }
    return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", sceKernelStdoutReopen);

INCLUDE_ASM("nonmatchings/stdio", sceKernelStderrReopen);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/stdio", sceKernelStdoutReset);

INCLUDE_ASM("nonmatchings/stdio", sceKernelStderrReset);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/stdio", func_00000FB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/stdio", D_00001298);

INCLUDE_RODATA("nonmatchings/stdio", D_000012B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/stdio", D_0000157C);

INCLUDE_ASM("nonmatchings/stdio", func_0000100C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/stdio", D_0000154C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/stdio", D_00001398);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/stdio", func_00000FB8);
#endif
