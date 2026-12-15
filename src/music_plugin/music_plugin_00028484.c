/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_00028484);

INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_000285F8);

INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_00028654);

struct S_28814 {
    s32 w0;
    u8 b4;
    u8 b5;
    u8 pad6[0x118 - 6];
    s32 w118;
    s32 w11C;
    u8 pad120[2];
    s16 h122;
    u16 h124;
    u8 pad126[2];
    s32 w128;
};
extern "C" void func_00028F18(S_28814 *);
extern "C" void func_00028814(S_28814 *self) {
    func_00028F18(self);
    u8 step;
    if (self->b4 == 1) {
        step = 1;
    } else if (self->b5 == 1) {
        self->b5 = 0;
        step = self->b4 * 2 - 2;
    } else {
        self->b5++;
        step = 1;
    }
    if (self->w118 < step) {
        step = self->w118;
    }
    self->h124 -= step;
    self->w118 -= step;
    if (self->w0 == 0) {
        self->w128 += step * self->h122;
        self->w11C += step;
    } else {
        self->w128 -= step * self->h122;
        self->w11C -= step;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_000288E4);
#endif
