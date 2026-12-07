/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" char D_0005D2E4[];
extern "C" void func_00024D58(void *, s32, const char *, const char *);
extern "C" s32 func_000268E4(s32, s32, s32, s32);
extern "C" s32 func_00022480(void);
extern "C" s32 func_00021B50(void) {
    MusicThreadStatus st[4];
    if (func_00020300(st, D_000617D0) == 0) {
        func_000268E4(0xC013, D_000617D0, 1, 0);
        func_00022480();
    } else {
        func_00024D58(D_0005D2E4, 0x98, "ba_task_all_disable", "A_SMAIN10");
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021B50", func_00021BC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021B50", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021B50", D_0005D354);

INCLUDE_ASM("nonmatchings/music_plugin_00021B50", func_00021D3C);
#endif
