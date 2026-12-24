/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct V212 { void *a; s32 b; };
extern "C" void func_000212DC(V212 *);
struct CtxImpl_1A7E4;
struct ScriptFunc_1A7E4;
extern "C" s32 func_0001A7E4(CtxImpl_1A7E4 *, const PSJSContext &, int, PSJSValue *, const PSJSValue &, ScriptFunc_1A7E4 *);
extern "C" void func_0001AA40(u8 *, s32);
extern "C" void func_0001B4D0(PSJSContext const &, int, u8);
extern "C" void scePaf_DBD69B7B(const void *, void *, const void *);
#if FW_VERSION == 100
struct Vec_1B708 {
    s32 *data;
    s32 count;
    s32 &back() { return *(data + count - 1); }
};

extern "C" void func_00021250(struct V_1250 *, struct R_1250 **);
extern "C" void func_000214B0(struct PSJSVec *);

extern "C" s32 func_0001B708(const PSJSContext &ctx, s32 *pc, s32 *depth, s32 *sp_base, s32 catch_pc, void *err) {
    char *impl = *(char **) &ctx;
    Vec_1B708 *stack = (Vec_1B708 *) (impl + 0x44);
    s32 diff = stack->count - *sp_base;
    while (diff > 0) {
        func_000212DC((V212 *) stack);
        diff--;
    }
    func_00021250((struct V_1250 *)stack, (struct R_1250 **)err);
    if (catch_pc >= 0 && *pc < catch_pc) {
        *pc = catch_pc;
        return 1;
    }
    if (*depth > 0) {
        Vec_1B708 *cs = (Vec_1B708 *) (*(char **) &ctx + 0x54);
        *pc = cs->back();
        (*depth)--;
        func_000214B0((struct PSJSVec *)cs);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001B708);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE2FC);

INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001B804);

extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);

extern "C" void func_0001ECFC() {
    s32 *p = (s32 *) operator new(4);
    *p = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    D_0010F1B8 = p;
}

extern "C" void func_0001ED4C() {
    s32 *s = D_0010F1B8;
    if (__builtin_expect(s != 0, 0)) {
        sceKernelDeleteSema(*s);
        ::operator delete((void *)(s));
    }
}

#if FW_VERSION == 100
extern "C" s32 func_0001B804(const PSJSContext *, s32, PSJSValue *, s32);

extern "C" s32 func_0001ED90(int ctx_) {
    const PSJSContext &ctx = *(const PSJSContext *) ctx_;
    if (*(void **) &ctx == NULL) {
        return -4;
    }
    PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
    if (func_0001B804(&ctx, 0, &v, 0) == 0) {
        func_000212DC((V212 *) (*(char **) &ctx + 0x44));
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001ED90);
#endif

#if FW_VERSION == 100
struct PSJSNativeObj;
extern "C" s32 func_0002A834(PSJSNativeObj *self, const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret);

struct PSJSObjV_Exec {
    void **vtable;
    u8 pad[0x18];
    s32 unk1C;
    s32 IsKindOf(void *rtti) {
        typedef s32 (*Fn)(void *, void *);
        return ((Fn)vtable[3])(this, rtti);
    }
};

struct PSJSStack_Exec {
    PSJSValue *data;
    s32 count;
};

int PSJS_ExecFunc(const PSJSContext &ctx, const PSJSValue &fn, PSJSValue &self, int argc, PSJSValue *argv, PSJSValue *ret) {
    if (*(void **)&ctx != NULL) {
        int rc = -4;
        if (fn.impl != NULL && fn.impl->type == 9) {
            PSJSObjV_Exec *obj = (PSJSObjV_Exec *)fn.impl->obj;
            PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_000FEF60)) ? obj : NULL;
            if (fobj != NULL) {
                s32 code = fobj->unk1C;
                s32 env = func_0001A7E4(*(CtxImpl_1A7E4 **)&ctx, ctx, argc, argv, fn, (ScriptFunc_1A7E4 *)fobj);
                s32 ok = func_0001B804(&ctx, env, &self, code);
                char *cimpl = *(char **)&ctx;
                PSJSStack_Exec *stk = (PSJSStack_Exec *)(cimpl + 0x44);
                *ret = stk->data[stk->count - 1];
                func_000212DC((V212 *)stk);
                func_0001AA40(*(u8 **)&ctx, env);
                if (ok) return 0;
                return -1;
            }
            PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_000FEDB8)) ? obj : NULL;
            if (nobj != NULL) {
                s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
                if (func_0002A834((PSJSNativeObj *)nobj, ctx, (s32)&self, mode, argc, (s32)argv, *ret)) return 0;
                return -1;
            }
            *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function exec error(illegal function value)");
        }
        return rc;
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function exec error(illegal context)");
    return -4;
}

