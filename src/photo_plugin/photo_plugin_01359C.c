/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0001359C(PhRbNode **root, PhRbNode *n) {
    PhRbNode *c = n->right;
    PhRbNode *p = n->parent;
    PhRbNode *cl = c->left;

    n->parent = c;
    c->left = n;
    n->right = cl;
    if (cl != NULL) {
        cl->parent = n;
    }
    if (p == NULL) {
        *root = c;
    } else if (p->left == n) {
        p->left = c;
    } else {
        p->right = c;
    }
    c->parent = p;
}

void func_000135DC(M2C_UNK **arg0, M2C_UNK *arg1) {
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

Arr_0001362C::Arr_0001362C(const Arr_0001362CAlloc &a) : alloc(a) {
    data = NULL;
    count = 0;
    capacity = 0;
}

Arr_0001362C::~Arr_0001362C() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_0001366C(s32 arg0) {
    func_00013688(arg0);
}

void func_00013688(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_00013694(s32 arg0) {
    func_000136B0();
}

s32 func_000136B0(void) {
    return func_00012C1C();
}

s32 func_00020EB8(s32 arg0, void *arg1) {
    M2C_UNK var_s4;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    var_s4 = 0;
    if (arg1 == NULL) {
        if (M2C_FIELD(*(void **)(arg0), s32 (**)(), 0x10)() == 2) {
            var_s4 = 1;
        }
    }
    temp_v0 = ((s32) operator new((unsigned int) (0x24)));
    func_00013074(temp_v0, arg0, var_s4);
    D_00031DE0 = temp_v0;
    var_v0 = func_00022604(temp_v0, arg1);
    if (var_v0 == 0) {
        temp_s0 = D_00031DE0;
        if (temp_s0 == 0) {
            D_00031DE0 = 0;
        } else {
            func_00013350(temp_s0);
            var_v0 = _ZdlPv(temp_s0);
            D_00031DE0 = 0;
        }
    }
    return var_v0;
}

void func_00020F80(s32 arg0) {
    s32 temp_s0;

    func_00022734(D_00031DE0, arg0);
    temp_s0 = D_00031DE0;
    if (temp_s0 == 0) {
        D_00031DE0 = 0;
    } else {
        func_00013350(temp_s0);
        operator delete((void *) (temp_s0));
        D_00031DE0 = 0;
    }
}

void func_00021004(s32 arg0) {
    if (func_000120D0(arg0) != 0) {
        return;
    }
    func_00022E30(arg0);
    if (D_00031B40 == NULL) {
        return;
    }
    func_000183B8(D_00031B40, D_00030C68, ((u8 *) arg0)[0x18], 1, 0);
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C68);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C74);

void func_0001202C(s32 arg0, u8 notify) {
    paf::PhHandler *w = (paf::PhHandler *) ((paf::View *) D_00031B30)->FindWidget(D_00030C74);

    if (w == NULL) {
        return;
    }
    if ((u8) w->IsTimerCB(0) == 0) {
        return;
    }
    w->KillTimerCB(0);
    if (!notify) {
        return;
    }
    if (D_00031B40 != NULL) {
        func_000183B8(D_00031B40, "tex_cp_pause", 0, 0, 0);
    }
}

s32 func_000120D0(s32 arg0) {
    return ((s32) ((paf::PhHandler *) (((void **) ((paf::View *) (D_00031B30))->paf::View::FindWidget((char const*) (&D_00030C74)))))->paf::PhHandler::IsTimerCB(0)) & 0xFF;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C94);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CAC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CC0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CCC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CD8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CF4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030D2C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030D3C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030D5C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030D78);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030D94);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030DBC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030DE8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030DF4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030E04);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030E1C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030E34);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030E4C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030E64);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030E80);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030E94);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00024820);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030EB0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030EF0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030F0C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030F18);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030F2C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030F44);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030F58);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030F6C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030F88);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030FA4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030FC8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030FE4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031000);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031018);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031034);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_0003104C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031064);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00023A38);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00023A48);

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00023A54_v100);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311B8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311C4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311EC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031200);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031218);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00023C14);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00023C38);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031254);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031264);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_0003128C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000312B0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000312DC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00023CFC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031318);
#endif

void func_00012108(s32 p, u8 notify) {
    paf::PhWidget *w;
    s32 r = func_000120D0(p);

    ((u8 *) p)[0x19] = r;
    if (r != 0) {
        func_0001202C(p, notify);
    }
    if (M2C_FIELD(p, s32 *, 0x1C) <= 0) {
        return;
    }
    w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030C94);
    if (w != NULL) {
        w->HideFade(200.0f, true, 0);
    }
    if (M2C_FIELD(p, s32 *, 0x1C) != 2) {
        return;
    }
    w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CAC);
    if (w != NULL) {
        w->HideFade(200.0f, true, 0);
    }
}

void func_000121D8(s32 p) {
    paf::PhWidget *w;

    if (((u8 *) p)[0x19] != 0) {
        func_00021004(p);
    }
    if (M2C_FIELD(p, s32 *, 0x1C) <= 0) {
        return;
    }
    w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030C94);
    if (w != NULL) {
        w->ShowFade(200.0f, true, 0);
    }
    if (M2C_FIELD(p, s32 *, 0x1C) != 2) {
        return;
    }
    w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CAC);
    if (w != NULL) {
        w->ShowFade(200.0f, true, 0);
    }
}

s32 func_00021390(s32 arg0, s32 arg1) {
    s32 r = 0;

    if (func_000136B8(arg0, arg1, 0) != 0) {
        if (D_00031B40 != NULL) {
            if (arg1 == -1) {
                func_000183B8(D_00031B40, D_00030CC0, 0, 1, (s32) D_00030C68);
            } else if (arg1 == 1) {
                func_000183B8(D_00031B40, D_00030CCC, 0, 1, (s32) D_00030C68);
            }
        }
        r = 1;
    }
    return r;
}

void func_00021450(s32 arg0) {
    struct Unk_D_00031B40 *p = D_00031B40;

    ((u8 *) arg0)[0x18] ^= 1;
    if (__builtin_expect(p != NULL, 0)) {
        func_000183B8(p, D_00030C68, ((u8 *) arg0)[0x18], 1, 0);
    }
}

#if FW_VERSION == 100
extern char D_00030CF4[];
extern char D_00030D2C[];
extern vec4 D_00024760;
extern vec4 D_00024770;
extern vec4 D_00024780;
extern vec4 D_00024790;
extern vec4 D_000247A0;
extern vec4 D_000247B0;
extern vec4 D_000247C0;
extern vec4 D_000247D0;
extern vec4 D_000247E0;

extern "C" void func_00024298(void *);
extern "C" void func_00013D8C(void *, void *, void *);
extern "C" void func_00015E08(void *, void *);

struct View214B8 {
    virtual void v0();
    virtual void v4();
};

struct Item214B8 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual s32 v10();
    u8 pad[0x10];
    View214B8 *view14;
};

struct Arr214B8 {
    Item214B8 **data;
    u32 count;
    u32 Size() const { return count; }
};

struct Self214B8 {
    u8 pad[8];
    Arr214B8 arr;
    u8 pad2[0xC];
    s32 mode1C;
};

