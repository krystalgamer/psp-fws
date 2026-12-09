/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" PSJSValue func_00031F70(const PSJSValue *, const PSJSContext &);
extern "C" s32 func_0002D478(PSJSObject *, const PSJSContext &, int, int, int, int, PSJSValue &);

extern "C" int func_0002D660(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    PSJSObject *o = self.GetObject();
    PSJSObject *nf = (o && o->IsSubClass((const unsigned short *)&D_001702B8)) ? o : 0;
    if (nf != 0) {
        int n = 0;
        PSJSValue *args = 0;
        PSJSValue thisVal;
        thisVal.impl = 0;
        int mode;
        if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
            thisVal = func_00031F70(&argv[0], ctx);
            mode = 2;
        } else {
            thisVal = PSJSValueImpl::NewFromPool(ctx);
            mode = 1;
        }
        if (argc >= 2) {
            n = argc - 1;
            args = &argv[1];
        }
        return func_0002D478(nf, ctx, (int)&thisVal, mode, n, (int)args, ret);
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.call()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_02B0F8", func_0002D660);
#endif

INCLUDE_ASM("nonmatchings/paf_02B0F8", func_0002D810);

