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
s32 func_00028654(struct State28654 *, void *);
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
    s32 Method_28484(void *buf);
};
s32 Self28484::Method_28484(void *buf) {
    s32 ret = 2;
    s32 err = 0;
    if (this->unk118 > 0) {
        if ((this->unk12E != 0 ? (this->unk118 < 0x2C) : (this->unk118 < 0x16)) && (this->unk15E & 1) == 0) {
            Cb28484 *cb = (Cb28484 *) &D_00062D54;
            if (cb->state == 1) {
                cb->fn18();
            }
            this->unk15E |= 1;
        }
        if (this->unk124 > 0) {
            if (((u32) buf & 7) != 0) {
                sce_paf_private_printf("NOT aligned 8 bytes bounds!\r\n", D_0005D9C8, 0x3E9);
            }
            err = func_00028654((State28654 *)this, buf);
            ret = (err != 0) ? 3 : 0;
        } else {
            func_000290B8(this->unk148, this->unk0, this->unk144, this->unk110);
            s32 next = this->unk0 == 0 ? this->unk144 + 1 : this->unk144 - 1;
            if (next <= 0 || next > this->unk13C) {
                err = 0x96B2;
                ret = 3;
            } else {
                err = 0;
                ret = 6;
            }
        }
    }
    if (ret != 0 && ret != 6) {
        func_000288E4(err, (MusicStreamState *) this);
    }
    this->unk15E &= ~2;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_00028484);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_000285F8);

#if FW_VERSION == 100
union Msg28654 {
    struct {
        u8 pad0[0x24];
        s32 f24;
        s32 f28;
        s32 f2C;
        s32 f30;
    };
    s16 h[32];
};
struct State28654 {
    u8 pad0[0x122];
    s16 f122;
    u8 pad124[4];
    s32 f128;
    u8 f12C;
    u8 pad12D[0xB];
    s32 f138;
    u8 pad13C[0x18];
    s32 f154;
    u8 pad158[4];
    u16 f15C;
};
extern "C" {
extern char D_0005DAD0[];
extern s32 D_000617D8;
s32 func_000285F8(s32 *, s32 *, s32);
s32 func_0002A5E4(Msg28654 **, s32, const char *, s32);
void func_00024D58(const char *, s32, const char *, const char *);
s32 func_000265D8(s32, u8 *, s32, s32, s32, s32 *, u8 *, u8 *);
s32 func_00024970(s32);
s32 func_00022368(void);
s32 func_000266EC(s32, s32, s32, s32, Msg28654 *);
}

extern "C" s32 func_00028654(State28654 *a0, void *a1_) {
    u8 *p10 = (u8 *)a1_ + 0x10;
    a1_ = (u8 *)a1_ + a0->f128;
    s32 sp0;
    s32 sp4;
    s32 ret = func_000285F8(&sp0, &sp4, 0x800);
    if (__builtin_expect(ret == 0, 1)) {
        Msg28654 *msg;
        ret = func_0002A5E4(&msg, 0x44, D_0005D9C8, 0x460);
        if (ret == 0) {
            msg->f24 = a0->f12C;
            msg->f2C = sp4;
            msg->f28 = sp0;
            msg->f30 = a0->f122;
            ret = func_00024970(func_000265D8(a0->f138, (u8 *)a1_, sp4, a0->f122, 1, &a0->f154, (u8 *)a1_ - 8, p10));
            if (ret == 0) {
                if ((a0->f15C & 0x20) != 0) {
                    func_00022368();
                    a0->f15C &= (u16)~0x20;
                }
                ret = func_000266EC(0xC018, D_000617D8, 1, 0, msg);
                a0->f15C |= 0x20;
            } else {
                func_0002A6A8((void *)((s32)msg), (M2C_UNK *)D_0005D9C8, 0x49C);
                func_0002A6A8((void *)(sp0), (M2C_UNK *)D_0005D9C8, 0x49D);
            }
        } else {
            func_0002A6A8((void *)(sp0), (M2C_UNK *)D_0005D9C8, 0x4A1);
            func_00024D58(D_0005D9C8, 0x4A3, "acf_play_decrypt_exe", "A_PLAY09");
        }
    } else {
        func_00024D58(D_0005D9C8, 0x4A6, "acf_play_decrypt_exe", D_0005DAD0);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_00028654);
#endif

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
    void Method_28814();
};
extern "C" void func_00028F18(S_28814 *);
void S_28814::Method_28814() {
    func_00028F18(this);
    u8 step;
    if (this->b4 == 1) {
        step = 1;
    } else if (this->b5 == 1) {
        this->b5 = 0;
        step = this->b4 * 2 - 2;
    } else {
        this->b5++;
        step = 1;
    }
    if (this->w118 < step) {
        step = this->w118;
    }
    this->h124 -= step;
    this->w118 -= step;
    if (this->w0 == 0) {
        this->w128 += step * this->h122;
        this->w11C += step;
    } else {
        this->w128 -= step * this->h122;
        this->w11C -= step;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_00028484", func_000288E4);
#endif
