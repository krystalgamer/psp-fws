/* compiler[100]: 1.5.1 */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#define func_000C7708 _decl_func_000C7708
#include "paf_decls.h"
#undef func_000C7708

#if FW_VERSION == 100
void func_0006E630(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0006E670(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_000C7108(void) {
    func_000C7124();
}

void func_000C7124(s32 *arg0) __asm__("func_000C7124");

void func_000C7124(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void func_000C717C(void *arg0) {
    func_000C7198(arg0);
}

struct TNode_6E710 { TNode_6E710 *parent; TNode_6E710 *left; TNode_6E710 *right; };
struct TTree_6E710 { TNode_6E710 *first; TNode_6E710 *last; };
extern "C" void *func_0006E798(void **arg0);
extern "C" void func_0006E710(TTree_6E710 *t);
void func_000C7198(void *t) { func_0006E710((TTree_6E710 *) t); }

extern "C" void func_0006E710(TTree_6E710 *t) {
    TNode_6E710 *n = (TNode_6E710 *) func_0006E798((void **) t);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_6E710 *p = n->parent;
            if (p) {
                if (p->left == n) p->left = 0;
                else p->right = 0;
            }
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t->first = 0;
    t->last = 0;
}

void *func_0006E798(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

s32 func_000C7280(s32 arg0, s32 arg1) {
    return D_001A4624 == arg1;
}

s32 func_000C7294(void) {
    return D_001A4624;
}

s32 func_000C72A0(void) {
    return D_001A4624;
}

extern "C" void xb000C72AC(void *, void *) __asm__("func_000C8C60");
extern "C" void func_000C72AC(char *self, s32 a1);

extern "C" void func_000C72AC(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = D_00199230;
    *(const void **)(self + 4) = ((char*)&D_001ABCF0);
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    ((void(*)(void *,void *))func_000C8C10)(self + 0x150, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x160, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x170, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x180, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x190, t1);
    xb000C72AC(self + 0x1A0, t2);
    *(s32 *)(self + 0x1AC) = 0;
}

extern "C" void xb000C7358(void *, void *) __asm__("func_000C8C60");
extern "C" void func_000C7358(char *self, s32 a1);

extern "C" void func_000C7358(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = D_00199230;
    *(const void **)(self + 4) = ((char*)&D_001ABCF0);
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    ((void(*)(void *,void *))func_000C8C10)(self + 0x150, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x160, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x170, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x180, t1);
    ((void(*)(void *,void *))func_000C8C10)(self + 0x190, t1);
    xb000C7358(self + 0x1A0, t2);
    *(s32 *)(self + 0x1AC) = 0;
}

extern "C" void s1_C7404(void *) __asm__("func_000C8C9C");
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C7404(char *t);

extern "C" void func_000C7404(char *t) {
    *(void **)t = &D_00199230;
    s1_C7404(t + 0x1A0);
    func_000C8C20((PafPtrArray *) (t + 0x190));
    func_000C8C20((PafPtrArray *) (t + 0x180));
    func_000C8C20((PafPtrArray *) (t + 0x170));
    func_000C8C20((PafPtrArray *) (t + 0x160));
    func_000C8C20((PafPtrArray *) (t + 0x150));
    ((void(*)(void *))func_00001DB4)(t + 4);
}

extern "C" void s1_C7470(void *) __asm__("func_000C8C9C");
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C7470(char *t);

extern "C" void func_000C7470(char *t) {
    *(void **)t = &D_00199230;
    s1_C7470(t + 0x1A0);
    func_000C8C20((PafPtrArray *) (t + 0x190));
    func_000C8C20((PafPtrArray *) (t + 0x180));
    func_000C8C20((PafPtrArray *) (t + 0x170));
    func_000C8C20((PafPtrArray *) (t + 0x160));
    func_000C8C20((PafPtrArray *) (t + 0x150));
    ((void(*)(void *))func_00001DB4)(t + 4);
}

extern "C" void s1_C74DC(void *) __asm__("func_000C8C9C");
extern "C" void func_000C8C20(PafPtrArray *);
extern "C" void func_000C74DC(char *t);

extern "C" void func_000C74DC(char *t) {
    *(void **)t = &D_00199230;
    s1_C74DC(t + 0x1A0);
    func_000C8C20((PafPtrArray *) (t + 0x190));
    func_000C8C20((PafPtrArray *) (t + 0x180));
    func_000C8C20((PafPtrArray *) (t + 0x170));
    func_000C8C20((PafPtrArray *) (t + 0x160));
    func_000C8C20((PafPtrArray *) (t + 0x150));
    ((void(*)(void *))func_00001DB4)(t + 4);
    _ZdlPv(t);
}

void func_000C754C(struct Unk_vt_func_000C754C_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), (0x14 + LAYOUT_200_P4))();
}

int paf::PhHandler::HandlerProc(paf::PhEvent *e) {
    int r = -1;
    if (e == 0) {
        return -1;
    }
    u32 ty = e->type;
    if ((ty >> 17) & 1) {
        return 0;
    }
    u16 ev = ty;
    switch (ev & M2C_FIELD(this, s32 *, 0x14)) {
    case 0x10:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x18)(this, e);
        break;
    case 0x20:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x1C)(this, e);
        break;
    case 0x40:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x20)(this, e);
        break;
    case 0x80:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x24)(this, e);
        break;
    case 0x100:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x34)(this, e);
        break;
    case 0x200:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x38)(this, e);
        break;
    case 0x400:
        r = M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x3C)(this, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    }
    return r;
}

