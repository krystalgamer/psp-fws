/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);
extern "C" s32 func_0006F998(void *, s32, s32);

#if FW_VERSION == 100
extern const u32 k_vthdr_105260[2] = { 0, 0 };

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_00105268);

s32 func_000705E0(void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x330) != 0) {
        var_v1 = M2C_FIELD(arg0, s32 *, 0x35C);
    }
    return var_v1;
}

#if FW_VERSION == 100
struct W_705F8 {
    void **vt;
};
struct Obj_705F8 {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 unk338[8];
    s32 unk358;
    u8 pad35C[0x80];
    W_705F8 *unk3DC[6];
    W_705F8 *unk3F4;
};

extern "C" s32 func_000705F8(s32 self_v, s32 dir) {
    Obj_705F8 *self = (Obj_705F8 *) self_v;
    if (self->unk330 == 0) return -1;
    if (dir > 0) {
        if (self->unk334 < 6) {
            if (self->unk334 == 5 && self->unk358 == 1) return self->unk334;
            self->unk334++;
            if (self->unk334 == 6) {
                ((void (*)(W_705F8 *, s32, s32)) self->unk3F4->vt[0xB8 / 4])(self->unk3F4, 0, 0);
            } else {
                W_705F8 *w = self->unk3DC[self->unk338[self->unk334]];
                ((void (*)(W_705F8 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
            }
        }
    } else {
        if (self->unk334 > 0) {
            self->unk334--;
            W_705F8 *w = self->unk3DC[self->unk338[self->unk334]];
            ((void (*)(W_705F8 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
        }
    }
    return self->unk334;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000705F8);
#endif

#if FW_VERSION == 100
struct W_706E4 {
    void **vt;
    u8 pad[0x340];
    s32 unk344;
};
struct Obj_706E4 {
    u8 pad0[0x330];
    s32 unk330;
    void *unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x1C];
    u16 unk37C;
    u8 unk37E;
    u8 unk37F;
    u8 unk380;
    u8 unk381;
    u8 unk382;
    u8 pad383[0x45];
    W_706E4 *unk3C8;
    u8 pad3CC[0x10];
    W_706E4 *unk3DC[6];
    W_706E4 *unk3F4;
};

extern "C" s32 func_000706E4(void *self_v, s32 mode) {
    Obj_706E4 *self = (Obj_706E4 *) self_v;
    if (self->unk330 == 0) return -1;
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    switch (mode) {
    case 1: {
        if (self->unk35C != 0) return -1;
        self->unk35C = 1;
        ((paf::PhHandler *) self)->DoCallBack(0x80000, &ev);
        self->unk334 = 0;
        W_706E4 *w = self->unk3DC[self->unk338[(s32) self->unk334]];
        return ((s32 (*)(W_706E4 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
    }
    case 0: {
        if (self->unk35C == 0) return -1;
        self->unk35C = 0;
        { s32 t = self->unk3DC[0]->unk344; self->unk37C = t; }
        { s32 t = self->unk3DC[1]->unk344; self->unk37E = t; }
        { s32 t = self->unk3DC[2]->unk344; self->unk37F = t; }
        { s32 t = self->unk3DC[3]->unk344; self->unk380 = t; }
        { s32 t = self->unk3DC[4]->unk344; self->unk381 = t; }
        { s32 t = self->unk3DC[5]->unk344; self->unk382 = t; }
        if (self->unk358 == 2) {
            if (self->unk380 == 12) self->unk380 = 0;
            if (self->unk3F4->unk344 == 0) self->unk380 += 12;
        }
        ((paf::PhHandler *) self)->DoCallBack(0x80001, &ev);
        break;
    }
    case -1: {
        if (self->unk35C == 0) return -1;
        self->unk35C = 0;
        ((paf::PhHandler *) self)->DoCallBack(0x80002, &ev);
        break;
    }
    default:
        return -1;
    }
    W_706E4 *w = self->unk3DC[self->unk338[(s32) self->unk334]];
    ((void (*)(W_706E4 *, s32)) w->vt[0xBC / 4])(w, 1);
    if (self->unk3C8 != 0) {
        return ((s32 (*)(W_706E4 *, s32, s32)) self->unk3C8->vt[0xB8 / 4])(self->unk3C8, 0, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000706E4);
#endif

#if FW_VERSION == 100
struct Spin_708DC {
    u8 pad[0x344];
    s32 unk344;
};
struct Obj_708DC {
    u8 pad0[0x330];
    s32 unk330;
    s32 unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x7C];
    Spin_708DC *unk3DC;
    Spin_708DC *unk3E0;
    paf::PhSpin *unk3E4;
    paf::PhSpin *unk3E8;
};

extern "C" s32 func_000708DC(s32 self_v, s32 arg1) {
    Obj_708DC *self = (Obj_708DC *) self_v;
    if (self->unk330 == 0) return -1;
    if (self->unk35C == 0) return 0;
    if ((u32) self->unk338[self->unk334] < 2) {
        s32 m = func_0006F998(self, self->unk3DC->unk344, self->unk3E0->unk344);
        self->unk3E4->SetMaxSelected(m);
    }
    if (self->unk358 == 2 && self->unk338[self->unk334] == 3) {
        if (arg1 == 0) {
            self->unk3E8->ChangeSelected(0xC, 1);
        } else if (arg1 == 0xD) {
            self->unk3E8->ChangeSelected(1, -1);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000708DC);
#endif

void func_000709CC(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 1);
}

void func_000709EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_00070A18(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

void func_00070A44(void **arg0, s32 arg1, void **arg2) {
    if (func_000705E0(arg2) != 0) {

    } else {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK), 0xBC)(arg0, 1);
        M2C_FIELD(*arg2, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK), 0xB8)(arg2, 0, 0);
    }
}

void func_00070AB4(s32 arg0, s32 arg1, s32 arg2) {
    func_000705F8(arg2, 0);
}

extern "C" void func_00070AD4(s32 a, s32 b, s32 c);
extern "C" void func_00070AD4(s32 a, s32 b, s32 c) { func_000705F8(c, 1); }

void func_00070AF4(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, -1);
}

void func_00070B14(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 0);
}

void func_00070B34(s32 arg0, void *arg1, s32 arg2) {
    func_000708DC(arg2, M2C_FIELD(arg1, s32 *, 0xC));
}

#if FW_VERSION == 100
extern "C" void func_00070B54(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void func_00070B54(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    ((paf::PhHandler *) (arg3))->paf::PhHandler::DoCallBack(0x80003, e);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00070B54);
#endif

void func_00070BAC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}

void func_00070BD8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_00070C04(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}

s32 func_00070C30(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF10 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00070C5C(void) {
    return D_0010EF10;
}

const char *paf::PhInfoList::WidgetType() {
    return (const char *) D_0010EF10;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83A0);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83AC);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83B0);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83B8);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83C4);

#if FW_VERSION == 100
struct Alloc_70D2C_1 { ~Alloc_70D2C_1() {} };
struct Alloc_70D2C_2 { ~Alloc_70D2C_2() {} };
struct W_70D2C {
    void *vt;
    u8 pad4[0x10];
    u32 f14;
    u8 pad18[0x318];
    u8 f330;
    u8 f331;
    u8 f332;
    u8 pad333;
    float f334;
    s32 f338;
    s32 f33C;
    s32 f340;
    s32 f344;
    s32 f348;
    s32 f34C;
    s32 f350;
    s32 f354;
    void *f358;
    s32 f35C;
    u8 f360[0x10];
    u8 f370[0x10];
};
extern "C" void func_000579BC(W_70D2C *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_000D8450;
    self->f330 = 0;
    self->f331 = 0;
    self->f332 = 0;
    self->f334 = 20.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f344 = 0;
    self->f348 = 0;
    self->f34C = 0;
    self->f350 = 0;
    self->f354 = 0;
    void *w = operator new(0x330);
    new (w) paf::PhWidget((paf::PhWidget *)(paf::PhWidget *) self, (paf::PhAppear *)0);
    self->f358 = w;
    self->f35C = 0;
    Alloc_70D2C_1 a1;
    ((void (*)(void *, void *)) func_0005A974)(self->f360, &a1);
    Alloc_70D2C_2 a2;
    ((void (*)(void *, void *)) func_00073494)(self->f370, &a2);
    self->f14 |= 0x590;
}

extern "C" void func_00070D2C(W_70D2C *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear);
    self->vt = &D_000D8450;
    self->f330 = 0;
    self->f331 = 0;
    self->f332 = 0;
    self->f334 = 20.0f;
    self->f338 = 0;
    self->f33C = 0;
    self->f340 = 0;
    self->f344 = 0;
    self->f348 = 0;
    self->f34C = 0;
    self->f350 = 0;
    self->f354 = 0;
    void *w = operator new(0x330);
    new (w) paf::PhWidget((paf::PhWidget *)(paf::PhWidget *) self, (paf::PhAppear *)0);
    self->f358 = w;
    self->f35C = 0;
    Alloc_70D2C_1 a1;
    ((void (*)(void *, void *)) func_0005A974)(self->f360, &a1);
    Alloc_70D2C_2 a2;
    ((void (*)(void *, void *)) func_00073494)(self->f370, &a2);
    self->f14 |= 0x590;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000579BC);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00070D2C);
#endif

Class_000D8450::~Class_000D8450() {
    func_0005A984((s32) ((u8 *) (u8 *) this + 0x370));
    func_00073454((s32) ((u8 *) (u8 *) this + 0x360));
}

#if FW_VERSION == 100
extern "C" s32 func_00059350(void *, float);
struct Ev_57C30 {
    s32 f0;
    u16 type4;
    u16 pad6;
    u32 key8;
};
struct Obj_57C30 : public paf::PhHandler {
    u8 pad_o[0x324 - sizeof(paf::PhHandler)];
    float f324;
    u8 pad328[0x10];
    float f338;
    float f33C;
    float f340;
};
extern "C" s32 func_00057C30(Obj_57C30 *self, Ev_57C30 *ev) {
    self->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent *)ev);
    if (ev->type4 == 0x11) {
        u32 key = ev->key8;
        switch (key & 0xFF) {
        case 1:
            if (self->f340 > 0.0f) func_00059350(self, self->f340 - 12.0f);
            break;
        case 2:
            if (self->f340 < self->f338 - self->f324) func_00059350(self, self->f340 + 12.0f);
            break;
        case 0x1B:
            if (((key >> 8) & 0x80) == 0) self->DoCallBack(0x80001, (paf::PhEvent *)ev);
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00057C30);
#endif

extern "C" void func_00057D80(char *t, s32 ***c);

extern "C" void func_00057D80(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

#if FW_VERSION == 100
struct W_7101C : public paf::PhHandler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27();
    virtual void v70(s32, float);
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35();
    virtual s32 v90(s32, float *);
};

template<typename T>
struct Vec_7101C {
    T *data;
    u32 count;
    u32 cap;
    u32 unk;
    T &operator[](u32 i) { return data[i]; }
    T &back() { return (data + count)[-1]; }
    u32 size() const { return count; }
};

struct Item_7101C {
    u32 f0;
    u32 f4;
    float y;
};

struct Obj_7101C : public paf::PhWidget {
    u8 pad_w[0x331 - sizeof(paf::PhWidget)];
    bool b331;
    bool b332;
    u8 pad333;
    float f334;
    float f338;
    u8 pad33C[0x34C - 0x33C];
    s32 first;
    s32 last;
    u8 pad354[0x360 - 0x354];
    Vec_7101C<Item_7101C> items;
    Vec_7101C<Vec_7101C<W_7101C *> > arr370;
};

struct ScrollHost_5A55C;
struct Obj_59600;
struct S_0005AA38;
struct V_AA8C;
struct E_AA8C;
extern "C" s32 func_00059600(Obj_59600 *);
extern "C" void func_0005AA38(S_0005AA38 *);
extern "C" float func_0007682C(void *);
extern "C" void func_0005AA8C(V_AA8C *, E_AA8C *);
extern "C" void func_0005A2DC(char *);
extern "C" void func_0005A55C(ScrollHost_5A55C *);

extern "C" void func_0007101C(Obj_7101C *self) {
    if (self->b331 != 0 && func_00059600((Obj_59600 *)self) != 0) {
        func_0005AA38((S_0005AA38 *)&self->items);
        for (u32 i = 0; i < self->arr370.size(); i++) {
            float y = (self->items.size() != 0) ? (self->items.back().y + self->f334) : 0.0f;
            u32 max_lines = 1;
            float max_h = 0.0f;
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                W_7101C *w = self->arr370[i][j];
                ((paf::PhWidget *)w)->SetPos_ontimer(vec4(0.0f, -y, 0.0f, 1.0f), 0);
                w->KillTimerCB(0x01000001);
                u32 lines = func_000767DC(self->arr370[i][j]);
                if (max_lines < lines) {
                    max_lines = lines;
                }
                self->arr370[i][j]->v70(0x14, 1.0f);
                float val;
                self->arr370[i][j]->v90(0x20, &val);
                float h = func_0007682C(self->arr370[i][j]) + val * 128.0f / 72.0f;
                if (max_h < h) {
                    max_h = h;
                }
            }
            for (u32 k = 0; k < max_lines; k++) {
                Item_7101C it;
                it.f0 = i;
                it.f4 = k;
                it.y = y + max_h * (float)k;
                func_0005AA8C((V_AA8C *)&self->items, (E_AA8C *)&it);
            }
        }
        self->b331 = 0;
        self->f338 = self->items.back().y;
        self->last = self->items.size() - 1;
        self->b332 = 0;
        self->first = 0;
        func_0005A2DC((char *)self);
        func_0005A55C((ScrollHost_5A55C *)self);
        paf::PhEvent ev(0x105, 0x100000, 0, 0, 0, 0, 0);
        self->DoCallBack(0x2000C, &ev);
    }
    self->paf::PhWidget::UpdateState();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007101C);
