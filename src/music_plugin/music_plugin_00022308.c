/* cflags: -O2 */
/* lang: c++ */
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