extern "C" void func_000214B8(s32 self_) {
    Self214B8 *self = (Self214B8 *) self_;
    self->mode1C++;
    if (self->mode1C == 3) {
        self->mode1C = 0;
    }

    switch (self->mode1C) {
    case 0:
    default: {
        paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CD8);
        if (w != 0) {
            ((paf::PhHandler *) w)->KillTimerCB(0x1000001);
            w->SetPos(D_000247A0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247B0);
            w->SetTimeout(1, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000155D8, 0);
        }
        w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CF4);
        if (w != 0) {
            ((paf::PhHandler *) w)->KillTimerCB(0x1000001);
            w->SetPos(D_000247D0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247E0);
        }
        for (u32 i = 0; i < self->arr.Size(); i++) {
            Item214B8 *it = *(Item214B8 **) ((u8 *) self->arr.data + (i << 2));
            View214B8 *v = it->view14;
            if (v != 0) {
                func_0001A2C0(it, 0);
                v->v4();
                ::operator delete(v);
            }
        }
        func_00022EB8((PhListModel *) self, 0);
        break;
    }
    case 1: {
        ((paf::View *) D_00031B30)->PageOpen(D_00030C94, 0, 0);
        func_00024298(self);
        paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CD8);
        if (w != 0) {
            ((paf::PhHandler *) w)->KillTimerCB(0x1000001);
            if ((u8) ((paf::PhHandler *) w)->IsTimerCB(1)) {
                ((paf::PhHandler *) w)->KillTimerCB(1);
            }
            w->SetPos(D_00024760);
            vec4 v = (D_000256E8 == 1) ? D_00024770 : D_00024780;
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, v);
        }
        Item214B8 *it = (Item214B8 *) D_00031B40->unk4;
        func_00023A5C(0, 0, -1, (void *) (it->v10() == 1));
        if (it->v10() == 0) {
            func_00013D8C(self, 0, it);
        } else {
            func_00015E08(self, it);
        }
        break;
    }
    case 2: {
        ((paf::View *) D_00031B30)->PageOpen(D_00030CAC, 0, 0);
        paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CD8);
        if (w != 0) {
            if ((u8) ((paf::PhHandler *) w)->IsTimerCB(1)) {
                ((paf::PhHandler *) w)->KillTimerCB(1);
            }
            vec4 p0 = (D_000256E8 == 1) ? D_00024770 : D_00024780;
            vec4 p1 = (D_000256E8 == 1) ? D_00024790 : D_000247A0;
            ((paf::PhHandler *) w)->KillTimerCB(0x1000001);
            w->SetPos(p0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, p1);
        }
        w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CF4);
        if (w != 0) {
            ((paf::PhHandler *) w)->KillTimerCB(0x1000001);
            w->SetPos(D_000247C0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247D0);
        }
        paf::PhXmList *list = PHOTO_WIDGET_CAST(paf::PhXmList, ((paf::View *) D_00031B30)->FindWidget(D_00030D2C));
        func_00022EB8((PhListModel *) self, list);
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_000214B8);
#endif

#if FW_VERSION == 100
extern "C" void func_00021A70(void *s) {
    u8 buf[0x110];
    s32 h;
    s32 speed;
    s32 v1;
    s32 v2;

    if (sceVshCommonUtil_8727574A(buf, &h) != 0) {
        return;
    }
    if (sceVshCommonUtil_53CF01CA(h, D_00030D3C, 2, 4, &speed) != 0) {
        sceVshCommonUtil_3E95607D(h, 0);
        return;
    }
    if (sceVshCommonUtil_53CF01CA(h, D_00030D5C, 2, 4, &v1) != 0) {
        sceVshCommonUtil_3E95607D(h, 0);
        return;
    }
    if (sceVshCommonUtil_53CF01CA(h, D_00030D78, 2, 4, &v2) != 0) {
        sceVshCommonUtil_3E95607D(h, 0);
        return;
    }
    sceVshCommonUtil_3E95607D(h, 0);
    switch (speed) {
    case 0:
        D_00031AE8 = 3000.0f;
        break;
    case 1:
    default:
        D_00031AE8 = 5000.0f;
        break;
    case 2:
        D_00031AE8 = 9000.0f;
        break;
    }
    D_000248B4 = v1;
    D_000256E8 = v2;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00021A70);
#endif

#if FW_VERSION == 100
extern const char D_00030D94[];
extern const char D_00030DBC[];

struct View21B78 {
    virtual void v0(void *);
};

struct Item21B78 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual s32 v10();
    u8 pad[0x10];
    View21B78 *view14;
};

struct Self21B78 {
    u8 pad[8];
    Item21B78 **items;
    u8 pad2[0x14];
    paf::PhWidget *w20;
};

class PhSlideView0 {
public:
    virtual void v0(void *);
    s32 unk4;
    paf::PhWidget *w;
    s32 idx;
    s32 unk10;
    PhSlideView0(paf::PhWidget *w_, s32 idx_) : unk4(0), w(w_), idx(idx_), unk10(0) {}
};

class PhSlideView1 {
public:
    virtual void v0(void *);
    s32 unk4;
    s32 unk8;
    paf::PhWidget *w;
    s32 idx;
    s32 unk14;
    PhSlideView1(paf::PhWidget *w_, s32 idx_) : unk4(0), unk8(0), w(w_), idx(idx_), unk14(0) {}
};

extern "C" void func_00021B78(s32 self_, s32 idx) {
    Self21B78 *self = (Self21B78 *) self_;
    if (self->w20 == 0) return;

    Item21B78 *it = *(Item21B78 **) ((u8 *) self->items + (idx << 2));
    s32 type = it->v10();
    if (type == 2) {
        self->w20->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_00030D94), idx << 16);
        self->w20->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_00030DBC), (idx << 16) | 0xE);
        self->w20->vfunc84((idx << 16) | 0xE, 0x10, vec4(2.0f, -2.0f, 0.0f, 1.0f));
        self->w20->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_00030D94), (idx << 16) | 3);
        self->w20->vfunc84((idx << 16) | 3, 0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        return;
    }

    View21B78 *view = it->view14;
    if (view == 0) {
        void *v = 0;
        if (type == 0) v = new PhSlideView0(self->w20, idx);
        else if (type == 1) v = new PhSlideView1(self->w20, idx);
        func_0001A2C0(it, (s32) v);
        view = it->view14;
        if (view == 0) return;
    }
    view->v0(it);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00021B78);
#endif

void func_00021E58(s32 arg0, s32 arg1) {
    PhListModel *m = (PhListModel *) arg0;
    s32 e;
    PhotoTask *t;

    if (m->list == NULL) {
        return;
    }
    e = m->items.Word(arg1);
    t = M2C_FIELD(e, PhotoTask **, 0x14);
    if (t == NULL) {
        return;
    }
    t->Term();
    delete t;
    func_0001A2C0((void *) e, 0);
}

void func_00021EC4(PhListOwner *obj) {
    if (obj->list != NULL) {
        obj->list->ScrollUp(500.0f, NULL);
    }
}

void func_00012D9C(PhListOwner *obj) {
    if (obj->list != NULL) {
        obj->list->ScrollDown(500.0f, NULL);
    }
}

