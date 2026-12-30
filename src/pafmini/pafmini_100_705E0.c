/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[151]: 1.7.1 */
/* compiler[152]: 1.7.1 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);
extern "C" s32 func_0006F998(void *, s32, s32);

#if FW_VERSION == 150
extern "C" const float D_000F2B54, D_000F2B58, D_000F2B5C, D_000F2B60;
extern "C" const float D_000F2B70, D_000F2B74, D_000F2B78, D_000F2B7C, D_000F2B80, D_000F2B84, D_000F2B88;
extern "C" const float D_000F2CB0, D_000F2CB4, D_000F2CB8, D_000F2CBC;
extern "C" const float D_000F2DD4, D_000F2DD8, D_000F2DDC, D_000F2DE0, D_000F2DE4, D_000F2DE8;
#define F_58FCC_1 D_000F2B54
#define F_721B4_124 D_000F2B58
#define F_59350_6 D_000F2B5C
#define F_59350_200 D_000F2B60
#define F_72B0C_100 D_000F2B70
#define F_72B0C_1 D_000F2B74
#define F_72D04_100 D_000F2B78
#define F_72D04_1 D_000F2B7C
#define F_72EFC_05 D_000F2B80
#define F_72EFC_1 D_000F2B84
#define F_5A2DC_01 D_000F2B88
#define F_74BF8_1 D_000F2CB0
#define F_74BF8_600 D_000F2CB4
#define F_74CF0_1 D_000F2CB8
#define F_74CF0_100 D_000F2CBC
#define F_75D84_1 D_000F2DD4
#define F_75E44_7605 D_000F2DD8
#define F_75E44_1 D_000F2DDC
#define F_76094_M D_000F2DE0
#define F_76094_P D_000F2DE4
#define F_76094_1 D_000F2DE8
#elif FW_VERSION == 151
extern "C" const float D_000F0DD4, D_000F0DD8, D_000F0DDC, D_000F0DE0;
extern "C" const float D_000F0DF0, D_000F0DF4, D_000F0DF8, D_000F0DFC, D_000F0E00, D_000F0E04, D_000F0E08;
extern "C" const float D_000F0F30, D_000F0F34, D_000F0F38, D_000F0F3C;
extern "C" const float D_000F1054, D_000F1058, D_000F105C, D_000F1060, D_000F1064, D_000F1068;
#define F_58FCC_1 D_000F0DD4
#define F_721B4_124 D_000F0DD8
#define F_59350_6 D_000F0DDC
#define F_59350_200 D_000F0DE0
#define F_72B0C_100 D_000F0DF0
#define F_72B0C_1 D_000F0DF4
#define F_72D04_100 D_000F0DF8
#define F_72D04_1 D_000F0DFC
#define F_72EFC_05 D_000F0E00
#define F_72EFC_1 D_000F0E04
#define F_5A2DC_01 D_000F0E08
#define F_74BF8_1 D_000F0F30
#define F_74BF8_600 D_000F0F34
#define F_74CF0_1 D_000F0F38
#define F_74CF0_100 D_000F0F3C
#define F_75D84_1 D_000F1054
#define F_75E44_7605 D_000F1058
#define F_75E44_1 D_000F105C
#define F_76094_M D_000F1060
#define F_76094_P D_000F1064
#define F_76094_1 D_000F1068
#elif FW_VERSION == 152
extern "C" const float D_000F2B94, D_000F2B98, D_000F2B9C, D_000F2BA0;
extern "C" const float D_000F2BB0, D_000F2BB4, D_000F2BB8, D_000F2BBC, D_000F2BC0, D_000F2BC4, D_000F2BC8;
extern "C" const float D_000F2CF0, D_000F2CF4, D_000F2CF8, D_000F2CFC;
extern "C" const float D_000F2E14, D_000F2E18, D_000F2E1C, D_000F2E20, D_000F2E24, D_000F2E28;
#define F_58FCC_1 D_000F2B94
#define F_721B4_124 D_000F2B98
#define F_59350_6 D_000F2B9C
#define F_59350_200 D_000F2BA0
#define F_72B0C_100 D_000F2BB0
#define F_72B0C_1 D_000F2BB4
#define F_72D04_100 D_000F2BB8
#define F_72D04_1 D_000F2BBC
#define F_72EFC_05 D_000F2BC0
#define F_72EFC_1 D_000F2BC4
#define F_5A2DC_01 D_000F2BC8
#define F_74BF8_1 D_000F2CF0
#define F_74BF8_600 D_000F2CF4
#define F_74CF0_1 D_000F2CF8
#define F_74CF0_100 D_000F2CFC
#define F_75D84_1 D_000F2E14
#define F_75E44_7605 D_000F2E18
#define F_75E44_1 D_000F2E1C
#define F_76094_M D_000F2E20
#define F_76094_P D_000F2E24
#define F_76094_1 D_000F2E28
#else
#define F_58FCC_1 1.0f
#define F_721B4_124 124.0f
#define F_59350_6 6.0f
#define F_59350_200 200.0f
#define F_72B0C_100 100.0f
#define F_72B0C_1 1.0f
#define F_72D04_100 100.0f
#define F_72D04_1 1.0f
#define F_72EFC_05 0.5f
#define F_72EFC_1 1.0f
#define F_5A2DC_01 0.1f
#define F_74BF8_1 1.0f
#define F_74BF8_600 600.0f
#define F_74CF0_1 1.0f
#define F_74CF0_100 100.0f
#define F_75D84_1 1.0f
#define F_75E44_7605 7.605f
#define F_75E44_1 1.0f
#define F_76094_M -17.0f
#define F_76094_P 17.0f
#define F_76094_1 1.0f
#endif

#if FW_VERSION == 100
extern const u32 k_vthdr_105260[2] = { 0, 0 };

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_00105268);
#endif

#if FW_VERSION < 201
s32 func_000705E0(struct PafMenuListObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk330 != 0) {
        var_v1 = arg0->unk35C;
    }
    return var_v1;
}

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

struct Info_705F8 { s32 Method(s32 dir); };
#endif

#if FW_VERSION == 100
s32 Info_705F8::Method(s32 dir) {
    Obj_705F8 *self = (Obj_705F8 *) ((s32)this);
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
#endif

#if FW_VERSION < 201
struct W_706E4 {
    void **vt;
    u8 pad[0x340];
    s32 unk344;
};
struct Obj_706E4 : public paf::PhWidget {
    s32 unk330;
    void *unk334;
    s32 unk338[8];
    s32 unk358;
    s32 unk35C;
    u8 pad360[0x1C + (FW_VERSION >= 150 ? 4 : 0)];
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

    s32 Method(s32 mode);
};

struct Info_706E4 { s32 Method(s32 mode); };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000705F8);
#endif

#if FW_VERSION < 200
s32 Obj_706E4::Method(s32 mode) {
    if (this->unk330 == 0) return -1;
    paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
    switch (mode) {
    case 1: {
        if (this->unk35C != 0) return -1;
        this->unk35C = 1;
        DoCallBack(0x80000, &ev);
        this->unk334 = 0;
        W_706E4 *w = this->unk3DC[this->unk338[(s32) this->unk334]];
        return ((s32 (*)(W_706E4 *, s32, s32)) w->vt[0xB8 / 4])(w, 0, 0);
    }
    case 0: {
        if (this->unk35C == 0) return -1;
        this->unk35C = 0;
        { s32 t = this->unk3DC[0]->unk344; this->unk37C = t; }
        { s32 t = this->unk3DC[1]->unk344; this->unk37E = t; }
        { s32 t = this->unk3DC[2]->unk344; this->unk37F = t; }
        { s32 t = this->unk3DC[3]->unk344; this->unk380 = t; }
        { s32 t = this->unk3DC[4]->unk344; this->unk381 = t; }
        { s32 t = this->unk3DC[5]->unk344; this->unk382 = t; }
        if (this->unk358 == 2) {
            if (this->unk380 == 12) this->unk380 = 0;
            if (this->unk3F4->unk344 == 0) this->unk380 += 12;
        }
        DoCallBack(0x80001, &ev);
        break;
    }
    case -1: {
        if (this->unk35C == 0) return -1;
        this->unk35C = 0;
        DoCallBack(0x80002, &ev);
        break;
    }
    default:
        return -1;
    }
    W_706E4 *w = this->unk3DC[this->unk338[(s32) this->unk334]];
    ((void (*)(W_706E4 *, s32)) w->vt[0xBC / 4])(w, 1);
    if (this->unk3C8 != 0) {
        return ((s32 (*)(W_706E4 *, s32, s32)) this->unk3C8->vt[0xB8 / 4])(this->unk3C8, 0, 0);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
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
    u8 pad360[0x7C + (FW_VERSION >= 150 ? 4 : 0)];
    Spin_708DC *unk3DC;
    Spin_708DC *unk3E0;
    paf::PhSpin *unk3E4;
    paf::PhSpin *unk3E8;
};

struct Info_708DC { s32 Method(s32 arg1); };
#endif

#if FW_VERSION < 200
s32 Info_708DC::Method(s32 arg1) {
    Obj_708DC *self = (Obj_708DC *) ((s32)this);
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
#endif

#if FW_VERSION < 201
void func_000709CC(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 1);
}

void func_000709EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20005, (paf::PhEvent*) (arg1));
}

void func_00070A18(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x20006, (paf::PhEvent*) (arg1));
}

void func_00070A44(struct PafMenuListVt **arg0, s32 arg1, struct PafMenuListVt **arg2) {
    if (func_000705E0((struct PafMenuListObj *) arg2) != 0) {

    } else {
        (*arg0)->vBC(arg0, 1);
        (*arg2)->vB8(arg2, 0, 0);
    }
}

void func_00070AB4(s32 arg0, s32 arg1, s32 arg2) {
    func_000705F8(arg2, 0);
}

extern "C" void func_00070AD4(s32 a, s32 b, Info_705F8 *c);

extern "C" void func_00070AD4(s32 a, s32 b, Info_705F8 *c) { c->Method(1); }

void func_00070AF4(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, -1);
}

void func_00070B14(s32 arg0, s32 arg1, s32 arg2) {
    func_000706E4(arg2, 0);
}

extern "C" void func_00070B34(s32 arg0, paf::PhEvent *arg1, s32 arg2) {
    func_000708DC(arg2, arg1->unkC);
}

extern "C" void func_00070B54(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

extern "C" void func_00070B54(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *e = new (buf) paf::PhEvent(0x200, 0x100000, 0, 0, 0, 0, 0);
    ((paf::PhHandler *) (arg3))->paf::PhHandler::DoCallBack(0x80003, e);
}

void func_00070BAC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80004, (paf::PhEvent*) (arg1));
}

extern "C" void func_00070BD8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80005, (paf::PhEvent*) (arg1));
}

extern "C" void func_00070C04(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhHandler *) (arg2))->paf::PhHandler::DoCallBack(0x80006, (paf::PhEvent*) (arg1));
}

s32 func_00070C30(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF10 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_00070C5C(void) {
    return D_0010EF10;
}

const char *paf::PhInfoList::WidgetType() {
    return (const char *) D_0010EF10;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83A0);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83AC);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83B0);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83B8);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D83C4);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
Class_000D8450::Class_000D8450(paf::PhWidget *parent, paf::PhAppear *appear) : paf::PhWidget(parent, appear) {
    this->f330 = 0;
    this->f331 = 0;
    this->f332 = 0;
    this->f334 = 20.0f;
    this->f338 = 0;
    this->f33C = 0;
    this->f340 = 0;
    this->f344 = 0;
    this->f348 = 0;
    this->f34C = 0;
    this->f350 = 0;
    this->f354 = 0;
    void *w = operator new(0x330);
    new (w) paf::PhWidget(this, (paf::PhAppear *)0);
    this->f358 = w;
    this->f35C = 0;
    Alloc_70D2C_1 a1;
    ((void (*)(void *, void *)) func_0005A974)(this->f360, &a1);
    Alloc_70D2C_2 a2;
    ((void (*)(void *, void *)) func_00073494)(this->f370, &a2);
    this->flags |= 0x590;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000579BC);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00070D2C);
#endif

#if FW_VERSION < 201
Class_000D8450::~Class_000D8450() {
    func_0005A984((PafVec *) ((u8 *) this + 0x370));
    func_00073454((s32) ((u8 *) (u8 *) this + 0x360));
}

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
    s32 OnEv(Ev_57C30 *ev);
};
#endif

#if FW_VERSION == 100
#define F57C30_12 12.0f
#elif FW_VERSION == 150
extern "C" { extern const float D_000F2B44; }
#define F57C30_12 D_000F2B44
#elif FW_VERSION == 151
extern "C" { extern const float D_000F0DC4; }
#define F57C30_12 D_000F0DC4
#elif FW_VERSION == 152
extern "C" { extern const float D_000F2B84; }
#define F57C30_12 D_000F2B84
#endif

#if FW_VERSION < 200
s32 Obj_57C30::OnEv(Ev_57C30 *ev) {
    this->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent *)ev);
    if (ev->type4 == 0x11) {
        u32 key = ev->key8;
        switch (key & 0xFF) {
        case 1:
            if (this->f340 > 0.0f) func_00059350(this, this->f340 - F57C30_12);
            break;
        case 2:
            if (this->f340 < this->f338 - this->f324) func_00059350(this, this->f340 + F57C30_12);
            break;
        case 0x1B:
            if (((key >> 8) & 0x80) == 0) this->DoCallBack(0x80001, (paf::PhEvent *)ev);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00057D80(char *t, s32 ***c);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00057C30);
#endif

#if FW_VERSION < 201
extern "C" void func_00057D80(char *t, s32 ***c) {
    s32 ty = (s32)paf::PhScroll::WidgetType();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x35C) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

struct W_7101C : public paf::PhWidget {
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
    void Update();
};

struct ScrollHost_5A55C;
struct S_0005AA38;
struct V_AA8C;
struct E_AA8C;
extern "C" s32 func_00059600(Obj_7101C *);
extern "C" void func_0005AA38(S_0005AA38 *);
extern "C" float func_0007682C(struct PafWidgetLayout *);
extern "C" void func_0005AA8C(V_AA8C *, E_AA8C *);
extern "C" void func_0005A2DC(void *);
extern "C" void func_0005A55C(void *);
#endif

#if FW_VERSION == 100
#define F7101C_1 1.0f
#define F7101C_128 128.0f
#define F7101C_72 72.0f
#elif FW_VERSION == 150
extern "C" { extern const float D_000F2B48, D_000F2B4C, D_000F2B50; }
#define F7101C_1 D_000F2B48
#define F7101C_128 D_000F2B4C
#define F7101C_72 D_000F2B50
#elif FW_VERSION == 151
extern "C" { extern const float D_000F0DC8, D_000F0DCC, D_000F0DD0; }
#define F7101C_1 D_000F0DC8
#define F7101C_128 D_000F0DCC
#define F7101C_72 D_000F0DD0
#elif FW_VERSION == 152
extern "C" { extern const float D_000F2B88, D_000F2B8C, D_000F2B90; }
#define F7101C_1 D_000F2B88
#define F7101C_128 D_000F2B8C
#define F7101C_72 D_000F2B90
#endif

#if FW_VERSION == 100
void Obj_7101C::Update() {
    if (this->b331 != 0 && func_00059600(this) != 0) {
        func_0005AA38((S_0005AA38 *)&this->items);
        for (u32 i = 0; i < this->arr370.size(); i++) {
            float y = (this->items.size() != 0) ? (this->items.back().y + this->f334) : 0.0f;
            u32 max_lines = 1;
            float max_h = 0.0f;
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                W_7101C *w = this->arr370[i][j];
                ((paf::PhWidget *)w)->SetPos_ontimer(vec4(0.0f, -y, 0.0f, F7101C_1), 0);
                w->KillTimerCB(0x01000001);
                u32 lines = func_000767DC((struct PafWidgetLayout *)this->arr370[i][j]);
                if (max_lines < lines) {
                    max_lines = lines;
                }
                this->arr370[i][j]->vfunc70(0x14, F7101C_1);
                float val;
                this->arr370[i][j]->vfunc90(0x20, val);
                float h = func_0007682C((struct PafWidgetLayout *)this->arr370[i][j]) + val * F7101C_128 / F7101C_72;
                if (max_h < h) {
                    max_h = h;
                }
            }
            for (u32 k = 0; k < max_lines; k++) {
                Item_7101C it;
                it.f0 = i;
                it.f4 = k;
                it.y = y + max_h * (float)k;
                func_0005AA8C((V_AA8C *)&this->items, (E_AA8C *)&it);
            }
        }
        this->b331 = 0;
        this->f338 = this->items.back().y;
        this->last = this->items.size() - 1;
        this->b332 = 0;
        this->first = 0;
        func_0005A2DC(this);
        func_0005A55C(this);
        paf::PhEvent ev(0x105, 0x100000, 0, 0, 0, 0, 0);
        this->DoCallBack(0x2000C, &ev);
    }
    this->paf::PhWidget::UpdateState();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007101C);
#endif

#if FW_VERSION < 201
s32 func_0007136C(struct PafClockLayout *arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if (arg1 != 0xE) {
        var_v0 = ((M2C_UNK) arg0->PhWidget::SetStyle((int) (arg1), (int) (arg2)));
    } else {
        arg0->unk354 = arg2;
        func_00072EFC((Layout_72EFC *) arg0);
        var_v0 = 0;
    }
    return var_v0;
}

struct Obj58228 : public paf::PhWidget {
    u8 pad[0x331 - sizeof(paf::PhWidget)];
    bool flag331;
    u8 pad332[2];
    float val334;
    s32 SetFloat(s32 id, float val);
};

s32 Obj58228::SetFloat(s32 id, float val) {
    if (id == 0x30) {
        if (val > 0.0f) {
            this->val334 = val;
            this->flag331 = true;
        }
        return 0;
    }
    return this->paf::PhWidget::SetStyle(id, val);
}

/* PhList overrides of the widget style setters: apply to one item, one item
   per group (ids 100..199) or every item (id 1) of the group array at +0x370 */
