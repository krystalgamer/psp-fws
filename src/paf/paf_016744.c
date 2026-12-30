/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern paf::CriticalSection D_00129380;
#endif
struct DispatchLock_16744 {
#if FW_VERSION < 150
    s32 st;
    DispatchLock_16744() { st = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_16744() { sceKernelResumeDispatchThread(st); }
#else
    inline DispatchLock_16744() { D_00129380.Enter(); }
    inline ~DispatchLock_16744() { D_00129380.Leave(); }
#endif
};

struct RcObj_16744 {
    virtual ~RcObj_16744();
    s32 refCount;
};

struct RcPtr_16744 {
    RcObj_16744 *p;
    RcPtr_16744() { ((void (*)(s32 *, s32))func_0000C344)((s32 *)this, 0); }
    RcPtr_16744(void *obj) { ((void (*)(RcPtr_16744 *, void *))func_0000C344)(this, obj); }
    ~RcPtr_16744() {
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    bool IsValid() const { return p != 0; }
};

struct ValImpl_16744 {
    s32 ref;
    s32 type;
};

struct Ctx_16744 {
#if FW_VERSION < 150
    u8 pad00[0x50];
#else
    u8 pad00[0x54];
#endif
    void *res50;
    u8 pad54[0x148 - 0x54];
    psjsname n148;
    psjsname n14C;
    psjsname n150;
    psjsname n154;
    psjsname n158;
    psjsname n15C;
    psjsname n160;
    psjsname n164;
};

struct Widget_16744 : public paf::PhWidget {
    void GetTex(RcPtr_16744 *out, s32 id) { vfuncAC((paf::SurfaceRCPtr<paf::Surface> *)out, id); }
    void SetTex(RcPtr_16744 &tex, s32 id) { SetTexture((paf::SurfaceRCPtr<paf::Surface> &)tex, id); }
};

/* DOM node of a widget: attributes common to all widget types (base class of the per-type nodes; name guessed) */
struct DomNode_14F44 : public PSJSObject {
    void *dom1C;
    Ctx_16744 *ctx20;
    PSJSValue v24;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
};

struct Node_16744 : public DomNode_14F44 {
    PSJSValue callbacks[7];     /* 0x28 */
    PSJSValue v44;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
    void BindCallback(s32 i, s32 id, void (*handler)(paf::PhWidget *, paf::PhEvent *, void *), const PSJSValue &val);
    void ResetCallback(s32 i, s32 id);
};

extern "C" {
PSJSValue func_000097F8(Ctx_16744 *, void *);
u8 *PAF_Resource_DOMGetNodeData(void *);
void func_00034880(void *, u8 *, void **);
}
#endif

#if FW_VERSION < 200
s32 Node_16744::GetAttr1(const psjsname &name, PSJSValue *out) {
    Ctx_16744 *ctx = ctx20;
    if (name == ctx->n148) {
        if (out != 0) {
            if (v44.impl == 0 || ((ValImpl_16744 *)v44.impl)->type == 0) {
                DispatchLock_16744 lock;
                Widget_16744 *w = *(Widget_16744 **)func_0003F340(dom1C);
                if (w != 0) {
                    RcPtr_16744 surf;
                    w->GetTex(&surf, 0);
                    if (surf.IsValid()) {
                        ((void (*)(void *))PAF_Resource_DOMGetNodeType)(dom1C);
                        u8 *data = ((u8 *(*)(void *))PAF_Resource_DOMGetNodeData)(dom1C);
                        void *found;
                        if (data != 0) {
                            ((void (*)(void *, u8 *, void **))func_00034880)(ctx20->res50, data + 0x40, &found);
                        }
                        if (found != 0) {
                            *out = func_000097F8(ctx20, found);
                        }
                    }
                }
                if (out->impl == 0 || ((ValImpl_16744 *)out->impl)->type == 0) {
                    *out = v44;
                }
            } else {
                *out = v44;
            }
        }
        return 1;
    }
    if (name == ctx->n14C) {
        if (out != 0) *out = callbacks[0];
        return 1;
    } else if (name == ctx->n150) {
        if (out != 0) *out = callbacks[1];
        return 1;
    } else if (name == ctx->n154) {
        if (out != 0) *out = callbacks[2];
        return 1;
    } else if (name == ctx->n158) {
        if (out != 0) *out = callbacks[3];
        return 1;
    } else if (name == ctx->n15C) {
        if (out != 0) *out = callbacks[4];
        return 1;
    } else if (name == ctx->n160) {
        if (out != 0) *out = callbacks[5];
        return 1;
    } else if (name == ctx->n164) {
        if (out != 0) *out = callbacks[6];
        return 1;
    }
    return DomNode_14F44::GetAttr1(name, out);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00016744);
#endif

#if FW_VERSION < 200
struct SurfaceObj_16744 : public PSJSObject {      /* script object that owns a surface */
    void *surface;
};
#endif

#if FW_VERSION < 200
inline void Node_16744::BindCallback(s32 i, s32 id, void (*handler)(paf::PhWidget *, paf::PhEvent *, void *), const PSJSValue &val) {
    this->callbacks[i].Assign(*this->context, val.impl);
    DispatchLock_16744 lock;
    Widget_16744 *w = *(Widget_16744 **)func_0003F340(this->dom1C);
    if (w != 0) {
        if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
            w->SetCallBack(id, handler, this->ctx20);
        } else {
            w->SetCallBack(id, 0, 0);
        }
    }
}

void Node_16744::SetAttr1(const psjsname &name, const PSJSValue &val) {
    Ctx_16744 *ctx = this->ctx20;
    if (name == ctx->n148) {
        DispatchLock_16744 lock;
        Widget_16744 *w = *(Widget_16744 **)func_0003F340(this->dom1C);
        if (w != 0) {
            PSJSObject *obj = val.GetObject();
            if (obj != 0 && obj->IsClass((const u16 *) &D_0016F010)) {
                {
                    RcPtr_16744 surf(((SurfaceObj_16744 *) obj)->surface);
                    w->SetTex(surf, 0);
                }
                this->v44.Assign(*this->context, val.impl);
            } else {
                {
                    RcPtr_16744 surf;
                    w->SetTex(surf, 0);
                }
                this->v44 = PSJSValueImpl::NewFromPool(*this->context);
            }
        }
    } else if (name == ctx->n14C) {
        this->BindCallback(0, 0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00017270, val);
    } else if (name == ctx->n150) {
        this->BindCallback(1, 0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000172BC, val);
    } else if (name == ctx->n154) {
        this->BindCallback(2, 0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000172EC, val);
    } else if (name == ctx->n158) {
        this->BindCallback(3, 0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0001731C, val);
    } else if (name == ctx->n15C) {
        this->BindCallback(4, 0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0001734C, val);
    } else if (name == ctx->n160) {
        this->BindCallback(5, 0x20003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0001737C, val);
    } else if (name == ctx->n164) {
        this->BindCallback(6, 0x20004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000173AC, val);
    } else {
        DomNode_14F44::SetAttr1(name, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001697C);
#endif

#if FW_VERSION < 200
inline void Node_16744::ResetCallback(s32 i, s32 id) {
    this->callbacks[i] = PSJSValueImpl::NewFromPool(*this->context);
    DispatchLock_16744 lock;
    Widget_16744 *w = *(Widget_16744 **)func_0003F340(this->dom1C);
    if (w != 0) {
        w->SetCallBack(id, 0, 0);
    }
}

void Node_16744::DelAttr1(const psjsname &name) {
    Ctx_16744 *ctx = this->ctx20;
    if (name == ctx->n148) {
        DispatchLock_16744 lock;
        Widget_16744 *w = *(Widget_16744 **)func_0003F340(this->dom1C);
        if (w != 0) {
            {
                RcPtr_16744 surf;
                w->SetTex(surf, 0);
            }
            this->v44 = PSJSValueImpl::NewFromPool(*this->context);
        }
    } else if (name == ctx->n14C) {
        this->ResetCallback(0, 0x80001);
    } else if (name == ctx->n150) {
        this->ResetCallback(1, 0x20001);
    } else if (name == ctx->n154) {
        this->ResetCallback(2, 0x20002);
    } else if (name == ctx->n158) {
        this->ResetCallback(3, 0x20005);
    } else if (name == ctx->n15C) {
        this->ResetCallback(4, 0x20006);
    } else if (name == ctx->n160) {
        this->ResetCallback(5, 0x20003);
    } else if (name == ctx->n164) {
        this->ResetCallback(6, 0x20004);
    } else {
        DomNode_14F44::DelAttr1(name);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00016F5C);
#endif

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
void func_000172BC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000174D4), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000172BC);
#endif

#if FW_VERSION < 200
void func_000172EC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000175CC), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000172EC);
#endif

