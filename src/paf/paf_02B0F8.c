/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" PSJSValue func_00031F70(const PSJSValue *, const PSJSContext &);
extern "C" s32 func_0002D478(PSJSObject *, const PSJSContext &, int, int, int, int, PSJSValue &);
#endif

#if FW_VERSION < 200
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

#if FW_VERSION == 100
struct PSJSValInit_2d810 : PSJSValue {
    PSJSValInit_2d810() { impl = 0; }
};

extern "C" int func_000324B4(const PSJSValue *, const unsigned short *);
extern "C" int func_000351A0(const PSJSValue *, const PSJSContext &, int, PSJSValue *);
#endif

#if FW_VERSION < 200
extern "C" int func_0002D810(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int res = 1;
    PSJSObject *o = self.GetObject();
    PSJSObject *nf = (o && o->IsSubClass((const unsigned short *)&D_001702B8)) ? o : 0;
    if (nf != 0) {
        int n = 0;
        PSJSValInit_2d810 *args = 0;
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
            if (func_000324B4(&argv[1], (const unsigned short *)&D_00170F78) || argv[1].IsClass((const unsigned short *)&D_0012600C)) {
                PSJSValue lenVal;
                lenVal.impl = 0;
                argv[1].GetAttr(ctx, *(const psjsname *)(*(const char **)&ctx + 0xB4), &lenVal);
                n = lenVal.ToInt32();
                args = new PSJSValInit_2d810[n];
                if (args != 0) {
                    for (int i = 0; i < n; i++) {
                        func_000351A0(&argv[1], ctx, i, &args[i]);
                    }
                } else {
                    res = 0;
                }
            } else if (argv[1].impl != 0 && argv[1].impl->type != 1 && argv[1].impl->type != 0) {
                res = 0;
                ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.apply()");
            }
        }
        if (res) {
            res = func_0002D478(nf, ctx, (int)&thisVal, mode, n, (int)args, ret);
            if (args != 0) {
                delete[] args;
            }
        }
    } else {
        res = 0;
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.apply()");
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/paf_02B0F8", func_0002D810);
#endif