struct PhListGrpWrap_58354 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

struct InfoList_370 : public paf::PhWidget {
    u8 pad330[0x40];
    PafArray<PhListGroup> groups;
};
#define PHL_GR (this->groups)
#define PHL_GW (*(PhListGrpWrap_58354 *) &this->groups)

struct Info_58354 : public InfoList_370 { s32 Method(s32 id, s32 val, bool b); };

s32 Info_58354::Method(s32 id, s32 val, bool b) {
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
    return paf::PhWidget::SetStyle(id, val, b);
}

struct Info_5854C : public InfoList_370 { s32 Method(s32 id, s32 val, s32 b); };

s32 Info_5854C::Method(s32 id, s32 val, s32 b) {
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
    return paf::PhWidget::SetStyle(id, val, (int)(b));
}

struct Info_58744 : public InfoList_370 { s32 Method(s32 id, s32 val, float b); };

s32 Info_58744::Method(s32 id, s32 val, float b) {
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
    return paf::PhWidget::SetStyle(id, val, (float)(b));
}

struct Info_58938 : public InfoList_370 { s32 Method(s32 id, s32 val, void *b); };

s32 Info_58938::Method(s32 id, s32 val, void *b) {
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
    return paf::PhWidget::SetStyle(id, val, *(const vec4 *)(b));
}

struct Info_58B30 : public InfoList_370 { s32 Method(s32 *val, s32 id); };

s32 Info_58B30::Method(s32 *val, s32 id) {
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
    return paf::PhWidget::SetTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)(val), id);
}

#undef PHL_GR
#undef PHL_GW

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
    s32 SetData(void *arg1, u32 arg2);
};