#endif

s32 func_0007136C(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        M2C_FIELD(arg0, s32 *, 0x354) = arg2;
        func_00072EFC((s32) arg0);
        var_v0 = 0;
    }
    return var_v0;
}

#if FW_VERSION == 100
struct Obj58228 : public paf::PhWidget {
    u8 pad[0x331 - sizeof(paf::PhWidget)];
    bool flag331;
    u8 pad332[2];
    float val334;
};

extern "C" s32 func_00058228(Obj58228 *self, s32 id, float val) {
    if (id == 0x30) {
        if (val > 0.0f) {
            self->val334 = val;
            self->flag331 = true;
        }
        return 0;
    }
    return self->paf::PhWidget::SetStyle(id, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00058228);
#endif

#if FW_VERSION == 100
/* PhList overrides of the widget style setters: apply to one item, one item
   per group (ids 100..199) or every item (id 1) of the group array at +0x370 */
struct PhListGrpWrap_58354 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

#define PHL_GR (*(PafArray<PhListGroup> *) (self + 0x370))
#define PHL_GW (*(PhListGrpWrap_58354 *) (self + 0x370))

extern "C" s32 func_00058354(char *self, s32 id, s32 val, bool b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, val, b);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, val, b);
}

extern "C" s32 func_0005854C(char *self, s32 id, s32 val, s32 b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, val, b);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, val, (int)(b));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00058354);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005854C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00058744(char *self, s32 id, s32 val, float b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, val, b);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, val, (float)(b));
}

extern "C" s32 func_00058938(char *self, s32 id, s32 val, void *b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, void *)) w)[0x1D](w, val, b);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetStyle(id, val, *(const vec4 *)(b));
}

extern "C" s32 func_00058B30(char *self, s32 *val, s32 id) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = (u32) id >> 16;

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
            }
            return ret;
        }
    }
    if (idx == 1) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32 *, s32)) w)[0x2A](w, val, 0);
            }
        }
        return ret;
    }
    return ((paf::PhWidget *)self)->paf::PhWidget::SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(val), id);
}

#undef PHL_GR
#undef PHL_GW
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00058744);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00058938);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00058B30);
#endif

#if FW_VERSION == 100
struct W_58D14 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual void v88(s32, bool *);
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43();
    virtual s32 vB0(void *, s32);
};

template<class T>
struct PafArr_58D14 {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
};

struct Obj_58D14 {
    u8 pad[0x331];
    u8 b331;
    u8 pad2[0x370 - 0x332];
    PafArr_58D14<PafArr_58D14<W_58D14 *> > arr370;
};

extern "C" s32 func_00058D14(Obj_58D14 *self, void *arg1, u32 arg2) {
    s32 lo = arg2 & 0xFFFF;
    s32 hi = arg2 >> 16;
    s32 ret = 0;
    if (lo >= 200) {
        s32 col = lo - 200;
        if (hi < (s32)self->arr370.size() && col < (s32)self->arr370[hi].size()) {
            bool flag;
            self->arr370[hi][col]->v88(0x21, &flag);
            if (flag) {
                self->b331 = 1;
            }
            return self->arr370[hi][col]->vB0(arg1, 0);
        }
    } else if (lo >= 100) {
        s32 col = lo - 100;
        if (hi < (s32)self->arr370.size() && col < (s32)self->arr370[hi].size()) {
            for (u32 i = 0; i < self->arr370.size(); i++) {
                bool flag;
                self->arr370[i][col]->v88(0x21, &flag);
                if (flag) {
                    self->b331 = 1;
                }
                ret |= self->arr370[i][col]->vB0(arg1, 0);
            }
            return ret;
        }
    }
    if (lo == 1) {
        for (u32 i = 0; i < self->arr370.size(); i++) {
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                bool flag;
                self->arr370[i][j]->v88(0x21, &flag);
                if (flag) {
                    self->b331 = 1;
                }
                ret |= self->arr370[i][j]->vB0(arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, void *, u32))scePaf_DB230BE1)(self, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00058D14);
#endif

#if FW_VERSION == 100
struct W_58FCC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v50(const vec4 &);
};

template<class T>
struct PafArr_58FCC {
    T *data;
    u32 count;
    u32 cap;
    u32 pad;
    inline u32 size() const { return count; }
    inline T &operator[](u32 i) { return data[i]; }
};

struct Obj_58FCC {
    u8 pad[0x210];
    vec4 color;
    u8 pad2[0x330 - 0x220];
    u8 b330;
    u8 pad3[0x370 - 0x331];
    PafArr_58FCC<PafArr_58FCC<W_58FCC *> > arr370;
};

extern vec4 clamp4(const vec4 &, float, float);