int PSJS_InternalExecFunc(const PSJSContext &ctx, const PSJSValue &fn, PSJSValue &self, int argc, PSJSValue *argv, PSJSValue *ret) {
    if (*(void **)&ctx != NULL && fn.impl != NULL && fn.impl->type == 9) {
        PSJSObjV_Exec *obj = (PSJSObjV_Exec *)fn.impl->obj;
        PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_000FEF60)) ? obj : NULL;
        if (fobj != NULL) {
            s32 code = fobj->unk1C;
            s32 env = func_0001A7E4(*(CtxImpl_1A7E4 **)&ctx, ctx, argc, argv, fn, (ScriptFunc_1A7E4 *)fobj);
            s32 ok = func_0001B804(&ctx, env, &self, code);
            char *cimpl = *(char **)&ctx;
            PSJSStack_Exec *stk = (PSJSStack_Exec *)(cimpl + 0x44);
            *ret = stk->data[stk->count - 1];
            func_000212DC((V212 *)stk);
            func_0001AA40(*(u8 **)&ctx, env);
            if (ok) return 0;
            return -1;
        }
        PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_000FEDB8)) ? obj : NULL;
        if (nobj != NULL) {
            s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
            if (func_0002A834((PSJSNativeObj *)nobj, ctx, (s32)&self, mode, argc, (s32)argv, *ret)) return 0;
            return -1;
        }
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "Scriptfunc exec error");
    return -4;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
#endif

extern "C" void func_0001F1E0(void);
extern "C" void func_0001F1E0(void) { sceKernelWaitSema(*D_0010F1B8, 1, 0); }

void func_0001F20C(void) {
    sceKernelSignalSema(*D_0010F1B8, 1);
}

s32 func_0001F234(void) {
    return 1;
}

s32 func_0001F23C(void) {
    return 1;
}

#if FW_VERSION == 100
extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
static inline bool is_nan_val(const PSJSValue &v) {
    PSJSValueImpl *p = *(PSJSValueImpl *const *)&v;
    return p != NULL && *(s32 *)((u8 *)p + 4) == 5;
}
extern "C" s32 func_0001F244(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        if (is_nan_val(func_00031A50(argv[0], ctx))) {
            ret = PSJSValueImpl::NewFromPool(ctx, true);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        }
        return 1;
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "isNaN()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001F244);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001F304(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        PSJSValue num = func_00031A50(argv[0], ctx);
        PSJSValueImpl *p = *(PSJSValueImpl **)&num;
        if (p != NULL && *(s32 *)((u8 *)p + 4) == 5) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else if (p != NULL && *(s32 *)((u8 *)p + 4) == 6) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else if (p != NULL && *(s32 *)((u8 *)p + 4) == 7) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, true);
        }
        return 1;
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "isFinite()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001F304);
#endif

