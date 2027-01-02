/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100,103,150,152]: -O2 -ffunction-sections */
/* cst[100,103,150,152]: unmerged */
/* vtables[103,150,152]: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
/* this unit sets paf::View::defaultSound */
#define PAF_VIEW_DEFAULT_SOUND 1
#if FW_VERSION >= 103 && FW_VERSION < 201
#define PAF_INTERNAL 1 /* for PhWidget::GetRot, which paf.h declares to the plugins at 1.00 only */
#endif
#include "common.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
/* The views an item (Item21B78) is shown with, for the item types 0 and 1. Declared before photo_plugin_decls.h,
   whose #pragma interface would keep their vtables from being emitted here. */
struct Item21B78;
namespace paf {
class PhWidget;
}

class PhSlideView1 {
public:
    virtual void Attach(Item21B78 *item_);
    virtual void Detach();
    Item21B78 *item;
    s32 unk8;
    paf::PhWidget *w;
    s32 idx;
    s32 unk14;
    PhSlideView1(paf::PhWidget *w_, s32 idx_) : item(0), unk8(0), w(w_), idx(idx_), unk14(0) {}
};

class PhSlideView0 {
public:
    virtual void Attach(Item21B78 *item_);
    virtual void Detach();
    Item21B78 *item;
    paf::PhWidget *w;
    s32 idx;
    s32 unk10;
    PhSlideView0(paf::PhWidget *w_, s32 idx_) : item(0), w(w_), idx(idx_), unk10(0) {}
};
#endif

#include "photo_plugin_decls.h"

#if FW_VERSION < 201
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

void func_000135DC(PhRbNode **arg0, PhRbNode *obj) {
    PhRbNode *temp_a2;
    PhRbNode *temp_v0;
    PhRbNode *temp_v1;

    temp_v1 = obj->left;
    temp_a2 = obj->parent;
    temp_v0 = temp_v1->right;
    obj->parent = temp_v1;
    obj->left = temp_v0;
    temp_v1->right = obj;
    if (temp_v0 != NULL) {
        temp_v0->parent = obj;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (temp_a2->left == obj) {
        temp_a2->left = temp_v1;
    } else {
        temp_a2->right = temp_v1;
    }
    temp_v1->parent = temp_a2;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001361C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 100
Arr_0001362C::Arr_0001362C(const Arr_0001362CAlloc &a) : alloc(a) {
    data = NULL;
    count = 0;
    capacity = 0;
}
#endif

#if FW_VERSION < 201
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
    func_00013688((PhotoObj *)arg0);
}

void func_00013688(PhotoObj *obj) {
    obj->unk00 = 0;
    obj->unk04 = 0;
}

void func_00013694(s32 arg0) {
    func_000136B0();
}

s32 func_000136B0(void) {
    return ((s32 (*)(void))func_00012C1C)();
}

void func_00020EB8(s32 arg0, void *arg1) {
    M2C_UNK var_s4;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;

    var_s4 = 0;
    if (arg1 == NULL) {
#if FW_VERSION < 150
        if (((s32 (*)())((PhotoVt *)(*(void **)(arg0)))->fn10)() == 2) {
#else
        if (((s32 (*)())((PhotoVt *)(*(void **)(arg0)))->fn0C)() == 2) {
#endif
            var_s4 = 1;
        }
    }
    temp_v0 = ((s32) operator new((unsigned int) (0x24)));
    func_00013074(temp_v0, arg0, var_s4);
    D_00031DE0 = (PhArrOwner *) temp_v0;
    var_v0 = func_00022604(temp_v0, arg1);
    if (var_v0 == 0) {
        temp_s0 = (s32) D_00031DE0;
        if (temp_s0 == 0) {
            D_00031DE0 = 0;
        } else {
#if FW_VERSION < 150
            func_00013350(temp_s0);
#else
            func_00013350((PhArrOwner *) temp_s0);
#endif
            ::operator delete((void *)temp_s0);
            D_00031DE0 = 0;
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00020F80(s32 arg0) {
    s32 temp_s0;

    func_00022734((PhListModel *) D_00031DE0, arg0);
    temp_s0 = (s32) D_00031DE0;
    if (temp_s0 == 0) {
        D_00031DE0 = 0;
    } else {
        func_00013350(temp_s0);
        operator delete((void *) (temp_s0));
        D_00031DE0 = 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* close the slide show on an item: the given one, or the viewer's current one unless `keep` */
void func_00020F80(s32 item, u8 keep) {
    PhArrOwner *show;

    if (__builtin_expect(item == 0, 0)) {
        if (!keep && D_00031B40 != NULL) {
            item = D_00031B40->unk4;
        }
    }
    func_00022734((PhListModel *) D_00031DE0, item);
    show = D_00031DE0;
    if (__builtin_expect(show == NULL, 1)) {
        D_00031DE0 = NULL;
    } else {
        func_00013350(show);
        operator delete(show);
        D_00031DE0 = NULL;
    }
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct PhState21004 {
    u8 unk0[0x18];
    u8 unk18;           /* shown */
    u8 unk19;
};

void func_00021004(s32 arg0) {
    if (((PhState21004 *) arg0)->unk18 != 0) {
        return;
    }
    func_00022E30(arg0);
    Unk_D_00031B40 *v = D_00031B40;
    ((PhState21004 *) arg0)->unk18 = 1;
    if (v == NULL) {
        return;
    }
    func_000183B8(v, D_00030C68, ((PhState21004 *) arg0)->unk19, 1, 0);
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C68);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C74);

/* stops the timer that hides the pause icon; notify: put the icon back at once */
extern "C" void func_0002106C(PhArrOwner *o, u8 notify) {
    if (o->unk18 == 0) {
        return;
    }
    paf::View *v = D_00031B30;
    o->unk18 = 0;
    paf::PhWidget *w = v->FindWidget(D_00030C74);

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
        func_000183B8(D_00031B40, "tex_cp_pause", o->unk19, 0, 0);
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
#if FW_VERSION == 100 || FW_VERSION >= 152
#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C68);
#endif
#endif

#if FW_VERSION == 100 || FW_VERSION >= 152
#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C74);
#endif
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C94);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CAC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CC0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CCC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CD8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CF4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00025778);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00025788);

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
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030C94);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CAC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CC0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CCC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CD8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00030CF4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00025778);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00025788);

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
#endif

#if FW_VERSION < 201
struct View214B8 {
    virtual void v0();
    virtual void v4();
};

struct Item214B8 {
    virtual void v0(); virtual void v4(); virtual void v8();
#if FW_VERSION < 150
    virtual void vC();
#endif
    virtual s32 v10();          /* +0xC from 1.50 */
#if FW_VERSION < 150
    u8 pad[0x10];
#else
    u8 pad[0xC];
#endif
    View214B8 *view14;          /* +0x10 from 1.50 */
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* suspend the running slide show: hide its clock and list pages; returns the next picture when the current one is the
   "unsorted" list, else 0 */
extern "C" Item214B8 *func_00021128(PhArrOwner *o, u8 notify) {
    o->unk1A = o->unk18;
    if (o->unk18) {
        func_0002106C(o, notify);
    }
    func_00024724((struct Self136B8 *) o);
    if (o->mode1C > 0) {
        paf::PhWidget *w = D_00031B30->FindWidget(D_00030C94);
        if (w != NULL) {
            w->HideFade(200.0f, 1, 0);
        }
        if (o->mode1C == 2) {
            w = D_00031B30->FindWidget(D_00030CAC);
            if (w != NULL) {
                w->HideFade(200.0f, 1, 0);
            }
            for (u32 i = 0; i < o->arr.Size(); i++) {
                Item214B8 *it = (Item214B8 *) o->arr.Word(i);
                View214B8 *v = it->view14;
                if (v != NULL) {
                    func_0001A2C0(it, 0);
                    v->v4();
                    ::operator delete(v);
                }
            }
        }
    }
    PhPhoto *cur = D_00031B40->unk4;
    if (cur->GetType() != 2) {
        return 0;
    }
    return (Item214B8 *) o->arr.Word(func_00022F88((PhListModel *) o, (s32) cur) + 1);
}

extern "C" void func_000121D8(PhArrOwner *o) {
    paf::PhWidget *w;

    if (o->unk1A) {
        func_00021004((s32) o);
    }
    func_0002468C((struct Self136B8 *) o, D_00031B40->unk4);
    if (o->mode1C <= 0) {
        return;
    }
    w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030C94);
    if (w != NULL) {
        w->ShowFade(200.0f, true, 0);
    }
    if (o->mode1C != 2) {
        return;
    }
    w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CAC);
    if (w != NULL) {
        w->ShowFade(200.0f, true, 0);
    }
    if (o->list20 != NULL) {
        o->list20->UpdateItems();
    }
}
#endif

#if FW_VERSION == 100
void func_0001202C(s32 arg0, u8 notify) {
    paf::PhWidget *w = D_00031B30->FindWidget(D_00030C74);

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
    return ((s32) D_00031B30->FindWidget((char const*) (&D_00030C74))->IsTimerCB(0)) & 0xFF;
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

void func_00012108(PhotoObj *obj, u8 notify) {
    paf::PhWidget *w;
    s32 r = func_000120D0((s32)obj);

    ((u8 *) obj)[0x19] = r;
    if (r != 0) {
        func_0001202C((s32)obj, notify);
    }
    if (obj->unk1C <= 0) {
        return;
    }
    w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030C94);
    if (w != NULL) {
        w->HideFade(200.0f, true, 0);
    }
    if (obj->unk1C != 2) {
        return;
    }
    w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CAC);
    if (w != NULL) {
        w->HideFade(200.0f, true, 0);
    }
}

void func_000121D8(PhotoObj *obj) {
    paf::PhWidget *w;

    if (((u8 *) obj)[0x19] != 0) {
        func_00021004((s32)obj);
    }
    if (obj->unk1C <= 0) {
        return;
    }
    w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030C94);
    if (w != NULL) {
        w->ShowFade(200.0f, true, 0);
    }
    if (obj->unk1C != 2) {
        return;
    }
    w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CAC);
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
#endif

#if FW_VERSION == 103
extern "C" bool func_0002291C(struct Self136B8 *obj, s32 dir, bool wrapOrAuto);

