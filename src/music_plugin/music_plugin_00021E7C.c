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

extern "C" s32 func_00021E7C(s32, u8);
extern "C" void func_00022280(void);
extern "C" void func_00022094(void) {
    s32 i;
    func_00022280();
    for (i = 0; i < 2; i++) {
        D_000620D0[i][0] = 0xFF;
        D_000620D0[i][1] = 0xFF;
    }
    for (i = 0; i < 5; i++) {
        func_00021E7C(0, i);
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_000220F8);

INCLUDE_ASM("nonmatchings/music_plugin_00021E7C", func_00022188);
#endif