extern "C" void func_00058FCC(Obj_58FCC *self, const vec4 &c);
extern "C" void func_00058FCC(Obj_58FCC *self, const vec4 &c) {
    self->color = clamp4(c, 0.0f, 1.0f);
    if (self->b330 != 0) {
        for (u32 i = 0; i < self->arr370.size(); i++) {
            for (u32 j = 0; j < self->arr370[i].size(); j++) {
                self->arr370[i][j]->v50(c);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00058FCC);
#endif

#if FW_VERSION == 100
struct Child_721B4 {
    virtual s32 IsType(const char *);
};

struct ChildIt_721B4 {
    Child_721B4 **p;
    ChildIt_721B4(Child_721B4 **p_) : p(p_) {}
    ChildIt_721B4(const ChildIt_721B4 &o) : p(o.p) {}
    ChildIt_721B4 operator++(int) { ChildIt_721B4 tmp(*this); p++; return tmp; }
    bool operator<(const ChildIt_721B4 &o) const { return p < o.p; }
    Child_721B4 *operator*() const { return *p; }
};

struct ChildVec_721B4 {
    Child_721B4 **data;
    u32 count;
    ChildIt_721B4 begin() { return ChildIt_721B4(data); }
    ChildIt_721B4 end() { return ChildIt_721B4(data + count); }
};

struct Obj_721B4 {
    u8 pad0[0x1D8];
    ChildVec_721B4 children;
    u8 pad1E0[0x324 - 0x1E0];
    float f324;
    u8 pad328[8];
    u8 b330;
    u8 pad331[0x33C - 0x331];
    float f33C;
    float f340;
    u8 pad344[0x35C - 0x344];
    Child_721B4 *scroll;
};

struct ScrollHost_5A55C;
extern "C" void func_0005A55C(ScrollHost_5A55C *);

extern "C" s32 func_000721B4(Obj_721B4 *self, s32 count, float h);
extern "C" s32 func_000721B4(Obj_721B4 *self, s32 count, float h) {
    if (self->b330 != 0) {
        return -1;
    }
    if (count < 0 || h < 0.0f) {
        return -1;
    }
    self->b330 = 1;
    self->f33C = h;
    self->f340 = h;
    if (self->f324 == 0.0f) {
        self->f324 = 124.0f;
    }
    for (ChildIt_721B4 it = self->children.begin(); it < self->children.end(); it++) {
        if ((*it)->IsType(paf::PhScroll::WidgetType())) {
            self->scroll = *it;
            break;
        }
    }
    func_0005976C(self, count);
    func_00072EFC((char *)self);
    func_0005A55C((ScrollHost_5A55C *)self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000721B4);
#endif

int paf::PhInfoList::SetItemNum(int n) {
    s32 cur;

    if (*((u8 *) this + 0x330) == 0) {
        return -1;
    }
    if (n <= 0) {
        return -1;
    }
    cur = *(s32 *) ((u8 *) this + 0x374);
    if (cur < n) {
        func_0005976C(this, n - cur);
        return 0;
    }
    if (n < cur) {
        func_00059AB4(this, cur - n);
        return 0;
    }
    return 0;
}

#if FW_VERSION == 100
struct Obj_7236C {
    u8 pad[0x324];
    float page;
    u8 pad328[8];
    u8 enabled;
    u8 pad331;
    u8 unk332;
    u8 pad333[5];
    float maxVal;
    float cur;
    float target;
    u8 pad344[0x35C - 0x344];
    void *unk35C;
};
s32 func_0007236C(Obj_7236C *self, float val) {
    if (!self->enabled) return -1;
    if (val < 0.0f) {
        val = 0.0f;
    } else {
        float lim = self->maxVal - self->page;
        if (lim < val) val = lim;
    }
    ((paf::PhHandler *)self)->KillTimerCB(0x1000009);
    self->unk332 = 0;
    self->cur = val;
    self->target = val;
    ((void (*)(void *))func_00072EFC)(self);
    ((void (*)(void *))func_0005A2DC)(self);
    if (self->unk35C != 0) {
        ((void (*)(void *, float))func_0007F134)(self->unk35C, val);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007236C);
#endif

#if FW_VERSION == 100
extern "C" void func_0005A5EC(char *self, char *p);
extern "C" void func_000679A4(void *, float, float, s32);
struct Obj_59350 {
    u8 pad0[0x324];
    float f324;
    u8 pad328[8];
    u8 flag330;
    u8 pad331;
    u8 flag332;
    u8 pad333;
    s32 pad334;
    float f338;
    float f33C;
    float f340;
    float f344;
    float f348;
    u8 pad34C[0x10];
    void *bar35C;
};
extern "C" s32 func_00059350(void *self_, float y) {
    Obj_59350 *self = (Obj_59350 *)self_;
    if (self->flag330 == 0) return -1;
    if (y < 6.0f) {
        y = 0.0f;
    } else if (self->f338 - self->f324 - 6.0f < y) {
        y = self->f338 - self->f324;
    }
    self->f348 = y;
    self->f340 = y;
    self->flag332 = 1;
    self->f344 = self->f33C;
    scePaf_DDA68BE8(self, 0x1000009, 200.0f, 0.0f, 0, (void *)func_0005A5EC, 0);
    if (self->bar35C != 0) {
        func_000679A4(self->bar35C, y, 200.0f, 0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00059350);
#endif

#if FW_VERSION == 100
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WAlloc_59600 { ~WAlloc_59600() {} };
struct WStr_59600 {
    u16 *ptr;
    u32 len;
    WStr_59600(const WAlloc_59600 & = WAlloc_59600()) : ptr((u16 *)&D_000E6034), len(0) {}
    ~WStr_59600() { ((void (*)(void *))func_0000A8F8)(this); }
    bool operator!=(const u16 *s) const {
        bool eq = false;
        if (*ptr == *s && sce_paf_private_wcscmp(ptr, s) == 0) {
            eq = true;
        }
        return !eq;
    }
};

struct Item_59600 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44();
    virtual void vB4(WStr_59600 &, s32);
    u8 pad4[0x10 - 4];
    u32 flags10;
};

struct Obj_59600 {
    u8 pad[0x370];
    PafArr_58FCC<PafArr_58FCC<Item_59600 *> > arr370;
};

extern const u16 D_000D83AC[];

extern "C" s32 func_00059600(Obj_59600 *self) {
    for (u32 i = 0; i < self->arr370.size(); i++) {
        for (u32 j = 0; j < self->arr370[i].size(); j++) {
            WStr_59600 ws;
            self->arr370[i][j]->vB4(ws, 0);
            if (ws != D_000D83AC && ((self->arr370[i][j]->flags10 >> 12) & 1)) {
                return 0;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00059600);
#endif

#if FW_VERSION == 100
struct V_ABD4;
struct E_ABD4;
struct V4_5A8;
extern "C" {
void func_0005AB20(s32 **, s32, s32 *);
void func_0005AB94(void *);
void func_0005ABD4(V_ABD4 *, E_ABD4 *);
}

struct PhLabelText_5976C : public paf::PhHandler {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19();
    virtual void v50(const vec4 &);
    virtual void v54(s32, float);
    virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v68(s32, u8);
    virtual void v6C(s32, s32);
    virtual void v70(s32, float);
    virtual void v74(s32, const vec4 &);
    void SetColor(const vec4 &c) { v50(c); KillTimerCB(0x01000002); }
    void SetAlpha(s32 a, float f) { v54(a, f); KillTimerCB(0x01000003); }
};

struct RowAlloc_5976C { ~RowAlloc_5976C() {} };
struct RowVec_5976C {
    PhLabelText_5976C **data;
    u32 count;
    u32 cap;
    u32 unk;
    RowVec_5976C(u32 n, PhLabelText_5976C * const &val, const RowAlloc_5976C &a = RowAlloc_5976C()) {
        ((void (*)(void *, u32, const void *, const void *))func_0005AB20)(this, n, &val, &a);
    }
    ~RowVec_5976C() {
        func_0005AB94(this);
    }
    PhLabelText_5976C *&operator[](u32 i) { return data[i]; }
};

struct Obj_5976C {
    u8 pad[0x208];
    float f208;
    u32 pad20C;
    vec4 color210;
    u8 pad220[0x358 - 0x220];
    paf::PhWidget *w358;
    u8 pad35C[0x370 - 0x35C];
    u8 arr370[0x10];
};

extern V4_5A8 D_0010FA90[2];
extern V4_5A8 D_0010FAB0[2];
extern s32 D_000D83B0[];
extern s32 D_000D83B8[];
extern u8 D_000D83C0[];
extern s32 D_000D83C4[];

extern "C" void func_0005976C(void *self_, s32 count) {
    Obj_5976C *self = (Obj_5976C *)self_;
    for (s32 i = 0; i < count; i++) {
        PhLabelText_5976C *zero = 0;
        RowVec_5976C row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_5976C *)new paf::PhLabelText(self->w358, 0);
            row[j]->v70(0x1B, 7.02f);
            row[j]->v70(0x20, 1.17f);
            row[j]->v74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->v74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->v74(0x10, ((vec4 *)D_0010FA90)[j]);
            row[j]->v74(0x12, ((vec4 *)D_0010FAB0)[j]);
            row[j]->v6C(0xE, D_000D83B0[j]);
            row[j]->v6C(0xF, D_000D83B8[j]);
            row[j]->v68(0x21, D_000D83C0[j]);
            row[j]->v6C(0x24, D_000D83C4[j]);
            row[j]->v70(0x14, 0.0f);
            row[j]->SetColor(self->color210);
            row[j]->SetAlpha(1, self->f208);
        }
        func_0005ABD4((V_ABD4 *)self->arr370, (E_ABD4 *)&row);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005976C);
#endif

#if FW_VERSION == 100
extern "C" void func_0005AB94(void *);
struct Row_59AB4 {
    paf::PhWidget **data;
    u32 count;
    s32 pad8, padC;
    Row_59AB4(Row_59AB4 &o) { func_0005AC54(this, &o); }
    ~Row_59AB4() { func_0005AB94(this); }
    paf::PhWidget **begin() { return data; }
    paf::PhWidget *&operator[](u32 j) { return *(begin() + j); }
};
struct Rows_59AB4 {
    Row_59AB4 *data;
    u32 count;
    s32 pad8, padC;
    u32 size() const { return count; }
    Row_59AB4 &back() { return data[size() - 1]; }
    void pop_back() { func_0005ACE4((Unk_func_0005ACE4_0 *)this); }
};
struct Item_59AB4 { u32 idx; s32 b, c; };
struct Items_59AB4 {
    Item_59AB4 *data;
    u32 count;
    s32 pad8, padC;
    u32 size() const { return count; }
    Item_59AB4 &back() { return data[size() - 1]; }
    void pop_back() { func_0005AD50((Unk_func_0005AD50_0 *)this); }
};
struct Obj_59AB4 {
    u8 pad0[0x360];
    Items_59AB4 items;
    Rows_59AB4 rows;
};
extern "C" void func_00059AB4(void *self_, int count) {
    Obj_59AB4 *self = (Obj_59AB4 *)self_;
    for (s32 i = 0; i < count; i++) {
        Row_59AB4 row = self->rows.back();
        for (s32 j = 0; j < 2; j++) {
            row[j]->DestroyWidget();
        }
        self->rows.pop_back();
    }
    func_00069C78((s32)self);
    while (self->items.size() != 0) {
        Item_59AB4 item = self->items.back();
        if (item.idx < self->rows.size()) break;
        self->items.pop_back();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00059AB4);
#endif

#if FW_VERSION == 100
struct Item_72B0C {
    s32 row;
    u32 id;
    s32 unk8;
};

template<typename T>
struct Vec_72B0C {
    T *data;
    u32 count;
    s32 unk8;
    s32 unkC;
    u32 size() const { return count; }
    T &operator[](u32 i) { return data[i]; }
};

struct Obj_72B0C {
    u8 pad0[0x332];
    u8 b332;
    u8 pad333[0x360 - 0x333];
    Vec_72B0C<Item_72B0C> items;
    Vec_72B0C<Vec_72B0C<paf::PhHandler *> > vecs;
};

extern "C" void func_00073310(void *, float *, void *, s32 *);
extern "C" void func_0007334C(void *, float *, void *, s32 *);

extern "C" void func_00072B0C(Obj_72B0C *self, s32 idx) {
    u32 row = self->items[idx].row;
    u32 id = self->items[idx].id;
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC(self->vecs[row][i])) {
                scePaf_DDA68BE8(self->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_00073310, &self->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC(self->vecs[row][i])) {
                self->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 one(1.0f, 1.0f, 1.0f, 1.0f);
                func_000767EC(self->vecs[row][i], id, (s32)&one);
            }
        }
    }
}

extern "C" void func_00072D04(Obj_72B0C *self, s32 idx) {
    u32 row = self->items[idx].row;
    u32 id = self->items[idx].id;
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC(self->vecs[row][i])) {
                scePaf_DDA68BE8(self->vecs[row][i], id + 0x1000009, 100.0f, 0.0f, 0, (void *)func_0007334C, &self->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < self->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC(self->vecs[row][i])) {
                self->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 color(1.0f, 1.0f, 1.0f, 0.0f);
                func_000767EC(self->vecs[row][i], id, (s32)&color);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00072B0C);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00072D04);
#endif

#if FW_VERSION == 100
struct Layout_72EFC {
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x33C - 0x328];
    float f33C;
    u8 pad340[0x354 - 0x340];
    u32 flags;
    paf::PhWidget *w358;
};

extern "C" void func_00072EFC(char *arg0) {
    Layout_72EFC *self = (Layout_72EFC *)arg0;
    u32 flags = self->flags;
    float y;
    if (flags & 0x20) {
        y = self->f33C + self->f324;
    } else if (flags & 0x10) {
        y = self->f33C;
    } else {
        y = self->f33C + self->f324 * 0.5f;
    }
    paf::PhWidget *w = self->w358;
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = 1.0f;
    w->SetPos_ontimer(pos, 0);
    ((paf::PhHandler *)w)->KillTimerCB(0x1000001);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00072EFC);
#endif

#if FW_VERSION == 100
template<typename T>
struct Vec_5A2DC {
    T *data;
    s32 count;
    s32 cap;
    s32 unk;
    T &operator[](s32 i) { return data[i]; }
    s32 size() const { return count; }
};

struct Item_5A2DC {
    u32 f0;
    u32 f4;
    float y;
};

struct List_5A2DC {
    u8 pad[0x324];
    float f324;
    u8 pad2[0x33C - 0x328];
    float f33C;
    u8 pad3[0x34C - 0x340];
    s32 first;
    s32 last;
    u8 pad4[0x360 - 0x354];
    Vec_5A2DC<Item_5A2DC> items;
};

extern "C" void func_0005A2DC(char *self_) {
    List_5A2DC *self = (List_5A2DC *)self_;
    float lo = self->f33C - 0.1f;
    float hi = self->f33C + self->f324 + 0.1f;
    if (lo < self->items[self->first].y) {
        for (s32 i = self->first - 1; i >= 0; i--) {
            if (!(lo < self->items[i].y)) {
                self->first = i + 1;
                break;
            }
            ((void (*)(void *, s32))func_00072B0C)(self, i);
            if (i == 0) {
                self->first = 0;
            }
        }
    } else if (self->items[self->first].y <= lo) {
        for (s32 i = self->first; i < self->items.size(); i++) {
            if (!(self->items[i].y <= lo)) {
                self->first = i;
                break;
            }
            ((void (*)(void *, s32))func_00072D04)(self, i);
            if (i == self->items.size() - 1) {
                self->first = i;
            }
        }
    }
    if (hi <= self->items[self->last].y) {
        for (s32 i = self->last; i >= 0; i--) {
            if (!(hi <= self->items[i].y)) {
                self->last = i;
                break;
            }
            ((void (*)(void *, s32))func_00072D04)(self, i);
            if (i == 0) {
                self->last = 0;
            }
        }
    } else if (self->items[self->last].y < hi) {
        for (s32 i = self->last + 1; i < self->items.size(); i++) {
            if (!(self->items[i].y < hi)) {
                self->last = i - 1;
                break;
            }
            ((void (*)(void *, s32))func_00072B0C)(self, i);
            if (i == self->items.size() - 1) {
                self->last = i;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005A2DC);
#endif

#if FW_VERSION == 100
extern "C" void func_0007EFAC(void *, float);
extern "C" void func_0007F070(void *, float);

struct ScrollHost_5A55C {
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x338 - 0x328];
    float f338;
    u32 unk33C;
    float f340;
    u8 pad344[0x35C - 0x344];
    paf::PhWidget *scroll;
};

extern "C" void func_0005A55C(ScrollHost_5A55C *self) {
    if (self->scroll == 0) {
        return;
    }
    if (self->f324 < self->f338) {
        func_0007EFAC(self->scroll, self->f338);
        func_0007F070(self->scroll, self->f324);
        func_0007F134((int)self->scroll, self->f340);
        paf::PhWidget *sc = self->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 1;
        *(u8 *)((char *)sc + 0x1FF) = 1;
        sc->UpdateCameras();
    } else {
        paf::PhWidget *sc = self->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 0;
        *(u8 *)((char *)sc + 0x1FF) = 0;
        sc->UpdateCameras();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005A55C);
#endif

extern const u32 D_001053AC[1] = {0x3F800000};
extern "C" void func_0005A5EC(char *self, char *p);

extern "C" void func_0005A5EC(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
    if (t < (*(const float*)D_001053AC)) {
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    func_00072EFC(self);
    func_0005A2DC(self);
}

extern const u32 D_001053B0[1] = {0x3F800000};
struct V73310 { float x, y, z, w; };
extern "C" void func_00073310(void *a0, float *a1, void *a2, s32 *a3);

extern "C" void func_00073310(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)D_001053B0);
    V73310 v;
    v.x = one;
    v.y = one;
    v.z = one;
    v.w = w;
    ((void(*)(void *,s32,V73310 *))func_000767EC)(a0, a3[1], &v);
}

extern const u32 D_001053B4[1] = {0x3F800000};
struct V7334C { float x, y, z, w; };
extern "C" void func_0007334C(void *a0, float *a1, void *a2, s32 *a3);

extern "C" void func_0007334C(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)D_001053B4);
    V7334C v = {one, one, one, one - w};
    ((void(*)(void *,s32,V7334C *))func_000767EC)(a0, a3[1], &v);
}

#if FW_VERSION == 100
struct V4_5A8 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_5A8 D_0010FA90[2];
extern V4_5A8 D_0010FAB0[2];
}
void func_0005A8BC(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_0010FA90[0].set(-5.0f, 0.0f, 0.0f, 1.0f);
        D_0010FA90[1].set(5.0f, 0.0f, 0.0f, 1.0f);
        D_0010FAB0[0].set(0.0f, 0.0f, 0.0f, 1.0f);
        D_0010FAB0[1].set(310.0f, 0.0f, 0.0f, 1.0f);
    }
}
extern const u32 D_001053C8[2] = {0, 0};
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005A8BC);
#endif

void func_0005A954(void) {
    func_0005A8BC(1, 0xFFFF);
}

void func_0005A974(struct Unk_func_0005A974_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00073454 { void *p; s32 n; };
extern "C" void func_00073454(int t_) {
    S_00073454 *t = (S_00073454 *)t_;
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void func_00073494(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct PafVec {
    char *data;
    s32 cnt;
};

s32 func_0005A984(s32 arg0) {
    PafVec *v = (PafVec *)arg0;
    char *d = v->data;
    if (d) {
        s32 i = v->cnt - 1;
        if (i >= 0) {
            for (;;) {
                func_0005AB94(d + i * 16);
                if (--i < 0) {
                    d = v->data;
                    break;
                }
                d = v->data;
            }
        }
        sce_paf_private_free2(d);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005A984);
#endif

struct S_0005AA38 { void *p; s32 n; s32 z; };
extern "C" void func_0005AA38(S_0005AA38 *t);

extern "C" void func_0005AA38(S_0005AA38 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        sce_paf_private_free2(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}

struct E_AA8C { int a[3]; };
struct V_AA8C { E_AA8C *d; int n; int cap; };
extern "C" void func_0005AA8C(V_AA8C *v, E_AA8C *x);

extern "C" void func_0005AA8C(V_AA8C *v, E_AA8C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0005AD94(v, v->cap + 10);
    E_AA8C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

#if FW_VERSION == 100
extern "C" void func_0005AB20(s32 **arg0, s32 arg1, s32 *arg2) {
    s32 *p = (s32 *)sce_paf_private_malloc2(arg1 * 4);
    arg0[0] = p;
    arg0[2] = (s32 *)arg1;
    arg0[1] = (s32 *)arg1;
    if (arg1 > 0) {
        s32 *q = p;
        s32 n = arg1;
        do {
            n -= 1;
            if (q != 0) {
                *q = *arg2;
            }
            q += 1;
        } while (n != 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005AB20);
#endif

struct S_0005AB94 { void *p; s32 n; };
extern "C" void func_0005AB94(void *t_) {
    S_0005AB94 *t = (S_0005AB94 *)t_;
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

struct E_ABD4 { int a[4]; };
struct V_ABD4 { E_ABD4 *d; int n; int cap; };
extern "C" void func_0005ABD4(V_ABD4 *v, E_ABD4 *x);

extern "C" void func_0005ABD4(V_ABD4 *v, E_ABD4 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0005AE7C(v, v->cap + 10);
    E_ABD4 *p = v->d + v->n;
    if (p) func_0005AC54(p, x);
    v->n = v->n + 1;
}

#if FW_VERSION == 100
struct PushArrAC54 { s32 *data; s32 count; s32 capacity; };
extern "C" void func_0005AC54(void *dst, void *src) {
    typedef void *T;
    PushArrAC54 *d = (PushArrAC54 *) dst;
    const PushArrAC54 *o = (const PushArrAC54 *) src;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005AC54);
#endif

void func_0005ACE4(struct Unk_func_0005ACE4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_0005AB94((void *) ((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10));
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0005AE7C(arg0, temp_v0 - 0xA);
    }
}

void func_0005AD50(struct Unk_func_0005AD50_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0005AD94(arg0, temp_v1 - 0xA);
    }
}

#if FW_VERSION == 100
extern "C" void func_0005AD94(void *av, int n) {
    V_AA8C *a = (V_AA8C *) av;
    typedef E_AA8C T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005AD94);
#endif

#if FW_VERSION == 100
extern "C" void func_0005AE7C(void *av, int n) {
    V_ABD4 *a = (V_ABD4 *) av;
    typedef E_ABD4 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            func_0005AC54(p, src);
        }
    }
    for (int i = 0; i < a->n; i++) {
        func_0005AB94(&a->d[i]);
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005AE7C);
#endif

s32 func_0005AF6C(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1230 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005AF98(void) {
    return D_000E1230;
}

const char *paf::PhIPAddr::WidgetType() {
    return (const char *) D_000E1230;
}

#if FW_VERSION == 100
extern "C" s32 func_00073CE8(void *);
struct SRender_5AFB0 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline SRender_5AFB0() {
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
        vt = &D_000D1930;
    }
};
struct Obj_5AFB0 {
    void *vt;
    u8 pad4[0x10];
    u32 f14;
    u8 pad18[0x318];
    s32 f330;
    s32 f334;
    u8 pad338[0x10];
    SRender_5AFB0 sr;
};
extern "C" void func_0005AFB0(Obj_5AFB0 *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00105508;
    self->f330 = 1;
    self->f334 = 0;
    new (&self->sr) SRender_5AFB0();
    self->f14 |= 0x590;
    func_00073CE8(self);
}

extern "C" void func_0005B034(Obj_5AFB0 *self, paf::PhWidget *parent) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, 0);
    self->vt = D_00105508;
    self->f330 = 1;
    self->f334 = 0;
    new (&self->sr) SRender_5AFB0();
    self->f14 |= 0x590;
    func_00073CE8(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005AFB0);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005B034);
#endif

extern "C" void func_0005B0B8(char *self);

extern "C" void func_0005B0B8(char *self) {
    *(char **)self = D_00105508;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = ((char*)&D_000D1930);
    _ZN3paf8PhWidgetD2Ev((s32)self);
}

extern "C" void func_0005B154(char *self);

extern "C" void func_0005B154(char *self) {
    *(char **)self = D_00105508;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = ((char*)&D_000D1930);
    _ZN3paf8PhWidgetD2Ev((s32)self);
}

extern "C" void func_0005B1F0(char *self);

extern "C" void func_0005B1F0(char *self) {
    *(char **)self = D_00105508;
    void **p = (void **)(self + 0x35C);
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(*(void **)(self + 0x384));
    *(char **)(self + 0x348) = ((char*)&D_000D1930);
    _ZN3paf8PhWidgetD2Ev((s32)self);
    ::operator delete((void *)(self));
}

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8450);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8520);

#if FW_VERSION == 100
struct V4_7502C;
struct Obj_74CF0;
struct W_5C638;
extern "C" {
void on_spin_up(paf::PhWidget *, paf::PhEvent *, void *);
void on_spin_down(paf::PhWidget *, paf::PhEvent *, void *);
void on_spin_focus_in(paf::PhWidget *, paf::PhEvent *, void *);
void on_spin_focus_out(paf::PhWidget *, paf::PhEvent *, void *);
void on_spin_change(paf::PhWidget *, paf::PhEvent *, void *);
void func_0003DDCC(void *, void *);
void func_0006075C(void *, void *, void *);
void func_000763DC(W_5C638 *, paf::PhWidget *, paf::PhAppear *);
void func_0006CDC0(void *, void *, void *);
void func_00074BF8(void *, paf::PhEvent *, paf::PhHandler *);
void func_00074CF0(void *, paf::PhEvent *, Obj_74CF0 *);
void func_00074754(void *);
extern char D_00106C08[];
extern char D_00106CA8[];
extern const float D_000D854C;
extern const float D_000D8550;
extern const float D_000D8568;
extern const float D_000D856C;
extern V4_7502C D_0010FAD0;
extern V4_7502C D_0010FAE0;
}

typedef void (*CbFn_73CE8)(paf::PhWidget *, paf::PhEvent *, void *);

struct Str_73CE8 {
    void *p0;
    s32 p4;
    u8 pad8[0x18];
    inline Str_73CE8(const char *s) : p0(&D_000E6034), p4(0) {
        ((s32 (*)(void *, const char *))func_000340C4)(this, s);
    }
    inline ~Str_73CE8() {
        ((void (*)(void *))func_0000A8F8)(this);
    }
};

struct SRender_D {
    virtual ~SRender_D();
    s32 f4; s32 f8; s32 fC; void *f10;
    inline SRender_D() : f4(1), f8(1), fC(0x01110140), f10(0) {}
};
struct AppearBase_D {
    virtual ~AppearBase_D();
    void *f4;
    SRender_D sr;
    inline AppearBase_D() : f4(0) {}
};
struct AppearBg_87DA4 : public AppearBase_D {
    virtual ~AppearBg_87DA4();
    u8 pad1C[0x3E0 - 0x1C];
    inline AppearBg_87DA4() {
        func_0003DDCC((u8 *)this + 0x20, &sr);
    }
};

struct AppearBase_NV {
    void *vt;
    void *f4;
    SRender_D sr;
    inline AppearBase_NV() : f4(0), sr() {}
};

struct AppearDot_73CE8 : AppearBase_NV {
    paf::PhSText *stext;
    bool owned;
    u8 pad21[3];
    inline AppearDot_73CE8(paf::PhSText *st) : AppearBase_NV() {
        vt = D_00106CA8;
        paf::PhSText *t;
        if (st != 0) {
            t = st;
        } else {
            paf::PhSText *n = (paf::PhSText *)::operator new(0x190);
            func_0006075C(n, &sr, 0);
            t = n;
        }
        stext = t;
        owned = (st == 0);
    }
};

struct WidgetV_73CE8 : public paf::PhWidget {
    void call68(s32 a, s32 b) {
        typedef void (*Fn)(void *, s32, s32);
        (*(Fn **)((u8 *)this))[0x68 / 4](this, a, b);
    }
    void call6C(s32 a, s32 b) {
        typedef void (*Fn)(void *, s32, s32);
        (*(Fn **)((u8 *)this))[0x6C / 4](this, a, b);
    }
    void call74(s32 a, const vec4 &v) {
        typedef void (*Fn)(void *, s32, const vec4 &);
        (*(Fn **)((u8 *)this))[0x74 / 4](this, a, v);
    }
    void call80(s32 a, s32 b, float c) {
        typedef void (*Fn)(void *, s32, s32, float);
        (*(Fn **)((u8 *)this))[0x80 / 4](this, a, b, c);
    }
    inline void SetDisp(u8 a, u8 b) {
        ((u8 *)this)[0x1FE] = a;
        ((u8 *)this)[0x1FF] = b;
        UpdateCameras();
    }
};

struct PhIPAddr_73CE8 {
    u8 pad0[0x208];
    float unk208;
    u8 pad20C[4];
    vec4 color210;
    u8 pad220[0x348 - 0x220];
    SRender_5AFB0 sr;
    paf::PhSText *digits[10];
    paf::PhSText *dotTex;
    WidgetV_73CE8 *bg;
    WidgetV_73CE8 *focus;
    paf::PhNumSpin *spins[4];
    WidgetV_73CE8 *dots[3];
};

extern "C" s32 func_00073CE8(void *self_) {
    PhIPAddr_73CE8 *self = (PhIPAddr_73CE8 *)self_;
    WidgetV_73CE8 *bg = (WidgetV_73CE8 *)::operator new(0x330);
    AppearBg_87DA4 *app = new AppearBg_87DA4();
    func_000763DC((W_5C638 *)bg, (paf::PhWidget *)self, (paf::PhAppear *)app);
    self->bg = bg;
    bg->call6C(0xF, 0x20);
    self->bg->call6C(0x19, 1);
    self->bg->SetColor(self->color210);
    self->bg->SetVisible(1, self->unk208);
    self->bg->SetDisp(0, 0);

    WidgetV_73CE8 *focus = (WidgetV_73CE8 *)::operator new(0x340);
    func_0006CDC0(focus, self, 0);
    self->focus = focus;
    focus->SetCallBack(0x80001, (CbFn_73CE8)func_0005C1A8, self);
    self->focus->SetCallBack(0x180004, (CbFn_73CE8)func_0005C234, self);
    self->focus->SetCallBack(0x180005, (CbFn_73CE8)func_0005C260, self);
    self->focus->SetCallBack(0x20001, (CbFn_73CE8)func_00074BF8, self);
    self->focus->SetCallBack(0x20002, (CbFn_73CE8)func_00074CF0, self);
    self->focus->SetCallBack(0x20003, (CbFn_73CE8)func_0005C33C, self);
    self->focus->SetCallBack(0x20004, (CbFn_73CE8)func_0005C368, self);
    self->focus->SetCallBack(0x20005, (CbFn_73CE8)func_0005C394, self);
    self->focus->SetCallBack(0x20006, (CbFn_73CE8)func_0005C3C0, self);

    paf::PhSText *dotTex = (paf::PhSText *)::operator new(0x190);
    func_0006075C(dotTex, &self->sr, 0);
    self->dotTex = dotTex;
    ((void (*)(void *, s32, float))func_0004A184)(dotTex, 0x1B, D_000D854C);
    ((void (*)(void *, s32, s32))func_0004A0A4)(self->dotTex, 0xF, 0x70);
    ((void (*)(void *, s32, s32))func_0004A0A4)(self->dotTex, 0xE, 0x30);
    {
        Str_73CE8 s(".");
        ((s32 (*)(void *, void *))func_0004A5A4)(self->dotTex, &s);
    }

    for (s32 i = 0; i < 3; i++) {
        WidgetV_73CE8 *dot = (WidgetV_73CE8 *)::operator new(0x330);
        AppearDot_73CE8 *da = new AppearDot_73CE8(self->dotTex);
        new (dot) paf::PhLabelText((paf::PhWidget *)self, (paf::PhAppear *)da);
        self->dots[i] = dot;
        dot->SetColor(self->color210);
        self->dots[i]->SetVisible(1, self->unk208);
    }

    for (s32 i = 0; i < 10; i++) {
        paf::PhSText *t = (paf::PhSText *)::operator new(0x190);
        func_0006075C(t, &self->sr, 0);
        self->digits[i] = t;
    }

    for (s32 i = 0; i < 4; i++) {
        paf::PhNumSpin *sp = new paf::PhNumSpin((paf::PhWidget *)self, 0);
        self->spins[i] = sp;
        sp->Create(0, 255, true, 3, self->digits, 0);
        ((WidgetV_73CE8 *)self->spins[i])->call80(10, 0x1B, D_000D854C);
        ((WidgetV_73CE8 *)self->spins[i])->call68(0x32, 1);
    }

    vec4 pos;
    pos.w = D_000D8550;
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.x = D_000D8568;
    self->spins[0]->SetPos(pos);
    pos.x += D_000D8568;
    pos.x += D_000D856C;
    self->dots[0]->SetPos(pos);
    pos.x += D_000D856C;
    pos.x += D_000D8568;
    self->spins[1]->SetPos(pos);
    pos.x += D_000D8568;
    pos.x += D_000D856C;
    self->dots[1]->SetPos(pos);
    pos.x += D_000D856C;
    pos.x += D_000D8568;
    self->spins[2]->SetPos(pos);
    pos.x += D_000D8568;
    pos.x += D_000D856C;
    self->dots[2]->SetPos(pos);
    pos.x += D_000D856C;
    pos.x += D_000D8568;
    self->spins[3]->SetPos(pos);

    self->focus->SetPos(*(const vec4 *)&D_0010FAE0);
    self->focus->SetSize(*(const vec4 *)&D_0010FAD0);
    self->bg->SetPos(*(const vec4 *)&D_0010FAE0);
    self->bg->call74(0x12, *(const vec4 *)&D_0010FAD0);

    for (s32 i = 0; i < 4; i++) {
        self->spins[i]->SetCallBack(0x20005, (CbFn_73CE8)on_spin_up, self);
        self->spins[i]->SetCallBack(0x20006, (CbFn_73CE8)on_spin_down, self);
        self->spins[i]->SetCallBack(0x80002, (CbFn_73CE8)on_spin_focus_in, self);
        self->spins[i]->SetCallBack(0x80003, (CbFn_73CE8)on_spin_focus_out, self);
        self->spins[i]->SetCallBack(0x180009, (CbFn_73CE8)on_spin_change, self);
    }

    func_00074754(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00073CE8);
#endif

#if FW_VERSION == 100
int paf::PhIPAddr::SetValue(unsigned char *s) {
    s32 *slot = (s32 *) ((u8 *) this + 0x338);
    s32 *last = (s32 *) ((u8 *) this + 0x344);
    u8 c = *s;
    int n;
    int d;

    for (;;) {
        n = 0;
        while (sce_paf_private_look_ctype_table(c) & 4) {
            d = c - 0x30;
            n = n * 10 + d;
            s++;
            c = *s;
        }
        if (c != '.') {
            break;
        }
        if (!(slot < last)) {
            return 0;
        }
        *slot = n;
        s++;
        slot++;
        c = *s;
    }
    *slot = n;
    if (c == 0 || (sce_paf_private_look_ctype_table(c) & 8)) {
        n = (((u8 *) slot - (u8 *) this) - 0x338 >> 2) + 1;
        if (n != 4) {
            return 0;
        }
        func_0005BCDC(this);
        return 4;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", _ZN3paf8PhIPAddr8SetValueEPh);
#endif

int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00074754(this);
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}

#if FW_VERSION == 100
extern "C" int func_00074654(char *self, paf::SurfaceRCPtr<paf::Surface> const *tex, int id) {
    int r = 0;
    char *p;
    int i;
    switch (id & 0xFFFF) {
    case 7:
        p = self + 0x390;
        i = 3;
        do {
            void *child = *(void **) p;
            r |= (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 3);
            p += 4;
            i--;
        } while (i >= 0);
        return r;
    case 6:
        p = self + 0x390;
        i = 3;
        do {
            void *child = *(void **) p;
            r |= (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 2);
            p += 4;
            i--;
        } while (i >= 0);
        return r;
    case 8: {
        void *child = *(void **) (self + 0x388);
        return (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 0);
    }
    default:
        return ((paf::PhWidget *) self)->paf::PhWidget::SetTexture(*tex, id);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00074654);
#endif

void func_00074754(void *arg0) {
    s32 var_a1;
    void *var_a0;

    var_a0 = arg0;
    var_a1 = 3;
    do {
        var_a1 -= 1;
        M2C_FIELD(var_a0, s32 *, 0x338) = (s32) M2C_FIELD(M2C_FIELD(var_a0, void **, 0x390), s32 *, 0x344);
        var_a0 += 4;
    } while (var_a1 >= 0);
}

void func_0005BCDC(void *arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_s1;
    void *var_s0;

    var_s1 = 3;
    var_s0 = arg0;
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 0x390);
        temp_a1 = M2C_FIELD(var_s0, s32 *, 0x338);
        var_s1 -= 1;
        var_s0 += 4;
        ((paf::PhSpin *) (temp_a0))->paf::PhSpin::SetSelected((int) (temp_a1));
    } while (var_s1 >= 0);
}

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D854C);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8550);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8568);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D856C);

#if FW_VERSION == 100
struct V4_7502C;
extern "C" {
extern V4_7502C D_0010FB00;
}
struct Obj_747C0 {
    u8 pad0[0x334];
    s32 cur334;
    u8 pad338[0x50];
    paf::PhWidget *w388;
    paf::PhWidget *w38C;
    paf::PhWidget *fields[4];
};
extern "C" s32 func_000747C0(s32 self_, s32 dir) {
    Obj_747C0 *self = (Obj_747C0 *)self_;
    s32 ok = 0;
    if (dir > 0) {
        if (self->cur334 < 3) {
            self->cur334++;
            ok = 1;
        }
    } else {
        if (self->cur334 > 0) {
            self->cur334--;
            ok = 1;
        }
    }
    if (!ok) return 0;
    vec4 pos;
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_0010FB00;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, 100.0f, 0.0f, 4, pos);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000747C0);
#endif

s32 func_0005BF74(struct Unk_func_0005BF74_0 *arg0) {
    return arg0->unk330 == 0;
}

#if FW_VERSION == 100
struct V4_7502C;
extern "C" {
extern V4_7502C D_0010FAD0;
extern V4_7502C D_0010FAF0;
extern V4_7502C D_0010FB00;
}
struct Obj_5BF80 {
    u8 pad0[0x330];
    s32 mode330;
    s32 cur334;
    u8 pad338[0x50];
    paf::PhWidget *w388;
    paf::PhWidget *w38C;
    paf::PhWidget *fields[4];
};
extern "C" s32 func_0005BF80(int self_, int mode) {
    Obj_5BF80 *self = (Obj_5BF80 *)self_;
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) == 0) return -1;
        func_0005BCDC(self);
    case 2:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_0010FAD0);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) != 0) return -1;
        func_00074754(self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)) + *(const vec4 *)&D_0010FB00;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&D_0010FAF0);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005BF80);
