/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern char D_0005D9C8[];
extern char D_0005DA70[];
extern char D_0005DA64[];
extern s32 D_00061828;
struct PlayInf29CE8 {
    s32 a;
    s8 b;
};
extern PlayInf29CE8 D_000617C8;
extern "C" void func_00024D58(char *, s32, const char *, const char *);
extern "C" void func_00029CE8(void) {
    if (func_000208E8(D_00061828, -1) != 0) {
        func_00024D58(D_0005D9C8, 0x9FB, "ms_au_init_play_inf", D_0005DA70);
    }
    D_000617C8.a = 0;
    D_000617C8.b = -1;
    if (func_0002088C(D_00061828) != 0) {
        func_00024D58(D_0005D9C8, 0xA00, "ms_au_init_play_inf", D_0005DA64);
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00029CE8", func_00029CE8);
#endif
