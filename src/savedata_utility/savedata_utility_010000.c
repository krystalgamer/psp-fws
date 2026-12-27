/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 201
void func_00010000(void) {
    vsh::OptionMenu::Show();
}

void func_0001001C(void) {
    vsh::OptionMenu::Hide();
}

void func_00010038(SuOptionMenu *arg0, paf::View * view, const char * page, const char * name) {
    vsh::OptionMenu::Close(view, page, name);
    arg0->isOpen = 0;
}

u8 func_00010070(SuOptionMenu *arg0) {
    return arg0->isOpen;
}

s32 func_00010078(SuArrM *arg0) {
    if (arg0->data != 0) {
        s32 i = arg0->count - 1;
        if (i < 0) {
            sce_paf_private_free2(arg0->data);
        } else {
            for (i = arg0->count - 1; i >= 0; i--) {
                arg0->data[i].~SuMem_00000464();
            }
            sce_paf_private_free2(arg0->data);
        }
    }
}

s32 func_000100F4(SuArrM *arg0) {
    if (arg0->data != 0) {
        if (arg0->count <= 0) {
            sce_paf_private_free2(arg0->data);
        } else {
            for (s32 i = 0; i < arg0->count; i++) {
                arg0->data[i].~SuMem_00000464();
            }
            sce_paf_private_free2(arg0->data);
        }
        arg0->data = 0;
        arg0->count = 0;
        arg0->capacity = 0;
    }
}

s32 func_0001017C(SuStateObj *arg0) {
    return arg0->unk04;
}

s32 func_00010184(SuStateObj *arg0) {
    return arg0->unk08;
}

s32 func_0001018C(SuStateObj *arg0) {
    return arg0->unk0C;
}

s32 func_00010194(SuStateObj *arg0) {
    return arg0->unk10;
}

s32 func_0001019C(SuStateObj *arg0) {
    return arg0->unk14;
}

s32 func_000101A4(SuStateObj *arg0) {
    return arg0->unk18;
}

s32 func_000101AC(SuStateObj *arg0) {
    return arg0->unk1C;
}

void func_000101B4(Class_000202C8 *arg0, s32 arg1) {
    arg0->unk4->PageOpen((char const*) (arg1), 0, 0);
}

void func_000101D8(Class_000202C8 *arg0, s32 arg1) {
    arg0->unk4->PageActivate((char const*) (arg1));
}

void func_000101F4(Class_000202C8 *arg0, s32 arg1) {
    arg0->unk4->PageClose((char const*) (arg1));
}

void func_00010210(Class_000202C8 *arg0, s32 * arg1) {
    arg0->unk4->PageRoot((char const*) (arg1));
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_0001022C);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010270);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_0001022C);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010270);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_0001022C);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010270);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_0001022C);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010270);
#endif

#if FW_VERSION == 100
Class_0001FD00::Class_0001FD00() : unk14(0), unk18(0), unk1C(0), unk24(0), unk50(0), unk51(0), unk52(0) {
}
#endif

#if FW_VERSION < 201
Class_0001FD00::~Class_0001FD00() {
    Release();
    delete unk28;
    delete unk30;
    delete unk18;
    unk1C->mC();
    delete unk1C;
}
#endif

#if FW_VERSION == 100
void func_0001732C(SuStateObj *arg0, paf::PhHandler * arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {

    } else {
        ((void (*)(s32)) func_00011BDC)(temp_v0);
    }
    if (arg0->unk18 == 0) {

    } else {
        func_0001244C(arg0->unk18, arg1);
    }
    arg1->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000173B0), (void*) (arg0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0001732C(SuStateObj *arg0, paf::PhHandler * arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk14;
    if (temp_v0 == 0) {

    } else {
        func_00011BDC(temp_v0);
    }
    if (arg0->unk18 == 0) {

    } else {
        func_0001244C(arg0->unk18, arg1);
    }
    arg1->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_000173B0), (void*) (arg0));
}
#endif

#if FW_VERSION < 201
void func_000173B0(paf::PhWidget * w, paf::PhEvent * e, SuStateObj *o) {
    if (o->unk18 != 0) {
        ((void (*)(s32, void *, void *)) func_0000A990)(o->unk18, w, e);
    }
    if (o->unk14 != 0) {
        ((void (*)(s32, void *, void *)) func_00009FF4)(o->unk14, w, e);
    }
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010654);

s32 func_000124D0(SuUtilFlags *arg0) {
    arg0->unk51 = 0;
    arg0->unk53 = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_000124E0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010654);

s32 func_000124D0(SuUtilFlags *arg0) {
    arg0->unk51 = 0;
    arg0->unk53 = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_000124E0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010654);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00011294);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010654);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00011294);
#endif

#if FW_VERSION == 100
extern const char D_0001FCF0[];
extern "C" s32 func_000108E8(u8 count, u16 reqSize);
extern "C" s32 vshRegSysconfGetParentalLockLevel(s32 *);

s32 C10654::Init(s32 arg1, s32 arg2) {
    C10654 *self = this;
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
    func_00010898((SuStateObj *)((s32)self->cb));
    if (func_000108E8(5, 0x800) < 0) return 0;
    if (self->v3() == 0) return 0;
    u8 *p = ((C10654_1C *)self->f1C)->v9();
    self->f4C = *(void **)(p + 0x1B4);
    s32 level = 0;
    vshRegSysconfGetParentalLockLevel(&level);
    self->f50 = (u8)level;
    return 1;
}

s32 func_000175D0(void *arg0) {
    return 1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_000175D0);

void func_00012504(SuUtilFlag51_250 *arg0, s8 arg1) {
    arg0->unk51 = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00017620);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_0001764C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_000175D0);

void func_00012504(SuUtilFlag51_250 *arg0, s8 arg1) {
    arg0->unk51 = arg1;
}

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00017620);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_0001764C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_000175D0);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00017620);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_0001764C);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_000175D0);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00017620);

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_0001764C);
#endif
