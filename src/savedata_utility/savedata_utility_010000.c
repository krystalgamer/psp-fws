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

INCLUDE_ASM("nonmatchings/savedata_utility_010000", func_00010654);

s32 func_000175D0(void *arg0) {
    return 1;
}
#endif
