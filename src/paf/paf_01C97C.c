/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct Vec_1C97C {
    s32 *data;
    s32 count;
    s32 &back() { return *(data + count - 1); }
};

extern "C" void func_000277C8(void *, void *);
extern "C" void func_00027854(void *);

extern "C" s32 func_0001C97C(const PSJSContext &ctx, s32 *pc, s32 *depth, s32 *sp_base, s32 catch_pc, void *err) {
    char *impl = *(char **) &ctx;
    Vec_1C97C *stack = (Vec_1C97C *) (impl + 0x44);
    s32 diff = stack->count - *sp_base;
    while (diff > 0) {
        func_00027854(stack);
        diff--;
    }
    func_000277C8(stack, err);
    if (catch_pc >= 0 && *pc < catch_pc) {
        *pc = catch_pc;
        return 1;
    }
    if (*depth > 0) {
        Vec_1C97C *cs = (Vec_1C97C *) (*(char **) &ctx + 0x54);
        *pc = cs->back();
        (*depth)--;
        func_00027A24((struct Unk_func_00027A24_0 *) cs);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001C97C);
#endif

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F7AC);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001C1A8);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164DF0);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F5E4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016E724);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016DFA4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016A7CC);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00168CCC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164D44);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164E04);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164F40);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00164F70);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024248);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001BEE8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001CA78);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F890);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F8A4);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016F9E0);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FA10);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024B9C);
#endif

#if FW_VERSION == 100
extern "C" void func_00024E24();

void func_00024E24() {
    s32 *p = (s32 *)operator new(4);
    s32 s = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    *p = s;
    (*(s32 **)&D_001A4E30) = p;
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024E24);
#endif

#if FW_VERSION == 100
extern "C" void func_00024E74() {
    s32 *s = D_001A4E30;
    if (__builtin_expect(s != 0, 0)) {
        sceKernelDeleteSema(*s);
        ::operator delete((void *)(s));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024E74);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C97C", _Z9PSJS_ExecRK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_01C97C", _Z9PSJS_ExecRK11PSJSContextP9PSJSValue);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001BEE8(const PSJSContext *, s32, PSJSValue *, s32);
extern "C" void func_00027854(void *);

extern "C" s32 func_0001F474(int ctx_) {
    const PSJSContext &ctx = *(const PSJSContext *) ctx_;
    if (*(void **) &ctx == NULL) {
        return -4;
    }
    PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
    if (func_0001BEE8(&ctx, 0, &v, 0) == 0) {
        func_00027854(*(char **) &ctx + 0x44);
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001F474);
#endif

#if FW_VERSION == 100
extern "C" void *func_0001B870(void *, const PSJSContext *, int, PSJSValue *, const PSJSValue *, void *);
extern "C" void func_0001BACC(void *, void *);
extern "C" s32 func_0002D478(void *, const PSJSContext *, PSJSValue *, int, int, PSJSValue *, PSJSValue *);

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
            PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_001704F0)) ? obj : NULL;
            if (fobj != NULL) {
                s32 code = fobj->unk1C;
                void *env = func_0001B870(*(void **)&ctx, &ctx, argc, argv, &fn, fobj);
                s32 ok = func_0001BEE8(&ctx, (s32)env, &self, code);
                char *cimpl = *(char **)&ctx;
                PSJSStack_Exec *stk = (PSJSStack_Exec *)(cimpl + 0x44);
                *ret = stk->data[stk->count - 1];
                func_00027854(stk);
                func_0001BACC(*(void **)&ctx, env);
                if (ok) return 0;
                return -1;
            }
            PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_001702B8)) ? obj : NULL;
            if (nobj != NULL) {
                s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
                if (func_0002D478(nobj, &ctx, &self, mode, argc, argv, ret)) return 0;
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
        PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_001704F0)) ? obj : NULL;
        if (fobj != NULL) {
            s32 code = fobj->unk1C;
            void *env = func_0001B870(*(void **)&ctx, &ctx, argc, argv, &fn, fobj);
            s32 ok = func_0001BEE8(&ctx, (s32)env, &self, code);
            char *cimpl = *(char **)&ctx;
            PSJSStack_Exec *stk = (PSJSStack_Exec *)(cimpl + 0x44);
            *ret = stk->data[stk->count - 1];
            func_00027854(stk);
            func_0001BACC(*(void **)&ctx, env);
            if (ok) return 0;
            return -1;
        }
        PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_001702B8)) ? obj : NULL;
        if (nobj != NULL) {
            s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
            if (func_0002D478(nobj, &ctx, &self, mode, argc, argv, ret)) return 0;
            return -1;
        }
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "Scriptfunc exec error");
    return -4;
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
INCLUDE_ASM("nonmatchings/paf_01C97C", _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
void func_0001F524(void) {
    sceKernelWaitSema(*D_001A4E30, 1, NULL);
}
#endif

#if FW_VERSION < 151
void func_0001F8C4(void) {
    sceKernelWaitSema(*D_001A4E30, 1, NULL);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024B6C);
#endif

#if FW_VERSION == 282
void func_000254C0(void) {
    sceKernelWaitSema(*D_001A4E30, 1, NULL);
}
#endif

void func_000254EC(void) {
    sceKernelSignalSema((s32) *D_001A4E30, 1);
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024BC0);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024C94);
#endif

