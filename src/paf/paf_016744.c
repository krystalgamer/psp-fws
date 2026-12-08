/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

INCLUDE_ASM("nonmatchings/paf_016744", func_00016744);

INCLUDE_ASM("nonmatchings/paf_016744", func_0001697C);

INCLUDE_ASM("nonmatchings/paf_016744", func_00016F5C);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", func_00017270);
#else
void func_00017270(struct Unk_func_00017270_0 *arg0, struct Unk_func_00017270_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000173DC), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}
#endif

#if FW_VERSION < 200
void func_000172BC(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000174D4), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000172BC);
#endif

#if FW_VERSION < 200
void func_000172EC(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000175CC), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000172EC);
#endif

#if FW_VERSION < 200
void func_0001731C(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000176C4), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001731C);
#endif

#if FW_VERSION < 200
void func_0001734C(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000177BC), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001734C);
#endif

#if FW_VERSION < 200
void func_0001737C(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000178B4), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001737C);
#endif

#if FW_VERSION < 200
void func_000173AC(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000179AC), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000173AC);
#endif

#if FW_VERSION == 100
extern "C" void fn_173DC(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000173DC");
extern "C" void fn_173DC(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000173DC);
#endif

#if FW_VERSION == 100
extern "C" void fn_174D4(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000174D4");
extern "C" void fn_174D4(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000174D4);
#endif

#if FW_VERSION == 100
extern "C" void fn_175CC(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000175CC");
extern "C" void fn_175CC(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x30), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000175CC);
#endif

#if FW_VERSION == 100
extern "C" void fn_176C4(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000176C4");
extern "C" void fn_176C4(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x34), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000176C4);
#endif

#if FW_VERSION == 100
extern "C" void fn_177BC(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000177BC");
extern "C" void fn_177BC(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x38), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000177BC);
#endif

#if FW_VERSION == 100
extern "C" void fn_178B4(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000178B4");
extern "C" void fn_178B4(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x3C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000178B4);
#endif

#if FW_VERSION == 100
extern "C" void fn_179AC(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000179AC");
extern "C" void fn_179AC(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x40), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000179AC);
#endif

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F328);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F340);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F358);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F380);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F3B8);

#if FW_VERSION == 100
#endif

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F3E8);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F3F8);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F404);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F410);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F41C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F42C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F43C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F44C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F45C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F470);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F484);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F498);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4A8);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4BC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4CC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4DC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F4EC);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F500);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F514);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F528);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F538);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F548);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F55C);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F570);

INCLUDE_RODATA("nonmatchings/paf_016744", D_0016F588);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017AA4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017BD4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017D14);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017E48);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017F74);

INCLUDE_ASM("nonmatchings/paf_016744", func_000180C4);

INCLUDE_ASM("nonmatchings/paf_016744", func_000181F8);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", func_00017A58);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
struct LkPageActivate { s32 state; LkPageActivate(s32 s) { state = s; } ~LkPageActivate() { sceKernelResumeDispatchThread(state); } };

