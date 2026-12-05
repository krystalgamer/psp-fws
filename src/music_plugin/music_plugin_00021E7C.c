/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00021E7C);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00021F3C);

extern u8 D_000620D0[][2];

s32 func_00022028(u8 arg0) {
    return (D_000620D0[arg0][0] == 0xFF) << 1;
}

s32 func_00022050(u8 arg0) {
    return D_000620A8[arg0].unk0;
}

MusicPair_000620A8 func_0002206C(u8 arg0) {
    return D_000620A8[arg0];
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022094);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_000220F8);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022188);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022280);

s32 func_000222D4(s32 arg0) {
    if (M2C_FIELD(&D_000620D4, s32 *, 0) == 0) {
        M2C_FIELD(&D_000620D4, s32 *, 0) = 1;
        M2C_FIELD(&D_000620D4, s32 *, 4) = arg0;
    }
    return 0;
}

s32 func_000222F8(void) {
    D_000620D4 = 0;
    return 0;
}
#endif
