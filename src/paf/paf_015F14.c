/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[100,150,151,152]: -O2 */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" paf::CriticalSection D_00129380;
#endif

#if FW_VERSION < 282
#if FW_VERSION < 200
Class_0016F610::Class_0016F610(char *c, int d) : Class_0016F6B8(c, d), unk28((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x100 + PAF_P4_150);
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00015F14);
#endif
#else
void func_00015F14(struct Unk_func_00015F14_0 *arg0, s32 arg1, s32 arg2) {
    func_00014DE0(arg0, arg1, arg2);
    arg0->unk0 = &D_0016F610;
    arg0->unk28 = 0;
    *(PSJSValue *)((u8 *)arg0 + 0x14) = *(const PSJSValue *)(arg1 + 0x108);
}
#endif

#if FW_VERSION < 282
#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_015F14", func_00015F64);
#endif
#else
void func_00015F64(struct Unk_func_00015F64_0 *arg0, s32 arg1, s32 arg2) {
    func_00014DE0(arg0, arg1, arg2);
    arg0->unk0 = &D_0016F610;
    arg0->unk28 = 0;
    *(PSJSValue *)((u8 *)arg0 + 0x14) = *(const PSJSValue *)(arg1 + 0x108);
}
#endif

s32 func_00015FB4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F410;
}