#endif

void func_0005C1A8(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 0) != -1) {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80003, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C234(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

void func_0005C260(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80007, (paf::PhEvent*) (arg1));
}

#if FW_VERSION == 100
extern "C" void func_00074BF8(void *a0, paf::PhEvent *ev, paf::PhHandler *self) {
    if (func_0005BF74((Unk_func_0005BF74_0 *)self) != 0) return;
    paf::PhWidget *w = *(paf::PhWidget **)((char *)self + 0x388);
    w->vfunc50(vec4(1.0f, 1.0f, 1.0f, 0.0f));
    w->KillTimerCB(0x1000002);
    (*(paf::PhWidget **)((char *)self + 0x388))->SetAnim(0x1000002, 600.0f, 0.0f, 0x400, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    paf::PhWidget *w2 = *(paf::PhWidget **)((char *)self + 0x388);
    *((u8 *)w2 + 0x1FE) = 1;
    *((u8 *)w2 + 0x1FF) = 1;
    w2->UpdateCameras();
    self->DoCallBack(0x20001, ev);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00074BF8);
#endif

#if FW_VERSION == 100
struct W_74CF0 {
    void **vt;
    u8 pad[0x1FA];
    u8 b1FE;
    u8 b1FF;
};
struct Obj_74CF0 {
    u8 pad[0x388];
    W_74CF0 *w388;
};
extern "C" void func_00074CF0(void *a0, paf::PhEvent *ev, Obj_74CF0 *obj) {
    if (((s32 (*)(void *))func_0005BF74)(obj) == 0) {
        W_74CF0 *w = obj->w388;
        w->b1FE = 0;
        w->b1FF = 0;
        ((paf::PhWidget *)w)->UpdateCameras();
        vec4 v;
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; v.w = 0.0f;
        W_74CF0 *w2 = obj->w388;
        ((void (*)(W_74CF0 *, s32, float, s32, const vec4 &, float))w2->vt[0xC4 / 4])(w2, 0x1000002, 100.0f, 0, v, v.w);
        ((paf::PhHandler *)obj)->DoCallBack(0x20002, ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00074CF0);
#endif

void func_0005C33C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20003, (paf::PhEvent*) (arg1));
}

void func_0005C368(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20004, (paf::PhEvent*) (arg1));
}

void func_0005C394(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_0005C3C0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

void func_0005C3EC(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 0) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C460(s32 arg0, void *arg1, s32 arg2) {
    if (func_000747C0(arg2, 1) == 0) {

    } else {
        M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg2, s32 *, 0x334);
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C4D4(s32 arg0, void *arg1, s32 arg2) {
    if (((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80) {

    } else if (func_0005BF80(arg2, 2) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) ((s32) arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80001, (paf::PhEvent*) ((s32) arg1));
    }
}

void func_0005C55C(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0005BF80(arg2, 1) != -1) {
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
        ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80002, (paf::PhEvent*) (arg1));
    }
}

void func_0005C5C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

#if FW_VERSION == 100
struct V4_7502C {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_7502C D_0010FAD0;
extern V4_7502C D_0010FAE0;
extern V4_7502C D_0010FAF0;
extern V4_7502C D_0010FB00;
extern const float D_001054F4;
}
void func_0007502C(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_0010FAD0.set(243.3600159f, 20.28000069f, 0.0f, 0.0f);
        D_0010FAE0.set(101.4000015f, 6.0f, 0.0f, 1.0f);
        D_0010FAF0.set(D_001054F4, 20.28000069f, 0.0f, 0.0f);
        D_0010FB00.set(0.0f, 6.0f, 0.0f, 1.0f);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007502C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_001054F4);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_001055D0);

void func_000750DC(void) {
    func_0007502C(1, 0xFFFF);
}

s32 func_000750FC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF18 != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_00075128(void) {
    return D_0010EF18;
}

const char *paf::PhItemSpin::WidgetType() {
    return (const char *) D_0010EF18;
}

extern int D_00105610;
extern "C" void func_00075140(int *p);

extern "C" void func_00075140(int *p) {
    int t;
    func_00067C90(p);
    p[0] = (int)&D_00105610;
    *(char *)(p + 0x674 / 4) = 0;
    ((void(*)(void *,void *))func_0007610C)(p + 0x678 / 4, &t);
}

extern int D_00105610;
extern "C" void func_00075180(int *p);

extern "C" void func_00075180(int *p) {
    int t;
    func_00067C90(p);
    p[0] = (int)&D_00105610;
    *(char *)(p + 0x674 / 4) = 0;
    ((void(*)(void *,void *))func_0007610C)(p + 0x678 / 4, &t);
}

Class_00105610::~Class_00105610() {
    func_0005AB94((u8 *) this + 0x678);
}

#if FW_VERSION == 100
extern "C" {
void func_00068CE0(void *);
void func_0008A568(vec4 *, const vec4 *);
}

static inline vec4 mkv_7527c(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

struct Item_7527C {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void SetColor_ontimer(const vec4 &);
    virtual void v54();
    virtual void SetSize_ontimer(const vec4 &);
    virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90();
    virtual void GetStyle(s32, vec4 *);
    virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0();
    virtual s32 SetAnim(s32, float, float, s32, const vec4 &);
    u8 pad04[0x0C];
    u32 flags10;
    inline void SetPos(const vec4 &v) {
        ((paf::PhWidget *)this)->SetPos_ontimer(v, 0);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000001);
    }
    inline void SetPos(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000001, dur, delay, mode, v);
    }
    inline void SetColor(const vec4 &v) {
        SetColor_ontimer(v);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000002);
    }
    inline void SetColor(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000002, dur, delay, mode, v);
    }
    inline void SetSize(const vec4 &v) {
        SetSize_ontimer(v);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000004);
    }
    inline void SetSize(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000004, dur, delay, mode, v);
    }
};