#if FW_VERSION == 100
struct PhEntryNode {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void vC();
    virtual s32 GetType();
    virtual u32 GetCount();
    virtual u32 GetSubCount();
    virtual PhEntryNode *GetChild(u32 i);
    virtual void v20();
    virtual void v24();
    virtual void v28();
    u8 pad4[0xC];
    PhEntryNode *parent;
    u8 pad14[0x14];
    s32 state;
};
struct PhSlideshowList {
    PhEntryNode *root;
    s32 unk4;
    Arr_0000970C arr;
    bool unk18;
    bool unk19;
    u8 pad1A[2];
    void *unk1C;
    void *unk20;
    PhSlideshowList(PhEntryNode *r, bool rec);
};
static inline void ensure_loaded_node(PhEntryNode *n) {
    if (n->state != 4) {
        if (n->state != 2) {
            n->v24();
        }
        n->v28();
    }
}
PhSlideshowList::PhSlideshowList(PhEntryNode *r, bool rec) : root(r), unk4(0) {
    this->unk18 = 0;
    this->unk19 = 0;
    this->unk1C = 0;
    this->unk20 = 0;
    PhEntryNode *g = (PhEntryNode *)D_000248E8;
    if (g->state != 4) {
        if (g->state != 2) {
            g->v24();
        }
        ((PhEntryNode *)D_000248E8)->v28();
    }
    s32 rootAdded = -1;
    for (u32 i = 0; i < this->root->GetCount(); i++) {
        PhEntryNode *child = this->root->GetChild(i);
        if (rec && child->GetType() == 1) {
            ensure_loaded_node(child);
            if (child->GetSubCount() != 0) {
                s32 v = (s32)child;
                ((PArr_00018B30 *)&this->arr)->PushBack(v);
                s32 added = 0;
                for (u32 j = 0; j < child->GetSubCount(); j++) {
                    if (func_0001A984((s32)func_00007000(child, j)) > 0) {
                        s32 sub = func_00007000(child, j);
                        ((PArr_00018B30 *)&this->arr)->PushBack(sub);
                        added++;
                    }
                }
                if (added == 0) {
                    func_00026324((Unk_func_00026324_0 *)&this->arr);
                }
            }
        } else if (child->GetType() == 0) {
            if (rec && rootAdded == -1) {
                PhEntryNode *p = child->parent;
                if (p->GetType() == 2) {
                    s32 pv = (s32)p;
                    ((PArr_00018B30 *)&this->arr)->PushBack(pv);
                    rootAdded = 0;
                }
            }
            if (func_0001A984((s32)child) > 0) {
                s32 cv = (s32)child;
                ((PArr_00018B30 *)&this->arr)->PushBack(cv);
                if (rootAdded >= 0) {
                    rootAdded++;
                }
            }
            if (rootAdded == 0) {
                func_00026324((Unk_func_00026324_0 *)&this->arr);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00012DD4);

INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00013074);
#endif

// symbol: func_000225C8

void func_000225C8(PhArrOwner *o) {
    o->unk0 = 0;
    o->unk4 = 0;
    o->arr.Clear();
    PhArrDestroy(&o->arr);
}

// symbol: func_00013350

void PhArrOwnerDtor(PhArrOwner *o) {
    o->unk0 = 0;
    o->unk4 = 0;
    o->arr.Clear();
    PhArrDestroy(&o->arr);
}

// symbol: func_00022604
extern "C" void func_00015358(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void PhSlideTick(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) __asm__("func_00024C30");
extern "C" void func_00021A70(void *s);
s32 PhSlideStart(void *s, s32 item) __asm__("func_00022604");

s32 PhSlideStart(void *s, s32 item) {
    if (__builtin_expect(item == 0, 0)) {
        if (M2C_FIELD(s, s32 *, 0xC) == 0) {
            return 0;
        }
        item = *M2C_FIELD(s, s32 **, 8);
    }
    if (__builtin_expect(D_00031B40 != NULL, 0)) {
        func_00003F04((s32) D_00031B40, item, 1);
    } else {
        Class_000245B8 *v = new Class_000245B8();
        D_00031B40 = (struct Unk_D_00031B40 *) v;
        func_00003BA4((s32) v, item);
    }
    func_00021A70(s);
    func_00021004((s32) s);
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030C74);
    if (w != NULL) {
        w->SetCallBack(0x10001, func_00015358, 0);
    }
    PhSetAnalog((s32) D_00031B40, false);
    if (w != NULL) {
        w->SetInterval(2, 1000.0f, PhSlideTick, 0);
    }
    return 1;
}

// symbol: func_00022734
extern const char D_00030DE8[];
s32 PhSlideIndexOf(PhListModel *s, PhItem *it) __asm__("func_00022F88");
void PhSlideStop(PhListModel *s, s32 item) __asm__("func_00022734");

void PhSlideStop(PhListModel *s, s32 item) {
    paf::PhHandler *w = (paf::PhHandler *) ((paf::View *) D_00031B30)->FindWidget(D_00030C74);

    if (w != NULL) {
        if ((u8) w->IsTimerCB(0)) {
            w->KillTimerCB(0);
        }
        w->KillTimerCB(2);
    }
    if (D_000248C0 != 0) {
        func_00027044(D_000248C0);
        D_000248C0 = 0;
    }
    if (M2C_FIELD(s, s32 *, 0x1C) > 0) {
        ((paf::View *) D_00031B30)->PageClose(D_00030C94);
        ((paf::View *) D_00031B30)->PageClose(D_00030CAC);
        for (u32 i = 0; i < s->items.Size(); i++) {
            void *e = s->items.At(i);
            PhotoTask *t = M2C_FIELD(e, PhotoTask **, 0x14);
            if (t != NULL) {
                func_0001A2C0(e, 0);
                t->Term();
                delete t;
            }
        }
        func_00022EB8(s, 0);
        M2C_FIELD(s, s32 *, 0x1C) = 0;
    }
    if (D_00031B40 != NULL) {
        func_000183B8(D_00031B40, D_00030DE8, 0, 1, 0);
        PhItem *cur = M2C_FIELD(D_00031B40, PhItem **, 4);
        if (cur->IsBusy() == 2) {
            item = (s32) s->items.At(PhSlideIndexOf(s, cur) + 1);
        }
        if (item != 0) {
            func_00003C40(D_00031B40);
            PhListFocus3(item, 0, 1);
        } else {
            PhViewerBack((void **) D_00031B40);
        }
        if (D_00031B40 != NULL) {
            ((PhotoTask *) D_00031B40)->Term();
        }
        D_00031B40 = NULL;
    }
}

#if FW_VERSION == 100
extern u16 PRX_ZERO_W;
struct VWAlloc136B8 { ~VWAlloc136B8() {} };
struct WStr136B8 {
    u16 *buf; s32 len; VWAlloc136B8 alloc;
    WStr136B8(const u16 *s, const VWAlloc136B8 &a = VWAlloc136B8()) : alloc(a) {
        buf = &PRX_ZERO_W; len = 0; ((Str_000038CC *) this)->Assign(s);
    }
    ~WStr136B8() { ((Str_000038CC *) this)->~Str_000038CC(); }
};
extern char D_00030C74[];
extern char D_00030DF4[];
extern char D_00030E04[];
extern char D_00030E1C[];
extern "C" s32 func_00011C94(void *, void *, s32, s32);

struct Self136B8 {
    s32 unk0;
    Item214B8 *prev4;
    struct Vec136B8 : Arr214B8 { Item214B8 *&operator[](u32 n) { return data[n]; } } arr;
    u8 pad10[8];
    u8 unk18;
    u8 pad19[7];
    paf::PhXmList *list20;
};

extern "C" bool func_000136B8(s32 self_, s32 dir, bool wrapOrAuto) {
    Self136B8 *self = (Self136B8 *) self_;
    if (dir != -1 && dir != 1) {
        return false;
    }

    Item214B8 *cur = (Item214B8 *) D_00031B40->unk4;
    if (cur == 0) {
        return false;
    }

    s32 curIdx = func_00022F88((s32) self, (s32) cur);
    s32 nextIdx = curIdx + dir;
    s32 lastIdx = self->arr.Size() - 1;
    Item214B8 *next = 0;

    if (curIdx != -1 && nextIdx >= 0 && nextIdx <= lastIdx) {
        next = *(Item214B8 **) ((u8 *) self->arr.data + (nextIdx << 2));
    }
    if (next == 0) {
        if (self->unk18 != 0) {
            if (nextIdx < 0) {
                nextIdx = lastIdx;
                next = *(Item214B8 **) ((u8 *) self->arr.data + (lastIdx << 2));
            } else if (nextIdx >= (s32) self->arr.Size()) {
                nextIdx = 0;
                next = self->arr.data[0];
            }
        }
    }

    if (next == 0) {
        if (wrapOrAuto) {
            Item214B8 *found;
            u32 i = 0;
            do {
                found = self->arr[i++];
                if (found->v10() == 0) break;
            } while (i < self->arr.Size());
            func_00020F80((s32) found);
        } else {
            paf::PhScene *sc = PHOTO_WIDGET_CAST(paf::PhScene, ((paf::View *) D_00031B30)->FindWidget(D_00030C74));
            if (sc != 0) {
                if (D_00031DEC != 0) {
                    ((vsh::MessageDialog *) D_00031DEC)->HideDelete();
                }
                WStr136B8 s((dir > 0) ? scePaf_BB3CBD19(D_00031B30, D_00030E04, -1) : scePaf_BB3CBD19(D_00031B30, D_00030E1C, -1));
                D_00031DEC = sceVshCommonGui_FE305D6D(sc, (Str_000038CC *) &s, 2, func_00024BD0, 0);
            }
        }
        return false;
    }

    if ((dir == -1 && nextIdx == lastIdx) || (dir == 1 && nextIdx == 0)) {
        if (self->list20 != 0) {
            for (u32 i = 0; i < self->arr.Size(); i++) {
                View214B8 *v = (*(Item214B8 **) ((u8 *) self->arr.data + (i << 2)))->view14;
                if (v != 0) v->v4();
            }
            self->list20->Redraw(nextIdx);
        }
    } else if (dir == -1) {
        func_00021EC4((PhListOwner *) self);
    } else if (dir == 1) {
        func_00012D9C((PhListOwner *) self);
    }

    if (cur->v10() != 0 && next->v10() == 0) {
        ((void (*)(void *)) func_00023F14)(self);
        func_00013D8C(self, self->prev4, next);
    } else if (cur->v10() == 0 && next->v10() != 0) {
        ((void (*)(void *)) func_00023E24)(self);
        func_00015E08(self, next);
        self->prev4 = cur;
    } else if (cur->v10() == 0 && next->v10() == 0) {
        func_00013D8C(self, cur, next);
    }

    ((void (*)(s32, s32, s32)) func_00003F04)((s32) D_00031B40, (s32) next, dir > 0);
    ((paf::View *) D_00031B30)->PlaySound(D_00030DF4);
    if (func_000120D0((s32) self) != 0) {
        func_00022E30((s32) self);
    }

    if (dir == 1 && nextIdx + 1 < (s32) self->arr.Size()) {
        Item214B8 *preload = *(Item214B8 **) ((u8 *) self->arr.data + ((nextIdx + 1) << 2));
        if (preload->v10() == 0) {
            if (D_000248C0 != 0) {
                func_00027044(D_000248C0);
            }
            D_000248C0 = func_00011C94(preload, (void *) func_00015624, 0, 1);
        }
    }

    return true;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_000136B8);
#endif

void func_00013BA8(s32 arg0) {
    if (func_000136B8(arg0, 1, 1) != 0) {
        func_00022E30(arg0);
    }
}

void func_00022E30(s32 a) {
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030C74);

    if (w != NULL) {
        if ((u8) ((paf::PhHandler *) w)->IsTimerCB(0) != 0) {
            ((paf::PhHandler *) w)->KillTimerCB(0);
        }
        w->SetTimeout(0, D_00031AE8, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00024760, NULL);
    }
}

void func_00022EB8(PhListModel *o, paf::PhXmList *list) {
    u32 i;

    o->list = list;
    if (list == NULL) {
        return;
    }
    list->SetItemNum(o->items.Size());
    for (i = 0; i < o->items.Size(); i++) {
        delete M2C_FIELD(o->items.At(i), PhOwned **, 0x14);
    }
    o->list->Redraw(func_00022F64_r((s32) o));
}

void func_00022F64(s32 arg0) {
    func_00022F88(arg0, D_00031B40->unk4);
}

s32 func_00022F88(s32 arg0, s32 arg1) {
    PhListModel *m = (PhListModel *) arg0;
    u32 i;

    if (arg1 != 0) {
        for (i = 0; i < m->items.Size(); i++) {
            if (m->items.Word(i) == arg1) {
                return i;
            }
        }
    }
    return -1;
}

#if FW_VERSION == 100
extern const char D_00030E34[];
extern const char D_00030E4C[];
extern const char D_00030E64[];

struct DateTime13D8C {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
    DateTime13D8C() : year(0), month(0), day(0), hour(0), minute(0), second(0), microsecond(0) {}
};

struct Item13D8C {
    virtual void v0();
    virtual void v4();
    virtual Str_0000389C GetName();
};

struct Self13D8C {
    u8 pad[0x1C];
    s32 unk1C;
};

extern "C" void func_00013D8C(void *self_, void *prev_, void *cur_) {
    Self13D8C *self = (Self13D8C *) self_;
    Item13D8C *prev = (Item13D8C *) prev_;
    Item13D8C *cur = (Item13D8C *) cur_;
    if (self->unk1C == 0) return;
    if (cur == 0) return;

    DateTime13D8C tPrev;
    if (prev != 0) {
        *(Quad *) &tPrev = func_0001A6C8(prev);
    }
    Quad qCur = func_0001A6C8(cur);
    DateTime13D8C &tCur = *(DateTime13D8C *) &qCur;

    paf::PhWidget *wMin = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030E34);
    paf::PhWidget *wHour = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030E4C);
    if (wMin != 0 && wHour != 0) {
        if (prev != 0) {
            s32 dy = tCur.year - tPrev.year;
            s32 dmo = tCur.month - tPrev.month;
            s32 dd = tCur.day - tPrev.day;
            s32 dh = tCur.hour - tPrev.hour;
            s32 dmi = tCur.minute - tPrev.minute;
            s32 diffMin = (((dy * 12 + dmo) * 31 + dd) * 24 + dh) * 60 + dmi;
            s32 dm720 = diffMin - (diffMin / 720) * 720;
            if (diffMin < 0) dm720 -= 720;
            s32 dm60 = dm720 - (dm720 / 60) * 60;
            if (dm720 < 0) dm60 -= 60;

            vec4 rMin = wMin->GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0);
            vec4 rHour = wHour->GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0);

            float zMin = -((float) dm60 * 3.141592741f / 30.0f - rMin.z);
            float zHour = -((float) dm720 * 3.141592741f / 360.0f - rHour.z);

            wMin->SetAnim(0x1000006, 500.0f, 0.0f, 0, vec4(0.0f, 0.0f, zMin, 1.0f));
            wHour->SetAnim(0x1000006, 500.0f, 0.0f, 0, vec4(0.0f, 0.0f, zHour, 1.0f));
            func_000248FC(tCur.month, 500.0f / 3.0f);
            ((void (*)(void *, const DateTime13D8C *, const DateTime13D8C *)) func_00024208)(self, &tPrev, &tCur);
        } else {
            u16 h = tCur.hour % 12;
            u16 m = tCur.minute % 60;
            float zMin = -((float) m * 3.141592741f) / 30.0f;
            float zHour = -((float) (h * 60 + tCur.minute) * 3.141592741f) / 360.0f;

            wMin->SetRot_ontimer(vec4(0.0f, 0.0f, zMin, 1.0f), 0, 0);
            ((paf::PhHandler *) wMin)->KillTimerCB(0x1000006);
            wHour->SetRot_ontimer(vec4(0.0f, 0.0f, zHour, 1.0f), 0, 0);
            ((paf::PhHandler *) wHour)->KillTimerCB(0x1000006);
            func_000248FC(tCur.month, 0.0f);
            ((void (*)(void *, const DateTime13D8C *, s32)) func_00024004)(self, &tCur, 0);
        }
    }

    paf::PhText *wTitle = (paf::PhText *) ((paf::View *) D_00031B30)->FindWidget(D_00030E64);
    if (wTitle != 0) {
        wTitle->vfuncB0(&func_000101C4((const char *const *) &cur->GetName().buf), 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00013D8C);
#endif

#if FW_VERSION == 100
extern const char D_00030E64[];
extern const char D_00030E80[];
extern char D_00030E94[];
extern const char D_00030EB0[];
extern const char D_00030EF0[];
extern const char D_00024820[];

extern "C" Str_000038CC func_0000F110(void *);

struct VAlloc15E {
    ~VAlloc15E() {}
};

struct Str15E {
    char *buf;
    s32 len;
    VAlloc15E alloc;
    Str15E(const char *s, const VAlloc15E &a = VAlloc15E()) : alloc(a) {
        buf = &PRX_ZERO;
        len = 0;
        ((Str_0000389C *) this)->Assign(s);
    }
    ~Str15E() { ((Str_0000389C *) this)->~Str_0000389C(); }
};

struct Item15E08 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual s32 v10();
    virtual void v14();
    virtual s32 v18();
};

