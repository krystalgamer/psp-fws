/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00021760", D_0005D294);

INCLUDE_RODATA("nonmatchings/music_plugin_00021760", D_0005D2A8);

struct Msg21760 {
    char pad[0x24];
    s32 a;
    s32 b;
};
extern char D_0005D294[];
extern s32 D_000617D0;
extern "C" {
s32 func_0002A5E4(void *, s32, void *, s32);
void func_00024D58(void *, s32, const char *, const char *);
s32 func_000266EC(s32, s32, s32, s32, void *);
}
extern "C" s32 func_00021760(s32 arg0, s32 arg1) {
    Msg21760 *m;
    s32 r = func_000219FC();
    if (r == 0) {
        if (func_0002A5E4(&m, 0x44, D_0005D294, 0x312) != 0) {
            func_00024D58(D_0005D294, 0x314, "sceMSAU_SetPlaySpeed", "A_API04");
        }
        m->a = arg0;
        m->b = arg1;
        r = func_000266EC(0xC02E, D_000617D0, 1, 0, m);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00021760", func_00021760);
#endif
