/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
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
        _ZdlPv(s);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00024E74);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_01C97C", _Z9PSJS_ExecRK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_01C97C", _Z9PSJS_ExecRK11PSJSContextP9PSJSValue);
#else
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
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0001F474);
#endif
#endif

INCLUDE_ASM("nonmatchings/paf_01C97C", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);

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

INCLUDE_ASM("nonmatchings/paf_01C97C", func_00025B20);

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
INCLUDE_ASM("nonmatchings/paf_01C97C", func_0002013C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00125FF8);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00125FFC);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126000);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126004);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126008);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_0012600C);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126028);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00170F78);

INCLUDE_RODATA("nonmatchings/paf_01C97C", D_00126064);
#endif

#if FW_VERSION == 100
struct SI_ayD1Ev;
struct Arr_ayD1Ev { SI_ayD1Ev **p; s32 n; };
extern "C" void fn_ayD1Ev(Arr_ayD1Ev *a) __asm__("_ZN14PSJSValueArrayD1Ev");
extern "C" void fn_ayD1Ev(Arr_ayD1Ev *a) {
    SI_ayD1Ev **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_ayD1Ev *s = *(SI_ayD1Ev **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((PSJSValueImpl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", _ZN14PSJSValueArrayD1Ev);
#endif

void func_000272A0(struct Unk_func_000272A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct SI_020D38;
struct Arr_020D38 { SI_020D38 **p; s32 n; };
extern "C" void func_000272B0(Arr_020D38 *a);
extern "C" void func_000272B0(Arr_020D38 *a) {
    SI_020D38 **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020D38 *s = *(SI_020D38 **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((psjsstring_impl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_000272B0);
#endif

void func_00027324(struct Unk_func_00027324_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct SI_020DBC;
struct Arr_020DBC { SI_020DBC **p; s32 n; };
extern "C" void func_00027334(Arr_020DBC *a);
extern "C" void func_00027334(Arr_020DBC *a) {
    SI_020DBC **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020DBC *s = *(SI_020DBC **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((psjsname_impl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_00027334);
#endif

void func_000273A8(struct Unk_func_000273A8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

#if FW_VERSION == 100
struct SI_020E40;
struct E_020E40 { s32 a; SI_020E40 *s; }; struct Arr_020E40 { E_020E40 *p; s32 n; };
extern "C" void fn_020E40(Arr_020E40 *a) __asm__("func_000273B8");
extern "C" void fn_020E40(Arr_020E40 *a) {
    E_020E40 *p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 8;
        if (i >= 0) {
            do {
                SI_020E40 *s = ((E_020E40 *)((u8 *)p + o))->s;
                i--;
                if (__builtin_expect(s != 0, 0)) { ((PSJSValueImpl *)(s))->DecRef(); p = a->p; }
                o = i * 8;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_01C97C", func_000273B8);
#endif