struct Self15E08 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

extern "C" void func_00015E08(void *self_, void *item_) {
    Self15E08 *self = (Self15E08 *) self_;
    Item15E08 *item = (Item15E08 *) item_;

    paf::PhText *w = (paf::PhText *) ((paf::View *) D_00031B30)->FindWidget(D_00030E64);
    if (w != 0) {
        if (item->v10() == 1) {
            Str_000038CC s = func_0000F110(item);
            w->vfuncB0(&s, 0);
        } else {
            Str_000038CC s(scePaf_BB3CBD19(D_00031B30, D_00030E80, -1));
            w->vfuncB0(&s, 0);
        }
    }

    paf::PhText *w2 = (paf::PhText *) ((paf::View *) D_00031B30)->FindWidget(D_00030E94);
    if (w2 != 0) {
        s32 n;
        if (item->v10() == 1) {
            n = item->v18();
        } else {
            n = self->unkC - func_00022F88((s32) self, (s32) item) - 1;
        }
        if (n > 0) {
            char buf[16];
            sce_paf_private_sprintf(buf, D_00024820, n);
            Str_000038CC s = func_000101C4((const char *const *) &Str15E(buf).buf);
            const wchar_t *fmt;
            if (n == 1) {
                fmt = (const wchar_t *) scePaf_BB3CBD19(D_00031B30, D_00030EF0, -1);
            } else {
                fmt = (const wchar_t *) scePaf_BB3CBD19(D_00031B30, D_00030EB0, -1);
            }
            s.Set(paf::FormatString(fmt, (const wchar_t *) s.buf, 0, 0, 0, 0, 0, 0, 0, 0));
            w2->vfuncB0(&s, 0);
        } else {
            Str_000038CC s((const u16 *) 0);
            w2->vfuncB0(&s, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00015E08);
#endif

#if FW_VERSION == 100
static inline vec4 getSize320_23834(const paf::PhWidget *w) {
    const vec4 *p = (const vec4 *)((const char *)w + 0x320);
    return *p;
}
extern "C" void func_00023834(paf::PhWidget *w1, paf::PhWidget *w2, float width) {
    if (w1 != 0 && w2 != 0) {
        vec4 p1 = w1->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        vec4 s1 = getSize320_23834(w1);
        float x = 240.0f - width * 0.5f;
        w1->SetPos_ontimer(vec4(x, p1.y, p1.z, 1.0f), 0);
        w1->KillTimerCB(0x1000001);
        w1->SetSize(vec4(width, s1.y, s1.z, 1.0f));
        vec4 p2 = w2->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        vec4 s2 = getSize320_23834(w2);
        w2->SetPos_ontimer(vec4(x + 3.0f, p2.y, p2.z, 1.0f), 0);
        w2->KillTimerCB(0x1000001);
        w2->SetSize(vec4(width + 20.0f, s2.y, s2.z, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00023834);
#endif

#if FW_VERSION == 100
extern char D_00030E94[];
extern char D_00030F0C[];
extern char D_00030F18[];
extern char D_00030F2C[];
extern char D_00030F44[];
extern char D_00030F58[];
extern char D_00030F6C[];
extern char D_00030FA4[];
extern s32 D_000256E8;
extern vec4 D_00024750;

struct W23A5C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v50(const vec4 &);
};

static inline void set_show_23A5C(paf::PhWidget *w, bool show) {
    ((u8 *) w)[0x1FE] = show;
    ((u8 *) w)[0x1FF] = show;
    w->UpdateCameras();
}

extern "C" void func_00023A5C(paf::PhWidget *arg0, paf::PhTimer *arg1, s32 arg2, void *arg3) {
    bool flag = (arg3 != NULL);
    paf::PhWidget *w1 = ((paf::View *) D_00031B30)->FindWidget(D_00030E94);
    paf::PhWidget *w2 = ((paf::View *) D_00031B30)->FindWidget(D_00030F0C);
    paf::PhWidget *w3 = ((paf::View *) D_00031B30)->FindWidget(D_00030F18);
    paf::PhWidget *w4 = ((paf::View *) D_00031B30)->FindWidget(D_00030F2C);
    paf::PhWidget *w5 = ((paf::View *) D_00031B30)->FindWidget(D_00030F44);
    paf::PhWidget *w6 = ((paf::View *) D_00031B30)->FindWidget(D_00030F58);
    paf::PhWidget *w7 = ((paf::View *) D_00031B30)->FindWidget(D_00030F6C);
    paf::PhWidget *w8 = ((paf::View *) D_00031B30)->FindWidget(D_00030F88);
    paf::PhWidget *w9 = ((paf::View *) D_00031B30)->FindWidget(D_00030FA4);
    if (w1 != NULL && w2 != NULL && w3 != NULL && w4 != NULL && w5 != NULL && w6 != NULL && w7 != NULL && w8 != NULL && w9 != NULL) {
        if (flag) {
            set_show_23A5C(w1, true);
            set_show_23A5C(w2, false);
            set_show_23A5C(w3, false);
            set_show_23A5C(w4, false);
            set_show_23A5C(w5, false);
            set_show_23A5C(w6, false);
            if (D_000256E8 == 1) {
                set_show_23A5C(w7, false);
            }
            ((W23A5C *) w8)->v50(D_00024750);
            w8->KillTimerCB(0x1000002);
            func_00023834(w8, w9, 152.0f);
        } else {
            set_show_23A5C(w1, false);
            set_show_23A5C(w2, true);
            set_show_23A5C(w3, true);
            set_show_23A5C(w4, true);
            set_show_23A5C(w5, true);
            set_show_23A5C(w6, true);
            if (D_000256E8 == 1) {
                set_show_23A5C(w7, true);
            }
            func_00023834(w8, w9, 177.0f);
        }
    }
    if (arg0 != NULL) {
        vec4 p = arg0->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        float x = (D_000256E8 == 1) ? D_00024770.x : D_00024780.x;
        arg0->SetAnim(0x1000001, 150.0f, 150.0f, 0, vec4(x, p.y, p.z, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00023A5C);
#endif

// symbol: func_00023E24

void func_00023E24(void) {
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CD8);

    if (w == NULL) {
        return;
    }
    vec4 p = w->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->SetAnim(0x1000001, 150.0f, 0.0f, 0, vec4(200.0f, p.y, p.z, 1.0f));
    w->SetTimeout(0x80010, 150.0f, func_00023A5C, (void *) 1);
}

// symbol: func_00023F14

void func_00023F14(void) {
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030CD8);

    if (w == NULL) {
        return;
    }
    vec4 p = w->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->SetAnim(0x1000001, 150.0f, 0.0f, 0, vec4(200.0f, p.y, p.z, 1.0f));
    w->SetTimeout(0x80010, 150.0f, func_00023A5C, (void *) 0);
}

#if FW_VERSION == 100
extern "C" {
extern char D_00030FC8[];
extern char D_00030FE4[];
extern char D_00031000[];
extern char D_00031018[];
extern char D_00031034[];
extern char D_00030F6C[];
extern s32 D_000256E8;
}
extern "C" void func_00024004(void *self, Quad q, s32 dir) {
    u16 *dt = (u16 *)&q;
    paf::PhSpin *sYear = (paf::PhSpin *)func_00024B1C(D_00030FC8);
    paf::PhSpin *sMonth = (paf::PhSpin *)func_00024B1C(D_00030FE4);
    paf::PhSpin *sDay = (paf::PhSpin *)func_00024B1C(D_00031000);
    paf::PhSpin *sHour = (paf::PhSpin *)func_00024B1C(D_00031018);
    paf::PhSpin *sMin = (paf::PhSpin *)func_00024B1C(D_00031034);
    paf::PhSpin *sAmPm = PHOTO_WIDGET_CAST(paf::PhSpin, ((paf::View *)D_00031B30)->FindWidget(D_00030F6C));
    if (sYear != 0 && sMonth != 0 && sDay != 0 && sHour != 0 && sMin != 0 && sAmPm != 0) {
        u32 hour = dt[3];
        bool is12h = (D_000256E8 == 1);
        if (is12h) {
            u32 h = hour;
            if (hour >= 13) {
                hour -= 12;
            }
            sAmPm->ChangeSelected((h >= 12 && h != 24), dir);
        }
        sYear->ChangeSelected(dt[0], dir);
        sMonth->ChangeSelected(dt[1], dir);
        sDay->ChangeSelected(dt[2], dir);
        sHour->ChangeSelected(hour, dir);
        sMin->ChangeSelected(dt[4], dir);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00024004);
#endif

void func_00024208(void *ret, Quad a, Quad b) {
#if FW_VERSION == 100
    func_00024004(ret, b, func_00018CFC(&a, &b) ? -1 : 1);
#else
    func_00024004(ret, &b, func_00018CFC(&a, &b) ? -1 : 1);
#endif
}

#if FW_VERSION == 100
extern const char D_00030E64[];
extern const char D_0003104C[];
extern const char D_00031064[];

struct PhW24298 {
    u8 pad[0x1FE];
    u8 f1FE;
    u8 f1FF;
    u8 pad2[0x320 - 0x200];
    vec4 v320;
};

extern "C" void func_00024298(void *unused_) {
    paf::PhWidget *w1 = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030F18);
    paf::PhWidget *w2 = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030F2C);
    paf::PhWidget *w3 = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030F44);
    if (w1 != 0 && w2 != 0 && w3 != 0) {
        float y = w1->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
        switch (D_000248B4) {
        case 0: {
            w1->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(137.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(159.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00031064);
            if (w != 0) {
                ((PhW24298 *) w)->f1FE = 0;
                ((PhW24298 *) w)->f1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 1: {
            w2->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_0003104C);
            if (w != 0) {
                ((PhW24298 *) w)->f1FE = 0;
                ((PhW24298 *) w)->f1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 2: {
            w3->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_0003104C);
            if (w != 0) {
                ((PhW24298 *) w)->f1FE = 0;
                ((PhW24298 *) w)->f1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        }
    }

    paf::PhWidget *w4 = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030F6C);
    if (w4 != 0) {
        if (D_000256E8 == 1) {
            ((PhW24298 *) w4)->f1FE = 1;
            ((PhW24298 *) w4)->f1FF = 1;
            w4->UpdateCameras();
        } else {
            ((PhW24298 *) w4)->f1FE = 0;
            ((PhW24298 *) w4)->f1FF = 0;
            w4->UpdateCameras();
        }
    }

    paf::PhWidget *w5 = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030E64);
    if (w5 != 0) {
        vec4 *p320 = &((PhW24298 *) w5)->v320;
        vec4 p = *p320;
        if (D_000256E8 == 1) {
            w5->SetSize(vec4(145.0f, p.y, p.z, 1.0f));
        } else {
            w5->SetSize(vec4(145.0f - D_00024780.x, p.y, p.z, 1.0f));
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00024298);
#endif

void func_00024760(void) {
    void *p = (void *)D_00031DE0;

    if (p != NULL) {
        func_00013BA8((s32)p);
    }
}

#if FW_VERSION == 100
extern "C" const char D_00023A38[];
extern "C" const char D_00023A48[];
extern "C" void func_00015358(paf::PhWidget *a0, paf::PhEvent *ev, void *a2) {
    u32 code = *(u32 *)((u8 *)ev + 8);
    if ((code >> 8) & 0x80) return;
    switch (code & 0xFF) {
    case 0x1A: {
        void *p = (void *)D_00031DE0;
        if (p != 0) {
            if (func_000120D0((s32)p) == 0) {
                func_00021004((s32)p);
            }
        }
        break;
    }
    case 5:
    case 6:
        if (D_00031B40 != 0) {
            ((void (*)(void *))func_00007EA8)((void *)D_00031B40);
        }
        break;
    case 0x1D:
        if (D_00031DE0 != 0) {
            func_000214B8((s32)D_00031DE0);
        }
        break;
    case 7:
    case 0x50: {
        void *p = (void *)D_00031DE0;
        if (p != 0) {
            paf::View *v = paf::View::Find(D_00023A38);
            if (v != 0) {
                v->PlaySound(D_00023A48);
            }
            if (func_000120D0((s32)p) == 0) {
                func_00021004((s32)p);
            } else {
                func_0001202C((s32)p, 1);
            }
        }
        break;
    }
    case 0x1E:
    case 0x53: {
        void *p = (void *)D_00031DE0;
        if (p != 0) {
            func_00021390((s32)p, -1);
        }
        break;
    }
    case 0x1F:
    case 0x52: {
        void *p = (void *)D_00031DE0;
        if (p != 0) {
            func_00021390((s32)p, 1);
        }
        break;
    }
    }
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311B8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311C4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311EC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031200);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031218);
/* D_00023C14 and D_00023C38 are emitted by func_00025028 below; D_00031254..D_00031318 follow it */
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00015358);
#endif

// symbol: func_000248FC

void func_000248FC(s32 idx, float t) {
    paf::PhWidget *w = (paf::PhWidget *) ((paf::View *) D_00031B30)->FindWidget(D_00030F88);

    if (w == 0) {
        return;
    }
    if (t > 0.0f) {
        w->SetAnim(0x1000002, t, 0.0f, 0, D_00025620[idx - 1]);
    } else {
        w->SetColor(D_00025620[idx - 1]);
    }
}

paf::PhNumSpin *func_00024B1C(const char *name) {
    void *w = ((paf::View *) D_00031B30)->FindWidget(name);

    return PHOTO_WIDGET_CAST(paf::PhNumSpin, w);
}

void func_000155D8(void) {
    ((paf::View *) (D_00031B30))->paf::View::PageClose((char const*) (&D_00030C94));
    ((paf::View *) (D_00031B30))->paf::View::PageClose((char const*) (&D_00030CAC));
}

void func_00024BD0(void) {
    D_00031DEC = 0;
}

void func_00015624(void) {
    D_000248C0 = 0;
}

void func_00024C30(void) {
    sceKernelPowerTick(0);
}

void func_00024C4C(struct Unk_func_00024C4C_0 *arg0, struct Unk_vt_func_00024C4C_arg1 **arg1) {
    s32 temp_v0;

    if ((*arg1)->unk10((void **) arg1) == 0) {
        temp_v0 = arg0->unk10;
        arg0->unk4 = (void **) arg1;
        if (temp_v0 != 0) {
            func_00027044(temp_v0);
            arg0->unk10 = 0;
        }
        func_00024CFC(arg0);
    }
}

void func_00024CB8(struct Unk_func_00024CB8_0 *arg0) {
    s32 temp_v0;

    func_00004460(arg0->unk4);
    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        func_00027044(temp_v0);
        arg0->unk10 = 0;
    }
}

#if FW_VERSION == 100
extern char D_000311B8[], D_000311C4[], D_000311EC[], D_00031200[];
extern vec4 D_00025620[];

struct Sub10_24CFC {
    u8 pad0[0x28];
    s32 f28;
};
struct Item24CFC {
    u8 pad0[0x10];
    Sub10_24CFC *p10;
};
struct Obj24CFC {
    u8 pad0[4];
    Item24CFC *item;
    paf::PhWidget *w;
    s32 idx;
};

extern "C" void func_00024CFC(void *arg0) {
    Obj24CFC *self = (Obj24CFC *) arg0;
    self->w->SetStyle((self->idx << 16) | 3, 0x19, 3);
    self->w->SetStyle((self->idx << 16) | 0x10, 0x19, 3);
    self->w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_000311B8), (self->idx << 16) | 3);
    self->w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_000311C4), (self->idx << 16) | 0x10);
    Quad dt = func_0001A6C8(self->item);
    self->w->vfunc84((self->idx << 16) | 0xC, 0x13, D_00025620[((PhDateTime *) &dt)->month - 1]);
    self->w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_000311EC), self->idx << 16);
    self->w->SetStyle((self->idx << 16) | 0xE, 0x19, 0);
    self->w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_00031200), (self->idx << 16) | 0xE);
    if (self->item->p10->f28 >= 4) {
        func_0001A8A8((s32) self->item, (s32) func_00024FA0, (s32) self);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00024CFC);