int paf::PhHandler::HandleFocusEvent(paf::PhEvent *e) {
    switch ((u32) *(u16 *) ((u8 *) e + 4)) {
    case 0x81:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x30)(this, e);
        return 1;
    case 0x82:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x2C)(this, e);
        return 1;
    case 0x83:
        M2C_FIELD(*(void **) this, int (**)(void *, paf::PhEvent *), 0x28)(this, e);
        return 1;
    }
    return -1;
}

struct PhEvent_C7708 {
    void *vtbl;
    u32 flags;
    u8 type;
};

extern "C" s32 func_000C7708(paf::PhHandler *self, PhEvent_C7708 *ev) {
    switch ((u32)ev->type) {
        case 1: self->DoCallBack(0x20003, (paf::PhEvent *)ev); break;
        case 2: self->DoCallBack(0x20004, (paf::PhEvent *)ev); break;
        case 3: self->DoCallBack(0x20005, (paf::PhEvent *)ev); break;
        case 4: self->DoCallBack(0x20006, (paf::PhEvent *)ev); break;
        default: self->DoCallBack(0x20007, (paf::PhEvent *)ev); break;
    }
    ev->flags = (ev->flags & 0xFFF0FFFF) | 0x20000;
    return 1;
}

extern "C" s32 func_000C3D30(paf::PhWidget *a, u8 f);

int paf::PhHandler::HandleFocusOutEvent(paf::PhEvent *e) {
    int r = 0;
    e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    if (*(u32 *) ((u8 *) this + 0x10) & 0x10) {
        paf::PhWidget *w = (paf::PhWidget *) this;
        paf::PhWidget *p = (w != 0 && w->vIsInherit((const char *) w->WidgetType())) ? w : 0;
        if (p == 0) {
            r = -1;
        } else if (func_000C3D30(p, 0) < 0) {
            r = -1;
        } else {
            DoCallBack(0x20002, e);
            *(u32 *) ((u8 *) this + 0x10) &= ~0x10;
            r = 1;
        }
    }
    return r;
}

struct PhEvent_C786C {
    void *vtbl;
    u32 flags;
    u32 pad[6];
    ~PhEvent_C786C() { vtbl = &D_0016EE68; }
};
struct PhHandler_C786C : paf::PhHandler {
    virtual int vIsInherit(const char *) const;
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual int v14(PhEvent_C786C *);
};
extern "C" void _ZN3paf7PhEventC1Ejjjiiii(PhEvent_C786C *, u32, u32, u32, s32, s32, s32, s32);

