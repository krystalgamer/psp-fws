/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00056128(s32 arg0) {
    vshIoDevctl(&D_00061090, 0x01E080D4, 0, 0, 0, 0);
}

void func_00056160(s32 arg0) {
    vshIoDevctl(&D_00061090, 0x01E000D5, 0, 0, 0, 0);
}

INCLUDE_ASM("nonmatchings/music_plugin_00056128", func_00056198);

INCLUDE_ASM("nonmatchings/music_plugin_00056128", func_0005620C);

s32 func_0005629C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(M2C_FIELD(arg0, s32 *, 0x8018));
    M2C_FIELD(arg0, s32 *, 0x8018) = -1;
    return temp_v0;
}

u32 func_000562D0(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x8018) >> 0x1F;
}

s32 func_000562E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x801C);
}

s32 func_000562F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x8004);
}

s32 func_00056308(s32 arg0) {
    return arg0 + 0x800C;
}

INCLUDE_ASM("nonmatchings/music_plugin_00056128", func_00056314);

INCLUDE_ASM("nonmatchings/music_plugin_00056128", func_000564A0);
#endif
