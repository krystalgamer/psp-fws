/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

s32 func_00106CC8(struct Unk_func_00106CC8_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000CFFE0(temp_v0, arg1, arg2);
    }
    return var_v1;
}

#if FW_VERSION == 100
s32 func_00106CFC(u8 *p) { s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = ((s32(*)(s32))func_000CFFC0)(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106CC8", func_00106CFC);
#endif

#if FW_VERSION <= 152
extern "C" s32 func_00106D30(struct Unk_func_00106D30_0 *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000D0130((struct PhSText_D0130 *) temp_v0, arg1, arg2);
    }
    return var_v1;
}
#else
s32 func_00106D30(struct Unk_func_00106D30_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000D0130(temp_v0, arg1);
    }
    return var_v1;
}
#endif

s32 func_00106D64(struct Unk_func_00106D64_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000D00DC(temp_v0, arg1);
    }
    return var_v1;
}

s32 func_00106D98(struct Unk_func_00106D98_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk1C;
    if (temp_v0 != 0) {
        var_v1 = func_000D0244(temp_v0, arg1, arg2, arg3);
    }
    return var_v1;
}
