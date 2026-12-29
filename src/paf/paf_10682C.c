/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 */
/* cflags[151]: -O2 */
/* cflags[150]: -O2 */
/* cflags[100]: -O2 */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

s32 func_0010682C(struct Unk_func_0010682C_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
#if FW_VERSION < 200
    if (__builtin_expect(temp_v0 != 0, 1)) {
#else
    if (temp_v0 != 0) {
#endif
        var_v1 = func_000CEC8C(temp_v0);
    }
    return var_v1;
}

#if FW_VERSION < 200
struct Vec4_106860 {
    float x, y, z, w;
};
struct W_106860 {
    u8 pad[0x208];
    float alpha;
    u32 pad2;
    Vec4_106860 color;
};
struct Cb_106860 {
    virtual void v0();
    virtual void v1();
    virtual s32 v2(W_106860 *, const Vec4_106860 &);
};
struct S_106860 {
    u32 pad0;
    W_106860 *w;
    u32 pad8[5];
    Cb_106860 *cb;

    void Update();
};
void S_106860::Update() {
    if (this->w != 0 && __builtin_expect(this->cb != 0, 0)) {
        Vec4_106860 c = this->w->color;
        c.w *= this->w->alpha;
        this->cb->v2(this->w, c);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_10682C", func_00106860);
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 200
extern "C" s32 func_001068D8(struct Unk_func_0010682C_0 *arg0, s32 arg1, s32 arg2) {
    s32 r = -1;
    if (__builtin_expect(arg0->unk1C != 0 && arg2 == 0, 0)) {
        r = func_000CECE4(arg0->unk1C, arg1);
    }
    return r;
}

extern "C" s32 func_00106918(struct Unk_func_0010682C_0 *arg0, s32 arg1, s32 arg2) {
    s32 r = -1;
    s32 p = arg0->unk1C;
    if (p != 0) {
        if (__builtin_expect(arg2 == 0, 1)) {
            ((void (*)(s32, s32))func_000CC8B0)(arg1, p + 0x34);
            r = 0;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_10682C", func_001068D8);

INCLUDE_ASM("nonmatchings/paf_10682C", func_00106918);
#endif

s32 func_00106950(struct Unk_func_00106950_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
#if FW_VERSION < 200
    if (__builtin_expect(temp_v0 != 0, 1)) {
#else
    if (temp_v0 != 0) {
#endif
        var_v1 = func_000CED9C(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_00106984(struct Unk_func_00106984_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
#if FW_VERSION < 200
    if (__builtin_expect(temp_v0 != 0, 1)) {
#else
    if (temp_v0 != 0) {
#endif
        var_v1 = func_000CE480(temp_v0);
    }
    return var_v1;
}

s32 func_001069B8(struct Unk_func_001069B8_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
#if FW_VERSION < 200
    if (__builtin_expect(temp_v0 != 0, 1)) {
#else
    if (temp_v0 != 0) {
#endif
        var_v1 = func_000CE4E4(temp_v0);
    }
    return var_v1;
}

s32 func_001069EC(struct Unk_func_001069EC_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
#if FW_VERSION < 200
    if (__builtin_expect(temp_v0 != 0, 1)) {
#else
    if (temp_v0 != 0) {
#endif
        var_v1 = func_000CE548(temp_v0);
    }
    return var_v1;
}

s32 func_00106A20(struct Unk_func_00106A20_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
#if FW_VERSION < 200
    if (__builtin_expect(temp_v0 != 0, 1)) {
#else
    if (temp_v0 != 0) {
#endif
        var_v1 = func_000CE5EC(temp_v0);
    }
    return var_v1;
}
#endif