extern "C" s32 func_00017B24(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        LkPageActivate lock(t0);
        s32 *r = (s32 *) func_0003F340(k);
        paf::PhWidget *w = (paf::PhWidget *) *r;
        if (w != 0) {
            w->SetFocus(0, 0);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00017B24);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_016744", func_00018328);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000183FC(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float v[4];
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    if (argc > 0) {
        v[0] = ((PSJSValue const *) (argv))->ToFloat();
        if (argc >= 2) {
            v[1] = ((PSJSValue const *) (argv + 1))->ToFloat();
            if (argc >= 3) {
                v[2] = ((PSJSValue const *) (argv + 2))->ToFloat();
                if (argc >= 4) {
                    v[3] = ((PSJSValue const *) (argv + 3))->ToFloat();
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        LkPageActivate lock(t0);
        s32 *r = (s32 *) func_0003F340(k);
        paf::PhWidget *w = (paf::PhWidget *) *r;
        if (w != 0) {
            w->vfunc74(0x17, *(vec4 const *) v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000183FC);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_00018510);

#if FW_VERSION == 100
struct Lk_186B4 {
    s32 s;
    Lk_186B4(s32 s_) : s(s_) {}
    ~Lk_186B4() { sceKernelResumeDispatchThread(s); }
};

struct W_186B4 {
    u8 pad0[0x230];
    vec4 v230;
    u8 pad240[0x320 - 0x240];
    vec4 v320;
    const vec4 &Get230() const { return v230; }
    const vec4 &Get320() const { return v320; }
};

extern "C" s32 func_000186B4(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    W_186B4 *w;
    {
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_186B4 lk(s);
        w = *(W_186B4 **) func_0003F340(key);
        if (w != NULL) {
            v = w->Get320();
        }
    }
    if (w != NULL) {
        PSJSValue arr[3] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 3, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}

extern "C" s32 func_00018830(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    W_186B4 *w;
    {
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_186B4 lk(s);
        w = *(W_186B4 **) func_0003F340(key);
        if (w != NULL) {
            v = w->Get230();
        }
    }
    if (w != NULL) {
        PSJSValue arr[3] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 3, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000186B4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018830);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_000189AC);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018B4C);

#if FW_VERSION == 100
extern "C" s32 func_00018CF4(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    paf::PhWidget *w;
    {
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_186B4 lk(s);
        w = *(paf::PhWidget **) func_0003F340(key);
        if (w != NULL) {
            void (*fn)(void *, s32, vec4 *) = *(void (**)(void *, s32, vec4 *)) (*(char **) w + 0x94);
            fn(w, 0x17, &v);
        }
    }
    if (w != NULL) {
        PSJSValue arr[4] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.w)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 4, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00018CF4);
#endif

#if FW_VERSION == 100
struct Lk18E88 { s32 state; Lk18E88(s32 s) { state = s; } ~Lk18E88() { sceKernelResumeDispatchThread(state); } };
extern "C" s32 func_00018E88(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret);
extern "C" s32 func_00018E88(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk18E88 lock(t0);
        void **r = (void **) func_0003F340(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p; /* stand-in */
            register void *fp __asm__("$2") = vt[0xC4 / 4]; /* stand-in */
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000001, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00018E88);
#endif

#if FW_VERSION == 100
struct Lk18FDC { s32 state; Lk18FDC(s32 s) { state = s; } ~Lk18FDC() { sceKernelResumeDispatchThread(state); } };
extern "C" s32 func_00018FDC(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret);
extern "C" s32 func_00018FDC(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk18FDC lock(t0);
        void **r = (void **) func_0003F340(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p; /* stand-in */
            register void *fp __asm__("$2") = vt[0xC4 / 4]; /* stand-in */
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000005, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00018FDC);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_00019130);

#if FW_VERSION == 100
struct Lk192A0 { s32 state; Lk192A0(s32 s) { state = s; } ~Lk192A0() { sceKernelResumeDispatchThread(state); } };
extern "C" s32 func_000192A0(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret);
extern "C" s32 func_000192A0(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk192A0 lock(t0);
        void **r = (void **) func_0003F340(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p; /* stand-in */
            register void *fp __asm__("$2") = vt[0xC4 / 4]; /* stand-in */
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000006, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000192A0);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_000193F4);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019564);
#else
void func_00019564(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_000195DC);
#else
void func_000195DC(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F6B8;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_0001965C);
#else
Class_0016F680::~Class_0016F680() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019718);

INCLUDE_ASM("nonmatchings/paf_016744", func_000197DC);
#else
Class_0016F648::~Class_0016F648() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019854);

INCLUDE_ASM("nonmatchings/paf_016744", func_000198D4);
#else
Class_0016F610::~Class_0016F610() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019974);

INCLUDE_ASM("nonmatchings/paf_016744", func_00019A1C);
#else
Class_0016F5D8::~Class_0016F5D8() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_016744", func_00019B74);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_016744", func_0001946C);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_0001A3E4);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_016744", func_0001A22C);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B198);

#if FW_VERSION == 100
extern "C" s32 func_0001B83C(u32 *p);
s32 func_0001B83C(u32 *p) { return p[0] == 0x584D5356 && p[1] <= 0x1FFFF; }
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B83C);
#endif

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B870);

#if FW_VERSION == 100
extern "C" void func_00022748(void *);
extern "C" void func_000277C8(void *, void *);