s32 Obj_58D14::SetData(void *arg1, u32 arg2) {
    s32 lo = arg2 & 0xFFFF;
    s32 hi = arg2 >> 16;
    s32 ret = 0;
    if (lo >= 200) {
        s32 col = lo - 200;
        if (hi < (s32)this->arr370.size() && col < (s32)this->arr370[hi].size()) {
            bool flag;
            this->arr370[hi][col]->v88(0x21, &flag);
            if (flag) {
                this->b331 = 1;
            }
            return this->arr370[hi][col]->vB0(arg1, 0);
        }
    } else if (lo >= 100) {
        s32 col = lo - 100;
        if (hi < (s32)this->arr370.size() && col < (s32)this->arr370[hi].size()) {
            for (u32 i = 0; i < this->arr370.size(); i++) {
                bool flag;
                this->arr370[i][col]->v88(0x21, &flag);
                if (flag) {
                    this->b331 = 1;
                }
                ret |= this->arr370[i][col]->vB0(arg1, 0);
            }
            return ret;
        }
    }
    if (lo == 1) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                bool flag;
                this->arr370[i][j]->v88(0x21, &flag);
                if (flag) {
                    this->b331 = 1;
                }
                ret |= this->arr370[i][j]->vB0(arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, void *, u32))scePaf_DB230BE1)(this, arg1, arg2);
}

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
    void SetCol(const vec4 &c);
};

extern vec4 clamp4(const vec4 &, float, float);
#endif

#if FW_VERSION < 200
void Obj_58FCC::SetCol(const vec4 &c) {
    this->color = clamp4(c, 0.0f, F_58FCC_1);
    if (this->b330 != 0) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                this->arr370[i][j]->v50(c);
            }
        }
    }
}
#endif

#if FW_VERSION < 201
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

struct Layout_72EFC {
    u8 pad0[0x1D8];
    ChildVec_721B4 children;
    u8 pad1E0[0x324 - 0x1E0];
    float f324;
    u8 pad328[8];
    u8 b330;
    u8 pad331[0x33C - 0x331];
    float f33C;
    float f340;
    u8 pad344[0x354 - 0x344];
    u32 flags;
    paf::PhWidget *w358;
    Child_721B4 *scroll;
    s32 SetRows(s32 count, float h);
};

extern "C" void func_0005A55C(void *);
#endif

#if FW_VERSION < 200
s32 Layout_72EFC::SetRows(s32 count, float h) {
    if (this->b330 != 0) {
        return -1;
    }
    if (count < 0 || h < 0.0f) {
        return -1;
    }
    this->b330 = 1;
    this->f33C = h;
    this->f340 = h;
    if (this->f324 == 0.0f) {
        this->f324 = F_721B4_124;
    }
    for (ChildIt_721B4 it = this->children.begin(); it < this->children.end(); it++) {
        if ((*it)->IsType(paf::PhScroll::WidgetType())) {
            this->scroll = *it;
            break;
        }
    }
    func_0005976C(this, count);
    func_00072EFC(this);
    func_0005A55C(this);
    return 0;
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00058FCC);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000721B4);
#endif

#if FW_VERSION < 201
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

struct Obj_7236C : public paf::PhHandler {
    u8 pad18[0x324 - sizeof(paf::PhHandler)];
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
    s32 SetVal(float val);
};

s32 Obj_7236C::SetVal(float val) {
    if (!this->enabled) return -1;
    if (val < 0.0f) {
        val = 0.0f;
    } else {
        float lim = this->maxVal - this->page;
        if (lim < val) val = lim;
    }
    KillTimerCB(0x1000009);
    this->unk332 = 0;
    this->cur = val;
    this->target = val;
    ((void (*)(void *))func_00072EFC)(this);
    func_0005A2DC(this);
    if (this->unk35C != 0) {
        ((void (*)(void *, float))func_0007F134)(this->unk35C, val);
    }
    return 0;
}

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
struct Info_5A5EC { static void Method(char *self, char *p); };
struct Info_59350 : Obj_59350 { s32 Method(float y); };
#endif

#if FW_VERSION < 200
s32 Info_59350::Method(float y) {
    if (this->flag330 == 0) return -1;
    if (y < F_59350_6) {
        y = 0.0f;
    } else if (this->f338 - this->f324 - F_59350_6 < y) {
        y = this->f338 - this->f324;
    }
    this->f348 = y;
    this->f340 = y;
    this->flag332 = 1;
    this->f344 = this->f33C;
    float dur = F_59350_200;
    scePaf_DDA68BE8(this, 0x1000009, dur, 0.0f, 0, (void *)Info_5A5EC::Method, 0);
    if (this->bar35C != 0) {
        func_000679A4(this->bar35C, y, dur, 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 150
struct PhInfoList_Pool : paf::PhWidget {
    u8 f330;
    u8 pad331[0x3F];
    PafArr_58FCC<PafArr_58FCC<paf::PhLabelText *> > arr370;
    void SetPrivateSurfacePool(paf::SurfacePool *pool);
};

void PhInfoList_Pool::SetPrivateSurfacePool(paf::SurfacePool *pool) {
    if (this->f330 != 0) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                this->arr370[i][j]->SetPrivateSurfacePool(pool);
            }
        }
    }
}
#elif FW_VERSION >= 151 && FW_VERSION < 201
struct PhInfoList_Pool : paf::PhWidget {
    u8 f330;
    u8 pad331[0x3F];
    PafArr_58FCC<PafArr_58FCC<paf::PhLabelText *> > arr370;
    void SetPrivateSurfacePool(paf::SurfacePool *pool);
};

void PhInfoList_Pool::SetPrivateSurfacePool(paf::SurfacePool *pool) {
    if (this->f330 != 0) {
        for (u32 i = 0; i < this->arr370.size(); i++) {
            for (u32 j = 0; j < this->arr370[i].size(); j++) {
                this->arr370[i][j]->SetPrivateSurfacePool(pool);
            }
        }
    }
}
#endif

#if FW_VERSION < 201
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
    s32 Update();
};

extern const u16 D_000D83AC[];
#endif