#if FW_VERSION == 100
extern const float D_000FE710;
extern "C" s32 func_0001F3D4(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc <= 0) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "parseInt()");
        return 0;
    }
    s32 radix = 10;
    if (argc >= 2) {
        radix = argv[1].ToInt32();
        if (radix == 0) {
            radix = 10;
        } else if (radix < 2 || radix > 36) {
            ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32)) func_0002FC50)(ctx, 5);
            return 1;
        }
    }
    psjsstring s = argv[0].ToString();
    const u16 *p = s.c_str();
    s32 hasDigit = 0;
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    s32 sign = (*p == '-') ? -1 : 1;
    if (*p == '+' || *p == '-') {
        p++;
    }
    s32 val = 0;
    if (*p == '0') {
        p++;
        if (*p == 'x' || *p == 'X') {
            p++;
            radix = 16;
        } else {
            radix = 8;
            hasDigit = 1;
        }
    }
    for (; *p != 0; p++) {
        s32 d;
        if (*p >= '0' && *p <= '9') {
            d = *p - '0';
        } else if (*p >= 'a' && *p <= 'z') {
            d = *p - 'a' + 10;
        } else if (*p >= 'A' && *p <= 'Z') {
            d = *p - 'A' + 10;
        } else {
            break;
        }
        if (d >= radix) {
            break;
        }
        val = val * radix + d;
        hasDigit = 1;
    }
    if (hasDigit == 0) {
        ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32)) func_0002FC50)(ctx, 5);
    } else if (val == 0 && sign == -1) {
        ret = PSJSValueImpl::NewFromPool(ctx, D_000FE710);
    } else {
        ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(ctx, (int) (val * sign));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001F3D4);
#endif

extern "C" s32 func_0001F67C(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc <= 0) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "parseFloat()");
        return 0;
    }
    psjsstring s = argv[0].ToString();
    const u16 *p = s.c_str();
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    s32 sign = (*p == '-') ? -1 : 1;
    if (*p == '+' || *p == '-') {
        p++;
    }
    if (p[0] == 'I' && p[1] == 'n' && p[2] == 'f' && p[3] == 'i' && p[4] == 'n' && p[5] == 'i' && p[6] == 't' && p[7] == 'y') {
        if (sign >= 0) {
            ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_0002FC50)(ctx, 6);
        } else {
            ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_0002FC50)(ctx, 7);
        }
        return 1;
    }
    s32 hasDigit = 0;
    float val = 0.0f;
    while ((u16)(*p - '0') < 10) {
        val = val * 10.0f + (float)(*p - '0');
        p++;
        hasDigit = 1;
    }
    if (*p == '.') {
        p++;
    }
    s32 frac = 0;
    while ((u16)(*p - '0') < 10) {
        val = val * 10.0f + (float)(*p - '0');
        p++;
        frac++;
        hasDigit = 1;
    }
    val *= (float)sign;
    if (*p == 'E' || *p == 'e') {
        p++;
        sign = (*p == '-') ? -1 : 1;
        if (*p == '+' || *p == '-') {
            p++;
        }
        s32 expVal = 0;
        while ((u16)(*p - '0') < 10) {
            expVal = expVal * 10 + (*p - '0');
            p++;
        }
        if (sign >= 0) {
            while (expVal-- > 0) {
                frac--;
            }
        } else {
            while (expVal-- > 0) {
                frac++;
            }
        }
    }
    if (frac > 0) {
        float scale = 1.0f;
        while (frac > 0) {
            scale *= 10.0f;
            frac--;
        }
        val /= scale;
    } else if (frac < 0) {
        float scale = 1.0f;
        while (frac < 0) {
            scale *= 10.0f;
            frac++;
        }
        val *= scale;
    }
    if (hasDigit) {
        ret = PSJSValueImpl::NewFromPool(ctx, val);
    } else {
        ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_0002FC50)(ctx, 5);
    }
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE574);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE590);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE59C);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5B0);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5C8);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE5E8);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE600);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE614);

