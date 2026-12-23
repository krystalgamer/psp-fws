/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
#include "common.h"
#include "paf_decls.h"

/* 1.00: one object from func_000B94C8 to the 1188C8 unit (the former units paf_117408/paf_1175E0 are merged in) */
#if FW_VERSION == 100
#if FW_VERSION == 100
struct FontEnt_B94C8;
extern "C" {
extern u8 D_00138BB0[];
extern const float D_001316B8;
char *sce_paf_private_strncat(char *, const char *, u32);
s32 func_000BE5A0(void *, u32, u32 *, u32 *);
s32 func_000B98DC(u8 *, s32 *);
s32 func_000B993C(u8 *, u8 *, s32);
}

struct FontParams_B94C8 {
    void *userData;
    u32 numFonts;
    void *cache;
    void *(*allocFn)(void *, u32);
    void (*freeFn)(void *, void *);
    void *f14;
    void *f18;
    void *f1C;
    void *f20;
    void *f24;
    void *f28;
};

struct FontSlot_B94C8 {
    u8 f00;
    u8 pad01[3];
    FontEnt_B94C8 *f04;
    u8 pad08[0x44];
};

struct FontEnt_B94C8 {
    u8 pad00[0x44];
    u32 f44;
    u8 pad48[4];
    u8 f4C;
    u8 f4D;
    u8 pad4E[0x192];
    void *f1E0[6];
    void *f1F8;
    u32 pad1FC;
};

struct FontLib_B94C8 {
    FontParams_B94C8 params;
    FontSlot_B94C8 *slots;
    FontEnt_B94C8 *ents;
    u16 f34;
    u16 f36;
    float hRes;
    float vRes;
    s32 numSysFonts;
    void *sysFonts;
    u16 f48;
    u16 f4A;
};

extern "C" s32 func_000B94C8(s32 params_, s32 errOut_) {
    const FontParams_B94C8 *params = (const FontParams_B94C8 *) params_;
    u32 *errOut = (u32 *) errOut_;
    u32 hRes = 0;
    u32 vRes = 0;
    if (D_00138BB0[0] == 0) {
        func_000BE5A0((char *) D_00138BB0, 0x40, &hRes, &vRes);
        sce_paf_private_strncat((char *) D_00138BB0, "/", 1);
    }
    *errOut = 0;
    if (params->allocFn == 0 || params->freeFn == 0) {
        *errOut = 0x80460003;
        return 0;
    }
    FontLib_B94C8 *lib = (FontLib_B94C8 *) params->allocFn(params->userData, sizeof(FontLib_B94C8));
    if (lib == 0) {
        *errOut = 0x80460001;
        return 0;
    }
    lib->params = *params;
    if (lib->params.numFonts >= 10) {
        lib->params.numFonts = 9;
    }
    lib->hRes = (hRes != 0) ? (float) hRes : D_001316B8;
    lib->vRes = (vRes != 0) ? (float) vRes : D_001316B8;
    lib->f48 = 0x5F;
    lib->slots = (FontSlot_B94C8 *) lib->params.allocFn(lib->params.userData, lib->params.numFonts * sizeof(FontSlot_B94C8));
    if (__builtin_expect(lib->slots == 0, 0)) {
        lib->params.freeFn(params->userData, lib);
        *errOut = 0x80460001;
        return 0;
    }
    lib->ents = (FontEnt_B94C8 *) lib->params.allocFn(lib->params.userData, lib->params.numFonts * sizeof(FontEnt_B94C8));
    if (__builtin_expect(lib->ents == 0, 0)) {
        lib->params.freeFn(params->userData, lib->slots);
        lib->params.freeFn(params->userData, lib);
        *errOut = 0x80460001;
        return 0;
    }
    lib->numSysFonts = -1;
    lib->f36 = 0;
    lib->f34 = 0;
    lib->sysFonts = 0;
    func_000B98DC((u8 *) lib, (s32 *) errOut);
    if (lib->numSysFonts > 0) {
        lib->sysFonts = lib->params.allocFn(lib->params.userData, lib->numSysFonts * 0xA8);
        if (__builtin_expect(lib->sysFonts == 0, 0)) {
            *errOut = 0x80460001;
            return 0;
        }
        *errOut = func_000B993C((u8 *) lib, (u8 *) lib->sysFonts, lib->numSysFonts);
    }
    for (u32 i = 0; i < lib->params.numFonts; i++) {
        FontSlot_B94C8 *sl = (FontSlot_B94C8 *) (i * sizeof(FontSlot_B94C8) + (u32) lib->slots);
        sl->f00 = 0;
        sl->f04 = 0;
        lib->ents[i].f4C = 0;
        lib->ents[i].f4D = 0;
        lib->ents[i].f44 = 0;
        lib->ents[i].f1E0[0] = 0;
        lib->ents[i].f1E0[1] = 0;
        lib->ents[i].f1E0[2] = 0;
        lib->ents[i].f1E0[3] = 0;
        lib->ents[i].f1E0[4] = 0;
        lib->ents[i].f1E0[5] = 0;
        lib->ents[i].f1F8 = 0;
    }
    return (s32) lib;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B94C8);
