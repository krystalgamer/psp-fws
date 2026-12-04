/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
extern char D_0005D81C[];
s32 func_0002A5E4(void *, s32, void *, s32);
void func_00024D58(void *, s32, const char *, const char *);
s32 func_000266EC(s32, s32, s32, s32, s32);
}

extern "C" void func_000268E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp[4];
    s32 a = arg0 & 0xFFFF;
    s32 c = arg2 & 0xFF;
    if (func_0002A5E4(sp, 0x44, D_0005D81C, 0x97) != 0) {
        func_00024D58(D_0005D81C, 0x9C, "ms_au_get_snd_msg", "A_MSG06");
    }
    func_000266EC(a, arg1, c, arg3, sp[0]);
}
#endif