#endif

void func_00024FA0(s32 arg0, M2C_UNK arg1) {
    func_00024FC4(arg1, arg0);
}

s32 func_00024FC4(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00027600(M2C_FIELD(arg0, s32 *, 4), 0x34, 0x34, 1, (s32) &func_00025028, arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    return temp_v0;
}

#if FW_VERSION == 100
struct ImgAttrVal25028 {
    s32 a;
    s32 b;
};

struct ImgAttr25028 {
    u8 pad[8];
    ImgAttrVal25028 val;
    ImgAttrVal25028 GetC() const { return val; }
};

struct ImgInfo25028 {
    paf::ImageExtent ext;
    u8 pad8[0x30];
    ImageMode mode;
    ImageOrder order;
    paf::ImageExtent GetExt() const { return ext; }
};

struct ImgBuf25028 {
    void *ptr;
    s32 size;
};

struct Image25028 {
    u8 pad0[4];
    ImgAttr25028 attr4;
    u8 pad14[0x18];
    ImgInfo25028 info2C;
    paf::ImageExtent GetSize() const {
        paf::ImageExtent e = info2C.GetExt();
        return e;
    }
    ImgAttrVal25028 GetAttr() const {
        ImgAttrVal25028 e = attr4.GetC();
        return e;
    }
};

extern "C" ImgBuf25028 _ZN3paf5Image8ToBufferEb(void *, bool);
extern "C" void _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
    paf::Surface *, void *, int, int, ImageMode, ImageOrder, bool, int);
