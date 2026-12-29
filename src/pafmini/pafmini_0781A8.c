/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 */
/* cflags[151]: -O2 */
/* cflags[150]: -O2 */
/* cflags[100]: -O2 */
/* cflags: -Os */
#include "common.h"
#include "pafmini_decls.h"

s32 func_000781A8(struct Unk_func_000781A8_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
#if FW_VERSION < 200
    if (__builtin_expect(temp_v0 != 0, 1)) {
#else
    if (temp_v0 != 0) {
#endif
        var_v1 = func_0004A54C(temp_v0);
    }
    return var_v1;
}

#if FW_VERSION < 200
struct Vec4_781DC {
    float x, y, z, w;
};
struct W_781DC {
    u8 pad[0x208];
    float alpha;
    u32 pad2;
    Vec4_781DC color;
};
struct Cb_781DC {
    virtual void v0();
    virtual void v1();
    virtual s32 v2(W_781DC *, const Vec4_781DC &);
};
struct S_781DC {
    u32 pad0;
    W_781DC *w;
    u32 pad8[5];
    Cb_781DC *cb;

    void Update();
};

void S_781DC::Update() {
    if (this->w != 0 && __builtin_expect(this->cb != 0, 0)) {
        Vec4_781DC c = this->w->color;
        c.w *= this->w->alpha;
        this->cb->v2(this->w, c);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0781A8", func_000781DC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0781A8", func_00078254);

INCLUDE_ASM("nonmatchings/pafmini_0781A8", func_00078294);

s32 func_000782CC(struct Unk_func_000782CC_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_0004A65C(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_00078300(struct Unk_func_00078300_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_00049D40(temp_v0);
    }
    return var_v1;
}

s32 func_00078334(struct Unk_func_00078334_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_00049DA4(temp_v0);
    }
    return var_v1;
}

s32 func_00078368(struct Unk_func_00078368_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_00049E08(temp_v0);
    }
    return var_v1;
}

s32 func_0007839C(struct Unk_func_0007839C_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_00049EAC(temp_v0);
    }
    return var_v1;
}
#endif