extern "C" void func_0001BACC(u8 *arg0, s32 arg1) {
    u8 *used = arg0 + 0x84;
    void **slot = (void **) (*(u8 **) (arg0 + 0x74) + arg1 * 4);
    u8 *e;
    void *t;

    if (*(u32 *) (used + 4) < 5) {
        e = (u8 *) *slot;
        t = 0;
        if (e != 0 && *(s32 *) e == 1) {
            if (*(s32 *) (e + 4) == 9) {
                t = *(void **) (e + 8);
            }
        } else if (e != 0) {
            goto out;
        }
        func_00022748(t);
        func_000277C8(used, slot);
    }
out:
    func_000278D0(arg0 + 0x74, arg1);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001BACC);
#endif

#if FW_VERSION != 100 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B1CC);
#endif

#if FW_VERSION == 100
void func_0001B1CC(s32 *arg0) {
    *arg0 = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextC1Ev);
#endif

#if FW_VERSION == 282
void _ZN11PSJSContextC1Ev(s32 *arg0) {
    *arg0 = 0;
}
#endif

#if FW_VERSION < 200
void func_0001B1D4(s32 *arg0) {
    *arg0 = 0;
}
#endif

void func_0001BB84(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextC1ERKS_);
#endif

#if FW_VERSION == 282
void _ZN11PSJSContextC1ERKS_(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextaSERKS_);

INCLUDE_ASM("nonmatchings/paf_016744", func_0001B37C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextD1Ev);
#endif