extern "C" s32 _ZNK3paf11SurfaceBase13PixelsToBytesEi(const void *, int);
extern "C" void _ZN3paf7Surface4CopyEiPKv10ImageOrderi(paf::Surface *, int, const void *, ImageOrder, int);

struct Item25028 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual s32 v20();
};

struct Self25028 {
    s32 unk0;
    Item25028 *item;
    paf::PhWidget *w;
    s32 idx;
    s32 unk10;
};

extern const char D_00031218[];

extern "C" void func_00025028(s32 status, void *img_, void *self_) {
    Image25028 *img = (Image25028 *) img_;
    Self25028 *self = (Self25028 *) self_;
    if (status == 0 && img != 0) {
        self->unk10 = 0;
        ImgBuf25028 ibuf = _ZN3paf5Image8ToBufferEb(img, true);

        const ImgInfo25028 *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
        void *pool = *(void **) ((u8 *) D_00031B30 + 0x1B4);
        paf::ImageExtent ext = info->ext;
        _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
            surf, pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = _ZNK3paf11SurfaceBase13PixelsToBytesEi(surf, img->GetSize().w);
        _ZN3paf7Surface4CopyEiPKv10ImageOrderi(surf, 0, ibuf.ptr, order, pitch);

        {
            paf::PhWidget *w = self->w;
            w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), self->idx << 16);
        }

        typedef int (*VFunc7C)(paf::PhWidget *, int, int, int);
        ((VFunc7C *) *(void **) self->w)[0x7C / 4](self->w, (self->idx << 16) | 0xE, 0x19, 3);

        {
            paf::PhWidget *w = self->w;
            w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_00031218), (self->idx << 16) | 0xE);
        }

        s32 orient = self->item->v20();
        switch (orient) {
        case 0:
        case 1:
        case 3:
        case 6:
        case 8:
        default:
            self->w->vfunc84(self->idx << 16, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
            break;
        case 2:
        case 4:
        case 5:
        case 7:
            self->w->vfunc84(self->idx << 16, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
            break;
        }

        switch (orient) {
        case 0:
        case 1:
        case 2:
        default:
            ((VFunc7C *) *(void **) self->w)[0x7C / 4](self->w, self->idx << 16, 0x18, 0);
            break;
        case 3:
        case 4:
            ((VFunc7C *) *(void **) self->w)[0x7C / 4](self->w, self->idx << 16, 0x18, 2);
            break;
        case 5:
        case 6:
            ((VFunc7C *) *(void **) self->w)[0x7C / 4](self->w, self->idx << 16, 0x18, 1);
            break;
        case 7:
        case 8:
            ((VFunc7C *) *(void **) self->w)[0x7C / 4](self->w, self->idx << 16, 0x18, 3);
            break;
        }
    }
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031254);
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031264);
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_0003128C);
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000312B0);
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000312DC);
/* D_00023CFC is emitted by func_00016250 below; D_00031318 follows it */
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_00025028);
#endif

