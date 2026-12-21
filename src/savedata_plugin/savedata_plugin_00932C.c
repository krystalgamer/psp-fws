/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
extern char D_000223B4[];
extern char D_000223C8[];
extern const float D_00020FC8;
extern "C" void func_00004670(void *pg, void *o, s32 z);

extern "C" void func_0000932C(void *o) {
    void **v;
    void *pg;
    if (o == 0) return;
    func_00010260(M2C_FIELD(o, void **, 0x2C));
    func_00010104(2, 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    M2C_FIELD(*v, void (**)(void **), 0x1C)(v);
    func_000111EC(M2C_FIELD(o, s32 *, 0x1C));
    v = M2C_FIELD(o, void ***, 0x1C);
    ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageActivate(D_000223B4);
    ((paf::PhWidget *) M2C_FIELD(o, void **, 0x38))->ShowFade(D_00020FC8, 1, 0);
    v = M2C_FIELD(o, void ***, 0x1C);
    pg = ((paf::View *) (M2C_FIELD(*v, void *(**)(void **), 0x24)(v)))->PageRoot(D_000223C8);
    if (__builtin_expect(pg != 0, 0)) {
        func_00004670(pg, o, 0);
    }
    func_00001E10(1);
}

INCLUDE_RODATA("nonmatchings/savedata_plugin_00932C", D_00020FC8);

Class_00022488::Class_00022488() {
    Init();
}

Class_00022488::~Class_00022488() {
    func_0000ABCC((s32) this);
}

void func_0000ABBC(struct Unk_func_0000ABBC_0 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA38) = 0;
    M2C_FIELD(arg0, s32 *, 0xA3C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA40) = 0;
}

s32 func_0000ABCC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, (0xA38 + LAYOUT_102_P16));
    if (var_v0 != 0) {
        var_v0 = func_00013E50(var_v0);
        M2C_FIELD(arg0, s32 *, (0xA38 + LAYOUT_102_P16)) = 0;
    }
    return var_v0;
}

s32 func_00009574(void *a0) {
    s32 r;
    M2C_FIELD(a0, s32 *, 0x10) = 2;
    r = func_0000F4BC(a0);
    if (r < 0) {
        s32 t = M2C_FIELD(a0, s32 *, 0xA34);
        if (t != 0) {
            func_0001646C(t);
            M2C_FIELD(a0, s32 *, 0xA34) = 0;
        }
        return r;
    }
    func_0001646C(M2C_FIELD(a0, s32 *, 0xA34));
    M2C_FIELD(a0, s32 *, 0xA34) = 0;
    return 0;
}

s32 func_000095E4(void *arg0) {
    s32 out = 0;

    func_00012568(M2C_FIELD(arg0, s32 *, 4), 2, &out);
    return out;
}

s32 func_0000B0FC(void *arg0, s32 arg1) {
    return (func_00017FD4(M2C_FIELD(arg0, s32 *, 4), arg1, 2) > 0) - 1;
}

struct Sd0B124 {
    u8 pad[4];
    const char *unk4;
    u8 pad8[0xA30];
    s32 unkA38;
    s32 unkA3C;
    s32 unkA40;
};

extern "C" s32 func_0000B124(Sd0B124 *o, s32 a, s32 b) {
    o->unkA3C = a;
    const char *n = o->unk4;
    o->unkA40 = b;
    s32 r = func_00013554(n, b);
    if (r > 0) {
        o->unkA38 = r;
        return 0;
    }
    return r;
}

s32 func_00009680(void *arg0) {
    s32 r;

    if ((r = func_00013B3C(M2C_FIELD(arg0, s32 *, 0xA38))) <= 0) {
        return 0x80101010;
    }
    r = func_00013630(M2C_FIELD(arg0, s32 *, 0xA38), M2C_FIELD(arg0, s32 *, 0xA3C), 0, 0);
    return (r < 0) ? r : 0;
}

s32 func_000096D8(void *arg0) {
    s32 r;

    if ((r = func_00013B3C(M2C_FIELD(arg0, s32 *, 0xA38))) <= 0) {
        return 0x80101011;
    }
    r = func_0001378C((SuRdr *) M2C_FIELD(arg0, s32 *, 0xA38), (void *) M2C_FIELD(arg0, s32 *, 0xA3C), 0, 0);
    return (r < 0) ? r : 0;
}
#endif