s32 func_00021390(s32 arg0, s32 arg1) {
    if (func_0002291C(arg0, arg1, 0) != 0) {
        if (D_00031B40 != NULL) {
            if (arg1 == -1) {
                func_000183B8(D_00031B40, D_00030CC0, 0, 1, (s32) D_00030C68);
            } else if (arg1 == 1) {
                func_000183B8(D_00031B40, D_00030CCC, 0, 1, (s32) D_00030C68);
            }
        }
        if (((PhState21004 *) arg0)->unk18 != 0) {
            func_00022E30(arg0);
        }
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" bool func_0002291C(struct Self136B8 *obj, s32 dir, bool wrapOrAuto);

s32 func_00021390(s32 arg0, s32 arg1) {
    if (func_0002291C(arg0, arg1, 0) != 0) {
        if (D_00031B40 != NULL) {
            if (arg1 == -1) {
                func_000183B8(D_00031B40, D_00030CC0, 0, 1, (s32) D_00030C68);
            } else if (arg1 == 1) {
                func_000183B8(D_00031B40, D_00030CCC, 0, 1, (s32) D_00030C68);
            }
        }
        if (((PhState21004 *) arg0)->unk18 != 0) {
            func_00022E30(arg0);
        }
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
void func_00021450(s32 arg0) {
    struct Unk_D_00031B40 *p = D_00031B40;

    ((u8 *) arg0)[0x18] ^= 1;
    if (__builtin_expect(p != NULL, 0)) {
        func_000183B8(p, D_00030C68, ((u8 *) arg0)[0x18], 1, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00021450(struct PhArrOwner *obj) {

    struct Unk_D_00031B40 *v = D_00031B40;

    obj->unk19 ^= 1;
    if (__builtin_expect(v != NULL, 1)) {
        if (obj->unk18 != 0) {
            func_000183B8(v, D_00030C68, obj->unk19, 1, 0);
        } else {
            func_000183B8(v, "tex_cp_pause", obj->unk19, 0, 0);
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00021450(struct PhArrOwner *obj) {

    struct Unk_D_00031B40 *v = D_00031B40;

    obj->unk19 ^= 1;
    if (__builtin_expect(v != NULL, 1)) {
        if (obj->unk18 != 0) {
            func_000183B8(v, D_00030C68, obj->unk19, 1, 0);
        } else {
            func_000183B8(v, "tex_cp_pause", obj->unk19, 0, 0);
        }
    }
}
#endif

#if FW_VERSION < 201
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
extern "C" void func_00013D8C(struct Self13D8C *, struct Item13D8C *, struct Item13D8C *);
extern "C" void func_00015E08(struct Self15E08 *, struct Item15E08 *);

struct Arr214B8 {
    Item214B8 **data;
    u32 count;
    u32 Size() const { return count; }
    Item214B8 *&At(u32 i) { return data[i]; }
};

extern const char D_00025778[], D_00025788[];
struct Self214B8 {
    u8 pad[8];
    Arr214B8 arr;
    u8 pad2[0xC];
    s32 mode1C;
};
#endif

#if FW_VERSION == 100
extern "C" void func_000214B8(struct Self214B8 *obj) {
    obj->mode1C++;
    if (obj->mode1C == 3) {
        obj->mode1C = 0;
    }

    switch (obj->mode1C) {
    case 0:
    default: {
        paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CD8);
        if (w != 0) {
            w->KillTimerCB(0x1000001);
            w->SetPos(D_000247A0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247B0);
            w->SetTimeout(1, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000155D8, 0);
        }
        w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CF4);
        if (w != 0) {
            w->KillTimerCB(0x1000001);
            w->SetPos(D_000247D0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247E0);
        }
        for (u32 i = 0; i < obj->arr.Size(); i++) {
            Item214B8 *it = obj->arr.At(i);
            View214B8 *v = it->view14;
            if (v != 0) {
                func_0001A2C0(it, 0);
                v->v4();
                ::operator delete(v);
            }
        }
        func_00022EB8((PhListModel *) obj, 0);
        break;
    }
    case 1: {
        D_00031B30->PageOpen(D_00030C94, 0, 0);
        func_00024298(obj);
        paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CD8);
        if (w != 0) {
            w->KillTimerCB(0x1000001);
            if ((u8) w->IsTimerCB(1)) {
                w->KillTimerCB(1);
            }
            w->SetPos(D_00024760);
            vec4 v = (D_000256E8 == 1) ? D_00024770 : D_00024780;
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, v);
        }
        Item214B8 *it = (Item214B8 *) D_00031B40->unk4;
        func_00023A5C(0, 0, -1, (void *) (it->v10() == 1));
        if (it->v10() == 0) {
            func_00013D8C((Self13D8C *)obj, 0, (Item13D8C *)it);
        } else {
            func_00015E08((Self15E08 *)obj, (Item15E08 *)it);
        }
        break;
    }
    case 2: {
        D_00031B30->PageOpen(D_00030CAC, 0, 0);
        paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CD8);
        if (w != 0) {
            if ((u8) w->IsTimerCB(1)) {
                w->KillTimerCB(1);
            }
            vec4 p0 = (D_000256E8 == 1) ? D_00024770 : D_00024780;
            vec4 p1 = (D_000256E8 == 1) ? D_00024790 : D_000247A0;
            w->KillTimerCB(0x1000001);
            w->SetPos(p0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, p1);
        }
        w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CF4);
        if (w != 0) {
            w->KillTimerCB(0x1000001);
            w->SetPos(D_000247C0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247D0);
        }
        paf::PhXmList *list = PHOTO_WIDGET_CAST(paf::PhXmList, D_00031B30->FindWidget(D_00030D2C));
        func_00022EB8((PhListModel *) obj, list);
        break;
    }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_000214B8(struct Self214B8 *obj) {
    obj->mode1C++;
    if (obj->mode1C == 3) {
        obj->mode1C = 0;
    }

    switch (obj->mode1C) {
    case 0:
    default: {
        paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CD8);
        if (w != 0) {
            w->KillTimerCB(0x1000001);
            w->SetPos(D_000247A0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247B0);
            w->SetTimeout(1, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000155D8, 0);
        }
        w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CF4);
        if (w != 0) {
            w->KillTimerCB(0x1000001);
            w->SetPos(D_000247D0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247E0);
        }
        for (u32 i = 0; i < obj->arr.Size(); i++) {
            Item214B8 *it = obj->arr.At(i);
            View214B8 *v = it->view14;
            if (v != 0) {
                func_0001A2C0(it, 0);
                v->v4();
                ::operator delete(v);
            }
        }
        func_00022EB8((PhListModel *) obj, 0);
        break;
    }
    case 1: {
        D_00031B30->PageOpen(D_00030C94, 0, 0);
        func_00024298(obj);
        paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CD8);
        if (w != 0) {
            w->KillTimerCB(0x1000001);
            if ((u8) w->IsTimerCB(1)) {
                w->KillTimerCB(1);
            }
            w->SetPos(D_00024760);
            vec4 v = (D_000256E8 == 1) ? D_00024770 : D_00024780;
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, v);
        }
        Item214B8 *it = (Item214B8 *) D_00031B40->unk4;
        func_00023A5C(0, 0, -1, (void *) (it->v10() != 0));
        if (it->v10() == 0) {
            func_00013D8C((Self13D8C *)obj, 0, (Item13D8C *)it);
        } else {
            func_00015E08((Self15E08 *)obj, (Item15E08 *)it);
        }
        break;
    }
    case 2: {
        D_00031B30->defaultSound[7] = NULL;
        D_00031B30->PageOpen(D_00030CAC, 0, 0);
        paf::View *v = paf::View::Find(D_00025778);
        if (v != NULL) {
            D_00031B30->defaultSound[7] = (void *) v->GetSound(D_00025788);
        }
        paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CD8);
        if (w != 0) {
            if ((u8) w->IsTimerCB(1)) {
                w->KillTimerCB(1);
            }
            vec4 p0 = (D_000256E8 == 1) ? D_00024770 : D_00024780;
            vec4 p1 = (D_000256E8 == 1) ? D_00024790 : D_000247A0;
            w->KillTimerCB(0x1000001);
            w->SetPos(p0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, p1);
        }
        w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CF4);
        if (w != 0) {
            w->KillTimerCB(0x1000001);
            w->SetPos(D_000247C0);
            w->SetAnim(0x1000001, 350.0f, 0.0f, 4, D_000247D0);
        }
        paf::PhXmList *list = PHOTO_WIDGET_CAST(paf::PhXmList, D_00031B30->FindWidget(D_00030D2C));
        func_00022EB8((PhListModel *) obj, list);
        break;
    }
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 D_000268D4;
#endif

#if FW_VERSION == 150
extern "C" s32 D_000256E4;
#endif

#if FW_VERSION == 152
extern "C" s32 D_00025634;
extern "C" s32 D_00025638;
#endif

#if FW_VERSION < 201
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
#if FW_VERSION == 100
    D_000248B4 = v1;
    D_000256E8 = v2;
#elif FW_VERSION == 103
    D_000268D4 = v1;
    D_000256E8 = v2;
#elif FW_VERSION == 150
    D_000256E4 = v1;
    D_000256E8 = v2;
#else
    D_00025634 = v1;
    D_00025638 = v2;
#endif
}

extern const char D_00030D94[];
extern const char D_00030DBC[];

struct View21B78 {
    virtual void v0(void *);
};

struct Item21B78 {
    virtual void v0(); virtual void v4(); virtual void v8();
#if FW_VERSION < 150
    virtual void vC();
#endif
    virtual s32 v10();
#if FW_VERSION >= 150
    u8 pad[0xC];
#else
    u8 pad[0x10];
#endif
    View21B78 *view14;
};

struct Self21B78 {
    u8 pad[8];
    Item21B78 **items;
    u8 pad2[0x14];
    paf::PhWidget *w20;
};

#if FW_VERSION == 100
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
#endif

extern "C" void func_00021B78(struct Self21B78 *obj, s32 idx) {
    if (obj->w20 == 0) return;

    Item21B78 *it = *(Item21B78 **) ((u8 *) obj->items + (idx << 2));
    s32 type = it->v10();
    if (type == 2) {
        obj->w20->SetTexture(D_00031B30->GetTexture(D_00030D94), idx << 16);
        obj->w20->SetTexture(D_00031B30->GetTexture(D_00030DBC), (idx << 16) | 0xE);
        obj->w20->vfunc84((idx << 16) | 0xE, 0x10, vec4(2.0f, -2.0f, 0.0f, 1.0f));
        obj->w20->SetTexture(D_00031B30->GetTexture(D_00030D94), (idx << 16) | 3);
        obj->w20->vfunc84((idx << 16) | 3, 0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        return;
    }

    View21B78 *view = it->view14;
    if (view == 0) {
        void *v = 0;
        if (type == 0) v = new PhSlideView0(obj->w20, idx);
        else if (type == 1) v = new PhSlideView1(obj->w20, idx);
        func_0001A2C0(it, (s32) v);
        view = it->view14;
        if (view == 0) return;
    }
    view->v0(it);
}

void func_00021E58(PhListModel *m, s32 arg1) {
    s32 e;
    PhotoTask *t;

    if (m->list == NULL) {
        return;
    }
    e = m->items.Word(arg1);
    t = (PhotoTask *)(void *)((PhItem *)e)->owned;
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
#endif

#if FW_VERSION < 201
struct PhEntryNode {
    virtual void v0();
    virtual void v4();
    virtual void v8();
#if FW_VERSION < 150
    virtual void vC();
#endif
    virtual s32 GetType();
    virtual u32 GetCount();
    virtual u32 GetSubCount();
    virtual PhEntryNode *GetChild(u32 i);
    virtual void v20();
#if FW_VERSION < 103
    virtual void v24();
    virtual void v28();
#else
    virtual void v24(s32);
    virtual void v28(s32);
    virtual void v2C(s32);
#endif
#if FW_VERSION < 150
    u8 pad4[0xC];
    PhEntryNode *parent;
    u8 pad14[0x14];
    s32 state;
#else
    u8 pad4[0x8];
    PhEntryNode *parent;
    u8 pad10[0xC];
    s32 state;
#endif
};
struct PhSlideshowList {
    PhEntryNode *root;
    s32 unk4;
    Arr_0000970C arr;
    bool unk18;
    bool unk19;
    bool unk1A;                 /* new in 1.03 */
    void *unk1C;
    void *unk20;
    PhSlideshowList(PhEntryNode *r, bool rec);
};
#if FW_VERSION < 103
static inline void ensure_loaded_node(PhEntryNode *n) {
    if (n->state != 4) {
        if (n->state != 2) {
            n->v24();
        }
        n->v28();
    }
}
#else
/* bring a folder (or the whole tree) up to state 4 */
#define ENSURE_LOADED(n)          \
    if ((n)->state < 4) {         \
        if ((n)->state < 2) {     \
            if ((n)->state == 1) { \
                (n)->v2C(1);      \
            }                     \
            (n)->v24(0);          \
        }                         \
        (n)->v28(0);              \
    }
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00021EFC(PhListOwner *obj) {
    if (obj->list != NULL) {
        obj->list->ScrollDown(500.0f, NULL);
    }
}

PhSlideshowList::PhSlideshowList(PhEntryNode *r, bool rec) : root(r), unk4(0) {
    this->unk18 = 0;
    this->unk19 = 0;
    this->unk1A = 0;
    this->unk1C = 0;
    this->unk20 = 0;
    ENSURE_LOADED(D_000248E8)
    s32 rootAdded = -1;
    for (u32 i = 0; i < this->root->GetCount(); i++) {
        PhEntryNode *child = this->root->GetChild(i);
        if (rec && child->GetType() == 1) {
            ENSURE_LOADED(child)
            if (child->GetSubCount() != 0) {
                this->arr.PushBack((s32) child);
                s32 added = 0;
                for (u32 j = 0; j < child->GetSubCount(); j++) {
                    s32 fmt = func_0001A984((PhFmtItem *) func_00007000(child, j));
                    if (fmt == 2 || fmt == 3) {
                        this->arr.PushBack(func_00007000(child, j));
                        added++;
                    }
                    if (this->arr.Size() >= 1000) {
                        break;
                    }
                }
                if (added == 0) {
                    func_00026324((Unk_func_00026324_0 *) &this->arr);
                }
            }
        } else if (child->GetType() == 0) {
            if (rec && rootAdded == -1) {
                PhEntryNode *p = child->parent;
                if (p->GetType() == 2) {
                    this->arr.PushBack((s32) p);
                    rootAdded = 0;
                }
            }
            s32 fmt = func_0001A984((PhFmtItem *) child);
            if (fmt == 2 || fmt == 3) {
                this->arr.PushBack((s32) child);
                if (rootAdded >= 0) {
                    rootAdded++;
                }
            }
        }
        if (this->arr.Size() >= 1000) {
            break;
        }
    }
    if (rootAdded == 0) {
        func_00026324((Unk_func_00026324_0 *) &this->arr);
    }
}

extern "C" void func_00014DB8(PhArrOwner *o) {
    o->unk0 = 0;
    o->unk4 = 0;
    o->arr.Clear();
    func_00009658(&o->arr);
}
#endif

#if FW_VERSION == 103
extern "C" void func_00013FEC(PhListOwner *obj) {
    if (obj->list != NULL) {
        obj->list->ScrollDown(500.0f, NULL);
    }
}

PhSlideshowList::PhSlideshowList(PhEntryNode *r, bool rec) : root(r), unk4(0) {
    this->unk18 = 0;
    this->unk19 = 0;
    this->unk1A = 0;
    this->unk1C = 0;
    this->unk20 = 0;
    ENSURE_LOADED(D_000248E8)
    s32 rootAdded = -1;
    for (u32 i = 0; i < this->root->GetCount(); i++) {
        PhEntryNode *child = this->root->GetChild(i);
        if (rec && child->GetType() == 1) {
            ENSURE_LOADED(child)
            if (child->GetSubCount() != 0) {
                this->arr.PushBack((s32) child);
                s32 added = 0;
                for (u32 j = 0; j < child->GetSubCount(); j++) {
                    s32 fmt = func_0001A984((PhFmtItem *) func_00007000(child, j));
                    if (fmt == 2 || fmt == 3) {
                        this->arr.PushBack(func_00007000(child, j));
                        added++;
                    }
                    if (this->arr.Size() >= 1000) {
                        break;
                    }
                }
                if (added == 0) {
                    func_00026324((Unk_func_00026324_0 *) &this->arr);
                }
            }
        } else if (child->GetType() == 0) {
            if (rec && rootAdded == -1) {
                PhEntryNode *p = child->parent;
                if (p->GetType() == 2) {
                    this->arr.PushBack((s32) p);
                    rootAdded = 0;
                }
            }
            s32 fmt = func_0001A984((PhFmtItem *) child);
            if (fmt == 2 || fmt == 3) {
                this->arr.PushBack((s32) child);
                if (rootAdded >= 0) {
                    rootAdded++;
                }
            }
        }
        if (this->arr.Size() >= 1000) {
            break;
        }
    }
    if (rootAdded == 0) {
        func_00026324((Unk_func_00026324_0 *) &this->arr);
    }
}

extern "C" void func_0001468C(PhArrOwner *o) {
    o->unk0 = 0;
    o->unk4 = 0;
    o->arr.Clear();
    func_00009658(&o->arr);
}
#endif

#if FW_VERSION == 100
void func_00012D9C(PhListOwner *obj) {
    if (obj->list != NULL) {
        obj->list->ScrollDown(500.0f, NULL);
    }
}
#endif

#if FW_VERSION == 100
PhSlideshowList::PhSlideshowList(PhEntryNode *r, bool rec) : root(r), unk4(0) {
    this->unk18 = 0;
    this->unk19 = 0;
    this->unk1C = 0;
    this->unk20 = 0;
    if (D_000248E8->state != 4) {
        if (D_000248E8->state != 2) {
            D_000248E8->v24();
        }
        D_000248E8->v28();
    }
    s32 rootAdded = -1;
    for (u32 i = 0; i < this->root->GetCount(); i++) {
        PhEntryNode *child = this->root->GetChild(i);
        if (rec && child->GetType() == 1) {
            ensure_loaded_node(child);
            if (child->GetSubCount() != 0) {
                s32 v = (s32)child;
                this->arr.PushBack(v);
                s32 added = 0;
                for (u32 j = 0; j < child->GetSubCount(); j++) {
                    if (func_0001A984((PhFmtItem *)func_00007000(child, j)) > 0) {
                        s32 sub = func_00007000(child, j);
                        this->arr.PushBack(sub);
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
                    this->arr.PushBack(pv);
                    rootAdded = 0;
                }
            }
            if (func_0001A984((PhFmtItem *)child) > 0) {
                s32 cv = (s32)child;
                this->arr.PushBack(cv);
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

// symbol: func_000225C8

void func_000225C8(PhArrOwner *o) {
    o->unk0 = 0;
    o->unk4 = 0;
    o->arr.Clear();
    func_00009658(&o->arr);
}

// symbol: func_00013350
#endif

#if FW_VERSION < 201
void func_00013350(PhArrOwner *o) {
    o->unk0 = 0;
    o->unk4 = 0;
    o->arr.Clear();
    func_00009658(&o->arr);
}

// symbol: func_00022604
extern "C" void func_00015358(paf::PhWidget *w, paf::PhEvent *e, void *arg);
extern "C" void func_00021A70(void *s);
#endif

#if FW_VERSION == 100
s32 func_00022604(s32 s_, void *item_) {
    PhotoObj *s = (PhotoObj *)((void *) s_);
    s32 item = (s32) item_;
    if (__builtin_expect(item == 0, 0)) {
        if (s->unk0C == 0) {
            return 0;
        }
        item = *(s32 *)s->unk08;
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
    paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030C74);
    if (w != NULL) {
        w->SetCallBack(0x10001, func_00015358, 0);
    }
    func_0001DABC((s32) D_00031B40, 0);
    if (w != NULL) {
        w->SetInterval(2, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00024C30, 0);
    }
    return 1;
}
#endif

#if FW_VERSION == 103
extern "C" void func_00003A80(Class_000245B8_2 *v, PhItem *it);
extern "C" void func_0002468C(struct Self136B8 *obj, s32 item);
extern "C" void func_000247D4(paf::PhWidget *w, paf::PhEvent *e, void *arg);

s32 func_00022604(s32 s_, void *item_) {
    PhotoObj *s = (PhotoObj *)((void *) s_);
    s32 item = (s32) item_;
    if (__builtin_expect(item == 0, 0)) {
        if (s->unk0C == 0) {
            return 0;
        }
        item = *(s32 *)s->unk08;
    }
    if (__builtin_expect(D_00031B40 != NULL, 0)) {
        func_00003F04((s32) D_00031B40, item, 1);
    } else {
        Class_000245B8_2 *v = new Class_000245B8_2();
        D_00031B40 = (struct Unk_D_00031B40 *) v;
        func_00003A80(v, (PhItem *) item);
    }
    func_00021004((s32) s);
    func_0002468C((struct Self136B8 *) s, item);
    func_00021A70(s);
    paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030C74);
    if (w != NULL) {
        w->SetCallBack(0x10001, func_000247D4, 0);
    }
    func_0001DABC((s32) D_00031B40, 0);
    if (w != NULL) {
        w->SetInterval(2, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00024C30, 0);
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00003A80(Class_000245B8_2 *v, PhItem *it);
extern "C" void func_0002468C(struct Self136B8 *obj, s32 item);
extern "C" void func_000247D4(paf::PhWidget *w, paf::PhEvent *e, void *arg);

s32 func_00022604(s32 s_, void *item_) {
    PhotoObj *s = (PhotoObj *)((void *) s_);
    s32 item = (s32) item_;
    if (__builtin_expect(item == 0, 0)) {
        if (s->unk0C == 0) {
            return 0;
        }
        item = *(s32 *)s->unk08;
    }
    func_00021A70(s);
    if (__builtin_expect(D_00031B40 != NULL, 0)) {
        func_00003F04(D_00031B40, (PhItem *) item, 1);
    } else {
        Class_000245B8_2 *v = new Class_000245B8_2();
        D_00031B40 = (struct Unk_D_00031B40 *) v;
        func_00003A80(v, (PhItem *) item);
    }
    func_00021004((s32) s);
    func_0002468C((struct Self136B8 *) s, item);
    paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030C74);
    if (w != NULL) {
        w->SetCallBack(0x10001, func_000247D4, 0);
    }
    func_0001DABC((s32) D_00031B40, 0);
    if (w != NULL) {
        w->SetInterval(2, 1000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00024C30, 0);
    }
    return 1;
}
#endif

#if FW_VERSION < 201
// symbol: func_00022734
extern const char D_00030DE8[];
#endif

#if FW_VERSION == 100
extern "C" void func_00022734(PhListModel *s, s32 item) {
    paf::PhWidget *w = D_00031B30->FindWidget(D_00030C74);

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
    if (s->unk1C > 0) {
        D_00031B30->PageClose(D_00030C94);
        D_00031B30->PageClose(D_00030CAC);
        for (u32 i = 0; i < s->items.Size(); i++) {
            void *e = s->items.At(i);
            PhotoTask *t = (PhotoTask *)(void *)((PhotoObj *)e)->unk14;
            if (t != NULL) {
                func_0001A2C0(e, 0);
                t->Term();
                delete t;
            }
        }
        func_00022EB8(s, 0);
        s->unk1C = 0;
    }
    if (D_00031B40 != NULL) {
        func_000183B8(D_00031B40, D_00030DE8, 0, 1, 0);
        PhItem *cur = (PhItem *)(void *)D_00031B40->unk4;
        if (cur->IsBusy() == 2) {
            item = (s32) s->items.At(func_00022F88((PhListModel *) s, (s32) cur) + 1);
        }
        if (item != 0) {
            func_00003C40((PhViewer3C40 *)D_00031B40);
            ((s32 (*)(s32, s32, s32))func_0000C2A8)(item, 0, 1);
        } else {
            func_00004028((M2C_UNK **) D_00031B40);
        }
        if (D_00031B40 != NULL) {
            delete D_00031B40;
        }
        D_00031B40 = NULL;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00022734(PhListModel *s, s32 item) {
    paf::PhWidget *w = D_00031B30->FindWidget(D_00030C74);

    if (w != NULL) {
        if ((u8) w->IsTimerCB(0)) {
            w->KillTimerCB(0);
        }
        w->KillTimerCB(2);
    }
    func_00024724((struct Self136B8 *) s);
    if (s->unk1C > 0) {
        D_00031B30->PageClose(D_00030C94);
        D_00031B30->PageClose(D_00030CAC);
        for (u32 i = 0; i < s->items.Size(); i++) {
            Item214B8 *it = (Item214B8 *) s->items.At(i);
            View214B8 *v = it->view14;
            if (v != NULL) {
                func_0001A2C0(it, 0);
                v->v4();
                ::operator delete(v);
            }
        }
        func_00022EB8(s, 0);
        s->unk1C = 0;
    }
    D_00031DEC = 0;
    if (D_00031B40 != NULL) {
        func_000183B8(D_00031B40, D_00030DE8, 0, 1, 0);
        func_00003C40(D_00031B40);
        if (item != 0) {
            if (((PhItem *) item)->IsBusy() == 2) {
                item = (s32) s->items.At(func_00022F88(s, item) + 1);
            }
            func_0000C2A8((struct ItemC2A8 *) item, false, true, true);
        }
        if (D_00031B40 != NULL) {
            delete D_00031B40;
        }
        D_00031B40 = NULL;
    }
}
#endif

#if FW_VERSION < 201
struct VWAlloc136B8 { ~VWAlloc136B8() {} };
struct WStr136B8 {
    Str_000038CC str;
    WStr136B8(const u16 *s, const VWAlloc136B8 &a = VWAlloc136B8()) : str(Str_000038CC::NoInit()) {
        str.buf = &PRX_ZERO_W; str.len = 0; str.Assign(s);
    }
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
#if FW_VERSION < 103
    u8 unk18;
    u8 pad19[7];
#else
    u8 unk18;
    u8 unk19;
    u8 pad1A[6];
#endif
    paf::PhXmList *list20;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* go to the next (dir 1) or previous (dir -1) entry of the slide show; at the end without repeat: back to the first
   picture (`stop`) or a message */
extern "C" bool func_0002291C(struct Self136B8 *obj, s32 dir, bool stop) {
    if (dir != -1 && dir != 1) {
        return false;
    }

    func_00024724(obj);
    Item214B8 *cur = (Item214B8 *) D_00031B40->unk4;
    if (cur == 0) {
        return false;
    }

    s32 curIdx = func_00022F88((PhListModel *) obj, (s32) cur);
    s32 nextIdx = curIdx + dir;
    s32 lastIdx = obj->arr.Size() - 1;
    Item214B8 *next = 0;

    if (curIdx != -1 && nextIdx >= 0 && nextIdx <= lastIdx) {
        next = obj->arr[nextIdx];
    }
    if (next == 0) {
        if (obj->unk19 != 0) {
            if (nextIdx < 0) {
                nextIdx = lastIdx;
                next = obj->arr[lastIdx];
            } else if (nextIdx >= (s32) obj->arr.Size()) {
                nextIdx = 0;
                next = obj->arr.data[0];
            }
        }
    }

    if (next != 0) {
        if ((dir == -1 && nextIdx == lastIdx) || (dir == 1 && nextIdx == 0)) {
            if (obj->list20 != 0) {
                for (u32 i = 0; i < obj->arr.Size(); i++) {
                    View214B8 *v = obj->arr.At(i)->view14;
                    if (v != 0) v->v4();
                }
                obj->list20->Redraw(nextIdx);
            }
        } else if (dir == -1) {
            func_00021EC4((PhListOwner *) obj);
        } else if (dir == 1) {
            func_00021EFC((PhListOwner *) obj);
        }

        if (cur->v10() != 0 && next->v10() == 0) {
            ((void (*)(void *)) func_00023F14)(obj);
            func_00013D8C((Self13D8C *)obj, (Item13D8C *)obj->prev4, (Item13D8C *)next);
        } else if (cur->v10() == 0 && next->v10() != 0) {
            ((void (*)(void *)) func_00023E24)(obj);
            func_00015E08((Self15E08 *)obj, (Item15E08 *)next);
            obj->prev4 = cur;
        } else if (cur->v10() == 0 && next->v10() == 0) {
            func_00013D8C((Self13D8C *)obj, (Item13D8C *)cur, (Item13D8C *)next);
        }

        ((void (*)(s32, s32, s32)) func_00003F04)((s32) D_00031B40, (s32) next, dir > 0);
        D_00031B30->PlaySound(D_00030DF4);
        if (dir == 1) {
            func_0002468C(obj, (s32) next);
        }
        return true;
    }

    if (stop) {
        Item214B8 *found;
        u32 i = 0;
        do {
            found = obj->arr[i++];
            if (found->v10() == 0) break;
        } while (i < obj->arr.Size());
        func_00020F80((s32) found, 0);
    } else {
        paf::PhScene *sc = PHOTO_WIDGET_CAST(paf::PhScene, D_00031B30->FindWidget(D_00030C74));
        if (sc != 0) {
            if (D_00031DEC != 0) {
                D_00031DEC->HideDelete();
            }
            WStr136B8 s((dir > 0) ? scePaf_BB3CBD19(D_00031B30, D_00030E04, -1) : scePaf_BB3CBD19(D_00031B30, D_00030E1C, -1));
            D_00031DEC = (vsh::MessageDialog *) sceVshCommonGui_FE305D6D(sc, (Str_000038CC *) &s, 2, func_00024BD0, 0);
        }
    }
    return false;
}

extern "C" void func_00022D9C(struct Self136B8 *obj) {
    if (D_00031DF0 != 0) {
        return;
    }
    paf::PhWidget *w = D_00031B30->FindWidget(D_00030C74);
    if (w != 0 && (u8) w->IsTimerCB(0)) {
        return;
    }
    if (obj->unk18 != 0) {
        if (func_0002291C(obj, 1, true)) {
            func_00022E30((s32) obj);
        }
    }
}
#endif

#if FW_VERSION == 103
/* go to the next (dir 1) or previous (dir -1) entry of the slide show; at the end without repeat: back to the first
   picture (`stop`) or a message */
extern "C" bool func_0002291C(struct Self136B8 *obj, s32 dir, bool stop) {
    if (dir != -1 && dir != 1) {
        return false;
    }

    func_00024724(obj);
    Item214B8 *cur = (Item214B8 *) D_00031B40->unk4;
    if (cur == 0) {
        return false;
    }

    s32 curIdx = func_00022F88((PhListModel *) obj, (s32) cur);
    s32 nextIdx = curIdx + dir;
    s32 lastIdx = obj->arr.Size() - 1;
    Item214B8 *next = 0;

    if (curIdx != -1 && nextIdx >= 0 && nextIdx <= lastIdx) {
        next = obj->arr[nextIdx];
    }
    if (next == 0) {
        if (obj->unk19 != 0) {
            if (nextIdx < 0) {
                nextIdx = lastIdx;
                next = obj->arr[lastIdx];
            } else if (nextIdx >= (s32) obj->arr.Size()) {
                nextIdx = 0;
                next = obj->arr.data[0];
            }
        }
    }

    if (next != 0) {
        if ((dir == -1 && nextIdx == lastIdx) || (dir == 1 && nextIdx == 0)) {
            if (obj->list20 != 0) {
                for (u32 i = 0; i < obj->arr.Size(); i++) {
                    View214B8 *v = obj->arr.At(i)->view14;
                    if (v != 0) v->v4();
                }
                obj->list20->Redraw(nextIdx);
            }
        } else if (dir == -1) {
            func_00021EC4((PhListOwner *) obj);
        } else if (dir == 1) {
            func_00013FEC((PhListOwner *) obj);
        }

        if (cur->v10() != 0 && next->v10() == 0) {
            ((void (*)(void *)) func_00023F14)(obj);
            func_00013D8C((Self13D8C *)obj, (Item13D8C *)obj->prev4, (Item13D8C *)next);
        } else if (cur->v10() == 0 && next->v10() != 0) {
            ((void (*)(void *)) func_00023E24)(obj);
            func_00015E08((Self15E08 *)obj, (Item15E08 *)next);
            obj->prev4 = cur;
        } else if (cur->v10() == 0 && next->v10() == 0) {
            func_00013D8C((Self13D8C *)obj, (Item13D8C *)cur, (Item13D8C *)next);
        }

        ((void (*)(s32, s32, s32)) func_00003F04)((s32) D_00031B40, (s32) next, dir > 0);
        D_00031B30->PlaySound(D_00030DF4);
        if (dir == 1) {
            func_0002468C(obj, (s32) next);
        }
        return true;
    }

    if (stop) {
        Item214B8 *found;
        u32 i = 0;
        do {
            found = obj->arr[i++];
            if (found->v10() == 0) break;
        } while (i < obj->arr.Size());
        func_00020F80((s32) found, 0);
    } else {
        paf::PhScene *sc = PHOTO_WIDGET_CAST(paf::PhScene, D_00031B30->FindWidget(D_00030C74));
        if (sc != 0) {
            if (D_00031DEC != 0) {
                D_00031DEC->HideDelete();
            }
            WStr136B8 s((dir > 0) ? scePaf_BB3CBD19(D_00031B30, D_00030E04, -1) : scePaf_BB3CBD19(D_00031B30, D_00030E1C, -1));
            D_00031DEC = (vsh::MessageDialog *) sceVshCommonGui_FE305D6D(sc, (Str_000038CC *) &s, 2, func_00024BD0, 0);
        }
    }
    return false;
}

extern "C" void func_00014E94(struct Self136B8 *obj) {
    if (D_000268E0 != 0) {
        return;
    }
    paf::PhWidget *w = D_00031B30->FindWidget(D_00030C74);
    if (w != 0 && (u8) w->IsTimerCB(0)) {
        return;
    }
    if (obj->unk18 != 0) {
        if (func_0002291C(obj, 1, true)) {
            func_00022E30((s32) obj);
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" bool func_000136B8(struct Self136B8 *obj, s32 dir, bool wrapOrAuto) {
    if (dir != -1 && dir != 1) {
        return false;
    }

    Item214B8 *cur = (Item214B8 *) D_00031B40->unk4;
    if (cur == 0) {
        return false;
    }

    s32 curIdx = func_00022F88((PhListModel *) obj, (s32) cur);
    s32 nextIdx = curIdx + dir;
    s32 lastIdx = obj->arr.Size() - 1;
    Item214B8 *next = 0;

    if (curIdx != -1 && nextIdx >= 0 && nextIdx <= lastIdx) {
        next = *(Item214B8 **) ((u8 *) obj->arr.data + (nextIdx << 2));
    }
    if (next == 0) {
        if (obj->unk18 != 0) {
            if (nextIdx < 0) {
                nextIdx = lastIdx;
                next = *(Item214B8 **) ((u8 *) obj->arr.data + (lastIdx << 2));
            } else if (nextIdx >= (s32) obj->arr.Size()) {
                nextIdx = 0;
                next = obj->arr.data[0];
            }
        }
    }

    if (next == 0) {
        if (wrapOrAuto) {
            Item214B8 *found;
            u32 i = 0;
            do {
                found = obj->arr[i++];
                if (found->v10() == 0) break;
            } while (i < obj->arr.Size());
            func_00020F80((s32) found);
        } else {
            paf::PhScene *sc = PHOTO_WIDGET_CAST(paf::PhScene, D_00031B30->FindWidget(D_00030C74));
            if (sc != 0) {
                if (D_00031DEC != 0) {
                    D_00031DEC->HideDelete();
                }
                WStr136B8 s((dir > 0) ? scePaf_BB3CBD19(D_00031B30, D_00030E04, -1) : scePaf_BB3CBD19(D_00031B30, D_00030E1C, -1));
                D_00031DEC = (vsh::MessageDialog *) sceVshCommonGui_FE305D6D(sc, (Str_000038CC *) &s, 2, func_00024BD0, 0);
            }
        }
        return false;
    }

    if ((dir == -1 && nextIdx == lastIdx) || (dir == 1 && nextIdx == 0)) {
        if (obj->list20 != 0) {
            for (u32 i = 0; i < obj->arr.Size(); i++) {
                View214B8 *v = obj->arr.At(i)->view14;
                if (v != 0) v->v4();
            }
            obj->list20->Redraw(nextIdx);
        }
    } else if (dir == -1) {
        func_00021EC4((PhListOwner *) obj);
    } else if (dir == 1) {
        func_00012D9C((PhListOwner *) obj);
    }

    if (cur->v10() != 0 && next->v10() == 0) {
        ((void (*)(void *)) func_00023F14)(obj);
        func_00013D8C((Self13D8C *)obj, (Item13D8C *)obj->prev4, (Item13D8C *)next);
    } else if (cur->v10() == 0 && next->v10() != 0) {
        ((void (*)(void *)) func_00023E24)(obj);
        func_00015E08((Self15E08 *)obj, (Item15E08 *)next);
        obj->prev4 = cur;
    } else if (cur->v10() == 0 && next->v10() == 0) {
        func_00013D8C((Self13D8C *)obj, (Item13D8C *)cur, (Item13D8C *)next);
    }

    ((void (*)(s32, s32, s32)) func_00003F04)((s32) D_00031B40, (s32) next, dir > 0);
    D_00031B30->PlaySound(D_00030DF4);
    if (func_000120D0((s32) obj) != 0) {
        func_00022E30((s32) obj);
    }

    if (dir == 1 && nextIdx + 1 < (s32) obj->arr.Size()) {
        Item214B8 *preload = *(Item214B8 **) ((u8 *) obj->arr.data + ((nextIdx + 1) << 2));
        if (preload->v10() == 0) {
            if (D_000248C0 != 0) {
                func_00027044(D_000248C0);
            }
            D_000248C0 = func_00011C94(preload, (void *) func_00015624, 0, 1);
        }
    }

    return true;
}

void func_00013BA8(s32 arg0) {
    if (func_000136B8(arg0, 1, 1) != 0) {
        func_00022E30(arg0);
    }
}
#endif

#if FW_VERSION < 201
void func_00022E30(s32 a) {
    paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030C74);

    if (w != NULL) {
        if ((u8) w->IsTimerCB(0) != 0) {
            w->KillTimerCB(0);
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
#if FW_VERSION >= 150
        delete (PhOwned *)((PhotoObj *)o->items.At(i))->unk10;
#else
        delete (PhOwned *)((PhotoObj *)o->items.At(i))->unk14;
#endif
    }
    o->list->Redraw(((s32 (*)(s32)) func_00022F64)((s32) o));
}
#endif

#if FW_VERSION == 100
void func_00022F64(s32 arg0) {
    func_00022F88((PhListModel *)arg0, D_00031B40->unk4);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00022F64(s32 arg0) {
    func_00022F88(arg0, D_00031B40->unk4);
}
#endif

#if FW_VERSION < 201
s32 func_00022F88(PhListModel *m, s32 arg1) {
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
#endif

#if FW_VERSION < 201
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
    void UpdateClock(Item13D8C *prev, Item13D8C *cur);
    void SetDateTime(Quad q, s32 dir);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" float func_000249C0(paf::PhWidget *w);
#if FW_VERSION >= 150
extern "C" Str_000038CC func_00020500(PhNamedFile *f);
#endif

/* turn the clock of the slide show from the time of `prev` to that of `cur` (at once when there is no `prev`) */
void Self13D8C::UpdateClock(Item13D8C *prev, Item13D8C *cur) {
    if (unk1C == 0) return;
    if (cur == 0) return;

    DateTime13D8C tPrev;
    if (prev != 0) {
        *(PhDateTime *) &tPrev = ((PhDateTime (*)(void *)) func_0001A6C8)(prev);
    }
    PhDateTime tCur = ((PhDateTime (*)(void *)) func_0001A6C8)(cur);

    paf::PhWidget *wMin = (paf::PhWidget *) D_00031B30->FindWidget(D_00030E34);
    paf::PhWidget *wHour = (paf::PhWidget *) D_00031B30->FindWidget(D_00030E4C);
    if (wMin != 0 && wHour != 0) {
        if (prev != 0) {
            s32 dy = tCur.year - tPrev.year;
            s32 dmo = tCur.month - tPrev.month;
            s32 dd = tCur.day - tPrev.day;
            s32 dh = tCur.hour - tPrev.hour;
            s32 dmi = tCur.minute - tPrev.minute;
            s32 diffMin = (((dy * 12 + dmo) * 31 + dd) * 24 + dh) * 60 + dmi;
            if (diffMin != 0) {
                float curMin = func_000249C0(wMin);
                float curHour = func_000249C0(wHour);
                u16 h = tCur.hour % 12;
                u16 m = tCur.minute % 60;
                float zMin = (float) m * 3.141592741f / 30.0f;
                float zHour = (float) (h * 60 + tCur.minute) * 3.141592741f / 360.0f;

                if (diffMin > 0) {
                    while (zMin < curMin) {
                        zMin += 6.283185482f;
                    }
                    while (zMin - curMin > 6.283185482f) {
                        zMin -= 6.283185482f;
                    }
                    while (zHour < curHour) {
                        zHour += 6.283185482f;
                    }
                    while (zHour - curHour > 6.283185482f) {
                        zHour -= 6.283185482f;
                    }
                } else if (diffMin < 0) {
                    while (zMin > curMin) {
                        zMin -= 6.283185482f;
                    }
                    while (curMin - zMin > 6.283185482f) {
                        zMin += 6.283185482f;
                    }
                    while (zHour > curHour) {
                        zHour -= 6.283185482f;
                    }
                    while (curHour - zHour > 6.283185482f) {
                        zHour += 6.283185482f;
                    }
                }
                wMin->SetAnim(0x1000006, 500.0f, 0.0f, 0, vec4(0.0f, 0.0f, -zMin, 1.0f));
                wHour->SetAnim(0x1000006, 500.0f, 0.0f, 0, vec4(0.0f, 0.0f, -zHour, 1.0f));
            }
            func_000248FC(tCur.month, 500.0f / 3.0f);
            ((void (*)(void *, const DateTime13D8C *, const PhDateTime *)) func_00024208)(this, &tPrev, &tCur);
        } else {
            u16 h = tCur.hour % 12;
            u16 m = tCur.minute % 60;
            float zMin = -((float) m * 3.141592741f) / 30.0f;
            float zHour = -((float) (h * 60 + tCur.minute) * 3.141592741f) / 360.0f;

            wMin->SetRot_ontimer(vec4(0.0f, 0.0f, zMin, 1.0f), 0, 0);
            wMin->KillTimerCB(0x1000006);
            wHour->SetRot_ontimer(vec4(0.0f, 0.0f, zHour, 1.0f), 0, 0);
            wHour->KillTimerCB(0x1000006);
            func_000248FC(tCur.month, 0.0f);
            ((void (*)(void *, const PhDateTime *, s32)) func_00024004)(this, &tCur, 0);
        }
    }

    paf::PhWidget *wTitle = D_00031B30->FindWidget(D_00030E64);
    if (wTitle != 0) {
#if FW_VERSION < 150
        wTitle->vfuncB0(&func_000101C4((const char *const *) &cur->GetName().buf), 0);
#else
        wTitle->vfuncB0(&func_00020500((PhNamedFile *) cur), 0);
#endif
    }
}
#endif

#if FW_VERSION == 100
void Self13D8C::UpdateClock(Item13D8C *prev, Item13D8C *cur) {
    Self13D8C *self = this;
    if (self->unk1C == 0) return;
    if (cur == 0) return;

    DateTime13D8C tPrev;
    if (prev != 0) {
        *(Quad *) &tPrev = func_0001A6C8(prev);
    }
    Quad qCur = func_0001A6C8(cur);
    DateTime13D8C &tCur = *(DateTime13D8C *) &qCur;

    paf::PhWidget *wMin = (paf::PhWidget *) D_00031B30->FindWidget(D_00030E34);
    paf::PhWidget *wHour = (paf::PhWidget *) D_00031B30->FindWidget(D_00030E4C);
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
            wMin->KillTimerCB(0x1000006);
            wHour->SetRot_ontimer(vec4(0.0f, 0.0f, zHour, 1.0f), 0, 0);
            wHour->KillTimerCB(0x1000006);
            func_000248FC(tCur.month, 0.0f);
            ((void (*)(void *, const DateTime13D8C *, s32)) func_00024004)(self, &tCur, 0);
        }
    }

    paf::PhWidget *wTitle = D_00031B30->FindWidget(D_00030E64);
    if (wTitle != 0) {
        wTitle->vfuncB0(&func_000101C4((const char *const *) &cur->GetName().buf), 0);
    }
}
#endif

#if FW_VERSION < 201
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
    Str_0000389C str;
    Str15E(const char *s, const VAlloc15E &a = VAlloc15E()) : str(Str_0000389C::NoInit()) {
        str.buf = &PRX_ZERO;
        str.len = 0;
        str.Assign(s);
    }
};

struct Item15E08 {
    virtual void v0(); virtual void v4(); virtual void v8();
#if FW_VERSION < 150
    virtual void vC();
#endif
    virtual s32 v10();
    virtual void v14();
    virtual s32 v18();
};

struct Self15E08 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void UpdateInfo(Item15E08 *item);
};

void Self15E08::UpdateInfo(Item15E08 *item) {
    Self15E08 *self = this;

    paf::PhText *w = (paf::PhText *) D_00031B30->FindWidget(D_00030E64);
    if (w != 0) {
        if (item->v10() == 1) {
#if FW_VERSION < 150
            Str_000038CC s = func_0000F110(item);
#else
            Str_000038CC s = func_0000F110(item);
#endif
            w->vfuncB0(&s, 0);
        } else {
            Str_000038CC s(scePaf_BB3CBD19(D_00031B30, D_00030E80, -1));
            w->vfuncB0(&s, 0);
        }
    }

    paf::PhText *w2 = (paf::PhText *) D_00031B30->FindWidget(D_00030E94);
    if (w2 != 0) {
        s32 n;
        if (item->v10() == 1) {
            n = item->v18();
        } else {
            n = self->unkC - func_00022F88((PhListModel *) self, (s32) item) - 1;
        }
        if (n > 0) {
            char buf[16];
            sce_paf_private_sprintf(buf, D_00024820, n);
            Str_000038CC s = func_000101C4((const char *const *) &Str15E(buf).str.buf);
            const wchar_t *fmt;
            if (n == 1) {
                fmt = (const wchar_t *) scePaf_BB3CBD19(D_00031B30, D_00030EF0, -1);
            } else {
                fmt = (const wchar_t *) scePaf_BB3CBD19(D_00031B30, D_00030EB0, -1);
            }
            s.VWStr::operator=(paf::FormatString(fmt, (const wchar_t *) s.buf, 0, 0, 0, 0, 0, 0, 0, 0));
            w2->vfuncB0(&s, 0);
        } else {
            Str_000038CC s((const u16 *) 0);
            w2->vfuncB0(&s, 0);
        }
    }
}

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
#endif

#if FW_VERSION < 201
extern "C" void func_00023A5C(paf::PhWidget *arg0, paf::PhTimer *arg1, s32 arg2, void *arg3) {
#if FW_VERSION >= 103
    if (D_00031B30 == NULL) {
        return;
    }
#endif
    bool flag = (arg3 != NULL);
    paf::PhWidget *w1 = D_00031B30->FindWidget(D_00030E94);
    paf::PhWidget *w2 = D_00031B30->FindWidget(D_00030F0C);
    paf::PhWidget *w3 = D_00031B30->FindWidget(D_00030F18);
    paf::PhWidget *w4 = D_00031B30->FindWidget(D_00030F2C);
    paf::PhWidget *w5 = D_00031B30->FindWidget(D_00030F44);
    paf::PhWidget *w6 = D_00031B30->FindWidget(D_00030F58);
    paf::PhWidget *w7 = D_00031B30->FindWidget(D_00030F6C);
    paf::PhWidget *w8 = D_00031B30->FindWidget(D_00030F88);
    paf::PhWidget *w9 = D_00031B30->FindWidget(D_00030FA4);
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
#if FW_VERSION >= 103
        s32 mode = D_00031DE0 != NULL ? D_00031DE0->mode1C : 0;
        float y = -300.0f;
        switch (mode) {
        case 1:
            y = -118.0f;
            break;
        case 2:
            y = -61.0f;
            break;
        }
#endif
        float x = (D_000256E8 == 1) ? D_00024770.x : D_00024780.x;
#if FW_VERSION >= 103
        arg0->SetAnim(0x1000001, 150.0f, 150.0f, 0, vec4(x, y, p.z, 1.0f));
#else
        arg0->SetAnim(0x1000001, 150.0f, 150.0f, 0, vec4(x, p.y, p.z, 1.0f));
#endif
    }
}
#endif

#if FW_VERSION < 201
// symbol: func_00023E24

void func_00023E24(void) {
    paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CD8);

    if (w == NULL) {
        return;
    }
    vec4 p = w->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->SetAnim(0x1000001, 150.0f, 0.0f, 0, vec4(200.0f, p.y, p.z, 1.0f));
    w->SetTimeout(0x80010, 150.0f, func_00023A5C, (void *) 1);
}

// symbol: func_00023F14

void func_00023F14(void) {
    paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030CD8);

    if (w == NULL) {
        return;
    }
    vec4 p = w->GetPos(NULL, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->SetAnim(0x1000001, 150.0f, 0.0f, 0, vec4(200.0f, p.y, p.z, 1.0f));
    w->SetTimeout(0x80010, 150.0f, func_00023A5C, (void *) 0);
}

extern "C" {
extern char D_00030FC8[];
extern char D_00030FE4[];
extern char D_00031000[];
extern char D_00031018[];
extern char D_00031034[];
extern char D_00030F6C[];
extern s32 D_000256E8;
}

void Self13D8C::SetDateTime(Quad q, s32 dir) {
    u16 *dt = (u16 *)&q;
    paf::PhSpin *sYear = (paf::PhSpin *)func_00024B1C(D_00030FC8);
    paf::PhSpin *sMonth = (paf::PhSpin *)func_00024B1C(D_00030FE4);
    paf::PhSpin *sDay = (paf::PhSpin *)func_00024B1C(D_00031000);
    paf::PhSpin *sHour = (paf::PhSpin *)func_00024B1C(D_00031018);
    paf::PhSpin *sMin = (paf::PhSpin *)func_00024B1C(D_00031034);
    paf::PhSpin *sAmPm = PHOTO_WIDGET_CAST(paf::PhSpin, D_00031B30->FindWidget(D_00030F6C));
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

void func_00024208(void *ret, Quad a, Quad b) {
#if FW_VERSION == 100
    ((Self13D8C *)ret)->SetDateTime(b, func_00018CFC((PhotoDateTime *)&a, (PhotoDateTime *)&b) ? -1 : 1);
#else
    func_00024004(ret, &b, func_00018CFC((PhotoDateTime *)&a, (PhotoDateTime *)&b) ? -1 : 1);
#endif
}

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
#endif

#if FW_VERSION == 100
extern "C" void func_00024298(void *unused_) {
    paf::PhWidget *w1 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F18);
    paf::PhWidget *w2 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F2C);
    paf::PhWidget *w3 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F44);
    if (w1 != 0 && w2 != 0 && w3 != 0) {
        float y = w1->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
        switch (D_000248B4) {
        case 0: {
            w1->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(137.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(159.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00031064);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 1: {
            w2->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_0003104C);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 2: {
            w3->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_0003104C);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        }
    }

    paf::PhWidget *w4 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F6C);
    if (w4 != 0) {
        if (D_000256E8 == 1) {
            w4->unk1FE = 1;
            w4->unk1FF = 1;
            w4->UpdateCameras();
        } else {
            w4->unk1FE = 0;
            w4->unk1FF = 0;
            w4->UpdateCameras();
        }
    }

    paf::PhWidget *w5 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030E64);
    if (w5 != 0) {
        vec4 *p320 = (vec4 *)&w5->unk320;
        vec4 p = *p320;
        if (D_000256E8 == 1) {
            w5->SetSize(vec4(145.0f, p.y, p.z, 1.0f));
        } else {
            w5->SetSize(vec4(145.0f - D_00024780.x, p.y, p.z, 1.0f));
        }
    }
}
#endif

#if FW_VERSION == 103
extern s32 D_000268D4;
extern vec4 D_00024780;

extern "C" void func_00024298(void *unused_) {
    paf::PhWidget *w1 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F18);
    paf::PhWidget *w2 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F2C);
    paf::PhWidget *w3 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F44);
    if (w1 != 0 && w2 != 0 && w3 != 0) {
        float y = w1->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
        switch (D_000268D4) {
        case 0: {
            w1->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(137.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(159.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00031064);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 1: {
            w2->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_0003104C);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 2: {
            w3->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_0003104C);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        }
    }

    paf::PhWidget *w4 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F6C);
    if (w4 != 0) {
        if (D_000256E8 == 1) {
            w4->unk1FE = 1;
            w4->unk1FF = 1;
            w4->UpdateCameras();
        } else {
            w4->unk1FE = 0;
            w4->unk1FF = 0;
            w4->UpdateCameras();
        }
    }

    paf::PhWidget *w5 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030E64);
    if (w5 != 0) {
        vec4 *p320 = (vec4 *)&w5->unk320;
        vec4 p = *p320;
        if (D_000256E8 == 1) {
            w5->SetSize(vec4(145.0f, p.y, p.z, 1.0f));
        } else {
            w5->SetSize(vec4(145.0f - D_00024780.x, p.y, p.z, 1.0f));
        }
    }
}
#endif

#if FW_VERSION == 150
extern s32 D_000256E4;
extern vec4 D_00024780;

extern "C" void func_00024298(void *unused_) {
    paf::PhWidget *w1 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F18);
    paf::PhWidget *w2 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F2C);
    paf::PhWidget *w3 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F44);
    if (w1 != 0 && w2 != 0 && w3 != 0) {
        float y = w1->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
        switch (D_000256E4) {
        case 0: {
            w1->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(137.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(159.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00031064);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 1: {
            w2->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_0003104C);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 2: {
            w3->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_0003104C);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        }
    }

    paf::PhWidget *w4 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F6C);
    if (w4 != 0) {
        if (D_000256E8 == 1) {
            w4->unk1FE = 1;
            w4->unk1FF = 1;
            w4->UpdateCameras();
        } else {
            w4->unk1FE = 0;
            w4->unk1FF = 0;
            w4->UpdateCameras();
        }
    }

    paf::PhWidget *w5 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030E64);
    if (w5 != 0) {
        vec4 *p320 = (vec4 *)&w5->unk320;
        vec4 p = *p320;
        if (D_000256E8 == 1) {
            w5->SetSize(vec4(145.0f, p.y, p.z, 1.0f));
        } else {
            w5->SetSize(vec4(145.0f - D_00024780.x, p.y, p.z, 1.0f));
        }
    }
}
#endif

#if FW_VERSION == 152
extern s32 D_00025634;
extern s32 D_00025638;
extern vec4 D_00024780;

extern "C" void func_00024298(void *unused_) {
    paf::PhWidget *w1 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F18);
    paf::PhWidget *w2 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F2C);
    paf::PhWidget *w3 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F44);
    if (w1 != 0 && w2 != 0 && w3 != 0) {
        float y = w1->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
        switch (D_00025634) {
        case 0: {
            w1->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(137.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(159.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00031064);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 1: {
            w2->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w3->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_0003104C);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        case 2: {
            w3->SetPos(vec4(97.0f, y, 0.0f, 1.0f));
            w2->SetPos(vec4(119.0f, y, 0.0f, 1.0f));
            w1->SetPos(vec4(141.0f, y, 0.0f, 1.0f));
            paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_0003104C);
            if (w != 0) {
                w->unk1FE = 0;
                w->unk1FF = 0;
                w->UpdateCameras();
            }
            break;
        }
        }
    }

    paf::PhWidget *w4 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F6C);
    if (w4 != 0) {
        if (D_00025638 == 1) {
            w4->unk1FE = 1;
            w4->unk1FF = 1;
            w4->UpdateCameras();
        } else {
            w4->unk1FE = 0;
            w4->unk1FF = 0;
            w4->UpdateCameras();
        }
    }

    paf::PhWidget *w5 = (paf::PhWidget *) D_00031B30->FindWidget(D_00030E64);
    if (w5 != 0) {
        vec4 *p320 = (vec4 *)&w5->unk320;
        vec4 p = *p320;
        if (D_00025638 == 1) {
            w5->SetSize(vec4(145.0f, p.y, p.z, 1.0f));
        } else {
            w5->SetSize(vec4(145.0f - D_00024780.x, p.y, p.z, 1.0f));
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00024BDC(s32, void *, s32);

extern "C" void func_0002468C(struct Self136B8 *obj, s32 item) {
    s32 idx = func_00022F88((PhListModel *) obj, item) + 1;
    if (idx == 0) {
        return;
    }
    if (idx >= (s32) obj->arr.Size()) {
        idx = 0;
    }
    Item214B8 *next = obj->arr[idx];
    if (next->v10() == 0) {
        func_00024724((struct Self136B8 *) obj);
        D_00031DF0 = func_00011C94(next, (void *) func_00024BDC, 0, 1);
    }
}

extern "C" void func_00024724(struct Self136B8 *obj) {
    if (D_00031DF0 != 0) {
        func_00027044(D_00031DF0);
        D_00031DF0 = 0;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00016D38(s32, void *, s32);
extern "C" void func_0002468C(struct Self136B8 *obj, s32 item) {
    s32 idx = func_00022F88((PhListModel *) obj, item) + 1;
    if (idx == 0) {
        return;
    }
    if (idx >= (s32) obj->arr.Size()) {
        idx = 0;
    }
    Item214B8 *next = obj->arr[idx];
    if (next->v10() == 0) {
        func_00024724((struct Self136B8 *) obj);
        D_000268E0 = func_00011C94(next, (void *) func_00016D38, 0, 1);
    }
}

extern "C" void func_00024724(struct Self136B8 *obj) {
    if (D_000268E0 != 0) {
        func_00027044(D_000268E0);
        D_000268E0 = 0;
    }
}
#endif

#if FW_VERSION == 100
void func_00024760(void) {
    s32 p = (s32) D_00031DE0;

    if (__builtin_expect(p != 0, 1)) {
        func_00013BA8(p);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00022D9C(struct Self136B8 *obj);

extern "C" void func_00024760(paf::PhWidget *w) {
    if (D_00031B30 != 0) {
        if (w != 0 && (u8) w->IsTimerCB(0)) {
            w->KillTimerCB(0);
        }
        if (__builtin_expect(D_00031DE0 != NULL, 1)) {
            func_00022D9C((struct Self136B8 *) D_00031DE0);
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00014E94(struct Self136B8 *obj);
extern "C" void func_00024760(paf::PhWidget *w) {
    if (D_00031B30 != 0) {
        if (w != 0 && (u8) w->IsTimerCB(0)) {
            w->KillTimerCB(0);
        }
        if (__builtin_expect(D_00031DE0 != NULL, 1)) {
            func_00014E94((struct Self136B8 *) D_00031DE0);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the keys of the full-screen picture page */
extern "C" void func_000247D4(paf::PhWidget *a0, paf::PhEvent *ev, void *a2) {
    if ((ev->unk8 >> 8) & 0x80) {
        return;
    }
    switch (ev->unk8 & 0xFF) {
    case 0x1A:
        if (D_00031DE0 != NULL && D_00031DE0->unk18 == 0) {
            func_00021004((s32) D_00031DE0);
        }
        break;
    case 5:
    case 6:
        if (D_00031B40 != NULL) {
            func_00007EA8(D_00031B40);
        }
        break;
    case 0x1D:
        if (D_00031DE0 != NULL) {
            func_000214B8((struct Self214B8 *) D_00031DE0);
        }
        break;
    case 7:
    case 0x50:
        if (D_00031DE0 != NULL) {
            if (D_00031DE0->unk18 == 0) {
                func_00021004((s32) D_00031DE0);
            } else {
                func_0002106C(D_00031DE0, 1);
            }
        }
        break;
    case 0x1E:
    case 0x53:
        if (__builtin_expect(D_00031DE0 != NULL, 1)) {
            func_00021390((s32) D_00031DE0, -1);
        }
        break;
    case 0x1F:
    case 0x52:
        if (__builtin_expect(D_00031DE0 != NULL, 1)) {
            func_00021390((s32) D_00031DE0, 1);
        }
        break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311B8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311C4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000311EC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031200);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031218);
#endif

#if FW_VERSION < 201
extern "C" const char D_00023A38[];
extern "C" const char D_00023A48[];
#endif

#if FW_VERSION == 100
extern "C" void func_00015358(paf::PhWidget *a0, paf::PhEvent *ev, void *a2) {
    u32 code = *(u32 *)((u8 *)ev + 8);
    if ((code >> 8) & 0x80) return;
    switch (code & 0xFF) {
    case 0x1A: {
        s32 p = (s32) D_00031DE0;
        if (__builtin_expect(p != 0, 1)) {
            if (func_000120D0(p) == 0) {
                func_00021004(p);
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
        if (D_00031DE0 != NULL) {
            func_000214B8((s32) D_00031DE0);
        }
        break;
    case 7:
    case 0x50: {
        s32 p = (s32) D_00031DE0;
        if (__builtin_expect(p != 0, 1)) {
            paf::View *v = paf::View::Find(D_00023A38);
            if (v != 0) {
                v->PlaySound(D_00023A48);
            }
            if (func_000120D0(p) == 0) {
                func_00021004(p);
            } else {
                func_0001202C(p, 1);
            }
        }
        break;
    }
    case 0x1E:
    case 0x53: {
        s32 p = (s32) D_00031DE0;
        if (__builtin_expect(p != 0, 1)) {
            func_00021390(p, -1);
        }
        break;
    }
    case 0x1F:
    case 0x52: {
        s32 p = (s32) D_00031DE0;
        if (__builtin_expect(p != 0, 1)) {
            func_00021390(p, 1);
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

// symbol: func_000248FC
#endif

#if FW_VERSION < 201
void func_000248FC(s32 idx, float t) {
    paf::PhWidget *w = (paf::PhWidget *) D_00031B30->FindWidget(D_00030F88);

    if (w == 0) {
        return;
    }
    if (t > 0.0f) {
        w->SetAnim(0x1000002, t, 0.0f, 0, D_00025620[idx - 1]);
    } else {
        w->SetColor(D_00025620[idx - 1]);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* bring the rotation of a clock hand into one turn (0..2pi, clockwise) and return it */
extern "C" float func_000249C0(paf::PhWidget *w) {
    float angle = 0.0f;

    if (w != NULL) {
        w->KillTimerCB(0x1000006);
        angle = -w->GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0).z;
        while (angle < 0.0f) {
            angle += 6.283185482f;
        }
        while (angle >= 6.283185482f) {
            angle -= 6.283185482f;
        }
        w->SetRot_ontimer(vec4(0.0f, 0.0f, -angle, 1.0f), 0, 0);
        w->KillTimerCB(0x1000006);
        angle = -w->GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0).z;
    }
    return angle;
}
#endif

#if FW_VERSION == 103
/* bring the rotation of a clock hand into one turn (0..2pi, clockwise) and return it */
extern "C" float func_000249C0(paf::PhWidget *w) {
    float angle = 0.0f;

    if (w != NULL) {
        w->KillTimerCB(0x1000006);
        angle = -w->GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0).z;
        while (angle < 0.0f) {
            angle += 6.283185482f;
        }
        while (angle >= 6.283185482f) {
            angle -= 6.283185482f;
        }
        w->SetRot_ontimer(vec4(0.0f, 0.0f, -angle, 1.0f), 0, 0);
        w->KillTimerCB(0x1000006);
        angle = -w->GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0).z;
    }
    return angle;
}
#endif

#if FW_VERSION < 201
paf::PhNumSpin *func_00024B1C(const char *name) {
    void *w = D_00031B30->FindWidget(name);

    return PHOTO_WIDGET_CAST(paf::PhNumSpin, w);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000155D8(void) {
    if (D_00031B30 == 0) {

    } else {
        D_00031B30->paf::View::PageClose((char const*) (&D_00030C94));
        D_00031B30->paf::View::PageClose((char const*) (&D_00030CAC));
    }
}
#endif

#if FW_VERSION == 103
void func_000155D8(void) {
    if (D_00031B30 == 0) {

    } else {
        D_00031B30->paf::View::PageClose((char const*) (&D_00030C94));
        D_00031B30->paf::View::PageClose((char const*) (&D_00030CAC));
    }
}
#endif

#if FW_VERSION == 100
void func_000155D8(void) {
    D_00031B30->paf::View::PageClose((char const*) (&D_00030C94));
    D_00031B30->paf::View::PageClose((char const*) (&D_00030CAC));
}
#endif

#if FW_VERSION < 201
void func_00024BD0(void) {
    D_00031DEC = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00022D9C(struct Self136B8 *obj);

extern "C" void func_00024BDC(s32 status, void *img, s32 job) {
    if (D_00031DF0 == 0) {
        return;
    }
    if (job == D_00031DF0) {
        D_00031DF0 = 0;
        if (status == 0 && img != 0 && __builtin_expect(D_00031DE0 != NULL, 1)) {
            func_00022D9C((struct Self136B8 *) D_00031DE0);
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00014E94(struct Self136B8 *obj);
extern "C" void func_00016D38(s32 status, void *img, s32 job) {
    if (D_000268E0 == 0) {
        return;
    }
    if (job == D_000268E0) {
        D_000268E0 = 0;
        if (status == 0 && img != 0 && __builtin_expect(D_00031DE0 != NULL, 1)) {
            func_00014E94((struct Self136B8 *) D_00031DE0);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00015624(void) {
    D_000248C0 = 0;
}
#endif

#if FW_VERSION < 201
void func_00024C30(void) {
    sceKernelPowerTick(0);
}
#endif

#if FW_VERSION == 100
void func_00024C4C(struct Unk_func_00024C4C_0 *arg0, PhotoVt **arg1) {
    s32 temp_v0;

    if (((s32 (*)(PhotoVt **))(*arg1)->fn10)(arg1) == 0) {
        temp_v0 = arg0->unk10;
        arg0->unk4 = (void **) arg1;
        if (temp_v0 != 0) {
            func_00027044(temp_v0);
            arg0->unk10 = 0;
        }
        func_00024CFC((Obj24CFC *)arg0);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void PhSlideView0::Attach(Item21B78 *item_) {
    if (item_->v10() == 0) {
        item = item_;
        if (unk10 != 0) {
            func_00027044(unk10);
            unk10 = 0;
        }
        func_00024CFC(this);
    }
}
#endif

#if FW_VERSION == 100
void func_00024CB8(struct Unk_func_00024CB8_0 *arg0) {
    s32 temp_v0;

    func_00004460((PhJobOwner *)arg0->unk4);
    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        func_00027044(temp_v0);
        arg0->unk10 = 0;
    }
}
#endif

#if FW_VERSION < 150
#define DETACH_JOB_TYPE PhJobOwner
#else
#define DETACH_JOB_TYPE PhotoObj
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void PhSlideView0::Detach() {
    func_00004460((DETACH_JOB_TYPE *) item);
    if (unk10 != 0) {
        func_00027044(unk10);
        unk10 = 0;
    }
}
#endif

#if FW_VERSION < 201
extern char D_000311B8[], D_000311C4[], D_000311EC[], D_00031200[];
extern vec4 D_00025620[];

/* the item's loader state and the item (1.50 dropped 0xC and 4 bytes before the fields) */
struct Sub10_24CFC {
#if FW_VERSION < 150
    u8 pad0[0x28];
#else
    u8 pad0[0x1C];
#endif
    s32 f28;                    /* +0x28, 1.50: +0x1C */
};
struct Item24CFC {
#if FW_VERSION < 150
    u8 pad0[0x10];
#else
    u8 pad0[0xC];
#endif
    Sub10_24CFC *p10;           /* +0x10, 1.50: +0xC */
};
struct Obj24CFC {
    u8 pad0[4];
    Item24CFC *item;
    paf::PhWidget *w;
    s32 idx;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00024CFC(Obj24CFC *obj) {
    obj->w->SetStyle((obj->idx << 16) | 3, 0x19, 3);
    obj->w->SetStyle((obj->idx << 16) | 0x10, 0x19, 3);
    obj->w->SetTexture(D_00031B30->GetTexture(D_000311B8), (obj->idx << 16) | 3);
    obj->w->SetTexture(D_00031B30->GetTexture(D_000311C4), (obj->idx << 16) | 0x10);
    Quad dt = func_0001A6C8(obj->item);
    obj->w->vfunc84((obj->idx << 16) | 0xC, 0x13, D_00025620[((PhDateTime *) &dt)->month - 1]);
    obj->w->SetTexture(D_00031B30->GetTexture(D_000311EC), obj->idx << 16);
    obj->w->SetStyle((obj->idx << 16) | 0xE, 0x19, 0);
    obj->w->SetTexture(D_00031B30->GetTexture(D_00031200), (obj->idx << 16) | 0xE);
    if (obj->item->p10->f28 >= 4) {
        func_0001A8A8((s32) obj->item, (s32) func_00024FA0, (s32) obj);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00024CFC(Obj24CFC *obj) {
    obj->w->SetStyle((obj->idx << 16) | 3, 0x19, 3);
    obj->w->SetStyle((obj->idx << 16) | 0x10, 0x19, 3);
    obj->w->SetTexture(D_00031B30->GetTexture(D_000311B8), (obj->idx << 16) | 3);
    obj->w->SetTexture(D_00031B30->GetTexture(D_000311C4), (obj->idx << 16) | 0x10);
    Quad dt = func_0001A6C8(obj->item);
    obj->w->vfunc84((obj->idx << 16) | 0xC, 0x13, D_00025620[((PhDateTime *) &dt)->month - 1]);
    obj->w->SetTexture(D_00031B30->GetTexture(D_000311EC), obj->idx << 16);
    obj->w->SetStyle((obj->idx << 16) | 0xE, 0x19, 0);
    obj->w->SetTexture(D_00031B30->GetTexture(D_00031200), (obj->idx << 16) | 0xE);
    if (obj->item->p10->f28 >= 4) {
        func_0001A8A8((s32) obj->item, (s32) func_00024FA0, (s32) obj);
    }
}
#endif

#if FW_VERSION < 201
void func_00024FA0(s32 arg0, M2C_UNK arg1) {
    func_00024FC4((PhotoObj *)arg1, arg0);
}
#endif

#if FW_VERSION == 100
s32 func_00024FC4(PhotoObj *obj, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00027600(obj->unk04, 0x34, 0x34, 1, (s32) &func_00025028, obj, 1);
    obj->unk10 = temp_v0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00024FC4(PhotoObj *obj, s32 arg1) {
    s32 temp_v0;

    if (obj->unk10 != 0) {
        func_00027044(obj->unk10);
        obj->unk10 = 0;
    }
    temp_v0 = func_00027600(obj->unk04, 0x34, 0x34, 1, (s32) &func_00025028, obj, 1);
    obj->unk10 = temp_v0;
    return temp_v0;
}
#endif

#if FW_VERSION < 201
struct Image25028 : public paf::Image {
    paf::ImageExtent GetSize() const {
        paf::ImageExtent e = info2C.GetExt();
        return e;
    }
};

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
#endif

#if FW_VERSION == 100
extern "C" void func_00025028(s32 status, struct Image25028 *img, struct Self25028 *obj) {
    if (status == 0 && img != 0) {
        obj->unk10 = 0;
        paf::Image::ImageBuffer ibuf = img->ToBuffer(true);

        const paf::ImageInfo *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
        void *pool = D_00031B30->unk1B4;
        paf::ImageExtent ext = info->ext;
        new (surf) paf::Surface(
            (paf::SurfacePool *)pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = surf->PixelsToBytes(img->GetSize().w);
        surf->Copy(0, ibuf.ptr, order, pitch);

        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), obj->idx << 16);
        }

        typedef int (*VFunc7C)(paf::PhWidget *, int, int, int);
        ((VFunc7C *) *(void **) obj->w)[0x7C / 4](obj->w, (obj->idx << 16) | 0xE, 0x19, 3);

        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(D_00031B30->GetTexture(D_00031218), (obj->idx << 16) | 0xE);
        }

        s32 orient = obj->item->v20();
        switch (orient) {
        case 0:
        case 1:
        case 3:
        case 6:
        case 8:
        default:
            obj->w->vfunc84(obj->idx << 16, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
            break;
        case 2:
        case 4:
        case 5:
        case 7:
            obj->w->vfunc84(obj->idx << 16, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
            break;
        }

        switch (orient) {
        case 0:
        case 1:
        case 2:
        default:
            ((VFunc7C *) *(void **) obj->w)[0x7C / 4](obj->w, obj->idx << 16, 0x18, 0);
            break;
        case 3:
        case 4:
            ((VFunc7C *) *(void **) obj->w)[0x7C / 4](obj->w, obj->idx << 16, 0x18, 2);
            break;
        case 5:
        case 6:
            ((VFunc7C *) *(void **) obj->w)[0x7C / 4](obj->w, obj->idx << 16, 0x18, 1);
            break;
        case 7:
        case 8:
            ((VFunc7C *) *(void **) obj->w)[0x7C / 4](obj->w, obj->idx << 16, 0x18, 3);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the decoded thumbnail of a slide show list item has arrived: put it on the item's icon, turned as its EXIF orientation says */
extern "C" void func_00025028(s32 status, struct Image25028 *img, struct Self25028 *obj) {
    if (status == 0 && img != 0) {
        obj->unk10 = 0;
        paf::Image::ImageBuffer ibuf = img->ToBuffer(true);

        const paf::ImageInfo *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
        paf::SurfacePool *pool = D_0002556C;
        paf::ImageExtent ext = info->ext;
        new (surf) paf::Surface(
            pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = surf->PixelsToBytes(img->GetSize().w);
        surf->Copy(0, ibuf.ptr, order, pitch);

        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), obj->idx << 16);
        }
        obj->w->SetStyle((obj->idx << 16) | 0xE, 0x19, 3);
        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(D_00031B30->GetTexture(D_00031218), (obj->idx << 16) | 0xE);
        }

        s32 idx = obj->idx;
        switch (((PhOrientItem *) obj->item)->GetOrient()) {
        case 0:
        case 1:
        default:
            obj->w->vfunc84(idx << 16, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
            obj->w->SetStyle(idx << 16, 0x18, 0);
            break;
        case 2:
            obj->w->vfunc84(idx << 16, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
            obj->w->SetStyle(idx << 16, 0x18, 0);
            break;
        case 3:
            obj->w->vfunc84(idx << 16, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
            obj->w->SetStyle(idx << 16, 0x18, 2);
            break;
        case 4:
            obj->w->vfunc84(idx << 16, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
            obj->w->SetStyle(idx << 16, 0x18, 2);
            break;
        case 5:
            obj->w->vfunc84(idx << 16, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
            obj->w->SetStyle(idx << 16, 0x18, 3);
            break;
        case 6:
            obj->w->vfunc84(idx << 16, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
            obj->w->SetStyle(idx << 16, 0x18, 1);
            break;
        case 7:
            obj->w->vfunc84(idx << 16, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
            obj->w->SetStyle(idx << 16, 0x18, 1);
            break;
        case 8:
            obj->w->vfunc84(idx << 16, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
            obj->w->SetStyle(idx << 16, 0x18, 3);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031254);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031264);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_0003128C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000312B0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000312DC);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031254);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031264);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_0003128C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000312B0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_000312DC);

/* D_00023CFC is emitted by func_00016250 below; D_00031318 follows it */
void func_0002550C(struct Unk_func_0002550C_0 *arg0, PhotoVt **arg1) {
    s32 temp_v0;

    if (((s32 (*)(PhotoVt **))(*arg1)->fn10)(arg1) == 1) {
        temp_v0 = arg0->unk14;
        arg0->unk4 = (void **) arg1;
        if (temp_v0 != 0) {
            func_00027044(temp_v0);
            arg0->unk14 = 0;
        }
        func_000255C8((Obj255C8 *)arg0, (Item255C8 *) arg1);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void PhSlideView1::Attach(Item21B78 *item_) {
    if (item_->v10() == 1) {
        item = item_;
        if (unk14 != 0) {
            func_00027044(unk14);
            unk14 = 0;
        }
        func_000255C8(this, (void **) item_);
    }
}
#endif

#if FW_VERSION == 100
void func_00025584(struct Unk_func_00025584_0 *arg0) {
    s32 temp_v0;

    func_00005100(arg0->unk4);
    temp_v0 = arg0->unk14;
    if (temp_v0 != 0) {
        func_00027044(temp_v0);
        arg0->unk14 = 0;
    }
}
#endif

#if FW_VERSION < 150
#define DETACH_DATA_TYPE Unk_func_00003DCC_0
#else
#define DETACH_DATA_TYPE PhotoObj
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void PhSlideView1::Detach() {
    func_00005100((DETACH_DATA_TYPE *) item);
    if (unk14 != 0) {
        func_00027044(unk14);
        unk14 = 0;
    }
}
#endif

#if FW_VERSION < 201
struct Sub10_255C8 {
#if FW_VERSION < 150
    u8 pad0[0x28];
#else
    u8 pad0[0x1C];
#endif
    s32 f28;                    /* +0x28, 1.50: +0x1C */
};
struct Item255C8 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
#if FW_VERSION < 150
    virtual void v10();
#endif
    virtual s32 v14();          /* +0x14, 1.50: +0x10 */
#if FW_VERSION < 150
    u8 pad4[0xC];
#else
    u8 pad4[8];
#endif
    Sub10_255C8 *f10;           /* +0x10, 1.50: +0xC */
#if FW_VERSION < 150
    u8 pad14[0x14];
#else
    u8 pad10[0xC];
#endif
    s32 f28;                    /* +0x28, 1.50: +0x1C */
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
#endif

#if FW_VERSION == 100
extern "C" M2C_UNK func_000255C8(Obj255C8 *obj, Item255C8 *item) {
    obj->w->SetTexture(D_00031B30->GetTexture(D_00031254), obj->idx << 16);
    obj->w->SetTexture(D_00031B30->GetTexture(D_00031264), (obj->idx << 16) | 0xE);
    obj->w->IconMove(obj->idx, vec4(-5.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f, false);
    obj->w->ItemScale(obj->idx, vec4(0.8f, 0.8f, 0.0f, 1.0f), 0.0f, 0.0f);
    obj->w->SetTexture(D_00031B30->GetTexture(D_0003128C), (obj->idx << 16) | 3);
    obj->w->SetTexture(D_00031B30->GetTexture(D_000312B0), (obj->idx << 16) | 0x10);
    obj->w->vfunc84((obj->idx << 16) | 3, 0x10, vec4(28.0f, 0.0f, 0.0f, 1.0f));
    obj->w->vfunc84((obj->idx << 16) | 0x10, 0x10, vec4(31.0f, -1.0f, 0.0f, 1.0f));
    if (item->f10->f28 >= 4) {
        if (item->f28 < 2) {
            func_0001B280(item, func_00025900, obj);
        } else {
            func_0002591C((Unk_func_0002591C_0 *) obj, item->v14());
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
M2C_UNK func_000255C8(Obj255C8 *obj, Item255C8 *item) {
    obj->w->SetTexture(D_00031B30->GetTexture(D_00031254), obj->idx << 16);
    obj->w->SetTexture(D_00031B30->GetTexture(D_00031264), (obj->idx << 16) | 0xE);
    obj->w->IconMove(obj->idx, vec4(-5.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f, false);
    obj->w->ItemScale(obj->idx, vec4(0.8f, 0.8f, 0.0f, 1.0f), 0.0f, 0.0f);
    obj->w->SetTexture(D_00031B30->GetTexture(D_0003128C), (obj->idx << 16) | 3);
    obj->w->SetTexture(D_00031B30->GetTexture(D_000312B0), (obj->idx << 16) | 0x10);
    obj->w->vfunc84((obj->idx << 16) | 3, 0x10, vec4(28.0f, 0.0f, 0.0f, 1.0f));
    obj->w->vfunc84((obj->idx << 16) | 0x10, 0x10, vec4(31.0f, -1.0f, 0.0f, 1.0f));
    if (item->f10->f28 >= 4) {
        if (item->f28 < 2) {
            func_0001B280(item, func_00025900, obj);
        } else {
            func_0002591C((Unk_func_0002591C_0 *) obj, item->v14());
        }
    }
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
void func_00025968(PhPlaneList *arg0) {
    func_00025984(arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00025968(PhPlaneList *arg0) {
    func_00025984(arg0);
}
#endif

#if FW_VERSION == 100
// symbol: func_00025984

void func_00025984(PhPlaneList *o) {
    o->plane = func_00007000(o->unk4, 0);
    o->list = func_00027600((Holder27600 *)o->plane, 0x34, 0x34, 0, (void *) func_00016250, o, 1);
}
#endif

#if FW_VERSION == 103
extern "C" void func_00017B14(s32 status, struct Image25028 *img, struct Self16250 *obj);
#define PLANE_LIST_CB func_00017B14
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000259F8(s32 status, struct Image25028 *img, struct Self16250 *obj);
#define PLANE_LIST_CB func_000259F8
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00025984(PhPlaneList *o) {
    o->plane = func_00007000(o->unk4, 0);
    if (o->list != 0) {
        func_00027044(o->list);
        o->list = 0;
    }
    o->list = func_00027600((Holder27600 *)o->plane, 0x34, 0x34, 0, (void *) PLANE_LIST_CB, o, 1);
}
#endif

#if FW_VERSION < 201
struct Self16250 {
    s32 unk0;
    s32 unk4;
    Item25028 *item;
    paf::PhWidget *w;
    s32 idx;
    s32 unk14;
};

extern const char D_000312DC[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the decoded thumbnail of an album's first picture has arrived: put it on the item's icon, turned as its EXIF orientation says */
extern "C" void func_000259F8(s32 status, struct Image25028 *img, struct Self16250 *obj) {
    if (status == 0 && img != 0) {
        obj->unk14 = 0;
        paf::Image::ImageBuffer ibuf = img->ToBuffer(true);

        const paf::ImageInfo *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
        paf::SurfacePool *pool = D_0002556C;
        paf::ImageExtent ext = info->ext;
        new (surf) paf::Surface(
            pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = surf->PixelsToBytes(img->GetSize().w);
        surf->Copy(0, ibuf.ptr, order, pitch);

        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), (obj->idx << 16) | 1);
        }
        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(D_00031B30->GetTexture(D_000312DC), obj->idx << 16);
        }

        s32 idx = obj->idx;
        if (obj->item != 0) {
            switch (((PhOrientItem *) obj->item)->GetOrient()) {
            case 0:
            case 1:
            default:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 0);
                break;
            case 2:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 0);
                break;
            case 3:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 2);
                break;
            case 4:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 2);
                break;
            case 5:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 3);
                obj->w->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 30.0f, 0.0f, 1.0f));
                break;
            case 6:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 1);
                obj->w->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 30.0f, 0.0f, 1.0f));
                break;
            case 7:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 1);
                obj->w->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 30.0f, 0.0f, 1.0f));
                break;
            case 8:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 3);
                obj->w->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 30.0f, 0.0f, 1.0f));
                break;
            }
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031318);
#endif

#if FW_VERSION == 103
/* the decoded thumbnail of an album's first picture has arrived: put it on the item's icon, turned as its EXIF orientation says */
extern "C" void func_00017B14(s32 status, struct Image25028 *img, struct Self16250 *obj) {
    if (status == 0 && img != 0) {
        obj->unk14 = 0;
        paf::Image::ImageBuffer ibuf = img->ToBuffer(true);

        const paf::ImageInfo *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
        paf::SurfacePool *pool = D_0002556C;
        paf::ImageExtent ext = info->ext;
        new (surf) paf::Surface(
            pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = surf->PixelsToBytes(img->GetSize().w);
        surf->Copy(0, ibuf.ptr, order, pitch);

        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), (obj->idx << 16) | 1);
        }
        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(D_00031B30->GetTexture(D_000312DC), obj->idx << 16);
        }

        s32 idx = obj->idx;
        if (obj->item != 0) {
            switch (((PhOrientItem *) obj->item)->GetOrient()) {
            case 0:
            case 1:
            default:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 0);
                break;
            case 2:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 0);
                break;
            case 3:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 2);
                break;
            case 4:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 2);
                break;
            case 5:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 3);
                obj->w->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 30.0f, 0.0f, 1.0f));
                break;
            case 6:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 1);
                obj->w->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 30.0f, 0.0f, 1.0f));
                break;
            case 7:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(1.0f, 0.0f, -1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 1);
                obj->w->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 30.0f, 0.0f, 1.0f));
                break;
            case 8:
                obj->w->vfunc84((idx << 16) | 1, 0x17, vec4(0.0f, 0.0f, 1.0f, 1.0f));
                obj->w->SetStyle((idx << 16) | 1, 0x18, 3);
                obj->w->vfunc84((idx << 16) | 1, 0x12, vec4(24.0f, 30.0f, 0.0f, 1.0f));
                break;
            }
        }
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031318);
#endif

#if FW_VERSION == 100
extern "C" void func_00016250(s32 status, struct Image25028 *img, struct Self16250 *obj) {
    if (status == 0 && img != 0) {
        obj->unk14 = 0;
        paf::Image::ImageBuffer ibuf = img->ToBuffer(true);

        const paf::ImageInfo *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
        void *pool = D_00031B30->unk1B4;
        paf::ImageExtent ext = info->ext;
        new (surf) paf::Surface(
            (paf::SurfacePool *)pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = surf->PixelsToBytes(img->GetSize().w);
        surf->Copy(0, ibuf.ptr, order, pitch);

        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), (obj->idx << 16) | 1);
        }
        {
            paf::PhWidget *w = obj->w;
            w->SetTexture(D_00031B30->GetTexture(D_000312DC), obj->idx << 16);
        }

        if (obj->item != 0) {
            vec4 v1;
            vec4 v2;
            switch (obj->item->v20()) {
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
            obj->w->vfunc84(obj->idx << 16, 0x17, v1);
            obj->w->vfunc84(obj->idx << 16, 0x18, v2);
        }
    }
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01359C", D_00031318);
#endif

#if FW_VERSION < 201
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

static inline void InitVec4(vec4 *v, float a, float b, float c, float d) {
    v->x = a;
    v->y = b;
    v->z = c;
    v->w = d;
}

static inline void InitStr25F14(Str_0000389C *s, const char *p, const VAlloc &a = VAlloc()) {
    s->buf = &PRX_ZERO;
    s->len = 0;
    ((VStr *) s)->Assign(p);
}
#endif

#if FW_VERSION < 201
M2C_UNK func_00025F14(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        InitStr25F14(&D_00024740, D_00031318);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_00024750, 0.5f, 0.5f, 0.5f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_00024760, 200.0f, -118.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_00024770, 0.0f, -118.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_00024780, 22.0f, -118.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_00024790, 0.0f, -61.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_000247A0, 22.0f, -61.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_000247B0, 200.0f, -61.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_000247C0, 0.0f, -162.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_000247D0, 0.0f, -105.0f, 0.0f, 1.0f);
    }
    if (prio == 0xFFFF && init == 1) {
        InitVec4(&D_000247E0, 0.0f, -170.0f, 0.0f, 1.0f);
        vec4 *base = D_00025620;
        vec4 *p = base;
#if FW_VERSION == 100
        InitVec4(p, 0.20f, 0.78f, 0.84f, 0.80f);
        p++;
        InitVec4(p, 0.11f, 0.80f, 0.47f, 0.80f);
        p++;
        InitVec4(p, 0.47f, 0.82f, 0.05f, 0.80f);
        p++;
        InitVec4(p, 0.96f, 0.45f, 0.56f, 0.80f);
        p++;
        InitVec4(p, 0.06f, 0.62f, 0.06f, 0.80f);
        p++;
        InitVec4(p, 0.69f, 0.24f, 0.91f, 0.80f);
        p++;
        InitVec4(p, 0.08f, 0.77f, 0.85f, 0.80f);
        p++;
        InitVec4(p, 0.04f, 0.39f, 0.80f, 0.80f);
        p++;
        InitVec4(p, 0.80f, 0.76f, 0.00f, 0.80f);
        p++;
        InitVec4(p, 0.93f, 0.42f, 0.01f, 0.80f);
        p++;
        InitVec4(p, 0.60f, 0.27f, 0.03f, 0.80f);
        p++;
        InitVec4(p, 0.31f, 0.65f, 0.66f, 0.80f);
        p++;
#else
        InitVec4(p, 0.85f, 0.85f, 0.85f, 0.80f);
        p++;
        InitVec4(p, 0.92f, 0.92f, 0.22f, 0.80f);
        p++;
        InitVec4(p, 0.57f, 0.86f, 0.10f, 0.80f);
        p++;
        InitVec4(p, 0.96f, 0.45f, 0.60f, 0.80f);
        p++;
        InitVec4(p, 0.04f, 0.62f, 0.04f, 0.80f);
        p++;
        InitVec4(p, 0.65f, 0.45f, 0.94f, 0.80f);
        p++;
        InitVec4(p, 0.00f, 0.75f, 0.75f, 0.80f);
        p++;
        InitVec4(p, 0.09f, 0.40f, 0.73f, 0.80f);
        p++;
        InitVec4(p, 0.37f, 0.00f, 0.52f, 0.80f);
        p++;
        InitVec4(p, 0.93f, 0.69f, 0.09f, 0.80f);
        p++;
        InitVec4(p, 0.53f, 0.37f, 0.13f, 0.80f);
        p++;
        InitVec4(p, 0.98f, 0.10f, 0.09f, 0.80f);
        p++;
#endif
    }
    if (prio == 0xFFFF && init == 0) {
        D_00024740.~Str_0000389C();
    }
}
#endif

#if FW_VERSION < 201
void func_000262E4(void) {
    func_00025F14(1, 0xFFFF);
}

void func_00026304(void) {
    func_00025F14(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00018AE0(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

extern "C" void func_00009658(Arr_0000970C *a) {
    typedef void *T;
    T *d = (T *) a->data;

    if (d != 0) {
        for (s32 i = a->count - 1; i >= 0; i--) {
            d[i].~T();
        }
        sce_paf_private_free2(d);
    }
}

void PArr_00018B30::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}

void func_00026324(struct Unk_func_00026324_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00009C34((s32) arg0, temp_v1 - 0xA);
    }
}

void Arr_0000970C::Clear() {
    VArrElem *p = (VArrElem *) this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_00009C34(PArr_00018B30 *a, s32 n) {
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

s32 func_00018CFC(PhotoDateTime *arg0, PhotoDateTime *arg1) {
    s32 var_v1;
    u16 temp_a2;
    u16 temp_a2_2;
    u16 temp_a2_3;
    u16 temp_a2_4;
    u16 temp_a2_5;
    u16 temp_a2_6;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_a3_3;
    u16 temp_a3_4;
    u16 temp_a3_5;
    u16 temp_a3_6;

    temp_a3 = arg0->h[0];
    temp_a2 = arg1->h[0];
    var_v1 = 1;
    if (temp_a3 >= temp_a2) {
        var_v1 = 0;
        if (temp_a2 >= temp_a3) {
            temp_a3_2 = arg0->h[1];
            temp_a2_2 = arg1->h[1];
            var_v1 = 1;
            if (temp_a3_2 >= temp_a2_2) {
                var_v1 = 0;
                if (temp_a2_2 >= temp_a3_2) {
                    temp_a3_3 = arg0->h[2];
                    temp_a2_3 = arg1->h[2];
                    var_v1 = 1;
                    if (temp_a3_3 >= temp_a2_3) {
                        var_v1 = 0;
                        if (temp_a2_3 >= temp_a3_3) {
                            temp_a3_4 = arg0->h[3];
                            temp_a2_4 = arg1->h[3];
                            var_v1 = 1;
                            if (temp_a3_4 >= temp_a2_4) {
                                var_v1 = 0;
                                if (temp_a2_4 >= temp_a3_4) {
                                    temp_a3_5 = arg0->h[4];
                                    temp_a2_5 = arg1->h[4];
                                    var_v1 = 1;
                                    if (temp_a3_5 >= temp_a2_5) {
                                        var_v1 = 0;
                                        if (temp_a2_5 >= temp_a3_5) {
                                            temp_a3_6 = arg0->h[5];
                                            temp_a2_6 = arg1->h[5];
                                            var_v1 = 1;
                                            if (temp_a3_6 >= temp_a2_6) {
                                                var_v1 = 0;
                                                if (temp_a2_6 >= temp_a3_6) {
                                                    var_v1 = arg0->microsecond < arg1->microsecond;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v1;
}
#endif