s32 func_00015FC8(PSJSObject *arg0, s32 arg1) {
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

#if FW_VERSION < 200
struct CtxTbl_16008 {
    u8 pad0[0x50 + PAF_P4_150];
    s32 res50;
    u8 pad54[0xF4];
    s32 sym148;
};
struct Obj_16008 : PSJSObject {
    s32 f1C;
    CtxTbl_16008 *tbl20;
    PSJSValue f24;
    PSJSValue f28;

    s32 GetProp(const psjsname &name, PSJSValue *out);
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
#if FW_VERSION == 100
    s32 saved;
    Lock_16008() { saved = sceKernelSuspendDispatchThread(); }
    ~Lock_16008() { sceKernelResumeDispatchThread(saved); }
#else
    Lock_16008() { D_00129380.Enter(); }
    ~Lock_16008() { D_00129380.Leave(); }
#endif
};
struct W_16008 {
    void **vtbl;
};
extern "C" void *PAF_Resource_DOMGetNodeData(s32);
extern "C" void func_0000C344(s32 *, s32);
extern "C" void func_00034880(s32, s32, s32 *);
extern "C" PSJSValue func_000097F8(void *, s32);
extern "C" s32 func_00014F44(void *, const psjsname &, PSJSValue *);
s32 Obj_16008::GetProp(const psjsname &name, PSJSValue *out) {
    CtxTbl_16008 *t = this->tbl20;
    if (__builtin_expect(*(const s32 *)&name == t->sym148, 1)) {
        if (out != 0) {
            if (this->f28.impl != 0 && this->f28.impl->type != 0) {
                *out = this->f28;
                return 1;
            }
            Lock_16008 lk;
            W_16008 *w = *(W_16008 **)func_0003F340(this->f1C);
            if (w != 0) {
                RcPtr_16008 rc;
                ((void (*)(W_16008 *, RcPtr_16008 *, s32))w->vtbl[0xAC / 4])(w, &rc, 0);
                if (rc.IsValid()) {
                    void *nd = PAF_Resource_DOMGetNodeData(this->f1C);
                    if (nd != 0) {
                        s32 id;
                        func_00034880(this->tbl20->res50, (s32)((char *)nd + 0x40), &id);
                        if (id != 0) {
                            *out = func_000097F8(this->tbl20, id);
                        }
                    }
                }
            }
            if (out->impl == 0 || out->impl->type == 0) {
                *out = this->f28;
            }
        }
        return 1;
    }
    return func_00014F44(this, name, out);
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00016008);
#endif

#if FW_VERSION < 200
struct Lock_161B0 {
#if FW_VERSION == 100
    s32 s;
    Lock_161B0() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_161B0() { sceKernelResumeDispatchThread(s); }
#else
    Lock_161B0() { D_00129380.Enter(); }
    ~Lock_161B0() { D_00129380.Leave(); }
#endif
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
struct SymTbl_161B0 { u8 pad00[0x148 + PAF_P4_150]; void *sym148; };
struct Self_161B0 {
    u8 pad00[0x18];
    void *ctx18;
    void *f1C;
    SymTbl_161B0 *tbl20;
    u8 pad24[4];
    Val_161B0 val28;

    void SetProp(void **name, Val_161B0 *val);
};
struct W_161B0 { void **vt; };
extern "C" void func_000153A8(Self_161B0 *, void **, Val_161B0 *);
void Self_161B0::SetProp(void **name, Val_161B0 *val) {
    if (__builtin_expect(*name == this->tbl20->sym148, 1)) {
        Lock_161B0 lk;
        W_161B0 *w = *(W_161B0 **)func_0003F340(this->f1C);
        if (w != 0) {
            TexObj_161B0 *obj = val->ToObj();
            if (obj != 0 && ((s32 (*)(TexObj_161B0 *, const void *))obj->vt[2])(obj, &D_0016F010) != 0) {
                {
                    RcPtr_161B0 tex(obj->f1C);
                    ((void (*)(W_161B0 *, RcPtr_161B0 &, s32))w->vt[0xA8 / 4])(w, tex, 0);
                }
                ((PSJSValue *)(&this->val28))->Assign(*(const PSJSContext *)(this->ctx18), (PSJSValueImpl *)(val->p));
            } else {
                {
                    RcPtr_161B0 tex(0);
                    ((void (*)(W_161B0 *, RcPtr_161B0 &, s32))w->vt[0xA8 / 4])(w, tex, 0);
                }
                void *u = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(this->ctx18));
                *(PSJSValue *)(&this->val28) = (PSJSValueImpl *)(u);
            }
        }
    } else {
        func_000153A8(this, name, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_000161B0);
#endif

#if FW_VERSION < 200
struct Lk_16360 {
#if FW_VERSION == 100
    s32 s;
    Lk_16360() { s = sceKernelSuspendDispatchThread(); }
    ~Lk_16360() { sceKernelResumeDispatchThread(s); }
#else
    Lk_16360() { D_00129380.Enter(); }
    ~Lk_16360() { D_00129380.Leave(); }
#endif
};

struct Obj_16360 : PSJSObject {
    s32 key;
    char *f20;
    s32 f24;
    PSJSValue f28;

    void DelProp(const psjsname &name);
};

extern "C" void func_00015538(char *, int *);

void Obj_16360::DelProp(const psjsname &name) {
    if (__builtin_expect(*(void **) &name == *(void **) (this->f20 + 0x148 + PAF_P4_150), 1)) {
        Lk_16360 lk;
        paf::PhWidget *w = *(paf::PhWidget **) func_0003F340(this->key);
        if (w != NULL) {
            {
                paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) 0);
                void (*fn)(void *, paf::SurfaceRCPtr<paf::Surface> *, s32) = *(void (**)(void *, paf::SurfaceRCPtr<paf::Surface> *, s32)) (*(char **) w + 0xA8);
                fn(w, &tex, 0);
            }
            this->f28 = PSJSValueImpl::NewFromPool(*this->context);
        }
    } else {
        func_00015538((char *) this, (int *) &name);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_00016360);
#endif

#if FW_VERSION < 200
Class_0016F5D8::Class_0016F5D8(char *c, int d) : Class_0016F6B8(c, d), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0), unk34((PSJSValueImpl *)0), unk38((PSJSValueImpl *)0), unk3C((PSJSValueImpl *)0), unk40((PSJSValueImpl *)0), unk44((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x104 + PAF_P4_150);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk34 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk38 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk3C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk40 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}
#else
INCLUDE_ASM("nonmatchings/paf_015F14", func_000165A4);
#endif

s32 func_000166F0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F41C;
}

s32 func_00016704(PSJSObject *arg0, s32 arg1) {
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
