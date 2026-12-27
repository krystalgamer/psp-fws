/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION < 201
void func_000111EC(s32 arg0) {
    vsh::OptionMenu::Show();
}

void func_00011208(s32 arg0) {
    vsh::OptionMenu::Hide();
}

void func_00011224(SuOptionMenu *arg0, s32 arg1, s32 arg2, s32 arg3) {
    vsh::OptionMenu::Close((paf::View*) (arg1), (char const*) (arg2), (char const*) (arg3));
    arg0->isOpen = 0;
}

u8 func_0001125C(SuOptionMenu *arg0) {
    return arg0->isOpen;
}

s32 func_00013604(SuArrM *arg0) {
    if (arg0->data != 0) {
        s32 i = arg0->count - 1;
        if (i < 0) {
            sce_paf_private_free2(arg0->data);
        } else {
            for (i = arg0->count - 1; i >= 0; i--) {
                arg0->data[i].~Str_00011150();
            }
            sce_paf_private_free2(arg0->data);
        }
    }
}

s32 func_00013680(SuArrM *arg0) {
    if (arg0->data != 0) {
        if (arg0->count <= 0) {
            sce_paf_private_free2(arg0->data);
        } else {
            for (s32 i = 0; i < arg0->count; i++) {
                arg0->data[i].~Str_00011150();
            }
            sce_paf_private_free2(arg0->data);
        }
        arg0->data = 0;
        arg0->count = 0;
        arg0->capacity = 0;
    }
}

s32 func_00011368(SuStateObj *arg0) {
    return arg0->unk04;
}

s32 func_00011370(SuStateObj *arg0) {
    return arg0->unk08;
}

s32 func_00011378(SuStateObj *arg0) {
    return arg0->unk0C;
}

s32 func_00011380(SuStateObj *arg0) {
    return arg0->unk10;
}

s32 func_00011388(SuStateObj *arg0) {
    return arg0->unk14;
}

s32 func_00011390(SuStateObj *arg0) {
    return arg0->unk18;
}

s32 func_00011398(SuStateObj *arg0) {
    return arg0->unk1C;
}

void func_00013740(Class_00022B58 *arg0, s32 arg1) {
    arg0->unk4->PageOpen((char const*) (arg1), 0, 0);
}

void func_000113C4(Class_00022B58 *arg0, s32 arg1) {
    arg0->unk4->PageActivate((char const*) (arg1));
}

void func_000113E0(Class_00022B58 *arg0, s32 arg1) {
    arg0->unk4->PageClose((char const*) (arg1));
}

void func_000113FC(Class_00022B58 *arg0, s32 arg1) {
    arg0->unk4->PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00011418);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_0001145C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_000126CC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00011418);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_0001145C);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_000126DC_v150);
#endif

#if FW_VERSION == 100
Class_00021340::Class_00021340() : unk14(0), unk18(0), unk1C(0), unk24(0), unk50(0), unk51(0), unk52(0) {
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340C2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340C1Ev);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340C2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340C1Ev);
#endif

#if FW_VERSION == 100
Class_00021340::~Class_00021340() {
    Release();
    delete unk28;
    delete unk30;
    delete unk18;
    unk1C->mC();
    delete unk1C;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D0Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D0Ev);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", _ZN14Class_00021340D0Ev);
#endif

#if FW_VERSION == 100
void func_000139B8(SuStateObj *arg0, M2C_UNK arg1, void * arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {

    } else {
        ((void (*)(s32)) func_0000DA2C)(temp_v0);
    }
    if (arg0->unk18 == 0) {

    } else {
        func_0000E28C(arg0->unk18, arg1);
    }
    ((paf::PhHandler *) (arg1))->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00013A3C), (void*) (arg0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_000139B8(SuStateObj *arg0, M2C_UNK arg1, void * arg2) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {

    } else {
        func_0000DA2C(temp_v0);
    }
    if (arg0->unk18 == 0) {

    } else {
        func_0000E28C(arg0->unk18, arg1);
    }
    ((paf::PhHandler *) (arg1))->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00013A3C), (void*) (arg0));
}
#endif

#if FW_VERSION < 201
void func_00013A3C(paf::PhWidget * w, paf::PhEvent * e, SuStateObj *o) {
    if (o->unk18 != 0) {
        ((void (*)(s32, void *, void *)) func_0000B9BC)(o->unk18, w, e);
    }
    if (o->unk14 != 0) {
        ((void (*)(s32, void *, void *)) func_0000B090)(o->unk14, w, e);
    }
}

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
extern "C" void func_00011A84(SuStateObj *);
extern "C" s32 func_00011AD4(u8 count, u16 reqSize);
extern "C" s32 vshRegSysconfGetParentalLockLevel(s32 *);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011840(struct C11840 *obj, s32 arg1) {
    func_0001130C(&obj->f04, D_00021330);
    obj->f38 = 0;
    obj->f20 = 0;
    obj->f2C = 0;
    obj->f1C = new Class_00022738(8);
    if (obj->f1C == 0) return 0;
    func_00013428(obj->f1C, arg1, 0);
    obj->f18 = new Class_00022550((s32)obj);
    if (obj->f18 == 0) return 0;
    obj->f30 = new Class_000226B8();
    if (obj->f30 == 0) return 0;
    obj->f28 = new Class_000224F8();
    if (obj->f28 == 0) return 0;
    sce_paf_private_memset(obj->cb, 0, 0x10);
    obj->cb[0] = (void *)func_0000C844;
    obj->cb[1] = (void *)func_0000C860;
    obj->cb[2] = (void *)func_0000C87C;
    obj->cb[3] = (void *)sce_paf_private_printf;
    func_00011A84((SuStateObj *)(obj->cb));
    if (func_00011AD4(5, 0x800) < 0) return 0;
    if (obj->v3() == 0) return 0;
    u8 *p = ((C11840_1C *)obj->f1C)->v9();
    obj->f4C = *(void **)(p + 0x1B4);
    s32 level = 0;
    vshRegSysconfGetParentalLockLevel(&level);
    obj->f50 = (u8)level;
    return 1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00011840);

s32 func_00012C54(SpPageFlags *arg0) {
    arg0->unk51 = 0;
    arg0->unk53 = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00012C64);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00011840);

s32 func_00012C54(SpPageFlags *arg0) {
    arg0->unk51 = 0;
    arg0->unk53 = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00012C64);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00011840);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00012064);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013CAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013CD8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00011840);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00012064);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013CAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013CD8);
#endif

#if FW_VERSION == 100
s32 func_00013C5C(void *arg0) {
    return 1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013C5C);

void func_00012C88(void *arg0, s8 arg1) {
    ((SpFlag51_201 *)arg0)->unk51 = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013CAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013CD8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013C5C);

void func_00012C88(void *arg0, s8 arg1) {
    ((SpFlag51_201 *)arg0)->unk51 = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013CAC);

INCLUDE_ASM("nonmatchings/savedata_plugin_0111EC", func_00013CD8);
#endif
