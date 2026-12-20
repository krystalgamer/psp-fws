/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define func_00043008 _decl_func_00043008
#include "pafmini_decls.h"
#undef func_00043008

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

#if FW_VERSION == 100
void func_0005A5B4(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_0005A5F4(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_00042A08(s32 *arg0) {
    func_00042A24(arg0);
}

void func_00042A24(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
}

void func_00042A7C(void *t) {
    func_00042A98(t);
}

void func_00042A98(void *t) {
    func_0005A694(t);
}

struct TNode_5A694 { TNode_5A694 *parent; TNode_5A694 *left; TNode_5A694 *right; };
struct TTree_5A694 { TNode_5A694 *first; TNode_5A694 *last; };

extern "C" void func_0005A694(void *tree) {
    TTree_5A694 *t = (TTree_5A694 *) tree;
    TNode_5A694 *n = (TNode_5A694 *) func_0005A71C((void **) t);
    while (n) {
        if (n->left) n = n->left;
        else if (n->right) n = n->right;
        else {
            TNode_5A694 *p = n->parent;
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

void *func_0005A71C(void **arg0) {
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

s32 func_00042B80(s32 arg0, s32 arg1) {
    return D_000E1090 == arg1;
}

s32 func_00042B94(void) {
    return D_000E1090;
}

s32 func_00042BA0(void) {
    return D_000E1090;
}

extern "C" void xb00042BAC(void *, void *) __asm__("func_00044560");

extern "C" void func_00042BAC(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = &D_000D7690;
    *(const void **)(self + 4) = &D_000E6030;
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    ((void(*)(void *,void *))func_00044510)(self + 0x150, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x160, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x170, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x180, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x190, t1);
    xb00042BAC(self + 0x1A0, t2);
    __asm__("" : : "r"(pad)); /* stand-in */
    *(s32 *)(self + 0x1AC) = 0;
}

extern "C" void xb00042C58(void *, void *) __asm__("func_00044560");
extern "C" void func_00042C58(char *self, s32 a1);

extern "C" void func_00042C58(char *self, s32 a1) {
    s32 pad[4];
    char t1[16];
    char t2[16];
    *(const void **)self = &D_000D7690;
    *(const void **)(self + 4) = &D_000E6030;
    *(s32 *)(self + 0x14) = a1;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 0x10) = 0;
    *(char *)(self + 0x18) = 0;
    ((void(*)(void *,void *))func_00044510)(self + 0x150, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x160, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x170, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x180, t1);
    ((void(*)(void *,void *))func_00044510)(self + 0x190, t1);
    xb00042C58(self + 0x1A0, t2);
    *(s32 *)(self + 0x1AC) = 0;
}

extern "C" void s1_42D04(void *) __asm__("func_0004459C");
extern "C" void s2_42D04(void *) __asm__("func_00044520");

extern "C" void func_00042D04(char *t) {
    *(void **)t = &D_000D7690;
    s1_42D04(t + 0x1A0);
    s2_42D04(t + 0x190);
    s2_42D04(t + 0x180);
    s2_42D04(t + 0x170);
    s2_42D04(t + 0x160);
    s2_42D04(t + 0x150);
    ((void(*)(void *))func_000021EC)(t + 4);
}

extern "C" void s1_42D70(void *) __asm__("func_0004459C");
extern "C" void s2_42D70(void *) __asm__("func_00044520");
extern "C" void func_00042D70(char *t);

extern "C" void func_00042D70(char *t) {
    *(void **)t = &D_000D7690;
    s1_42D70(t + 0x1A0);
    s2_42D70(t + 0x190);
    s2_42D70(t + 0x180);
    s2_42D70(t + 0x170);
    s2_42D70(t + 0x160);
    s2_42D70(t + 0x150);
    ((void(*)(void *))func_000021EC)(t + 4);
}

extern "C" void s1_42DDC(void *) __asm__("func_0004459C");
extern "C" void s2_42DDC(void *) __asm__("func_00044520");
extern "C" void func_00042DDC(char *t);

extern "C" void func_00042DDC(char *t) {
    *(void **)t = &D_000D7690;
    s1_42DDC(t + 0x1A0);
    s2_42DDC(t + 0x190);
    s2_42DDC(t + 0x180);
    s2_42DDC(t + 0x170);
    s2_42DDC(t + 0x160);
    s2_42DDC(t + 0x150);
    ((void(*)(void *))func_000021EC)(t + 4);
    _ZdlPv(t);
}

void func_00042E4C(struct Unk_vt_func_00042E4C_arg0 **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), (0x14 + LAYOUT_201_P4))();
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

struct PhEvent_43008 {
    void *vtbl;
    u32 flags;
    u8 type;
};

extern "C" s32 func_00043008(paf::PhHandler *self, PhEvent_43008 *ev) {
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

extern "C" s32 func_0003F634(paf::PhWidget *a, u8 f);

int paf::PhHandler::HandleFocusOutEvent(paf::PhEvent *e) {
    int r = 0;
    e->type = (e->type & 0xFFF0FFFF) | 0x20000;
    if (*(u32 *) ((u8 *) this + 0x10) & 0x10) {
        paf::PhWidget *w = (paf::PhWidget *) this;
        paf::PhWidget *p = (w != 0 && w->vIsInherit((const char *) w->WidgetType())) ? w : 0;
        if (p == 0) {
            r = -1;
        } else if (func_0003F634(p, 0) < 0) {
            r = -1;
        } else {
            DoCallBack(0x20002, e);
            *(u32 *) ((u8 *) this + 0x10) &= ~0x10;
            r = 1;
        }
    }
    return r;
}

struct PhEvent_4316C {
    void *vtbl;
    u32 flags;
    u32 pad[6];
    ~PhEvent_4316C() { vtbl = &D_000D1940; }
};
struct PhHandler_4316C : paf::PhHandler {
    virtual int vIsInherit(const char *) const;
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual int v14(PhEvent_4316C *);
};
extern "C" void _ZN3paf7PhEventC1Ejjjiiii(PhEvent_4316C *, u32, u32, u32, s32, s32, s32, s32);

extern "C" s32 func_0004316C(PhHandler_4316C *self, PhEvent_4316C *ev) {
    PhHandler_4316C *cur = (PhHandler_4316C *)D_000E1788;
    ev->flags = (ev->flags & 0xFFF0FFFF) | 0x20000;
    if (self == cur && (*(u32 *)((char *)self + 0x10) & 0x10)) {
        return 0;
    }
    if (cur != 0) {
        PhEvent_4316C e;
        _ZN3paf7PhEventC1Ejjjiiii(&e, 0x82, 0x100000, 0, 0, 0, 0, 0);
        if (cur->v14(&e) < 0) return -1;
    }
    if (self->vIsInherit((const char *)paf::PhWidget::WidgetType())) {
        func_0003F624((s32)self);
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
struct Elem_43550 { u32 w[4]; };
struct Iter_43550 {
    Elem_43550 *p;
    Iter_43550(Elem_43550 *x) : p(x) {}
    Iter_43550(const Iter_43550 &o) : p(o.p) {}
};
struct Vec_43550 {
    Elem_43550 *data;
    u32 count;
    u32 pad[2];
    Iter_43550 begin() { return Iter_43550(data); }
    Iter_43550 end() { return Iter_43550(data + count); }
};
struct Obj_43550 {
    u8 pad00[0x150];
    Vec_43550 v150;
    Vec_43550 v160;
    Vec_43550 v170;
    Vec_43550 v180;
};
extern "C" int func_00043550(void *self_, int flag_, void *outBegin_, void *outEnd_) {
    Obj_43550 *self = (Obj_43550 *)self_;
    u32 flag = (u32)flag_;
    Iter_43550 *outBegin = (Iter_43550 *)outBegin_;
    Iter_43550 *outEnd = (Iter_43550 *)outEnd_;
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
INCLUDE_ASM("nonmatchings/pafmini_05A5B4", func_00043550);
#endif

int paf::PhHandler::IsCallBack(int id) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_00043550(this, id, &first, &last) < 0) {
        return 0;
    }
    for (; first != last; first++) {
        if (first.p->id == id) {
            return 1;
        }
    }
    return 0;
}

struct H_4604 { int a, b, c; };
struct E_4604 { int a, b, c; unsigned char d; };
struct V_4604 { E_4604 *d; int n; int cap; };
extern "C" void gr_4604(V_4604 *, int) __asm__("func_000448F4");
extern "C" void func_00044604(V_4604 *v, E_4604 *x);

int paf::PhHandler::SetCallBack(int id, void (*cb)(paf::PhWidget *, paf::PhEvent *, void *), void *arg) {
    PafCallBackIter first;
    PafCallBackIter last;

    first.p = 0;
    last.p = 0;
    if (func_00043550(this, id, &first, &last) < 0) {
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
    V_4604 *list;
    if (*(u8 *) ((u8 *) this + 0x18) != 0) {
        list = (V_4604 *) ((u8 *) this + 0x190);
    } else if (id & 0x10000) {
        list = (V_4604 *) ((u8 *) this + 0x150);
    } else if (id & 0x20000) {
        list = (V_4604 *) ((u8 *) this + 0x160);
    } else if (id & 0x80000) {
        list = (V_4604 *) ((u8 *) this + 0x170);
    } else {
        if (!(id & 0x100000)) {
            return -1;
        }
        list = (V_4604 *) ((u8 *) this + 0x180);
    }
    E_4604 e;
    e.a = id;
    e.b = (int) cb;
    e.c = (int) arg;
    e.d = 0;
    func_00044604(list, &e);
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
    if (func_00043550(self, id, &it, &end) < 0) {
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
            func_00044604((V_4604 *)&self->v150, (E_4604 *)it.p);
        } else if (cid & 0x20000) {
            func_00044604((V_4604 *)&self->v160, (E_4604 *)it.p);
        } else if (cid & 0x80000) {
            func_00044604((V_4604 *)&self->v170, (E_4604 *)it.p);
        } else if (cid & 0x100000) {
            func_00044604((V_4604 *)&self->v180, (E_4604 *)it.p);
        }
        self->v190.erase(it);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_05A5B4", _ZN3paf9PhHandler10DoCallBackEiPNS_7PhEventE);
#endif

#if FW_VERSION == 100
extern "C" PafCallBackIter func_00044698(void *, PafCallBackIter, PafCallBackIter);
static inline PafCallBackIter iter_add_43a40(PafCallBackIter it, s32 n) {
    it.p += n;
    return it;
}
struct CbVec_43A40 {
    PafCallBackEntry *data;
    u32 count;
    u32 pad[2];
    PafCallBackIter begin() { PafCallBackIter it; it.p = data; return it; }
    PafCallBackIter end() { PafCallBackIter it; it.p = data + count; return it; }
    PafCallBackIter erase(PafCallBackIter pos) {
        return func_00044698(this, pos, iter_add_43a40(pos, 1));
    }
};
struct Obj_43A40 {
    u8 pad[0x150];
    CbVec_43A40 v150;
    CbVec_43A40 v160;
    CbVec_43A40 v170;
    CbVec_43A40 v180;
};
extern "C" void func_00043A40(void *self_p) {
    Obj_43A40 *self = (Obj_43A40 *)self_p;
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
INCLUDE_ASM("nonmatchings/pafmini_05A5B4", func_00043A40);
#endif

void paf::PhHandler::SetDeleteCB(void (*cxxp1)(paf::PhWidget*, paf::PhEvent*, void*), void* cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x100000, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (arg1), (void*) (arg2));
}

#if FW_VERSION == 100
struct Cb43CC0 { s32 f0; void (*fn)(void *, paf::PhEvent *, void *); void *arg; s32 fC; };
struct Iter43CC0 {
    Cb43CC0 *p;
    Iter43CC0(Cb43CC0 *x) : p(x) {}
    Iter43CC0(const Iter43CC0 &o) : p(o.p) {}
    ~Iter43CC0() {}
    Iter43CC0 operator++(int) { Iter43CC0 t(*this); p++; return t; }
    bool operator!=(const Iter43CC0 &o) const { return p != o.p; }
    Cb43CC0 *operator->() const { return p; }
};
struct Obj43CC0 { u8 pad[0x180]; Cb43CC0 *data; s32 sz; };
extern "C" s32 func_00043CC0(Obj43CC0 *a0);
extern "C" s32 func_00043CC0(Obj43CC0 *a0) {
    Iter43CC0 it(a0->data);
    Iter43CC0 end(a0->data + a0->sz);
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
INCLUDE_ASM("nonmatchings/pafmini_05A5B4", func_00043CC0);
#endif

struct TimerVal_43DB4 {
    void *vtbl;
    float f0, f1, f2, f3, f4, f5;
    s32 i0, i1;
    TimerVal_43DB4() {}
    ~TimerVal_43DB4() { vtbl = &D_000D7F58; }
};
struct TimerEntry_43DB4 {
    s32 id;
    TimerVal_43DB4 val;
    void *cb;
    void *arg;
};
extern "C" void func_000447A0(void *, TimerEntry_43DB4 *);

extern "C" int func_00043DB4(void *arg0, int id, paf::PhTimer *v, void *cb, void *arg) {
    paf::PhHandler *self = (paf::PhHandler *)arg0;
    if (*(u16 *)((char *)self + 0x12) & 1) return -1;
    if (id == 0x1000007) id = 0x1000006;
    self->KillTimerCB(id);
    TimerEntry_43DB4 entry;
    entry.id = id;
    entry.cb = cb;
    entry.arg = arg;
    const TimerVal_43DB4 &src = *(const TimerVal_43DB4 *)v;
    entry.val.f0 = src.f0;
    entry.val.f1 = src.f1;
    entry.val.f2 = src.f2;
    entry.val.f3 = src.f3;
    entry.val.f4 = src.f4;
    entry.val.f5 = src.f5;
    entry.val.i0 = src.i0;
    entry.val.i1 = src.i1;
    entry.val.vtbl = &D_000D7F58;
    func_000447A0((char *)self + 0x1A0, &entry);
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
    anim.vt = (s32) &D_000D7F58;
    anim.f1C = 0;
    ((void (*)(void *, int, float, float)) func_000515D4)(&anim, a2, f12, f13);
    return ((int (*)(void *, int, void *, void *, void *)) func_00043DB4)(a0, a1, &anim, a3, a4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_05A5B4", scePaf_DDA68BE8);
#endif
#endif
