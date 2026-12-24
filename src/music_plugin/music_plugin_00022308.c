/* cflags: -O2 -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 D_000617EC;
extern "C" {
extern char D_0005D3F0[];
extern char D_0005D408[];
void func_00024D58(void *, s32, const char *, const char *);
}
extern "C" s32 func_00022308(s32 arg0) {
    s32 b = (arg0 != 0) << 4;
    if (func_000204EC(D_000617EC, b + 0x10) != 0) {
        func_00024D58(D_0005D3F0, 0x83, "ms_au_cr_dec_exe_cb", D_0005D408);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00022308", D_0005D3F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00022308", D_0005D408);
#endif

#if FW_VERSION == 100
extern "C" {
extern char D_0005D3F0[];
extern s32 D_000617EC;
void func_00024D58(void *, s32, const char *, const char *);
}
extern "C" s32 func_00022368(void) {
    s32 info;
    s32 r = 0x9609;
    if (func_00020564(&info, D_000617EC, 0x30, 0x11, -1) != 0) {
        func_00024D58(D_0005D3F0, 0xA5, "ms_au_cr_dec_exe_cb_wait", "A_CB10");
    }
    if (info & 0x10) r = 0;
    return r;
}

#endif