extern "C" s32 func_000C786C(PhHandler_C786C *self, PhEvent_C786C *ev) {
    PhHandler_C786C *cur = (PhHandler_C786C *)D_001A5400;
    ev->flags = (ev->flags & 0xFFF0FFFF) | 0x20000;
    if (self == cur && (*(u32 *)((char *)self + 0x10) & 0x10)) {
        return 0;
    }
    if (cur != 0) {
        PhEvent_C786C e;
        _ZN3paf7PhEventC1Ejjjiiii(&e, 0x82, 0x100000, 0, 0, 0, 0, 0);
        if (cur->v14(&e) < 0) return -1;
    }
    if (self->vIsInherit((const char *)paf::PhWidget::WidgetType())) {
        func_000C3D20((s32)self);
    }
    *(u32 *)((char *)self + 0x10) |= 0x10;
    self->DoCallBack(0x20001, (paf::PhEvent *)ev);
    return 1;
}

int paf::PhHandler::HandleKeycodeEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x11:
        DoCallBack(0x10001, e);
        break;
    case 0x12:
        DoCallBack(0x10002, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}

int paf::PhHandler::HandleAnalogEvent(paf::PhEvent *e) {
    switch (e->type & 0xFFFF) {
    case 0x21:
        DoCallBack(0x10006, e);
        break;
    case 0x22:
        DoCallBack(0x10007, e);
        break;
    }
    if ((e->type >> 16) & 1) {
        e->type = (e->type & 0xFFF0FFFF) | 0x40000;
    }
    return 1;
}

s32 paf::PhHandler::HandlePointEvent(paf::PhEvent* cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    u32 temp_a0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x1000B, (paf::PhEvent*) (arg1));
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x40000);
    }
    return 1;
}

int paf::PhHandler::HandleStateEvent(paf::PhEvent *e) {
    u32 w = *(u32 *) ((u8 *) e + 4);
    u32 *flags = (u32 *) ((u8 *) this + 0x10);
    switch (w & 0xFFFF) {
    case 0x101:
        if (((*flags >> 8) & 1) == 0) {
            *flags |= 0x100;
            DoCallBack(0x20008, e);
            w = *(u32 *) ((u8 *) e + 4);
        }
        break;
    case 0x102:
        if ((*flags >> 8) & 1) {
            *flags &= ~0x100;
            DoCallBack(0x20009, e);
            w = *(u32 *) ((u8 *) e + 4);
        }
        break;
    case 0x103:
        DoCallBack(0x2000A, e);
        w = *(u32 *) ((u8 *) e + 4);
        break;
    case 0x104:
        DoCallBack(0x2000B, e);
        w = *(u32 *) ((u8 *) e + 4);
        break;
    }
    if ((w >> 16) & 1) {
        *(u32 *) ((u8 *) e + 4) = (w & 0xFFF0FFFF) | 0x20000;
    }
    return 1;
}

s32 paf::PhHandler::HandleCommandEvent(paf::PhEvent* cxxp1) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    u32 temp_a0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::DoCallBack(0x2000E, (paf::PhEvent*) (arg1));
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}

int paf::PhHandler::HandleSystemEvent(paf::PhEvent* cxxp1) {
    void *self = (void *) this;
    void *arg1 = (void *) cxxp1;
    u32 temp_a0;

    _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE((s32) self, 0x20000, (s32) arg1);
    temp_a0 = M2C_FIELD(arg1, u32 *, 4);
    if ((temp_a0 >> 0x10) & 1) {
        M2C_FIELD(arg1, u32 *, 4) = (u32) ((temp_a0 & 0xFFF0FFFF) | 0x20000);
    }
    return 1;
}