void func_0002550C(struct Unk_func_0002550C_0 *arg0, struct Unk_vt_func_0002550C_arg1 **arg1) {
    s32 temp_v0;

    if ((*arg1)->unk10((void **) arg1) == 1) {
        temp_v0 = arg0->unk14;
        arg0->unk4 = (void **) arg1;
        if (temp_v0 != 0) {
            func_00027044(temp_v0);
            arg0->unk14 = 0;
        }
        func_000255C8(arg0, (void **) arg1);
    }
}

void func_00025584(struct Unk_func_00025584_0 *arg0) {
    s32 temp_v0;

    func_00005100(arg0->unk4);
    temp_v0 = arg0->unk14;
    if (temp_v0 != 0) {
        func_00027044(temp_v0);
        arg0->unk14 = 0;
    }
}

#if FW_VERSION == 100
struct Sub10_255C8 {
    u8 pad0[0x28];
    s32 f28;
};
struct Item255C8 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10();
    virtual s32 v14();
    u8 pad4[0xC];
    Sub10_255C8 *f10;
    u8 pad14[0x14];
    s32 f28;
};
struct Obj255C8 {
    u8 pad0[0xC];
    paf::PhXmList *w;
    s32 idx;
};
extern const char D_00031254[];
extern const char D_00031264[];
extern const char D_0003128C[];
extern const char D_000312B0[];
extern "C" void func_0001B280(void *, void (*)(s32, s32, Unk_func_0002591C_0 *), void *);

