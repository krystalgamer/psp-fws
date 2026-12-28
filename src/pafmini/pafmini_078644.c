/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "pafmini_decls.h"

s32 func_00078644(struct Unk_func_00078644_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_0004B8A0(temp_v0, arg1, arg2);
    }
    return var_v1;
}

#if FW_VERSION < 201
extern "C" s32 func_00078678(char *p);
extern "C" s32 func_00078678(char *p) {
    void *q = *(void **)(p + 0x1C);
    s32 r = -1;
    if (q) r = ((s32(*)(void *))func_0004B880)(q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_078644", func_00078678);
#endif

#if FW_VERSION <= 152
extern "C" s32 func_000786AC(struct Unk_func_000786AC_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_0004B9F0((struct PhSText_4B9F0 *) temp_v0, arg1, arg2);
    }
    return var_v1;
}
#else
s32 func_000786AC(struct Unk_func_000786AC_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_0004B9F0(temp_v0, arg1);
    }
    return var_v1;
}
#endif

s32 func_000786E0(struct Unk_func_000786E0_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_0004B99C(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_00078714(struct Unk_func_00078714_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_0004BB04(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}
