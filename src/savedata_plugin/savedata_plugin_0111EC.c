/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
void func_000111EC(s32 arg0) {
    vsh::OptionMenu::Show();
}

void func_00011208(s32 arg0) {
    vsh::OptionMenu::Hide();
}

void func_00011224(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    vsh::OptionMenu::Close((paf::View*) (arg1), (char const*) (arg2), (char const*) (arg3));
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

u8 func_0001125C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x34);
}

s32 func_00013604(s32 arg0) {
    SuArrM *a = (SuArrM *) arg0;
    if (a->data != 0) {
        s32 i = a->count - 1;
        if (i < 0) {
            sce_paf_private_free2(a->data);
        } else {
            for (i = a->count - 1; i >= 0; i--) {
                a->data[i].~Str_00011150();
            }
            sce_paf_private_free2(a->data);
        }
    }
}

s32 func_00013680(s32 arg0) {
    SuArrM *a = (SuArrM *) arg0;
    if (a->data != 0) {
        if (a->count <= 0) {
            sce_paf_private_free2(a->data);
        } else {
            for (s32 i = 0; i < a->count; i++) {
                a->data[i].~Str_00011150();
            }
            sce_paf_private_free2(a->data);
        }
        a->data = 0;
        a->count = 0;
        a->capacity = 0;
    }
}

s32 func_00011368(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00011370(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00011378(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00011380(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00011388(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00011390(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00011398(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

void func_00013740(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}

void func_000113C4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_000113E0(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_000113FC(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}

Class_00021340::Class_00021340() : unk14(0), unk18(0), unk1C(0), unk24(0), unk50(0), unk51(0), unk52(0) {
}

Class_00021340::~Class_00021340() {
    Release();
    delete unk28;
    delete unk30;
    delete unk18;
    unk1C->mC();
    delete unk1C;
}

void func_000139B8(void *arg0, M2C_UNK arg1, void *arg2) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        ((void (*)(s32)) func_0000DA2C)(temp_v0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {

    } else {
        func_0000E28C(M2C_FIELD(arg0, s32 *, 0x18), arg1);
    }
    ((paf::PhHandler *) (arg1))->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00013A3C), (void*) (arg0));
}

void func_00013A3C(paf::PhWidget *w, paf::PhEvent *e, void *o)
{
    if (M2C_FIELD(o, s32 *, 0x18) != 0) {
        ((void (*)(s32, void *, void *)) func_0000B9BC)(M2C_FIELD(o, s32 *, 0x18), w, e);
    }
    if (M2C_FIELD(o, s32 *, 0x14) != 0) {
        ((void (*)(s32, void *, void *)) func_0000B090)(M2C_FIELD(o, s32 *, 0x14), w, e);
    }
}

#if FW_VERSION == 100
struct C11840_1C {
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
struct C11840 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3();
    Str_00011150 f04;
    s32 f10;
    s32 f14;
    Class_00022550 *f18;
    Class_00022738 *f1C;
    s32 f20;
    s32 f24;
    Class_000224F8 *f28;
    s32 f2C;
    Class_000226B8 *f30;
    s32 f34;
    s32 f38;
    void *cb[4];
    void *f4C;
    u8 f50;
};
extern const char D_00021330[];
extern "C" void func_0001130C(Str_00011150 *, const char *);
extern "C" void func_00013428(void *, s32, s32);
extern "C" void func_00011A84(void *);
extern "C" s32 func_00011AD4(u8 count, u16 reqSize);
extern "C" s32 vshRegSysconfGetParentalLockLevel(s32 *);

extern "C" s32 func_00011840(void *self_p, s32 arg1) {
    C11840 *self = (C11840 *)self_p;
    func_0001130C(&self->f04, D_00021330);
    self->f38 = 0;
    self->f20 = 0;
    self->f2C = 0;
    self->f1C = new Class_00022738(8);
    if (self->f1C == 0) return 0;
    func_00013428(self->f1C, arg1, 0);
    self->f18 = new Class_00022550((s32)self);
    if (self->f18 == 0) return 0;
    self->f30 = new Class_000226B8();
    if (self->f30 == 0) return 0;
    self->f28 = new Class_000224F8();
    if (self->f28 == 0) return 0;
    sce_paf_private_memset(self->cb, 0, 0x10);
    self->cb[0] = (void *)func_0000C844;
    self->cb[1] = (void *)func_0000C860;
    self->cb[2] = (void *)func_0000C87C;
    self->cb[3] = (void *)sce_paf_private_printf;
    func_00011A84(self->cb);
    if (func_00011AD4(5, 0x800) < 0) return 0;
    if (self->v3() == 0) return 0;
    u8 *p = ((C11840_1C *)self->f1C)->v9();
    self->f4C = *(void **)(p + 0x1B4);
    s32 level = 0;
    vshRegSysconfGetParentalLockLevel(&level);
    self->f50 = (u8)level;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00011840);
#endif

s32 func_00013C5C(void *arg0) {
    return 1;
}
#endif