struct Spin_7527C {
    u8 pad0[0x320];
    float f320;
    u8 pad324[0x0F];
    u8 f333;
    u8 pad334[0x04];
    s32 f338;
    u8 pad33C[0x08];
    s32 f344;
    s32 f348;
    s8 f34C;
    u8 pad34D[0x0B];
    float f358;
    u8 pad35C[0x314];
    Item_7527C *f670;
    u8 f674;
    u8 pad675[3];
    struct { Item_7527C **p; inline Item_7527C *&operator[](s32 i) { return *(p + i); } } items678;
};

extern "C" void func_0007527C(Spin_7527C *self) {
    if (self->f348 != self->f344) {
        s32 prev = (self->f348 == -1) ? self->f338 : self->f348;
        s32 cur = self->f344;
        if (self->f333 != 0) {
            self->items678[prev]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, 1.0f));
            self->items678[prev]->SetPos(mkv_7527c(0.0f, (float)self->f34C * 10.0f, 0.0f, 1.0f), self->f358);
            self->items678[cur]->SetPos(mkv_7527c(0.0f, (float)self->f34C * -10.0f, 0.0f, 1.0f));
            self->items678[cur]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, 1.0f), self->f358);
            self->items678[prev]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 0.0f), self->f358);
            self->items678[cur]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 0.0f));
            self->items678[cur]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 1.0f), self->f358);
        } else {
            self->items678[cur]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, 1.0f));
            self->items678[prev]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 0.0f));
            self->items678[cur]->SetColor(mkv_7527c(1.0f, 1.0f, 1.0f, 1.0f));
        }
        self->f674 = 1;
    }
    func_00068CE0(self);
    if (self->f320 == 0.0f && self->f674 != 0) {
        Item_7527C *w = self->items678[self->f344];
        if (((w->flags10 >> 12) & 1) == 0) {
            vec4 sz;
            w->GetStyle(0x12, &sz);
            if (sz.x != 0.0f || sz.y != 0.0f) {
                vec4 pad = mkv_7527c(34.0f, 0.0f, 0.0f, 1.0f);
                func_0008A568(&sz, &pad);
            }
            if (self->f333 != 0) {
                self->f670->SetSize(sz, self->f358);
            } else {
                self->f670->SetSize(sz);
            }
            self->f674 = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007527C);
#endif

extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2);

extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2) {
    func_00068F38((u8 *) arg0, arg1, arg2);
    if (arg1 == 0xE) {
        s32 temp_s0 = arg2 & ~0xF0;
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 8, 0xE, temp_s0);
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, temp_s0 | 0x30);
    }
    return 0;
}

#if FW_VERSION == 100
struct Vec_75778 {
    void **data;
    u32 count;
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_75778 {
    u8 pad[0x678];
    Vec_75778 vec;
};
extern "C" s32 func_00069010(void *, u32, s32, bool);
extern "C" s32 func_00069124(void *, u32, s32, s32);
extern "C" s32 func_00069238(void *, u32, s32, float);
extern "C" s32 func_00069340(void *, u32, s32, const vec4 &);
extern "C" s32 func_00069454(void *, void *, u32, s32);
extern "C" s32 func_000695A0(void *, void *, u32, s32);

extern "C" s32 func_00075778(Obj_75778 *self, u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069010(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, bool))(*(void ***)self->vec[idx])[0x68 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, bool))(*(void ***)self->vec[i])[0x68 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_00069010(self, key, prop, val);
}

extern "C" s32 func_00075880(Obj_75778 *self, u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069124(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[idx])[0x6C / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_00069124(self, key, prop, val);
}

extern "C" s32 func_00075988(Obj_75778 *self, u32 key, s32 prop, float val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069238(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, float))(*(void ***)self->vec[idx])[0x70 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, float))(*(void ***)self->vec[i])[0x70 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_00069238(self, key, prop, val);
}

