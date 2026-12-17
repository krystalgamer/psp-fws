/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" {
extern char D_0005D9C8[];
s32 sce_paf_private_printf(const char *, ...);
s32 func_00028654(void *, void *);
void func_000290B8(void *, s32, s32, s32);
}
struct Cb28484 {
    s32 state;
    u8 pad4[0x14];
    void (*fn18)(void);
};
struct Self28484 {
    s32 unk0;
    u8 pad4[0x10C];
    s32 unk110;
    s32 unk114;
    s32 unk118;
    u8 pad11C[8];
    s16 unk124;
    u8 pad126[8];
    u8 unk12E;
    u8 pad12F[0xD];
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    u8 unk148[0x16];
    u8 unk15E;
};
extern "C" s32 func_00028484(Self28484 *self, void *buf) {
    s32 ret = 2;
    s32 err = 0;
    if (self->unk118 > 0) {
        if ((self->unk12E != 0 ? (self->unk118 < 0x2C) : (self->unk118 < 0x16)) && (self->unk15E & 1) == 0) {
            Cb28484 *cb = (Cb28484 *) &D_00062D54;
            if (cb->state == 1) {
                cb->fn18();
            }
            self->unk15E |= 1;
        }
        if (self->unk124 > 0) {
            if (((u32) buf & 7) != 0) {
                sce_paf_private_printf("NOT aligned 8 bytes bounds!\r\n", D_0005D9C8, 0x3E9);
            }
            err = func_00028654(self, buf);
            ret = (err != 0) ? 3 : 0;
        } else {
            func_000290B8(self->unk148, self->unk0, self->unk144, self->unk110);
            s32 next = self->unk0 == 0 ? self->unk144 + 1 : self->unk144 - 1;
            if (next <= 0 || next > self->unk13C) {
                err = 0x96B2;
                ret = 3;
            } else {
                err = 0;
                ret = 6;
            }
        }
    }
    if (ret != 0 && ret != 6) {
        func_000288E4(err, (MusicStreamState *) self);
    }
    self->unk15E &= ~2;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_00028484);
#endif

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