#if FW_VERSION == 100
s32 Obj_59600::Update() {
    for (u32 i = 0; i < this->arr370.size(); i++) {
        for (u32 j = 0; j < this->arr370[i].size(); j++) {
            WStr_59600 ws;
            this->arr370[i][j]->vB4(ws, 0);
            if (ws != D_000D83AC && ((this->arr370[i][j]->flags10 >> 12) & 1)) {
                return 0;
            }
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
struct V_ABD4;
struct E_ABD4;
struct V4_5A8;
extern "C" {
void func_0005AB20(s32 **, s32, s32 *);
void func_0005AB94(void *);
void func_0005ABD4(V_ABD4 *, E_ABD4 *);
}

struct PhLabelText_5976C : public paf::PhWidget {
    void SetColor(const vec4 &c) { vfunc50(c); KillTimerCB(0x01000002); }
    void SetAlpha(s32 a, float f) { vfunc54(f, (bool)a); KillTimerCB(0x01000003); }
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
extern bool D_000D83C0[];
extern s32 D_000D83C4[];

struct Info_5976C : Obj_5976C { void Method(s32 count); };
#endif

#if FW_VERSION == 100
void Info_5976C::Method(s32 count) {
    for (s32 i = 0; i < count; i++) {
        PhLabelText_5976C *zero = 0;
        RowVec_5976C row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_5976C *)new paf::PhLabelText(this->w358, 0);
            row[j]->vfunc70(0x1B, 7.02f);
            row[j]->vfunc70(0x20, 1.17f);
            row[j]->vfunc74(0x25, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x26, vec4(1.0f, 1.0f, 1.0f, 1.0f));
            row[j]->vfunc74(0x10, ((vec4 *)D_0010FA90)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)D_0010FAB0)[j]);
            row[j]->vfunc6C(0xE, D_000D83B0[j]);
            row[j]->vfunc6C(0xF, D_000D83B8[j]);
            row[j]->vfunc68(0x21, D_000D83C0[j]);
            row[j]->vfunc6C(0x24, D_000D83C4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_0005ABD4((V_ABD4 *)this->arr370, (E_ABD4 *)&row);
    }
}
#endif

#if FW_VERSION < 201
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
struct Rows_59AB4 : Unk_func_0005ACE4_0 {
    s32 padC;
    u32 size() const { return unk4; }
    Row_59AB4 &back() { return ((Row_59AB4 *)unk0)[size() - 1]; }
    void pop_back() { func_0005ACE4(this); }
};
struct Item_59AB4 { u32 idx; s32 b, c; };
struct Items_59AB4 : Unk_func_0005AD50_0 {
    s32 padC;
    u32 size() const { return unk4; }
    Item_59AB4 &back() { return ((Item_59AB4 *)unk0)[size() - 1]; }
    void pop_back() { func_0005AD50(this); }
};
struct Obj_59AB4 {
    u8 pad0[0x358];
    void *w358;
    u32 pad35C;
    Items_59AB4 items;
    Rows_59AB4 rows;
};
struct Info_59AB4 : Obj_59AB4 { void Method(int count); };
#endif

#if FW_VERSION == 100
void Info_59AB4::Method(int count) {
    for (s32 i = 0; i < count; i++) {
        Row_59AB4 row = this->rows.back();
        for (s32 j = 0; j < 2; j++) {
            row[j]->DestroyWidget();
        }
        this->rows.pop_back();
    }
    func_00069C78((s32)this);
    while (this->items.size() != 0) {
        Item_59AB4 item = this->items.back();
        if (item.idx < this->rows.size()) break;
        this->items.pop_back();
    }
}
#endif

#if FW_VERSION < 201
struct Item_72B0C {
    s32 row;
    u32 id;
    float y;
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
    u8 pad0[0x324];
    float f324;
    u8 pad328[0x332 - 0x328];
    u8 b332;
    u8 pad333[0x33C - 0x333];
    float f33C;
    u8 pad340[0x34C - 0x340];
    s32 first;
    s32 last;
    u8 pad354[0x360 - 0x354];
    Vec_72B0C<Item_72B0C> items;
    Vec_72B0C<Vec_72B0C<paf::PhHandler *> > vecs;
    void ShowItem(s32 idx);
    void HideItem(s32 idx);
    void UpdateVisible();
};

extern "C" void func_00073310(void *, float *, void *, s32 *);
extern "C" void func_0007334C(void *, float *, void *, s32 *);
#endif

#if FW_VERSION == 150
s32 Obj_59600::Update() {
    for (u32 i = 0; i < this->arr370.size(); i++) {
        for (u32 j = 0; j < this->arr370[i].size(); j++) {
            WStr_59600 ws;
            this->arr370[i][j]->vB4(ws, 0);
            if (ws != D_000D83AC && ((this->arr370[i][j]->flags10 >> 12) & 1)) {
                return 0;
            }
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00059600);
#endif

#if FW_VERSION == 150
extern "C" {
extern const float D_000F2B64, D_000F2B68, D_000F2B6C;
extern V4_5A8 D_000FD2A0[2], D_000FD2C0[2];
}
#define F5976C_702 D_000F2B64
#define F5976C_117 D_000F2B68
#define F5976C_10 D_000F2B6C
#define V5976C_P0 D_000FD2A0
#define V5976C_P1 D_000FD2C0
#elif FW_VERSION == 151
extern "C" {
extern const float D_000F0DE4, D_000F0DE8, D_000F0DEC;
extern V4_5A8 D_000FB520[2], D_000FB540[2];
}
#define F5976C_702 D_000F0DE4
#define F5976C_117 D_000F0DE8
#define F5976C_10 D_000F0DEC
#define V5976C_P0 D_000FB520
#define V5976C_P1 D_000FB540
#elif FW_VERSION == 152
extern "C" {
extern const float D_000F2BA4, D_000F2BA8, D_000F2BAC;
extern V4_5A8 D_000FD2E0[2], D_000FD300[2];
}
#define F5976C_702 D_000F2BA4
#define F5976C_117 D_000F2BA8
#define F5976C_10 D_000F2BAC
#define V5976C_P0 D_000FD2E0
#define V5976C_P1 D_000FD300
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Info_5976C::Method(s32 count) {
    for (s32 i = 0; i < count; i++) {
        PhLabelText_5976C *zero = 0;
        RowVec_5976C row(2, zero);
        for (s32 j = 0; j < 2; j++) {
            row[j] = (PhLabelText_5976C *)new paf::PhLabelText(this->w358, 0);
            row[j]->vfunc70(0x1B, F5976C_702);
            row[j]->vfunc70(0x20, F5976C_117);
            row[j]->vfunc74(0x25, vec4(F5976C_10, F5976C_10, F5976C_10, F5976C_10));
            row[j]->vfunc74(0x26, vec4(F5976C_10, F5976C_10, F5976C_10, F5976C_10));
            row[j]->vfunc74(0x10, ((vec4 *)V5976C_P0)[j]);
            row[j]->vfunc74(0x12, ((vec4 *)V5976C_P1)[j]);
            row[j]->vfunc6C(0xE, D_000D83B0[j]);
            row[j]->vfunc6C(0xF, D_000D83B8[j]);
            row[j]->vfunc68(0x21, D_000D83C0[j]);
            row[j]->vfunc6C(0x24, D_000D83C4[j]);
            row[j]->vfunc70(0x14, 0.0f);
            row[j]->SetColor(this->color210);
            row[j]->SetAlpha(1, this->f208);
        }
        func_0005ABD4((V_ABD4 *)this->arr370, (E_ABD4 *)&row);
    }
}

void Info_59AB4::Method(int count) {
    for (s32 i = 0; i < count; i++) {
        Row_59AB4 row = this->rows.back();
        for (s32 j = 0; j < 2; j++) {
            row[j]->DestroyWidget();
        }
        this->rows.pop_back();
    }
    func_00069C78((s32)this->w358);
    while (this->items.size() != 0) {
        Item_59AB4 item = this->items.back();
        if (item.idx < this->rows.size()) break;
        this->items.pop_back();
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005976C);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00059AB4);
#endif

#if FW_VERSION < 200
void Obj_72B0C::ShowItem(s32 idx) {
    u32 row = this->items[idx].row;
    u32 id = this->items[idx].id;
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC((struct PafWidgetLayout *)this->vecs[row][i])) {
                scePaf_DDA68BE8(this->vecs[row][i], id + 0x1000009, F_72B0C_100, 0.0f, 0, (void *)func_00073310, &this->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC((struct PafWidgetLayout *)this->vecs[row][i])) {
                this->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 one(F_72B0C_1, F_72B0C_1, F_72B0C_1, F_72B0C_1);
                ((void (*)(void *, s32, s32))func_000767EC)(this->vecs[row][i], id, (s32)&one);
            }
        }
    }
}

void Obj_72B0C::HideItem(s32 idx) {
    u32 row = this->items[idx].row;
    u32 id = this->items[idx].id;
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC((struct PafWidgetLayout *)this->vecs[row][i])) {
                scePaf_DDA68BE8(this->vecs[row][i], id + 0x1000009, F_72D04_100, 0.0f, 0, (void *)func_0007334C, &this->items[idx]);
            }
        }
    } else {
        for (u32 i = 0; i < this->vecs[row].size(); i++) {
            if (id < (u32)func_000767DC((struct PafWidgetLayout *)this->vecs[row][i])) {
                this->vecs[row][i]->KillTimerCB(id + 0x1000009);
                vec4 color(F_72D04_1, F_72D04_1, F_72D04_1, 0.0f);
                ((void (*)(void *, s32, s32))func_000767EC)(this->vecs[row][i], id, (s32)&color);
            }
        }
    }
}

extern "C" void func_00072EFC(Layout_72EFC *layout) {
#if FW_VERSION == 100
    u32 flags = layout->flags;
    float y;
    if (flags & 0x20) {
        y = layout->f33C + layout->f324;
    } else if (flags & 0x10) {
        y = layout->f33C;
    } else {
        y = layout->f33C + layout->f324 * F_72EFC_05;
    }
    paf::PhWidget *w = layout->w358;
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = F_72EFC_1;
    w->SetPos_ontimer(pos, 0);
    w->KillTimerCB(0x1000001);
#else
    u32 a = layout->flags & 0xF0;
    float y = layout->f33C;
    if (a != 0) {
        if (a == 0x20) {
            y += layout->f324;
        }
    } else {
        y += layout->f324 * F_72EFC_05;
    }
    vec4 pos;
    pos.x = 0.0f;
    pos.y = y;
    pos.z = 0.0f;
    pos.w = F_72EFC_1;
    layout->w358->SetPos_ontimer(pos, 0);
#endif
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 200
void Obj_72B0C::UpdateVisible() {
    float lo = this->f33C - F_5A2DC_01;
    float hi = this->f33C + this->f324 + F_5A2DC_01;
    if (lo < this->items[this->first].y) {
        for (s32 i = this->first - 1; i >= 0; i--) {
            if (!(lo < this->items[i].y)) {
                this->first = i + 1;
                break;
            }
            this->ShowItem(i);
            if (i == 0) {
                this->first = 0;
            }
        }
    } else if (this->items[this->first].y <= lo) {
        for (s32 i = this->first; i < (s32)this->items.size(); i++) {
            if (!(this->items[i].y <= lo)) {
                this->first = i;
                break;
            }
            this->HideItem(i);
            if (i == (s32)this->items.size() - 1) {
                this->first = i;
            }
        }
    }
    if (hi <= this->items[this->last].y) {
        for (s32 i = this->last; i >= 0; i--) {
            if (!(hi <= this->items[i].y)) {
                this->last = i;
                break;
            }
            this->HideItem(i);
            if (i == 0) {
                this->last = 0;
            }
        }
    } else if (this->items[this->last].y < hi) {
        for (s32 i = this->last + 1; i < (s32)this->items.size(); i++) {
            if (!(this->items[i].y < hi)) {
                this->last = i - 1;
                break;
            }
            this->ShowItem(i);
            if (i == (s32)this->items.size() - 1) {
                this->last = i;
            }
        }
    }
}
#endif

#if FW_VERSION < 201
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
    void Update();
};
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00059350);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", _ZN3paf10PhInfoList21SetPrivateSurfacePoolEPNS_11SurfacePoolE);
#endif

#if FW_VERSION == 150
vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);
extern "C" s32 func_0006F998(void *, s32, s32);

extern "C" void func_00070AD4(s32 a, s32 b, Info_705F8 *c);

extern "C" void func_00070B54(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

extern "C" void func_00057D80(char *t, s32 ***c);

extern int D_00105610;
extern "C" void func_00075140(int *p);

extern int D_00105610;
extern "C" void func_00075180(int *p);

extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00072B0C);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00072D04);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00072EFC);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005A2DC);
#endif

#if FW_VERSION < 201
void ScrollHost_5A55C::Update() {
    if (this->scroll == 0) {
        return;
    }
    if (this->f324 < this->f338) {
        func_0007EFAC(this->scroll, this->f338);
        func_0007F070(this->scroll, this->f324);
        func_0007F134((u8 *)this->scroll, this->f340);
        paf::PhWidget *sc = this->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 1;
        *(u8 *)((char *)sc + 0x1FF) = 1;
        sc->UpdateCameras();
    } else {
        paf::PhWidget *sc = this->scroll;
        *(u8 *)((char *)sc + 0x1FE) = 0;
        *(u8 *)((char *)sc + 0x1FF) = 0;
        sc->UpdateCameras();
    }
}
#endif

#if FW_VERSION == 100
extern const u32 D_001053AC[1] = {0x3F800000};
#elif FW_VERSION == 150
extern "C" extern const u32 D_000F2B8C[1];
#elif FW_VERSION == 151
extern "C" extern const u32 D_000F0E0C[1];
#elif FW_VERSION == 152
extern "C" extern const u32 D_000F2BCC[1];
#endif