extern "C" s32 func_00075A8C(Obj_75778 *self, u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069340(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[idx])[0x74 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_00069340(self, key, prop, val);
}

extern "C" s32 func_00075B94(Obj_75778 *self, paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_00069454(self, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[idx])[0xA8 / 4])(self->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < self->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[i])[0xA8 / 4])(self->vec[i], tex, 0);
        return r;
    }
    return func_00069454(self, &tex, key, a3);
}

extern "C" s32 func_00075C8C(Obj_75778 *self, paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_000695A0(self, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[idx])[0xB0 / 4])(self->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < self->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[i])[0xB0 / 4])(self->vec[i], tex, 0);
        return r;
    }
    return func_000695A0(self, &tex, key, a3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075778);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075880);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075988);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075A8C);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075B94);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075C8C);
#endif

#if FW_VERSION == 100
struct Vec_75D84 {
    void **data;
    u32 count;
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_75D84 {
    u8 pad00[0x210];
    vec4 v210;
    u8 pad220[0x112];
    u8 b332;
    u8 pad333[0x345];
    Vec_75D84 vec;
};
extern "C" void func_00075D84(Obj_75D84 *self, const vec4 &v) {
    self->v210 = clamp4(v, 0.0f, 1.0f);
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vec.size(); i++) {
            ((s32 (*)(void *, s32, const vec4 *))func_000767EC)(self->vec[i], 0, &v);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075D84);
#endif

#if FW_VERSION == 100
struct Vec_75E44 {
    void **data;
    u32 count;
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_75E44 {
    u8 pad00[0x208];
    float f208;
    u8 pad20C[4];
    vec4 v210;
    u8 pad220[0x130];
    u32 f350;
    u8 pad354[0x324];
    Vec_75E44 vec;
};
extern "C" s32 func_000698E4(void *, s32, s32, bool);
struct Vec_7611C;
extern "C" void func_0007611C(Vec_7611C *, s32);
extern "C" void func_0006998C(void *);
extern "C" void _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, void *, void *);
struct Lbl_75E44 {
    u8 raw[0x330];
    Lbl_75E44(void *p, void *a) { _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(this, p, a); }
};
extern "C" s32 func_00075E44(Obj_75E44 *self, s32 count, bool flag) {
    s32 ret = func_000698E4(self, 0, count - 1, flag);
    if (ret != 0) return ret;
    func_0007611C((Vec_7611C *)&self->vec, count);
    for (s32 i = 0; i < count; i++) {
        self->vec[i] = new Lbl_75E44(self, 0);
        ((s32 (*)(void *, s32, u32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], 0xE, (self->f350 & ~0xF0) | 0x30);
        ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], 0xF, 0x70);
        ((s32 (*)(void *, s32, float))(*(void ***)self->vec[i])[0x70 / 4])(self->vec[i], 0x1B, 7.605f);
        {
            vec4 one;
            one.x = 1.0f; one.y = 1.0f; one.z = 1.0f; one.w = 1.0f;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], 0x25, one);
        }
        {
            vec4 one;
            one.x = 1.0f; one.y = 1.0f; one.z = 1.0f; one.w = 1.0f;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], 0x26, one);
        }
        ((s32 (*)(void *, s32, const vec4 *))func_000767EC)(self->vec[i], 0, &self->v210);
        {
            void *p = self->vec[i];
            vec4 sc;
            sc.x = 1.0f; sc.y = 1.0f; sc.z = 1.0f; sc.w = 0.0f;
            ((s32 (*)(void *, const vec4 &))(*(void ***)p)[0x50 / 4])(p, sc);
            ((paf::PhWidget *)p)->KillTimerCB(0x1000002);
        }
        {
            paf::PhWidget *p = (paf::PhWidget *)self->vec[i];
            float f = self->f208;
            ((void (*)(void *, s32, float))(*(void ***)p)[0x54 / 4])(p, 1, f);
            p->KillTimerCB(0x1000003);
        }
    }
    func_0006998C(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075E44);