extern "C" M2C_UNK func_000255C8(void *arg0, void **arg1) {
    Obj255C8 *self = (Obj255C8 *) arg0;
    Item255C8 *item = (Item255C8 *) arg1;
    self->w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_00031254), self->idx << 16);
    self->w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_00031264), (self->idx << 16) | 0xE);
    self->w->IconMove(self->idx, vec4(-5.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f, false);
    self->w->ItemScale(self->idx, vec4(0.8f, 0.8f, 0.0f, 1.0f), 0.0f, 0.0f);
    self->w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_0003128C), (self->idx << 16) | 3);
    self->w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_000312B0), (self->idx << 16) | 0x10);
    self->w->vfunc84((self->idx << 16) | 3, 0x10, vec4(28.0f, 0.0f, 0.0f, 1.0f));
    self->w->vfunc84((self->idx << 16) | 0x10, 0x10, vec4(31.0f, -1.0f, 0.0f, 1.0f));
    if (item->f10->f28 >= 4) {
        if (item->f28 < 2) {
            func_0001B280(item, func_00025900, self);
        } else {
            func_0002591C((Unk_func_0002591C_0 *) self, item->v14());
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_01359C", func_000255C8);
#endif

void func_00025900(s32 arg0, s32 arg1, Unk_func_0002591C_0 *arg2) {
    func_0002591C(arg2, arg1);
}

void func_0002591C(struct Unk_func_0002591C_0 *arg0, s32 arg1) {
    s32 temp_v0;

    if ((arg1 <= 0) || (temp_v0 = arg0->unk4, (((temp_v0 != 0) & (arg1 > 0)) == 0))) {

    } else {
        func_0000529C(temp_v0, (s32) func_00025968, (s32) arg0);
    }
}

void func_00025968(void) {
    func_00025984();
}

// symbol: func_00025984

void PhPlaneListInit(PhPlaneList *o) {
    o->plane = PhGetPlane(o->unk4, 0);
    o->list = func_00027600(o->plane, 0x34, 0x34, 0, (void *) func_00016250, o, 1);
}

struct Self16250 {
    s32 unk0;
    s32 unk4;
    Item25028 *item;
    paf::PhWidget *w;
    s32 idx;
    s32 unk14;
};

extern const char D_000312DC[];

extern "C" void func_00016250(s32 status, void *img_, void *self_) {
    Image25028 *img = (Image25028 *) img_;
    Self16250 *self = (Self16250 *) self_;
    if (status == 0 && img != 0) {
        self->unk14 = 0;
        ImgBuf25028 ibuf = _ZN3paf5Image8ToBufferEb(img, true);

        const ImgInfo25028 *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
        void *pool = *(void **) ((u8 *) D_00031B30 + 0x1B4);
        paf::ImageExtent ext = info->ext;
        _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
            surf, pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = _ZNK3paf11SurfaceBase13PixelsToBytesEi(surf, img->GetSize().w);
        _ZN3paf7Surface4CopyEiPKv10ImageOrderi(surf, 0, ibuf.ptr, order, pitch);

        {
            paf::PhWidget *w = self->w;
            w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), (self->idx << 16) | 1);
        }
        {
            paf::PhWidget *w = self->w;
            w->SetTexture(((paf::View *) D_00031B30)->GetTexture(D_000312DC), self->idx << 16);
        }

        if (self->item != 0) {
            vec4 v1;
            vec4 v2;
            switch (self->item->v20()) {
            case 0:
            case 1:
            default:
                v1 = vec4(0.0f, 0.0f, 1.0f, 1.0f);
                v2.x = 0.0f; v2.y = 0.0f; v2.z = 0.0f; v2.w = 0.0f;
                break;
            case 3:
                v1 = vec4(0.0f, 0.0f, 1.0f, 1.0f);
                v2.x = 2.0f; v2.y = 2.0f; v2.z = 2.0f; v2.w = 2.0f;
                break;
            case 8:
                v1 = vec4(0.0f, 0.0f, 1.0f, 1.0f);
                v2.x = 3.0f; v2.y = 3.0f; v2.z = 3.0f; v2.w = 3.0f;
                break;
            case 2:
                v1 = vec4(1.0f, 0.0f, -1.0f, 1.0f);
                v2.x = 0.0f; v2.y = 0.0f; v2.z = 0.0f; v2.w = 0.0f;
                break;
            case 4:
                v1 = vec4(1.0f, 0.0f, -1.0f, 1.0f);
                v2.x = 2.0f; v2.y = 2.0f; v2.z = 2.0f; v2.w = 2.0f;
                break;
            case 5:
                v1 = vec4(1.0f, 0.0f, -1.0f, 1.0f);
                v2.x = 1.0f; v2.y = 1.0f; v2.z = 1.0f; v2.w = 1.0f;
                break;
            case 6:
                v1 = vec4(0.0f, 0.0f, 1.0f, 1.0f);
                v2.x = 1.0f; v2.y = 1.0f; v2.z = 1.0f; v2.w = 1.0f;
                break;
            case 7:
                v1 = vec4(1.0f, 0.0f, -1.0f, 1.0f);
                v2.x = 3.0f; v2.y = 3.0f; v2.z = 3.0f; v2.w = 3.0f;
                break;
            }
            self->w->vfunc84(self->idx << 16, 0x17, v1);
            self->w->vfunc84(self->idx << 16, 0x18, v2);
        }
    }
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031318);

extern Str_0000389C D_00024740;
extern const char D_00031318[];
extern vec4 D_00024760;
extern vec4 D_00024770;
extern vec4 D_00024780;
extern vec4 D_00024790;
extern vec4 D_000247A0;
extern vec4 D_000247B0;
extern vec4 D_000247C0;
extern vec4 D_000247D0;
extern vec4 D_000247E0;

struct Vec4Init25F14 {
    float x, y, z, w;
    void init(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

static inline void InitStr25F14(Str_0000389C *s, const char *p, const VAlloc &a = VAlloc()) {
    s->buf = &PRX_ZERO;
    s->len = 0;
    ((VStr *) s)->Assign(p);
}

M2C_UNK func_00025F14(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        InitStr25F14(&D_00024740, D_00031318);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_00024750)->init(0.5f, 0.5f, 0.5f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_00024760)->init(200.0f, -118.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_00024770)->init(0.0f, -118.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_00024780)->init(22.0f, -118.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_00024790)->init(0.0f, -61.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_000247A0)->init(22.0f, -61.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_000247B0)->init(200.0f, -61.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_000247C0)->init(0.0f, -162.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_000247D0)->init(0.0f, -105.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        ((Vec4Init25F14 *) &D_000247E0)->init(0.0f, -170.0f, 0.0f, 1.0f);
        Vec4Init25F14 *base = (Vec4Init25F14 *) D_00025620;
        Vec4Init25F14 *p = base;
        p->init(0.20f, 0.78f, 0.84f, 0.80f);
        p++;
        p->init(0.11f, 0.80f, 0.47f, 0.80f);
        p++;
        p->init(0.47f, 0.82f, 0.05f, 0.80f);
        p++;
        p->init(0.96f, 0.45f, 0.56f, 0.80f);
        p++;
        p->init(0.06f, 0.62f, 0.06f, 0.80f);
        p++;
        p->init(0.69f, 0.24f, 0.91f, 0.80f);
        p++;
        p->init(0.08f, 0.77f, 0.85f, 0.80f);
        p++;
        p->init(0.04f, 0.39f, 0.80f, 0.80f);
        p++;
        p->init(0.80f, 0.76f, 0.00f, 0.80f);
        p++;
        p->init(0.93f, 0.42f, 0.01f, 0.80f);
        p++;
        p->init(0.60f, 0.27f, 0.03f, 0.80f);
        p++;
        p->init(0.31f, 0.65f, 0.66f, 0.80f);
        p++;
    }
    if (prio == 0xFFFF && init == 0) {
        D_00024740.~Str_0000389C();
    }
}

void func_000262E4(void) {
    func_00025F14(1, 0xFFFF);
}

void func_00026304(void) {
    func_00025F14(0, 0xFFFF);
}
#endif