#if FW_VERSION < 200
void Info_5A5EC::Method(char *self, char *p) {
    float t = *(float *)(p + 0x10);
    float r;
#if FW_VERSION == 100
    if (t < (*(const float*)D_001053AC)) {
#elif FW_VERSION == 150
    if (t < (*(const float*)D_000F2B8C)) {
#elif FW_VERSION == 151
    if (t < (*(const float*)D_000F0E0C)) {
#else
    if (t < (*(const float*)D_000F2BCC)) {
#endif
        float lo = *(float *)(self + 0x344);
        r = (*(float *)(self + 0x348) - lo) * t + lo;
    } else {
        r = *(float *)(self + 0x348);
    }
    *(float *)(self + 0x33C) = r;
    func_00072EFC((Layout_72EFC *)self);
    func_0005A2DC(self);
}
#endif

#if FW_VERSION == 100
extern const u32 D_001053B0[1] = {0x3F800000};
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" extern const u32 D_001053B0[1];
extern "C" extern const u32 D_001053B4[1];
#endif
struct V73310 { float x, y, z, w; };
extern "C" void func_00073310(void *a0, float *a1, void *a2, s32 *a3);
#endif

#if FW_VERSION < 200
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
#endif

#if FW_VERSION == 100
extern const u32 D_001053B4[1] = {0x3F800000};
#endif

#if FW_VERSION < 201
struct V7334C { float x, y, z, w; };
extern "C" void func_0007334C(void *a0, float *a1, void *a2, s32 *a3);
#endif

#if FW_VERSION < 200
extern "C" void func_0007334C(void *a0, float *a1, void *a2, s32 *a3) {
    float w = a1[4];
    float one = (*(const float*)D_001053B4);
    V7334C v = {one, one, one, one - w};
    ((void(*)(void *,s32,V7334C *))func_000767EC)(a0, a3[1], &v);
}
#endif

#if FW_VERSION < 201
struct V4_5A8 {
    float x, y, z, w;
    inline void set(float _x, float _y, float _z, float _w) { x = _x; y = _y; z = _z; w = _w; }
};
extern "C" {
extern V4_5A8 D_0010FA90[2];
extern V4_5A8 D_0010FAB0[2];
}
#endif

#if FW_VERSION == 100
void func_0005A8BC(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_0010FA90[0].set(-5.0f, 0.0f, 0.0f, 1.0f);
        D_0010FA90[1].set(5.0f, 0.0f, 0.0f, 1.0f);
        D_0010FAB0[0].set(0.0f, 0.0f, 0.0f, 1.0f);
        D_0010FAB0[1].set(310.0f, 0.0f, 0.0f, 1.0f);
    }
}

extern const u32 D_001053C8[2] = {0, 0};
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
vec4 operator+(vec4 const &a, vec4 const &b);
vec4 operator*(vec4 const &v, float f);
extern "C" s32 func_0006F998(void *, s32, s32);

extern "C" void func_00070AD4(s32 a, s32 b, Info_705F8 *c);

extern "C" void func_00070B54(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

extern "C" void func_00057D80(char *t, s32 ***c);

extern int D_00105610;
extern "C" void func_00075140(int *p);

extern int D_00105610;
extern "C" void func_00075180(int *p);

extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00073310);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007334C);
#endif

#if FW_VERSION == 150
extern "C" { extern const float D_000F2B98, D_000F2B9C, D_000F2BA0, D_000F2BA4; }
void func_0005A8BC(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        V5976C_P0[0].set(D_000F2B98, 0.0f, 0.0f, D_000F2B9C);
        V5976C_P0[1].set(D_000F2BA0, 0.0f, 0.0f, D_000F2B9C);
        V5976C_P1[0].set(0.0f, 0.0f, 0.0f, D_000F2B9C);
        V5976C_P1[1].set(D_000F2BA4, 0.0f, 0.0f, D_000F2B9C);
    }
}
#elif FW_VERSION == 151
extern "C" { extern const float D_000F0E18, D_000F0E1C, D_000F0E20, D_000F0E24; }
void func_0005A8BC(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        V5976C_P0[0].set(D_000F0E18, 0.0f, 0.0f, D_000F0E1C);
        V5976C_P0[1].set(D_000F0E20, 0.0f, 0.0f, D_000F0E1C);
        V5976C_P1[0].set(0.0f, 0.0f, 0.0f, D_000F0E1C);
        V5976C_P1[1].set(D_000F0E24, 0.0f, 0.0f, D_000F0E1C);
    }
}
#elif FW_VERSION == 152
extern "C" { extern const float D_000F2BD8, D_000F2BDC, D_000F2BE0, D_000F2BE4; }
void func_0005A8BC(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        V5976C_P0[0].set(D_000F2BD8, 0.0f, 0.0f, D_000F2BDC);
        V5976C_P0[1].set(D_000F2BE0, 0.0f, 0.0f, D_000F2BDC);
        V5976C_P1[0].set(0.0f, 0.0f, 0.0f, D_000F2BDC);
        V5976C_P1[1].set(D_000F2BE4, 0.0f, 0.0f, D_000F2BDC);
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005A8BC);
#endif

#if FW_VERSION < 201
void func_0005A954(void) {
    func_0005A8BC(1, 0xFFFF);
}

