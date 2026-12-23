/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
Class_00170380::Class_00170380(PSJSContext const &c, s32 v, u8 f) : PSJSObject(c), unk1C(v), unk20(f) {
    proto = *(PSJSValue *)(*(char **)&c + 0xD8);
}

INCLUDE_RODATA("nonmatchings/paf_02D288", D_001702B4);

INCLUDE_RODATA("nonmatchings/paf_02D288", D_001702B8);

#if FW_VERSION == 100
struct PSJSNativeObj {
    u8 pad0[0x1C];
    s32 (*fn)(const PSJSContext &, s32, s32, s32, s32, PSJSValue &);
    s32 Call(const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret);
};
s32 PSJSNativeObj::Call(const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret) {
    if (this->fn != NULL) {
        u8 *impl = *(u8 *const *)&ctx;
        s32 depth = *(s32 *)(impl + 0xA4) + 1;
        *(s32 *)(impl + 0xA4) = depth;
        if (depth <= 0x80) {
            s32 r = this->fn(ctx, a2, a3, a4, a5, ret);
            --(*(s32 *)(*(u8 *const *)&ctx + 0xA4));
            return r;
        }
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function call nesting reached to limit.");
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02D288", func_0002D478);
#endif

s32 func_0002D524(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001702B8;
}

s32 func_0002D538(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001702B8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002D56C(void) {
    return &D_001702B8;
}
#endif
