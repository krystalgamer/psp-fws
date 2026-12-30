/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION == 100
void func_0001E734(paf::PhHandler *arg0) {
    paf::PhList *temp_v0;

    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00010174), (void*) (0));
    if (D_0003089C->xmbar == 0) {

    } else {
        temp_v0 = (paf::PhList *) D_0001A9C0->FindWidget((char const*) ("mlist_optionmenu"));
        if (temp_v0 != NULL) {
            temp_v0->SetItemNum((int) (func_000165C8(D_0003089C)));
        }
    }
}
#endif

#if FW_VERSION == 152
void func_0001E734(paf::PhHandler *arg0) {
    paf::PhList *temp_v0;

    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00014A8C), (void*) (0));
    if (D_0003089C->unkA8 == 0) {

    } else {
        temp_v0 = (paf::PhList *) D_00020E80->FindWidget((char const*) ("mlist_optionmenu"));
        if (temp_v0 != NULL) {
            temp_v0->SetItemNum((int) (func_000165C8(D_0003089C)));
        }
    }
}

extern const struct { char s[12]; } __attribute__((packed, aligned(4))) s_snd_cancel = { "snd_cancel" };

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACB4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACC4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACD4);

void func_00014A8C(void) {
    s32 cur;

    D_0003089C->unk6B = 1;
    if (D_0003089C->unkAC != 0) {
        sceVshCommonGui_61A1FA3A((VmMainContent *)D_0003089C->unkAC, 200.0f, 0.0f);
    }
    D_0003089C->unk330->unk1C(6);
    cur = func_0000CB1C(D_0003089C);
    if (D_00021164 != cur) {
        D_00021164 = cur;
        vsh::OptionMenu::SetItemNum(func_000165C8(D_0003089C));
    }
}

void func_00014D94(void) {

}
#endif

#if FW_VERSION == 151
void func_0001E734(paf::PhHandler *arg0) {
    paf::PhList *temp_v0;

    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00014A8C), (void*) (0));
    if (D_0003089C->unkA4 == 0) {

    } else {
        temp_v0 = (paf::PhList *) D_00020E80->FindWidget((char const*) ("mlist_optionmenu"));
        if (temp_v0 != NULL) {
            temp_v0->SetItemNum((int) (func_000165C8(D_0003089C)));
        }
    }
}

extern const struct { char s[12]; } __attribute__((packed, aligned(4))) s_snd_cancel = { "snd_cancel" };

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACB4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACC4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACD4);

void func_00014A8C(void) {
    s32 cur;

    D_0003089C->unk67 = 1;
    if (D_0003089C->unkA8 != 0) {
        sceVshCommonGui_61A1FA3A((VmMainContent *)D_0003089C->unkA8, 200.0f, 0.0f);
    }
    D_0003089C->unk32C->unk1C(6);
    cur = func_0000CB1C(D_0003089C);
    if (D_00020DB4 != cur) {
        D_00020DB4 = cur;
        vsh::OptionMenu::SetItemNum(func_000165C8(D_0003089C));
    }
}

void func_00014B1C(void) {

}
#endif

#if FW_VERSION == 150
void func_0001E734(paf::PhHandler *arg0) {
    paf::PhList *temp_v0;

    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00014A8C), (void*) (0));
    if (D_0003089C->unkA4 == 0) {

    } else {
        temp_v0 = (paf::PhList *) D_00020E80->FindWidget((char const*) ("mlist_optionmenu"));
        if (temp_v0 != NULL) {
            temp_v0->SetItemNum((int) (func_000165C8(D_0003089C)));
        }
    }
}

extern const struct { char s[12]; } __attribute__((packed, aligned(4))) s_snd_cancel = { "snd_cancel" };

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACB4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACC4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACD4);

void func_00014A8C(void) {
    s32 cur;

    D_0003089C->unk67 = 1;
    if (D_0003089C->unkA8 != 0) {
        sceVshCommonGui_61A1FA3A((VmMainContent *)D_0003089C->unkA8, 200.0f, 0.0f);
    }
    D_0003089C->unk32C->unk1C(6);
    cur = func_0000CB1C(D_0003089C);
    if (D_00020EA4 != cur) {
        D_00020EA4 = cur;
        vsh::OptionMenu::SetItemNum(func_000165C8(D_0003089C));
    }
}

void func_00014B1C(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" paf::View *D_0001DEE8;
void func_0001E734(paf::PhHandler *arg0) {
    paf::PhList *temp_v0;

    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00010174), (void*) (0));
    if (D_0003089C->xmbar == 0) {

    } else {
        temp_v0 = (paf::PhList *) D_0001DEE8->FindWidget((char const*) ("mlist_optionmenu"));
        if (temp_v0 != NULL) {
            temp_v0->SetItemNum((int) (func_000165C8(D_0003089C)));
        }
    }
}
#endif

#if FW_VERSION == 100
void func_00010174(void) {
    s32 col;
    s32 item;

    D_0003089C->unkBC->unk18(5);
    col = D_0003089C->xmbar->curList;
    item = D_0003089C->xmbar->GetFocusedItemIndex(-1);
    if (D_0001A708 != col || D_0001A70C != item) {
        D_0001A708 = col;
        D_0001A70C = item;
        vsh::OptionMenu::SetItemNum(func_000165C8(D_0003089C));
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00010174);

void func_000122CC(void) {

}

INCLUDE_ASM("nonmatchings/vshmain_d1", func_000122D4);

INCLUDE_ASM("nonmatchings/vshmain_d1", func_00012384);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACB4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACC4);

INCLUDE_ASM("nonmatchings/vshmain_d1", func_000121D4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0001B930);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00010174);