#if FW_VERSION == 100
struct Val_22940;
extern "C" {
extern u16 D_000FE574[];
extern u16 D_000FE590[];
extern u16 D_000FE59C[];
extern u16 D_000FE5B0[];
extern u16 D_000FE5C8[];
extern u16 D_000FE5E8[];
extern u16 D_000FE600[];
extern u16 D_000FE614[];
extern PSJSAPIEntry D_0010DC6C[];
extern PSJSAPIEntry D_0010DD3C[];
extern PSJSAPIEntry D_0010DD6C[];
extern PSJSAPIEntry D_0010DDAC[];
extern PSJSAPIEntry D_0010DDF0[];
extern PSJSAPIEntry D_0010DF20[];
extern PSJSAPIEntry D_0010DF50[];
extern PSJSAPIEntry D_0010DFB0[];
extern PSJSAPIEntry D_0010DFE0[];
void func_00031D44(PSJSValue *, const PSJSValue &);
void func_00026E08(const PSJSContext &, PSJSValue &);
void func_00026464(const PSJSContext &, PSJSValue &);
void func_00027758(const PSJSContext &, PSJSValue &);
s32 func_0002B5FC(const PSJSContext &, void *, int, int, PSJSValue *, PSJSValue *);
s32 func_00022940(void *, void *, s32, s32, Val_22940 *, void *);
void func_0002D044();
void func_0002E8A0();
s32 func_000256DC(const PSJSContext &, void *, s32, s32, PSJSValue *, PSJSValue *);
int func_00026B9C(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
int func_0002621C(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
int func_00025ADC(void *, int, int, int, void *, void *);
int func_00025B78(void *, int, int, int, void *, void *);
int func_00025C14(void *, int, int, int, void *, void *);
int func_00025CB0(void *, int, int, int, void *, void *);
int func_00025D4C(void *, int, int, int, void *, void *);
int func_00025DE8(void *, int, int, int, void *, void *);
int func_00025E84(void *, int, int, int, void *, void *);
}

struct CtxImpl_1FA58 {
    u8 pad00[0xB0];
    psjsname nProto;   /* 0xB0 */
    u8 padB4[0x0C];
    psjsname nMsg;     /* 0xC0 */
    psjsname nName;    /* 0xC4 */
    u8 padC8[0x08];
    PSJSValue protos[15]; /* 0xD0..0x108 */
};

extern "C" void func_0001FA58(PSJSContext *ctx) {
    CtxImpl_1FA58 **cptr = (CtxImpl_1FA58 **)ctx;
    (*cptr)->protos[0] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[1] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[2] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[3] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[4] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[5] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[6] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[7] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[8] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[9] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[10] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[11] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[12] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[13] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[14] = PSJS_BuildValueImpl_Object(*ctx);

    func_00031D44(&(*cptr)->protos[0], PSJSValue((PSJSValueImpl *)NULL));
    func_00031D44(&(*cptr)->protos[1], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[2], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[3], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[4], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[5], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[6], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[7], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[8], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[9], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[10], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[11], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[12], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[13], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[14], (*cptr)->protos[0]);

    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[6], D_0010DD3C);  /* 0xE8 Boolean */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[3], D_0010DDAC);  /* 0xDC Int */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[4], D_0010DD6C);  /* 0xE0 Float */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[0], D_0010DF50);  /* 0xD0 Object */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[7], D_0010DC6C);  /* 0xEC Array */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[5], D_0010DFE0);  /* 0xE4 String */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[1], D_0010DFB0);  /* 0xD4 Function */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[2], D_0010DF20);  /* 0xD8 Error? */

    ctx->RegistGlobal("write", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F234, 1));
    ctx->RegistGlobal("writeln", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F23C, 1));
    ctx->RegistGlobal("parseInt", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F3D4, 2));
    ctx->RegistGlobal("parseFloat", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F67C, 1));
    ctx->RegistGlobal("isNaN", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F244, 1));
    ctx->RegistGlobal("isFinite", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F304, 1));

    PSJSValueImpl *vObj_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002B5FC, 1);
    PSJSValue vObj(vObj_imp);
    ctx->RegistGlobal("Object", vObj_imp);
    vObj.SetAttr((*cptr)->nProto, (*cptr)->protos[0]);

    PSJSValueImpl *vArr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00022940, 1);
    PSJSValue vArr(vArr_imp);
    ctx->RegistGlobal("Array", vArr_imp);
    vArr.SetAttr((*cptr)->nProto, (*cptr)->protos[7]);

    PSJSValueImpl *vStr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002D044, 1);
    PSJSValue vStr(vStr_imp);
    ctx->RegistGlobal("String", vStr_imp);
    vStr.SetAttr((*cptr)->nProto, (*cptr)->protos[5]);

    PSJSValue vFromCC(((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002E8A0, 1));
    vStr.SetAttr(psjsname(*ctx, D_000FE574, 12), vFromCC);

    PSJSValueImpl *vBool_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_000256DC, 1);
    PSJSValue vBool(vBool_imp);
    ctx->RegistGlobal("Boolean", vBool_imp);
    vBool.SetAttr((*cptr)->nProto, (*cptr)->protos[6]);

    PSJSValueImpl *vInt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00026B9C, 1);
    PSJSValue vInt(vInt_imp);
    ctx->RegistGlobal("Int", vInt_imp);
    vInt.SetAttr((*cptr)->nProto, (*cptr)->protos[3]);
    func_00026E08(*ctx, vInt);

    PSJSValueImpl *vFlt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002621C, 1);
    PSJSValue vFlt(vFlt_imp);
    ctx->RegistGlobal("Float", vFlt_imp);
    vFlt.SetAttr((*cptr)->nProto, (*cptr)->protos[4]);
    func_00026464(*ctx, vFlt);

    PSJSValueImpl *vErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025ADC, 1);
    PSJSValue vErr(vErr_imp);
    ctx->RegistGlobal("Error", vErr_imp);
    vErr.SetAttr((*cptr)->nProto, (*cptr)->protos[8]);
    (*cptr)->protos[8].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE590))));
    (*cptr)->protos[8].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vEvalErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025B78, 1);
    PSJSValue vEvalErr(vEvalErr_imp);
    ctx->RegistGlobal("EvalError", vEvalErr_imp);
    vEvalErr.SetAttr((*cptr)->nProto, (*cptr)->protos[9]);
    (*cptr)->protos[9].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE59C))));
    (*cptr)->protos[9].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRangeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025C14, 1);
    PSJSValue vRangeErr(vRangeErr_imp);
    ctx->RegistGlobal("RangeError", vRangeErr_imp);
    vRangeErr.SetAttr((*cptr)->nProto, (*cptr)->protos[10]);
    (*cptr)->protos[10].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5B0))));
    (*cptr)->protos[10].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRefErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025CB0, 1);
    PSJSValue vRefErr(vRefErr_imp);
    ctx->RegistGlobal("ReferenceError", vRefErr_imp);
    vRefErr.SetAttr((*cptr)->nProto, (*cptr)->protos[11]);
    (*cptr)->protos[11].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5C8))));
    (*cptr)->protos[11].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vSynErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025D4C, 1);
    PSJSValue vSynErr(vSynErr_imp);
    ctx->RegistGlobal("SyntaxError", vSynErr_imp);
    vSynErr.SetAttr((*cptr)->nProto, (*cptr)->protos[12]);
    (*cptr)->protos[12].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5E8))));
    (*cptr)->protos[12].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vTypeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025DE8, 1);
    PSJSValue vTypeErr(vTypeErr_imp);
    ctx->RegistGlobal("TypeError", vTypeErr_imp);
    vTypeErr.SetAttr((*cptr)->nProto, (*cptr)->protos[13]);
    (*cptr)->protos[13].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE600))));
    (*cptr)->protos[13].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vURIErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025E84, 1);
    PSJSValue vURIErr(vURIErr_imp);
    ctx->RegistGlobal("URIError", vURIErr_imp);
    vURIErr.SetAttr((*cptr)->nProto, (*cptr)->protos[14]);
    (*cptr)->protos[14].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE614))));
    (*cptr)->protos[14].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vMath_imp = PSJS_BuildValueImpl_Object(*ctx);
    PSJSValue vMath(vMath_imp);
    if (ctx->RegistGlobal("Math", vMath_imp)) {
        ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, vMath, D_0010DDF0);
        func_00027758(*ctx, vMath);
    }

    ctx->RegistGlobal("undefined", PSJSValueImpl::NewFromPool(*ctx));
    ctx->RegistGlobal("NaN", ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_0002FC50)(*ctx, 5));
    ctx->RegistGlobal("Infinity", ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_0002FC50)(*ctx, 6));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_01B708", func_0001FA58);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE708);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE70C);

INCLUDE_RODATA("nonmatchings/pafmini_100_01B708", D_000FE710);


#endif
