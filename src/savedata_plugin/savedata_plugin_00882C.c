/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_0000882C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_000223B4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_000223C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_000223D8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_000223E8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00022420);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00022434);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00882C", D_00020F9C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00009E30);

s32 func_00009F20(s32 arg0, void *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg2 == 0x80101003) {
        func_0000D850(M2C_FIELD(arg1, s32 *, 0x2C));
        func_0000E180(arg0, (s32) arg1, 0);
        func_00009E30((s32) arg1, 1);
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00009FA8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00008C80);

INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00008E44);

INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_000091A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_0000932C);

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

#if FW_VERSION == 100
s32 func_00009680(void *arg0) {
    s32 r;

    if ((r = func_00013B3C(M2C_FIELD(arg0, s32 *, 0xA38))) <= 0) {
        return 0x80101010;
    }
    r = func_00013630(M2C_FIELD(arg0, s32 *, 0xA38), M2C_FIELD(arg0, s32 *, 0xA3C), 0, 0);
    return (r < 0) ? r : 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_00009680);
#endif

#if FW_VERSION == 100
s32 func_000096D8(void *arg0) {
    s32 r;

    if ((r = func_00013B3C(M2C_FIELD(arg0, s32 *, 0xA38))) <= 0) {
        return 0x80101011;
    }
    r = func_0001378C((SuRdr *) M2C_FIELD(arg0, s32 *, 0xA38), (void *) M2C_FIELD(arg0, s32 *, 0xA3C), 0, 0);
    return (r < 0) ? r : 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00882C", func_000096D8);
#endif
#endif
