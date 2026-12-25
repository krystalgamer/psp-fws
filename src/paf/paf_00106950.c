/* compiler[100]: 1.5.1 */
/* cflags: -Os */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 func_00106950(struct Unk_func_00106950_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000CED9C(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_00106984(struct Unk_func_00106984_0 *arg0, int arg1, int arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000CE480((void *) temp_v0, arg1, arg2);
    }
    return var_v1;
}

s32 func_001069B8(struct Unk_func_001069B8_0 *arg0, int arg1, int arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000CE4E4((void *) temp_v0, arg1, arg2);
    }
    return var_v1;
}

s32 func_001069EC(struct Unk_func_001069EC_0 *arg0, int arg1, int arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000CE548((void *) temp_v0, arg1, arg2);
    }
    return var_v1;
}

s32 func_00106A20(struct Unk_func_00106A20_0 *arg0, int arg1, int arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000CE5EC((void *) temp_v0, arg1, arg2);
    }
    return var_v1;
}
#endif