#if FW_VERSION < 200
void func_0001731C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000176C4), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001731C);
#endif

#if FW_VERSION < 200
void func_0001734C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000177BC), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001734C);
#endif

#if FW_VERSION < 200
void func_0001737C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000178B4), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001737C);
#endif

#if FW_VERSION < 200
void func_000173AC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000179AC), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000173AC);
#endif

#if FW_VERSION < 200
extern "C" void func_000173DC(void *arg0, void *arg1, void *arg2, bool arg3) {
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

#if FW_VERSION < 200
extern "C" void func_000174D4(void *arg0, void *arg1, void *arg2, bool arg3) {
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

#if FW_VERSION < 200
extern "C" void func_000175CC(void *arg0, void *arg1, void *arg2, bool arg3) {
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

#if FW_VERSION < 200
extern "C" void func_000176C4(void *arg0, void *arg1, void *arg2, bool arg3) {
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

#if FW_VERSION < 200
extern "C" void func_000177BC(void *arg0, void *arg1, void *arg2, bool arg3) {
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

#if FW_VERSION < 200
extern "C" void func_000178B4(void *arg0, void *arg1, void *arg2, bool arg3) {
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

#if FW_VERSION < 200
extern "C" void func_000179AC(void *arg0, void *arg1, void *arg2, bool arg3) {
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

#if FW_VERSION < 200
struct PSJSWidgetLock {
#if FW_VERSION < 150
    s32 state;
    PSJSWidgetLock() { state = sceKernelSuspendDispatchThread(); }
    ~PSJSWidgetLock() { sceKernelResumeDispatchThread(state); }
#else
    inline PSJSWidgetLock() { D_00129380.Enter(); }
    inline ~PSJSWidgetLock() { D_00129380.Leave(); }
#endif
};
struct PSJSWidgetObj {
    u8 pad00[0x1C];
    void *f1C;
};
struct PSJSWidgetValImpl {
    s32 refcnt;
    s32 type;
    PSJSWidgetObj *ptr;
};
extern "C" void func_000D8738(paf::PhWidget *, const vec4 &, const vec4 &, s32);
struct PSJSWidgetVal {
    PSJSWidgetValImpl *p;
    PSJSWidgetVal(PSJSWidgetValImpl *x) : p(x) { if (p) p->refcnt++; }
    ~PSJSWidgetVal() { if (p) ((PSJSValueImpl *)(p))->DecRef(); }
    float ToFloat() const { return ((const PSJSValue *)(this))->ToFloat(); }
    PSJSWidgetObj *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
    static s32 Fn1(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn2(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn3(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn4(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn5(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn6(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn7(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn8(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn9(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn10(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
};
struct PSJSWidgetVec4 {
    float x, y, z, w;
    PSJSWidgetVec4() {}
    PSJSWidgetVec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct PSJSWidgetVt {
    void **vt;
    u8 pad04[0x20C];
    vec4 col;
    const vec4 &GetColor() const { return col; }
};
#endif

#if FW_VERSION < 200
s32 PSJSWidgetVal::Fn1(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            w->SetPos_ontimer(v, (paf::PhWidget *)0);
            w->KillTimerCB(0x1000001);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn2(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    vec4 v1, v2;
    v1.x = 0.0f; v1.y = 0.0f; v1.z = 0.0f; v1.w = 0.0f;
    v2.x = 0.0f; v2.y = 0.0f; v2.z = 0.0f; v2.w = 0.0f;
    if (argc > 0) {
        v1.x = argv[0].ToFloat();
        if (argc > 1) {
            v1.y = argv[1].ToFloat();
            if (argc > 2) {
                v1.z = argv[2].ToFloat();
                if (argc > 3) {
                    v2.x = argv[3].ToFloat();
                    if (argc > 4) {
                        v2.y = argv[4].ToFloat();
                        if (argc > 5) {
                            v2.z = argv[5].ToFloat();
                        }
                    }
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            func_000D8738(w, v1, v2, 0);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn3(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            w->SetSize(v);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn4(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            w->SetScale_ontimer(v);
            w->KillTimerCB(0x1000005);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn5(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f;
    if (argc > 0) {
        r = argv[0].ToFloat();
        if (argc > 1) {
            g = argv[1].ToFloat();
            if (argc > 2) {
                b = argv[2].ToFloat();
                if (argc > 3) {
                    a = argv[3].ToFloat();
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = r; v.y = g; v.z = b; v.w = a;
            w->SetColor(v);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn6(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            w->SetRot_ontimer(v, (paf::PhWidget *)0, 0);
            w->KillTimerCB(0x1000006);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00017AA4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017BD4);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017D14);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017E48);

INCLUDE_ASM("nonmatchings/paf_016744", func_00017F74);

INCLUDE_ASM("nonmatchings/paf_016744", func_000180C4);
#endif

#if FW_VERSION < 200
struct Lk_181F8 {
    s32 s;
    Lk_181F8(s32 x) : s(x) {}
    ~Lk_181F8() { sceKernelResumeDispatchThread(s); }
};
struct Obj_181F8 {
    u8 pad00[0x1C];
    s32 f1C;
};
static inline Obj_181F8 *cast_181F8(PSJSObject *o) {
    return o->IsSubClass((const u16 *)&D_0016F3E8) ? (Obj_181F8 *)o : 0;
}
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Widget_Fn1(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        Obj_181F8 *o1 = (Obj_181F8 *)self.GetObject();
        PSJSObject *raw = argv[0].GetObject();
        if (raw != 0) {
            Obj_181F8 *o2 = cast_181F8(raw);
            if (o2 != 0) {
#if FW_VERSION < 150
                s32 t0 = sceKernelSuspendDispatchThread();
                s32 k = o1->f1C;
                Lk_181F8 lk(t0);
                paf::PhWidget *w1 = *(paf::PhWidget **)func_0003F340(k);
#else
                PSJSWidgetLock lk;
                paf::PhWidget *w1 = *(paf::PhWidget **)func_0003F340(o1->f1C);
#endif
                paf::PhWidget *w2 = *(paf::PhWidget **)func_0003F340(o2->f1C);
                if ((w1 != 0) & (w2 != 0)) {
                    vec4 z1, z2;
                    z1.x = 0.0f; z1.y = 0.0f; z1.z = 0.0f; z1.w = 0.0f;
                    z2.x = 0.0f; z2.y = 0.0f; z2.z = 0.0f; z2.w = 0.0f;
                    w1->LookAt(w2, z1, 0, z2);
                }
            }
        }
    }
    ret = self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000181F8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", func_00017A58);
#endif

#if FW_VERSION < 200
struct LkPageActivate { s32 state; LkPageActivate(s32 s) { state = s; } ~LkPageActivate() { sceKernelResumeDispatchThread(state); } };
#endif

#if FW_VERSION < 200
s32 PSJSBuiltins::Widget_Fn2(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
#if FW_VERSION < 150
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        LkPageActivate lock(t0);
#else
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
#endif
        s32 *r = (s32 *) func_0003F340(k);
        paf::PhWidget *w = (paf::PhWidget *) *r;
        if (w != 0) {
            w->SetFocus(0, 0);
        }
    }
    *ret = *self;
    return 1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_016744", func_00018328);
#endif

#if FW_VERSION < 200
s32 PSJSBuiltins::Widget_Fn3(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float v[4];
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    if (argc > 0) {
        v[0] = argv[0].ToFloat();
        if (argc >= 2) {
            v[1] = argv[1].ToFloat();
            if (argc >= 3) {
                v[2] = argv[2].ToFloat();
                if (argc >= 4) {
                    v[3] = argv[3].ToFloat();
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
#if FW_VERSION < 150
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        LkPageActivate lock(t0);
#else
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
#endif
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

#if FW_VERSION < 200
s32 PSJSWidgetVal::Fn7(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    vec4 pos;
    paf::PhWidget *w;
    {
        PSJSWidgetLock lock;
        w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            pos = w->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[3] = {
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), pos.x)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), pos.y)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), pos.z))
        };
        void *a = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), 3, (PSJSValue *)(arr));
        *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(a);
    } else {
        void *u = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx));
        *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(u);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00018510);
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION < 200
s32 PSJSBuiltins::Widget_Fn4(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    W_186B4 *w;
    {
#if FW_VERSION < 150
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_186B4 lk(s);
#else
        PSJSWidgetLock lk;
        s32 key = *(s32 *) ((char *) obj + 0x1C);
#endif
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

s32 PSJSBuiltins::Widget_Fn5(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    W_186B4 *w;
    {
#if FW_VERSION < 150
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_186B4 lk(s);
#else
        PSJSWidgetLock lk;
        s32 key = *(s32 *) ((char *) obj + 0x1C);
#endif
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

#if FW_VERSION < 200
s32 PSJSWidgetVal::Fn8(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    vec4 col;
    PSJSWidgetVt *w;
    {
        PSJSWidgetLock lock;
        w = *(PSJSWidgetVt **)func_0003F340(obj->f1C);
        if (w != 0) {
            const vec4 &c = w->GetColor();
            col = c;
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[4] = {
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), col.x)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), col.y)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), col.z)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), col.w))
        };
        void *a = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), 4, (PSJSValue *)(arr));
        *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(a);
    } else {
        void *u = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx));
        *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(u);
    }
    return 1;
}

s32 PSJSWidgetVal::Fn9(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    vec4 rot;
    paf::PhWidget *w;
    {
        PSJSWidgetLock lock;
        w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            rot = w->GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0);
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[3] = {
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), rot.x)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), rot.y)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), rot.z))
        };
        void *a = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), 3, (PSJSValue *)(arr));
        *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(a);
    } else {
        void *u = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx));
        *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(u);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000189AC);

INCLUDE_ASM("nonmatchings/paf_016744", func_00018B4C);
#endif

#if FW_VERSION < 200
s32 PSJSBuiltins::Widget_Fn6(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    paf::PhWidget *w;
    {
#if FW_VERSION < 150
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_186B4 lk(s);
#else
        PSJSWidgetLock lk;
        s32 key = *(s32 *) ((char *) obj + 0x1C);
#endif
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

#if FW_VERSION < 200
struct Lk18E88 { s32 state; Lk18E88(s32 s) { state = s; } ~Lk18E88() { sceKernelResumeDispatchThread(state); } };
#endif

#if FW_VERSION < 200
s32 PSJSBuiltins::Widget_Fn7(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(argv[0].ToFloat());
        if (argc >= 2) {
            a = (float)(argv[1].ToFloat());
            if (argc >= 3) {
                d = (float)(argv[2].ToFloat());
                if (argc >= 4) {
                    b = (float)(argv[3].ToFloat());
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
#if FW_VERSION < 150
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk18E88 lock(t0);
#else
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
#endif
        void **r = (void **) func_0003F340(k);
        paf::PhWidget *p = (paf::PhWidget *) *r;
        if (p) {
            vec4 v;
            v.x = c;
            v.y = a;
            v.z = d;
            v.w = 1.0f;
            p->SetAnim(0x1000001, b, 0.0f, 0, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00018E88);
#endif

#if FW_VERSION < 200
struct Lk18FDC { s32 state; Lk18FDC(s32 s) { state = s; } ~Lk18FDC() { sceKernelResumeDispatchThread(state); } };
#endif

#if FW_VERSION < 200
s32 PSJSBuiltins::Widget_Fn8(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(argv[0].ToFloat());
        if (argc >= 2) {
            a = (float)(argv[1].ToFloat());
            if (argc >= 3) {
                d = (float)(argv[2].ToFloat());
                if (argc >= 4) {
                    b = (float)(argv[3].ToFloat());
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
#if FW_VERSION < 150
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk18FDC lock(t0);
#else
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
#endif
        void **r = (void **) func_0003F340(k);
        paf::PhWidget *p = (paf::PhWidget *) *r;
        if (p) {
            vec4 v;
            v.x = c;
            v.y = a;
            v.z = d;
            v.w = 1.0f;
            p->SetAnim(0x1000005, b, 0.0f, 0, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00018FDC);
#endif

#if FW_VERSION < 200
s32 PSJSWidgetVal::Fn10(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f, t = 0.0f;
    if (argc > 0) {
        r = argv[0].ToFloat();
        if (argc > 1) {
            g = argv[1].ToFloat();
            if (argc > 2) {
                b = argv[2].ToFloat();
                if (argc > 3) {
                    a = argv[3].ToFloat();
                    if (argc > 4) {
                        t = argv[4].ToFloat();
                    }
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = r; v.y = g; v.z = b; v.w = a;
            w->SetAnim(0x1000002, t, 0.0f, 0, v);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_00019130);
#endif

#if FW_VERSION < 200
struct Lk192A0 { s32 state; Lk192A0(s32 s) { state = s; } ~Lk192A0() { sceKernelResumeDispatchThread(state); } };
#endif

#if FW_VERSION < 200
s32 PSJSBuiltins::Widget_Fn9(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(argv[0].ToFloat());
        if (argc >= 2) {
            a = (float)(argv[1].ToFloat());
            if (argc >= 3) {
                d = (float)(argv[2].ToFloat());
                if (argc >= 4) {
                    b = (float)(argv[3].ToFloat());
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
#if FW_VERSION < 150
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk192A0 lock(t0);
#else
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
#endif
        void **r = (void **) func_0003F340(k);
        paf::PhWidget *p = (paf::PhWidget *) *r;
        if (p) {
            vec4 v;
            v.x = c;
            v.y = a;
            v.z = d;
            v.w = 1.0f;
            p->SetAnim(0x1000006, b, 0.0f, 0, v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000192A0);
#endif

#if FW_VERSION < 200
struct Obj_193F4 : PSJSObject {
    s32 f1C;
};
struct Lock_193F4 {
    s32 saved;
    Lock_193F4(s32 s) : saved(s) {}
    ~Lock_193F4() { sceKernelResumeDispatchThread(saved); }
};
#endif

#if FW_VERSION < 200
int PSJSBuiltins::Widget_Fn10(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 1.0f;
    float f3 = 1.0f;
    float f4 = 0.0f;
    if (argc >= 1) {
        f0 = argv[0].ToFloat();
        if (argc >= 2) {
            f1 = argv[1].ToFloat();
            if (argc >= 3) {
                f2 = argv[2].ToFloat();
                if (argc >= 4) {
                    f3 = argv[3].ToFloat();
                    if (argc >= 5) {
                        f4 = argv[4].ToFloat();
                    }
                }
            }
        }
    }
    Obj_193F4 *o = (Obj_193F4 *)self.GetObject();
    {
#if FW_VERSION < 150
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = o->f1C;
        Lock_193F4 lk(t0);
#else
        PSJSWidgetLock lk;
        s32 k = o->f1C;
#endif
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(k);
        if (w != 0) {
            vec4 v;
            v.x = f0;
            v.y = f1;
            v.z = f2;
            v.w = f3;
            w->SetAnim(0x1000008, f4, 0.0f, 0, v);
        }
    }
    ret = self;
    return 1;
}

extern const u32 k_vthdr_125A10[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_000193F4);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", func_00019564);
#else
void func_00019564(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->arr20.count;
    arg0->vtable = &D_0016F6B8;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", func_000195DC);
#else
void func_000195DC(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->arr20.count;
    arg0->vtable = &D_0016F6B8;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", func_0001965C);
#else
Class_0016F680::~Class_0016F680() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", func_00019718);

INCLUDE_ASM("nonmatchings/paf_016744", func_000197DC);
#else
Class_0016F648::~Class_0016F648() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", func_00019854);

INCLUDE_ASM("nonmatchings/paf_016744", func_000198D4);
#else
Class_0016F610::~Class_0016F610() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", func_00019974);

INCLUDE_ASM("nonmatchings/paf_016744", func_00019A1C);
#else
Class_0016F5D8::~Class_0016F5D8() {
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_016744", func_00019B74);
#endif

#if FW_VERSION < 200
extern "C" {
extern u16 D_0016F6E8[];
extern u16 D_0016F6FC[];
extern u16 D_0016F70C[];
extern u16 D_0016F71C[];
extern u16 D_0016F734[];
extern u16 D_0016F744[];
extern u16 D_0016F750[];
extern u16 D_0016F764[];
void func_00027BB0(void *, void *);
void func_000274F8(void *, const psjsstring &);
void func_000275B8(void *, const psjsname &);
void func_00027678(void *, const void *);
void func_0002CBE0(s32, s32, s32);
void func_0002CC90(s32, s32, s32, s32);
s32 func_00031DB0(u16 *);
}

template <class T>
struct Alloc1946C {
    Alloc1946C() {}
    ~Alloc1946C() {}
};

struct Pair1946C {
    const char *name;
    PSJSValueImpl *val;
    Pair1946C(const char *s, PSJSValueImpl *v) : name(s), val(v) {
        if (val != NULL) {
            val->refCount++;
        }
    }
    ~Pair1946C() {
        if (val != NULL) {
            val->DecRef();
        }
    }
};

struct NameHandle1946C {
    psjsname_impl *impl;
    void operator=(const psjsname &o) {
        if (impl != o.impl) {
            if (impl != NULL) {
                impl->DecRef();
            }
            impl = o.impl;
            if (impl != NULL) {
                impl->refCount++;
            }
        }
    }
};

struct BinHdr1946C {
    u32 f00;
    u32 f04;
    u32 codeOff;
    u32 f0C;
    u32 strOff;
    u32 strSize;
    u32 strCnt;
    u32 nameOff;
    u32 nameSize;
    u32 nameCnt;
    u32 symOff;
    u32 symSize;
    u32 symCnt;
};

struct Val1946C {
    PSJSValueImpl *impl;
};

struct Field08_1946C {
    u32 a;
    u32 b;
    Field08_1946C() : a(0), b(0) {}
};

struct CtxImpl1946C {
    s32 refCount;
    u32 f04;
    u8 f08[8];
    u8 *codePtr;
    u8 f14[0x10];
    u8 f24[0x10];
    u8 f34[0x10];
    u8 f44[0x10];
    u8 f54[0x10];
    u8 f64[0x10];
    u8 f74[0x10];
    u8 f84[0x10];
    u8 f94[0x10];
    s32 fA4;
    u8 padA8[8];
    NameHandle1946C nB0, nB4, nB8, nBC, nC0, nC4, nC8, nCC;
    Val1946C vD0, vD4, vD8, vDC, vE0, vE4, vE8, vEC, vF0, vF4, vF8, vFC, v100, v104, v108;
    s32 f10C;
    u8 s110[4];
    s32 f114;

    CtxImpl1946C(void *a1, BinHdr1946C *hdr);
};

static inline psjsname make_name1_1946C(void *tbl, const u16 *p) {
    psjsname nm;
    func_0002CBE0((s32)&nm, (s32)tbl, (s32)p);
    return nm;
}

static inline psjsname make_name2_1946C(void *tbl, const u16 *p, int len) {
    psjsname nm;
    func_0002CC90((s32)&nm, (s32)tbl, (s32)p, len);
    return nm;
}

CtxImpl1946C::CtxImpl1946C(void *a1, BinHdr1946C *hdr) {
    refCount = 0;
    func_00027BB0(&f04, a1);
    new (&f08) Field08_1946C();
    codePtr = NULL;
    ((void (*)(void *, const Alloc1946C<psjsstring> &))func_000272A0)(&f14, Alloc1946C<psjsstring>());
    ((void (*)(void *, const Alloc1946C<psjsname> &))func_00027324)(&f24, Alloc1946C<psjsname>());
    ((void (*)(void *, const Alloc1946C<Pair1946C> &))func_000273A8)(&f34, Alloc1946C<Pair1946C>());
    ((void (*)(void *, const Alloc1946C<PSJSValue> &))func_0002742C)(&f44, Alloc1946C<PSJSValue>());
    ((void (*)(void *, const Alloc1946C<s32> &))func_0002743C)(&f54, Alloc1946C<s32>());
    ((void (*)(void *, const Alloc1946C<u16> &))func_0002748C)(&f64, Alloc1946C<u16>());
    ((void (*)(void *, const Alloc1946C<PSJSValue> &))func_0002742C)(&f74, Alloc1946C<PSJSValue>());
    ((void (*)(void *, const Alloc1946C<PSJSValue> &))func_0002742C)(&f84, Alloc1946C<PSJSValue>());
    ((void (*)(void *, const Alloc1946C<PSJSValue> &))func_0002742C)(&f94, Alloc1946C<PSJSValue>());
    fA4 = 0;
    nB0.impl = NULL;
    nB4.impl = NULL;
    nB8.impl = NULL;
    nBC.impl = NULL;
    nC0.impl = NULL;
    nC4.impl = NULL;
    nC8.impl = NULL;
    nCC.impl = NULL;
    vD0.impl = NULL;
    vD4.impl = NULL;
    vD8.impl = NULL;
    vDC.impl = NULL;
    vE0.impl = NULL;
    vE4.impl = NULL;
    vE8.impl = NULL;
    vEC.impl = NULL;
    vF0.impl = NULL;
    vF4.impl = NULL;
    vF8.impl = NULL;
    vFC.impl = NULL;
    v100.impl = NULL;
    v104.impl = NULL;
    v108.impl = NULL;
    f10C = 0;
    new (&s110) psjsstring((const u16 *)NULL);
    f114 = -1;

    codePtr = (u8 *)hdr + hdr->codeOff;

    ((void (*)(void *, s32))func_000274C4)(&f14, hdr->strCnt);
    u32 strLen = hdr->strSize >> 1;
    const u16 *strBase = (const u16 *)((u8 *)hdr + hdr->strOff);
    for (u32 i = 0; i < strLen; ) {
        const u16 *p = strBase + i;
        func_000274F8(&f14, psjsstring(p));
        i += func_00031DB0((u16 *)p) + 1;
    }

    ((void (*)(void *, s32))func_00027584)(&f24, hdr->nameCnt);
    u32 nameLen = hdr->nameSize >> 1;
    const u16 *nameBase = (const u16 *)((u8 *)hdr + hdr->nameOff);
    for (u32 i = 0; i < nameLen; ) {
        const u16 *p = nameBase + i;
        func_000275B8(&f24, make_name1_1946C(&f64, p));
        i += func_00031DB0((u16 *)p) + 1;
    }

    ((void (*)(void *, s32))func_00027644)(&f34, hdr->symCnt);
    const char *symBase = (const char *)((u8 *)hdr + hdr->symOff);
    for (u32 i = 0; i < hdr->symSize; ) {
        const char *p = symBase + i;
        PSJSValueImpl *val = ((PSJSValueImpl *(*)(void *))func_00032A0C)(&f08);
        func_00027678(&f34, &Pair1946C(p, val));
        i += sce_paf_private_strlen(p) + 1;
    }

    nB0 = make_name2_1946C(&f64, D_0016F6E8, 9);
    nB4 = make_name2_1946C(&f64, D_0016F6FC, 6);
    nB8 = make_name2_1946C(&f64, D_0016F70C, 6);
    nBC = make_name2_1946C(&f64, D_0016F71C, 11);
    nC0 = make_name2_1946C(&f64, D_0016F734, 7);
    nC4 = make_name2_1946C(&f64, D_0016F744, 4);
    nC8 = make_name2_1946C(&f64, D_0016F750, 8);
    nCC = make_name2_1946C(&f64, D_0016F764, 7);

    ((void (*)(void *, s32))func_0002770C)(&f44, 30);
    ((void (*)(void *, s32))func_0002770C)(&f74, 100);
    ((void (*)(void *, s32))func_0002770C)(&f84, 5);
    ((void (*)(void *, s32))func_0002770C)(&f94, 5);
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001A3E4);
#endif

#if FW_VERSION < 200
struct CtxImpl_1A22C {
    u8 pad00[0x04];
    u8 f04[0x04];
    u8 f08[0x0C];
    u8 f14[0x10];
    u8 f24[0x10];
    u8 f34[0x10];
    PSJSValueArray f44;
    u8 pad50[0x04];
    u8 f54[0x10];
    u8 f64[0x10];
    PSJSValueArray f74;
    u8 pad80[0x04];
    PSJSValueArray f84;
    u8 pad90[0x04];
    PSJSValueArray f94;
    u8 padA0[0x10];
    psjsname nB0, nB4, nB8, nBC, nC0, nC4, nC8, nCC;
    PSJSValue vD0, vD4, vD8, vDC, vE0, vE4, vE8, vEC, vF0, vF4, vF8, vFC, v100, v104, v108;
    u8 pad10C[0x04];
    psjsstring s110;
    void Destroy();
    M2C_UNK PopFrame();
};

extern "C" void func_00027740(void *);
extern "C" void func_0002744C(void *);
extern "C" void func_00027334(void *);
extern "C" void func_000272B0(void *);
extern "C" void func_000330B8(void *);

static inline void clear_obj_1a22c(const PSJSValue &v) {
    PSJSObject *o = v.GetObject();
    if (o != 0) ((void (*)(PSJSObject *))func_0002E200)(o);
}

#define DTOR_BODY_1A22C(self) do { \
    clear_obj_1a22c((self)->vD0); \
    clear_obj_1a22c((self)->vD8); \
    clear_obj_1a22c((self)->vD4); \
    clear_obj_1a22c((self)->vEC); \
    clear_obj_1a22c((self)->vE4); \
    clear_obj_1a22c((self)->vE8); \
    clear_obj_1a22c((self)->vDC); \
    clear_obj_1a22c((self)->vE0); \
    clear_obj_1a22c((self)->vF0); \
    clear_obj_1a22c((self)->vF4); \
    clear_obj_1a22c((self)->vF8); \
    clear_obj_1a22c((self)->vFC); \
    clear_obj_1a22c((self)->v100); \
    clear_obj_1a22c((self)->v104); \
    clear_obj_1a22c((self)->v108); \
    PSJSValueArray *a44 = &(self)->f44; \
    PSJSValueArray *a74 = &(self)->f74; \
    PSJSValueArray *a84 = &(self)->f84; \
    PSJSValueArray *a94 = &(self)->f94; \
    ((void (*)(void *))func_00027740)(a44); \
    ((void (*)(void *))func_00027740)(a74); \
    ((void (*)(void *))func_00027740)(a84); \
    ((void (*)(void *))func_00027740)(a94); \
    (self)->s110.~psjsstring(); \
    (self)->v108.~PSJSValue(); \
    (self)->v104.~PSJSValue(); \
    (self)->v100.~PSJSValue(); \
    (self)->vFC.~PSJSValue(); \
    (self)->vF8.~PSJSValue(); \
    (self)->vF4.~PSJSValue(); \
    (self)->vF0.~PSJSValue(); \
    (self)->vEC.~PSJSValue(); \
    (self)->vE8.~PSJSValue(); \
    (self)->vE4.~PSJSValue(); \
    (self)->vE0.~PSJSValue(); \
    (self)->vDC.~PSJSValue(); \
    (self)->vD8.~PSJSValue(); \
    (self)->vD4.~PSJSValue(); \
    (self)->vD0.~PSJSValue(); \
    (self)->nCC.~psjsname(); \
    (self)->nC8.~psjsname(); \
    (self)->nC4.~psjsname(); \
    (self)->nC0.~psjsname(); \
    (self)->nBC.~psjsname(); \
    (self)->nB8.~psjsname(); \
    (self)->nB4.~psjsname(); \
    (self)->nB0.~psjsname(); \
    a94->~PSJSValueArray(); \
    a84->~PSJSValueArray(); \
    a74->~PSJSValueArray(); \
    ((void (*)(void *))func_000274A8)((self)->f64); \
    ((void (*)(void *))func_0002744C)((self)->f54); \
    a44->~PSJSValueArray(); \
    ((void (*)(void *))func_000273B8)((self)->f34); \
    ((void (*)(void *))func_00027334)((self)->f24); \
    ((void (*)(void *))func_000272B0)((self)->f14); \
    ((void (*)(void *))func_000330B8)((self)->f08); \
    ((void (*)(void *))func_00027CB8)((self)->f04); \
} while (0)

void CtxImpl_1A22C::Destroy() {
    DTOR_BODY_1A22C(this);
}

M2C_UNK CtxImpl_1A22C::PopFrame() {
    DTOR_BODY_1A22C(this);
}

#undef DTOR_BODY_1A22C
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B198);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0001B83C(u32 *p);
s32 func_0001B83C(u32 *p) { int r = 0; if (p[0] == 0x584D5356) { int x = p[1] > 0x1FFFF; r = !x; } return r; }
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B83C);
#endif

#if FW_VERSION < 200
struct FrameVec_1B870 {
    PSJSValue *data;
    s32 size;
};

struct ScriptFunc_1B870;
struct CtxImpl_1B870 {
    u8 pad00[0x74];
    FrameVec_1B870 locals;
    u8 pad7C[8];
    FrameVec_1B870 pool;
    s32 CallScript(const PSJSContext &ctx, int argc, PSJSValue *argv, const PSJSValue &callee, ScriptFunc_1B870 *sf);
};

struct ScriptFunc_1B870 {
    u8 pad00[0x20];
    u8 nArgs;
    u8 pad21;
    u16 nLocals;
};

extern "C" void func_00027854(void *);
extern "C" void func_000227F4(PSJSObject *, int, PSJSValue *, const PSJSValue &);
extern "C" void func_0002231C(void *, const PSJSContext &, int, PSJSValue *, const PSJSValue &);

s32 CtxImpl_1B870::CallScript(const PSJSContext &ctx, int argc, PSJSValue *argv, const PSJSValue &callee, ScriptFunc_1B870 *sf) {
    FrameVec_1B870 *locals = &this->locals;
    FrameVec_1B870 *pool = &this->pool;
    s32 base = locals->size;
    PSJSObject *argsObj;
    if (pool->size != 0) {
        PSJSValue *top = &pool->data[pool->size - 1];
        argsObj = top->GetObject();
        func_000227F4(argsObj, argc, argv, callee);
        func_000277C8(locals, top);
        func_00027854(pool);
    } else {
        PSJSObject *p = (PSJSObject *)PSJSObject::operator new(0x30);
        func_0002231C(p, ctx, argc, argv, callee);
        argsObj = p;
        PSJSValue v(PSJSValueImpl::NewFromPool(ctx, p));
        func_000277C8(locals, &v);
    }
    int nArgs = sf->nArgs;
    int nLocals = sf->nLocals;
    for (int i = 0; i < nArgs; i++) {
        if (i < argc) {
            PSJSValue v;
            v.impl = 0;
            argsObj->GetAttr(i, &v);
            func_000277C8(locals, &v);
        } else {
            PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
            func_000277C8(locals, &v);
        }
    }
    for (int i = nArgs + 1; i < nLocals; i++) {
        PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
        func_000277C8(locals, &v);
    }
    return base;
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", func_0001B870);
#endif

#if FW_VERSION < 200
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

#if FW_VERSION < 200
void func_0001B1CC(s32 *arg0) {
    *arg0 = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContextC1Ev);
#endif

#if FW_VERSION == 282
PSJSContext::PSJSContext() {
    impl = 0;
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
PSJSContext::PSJSContext(PSJSContext const &other) {
    s32 *temp_a1;

    temp_a1 = other.impl;
    impl = temp_a1;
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
PSJSContext::~PSJSContext() {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = impl;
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
                ::operator delete((void *)(temp_s0));
                var_v1 = *arg1;
            }
        }
        *arg0 = var_v1;
        if (var_v1 != NULL) {
            *var_v1 += 1;
        }
    }
}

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

extern "C" void func_0001A3E4(void *, void *, void *);
struct Impl_1B34C { s32 ref; };
struct Obj_1B34C { Impl_1B34C *impl;     void Release(void *arg1);
};

void Obj_1B34C::Release(void *arg1) {
    Impl_1B34C *old = impl;
    if (old != 0) {
        if (--old->ref <= 0) {
            ((void (*)(void *))func_0001B198)(old);
            ::operator delete(old);
        }
    }
    if (((s32 (*)(void *))func_0001B83C)(arg1) != 0) {
        Impl_1B34C *p = (Impl_1B34C *)::operator new(0x118);
        func_0001A3E4(p, this, arg1);
        impl = p;
    } else {
        impl = 0;
    }
    if (impl != 0) {
        impl->ref++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_016744", _ZN11PSJSContext4LoadEPK8PSJSFile);
#endif

#if FW_VERSION < 200
struct GEntry { char const *name; PSJSValue v; };
#endif

#if FW_VERSION < 200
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

extern "C" PSJSValueImpl *func_0001BBB4(const void *, void *, u8);

struct Entry_DBD69B7B {
    const u16 *name;
    s32 len;
    void *fn;
    u8 b0C;
    u8 pad[3];
};

extern "C" void scePaf_DBD69B7B(const PSJSContext *ctx, PSJSValue *obj, const Entry_DBD69B7B *tbl) {
    for (s32 i = 0; tbl[i].name != 0 && tbl[i].fn != 0; i++) {
        PSJSValue val(func_0001BBB4(ctx, tbl[i].fn, tbl[i].b0C));
        psjsname nm(*ctx, tbl[i].name, tbl[i].len);
        obj->SetAttr(nm, val);
    }
}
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
        var_v0 = ((struct PafWidget10C *) temp_a0)->unk10C;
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
        var_v0 = ((struct PafWidget10C *) temp_a0)->unk10C;
        ((struct PafWidget10C *) temp_a0)->unk10C = arg1;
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
