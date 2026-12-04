/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct ListNodeC {
    char pad[0xC];
    ListNodeC *next;
};
extern "C" ListNodeC *func_00013858(ListNodeC *arg0);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00015BAC);

INCLUDE_RODATA("nonmatchings/music_plugin_00015BAC", D_0005CDA0);

__asm__(".globl _ZTV14Class_0005CDA0\n_ZTV14Class_0005CDA0 = D_0005CDA0 - 8\n");

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00015C1C);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00016088);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00016310);

extern "C" s32 func_000163DC(s32 arg0, s32 arg1) {
    s32 t = M2C_FIELD(arg1, s32 *, 0xC);
    if (t != 0) {
        arg1 = (s32)func_00013858((ListNodeC *)t);
    }
    return M2C_FIELD(arg1, s32 *, 0x80) == 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00016418);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_000164F0);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00016580);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_000165FC);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00016660);

INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_000166C4);
#endif
