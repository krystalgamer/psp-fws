/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION == 100
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

s32 func_0001E5E4(VshDims *info) {
    VshDims *arg;
    s32 ret;

    sce_paf_private_memset(info, 0, 0x14);
    arg = info;
    ret = sceIoDevctl("ms0:", 0x2425818, &arg, 4, 0, 0);
    if (ret < 0) {
        sce_paf_private_printf("io dev ctrl : %x\n", ret);
        return -0x424;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/vshmain_d", func_00010088);

INCLUDE_ASM("nonmatchings/vshmain_d", func_000100BC);

void func_0001E734(s32 arg0) {
    void **temp_v0;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_00010174), (void*) (0));
    if (M2C_FIELD(D_0003089C, s32 *, 0x60) == 0) {

    } else {
        temp_v0 = ((void **) D_0001A9C0->FindWidget((char const*) ("mlist_optionmenu")));
        if (temp_v0 != NULL) {
            ((paf::PhList *) (temp_v0))->paf::PhList::SetItemNum((int) (func_000165C8((s32) D_0003089C)));
        }
    }
}

void func_00010174(void) {
    s32 col;
    s32 item;

    D_0003089C->unkBC->unk18(5);
    col = D_0003089C->xmbar->curList;
    item = D_0003089C->xmbar->GetFocusedItemIndex(-1);
    if (D_0001A708 != col || D_0001A70C != item) {
        D_0001A708 = col;
        D_0001A70C = item;
        vsh::OptionMenu::SetItemNum(func_000165C8((s32) D_0003089C));
    }
}

void func_00010208(void) {

}

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002ACB4);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002ACC4);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002ACD4);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_00018768);

void func_00010210(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if (!((ev->unk8 >> 8) & 0x80)) {
        if (D_0003089C->unk70 != 0) {
            sceVshCommonGui_01B60A5C(D_0003089C->unk70, 200.0f, 0.0f);
        }
        vsh::OptionMenu::Close(D_0001A9C0, D_0002ACB4, 0);
        D_0001A9C0->PageActivate(D_0002ACC4);
    }
}

void func_0001E92C(paf::PhWidget *w, VmListItem *item) {
    s32 idx = item->unkC;
    Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, func_00016A0C(D_0003089C)[idx].name, -1));

    w->vfuncB0(&s, (idx << 16) | 0xC8);
}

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

void func_00010400(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_01B60A5C(D_0003089C->unk70, 0.0f, 0.0f);
    }
    D_0001A9C0->PageClose(D_00018768);
    D_0001A9C0->PageActivate(D_0002ACC4);
}

void func_0001EB90(paf::PhWidget *w) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(w);

    if (model != 0) {
        model->SetPatchDivide(4);
    }
}

void func_0001ECA8(void) {
    ((paf::View *) (D_000308BC))->paf::View::PageClose((char const*) (&D_0002AD58));
}

extern const u16 D_0002AD80[];
extern const u16 D_0002AD84[];
extern const u16 D_0002AD9C[];
extern const u16 D_0002ADBC[];
extern const u16 D_0002ADD4[];
struct VshDateFmt {
    s32 date;
    s32 time;
};
extern VshDateFmt g_VshDateFmt __asm__("PRX_ZERO");

void func_000104F4(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    u16 buf[100];
    paf::DateTime now = paf::DateTime::Now();
    const u16 *fmt = D_0002AD80;

    switch (g_VshDateFmt.time) {
    case 0:
    case 1:
        switch (g_VshDateFmt.date) {
        case 0:
            fmt = D_0002ADBC;
            break;
        case 1:
            fmt = D_0002ADD4;
            break;
        }
        break;
    case 2:
        switch (g_VshDateFmt.date) {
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

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002AD3C);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002AD58);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002AD68);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002AD80);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002AD84);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002AD9C);

INCLUDE_RODATA("nonmatchings/vshmain_d", D_0002ADBC);
#endif
