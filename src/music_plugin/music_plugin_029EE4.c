/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sceKernelCreateThread(void *, s32, s32, u32, u32, void *);
extern M2C_UNK D_00061840;

extern "C" s32 func_00029EE4(s32 arg0_) {
    u32 arg0 = arg0_;
    s32 *temp_v1;
    s32 temp_v0;
    s32 var_a1;
    void **s;

    var_a1 = 0x9619;
    s = (void **)&D_00061840 + arg0 * 7;
    if (arg0 < 4U) {
        if (*(s32 *)s[6] < 0) {
            temp_v0 = sceKernelCreateThread(s[0], (s32)s[1], (s32)s[2], (u32)s[3], (u32)s[4], s[5]);
            temp_v1 = (s32 *)s[6];
            var_a1 = 0;
            *temp_v1 = temp_v0;
            if (temp_v0 <= 0) {
                *temp_v1 = -1;
                var_a1 = temp_v0;
            }
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/music_plugin_029EE4", func_00029F74);
#endif