void func_00012090(void) {

}

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACB4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACC4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACD4);
#endif

#if FW_VERSION == 100
void func_00010208(void) {

}

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACB4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACC4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ACD4);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_00018768);

void func_00010210(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if (!((ev->unk8 >> 8) & 0x80)) {
        if (D_0003089C->unk70 != 0) {
            sceVshCommonGui_01B60A5C(D_0003089C->unk70, 200.0f, 0.0f);
        }
        vsh::OptionMenu::Close(D_0001A9C0, D_0002ACB4, 0);
        D_0001A9C0->PageActivate(D_0002ACC4);
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00010210);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_00010210(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if (!((ev->unk8 >> 8) & 0x80) && D_0003089C->unk6C <= 0) {
        ((paf::View *)D_0003089C->unkA0)->PlaySound(s_snd_cancel.s);
        if (D_0003089C->unkA8 != 0) {
            sceVshCommonGui_01B60A5C((VmMainContent *)D_0003089C->unkA8, 200.0f, 0.0f);
        }
        D_0003089C->unk67 = 0;
        vsh::OptionMenu::Close(D_00020E80, D_0002ACB4, 0);
        D_00020E80->PageActivate(D_0002ACC4);
    }
}
#endif

#if FW_VERSION == 152
void func_00010210(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if (!((ev->unk8 >> 8) & 0x80) && D_0003089C->unk70 <= 0) {
        ((paf::View *)D_0003089C->unkA4)->PlaySound(s_snd_cancel.s);
        if (D_0003089C->unkAC != 0) {
            sceVshCommonGui_01B60A5C((VmMainContent *)D_0003089C->unkAC, 200.0f, 0.0f);
        }
        D_0003089C->unk6B = 0;
        vsh::OptionMenu::Close(D_00020E80, D_0002ACB4, 0);
        D_00020E80->PageActivate(D_0002ACC4);
    }
}
#endif

#if FW_VERSION < 201 && FW_VERSION != 103
#if FW_VERSION == 102
extern "C" paf::View *D_0001DEE8;
#define VM_D_1A9C0 D_0001DEE8
#elif FW_VERSION >= 150
extern "C" paf::View *D_00020E80;
#define VM_D_1A9C0 D_00020E80
#else
#define VM_D_1A9C0 D_0001A9C0
#endif
void func_0001E92C(paf::PhWidget *w, VmListItem *item) {
    s32 idx = item->unkC;
    Str_0000F020 s(scePaf_BB3CBD19(VM_D_1A9C0, func_00016A0C(D_0003089C)[idx].name, -1));

    w->vfuncB0(&s, (idx << 16) | 0xC8);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014C74);

INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014CB0);

INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014DF8);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014C74);

INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014CB0);

INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014DF8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014C74);

INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014D54_v150);

INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014DF8);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_d1", func_000121D4);
#endif

#if FW_VERSION == 100
// symbol: func_00010328
/* the selected option-menu item of the event */
static inline s32 VmEventItem(paf::PhEvent *ev) { return ev->unkC; }

void func_00010328(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    sce_paf_private_printf(D_0002ACD4, ev->unkC);
    s32 r = func_000166FC(D_0003089C, VmEventItem(ev));
    if (r != -1) {
        func_00006378(func_00016814(D_0003089C, VmEventItem(ev)), r);
    }
    vsh::OptionMenu::Hide();
}

void func_0001EA7C(paf::PhWidget *w) {
    vsh::OptionMenu::Close(D_0001A9C0, D_0002ACB4, 0);
    w->SetTimeout(0x378, 200.0f, func_00010400, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain_d1", func_0001EA7C);
#endif

#if FW_VERSION == 100
void func_00010400(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_01B60A5C(D_0003089C->unk70, 0.0f, 0.0f);
    }
    D_0001A9C0->PageClose(D_00018768);
    D_0001A9C0->PageActivate(D_0002ACC4);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00010400);
#endif

#if FW_VERSION < 201
void func_0001EB90(paf::PhWidget *w) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(w);

    if (model != 0) {
        model->SetPatchDivide(4);
    }
}

void func_0001ECA8(void) {
    D_000308BC->paf::View::PageClose((char const*) (&D_0002AD58));
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014EF0);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ADBC);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014EF0);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ADBC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00014EF0);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ADBC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00012430);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ADBC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_d1", func_00012430);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ADBC);
#endif

#if FW_VERSION < 201
extern const u16 D_0002AD80[];
extern const u16 D_0002AD84[];
extern const u16 D_0002AD9C[];
extern const u16 D_0002ADBC[];
extern const u16 D_0002ADD4[];
struct VshDateFmt {
    s32 date;
    s32 time;
};
#endif

#if FW_VERSION == 100
void func_000104F4(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    u16 buf[100];
    paf::DateTime now = paf::DateTime::Now();
    const u16 *fmt = D_0002AD80;
    VshDateFmt *df = (VshDateFmt *) &PRX_ZERO;

    switch (df->time) {
    case 0:
    case 1:
        switch (df->date) {
        case 0:
            fmt = D_0002ADBC;
            break;
        case 1:
            fmt = D_0002ADD4;
            break;
        }
        break;
    case 2:
        switch (df->date) {
        case 0:
            fmt = D_0002AD84;
            break;
        case 1:
            fmt = D_0002AD9C;
            break;
        }
        break;
    }
    now.Format((wchar_t *) buf, 100, (const wchar_t *) fmt);
    Str_0000F020 text;
    text = buf;
    w->vfuncB0(&text, 0);
}

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d1", D_0002ADBC);
#endif