#if FW_VERSION == 282
void _ZN11PSJSContextD1Ev(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001B198(temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}
#endif

#if FW_VERSION < 200
void func_0001B1FC(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

#if FW_VERSION == 100
void func_0001B21C(s32 **arg0, s32 **arg1) {
    s32 *temp_s0;
    s32 *var_v1;
    s32 temp_v0;

    var_v1 = *arg1;
    temp_s0 = *arg0;
    if (temp_s0 != var_v1) {
        if (temp_s0 != NULL) {
            temp_v0 = *temp_s0 - 1;
            *temp_s0 = temp_v0;
            if (temp_v0 <= 0) {
                func_0001B198(temp_s0);
                _ZdlPv(temp_s0);
                var_v1 = *arg1;
            }
        }
        *arg0 = var_v1;
        if (var_v1 != NULL) {
            *var_v1 += 1;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B21C);
#endif

void func_0001B2A4(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001B198(temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

void func_0001B2F8(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001B198(temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

#if FW_VERSION == 100
extern "C" void func_0001A3E4(void *, void *, void *);
struct Impl_1B34C { s32 ref; };
struct Obj_1B34C { Impl_1B34C *impl; };
extern "C" void func_0001B34C(Obj_1B34C *self, void *arg1) {
    Impl_1B34C *old = self->impl;
    if (old != 0) {
        if (--old->ref <= 0) {
            ((void (*)(void *))func_0001B198)(old);
            ::operator delete(old);
        }
    }
    if (((s32 (*)(void *))func_0001B83C)(arg1) != 0) {
        Impl_1B34C *p = (Impl_1B34C *)::operator new(0x118);
        func_0001A3E4(p, self, arg1);
        self->impl = p;
    } else {
        self->impl = 0;
    }
    if (self->impl != 0) {
        self->impl->ref++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B34C);
#endif
#else
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext4LoadEPK8PSJSFile);
#endif

#if FW_VERSION == 100
struct GEntry { char const *name; PSJSValue v; };
int PSJSContext::RegistGlobal(char const *name, PSJSValueImpl *val) {
    s32 *c = *(s32 **) this;
    if (c != 0) {
        PafArray<GEntry> &arr = *(PafArray<GEntry> *) ((u8 *) c + 0x34);
        PafPtrIter<GEntry> it(0);
        for (it = PafPtrIter<GEntry>(arr.data); it != PafPtrIter<GEntry>(arr.data + arr.count); it++) {
            if (sce_paf_private_strcmp((*it).name, name) == 0) {
                (*it).v = val;
                return 1;
            }
        }
    }
    val->refCount++;
    val->DecRef();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext12RegistGlobalEPKci);

INCLUDE_ASM("nonmatchings/paf_016744", _ZNK11PSJSContext10FindGlobalEPKc);

INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext17RegistMethodToObjER9PSJSValuePK12PSJSAPIEntry);
#else
#if FW_VERSION == 100
struct Entry_1B4DC {
    const char *name;
    PSJSValueImpl *val;
};

struct It_1B4DC {
    Entry_1B4DC *p;
    It_1B4DC(Entry_1B4DC *p_ = 0) : p(p_) {}
    It_1B4DC operator++(int) { It_1B4DC old = *this; p++; return old; }
    bool operator!=(const It_1B4DC &o) const { return p != o.p; }
} __attribute__((aligned(16)));

struct Vec_1B4DC {
    Entry_1B4DC *data;
    s32 count;
    It_1B4DC begin() { return It_1B4DC(data); }
    It_1B4DC end() { return It_1B4DC(data + count); }
};

extern "C" PSJSValue func_0001B4DC(const PSJSContext &ctx, const char *name) {
    char *impl = *(char **) &ctx;
    if (impl != NULL) {
        Vec_1B4DC *vec = (Vec_1B4DC *) (impl + 0x34);
        It_1B4DC it;
        for (it = vec->begin(); it != vec->end(); it++) {
            if (sce_paf_private_strcmp(it.p->name, name) == 0) {
                return PSJSValue(it.p->val);
            }
        }
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx));
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B4DC);
#endif

#if FW_VERSION == 100
struct PSJSValueImpl_DBD69B7B {
    s32 refcnt;
};
extern "C" void _ZN13psjsname_impl6DecRefEv(void *);
extern "C" void _ZN9PSJSValue7SetAttrERK8psjsnameRKS_(void *, const void *, const void *);
extern "C" PSJSValueImpl_DBD69B7B *func_0001BBB4(const void *, void *, u8);
struct Val_DBD69B7B {
    PSJSValueImpl_DBD69B7B *p;
    Val_DBD69B7B(PSJSValueImpl_DBD69B7B *x) : p(x) { if (p) p->refcnt++; }
    ~Val_DBD69B7B() { if (p) ((void (*)(PSJSValueImpl_DBD69B7B *))_ZN13PSJSValueImpl6DecRefEv)(p); }
};
struct Name_DBD69B7B {
    void *p;
    Name_DBD69B7B(const void *ctx, const u16 *s, s32 len) { ((void (*)(void *, const void *, const u16 *, s32))_ZN8psjsnameC1ERK11PSJSContextPKti)(this, ctx, s, len); }
    ~Name_DBD69B7B() { if (p) ((void (*)(void *))_ZN13psjsname_impl6DecRefEv)(p); }
};
struct Entry_DBD69B7B {
    const u16 *name;
    s32 len;
    void *fn;
    u8 b0C;
    u8 pad[3];
};
extern "C" void scePaf_DBD69B7B(const void *ctx, void *obj, const Entry_DBD69B7B *tbl) {
    for (s32 i = 0; tbl[i].name != 0 && tbl[i].fn != 0; i++) {
        Val_DBD69B7B val(func_0001BBB4(ctx, tbl[i].fn, tbl[i].b0C));
        Name_DBD69B7B nm(ctx, tbl[i].name, tbl[i].len);
        ((void (*)(void *, const void *, const void *))_ZN9PSJSValue7SetAttrERK8psjsnameRKS_)(obj, &nm, &val);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", scePaf_DBD69B7B);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZNK11PSJSContext11GetUserDataEv);
#endif

#if FW_VERSION < 200
s32 PSJSContext::GetUserData() const {
    void **arg0 = (void **) this;
    s32 var_v0;
    void *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = M2C_FIELD(temp_a0, s32 *, 0x10C);
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 PSJSContext::GetUserData() const {
    void **arg0 = (void **) this;
    s32 var_v0;
    struct Unk_scePaf_D8739C4C_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = temp_a0->unk13C;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext11SetUserDataEPv);
#endif

#if FW_VERSION < 200
s32 PSJSContext::SetUserData(void* cxxp1) {
    void **arg0 = (void **) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;
    void *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = M2C_FIELD(temp_a0, s32 *, 0x10C);
        M2C_FIELD(temp_a0, s32 *, 0x10C) = arg1;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 282
s32 PSJSContext::SetUserData(void* cxxp1) {
    void **arg0 = (void **) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;
    struct Unk_scePaf_D7E925A1_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = temp_a0->unk13C;
        temp_a0->unk13C = arg1;
    }
    return var_v0;
}
#endif
