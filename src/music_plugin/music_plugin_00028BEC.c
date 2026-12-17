/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00028BEC", func_00028BEC);

struct Info28D8C {
    s16 unk0;
    s16 pad2;
    s32 unk4;
    s32 unk8;
    u8 unkC[4];
};

struct Sub28D8C {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
};

extern "C" void func_00029054(s16, Sub28D8C *, void *, s32);

struct Self28D8C {
    s32 unk0;
    u8 pad4[0x10C];
    s32 unk110;
    u8 pad114[0xC];
    s16 unk120;
    s16 unk122;
    s16 unk124;
    s16 pad126;
    s32 unk128;
    u8 pad12C[0x18];
    s32 unk144;
    u8 pad148[0x14];
    u16 unk15C;
    u8 unk15E;
};

extern "C" void func_00028D8C(Info28D8C *info, Self28D8C *self) {
    Sub28D8C sub;
    if ((self->unk15E & 2) != 0) {
        self->unk15E &= ~2;
    } else {
        s16 d = self->unk124 < 0 ? -self->unk124 : self->unk124;
        self->unk124 = self->unk120 - d;
        s16 idx;
        if (info->unk8 == self->unk144 || info->unk4 == self->unk144) {
            func_00029054(info->unk0, &sub, info->unkC, self->unk110);
            if (self->unk0 == 0) {
                idx = d;
                if (info->unk4 == self->unk144) {
                    self->unk124 -= sub.unk2;
                    idx += sub.unk2;
                }
                if (info->unk8 == self->unk144) {
                    self->unk124 += (sub.unk4 - self->unk120) + 1;
                }
            } else {
                idx = (self->unk120 - d) - 1;
                if (info->unk8 == self->unk144) {
                    self->unk124 += (sub.unk4 - self->unk120) + 1;
                    idx += (sub.unk4 - self->unk120) + 1;
                }
                if (info->unk4 == self->unk144) {
                    self->unk124 -= sub.unk2;
                }
            }
        } else {
            if (self->unk0 == 0) {
                idx = d;
            } else {
                idx = self->unk124 - 1;
            }
        }
        self->unk128 = self->unk122 * idx + 0x20;
    }
    self->unk15C |= 0x40;
}

struct Obj28F18 {
    s32 unk0;
    u8 unk4;
    u8 pad5[0x10B];
    s32 unk110;
    u8 pad114[8];
    s32 unk11C;
    u8 pad120[0xC];
    u8 unk12C;
    u8 unk12D;
    u8 unk12E;
    u8 unk12F;
    s32 unk130;
    u8 pad134[0x2A];
    u8 unk15E;
};
struct Msg28F18 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
};
extern "C" {
extern s32 D_000617FC;
s32 func_00024BE0(s32, s32);
s32 func_00027650(s32, u8 *);
}
extern "C" void func_00028F18(Obj28F18 *a0) {
    s32 code = 0x960B;
    s32 v = a0->unk11C;
    v = func_00024BE0(v, func_00024D50(a0->unk12C)) / 1000;
    s32 sec = v;
    if (sec != a0->unk130) {
        a0->unk130 = sec;
        if (a0->unk0 == 0) {
            if (a0->unk4 == 1) {
                u8 flag;
                code = 0x961C;
                func_00027650(a0->unk110, &flag);
                if (flag == 0) {
                    a0->unk15E |= 4;
                }
            } else {
                code = 0x960D;
            }
        }
        Msg28F18 *m = (Msg28F18 *)&D_00062D54;
        s32 cur = a0->unk11C;
        m->unk4 = code;
        m->unk8 = cur;
        m->unkC = a0->unk12E;
        func_000204EC(D_000617FC, 1);
    }
}
#endif