#endif
struct Obj_B97C0 {
    void *arg;
    char pad[0xC];
    void (*cb)(void *, void *);
    char pad2[0x30];
    void *cbdata;

    s32 Fn_000B97C0();
};
extern "C" s32 func_000BB308(s32 *);

s32 Obj_B97C0::Fn_000B97C0() {
    if (this == 0) return 0x80460002;
    func_000BB2A4(this);
    if (this->cbdata != 0) {
        this->cb(this->arg, this->cbdata);
    }
    return func_000BB308((s32 *) this);
}
#if FW_VERSION == 100
struct ObjB981C {
    u8 pad[0x38];
    float f38;
    float f3C;

    s32 SetRes(float f0, float f1);
};
s32 ObjB981C::SetRes(float f0, float f1) {
    if (this == 0) {
        return 0x80460002;
    }
    if ((double) f0 <= 0.0) {
        return 0x80460003;
    }
    if ((double) f1 <= 0.0) {
        return 0x80460003;
    }
    this->f38 = f0;
    this->f3C = f1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B981C);
#endif
#if FW_VERSION == 100
extern "C" s32 func_000BEB2C(void);
struct Lib_B98DC {
    u8 pad00[0x40];
    s32 num40;

    s32 Fn_000B98DC(s32 *err);
};
s32 Lib_B98DC::Fn_000B98DC(s32 *err) {
    s32 ret = 0;
    *err = 0;
    if (this == 0) {
        *err = 0x80460002;
    } else {
        s32 n = this->num40;
        if (n >= 0) {
            ret = n;
        } else {
            this->num40 = func_000BEB2C();
            ret = this->num40;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B98DC);
#endif
#if FW_VERSION == 100
struct ItemA8_BE8A4 {
    u32 w[0xA8 / 4];
};
extern "C" {
s32 func_000B98DC(u8 *, s32 *);
s32 func_000BE828(void *);
s32 func_000BE8A4(void *, s32, ItemA8_BE8A4 *);
}
struct Obj_B993C {
    s32 GetList(u8 *out, s32 maxCount);
};
s32 Obj_B993C::GetList(u8 *out, s32 maxCount) {
    if (__builtin_expect(this == 0, 0)) {
        return 0x80460002;
    }
    if (__builtin_expect(out == 0, 0)) {
        return 0x80460003;
    }
    s32 err;
    s32 cnt = func_000B98DC((u8 *)this, &err);
    if (__builtin_expect(err != 0, 0)) {
        return err;
    }
    if (cnt < maxCount) {
        maxCount = cnt;
    }
    void *reg;
    if (__builtin_expect(func_000BE828(&reg) != 0, 0)) {
        return 0x8046000D;
    }
    for (s32 i = 0; i < maxCount; i++) {
        if (func_000BE8A4(reg, i, (ItemA8_BE8A4 *) out) != 0) {
            func_00117D98((s32) reg);
            return 0x8046000D;
        }
        out += 0xA8;
    }
    if (func_00117D98((s32) reg) != 0) {
        return 0x8046000D;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B993C);
#endif
#endif
