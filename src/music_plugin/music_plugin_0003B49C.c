/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100

typedef struct MusicDecSlot {
    s32 buf;
    s32 id;
    s32 state;
} MusicDecSlot;

typedef struct MusicDecoderCtx {
    u8 pad0[0x5C];
    MusicDecSlot slots[5];
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    u8 padA8[0x10];
    s32 unkB8;
    s32 unkBC;
} MusicDecoderCtx;

extern "C" void func_0003B498(void *arg0_) {
    MusicDecoderCtx *arg0 = (MusicDecoderCtx *)arg0_;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;

    temp_a0 = arg0->slots[0].buf;
    if (temp_a0 != 0) {
        operator delete[]((void *) temp_a0);
        arg0->slots[0].buf = 0;
    }
    temp_a0_2 = arg0->slots[1].buf;
    if (temp_a0_2 != 0) {
        operator delete[]((void *) temp_a0_2);
        arg0->slots[1].buf = 0;
    }
    temp_a0_3 = arg0->slots[2].buf;
    if (temp_a0_3 != 0) {
        operator delete[]((void *) temp_a0_3);
        arg0->slots[2].buf = 0;
    }
    temp_a0_4 = arg0->slots[3].buf;
    if (temp_a0_4 != 0) {
        operator delete[]((void *) temp_a0_4);
        arg0->slots[3].buf = 0;
    }
    temp_a0_5 = arg0->slots[4].buf;
    if (temp_a0_5 != 0) {
        operator delete[]((void *) temp_a0_5);
        arg0->slots[4].buf = 0;
    }
    arg0->slots[0].id = -1;
    arg0->slots[1].id = -1;
    arg0->slots[2].id = -1;
    arg0->slots[3].id = -1;
    arg0->slots[4].id = -1;
    arg0->slots[0].state = 0;
    arg0->slots[1].state = 0;
    arg0->slots[2].state = 0;
    arg0->slots[3].state = 0;
    arg0->slots[4].state = 0;
    arg0->unk98 = -1;
    arg0->unk9C = -1;
    arg0->unkA0 = -1;
    arg0->unkA4 = -1;
    arg0->unkB8 = -1;
    arg0->unkBC = -1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003B49C", D_0005F588);


#endif
