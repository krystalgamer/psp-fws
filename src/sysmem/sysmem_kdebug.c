/* 1.5x object: dipsw, printf and debug I/O; boundary from the order of its literals in .rodata */
/* cflags[151,152]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sysmem_decls.h"
#include "sysmem_link.h"

s32 sceKernelDipsw(u32 arg0) {
    s32 var_a0;

    var_a0 = 0x80020001;
    if (arg0 < 0x20U) {
        var_a0 = ((u32) D_0000FB84 >> arg0) & 1;
    }
    return var_a0;
}

s32 sceKernelDipswAll(void) {
    return D_0000FB84;
}

s32 sceKernelDipswSet(u32 arg0) {
    return func_0000AAD8(arg0, 1);
}

s32 sceKernelDipswClear(u32 arg0) {
    return func_0000AAD8(arg0, 0);
}

s32 sceKernelDipswCpTime(void) {
    return D_0000FB88;
}

#if FW_VERSION == 152
s32 sceKernelIsToolMode(void) {
    if (__builtin_allegrex_ext(D_0000FB84, 30, 1) == 1 || __builtin_allegrex_ext(D_0000FB84, 28, 1) == 1) {
        return 1;
    }
    return 0;
}

s32 sceKernelIsDevelopmentToolMode(void) {
    return __builtin_allegrex_ext(D_0000FB84, 0x1E, 1);
}
#endif

s32 sceKernelSm1RegisterOperations(s32 arg0) {
    D_0000FB8C = arg0;
    return 0;
}

s32 sceKernelSm1ReferOperations(void) {
    return D_0000FB8C;
}

s32 func_0000AAD8(u32 bit, s32 set) {
    u32 oldK1 = shiftK1();
    s32 ret;

    if (bit >= 0x20) {
        return 0x80020001;
    }
    if (k1IsUserMode() && bit != 10) {
        setK1(oldK1);
        return 0x80020001;
    }
    if (set != 0) {
        D_0000FB84 |= 1 << bit;
    } else {
        D_0000FB84 &= ~(1 << bit);
    }
    if (k1IsUserMode()) {
        ret = D_0000FB84 & 0xF0FF04FF;
    } else {
        ret = D_0000FB84;
    }
    setK1(oldK1);
    return ret;
}

INCLUDE_ASM("nonmatchings/sysmem_kdebug", func_0000AB74);

s32 sceKernelPrintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    u32 oldK1 = shiftK1();

    if (k1IsUserMode() && (s32)fmt < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    __builtin_va_start(ap, fmt);
    oldIntr = suspendIntr();
    if (g_kprintfHandler != NULL) {
        ret = ((s32 (*)(void *, const char *, __builtin_va_list, s32))g_kprintfHandler)(g_kprintfArg, fmt, ap, 1);
    }
    resumeIntr(oldIntr);
    setK1(oldK1);
    return ret;
}

s32 Kprintf(const char *fmt, ...) {
    __builtin_va_list ap;
    s32 oldIntr;
    s32 ret = 0;
    __builtin_va_start(ap, fmt);
    oldIntr = suspendIntr();
    if (g_kprintfHandler != NULL) {
        ret = ((s32 (*)(void *, const char *, __builtin_va_list, s32))g_kprintfHandler)(g_kprintfArg, fmt, ap, 0);
    }
    resumeIntr(oldIntr);
    return ret;
}

SceKernelPutchar sceKernelGetDebugPutchar(void) {
    return D_0000FB90;
}

void sceKernelRegisterDebugPutchar(SceKernelPutchar arg0) {
    D_0000FB90 = arg0;
}

void sceKernelRegisterKprintfHandler(s32 arg0, s32 arg1) {
    g_kprintfHandler = (SceKernelKprintfHandler)arg0;
    g_kprintfArg = (void *)arg1;
}

s32 sceKernelDebugWrite(s32 fd, void *data, s32 len) {
    if (g_debugWrite == NULL) {
        return 0x80020001;
    }
    return g_debugWrite(fd, data, len);
}

s32 sceKernelRegisterDebugWrite(s32 arg0) {
    g_debugWrite = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugRead(s32 fd, void *data, s32 len) {
    if (g_debugRead == NULL) {
        return 0x80020001;
    }
    return g_debugRead(fd, data, len);
}

s32 sceKernelRegisterDebugRead(s32 arg0) {
    g_debugRead = (SceKernelDebugIoHandler)arg0;
    return 0;
}

s32 sceKernelDebugEcho(void) {
    return D_0000F868;
}

s32 sceKernelDebugEchoSet(s32 arg0) {
    D_0000F868 = arg0;
    return arg0;
}