#if FW_VERSION < 200
s32 func_0001F918(void) {
    return 1;
}

s32 func_0001F920(void) {
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00025514);

INCLUDE_ASM("nonmatchings/paf_01C97C", func_000255E8);
#endif

#if FW_VERSION == 100
extern "C" PSJSValue func_00032134(const PSJSValue &, const PSJSContext &);
static inline bool is_nan_val(const PSJSValue &v) {
    PSJSValueImpl *p = *(PSJSValueImpl *const *)&v;
    return p != NULL && *(s32 *)((u8 *)p + 4) == 5;
}

extern "C" s32 func_000256E4(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        if (is_nan_val(func_00032134(argv[0], ctx))) {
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
INCLUDE_ASM("nonmatchings/paf_01C97C", func_000256E4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000257A4(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        PSJSValue num = func_00032134(argv[0], ctx);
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
INCLUDE_ASM("nonmatchings/paf_01C97C", func_000257A4);
#endif

#if FW_VERSION == 100
extern const float D_00126000;

extern "C" s32 func_00025874(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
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
            ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32)) func_00030334)(ctx, 5);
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
        ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32)) func_00030334)(ctx, 5);
    } else if (val == 0 && sign == -1) {
        ret = PSJSValueImpl::NewFromPool(ctx, D_00126000);
    } else {
        ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(ctx, (int) (val * sign));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00025874);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00025B20(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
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
            ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_00030334)(ctx, 6);
        } else {
            ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_00030334)(ctx, 7);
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
        ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_00030334)(ctx, 5);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00025B20);
#endif

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FAC8);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FAE4);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FAF0);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB04);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB1C);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB3C);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB54);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0016FB68);

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C97C", _ZN11PSJSContext14RegistStandardEv);

INCLUDE_ASM("nonmatchings/paf_01C97C", _ZN11PSJSContext21RegistExtensionVectorEv);
#else
#if FW_VERSION == 100
extern "C" {
extern u16 D_0016FAC8[];
extern u16 D_0016FAE4[];
extern u16 D_0016FAF0[];
extern u16 D_0016FB04[];
extern u16 D_0016FB1C[];
extern u16 D_0016FB3C[];
extern u16 D_0016FB54[];
extern u16 D_0016FB68[];
extern u8 D_0013779C[];
extern u8 D_0013786C[];
extern u8 D_0013789C[];
extern u8 D_001378DC[];
extern u8 D_00137920[];
extern u8 D_00137A50[];
extern u8 D_00137A80[];
extern u8 D_00137AE0[];
extern u8 D_00137B10[];
void func_00032428(PSJSValue *, const PSJSValue &);
void func_00029864(const PSJSContext &, PSJSValue &);
void func_00028EC0(const PSJSContext &, PSJSValue &);
void func_0002A344(const PSJSContext &, PSJSValue &);
void func_0001BBB4();
void scePaf_DBD69B7B();
void func_0002E264();
void func_00023024();
void func_0002FDD8();
void func_00031600();
void func_00025DC0();
void func_000295F8();
void func_00028C78();
void func_00028538();
void func_000285D4();
void func_00028670();
void func_0002870C();
void func_000287A8();
void func_00028844();
void func_000288E0();
}

