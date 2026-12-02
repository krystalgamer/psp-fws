/* cflags: -O2 -mno-split-addresses -fno-schedule-insns */
/* compiler[270,271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "stdio_decls.h"

#if FW_VERSION < 150
/* named StdioReInit for __FUNCTION__ in its messages */
s32 StdioReInit(void) __asm__("func_00000C78");
s32 StdioReInit(void) {
    s32 on = 1;
    if (sceKernelDipsw(14) == on) {
        if (sceKernelDipsw(15) != on) {
            if ((D_00001560 = sceIoOpen("tty0:", 3, 0x1FF)) < 0) {
                if ((D_00001560 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0) {
                    Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", __FUNCTION__, D_00001560);
                    return D_00001560;
                }
            }
            if ((D_00001564 = sceIoOpen("tty0:", 3, 0x1FF)) < 0) {
                if ((D_00001564 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0) {
                    Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", __FUNCTION__, D_00001564);
                    return D_00001564;
                }
            }
            if ((D_00001568 = sceIoOpen("tty0:", 3, 0x1FF)) < 0) {
                if ((D_00001568 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0) {
                    Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", __FUNCTION__, D_00001568);
                    return D_00001568;
                }
            }
            D_00001190 = 1;
            return 0;
        }
    } else {
        Kprintf("stdio.c:%s:STDIO dummy\n", __FUNCTION__);
    }
    if ((D_00001560 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0)
        Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", __FUNCTION__, D_00001560);
    if ((D_00001564 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0)
        Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", __FUNCTION__, D_00001560);
    if ((D_00001568 = sceIoOpen("dummy_drv_iofile:", 3, 0x1FF)) < 0)
        Kprintf("stdio.c:%s:sceIoOpen failed 0x%x\n", __FUNCTION__, D_00001560);
    D_00001190 = on;
    return 0;
}

s32 sceKernelStdin(void) {
    return D_00001560;
}

s32 sceKernelStdout(void) {
    return D_00001564;
}

s32 sceKernelStderr(void) {
    return D_00001568;
}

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

s32 func_00000C0C(const char *file, s32 flags, s32 mode, s32 id);

s32 sceKernelStdoutReopen(const char *file, s32 flags, s32 mode) {
    return func_00000C0C(file, flags, mode, D_00001564);
}

s32 sceKernelStderrReopen(const char *file, s32 flags, s32 mode) {
    return func_00000C0C(file, flags, mode, D_00001568);
}
#endif
