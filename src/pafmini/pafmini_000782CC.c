/* compiler[100]: 1.5.1 */
/* cflags: -Os */
/* lang: c++ */
#define PAFMINI_00049D40_OWN
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION <= 152
extern "C" {
int func_00049D40(void *, int, int);
int func_00049DA4(void *, int, int);
int func_00049E08(void *, int, int);
int func_00049EAC(void *, int, int);
}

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

s32 func_00078300(struct Unk_func_00078300_0 *arg0, int arg1, int arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_00049D40((void *) temp_v0, arg1, arg2);
    }
    return var_v1;
}

s32 func_00078334(struct Unk_func_00078334_0 *arg0, int arg1, int arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_00049DA4((void *) temp_v0, arg1, arg2);
    }
    return var_v1;
}

s32 func_00078368(struct Unk_func_00078368_0 *arg0, int arg1, int arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_00049E08((void *) temp_v0, arg1, arg2);
    }
    return var_v1;
}

s32 func_0007839C(struct Unk_func_0007839C_0 *arg0, int arg1, int arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_00049EAC((void *) temp_v0, arg1, arg2);
    }
    return var_v1;
}
#endif