#if FW_VERSION == 100
struct Elem_C7C50 { u32 w[4]; };
struct Iter_C7C50 {
    Elem_C7C50 *p;
    Iter_C7C50(Elem_C7C50 *x) : p(x) {}
    Iter_C7C50(const Iter_C7C50 &o) : p(o.p) {}
};
struct Vec_C7C50 {
    Elem_C7C50 *data;
    u32 count;
    u32 pad[2];
    Iter_C7C50 begin() { return Iter_C7C50(data); }
    Iter_C7C50 end() { return Iter_C7C50(data + count); }
};
struct Obj_C7C50 {
    u8 pad00[0x150];
    Vec_C7C50 v150;
    Vec_C7C50 v160;
    Vec_C7C50 v170;
    Vec_C7C50 v180;
};
extern "C" int func_000C7C50(void *self_, int flag_, void *outBegin_, void *outEnd_) {
    Obj_C7C50 *self = (Obj_C7C50 *)self_;
    u32 flag = (u32)flag_;
    Iter_C7C50 *outBegin = (Iter_C7C50 *)outBegin_;
    Iter_C7C50 *outEnd = (Iter_C7C50 *)outEnd_;
    if (flag & 0x10000) {
        *outBegin = self->v150.begin();
        *outEnd = self->v150.end();
    } else if (flag & 0x20000) {
        *outBegin = self->v160.begin();
        *outEnd = self->v160.end();
    } else if (flag & 0x80000) {
        *outBegin = self->v170.begin();
        *outEnd = self->v170.end();
    } else if (flag & 0x100000) {
        *outBegin = self->v180.begin();
        *outEnd = self->v180.end();
    } else {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_06E630", func_000C7C50);
#endif

int paf::PhHandler::IsCallBack(int id) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_000C7C50(this, id, &first, &last) < 0) {
        return 0;
    }
    for (; first != last; first++) {
        if (first.p->id == id) {
            return 1;
        }
    }
    return 0;
}

struct V12_C8D04 { s32 a, b, c; };
struct V16_C8D04 { V12_C8D04 v; u8 d; u8 pad[3]; };
struct Vec16_C8D04 { V16_C8D04 *data; s32 size; s32 cap; };
extern "C" void func_000C8FF4(Vec16_C8D04 *, s32);

extern "C" void func_000C8D04(Vec16_C8D04 *v, V16_C8D04 *e);

int paf::PhHandler::SetCallBack(int id, void (*cb)(paf::PhWidget *, paf::PhEvent *, void *), void *arg) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_000C7C50(this, id, &first, &last) < 0) {
        return -1;
    }
    int found = 0;
    for (; first != last; first++) {
        if (first.p->id == id && (*(u8 *) &first.p->unkC) == 0) {
            *(u8 *) &first.p->unkC = 1; found = 1;
            break;
        }
    }
    if (cb == 0) {
        return 0;
    }
    Vec16_C8D04 *list;
    if (*(u8 *) ((u8 *) this + 0x18) != 0) {
        list = (Vec16_C8D04 *) ((u8 *) this + 0x190);
    } else if (id & 0x10000) {
        list = (Vec16_C8D04 *) ((u8 *) this + 0x150);
    } else if (id & 0x20000) {
        list = (Vec16_C8D04 *) ((u8 *) this + 0x160);
    } else if (id & 0x80000) {
        list = (Vec16_C8D04 *) ((u8 *) this + 0x170);
    } else {
        if (!(id & 0x100000)) {
            return -1;
        }
        list = (Vec16_C8D04 *) ((u8 *) this + 0x180);
    }
    V16_C8D04 e;
    e.v.a = id;
    e.v.b = (int) cb;
    e.v.c = (int) arg;
    e.d = 0;
    func_000C8D04(list, &e);
    return found != 0;
}

#if FW_VERSION == 100
struct Ev_DC {
    virtual void key();
    virtual ~Ev_DC() {}
    u32 type;
    u32 unk8;
    s32 unkC[4];
    s32 unk1C;
};

struct CbEnt_DC {
    u32 id;
    void (*fn)(void *, Ev_DC *, void *);
    void *arg;
    bool disabled;
    u8 padD[3];
};

struct CbIt_DC {
    CbEnt_DC *p;
    CbIt_DC() {}
    CbIt_DC(CbEnt_DC *p_) : p(p_) {}
    ~CbIt_DC() {}
    bool operator==(const CbIt_DC &o) const { return p == o.p; }
    CbIt_DC operator++(int) {
        CbIt_DC tmp(*this);
        p++;
        return tmp;
    }
    CbIt_DC operator+(s32 n) const {
        CbIt_DC r(*this);
        r.p += n;
        return CbIt_DC(r);
    }
};