void func_0005A974(struct Unk_func_0005A974_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00073454 { void *p; s32 n; 
    void Fn_00073454();
};

void S_00073454::Fn_00073454() {
    void *p = this->p;
    if (p) {
        for (s32 i = this->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void func_00073494(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

struct PafVec {
    char *data;
    s32 cnt;
};

s32 func_0005A984(PafVec *v) {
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
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0005AD94((V_AA8C *)v, v->cap + 10);
    E_AA8C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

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

struct S_0005AB94 { void *p; s32 n; 
    void Fn_0005AB94();
};

void S_0005AB94::Fn_0005AB94() {
    void *p = this->p;
    if (p) {
        for (s32 i = this->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

struct E_ABD4 { int a[4]; };
struct V_ABD4 { E_ABD4 *d; int n; int cap; };
extern "C" void func_0005ABD4(V_ABD4 *v, E_ABD4 *x);

extern "C" void func_0005ABD4(V_ABD4 *v, E_ABD4 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0005AE7C((V_ABD4 *)v, v->cap + 10);
    E_ABD4 *p = v->d + v->n;
    if (p) func_0005AC54(p, x);
    v->n = v->n + 1;
}

struct PushArrAC54 { s32 *data; s32 count; s32 capacity; 
    void Fn_0005AC54(const PushArrAC54 *o);
};

void PushArrAC54::Fn_0005AC54(const PushArrAC54 *o) {
    typedef void *T;

    this->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    this->count = o->count;
    this->capacity = o->capacity;
    for (s32 i = 0; i < this->count; i++) {
        T *p = &((T *) this->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

void func_0005ACE4(struct Unk_func_0005ACE4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    func_0005AB94((void *) ((arg0->unk0 + (arg0->unk4 * 0x10)) - 0x10));
    temp_v1 = arg0->unk4 - 1;
    temp_v0 = arg0->unk8;
    arg0->unk4 = temp_v1;
    if (temp_v1 >= (temp_v0 - 0x14)) {

    } else {
        func_0005AE7C((V_ABD4 *)arg0, temp_v0 - 0xA);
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
        func_0005AD94((V_AA8C *)arg0, temp_v1 - 0xA);
    }
}

extern "C" void func_0005AD94(V_AA8C *a, int n) {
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

extern "C" void func_0005AE7C(V_ABD4 *a, int n) {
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

s32 func_0005AF6C(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1230 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005AF98(void) {
    return D_000E1230;
}

const char *paf::PhIPAddr::WidgetType() {
    return (const char *) D_000E1230;
}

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
class Class_00105508 : public paf::PhWidget {
public:
    s32 f330;
    s32 f334;
    u8 pad338[0x10];
    SRender_5AFB0 sr;
    void *unk35C[10];
    void *unk384;
    Class_00105508(paf::PhWidget *parent);
    virtual ~Class_00105508();
};
#endif

#if FW_VERSION < 201
Class_00105508::Class_00105508(paf::PhWidget *parent) : paf::PhWidget(parent, 0) {
    this->f330 = 1;
    this->f334 = 0;
    new (&this->sr) SRender_5AFB0();
    this->flags |= 0x590;
#if FW_VERSION == 100
    func_00073CE8(this);
#endif
}
#endif

#if FW_VERSION < 201
Class_00105508::~Class_00105508() {
    void **p = this->unk35C;
    for (s32 i = 9; i >= 0; i--) {
        func_00049968(*p);
        p++;
    }
    func_00049968(this->unk384);
    *(char **)&this->sr = ((char*)&D_000D1930);
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8450);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8520);
#endif

#if FW_VERSION < 201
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
    void call68(s32 a, s32 b) { vfunc68(a, (bool)b); }
    void call6C(s32 a, s32 b) { vfunc6C(a, b); }
    void call74(s32 a, const vec4 &v) { vfunc74(a, v); }
    void call80(s32 a, s32 b, float c) { vfunc80(a, b, c); }
    inline void SetDisp(u8 a, u8 b) {
        unk1FE = a;
        unk1FF = b;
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
    s32 Method();
};
#endif

#if FW_VERSION == 100
s32 PhIPAddr_73CE8::Method() {
    WidgetV_73CE8 *bg = (WidgetV_73CE8 *)::operator new(0x330);
    AppearBg_87DA4 *app = new AppearBg_87DA4();
    func_000763DC((W_5C638 *)bg, (paf::PhWidget *)this, (paf::PhAppear *)app);
    this->bg = bg;
    bg->call6C(0xF, 0x20);
    this->bg->call6C(0x19, 1);
    this->bg->SetColor(this->color210);
    this->bg->SetVisible(1, this->unk208);
    this->bg->SetDisp(0, 0);

    WidgetV_73CE8 *focus = (WidgetV_73CE8 *)::operator new(0x340);
    func_0006CDC0(focus, this, 0);
    this->focus = focus;
    focus->SetCallBack(0x80001, (CbFn_73CE8)func_0005C1A8, this);
    this->focus->SetCallBack(0x180004, (CbFn_73CE8)func_0005C234, this);
    this->focus->SetCallBack(0x180005, (CbFn_73CE8)func_0005C260, this);
    this->focus->SetCallBack(0x20001, (CbFn_73CE8)func_00074BF8, this);
    this->focus->SetCallBack(0x20002, (CbFn_73CE8)func_00074CF0, this);
    this->focus->SetCallBack(0x20003, (CbFn_73CE8)func_0005C33C, this);
    this->focus->SetCallBack(0x20004, (CbFn_73CE8)func_0005C368, this);
    this->focus->SetCallBack(0x20005, (CbFn_73CE8)func_0005C394, this);
    this->focus->SetCallBack(0x20006, (CbFn_73CE8)func_0005C3C0, this);

    paf::PhSText *dotTex = (paf::PhSText *)::operator new(0x190);
    func_0006075C(dotTex, &this->sr, 0);
    this->dotTex = dotTex;
    ((void (*)(void *, s32, float))func_0004A184)(dotTex, 0x1B, D_000D854C);
    ((void (*)(void *, s32, s32))func_0004A0A4)(this->dotTex, 0xF, 0x70);
    ((void (*)(void *, s32, s32))func_0004A0A4)(this->dotTex, 0xE, 0x30);
    {
        Str_73CE8 s(".");
        ((s32 (*)(void *, void *))func_0004A5A4)(this->dotTex, &s);
    }

    for (s32 i = 0; i < 3; i++) {
        WidgetV_73CE8 *dot = (WidgetV_73CE8 *)::operator new(0x330);
        AppearDot_73CE8 *da = new AppearDot_73CE8(this->dotTex);
        new (dot) paf::PhLabelText((paf::PhWidget *)this, (paf::PhAppear *)da);
        this->dots[i] = dot;
        dot->SetColor(this->color210);
        this->dots[i]->SetVisible(1, this->unk208);
    }

    for (s32 i = 0; i < 10; i++) {
        paf::PhSText *t = (paf::PhSText *)::operator new(0x190);
        func_0006075C(t, &this->sr, 0);
        this->digits[i] = t;
    }

    for (s32 i = 0; i < 4; i++) {
        paf::PhNumSpin *sp = new paf::PhNumSpin((paf::PhWidget *)this, 0);
        this->spins[i] = sp;
        sp->Create(0, 255, true, 3, this->digits, 0);
        ((WidgetV_73CE8 *)this->spins[i])->call80(10, 0x1B, D_000D854C);
        ((WidgetV_73CE8 *)this->spins[i])->call68(0x32, 1);
    }

    vec4 pos;
    pos.w = D_000D8550;
    pos.y = 0.0f;
    pos.z = 0.0f;
    pos.x = D_000D8568;
    this->spins[0]->SetPos(pos);
    pos.x += D_000D8568;
    pos.x += D_000D856C;
    this->dots[0]->SetPos(pos);
    pos.x += D_000D856C;
    pos.x += D_000D8568;
    this->spins[1]->SetPos(pos);
    pos.x += D_000D8568;
    pos.x += D_000D856C;
    this->dots[1]->SetPos(pos);
    pos.x += D_000D856C;
    pos.x += D_000D8568;
    this->spins[2]->SetPos(pos);
    pos.x += D_000D8568;
    pos.x += D_000D856C;
    this->dots[2]->SetPos(pos);
    pos.x += D_000D856C;
    pos.x += D_000D8568;
    this->spins[3]->SetPos(pos);

    this->focus->SetPos(*(const vec4 *)&D_0010FAE0);
    this->focus->SetSize(*(const vec4 *)&D_0010FAD0);
    this->bg->SetPos(*(const vec4 *)&D_0010FAE0);
    this->bg->call74(0x12, *(const vec4 *)&D_0010FAD0);

    for (s32 i = 0; i < 4; i++) {
        this->spins[i]->SetCallBack(0x20005, (CbFn_73CE8)on_spin_up, this);
        this->spins[i]->SetCallBack(0x20006, (CbFn_73CE8)on_spin_down, this);
        this->spins[i]->SetCallBack(0x80002, (CbFn_73CE8)on_spin_focus_in, this);
        this->spins[i]->SetCallBack(0x80003, (CbFn_73CE8)on_spin_focus_out, this);
        this->spins[i]->SetCallBack(0x180009, (CbFn_73CE8)on_spin_change, this);
    }

    func_00074754(this);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00073CE8);
#endif

#if FW_VERSION < 201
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

int paf::PhIPAddr::GetValue(unsigned char *buf, int size) {
    char str[16];
    int len;

    func_00074754(this);
#if FW_VERSION >= 150 && FW_VERSION <= 152
    {
        extern const char D_000F2C88[];
        len = sce_paf_private_sprintf(str, D_000F2C88, *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                      *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
    }
#else
    len = sce_paf_private_sprintf(str, "%u.%u.%u.%u", *(s32 *) ((u8 *) this + 0x338), *(s32 *) ((u8 *) this + 0x33C),
                                  *(s32 *) ((u8 *) this + 0x340), *(s32 *) ((u8 *) this + 0x344));
#endif
    if (len <= 0 || len >= size) {
        return -1;
    }
    sce_paf_private_strcpy((char *) buf, str);
    return 0;
}

struct Info_74654 : paf::PhWidget {
    u8 pad320[0x388 - sizeof(paf::PhWidget)];
    void *child388;
    u8 pad38C[4];
    void *children390[4];
    int Method(paf::SurfaceRCPtr<paf::Surface> const *tex, int id);
};

int Info_74654::Method(paf::SurfaceRCPtr<paf::Surface> const *tex, int id) {
    int r = 0;
    void **p;
    int i;
    switch (id & 0xFFFF) {
    case 7:
        p = this->children390;
        i = 3;
        do {
            void *child = *p;
            r |= (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 3);
            p++;
            i--;
        } while (i >= 0);
        return r;
    case 6:
        p = this->children390;
        i = 3;
        do {
            void *child = *p;
            r |= (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 2);
            p++;
            i--;
        } while (i >= 0);
        return r;
    case 8: {
        void *child = this->child388;
        return (*(int (**)(void *, void const *, int)) (*(char **) child + 0xA8))(child, tex, 0);
    }
    default:
        return this->paf::PhWidget::SetTexture(*tex, id);
    }
}

void func_00074754(void *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        ((paf::PhIPAddr *)arg0)->octets[i] = ((paf::PhIPAddr *)arg0)->spins[i]->value;
    }
}

void func_0005BCDC(paf::PhIPAddr *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        arg0->spins[i]->SetSelected(arg0->octets[i]);
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D854C);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8550);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8568);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D856C);
#endif

#if FW_VERSION < 201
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
struct Info_747C0 { s32 Method(s32 dir); };
#endif

#if FW_VERSION == 100
#define F747C0_10 1.0f
#define F747C0_100 100.0f
#define V747C0_OFF D_0010FB00
#define V5BF80_SZ0 D_0010FAD0
#define V5BF80_SZ1 D_0010FAF0
#define F5BF80_10 1.0f
#define F74BF8_10 1.0f
#define F74BF8_600 600.0f
#elif FW_VERSION == 150
struct V4_7502C;
extern "C" {
extern const float D_000F2CA4, D_000F2CA8, D_000F2CAC, D_000F2CB0, D_000F2CB4;
extern V4_7502C D_000FD2E0, D_000FD300, D_000FD310;
}
#define F747C0_10 D_000F2CA4
#define F747C0_100 D_000F2CA8
#define V747C0_OFF D_000FD310
#define V5BF80_SZ0 D_000FD2E0
#define V5BF80_SZ1 D_000FD300
#define F5BF80_10 D_000F2CAC
#define F74BF8_10 D_000F2CB0
#define F74BF8_600 D_000F2CB4
#elif FW_VERSION == 151
struct V4_7502C;
extern "C" {
extern const float D_000F0F24, D_000F0F28, D_000F0F2C, D_000F0F30, D_000F0F34;
extern V4_7502C D_000FB560, D_000FB580, D_000FB590;
}
#define F747C0_10 D_000F0F24
#define F747C0_100 D_000F0F28
#define V747C0_OFF D_000FB590
#define V5BF80_SZ0 D_000FB560
#define V5BF80_SZ1 D_000FB580
#define F5BF80_10 D_000F0F2C
#define F74BF8_10 D_000F0F30
#define F74BF8_600 D_000F0F34
#elif FW_VERSION == 152
struct V4_7502C;
extern "C" {
extern const float D_000F2CE4, D_000F2CE8, D_000F2CEC, D_000F2CF0, D_000F2CF4;
extern V4_7502C D_000FD320, D_000FD340_v152, D_000FD350;
}
#define F747C0_10 D_000F2CE4
#define F747C0_100 D_000F2CE8
#define V747C0_OFF D_000FD350
#define V5BF80_SZ0 D_000FD320
#define V5BF80_SZ1 D_000FD340_v152
#define F5BF80_10 D_000F2CEC
#define F74BF8_10 D_000F2CF0
#define F74BF8_600 D_000F2CF4
#endif

#if FW_VERSION == 100
s32 Info_747C0::Method(s32 dir) {
    Obj_747C0 *self = (Obj_747C0 *)((s32)this);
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
    pos = self->fields[self->cur334]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, F747C0_10)) + *(const vec4 *)&V747C0_OFF;
    self->fields[self->cur334]->SetFocus(0, false);
    self->w388->SetAnim(0x1000001, F747C0_100, 0.0f, 4, pos);
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_000747C0);
#endif

#if FW_VERSION < 201
s32 func_0005BF74(struct Unk_func_0005BF74_0 *arg0) {
    return arg0->unk330 == 0;
}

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
struct Info_5BF80 { s32 Method(int mode); };
#endif

#if FW_VERSION < 200
s32 Info_5BF80::Method(int mode) {
    Obj_5BF80 *self = (Obj_5BF80 *)((int)this);
    vec4 pos;
    switch (mode) {
    case 1:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) == 0) return -1;
        func_0005BCDC((paf::PhIPAddr *)self);
    case 2:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) == 0) return -1;
        self->mode330 = mode;
        pos = self->w38C->GetPos(0, vec4(0.0f, 0.0f, 0.0f, F5BF80_10));
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&V5BF80_SZ0);
        self->w38C->SetFocus(0, false);
        return self->cur334;
    case 0:
        if (func_0005BF74((Unk_func_0005BF74_0 *)self) != 0) return -1;
        func_00074754((paf::PhIPAddr *)self);
        self->mode330 = 0;
        self->cur334 = 0;
        pos = self->fields[0]->GetPos(0, vec4(0.0f, 0.0f, 0.0f, F5BF80_10)) + *(const vec4 *)&V747C0_OFF;
        self->w388->SetPos(pos);
        self->w388->vfunc74(0x12, *(const vec4 *)&V5BF80_SZ1);
        self->fields[self->cur334]->SetFocus(0, false);
        return self->cur334;
    default:
        return -1;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0005BF80);
#endif

#if FW_VERSION < 201
extern "C" void func_0005C1A8(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else if (func_0005BF80((s32) arg2, 0) != -1) {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80006, arg1);
        arg2->DoCallBack(0x80003, arg1);
    }
}

void func_0005C234(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80005, arg1);
}

void func_0005C260(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80007, arg1);
}

struct Info_74BF8 { static void Method(void *a0, paf::PhEvent *ev, paf::PhHandler *self); };
#endif

#if FW_VERSION == 100
void Info_74BF8::Method(void *a0, paf::PhEvent *ev, paf::PhHandler *self) {
    if (func_0005BF74((Unk_func_0005BF74_0 *)self) != 0) return;
    paf::PhWidget *w = *(paf::PhWidget **)((char *)self + 0x388);
    w->vfunc50(vec4(F74BF8_10, F74BF8_10, F74BF8_10, 0.0f));
    w->KillTimerCB(0x1000002);
    (*(paf::PhWidget **)((char *)self + 0x388))->SetAnim(0x1000002, F74BF8_600, 0.0f, 0x400, vec4(F74BF8_10, F74BF8_10, F74BF8_10, F74BF8_10));
    paf::PhWidget *w2 = *(paf::PhWidget **)((char *)self + 0x388);
    *((u8 *)w2 + 0x1FE) = 1;
    *((u8 *)w2 + 0x1FF) = 1;
    w2->UpdateCameras();
    self->DoCallBack(0x20001, ev);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00074BF8);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 200
extern "C" void func_00074CF0(void *a0, paf::PhEvent *ev, Obj_74CF0 *obj) {
    if (((s32 (*)(void *))func_0005BF74)(obj) == 0) {
        W_74CF0 *w = obj->w388;
        w->b1FE = 0;
        w->b1FF = 0;
        ((paf::PhWidget *)w)->UpdateCameras();
#if FW_VERSION == 100
        vec4 v;
        v.x = 1.0f; v.y = 1.0f; v.z = 1.0f; v.w = 0.0f;
        W_74CF0 *w2 = obj->w388;
        ((void (*)(W_74CF0 *, s32, float, s32, const vec4 &, float))w2->vt[0xC4 / 4])(w2, 0x1000002, 100.0f, 0, v, v.w);
#else
        float dur = F_74CF0_100;
        vec4 v;
        v.x = F_74CF0_1; v.y = F_74CF0_1; v.z = F_74CF0_1; v.w = 0.0f;
        W_74CF0 *w2 = obj->w388;
        ((void (*)(W_74CF0 *, s32, float, s32, const vec4 &, float))w2->vt[0xC4 / 4])(w2, 0x1000002, dur, 0, v, v.w);
#endif
        ((paf::PhHandler *)obj)->DoCallBack(0x20002, ev);
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00074CF0);
#endif

#if FW_VERSION < 201
void func_0005C33C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20003, arg1);
}

void func_0005C368(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20004, arg1);
}