struct CtxImpl_2013C {
    u8 pad00[0xB0];
    psjsname nProto;   /* 0xB0 */
    u8 padB4[0x0C];
    psjsname nMsg;     /* 0xC0 */
    psjsname nName;    /* 0xC4 */
    u8 padC8[0x08];
    PSJSValue protos[15]; /* 0xD0..0x108 */
};

extern "C" void func_0002013C(PSJSContext *ctx) {
    CtxImpl_2013C **cptr = (CtxImpl_2013C **)ctx;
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

    func_00032428(&(*cptr)->protos[0], PSJSValue((PSJSValueImpl *)NULL));
    func_00032428(&(*cptr)->protos[1], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[2], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[3], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[4], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[5], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[6], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[7], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[8], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[9], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[10], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[11], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[12], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[13], (*cptr)->protos[0]);
    func_00032428(&(*cptr)->protos[14], (*cptr)->protos[0]);

    ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[6], D_0013786C);  /* 0xE8 Boolean */
    ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[3], D_001378DC);  /* 0xDC Int */
    ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[4], D_0013789C);  /* 0xE0 Float */
    ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[0], D_00137A80);  /* 0xD0 Object */
    ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[7], D_0013779C);  /* 0xEC Array */
    ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[5], D_00137B10);  /* 0xE4 String */
    ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[1], D_00137AE0);  /* 0xD4 Function */
    ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[2], D_00137A50);  /* 0xD8 Error? */

    ctx->RegistGlobal("write", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_0001F918, 1));
    ctx->RegistGlobal("writeln", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_0001F920, 1));
    ctx->RegistGlobal("parseInt", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00025874, 2));
    ctx->RegistGlobal("parseFloat", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00025B20, 1));
    ctx->RegistGlobal("isNaN", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_000256E4, 1));
    ctx->RegistGlobal("isFinite", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_000257A4, 1));

    PSJSValueImpl *vObj_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_0002E264, 1);
    PSJSValue vObj(vObj_imp);
    ctx->RegistGlobal("Object", vObj_imp);
    vObj.SetAttr((*cptr)->nProto, (*cptr)->protos[0]);

    PSJSValueImpl *vArr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00023024, 1);
    PSJSValue vArr(vArr_imp);
    ctx->RegistGlobal("Array", vArr_imp);
    vArr.SetAttr((*cptr)->nProto, (*cptr)->protos[7]);

    PSJSValueImpl *vStr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_0002FDD8, 1);
    PSJSValue vStr(vStr_imp);
    ctx->RegistGlobal("String", vStr_imp);
    vStr.SetAttr((*cptr)->nProto, (*cptr)->protos[5]);

    PSJSValue vFromCC(((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00031600, 1));
    vStr.SetAttr(psjsname(*ctx, D_0016FAC8, 12), vFromCC);

    PSJSValueImpl *vBool_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00025DC0, 1);
    PSJSValue vBool(vBool_imp);
    ctx->RegistGlobal("Boolean", vBool_imp);
    vBool.SetAttr((*cptr)->nProto, (*cptr)->protos[6]);

    PSJSValueImpl *vInt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_000295F8, 1);
    PSJSValue vInt(vInt_imp);
    ctx->RegistGlobal("Int", vInt_imp);
    vInt.SetAttr((*cptr)->nProto, (*cptr)->protos[3]);
    func_00029864(*ctx, vInt);

    PSJSValueImpl *vFlt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00028C78, 1);
    PSJSValue vFlt(vFlt_imp);
    ctx->RegistGlobal("Float", vFlt_imp);
    vFlt.SetAttr((*cptr)->nProto, (*cptr)->protos[4]);
    func_00028EC0(*ctx, vFlt);

    PSJSValueImpl *vErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00028538, 1);
    PSJSValue vErr(vErr_imp);
    ctx->RegistGlobal("Error", vErr_imp);
    vErr.SetAttr((*cptr)->nProto, (*cptr)->protos[8]);
    (*cptr)->protos[8].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_0016FAE4))));
    (*cptr)->protos[8].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vEvalErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_000285D4, 1);
    PSJSValue vEvalErr(vEvalErr_imp);
    ctx->RegistGlobal("EvalError", vEvalErr_imp);
    vEvalErr.SetAttr((*cptr)->nProto, (*cptr)->protos[9]);
    (*cptr)->protos[9].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_0016FAF0))));
    (*cptr)->protos[9].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRangeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00028670, 1);
    PSJSValue vRangeErr(vRangeErr_imp);
    ctx->RegistGlobal("RangeError", vRangeErr_imp);
    vRangeErr.SetAttr((*cptr)->nProto, (*cptr)->protos[10]);
    (*cptr)->protos[10].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_0016FB04))));
    (*cptr)->protos[10].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRefErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_0002870C, 1);
    PSJSValue vRefErr(vRefErr_imp);
    ctx->RegistGlobal("ReferenceError", vRefErr_imp);
    vRefErr.SetAttr((*cptr)->nProto, (*cptr)->protos[11]);
    (*cptr)->protos[11].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_0016FB1C))));
    (*cptr)->protos[11].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vSynErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_000287A8, 1);
    PSJSValue vSynErr(vSynErr_imp);
    ctx->RegistGlobal("SyntaxError", vSynErr_imp);
    vSynErr.SetAttr((*cptr)->nProto, (*cptr)->protos[12]);
    (*cptr)->protos[12].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_0016FB3C))));
    (*cptr)->protos[12].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vTypeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_00028844, 1);
    PSJSValue vTypeErr(vTypeErr_imp);
    ctx->RegistGlobal("TypeError", vTypeErr_imp);
    vTypeErr.SetAttr((*cptr)->nProto, (*cptr)->protos[13]);
    (*cptr)->protos[13].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_0016FB54))));
    (*cptr)->protos[13].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vURIErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001BBB4)(*ctx, (void *)func_000288E0, 1);
    PSJSValue vURIErr(vURIErr_imp);
    ctx->RegistGlobal("URIError", vURIErr_imp);
    vURIErr.SetAttr((*cptr)->nProto, (*cptr)->protos[14]);
    (*cptr)->protos[14].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_0016FB68))));
    (*cptr)->protos[14].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vMath_imp = PSJS_BuildValueImpl_Object(*ctx);
    PSJSValue vMath(vMath_imp);
    if (ctx->RegistGlobal("Math", vMath_imp)) {
        ((void (*)(PSJSContext *, PSJSValue &, const void *))scePaf_DBD69B7B)(ctx, vMath, D_00137920);
        func_0002A344(*ctx, vMath);
    }

    ctx->RegistGlobal("undefined", PSJSValueImpl::NewFromPool(*ctx));
    ctx->RegistGlobal("NaN", ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_00030334)(*ctx, 5));
    ctx->RegistGlobal("Infinity", ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_00030334)(*ctx, 6));
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0002013C);
#endif
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00125FF8);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00125FFC);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126000);
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", _ZN14PSJSValueArrayD1Ev);

void func_000272A0(struct Unk_func_000272A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_01C97C", func_000272B0);

void func_00027324(struct Unk_func_00027324_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00027334);

void func_000273A8(struct Unk_func_000273A8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/paf_01C97C", func_000273B8);
#endif