struct CbVec_DC {
    CbEnt_DC *data;
    s32 count;
    s32 cap;
    s32 unkC;
    s32 size() const { return count; }
    CbIt_DC begin() { return CbIt_DC(data); }
    CbIt_DC erase(CbIt_DC first, CbIt_DC last);
    CbIt_DC erase(CbIt_DC it) {
        return erase(it, it + 1);
    }
};

struct PhH_DC {
    virtual s32 IsType(s32);
    u8 pad04[0x14];
    bool inCb18;
    u8 pad19[0x150 - 0x19];
    CbVec_DC v150;
    CbVec_DC v160;
    CbVec_DC v170;
    CbVec_DC v180;
    CbVec_DC v190;
};

s32 paf::PhHandler::DoCallBack(int id, paf::PhEvent *ev_p) {
    PhH_DC *self = (PhH_DC *)this;
    if (!self->IsType(paf::PhWidget::WidgetType())) {
        return -5;
    }
    self->inCb18 = 1;
    CbIt_DC it(0);
    CbIt_DC end(0);
    if (func_000C7C50(self, id, &it, &end) < 0) {
        return -1;
    }
    for (; !(it == end); it++) {
        u32 cid = it.p->id;
        if (cid == (u32)id || cid == ((u32)id | 0x100000) || cid == ((u32)id | 0x200000)) {
            CbEnt_DC *e = it.p;
            Ev_DC copy(*(Ev_DC *)ev_p);
            if (!e->disabled) {
                if (e->fn != NULL) {
                    e->fn(self, &copy, e->arg);
                }
            }
            if (it.p->id == (u32)id && ((copy.type >> 18) & 1) == 0) {
                ((Ev_DC *)ev_p)->type = (((Ev_DC *)ev_p)->type & 0xFFF0FFFF) | 0x20000;
            }
        }
    }
    self->inCb18 = 0;
    while (self->v190.size() != 0) {
        it = self->v190.begin();
        u32 cid = it.p->id;
        if (cid & 0x10000) {
            func_000C8D04((Vec16_C8D04 *)&self->v150, (V16_C8D04 *)it.p);
        } else if (cid & 0x20000) {
            func_000C8D04((Vec16_C8D04 *)&self->v160, (V16_C8D04 *)it.p);
        } else if (cid & 0x80000) {
            func_000C8D04((Vec16_C8D04 *)&self->v170, (V16_C8D04 *)it.p);
        } else if (cid & 0x100000) {
            func_000C8D04((Vec16_C8D04 *)&self->v180, (V16_C8D04 *)it.p);
        }
        self->v190.erase(it);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_06E630", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);
#endif

#if FW_VERSION == 100
extern "C" PafCallBackIter func_000C8D98(void *, PafCallBackIter, PafCallBackIter);
static inline PafCallBackIter iter_add_c8140(PafCallBackIter it, s32 n) {
    it.p += n;
    return it;
}
struct CbVec_C8140 {
    PafCallBackEntry *data;
    u32 count;
    u32 pad[2];
    PafCallBackIter begin() { PafCallBackIter it; it.p = data; return it; }
    PafCallBackIter end() { PafCallBackIter it; it.p = data + count; return it; }
    PafCallBackIter erase(PafCallBackIter pos) {
        return func_000C8D98(this, pos, iter_add_c8140(pos, 1));
    }
};
struct Obj_C8140 {
    u8 pad[0x150];
    CbVec_C8140 v150;
    CbVec_C8140 v160;
    CbVec_C8140 v170;
    CbVec_C8140 v180;
};
extern "C" void func_000C8140(void *self_p) {
    Obj_C8140 *self = (Obj_C8140 *)self_p;
    PafCallBackIter it = self->v150.begin();
    while (it != self->v150.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = self->v150.erase(it);
        } else {
            it++;
        }
    }
    it = self->v160.begin();
    while (it != self->v160.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = self->v160.erase(it);
        } else {
            it++;
        }
    }
    it = self->v170.begin();
    while (it != self->v170.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = self->v170.erase(it);
        } else {
            it++;
        }
    }
    it = self->v180.begin();
    while (it != self->v180.end()) {
        if (*(u8 *)&it.p->unkC != 0) {
            it = self->v180.erase(it);
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_06E630", func_000C8140);
#endif

void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x100000, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (arg1), (void*) (arg2));
}

