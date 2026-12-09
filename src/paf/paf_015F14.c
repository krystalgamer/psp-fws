/* lang: c++ */
/* cflags[100]: -O2 -fno-cse-skip-blocks */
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

#if FW_VERSION == 100
struct CtxTbl_16008 {
    u8 pad0[0x50];
    s32 res50;
    u8 pad54[0xF4];
    s32 sym148;
};
struct Obj_16008 : PSJSObject {
    s32 f1C;
    CtxTbl_16008 *tbl20;
    PSJSValue f24;
    PSJSValue f28;
};
struct RcObj_16008 {
    virtual ~RcObj_16008();
    s32 refCount;
};
struct RcPtr_16008 {
    RcObj_16008 *p;
    RcPtr_16008() { func_0000C344((s32 *)this, 0); }
    ~RcPtr_16008() {
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    bool IsValid() const { return p != 0; }
};
struct Lock_16008 {
    s32 saved;
    Lock_16008() { saved = sceKernelSuspendDispatchThread(); }
    ~Lock_16008() { sceKernelResumeDispatchThread(saved); }
};
struct W_16008 {
    void **vtbl;
};
extern "C" void *PAF_Resource_DOMGetNodeData(s32);
extern "C" void func_0000C344(s32 *, s32);
extern "C" void func_00034880(s32, s32, s32 *);
extern "C" PSJSValue func_000097F8(void *, s32);
extern "C" s32 func_00014F44(void *, const psjsname &, PSJSValue *);
extern "C" s32 func_00016008(Obj_16008 *self, const psjsname &name, PSJSValue *out) {
    CtxTbl_16008 *t = self->tbl20;
    if (__builtin_expect(*(const s32 *)&name == t->sym148, 1)) {
        if (out != 0) {
            if (self->f28.impl != 0 && self->f28.impl->type != 0) {
                *out = self->f28;
                return 1;
            }
            Lock_16008 lk;
            W_16008 *w = *(W_16008 **)func_0003F340(self->f1C);
            if (w != 0) {
                RcPtr_16008 rc;
                ((void (*)(W_16008 *, RcPtr_16008 *, s32))w->vtbl[0xAC / 4])(w, &rc, 0);
                if (rc.IsValid()) {
                    void *nd = PAF_Resource_DOMGetNodeData(self->f1C);
                    if (nd != 0) {
                        s32 id;
                        func_00034880(self->tbl20->res50, (s32)((char *)nd + 0x40), &id);
                        if (id != 0) {
                            *out = func_000097F8(self->tbl20, id);
                        }
                    }
                }
            }
            if (out->impl == 0 || out->impl->type == 0) {
                *out = self->f28;
            }
        }
        return 1;
    }
    return func_00014F44(self, name, out);
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00016008);
#endif

#if FW_VERSION == 100
struct Lock_161B0 {
    s32 s;
    Lock_161B0() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_161B0() { sceKernelResumeDispatchThread(s); }
};
struct RcObj_161B0 {
    void (**vt)(RcObj_161B0 *);
    s32 ref;
};
struct RcPtr_161B0 {
    RcObj_161B0 *p;
    RcPtr_161B0(void *x) { ((void (*)(RcPtr_161B0 *, void *))func_0000C344)(this, x); }
    ~RcPtr_161B0() {
        if (p != 0 && --p->ref <= 0) {
            p->vt[1](p);
        }
    }
};
struct TexObj_161B0 {
    void **vt;
    u8 pad04[0x18];
    void *f1C;
};
struct ValImpl_161B0 { s32 ref; s32 type; TexObj_161B0 *ptr; };
struct Val_161B0 {
    ValImpl_161B0 *p;
    TexObj_161B0 *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
};
struct SymTbl_161B0 { u8 pad00[0x148]; void *sym148; };
struct Self_161B0 {
    u8 pad00[0x18];
    void *ctx18;
    void *f1C;
    SymTbl_161B0 *tbl20;
    u8 pad24[4];
    Val_161B0 val28;
};
struct W_161B0 { void **vt; };
extern "C" void func_000153A8(Self_161B0 *, void **, Val_161B0 *);
extern "C" void *_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(void *);
extern "C" void _ZN9PSJSValueaSEP13PSJSValueImpl(Val_161B0 *, void *);
extern "C" void func_000161B0(Self_161B0 *self, void **name, Val_161B0 *val) {
    if (__builtin_expect(*name == self->tbl20->sym148, 1)) {
        Lock_161B0 lk;
        W_161B0 *w = *(W_161B0 **)func_0003F340(self->f1C);
        if (w != 0) {
            TexObj_161B0 *obj = val->ToObj();
            if (obj != 0 && ((s32 (*)(TexObj_161B0 *, const void *))obj->vt[2])(obj, &D_0016F010) != 0) {
                {
                    RcPtr_161B0 tex(obj->f1C);
                    ((void (*)(W_161B0 *, RcPtr_161B0 &, s32))w->vt[0xA8 / 4])(w, tex, 0);
                }
                ((void (*)(Val_161B0 *, void *, ValImpl_161B0 *))_ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl)(&self->val28, self->ctx18, val->p);
            } else {
                {
                    RcPtr_161B0 tex(0);
                    ((void (*)(W_161B0 *, RcPtr_161B0 &, s32))w->vt[0xA8 / 4])(w, tex, 0);
                }
                void *u = _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext(self->ctx18);
                _ZN9PSJSValueaSEP13PSJSValueImpl(&self->val28, u);
            }
        }
    } else {
        func_000153A8(self, name, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_000161B0);
#endif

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