void func_0005C394(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20005, arg1);
}

void func_0005C3C0(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x20006, arg1);
}

extern "C" void func_0005C3EC(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_000747C0((s32) arg2, 0) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}

extern "C" void func_0005C460(s32 arg0, paf::PhEvent *arg1, paf::PhIPAddr *arg2) {
    if (func_000747C0((s32) arg2, 1) == 0) {

    } else {
        arg1->unkC = arg2->unk334;
        arg2->DoCallBack(0x80004, arg1);
    }
}

extern "C" void func_0005C4D4(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else if (func_0005BF80((s32) arg2, 2) != -1) {
        arg2->paf::PhHandler::DoCallBack(0x80006, arg1);
        arg2->paf::PhHandler::DoCallBack(0x80001, arg1);
    }
}

void func_0005C55C(s32 arg0, paf::PhEvent *arg1, paf::PhHandler *arg2) {
    if (func_0005BF80((s32) arg2, 1) != -1) {
        arg2->paf::PhHandler::DoCallBack(0x80005, arg1);
        arg2->paf::PhHandler::DoCallBack(0x80002, arg1);
    }
}

void func_0005C5C8(s32 arg0, s32 arg1, paf::PhHandler *arg2) {
    arg2->paf::PhHandler::DoCallBack(0x80008, (paf::PhEvent*) (arg1));
}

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
#endif

#if FW_VERSION == 100
void func_0007502C(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_0010FAD0.set(243.3600159f, 20.28000069f, 0.0f, 0.0f);
        D_0010FAE0.set(101.4000015f, 6.0f, 0.0f, 1.0f);
        D_0010FAF0.set(D_001054F4, 20.28000069f, 0.0f, 0.0f);
        D_0010FB00.set(0.0f, 6.0f, 0.0f, 1.0f);
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_001054F4);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_00105508);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_001055D0);
#endif

#if FW_VERSION == 150
extern "C" {
extern const float D_000F2CC0, D_000F2CC4, D_000F2CC8, D_000F2CCC, D_000F2CD0, D_000F2CD4, D_000F2CD8, D_000F2CDC;
extern V4_7502C D_000FD2F0, D_000FD320;
}
void func_0007502C(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_000FD2E0.set(D_000F2CC0, D_000F2CC4, 0.0f, 0.0f);
        D_000FD2F0.set(D_000F2CC8, D_000F2CCC, 0.0f, D_000F2CD0);
        D_000FD300.set(D_000F2CD4, D_000F2CC4, 0.0f, 0.0f);
        D_000FD310.set(D_000F2CD8, D_000F2CCC, 0.0f, D_000F2CD0);
        D_000FD320.set(D_000F2CDC, 0.0f, 0.0f, D_000F2CD0);
    }
}
#elif FW_VERSION == 151
extern "C" {
extern const float D_000F0F40, D_000F0F44, D_000F0F48, D_000F0F4C, D_000F0F50, D_000F0F54, D_000F0F58, D_000F0F5C;
extern V4_7502C D_000FB570, D_000FB5A0;
}
void func_0007502C(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_000FB560.set(D_000F0F40, D_000F0F44, 0.0f, 0.0f);
        D_000FB570.set(D_000F0F48, D_000F0F4C, 0.0f, D_000F0F50);
        D_000FB580.set(D_000F0F54, D_000F0F44, 0.0f, 0.0f);
        D_000FB590.set(D_000F0F58, D_000F0F4C, 0.0f, D_000F0F50);
        D_000FB5A0.set(D_000F0F5C, 0.0f, 0.0f, D_000F0F50);
    }
}
#elif FW_VERSION == 152
extern "C" {
extern const float D_000F2D00, D_000F2D04, D_000F2D08, D_000F2D0C, D_000F2D10, D_000F2D14, D_000F2D18, D_000F2D1C;
extern V4_7502C D_000FD330_v152, D_000FD360;
}
void func_0007502C(s32 a0, s32 a1) {
    if (a1 == 0xFFFF && a0 == 1) {
        D_000FD320.set(D_000F2D00, D_000F2D04, 0.0f, 0.0f);
        D_000FD330_v152.set(D_000F2D08, D_000F2D0C, 0.0f, D_000F2D10);
        D_000FD340_v152.set(D_000F2D14, D_000F2D04, 0.0f, 0.0f);
        D_000FD350.set(D_000F2D18, D_000F2D0C, 0.0f, D_000F2D10);
        D_000FD360.set(D_000F2D1C, 0.0f, 0.0f, D_000F2D10);
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007502C);
#endif

#if FW_VERSION < 201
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

extern "C" {
void func_00068CE0(void *);
void func_0008A568(vec4 *, const vec4 *);
}

static inline vec4 mkv_7527c(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

struct Item_7527C : public paf::PhWidget {
    inline void SetPos(const vec4 &v) {
        SetPos_ontimer(v, 0);
        KillTimerCB(0x1000001);
    }
    inline void SetPos(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000001, dur, delay, mode, v);
    }
    inline void SetColor(const vec4 &v) {
        vfunc50(v);
        KillTimerCB(0x1000002);
    }
    inline void SetColor(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000002, dur, delay, mode, v);
    }
    inline void SetSize(const vec4 &v) {
        vfunc58(v);
        KillTimerCB(0x1000004);
    }
    inline void SetSize(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000004, dur, delay, mode, v);
    }
    inline void GetStyleV(s32 id, vec4 *v) {
        vfunc94(id, *(float *)v);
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
    void Update();
};
#endif

#if FW_VERSION == 100
#define F7527C_10 1.0f
#define F7527C_POS 10.0f
#define F7527C_NEG -10.0f
#define F7527C_PAD 34.0f
#elif FW_VERSION == 150
extern "C" const float D_000F2DC4, D_000F2DC8, D_000F2DCC, D_000F2DD0;
#define F7527C_10 D_000F2DC4
#define F7527C_POS D_000F2DC8
#define F7527C_NEG D_000F2DCC
#define F7527C_PAD D_000F2DD0
#elif FW_VERSION == 151
extern "C" const float D_000F1044, D_000F1048, D_000F104C, D_000F1050;
#define F7527C_10 D_000F1044
#define F7527C_POS D_000F1048
#define F7527C_NEG D_000F104C
#define F7527C_PAD D_000F1050
#elif FW_VERSION == 152
extern "C" const float D_000F2E04, D_000F2E08, D_000F2E0C, D_000F2E10;
#define F7527C_10 D_000F2E04
#define F7527C_POS D_000F2E08
#define F7527C_NEG D_000F2E0C
#define F7527C_PAD D_000F2E10
#endif