#if FW_VERSION == 100
struct CbC83C0 { s32 f0; void (*fn)(void *, paf::PhEvent *, void *); void *arg; s32 fC; };
struct IterC83C0 {
    CbC83C0 *p;
    IterC83C0(CbC83C0 *x) : p(x) {}
    IterC83C0(const IterC83C0 &o) : p(o.p) {}
    ~IterC83C0() {}
    IterC83C0 operator++(int) { IterC83C0 t(*this); p++; return t; }
    bool operator!=(const IterC83C0 &o) const { return p != o.p; }
    CbC83C0 *operator->() const { return p; }
};
struct ObjC83C0 { u8 pad[0x180]; CbC83C0 *data; s32 sz; };
extern "C" s32 func_000C83C0(ObjC83C0 *a0);
extern "C" s32 func_000C83C0(ObjC83C0 *a0) {
    IterC83C0 it(a0->data);
    IterC83C0 end(a0->data + a0->sz);
    char evbuf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (evbuf) paf::PhEvent(0x104, 0x100000, 0, 0, 0, 0, 0);
    for (; it != end; it++) {
        if (it->fn != 0) {
            it->fn(a0, ev, it->arg);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_06E630", func_000C83C0);
#endif

struct TimerVal_C84B4 {
    void *vtbl;
    float f0, f1, f2, f3, f4, f5;
    s32 i0, i1;
    TimerVal_C84B4() {}
    ~TimerVal_C84B4() { vtbl = &D_00199AF8; }
};
struct TimerEntry_C84B4 {
    s32 id;
    TimerVal_C84B4 val;
    void *cb;
    void *arg;
};
extern "C" void func_000C8EA0(void *, TimerEntry_C84B4 *);

extern "C" int func_000C84B4(void *arg0, int id, paf::PhTimer *v, void *cb, void *arg) {
    paf::PhHandler *self = (paf::PhHandler *)arg0;
    if (*(u16 *)((char *)self + 0x12) & 1) return -1;
    if (id == 0x1000007) id = 0x1000006;
    self->KillTimerCB(id);
    TimerEntry_C84B4 entry;
    entry.id = id;
    entry.cb = cb;
    entry.arg = arg;
    const TimerVal_C84B4 &src = *(const TimerVal_C84B4 *)v;
    entry.val.f0 = src.f0;
    entry.val.f1 = src.f1;
    entry.val.f2 = src.f2;
    entry.val.f3 = src.f3;
    entry.val.f4 = src.f4;
    entry.val.f5 = src.f5;
    entry.val.i0 = src.i0;
    entry.val.i1 = src.i1;
    entry.val.vtbl = &D_00199AF8;
    func_000C8EA0((char *)self + 0x1A0, &entry);
    return 0;
}

#if FW_VERSION == 100
struct Anim_DDA68BE8 {
    s32 vt;
    u8 pad[0x18];
    s32 f1C;
    u8 pad2[0x10];
};
extern "C" int scePaf_DDA68BE8(void *a0, int a1, float f12, float f13, int a2, void *a3, void *a4) {
    Anim_DDA68BE8 anim;
    anim.vt = (s32) &D_00199AF8;
    anim.f1C = 0;
    ((void (*)(void *, int, float, float)) func_000D5D14)(&anim, a2, f12, f13);
    return ((int (*)(void *, int, void *, void *, void *)) func_000C84B4)(a0, a1, &anim, a3, a4);
}
#else
INCLUDE_ASM("nonmatchings/paf_06E630", scePaf_DDA68BE8);
#endif
#endif
