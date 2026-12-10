/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
void func_00010000(void) {
    vsh::OptionMenu::Show();
}

void func_0001001C(void) {
    vsh::OptionMenu::Hide();
}

void func_00010038(void *arg0, paf::View *view, const char *page, const char *name) {
    vsh::OptionMenu::Close(view, page, name);
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

u8 func_00010070(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x34);
}

#if FW_VERSION == 100
s32 func_00010078(s32 arg0) {
    SuArrM *a = (SuArrM *) arg0;
    if (a->data != 0) {
        s32 i = a->count - 1;
        if (i < 0) {
            sce_paf_private_free2(a->data);
        } else {
            for (i = a->count - 1; i >= 0; i--) {
                a->data[i].~SuMem_00000464();
            }
            sce_paf_private_free2(a->data);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010078);
#endif

#if FW_VERSION == 100
s32 func_000100F4(s32 arg0) {
    SuArrM *a = (SuArrM *) arg0;
    if (a->data != 0) {
        if (a->count <= 0) {
            sce_paf_private_free2(a->data);
        } else {
            for (s32 i = 0; i < a->count; i++) {
                a->data[i].~SuMem_00000464();
            }
            sce_paf_private_free2(a->data);
        }
        a->data = 0;
        a->count = 0;
        a->capacity = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_000100F4);
#endif

s32 func_0001017C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00010184(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_0001018C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00010194(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_0001019C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_000101A4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_000101AC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

void func_000101B4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}

void func_000101D8(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_000101F4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_00010210(void *arg0, s32 *arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}

Class_0001FD00::Class_0001FD00() : unk14(0), unk18(0), unk1C(0), unk24(0), unk50(0), unk51(0), unk52(0) {
}

Class_0001FD00::~Class_0001FD00() {
    Release();
    delete unk28;
    delete unk30;
    delete unk18;
    unk1C->mC();
    delete unk1C;
}

void func_0001732C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        ((void (*)(s32)) func_00011BDC)(temp_v0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {

    } else {
        func_0001244C(M2C_FIELD(arg0, s32 *, 0x18), arg1);
    }
    ((paf::PhHandler *) (arg1))->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000173B0), (void*) (arg0));
}

void func_000173B0(paf::PhWidget *w, paf::PhEvent *e, void *o)
{
    if (M2C_FIELD(o, s32 *, 0x18) != 0) {
        ((void (*)(s32, void *, void *)) func_0000A990)(M2C_FIELD(o, s32 *, 0x18), w, e);
    }
    if (M2C_FIELD(o, s32 *, 0x14) != 0) {
        ((void (*)(s32, void *, void *)) func_00009FF4)(M2C_FIELD(o, s32 *, 0x14), w, e);
    }
}

#if FW_VERSION == 100
struct C10654_1C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual u8 *v9();
};
struct C10654 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
    VStr f04;
    s32 f10;
    s32 f14;
    Class_00025138 *f18;
    Class_0001FC98 *f1C;
    s32 f20;
    s32 f24;
    Class_000250E0 *f28;
    s32 f2C;
    Class_000252A0 *f30;
    s32 f34;
    s32 f38;
    void *cb[4];
    void *f4C;
    u8 f50;
};
extern const char D_0001FCF0[];
extern "C" s32 func_000108E8(u8 count, u16 reqSize);
extern "C" s32 vshRegSysconfGetParentalLockLevel(s32 *);

extern "C" s32 func_00010654(void *self_p, s32 arg1, s32 arg2) {
    C10654 *self = (C10654 *)self_p;
    self->f04.Assign(D_0001FCF0);
    self->f38 = 0;
    self->f20 = 0;
    self->f2C = 0;
    self->f1C = new Class_0001FC98(8);
    if (self->f1C == 0) return 0;
    func_0000FDD4((s32)self->f1C, arg1, 0);
    self->f18 = new Class_00025138((s32)self);
    if (self->f18 == 0) return 0;
    self->f30 = new Class_000252A0();
    if (self->f30 == 0) return 0;
    self->f28 = new Class_000250E0();
    if (self->f28 == 0) return 0;
    sce_paf_private_memset(self->cb, 0, 0x10);
    self->cb[0] = (void *)func_0000B818;
    self->cb[1] = (void *)func_0000B834;
    self->cb[2] = (void *)func_0000B850;
    self->cb[3] = (void *)sce_paf_private_printf;
    func_00010898((s32)self->cb);
    if (func_000108E8(5, 0x800) < 0) return 0;
    if (self->v3() == 0) return 0;
    u8 *p = ((C10654_1C *)self->f1C)->v9();
    self->f4C = *(void **)(p + 0x1B4);
    s32 level = 0;
    vshRegSysconfGetParentalLockLevel(&level);
    self->f50 = (u8)level;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010654);
#endif

s32 func_000175D0(void *arg0) {
    return 1;
}
#endif
