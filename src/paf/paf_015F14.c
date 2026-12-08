/* lang: c++ */
/* cflags[100]: -O2 */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 282
#if FW_VERSION == 100
Class_0016F610::Class_0016F610(char *c, int d) : Class_0016F6B8(c, d), unk28((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x100);
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00015F14);
#endif
#else
void func_00015F14(struct Unk_func_00015F14_0 *arg0, s32 arg1, s32 arg2) {
    func_00014DE0(arg0, arg1, arg2);
    arg0->unk0 = &D_0016F610;
    arg0->unk28 = 0;
    _ZN9PSJSValueaSERKS_((u8 *)arg0 + 0x14, arg1 + 0x108);
}
#endif

#if FW_VERSION < 282
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_015F14", func_00015F64);
#endif
#else
void func_00015F64(struct Unk_func_00015F64_0 *arg0, s32 arg1, s32 arg2) {
    func_00014DE0(arg0, arg1, arg2);
    arg0->unk0 = &D_0016F610;
    arg0->unk28 = 0;
    _ZN9PSJSValueaSERKS_((u8 *)arg0 + 0x14, arg1 + 0x108);
}
#endif

s32 func_00015FB4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F410;
}

s32 func_00015FC8(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F410) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00015FFC(void) {
    return &D_0016F410;
}

INCLUDE_ASM("nonmatchings/paf_015F14", func_00016008);

INCLUDE_ASM("nonmatchings/paf_015F14", func_000161B0);

#if FW_VERSION == 100
struct Lk_16360 {
    s32 s;
    Lk_16360(s32 s_) : s(s_) {}
    ~Lk_16360() { sceKernelResumeDispatchThread(s); }
};

struct Obj_16360 : PSJSObject {
    s32 key;
    char *f20;
    s32 f24;
    PSJSValue f28;
};

extern "C" void func_00015538(char *, int *);

extern "C" void func_00016360(Obj_16360 *self, const psjsname &name) {
    if (__builtin_expect(*(void **) &name == *(void **) (self->f20 + 0x148), 1)) {
        s32 s = sceKernelSuspendDispatchThread();
        Lk_16360 lk(s);
        paf::PhWidget *w = *(paf::PhWidget **) func_0003F340(self->key);
        if (w != NULL) {
            {
                paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) 0);
                void (*fn)(void *, paf::SurfaceRCPtr<paf::Surface> *, s32) = *(void (**)(void *, paf::SurfaceRCPtr<paf::Surface> *, s32)) (*(char **) w + 0xA8);
                fn(w, &tex, 0);
            }
            self->f28 = PSJSValueImpl::NewFromPool(*self->context);
        }
    } else {
        func_00015538((char *) self, (int *) &name);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00016360);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_015F14", func_000164D4);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
Class_0016F5D8::Class_0016F5D8(char *c, int d) : Class_0016F6B8(c, d), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0), unk34((PSJSValueImpl *)0), unk38((PSJSValueImpl *)0), unk3C((PSJSValueImpl *)0), unk40((PSJSValueImpl *)0), unk44((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x104);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk34 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk38 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk3C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk40 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00015CAC);
#endif
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_015F14", func_000165A4);
#endif

s32 func_000166F0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F41C;
}

s32 func_00016704(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F41C) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00016738(void) {
    return &D_0016F41C;
}
