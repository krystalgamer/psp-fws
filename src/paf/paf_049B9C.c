/* compiler[100,150]: 1.5.1 */
/* lang: c++ */
/* cflags: -O1 */
/* cflags[100,150,151,152]: -O2 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION != 270
s32 func_00049B9C(struct Unk_func_00049B9C_0 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (arg0->unk11 != 0) {
        var_a1 = 1;
        if ((arg0->unk8 * arg0->unkC) != 0) {
#if FW_VERSION < 200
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
#endif

#if FW_VERSION < 200
extern "C" s32 func_0004A158(s32, s32);
extern "C" void func_00049800(s32, s32, s32);
struct Extent_388C4 { s32 w, h; };
struct Point_388C4 { s32 x, y; Point_388C4(s32 a, s32 b) : x(a), y(b) {} };
struct Obj_388C4 {
    s32 f0, f4;
    Extent_388C4 extent;
    Extent_388C4 GetExtent() const { return extent; }

    s32 SetSrc(s32 src);
};

s32 Obj_388C4::SetSrc(s32 src) {
    for (s32 y = 0; y < this->GetExtent().w; y++) {
        s32 row = func_0004A158(src, y);
        for (s32 x = 0; x < this->GetExtent().h; x++) {
            Point_388C4 pt(y, x);
            func_00049800((s32)this, (s32)&pt, row);
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_049B9C", func_000388C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_049B9C", func_00049BD0);
#endif

#if FW_VERSION < 200
struct Img_49CB0;
struct Obj_49CB0 {
    u8 pad[8];
    s32 f08;
    s32 f0C;

    s32 Attach(Img_49CB0 *img);
};
struct Img_49CB0 {
    u8 pad[0x4C];
    s32 f4C;
    s32 f50;
};
extern "C" s32 func_00049E60(s32);
extern "C" s32 func_0004987C(Obj_49CB0 *, s32, s32);

s32 Obj_49CB0::Attach(Img_49CB0 *img) {
    s32 stride = (func_00049E60(img->f50) / 8) * img->f4C;
    for (s32 i = 0; i < this->f08 * this->f0C; i++) {
        func_0004987C(this, i, stride);
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_00049AA4(void *);
extern void operator delete[](void *);
extern "C" int func_00049D58(void **p) {
    func_00049AA4(p);
    if (*p != 0) {
        operator delete[](*p);
    }
    *p = 0;
    return 1;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/paf_049B9C", func_00049CB0);

INCLUDE_ASM("nonmatchings/paf_049B9C", func_00049D58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00038A98(struct Unk_func_00049E00_0 *arg0) {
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_049B9C", func_00049E00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00049E00(struct Unk_func_00049E00_0 *arg0) {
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
void func_00049E00(struct Unk_func_00049E00_0 *arg0) {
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

INCLUDE_RODATA("nonmatchings/paf_049B9C", D_00171564);

INCLUDE_RODATA("nonmatchings/paf_049B9C", D_00171580);

INCLUDE_RODATA("nonmatchings/paf_049B9C", D_0017158C);

INCLUDE_RODATA("nonmatchings/paf_049B9C", D_001715A8);

INCLUDE_RODATA("nonmatchings/paf_049B9C", D_001715C4);

INCLUDE_RODATA("nonmatchings/paf_049B9C", D_001715E0);
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/paf_049B9C", func_00049E60);

INCLUDE_ASM("nonmatchings/paf_049B9C", func_00049EB8);

INCLUDE_ASM("nonmatchings/paf_049B9C", func_00049F68);

INCLUDE_ASM("nonmatchings/paf_049B9C", func_0004A074);

INCLUDE_ASM("nonmatchings/paf_049B9C", func_0004A108);

INCLUDE_ASM("nonmatchings/paf_049B9C", func_0004A158);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
Class_00171640::Class_00171640() {
}
#endif

#if FW_VERSION >= 271
void func_0004A1F8(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_00171640;
}

void func_0004A228(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_00171640;
}
#endif