#endif

#if FW_VERSION == 100
struct Vtbl_76094 {
    void *pad[0x74 / 4];
    void (*v74)(void *, int, const vec4 *);
};

struct Sub_76094 {
    Vtbl_76094 *vptr;
};

struct Host_76094 {
    u8 pad0[0x350];
    u32 flags;
    u8 pad354[0x670 - 0x354];
    Sub_76094 *sub;
};

extern "C" void func_00076094(Host_76094 *self) {
    float x = 0.0f;
    u32 f = self->flags;
    if (f & 1) {
        x = -17.0f;
    } else if (f & 2) {
        x = 17.0f;
    }
    vec4 v;
    v.x = x;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 1.0f;
    Sub_76094 *s = self->sub;
    s->vptr->v74(s, 0x10, &v);
}
extern const u32 D_00105604_pad[3] = {0, 0, 0};
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00076094);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_00105610);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_001056E0);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8678);

void func_0007610C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
struct Vec_7611C {
    void **data;
    s32 size;
    s32 cap;
};

extern "C" void func_0007611C(Vec_7611C *self, s32 new_size) {
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_00076214((s32) self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_00076214((s32) self, cap);
        }
        void *val;
        for (s32 i = self->size; i < new_size; i++) {
            void **p = &self->data[i];
            if (p != 0) *p = val;
        }
        self->size = new_size;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007611C);
#endif

struct V_00076214 { void **d; int n; int cap; };
extern "C" void func_00076214(int a_, int n) {
    V_00076214 *a = (V_00076214 *)a_;
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

s32 func_0005C5F4(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1234 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C620(void) {
    return D_000E1234;
}

s32 func_0005C62C(void) {
    return D_000E1234;
}

#if FW_VERSION == 100
extern "C" {
extern char D_00106B70[];
void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);
}
struct SRender_5C638 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    inline SRender_5C638() {
        vt = &D_000D1930;
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
    }
};
struct App_5C638 {
    void *vt;
    void *owner;
    SRender_5C638 sr;
    u8 sprim[0xC0];
    inline App_5C638(void *w) : owner(w) {
        vt = D_00106B70;
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(sprim, &sr);
    }
};
struct W_5C638 {
    void *vt;
    u8 pad[0x10];
    u32 f14;
};
extern "C" void func_0005C638(W_5C638 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_5C638(self));
    self->vt = &D_000D8678;
    self->f14 |= 0x100;
}

extern "C" void func_000763DC(W_5C638 *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_5C638(self));
    self->vt = &D_000D8678;
    self->f14 |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005C638);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000763DC);
#endif
#endif