#if FW_VERSION < 200
void Spin_7527C::Update() {
    if (this->f348 != this->f344) {
        s32 prev = (this->f348 == -1) ? this->f338 : this->f348;
        s32 cur = this->f344;
        if (this->f333 != 0) {
            this->items678[prev]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, F7527C_10));
            this->items678[prev]->SetPos(mkv_7527c(0.0f, (float)this->f34C * F7527C_POS, 0.0f, F7527C_10), this->f358);
            this->items678[cur]->SetPos(mkv_7527c(0.0f, (float)this->f34C * F7527C_NEG, 0.0f, F7527C_10));
            this->items678[cur]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, F7527C_10), this->f358);
            this->items678[prev]->SetColor(mkv_7527c(F7527C_10, F7527C_10, F7527C_10, 0.0f), this->f358);
            this->items678[cur]->SetColor(mkv_7527c(F7527C_10, F7527C_10, F7527C_10, 0.0f));
            this->items678[cur]->SetColor(mkv_7527c(F7527C_10, F7527C_10, F7527C_10, F7527C_10), this->f358);
        } else {
            this->items678[cur]->SetPos(mkv_7527c(0.0f, 0.0f, 0.0f, F7527C_10));
            this->items678[prev]->SetColor(mkv_7527c(F7527C_10, F7527C_10, F7527C_10, 0.0f));
            this->items678[cur]->SetColor(mkv_7527c(F7527C_10, F7527C_10, F7527C_10, F7527C_10));
        }
        this->f674 = 1;
    }
    func_00068CE0(this);
    if (this->f320 == 0.0f && this->f674 != 0) {
        Item_7527C *w = this->items678[this->f344];
        if (((w->unk10 >> 12) & 1) == 0) {
            vec4 sz;
            w->GetStyleV(0x12, &sz);
            if (sz.x != 0.0f || sz.y != 0.0f) {
                vec4 pad = mkv_7527c(F7527C_PAD, 0.0f, 0.0f, F7527C_10);
                func_0008A568(&sz, &pad);
            }
            if (this->f333 != 0) {
                this->f670->SetSize(sz, this->f358);
            } else {
                this->f670->SetSize(sz);
            }
            this->f674 = 0;
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007527C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2) {
    func_00068F38((u8 *) arg0, arg1, arg2);
    if (arg1 == 0xE) {
        s32 temp_s0 = arg2 & ~0xF0;
        ((struct PafMenuListVt *) *arg0)->v7C(arg0, 8, 0xE, temp_s0);
        ((struct PafMenuListVt *) *arg0)->v7C(arg0, 0xA, 0xE, temp_s0 | 0x30);
    }
    return 0;
}

struct Vec_75778 {
    void **data;
    u32 count;
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_75778 {
    u8 pad[0x678];
    Vec_75778 vec;
    s32 SetPropBool(u32 key, s32 prop, bool val);
    s32 SetPropInt(u32 key, s32 prop, s32 val);
    s32 SetPropFloat(u32 key, s32 prop, float val);
    s32 SetPropVec(u32 key, s32 prop, const vec4 &val);
    s32 SetTex1(paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3);
    s32 SetTex2(paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3);
};
extern "C" s32 func_00069010(void *, u32, s32, bool);
extern "C" s32 func_00069124(void *, u32, s32, s32);
extern "C" s32 func_00069238(void *, u32, s32, float);
extern "C" s32 func_00069340(void *, u32, s32, const vec4 &);
extern "C" s32 func_00069454(void *, void *, u32, s32);
extern "C" s32 func_000695A0(void *, void *, u32, s32);

s32 Obj_75778::SetPropBool(u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069010(this, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, bool))(*(void ***)this->vec[idx])[0x68 / 4])(this->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < this->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, bool))(*(void ***)this->vec[i])[0x68 / 4])(this->vec[i], prop, val);
            return r;
    }
    return func_00069010(this, key, prop, val);
}

s32 Obj_75778::SetPropInt(u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069124(this, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, s32))(*(void ***)this->vec[idx])[0x6C / 4])(this->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < this->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, s32))(*(void ***)this->vec[i])[0x6C / 4])(this->vec[i], prop, val);
            return r;
    }
    return func_00069124(this, key, prop, val);
}

s32 Obj_75778::SetPropFloat(u32 key, s32 prop, float val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069238(this, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, float))(*(void ***)this->vec[idx])[0x70 / 4])(this->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < this->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, float))(*(void ***)this->vec[i])[0x70 / 4])(this->vec[i], prop, val);
            return r;
    }
    return func_00069238(this, key, prop, val);
}

s32 Obj_75778::SetPropVec(u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069340(this, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, const vec4 &))(*(void ***)this->vec[idx])[0x74 / 4])(this->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < this->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, const vec4 &))(*(void ***)this->vec[i])[0x74 / 4])(this->vec[i], prop, val);
            return r;
    }
    return func_00069340(this, key, prop, val);
}

s32 Obj_75778::SetTex1(paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069454(this, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this->vec[idx])[0xA8 / 4])(this->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < this->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this->vec[i])[0xA8 / 4])(this->vec[i], tex, 0);
        return r;
    }
    return func_00069454(this, &tex, key, a3);
}

s32 Obj_75778::SetTex2(paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_000695A0(this, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this->vec[idx])[0xB0 / 4])(this->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < this->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this->vec[i])[0xB0 / 4])(this->vec[i], tex, 0);
        return r;
    }
    return func_000695A0(this, &tex, key, a3);
}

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
    void SetVec(const vec4 &v);
};
#endif

#if FW_VERSION < 200
void Obj_75D84::SetVec(const vec4 &v) {
    this->v210 = clamp4(v, 0.0f, F_75D84_1);
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vec.size(); i++) {
            ((s32 (*)(void *, s32, const vec4 *))func_000767EC)(this->vec[i], 0, &v);
        }
    }
}
#endif

#if FW_VERSION < 201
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
    s32 SetCount(s32 count, bool flag);
};
extern "C" s32 func_000698E4(void *, s32, s32, bool);
struct Vec_7611C;
extern "C" void func_0007611C(Vec_7611C *, s32);
extern "C" void func_0006998C(void *);
struct Lbl_75E44 {
    u8 raw[0x330];
    Lbl_75E44(void *p, void *a) { new (this) paf::PhLabelText((paf::PhWidget *)p, (paf::PhAppear *)a); }
};
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 151
extern "C" void func_00076548(Vec_7611C *, s32);
#define RESIZE_75E44 func_00076548
#else
#define RESIZE_75E44 func_0007611C
#endif
s32 Obj_75E44::SetCount(s32 count, bool flag) {
    s32 ret = func_000698E4(this, 0, count - 1, flag);
    if (ret != 0) return ret;
    RESIZE_75E44((Vec_7611C *)&this->vec, count);
    for (s32 i = 0; i < count; i++) {
        this->vec[i] = new Lbl_75E44(this, 0);
        ((s32 (*)(void *, s32, u32))(*(void ***)this->vec[i])[0x6C / 4])(this->vec[i], 0xE, (this->f350 & ~0xF0) | 0x30);
        ((s32 (*)(void *, s32, s32))(*(void ***)this->vec[i])[0x6C / 4])(this->vec[i], 0xF, 0x70);
        ((s32 (*)(void *, s32, float))(*(void ***)this->vec[i])[0x70 / 4])(this->vec[i], 0x1B, F_75E44_7605);
        {
            vec4 one;
            one.x = F_75E44_1; one.y = F_75E44_1; one.z = F_75E44_1; one.w = F_75E44_1;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)this->vec[i])[0x74 / 4])(this->vec[i], 0x25, one);
        }
        {
            vec4 one;
            one.x = F_75E44_1; one.y = F_75E44_1; one.z = F_75E44_1; one.w = F_75E44_1;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)this->vec[i])[0x74 / 4])(this->vec[i], 0x26, one);
        }
        ((s32 (*)(void *, s32, const vec4 *))func_000767EC)(this->vec[i], 0, &this->v210);
        {
            void *p = this->vec[i];
            vec4 sc;
            sc.x = F_75E44_1; sc.y = F_75E44_1; sc.z = F_75E44_1; sc.w = 0.0f;
            ((s32 (*)(void *, const vec4 &))(*(void ***)p)[0x50 / 4])(p, sc);
            ((paf::PhWidget *)p)->KillTimerCB(0x1000002);
        }
        {
            paf::PhWidget *p = (paf::PhWidget *)this->vec[i];
            float f = this->f208;
            ((void (*)(void *, s32, float))(*(void ***)p)[0x54 / 4])(p, 1, f);
            p->KillTimerCB(0x1000003);
        }
    }
    func_0006998C(this);
    return 0;
}
#endif

#if FW_VERSION < 201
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
    void Update();
};
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075E44);
#endif

#if FW_VERSION < 200
void Host_76094::Update() {
    float x = 0.0f;
#if FW_VERSION == 100
    u32 f = this->flags;
    if (f & 1) {
        x = F_76094_M;
    } else if (f & 2) {
        x = F_76094_P;
    }
#else
    switch (this->flags & 0xF) {
    case 1:
        x = F_76094_M;
        break;
    case 2:
        x = F_76094_P;
        break;
    }
#endif
    vec4 v;
    v.x = x;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = F_76094_1;
    Sub_76094 *s = this->sub;
    s->vptr->v74(s, 0x10, &v);
}
#endif

#if FW_VERSION == 100
extern const u32 D_00105604_pad[3] = {0, 0, 0};

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_00105610);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_001056E0);

INCLUDE_RODATA("nonmatchings/pafmini_100_705E0", D_000D8678);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00075D84);

INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00076094);
#endif

#if FW_VERSION < 201
void func_0007610C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

struct Vec_7611C {
    void **data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};
#endif

#if FW_VERSION < 151
void Vec_7611C::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_00076214((s32) this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_00076214((s32) this, cap);
        }
        void *val;
        for (s32 i = this->size; i < new_size; i++) {
            void **p = &this->data[i];
            if (p != 0) *p = val;
        }
        this->size = new_size;
    }
}
#endif

#if FW_VERSION < 201
struct V_00076214 { void **d; int n; int cap; };
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_00076548);
#endif

#if FW_VERSION < 201
extern "C" void func_00076214(V_00076214 *a, int n) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0007838C(s32 a0, s32 a1, s32 a2) {
    ((void (*)(s32, s32, u8))func_00068EE0)(a0, a1, (u8)a2);
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_100_705E0", func_0007838C);
#endif

#if FW_VERSION < 201
s32 func_0005C5F4(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1234 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C620(void) {
    return D_000E1234;
}

s32 func_0005C62C(void) {
    return D_000E1234;
}

extern "C" {
extern char D_00106B70[];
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
        new ((void *)(sprim)) paf::PhSPrim(*(paf::PhSRender *)(&sr));
    }
};

Class_000D8678::Class_000D8678(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear ? appear : (paf::PhAppear *) new App_5C638(this)) {
    this->flags |= 0x100;
}
#endif
