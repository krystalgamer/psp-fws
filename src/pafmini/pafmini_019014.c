/* compiler[100,150]: 1.5.1 */
/* lang: c++ */
/* cflags: -O1 */
/* cflags[100,150,151,152]: -O2 */
#include "common.h"
#include "pafmini_decls.h"

s32 func_00019014(struct Unk_func_00019014_0 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (arg0->unk11 != 0) {
        var_a1 = 1;
        if ((arg0->unk8 * arg0->unkC) != 0) {
#if FW_VERSION < 201
            arg0->unk10 = 0;
            arg0->unk11 = 0U;
#else
            arg0->unk11 = 0U;
            arg0->unk10 = 0;
#endif
        }
    }
    return var_a1;
}

#if FW_VERSION < 201
extern "C" s32 func_000195D0(s32, s32);
extern "C" void func_00018C78(s32, s32, s32);
struct Extent_381E0 { s32 w, h; };
struct Point_381E0 { s32 x, y; Point_381E0(s32 a, s32 b) : x(a), y(b) {} };
struct Obj_381E0 {
    s32 f0, f4;
    Extent_381E0 extent;
    Extent_381E0 GetExtent() const { return extent; }

    s32 SetSrc(s32 src);
};

s32 Obj_381E0::SetSrc(s32 src) {
    for (s32 y = 0; y < this->GetExtent().w; y++) {
        s32 row = func_000195D0(src, y);
        for (s32 x = 0; x < this->GetExtent().h; x++) {
            Point_381E0 pt(y, x);
            func_00018C78((s32)this, (s32)&pt, row);
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_019014", func_000381E0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_019014", func_00019048);
#endif

#if FW_VERSION < 201
struct Img_19128;
struct Obj_19128 {
    u8 pad[8];
    s32 f08;
    s32 f0C;

    s32 Attach(Img_19128 *img);
};
struct Img_19128 {
    u8 pad[0x4C];
    s32 f4C;
    s32 f50;
};
extern "C" s32 func_000192D8(s32);
extern "C" s32 func_00018CF4(Obj_19128 *, s32, s32);

s32 Obj_19128::Attach(Img_19128 *img) {
    s32 stride = (func_000192D8(img->f50) / 8) * img->f4C;
    for (s32 i = 0; i < this->f08 * this->f0C; i++) {
        func_00018CF4(this, i, stride);
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_00018F1C(void *);
extern void operator delete[](void *);
extern "C" int func_000191D0(void **p) {
    func_00018F1C(p);
    if (*p != 0) {
        operator delete[](*p);
    }
    *p = 0;
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_019014", func_00019128);

INCLUDE_ASM("nonmatchings/pafmini_019014", func_000191D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000383B4(struct Unk_func_00019278_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk34 = 0;
    arg0->unk38 = -1;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk48 = 0;
    arg0->unk4A = 0;
    arg0->unk4C = 0;
    arg0->unk50 = -1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_019014", func_00019278);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00019278(struct Unk_func_00019278_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk34 = 0;
    arg0->unk38 = -1;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk48 = 0;
    arg0->unk4A = 0;
    arg0->unk4C = 0;
    arg0->unk50 = -1;
}
#endif

#if FW_VERSION == 282
void func_00019278(struct Unk_func_00019278_0 *arg0) {
    arg0->unk50 = -1;
    arg0->unk30 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    arg0->unk18 = 0;
    arg0->unk1C = 0;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
    arg0->unk28 = 0;
    arg0->unk2C = 0;
    arg0->unk34 = 0;
    arg0->unk38 = -1;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    arg0->unk48 = 0;
    arg0->unk4A = 0;
    arg0->unk4C = 0;
}

INCLUDE_RODATA("nonmatchings/pafmini_019014", D_000D1D54);

INCLUDE_RODATA("nonmatchings/pafmini_019014", D_000D1D70);

INCLUDE_RODATA("nonmatchings/pafmini_019014", D_000D1D7C);

INCLUDE_RODATA("nonmatchings/pafmini_019014", D_000D1D98);

INCLUDE_RODATA("nonmatchings/pafmini_019014", D_000D1DB4);

INCLUDE_RODATA("nonmatchings/pafmini_019014", D_000D1DD0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_019014", func_000192D8);

INCLUDE_ASM("nonmatchings/pafmini_019014", func_00019330);

INCLUDE_ASM("nonmatchings/pafmini_019014", func_000193E0);

INCLUDE_ASM("nonmatchings/pafmini_019014", func_000194EC);

INCLUDE_ASM("nonmatchings/pafmini_019014", func_00019580);

INCLUDE_ASM("nonmatchings/pafmini_019014", func_000195D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
Class_000D1E30::Class_000D1E30() {
}
#endif

#if FW_VERSION == 282
void func_00019670(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1E30;
}

void func_000196A0(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1E30;
}
#endif
