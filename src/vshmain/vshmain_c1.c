/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
/* cst[102]: unmerged */
/* cst[103]: unmerged */
/* cst[150]: unmerged */
/* cst[151]: unmerged */
/* cst[152]: unmerged */
/* cst4[100]: first */
/* cst4[102]: first */
/* cst4[103]: first */
/* cst4[150]: first */
/* cst4[151]: first */
/* cst4[152]: first */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define VSH_HIDEDELETE_VOID 1
#include "common.h"
#include "likely.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for paf::MusicResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MusicResource>::AddRef();
template <> paf::MiconRCPtr<paf::MusicResource>::MiconRCPtr(paf::MusicResource *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MusicResource> &paf::MiconRCPtr<paf::MusicResource>::operator=(paf::MusicResource *p);
#endif

/* the module's instance of the paf smart pointer for paf::MovieResource (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef();
template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<paf::MovieResource> &paf::MiconRCPtr<paf::MovieResource>::operator=(paf::MovieResource *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

void func_0000ECA4(paf::PhHandler *arg0) {
    arg0->paf::PhHandler::SetCallBack(0x80004, func_0000FBA8, (void*) (0));
    arg0->paf::PhHandler::SetCallBack(0x10001, func_0000FE28, (void*) (0));
    arg0->paf::PhHandler::SetCallBack(0x80003, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) ((s32) &func_0000FC30), (void*) (0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00009D58(Unk_D_0003089C *m);
extern "C" void func_00006B9C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
/* create the main object over the bar widget `w` and start its timer */
extern "C" void func_00006AD4(paf::PhWidget *w) {
    D_0003089C = new Unk_D_0003089C(D_00020E80, w != 0 && w->vIsInherit(paf::PhXmBar::WidgetType()) ? (paf::PhXmBar *) w : 0);
    func_00009D58(D_0003089C);
    D_0003089C->unk24 |= 1;
    D_0003089C->xmbar->SetInterval(0x77, 16.66f, func_00006B9C, D_0003089C->xmbar);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

extern "C" const char D_0001D650[]; /* "mscmhc0:" */
/* whether a memory stick is inserted, < 0 on an error */
static inline s32 IsMsInserted(void) {
    s32 inserted;
    s32 r = sceIoDevctl(D_0001D650, 0x02025806, 0, 0, &inserted, sizeof(inserted));
    if (r < 0) {
        return r;
    }
    return inserted == 1;
}

extern "C" void func_0000717C(void);
extern "C" void func_00006E54(void);
extern "C" void func_00009810(paf::PhEvent *ev);
extern "C" void func_00007480(paf::PhWidget *, paf::PhTimer *, int, void *);
/* timer: run the requests of unk24 one after the other, then start the timer of the bar */
extern "C" void func_00006B9C(paf::PhWidget *w, paf::PhTimer *, int, void *) {
    if (D_0003089C->unk24 & 1) {
        if (D_0003089C->unkB8 != 0) {
            paf::PhEvent ev;
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            ev.unkC = D_0003089C->unkB8->unk58();
            ev.unk10 = 0;
            func_00009810(&ev);
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            ev.unkC = D_0003089C->unkB8->unk5C();
            ev.unk10 = 0;
            func_00009810(&ev);
        }
        D_0003089C->unk24 |= 0x100;
        D_0003089C->unk24 &= ~1;
    }
    if (D_0003089C->unk24 & 2) {
        func_00012304(D_0003089C, 0);
        D_0003089C->unk24 |= 0x200;
        D_0003089C->unk24 &= ~2;
    }
    if ((D_0003089C->unk24 & 4) && D_0003089C->slotCount == 0) {
        func_00006E54();
        D_0003089C->unk24 |= 0x400;
        D_0003089C->unk24 &= ~4;
    }
    if (D_0003089C->unk24 & 8) {
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        D_0003089C->unk24 |= 0x800;
        D_0003089C->unk24 &= ~8;
    }
    if (D_0003089C->unk24 & 0x10) {
        D_0003089C->unk24 &= ~0x10;
    }
    if (D_0003089C->unk24 & 0x20) {
        if (func_0000FCC8(D_0003089C) == 0 && (D_0003089C->unk24 & 0x40)) {
            D_0003089C->unk24 &= ~0x40;
            func_0000717C();
        }
        D_0003089C->unk24 &= ~0x20;
    }
    if ((D_0003089C->unk24 & 0xF00) == 0xF00) {
        w->KillTimerCB(0x77);
        D_0003089C->unk56 = 1;
        D_0003089C->unk24 &= ~0xF00;
        D_0003089C->unk2C = 0;
        w->SetInterval(0x78, 16.66f, func_00007480, D_0003089C->xmbar);
        if (D_0003089C->unk24 & 0x40) {
            D_0003089C->unk24 &= ~0x40;
            func_0000717C();
        }
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 152
extern "C" void func_0000A71C(s32);
extern "C" void func_00009D4C(paf::PhWidget *, paf::PhTimer *, int, void *);
/* fill the bar after the start: the position of the last session, a game or video of the disc */
extern "C" void func_00006E54(void) {
    if (D_0003089C->resume.valid) {
        Unk_D_0003089C *m = D_0003089C;
        s32 column = m->resume.column;
        m->resume.valid = 0;
        s32 item = func_00016208(m, m->resume.item, column);
        if (item != -0x3F2) {
            D_0003089C->xmbar->Redraw(column, item);
        } else {
            D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 0xB));
        }
        func_0000A71C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 8;
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
        if (sceUmdCheckMedium() > 0) {
            D_0003089C->unk150_70 = 0;
        }
        if (IsMsInserted() > 0) {
            D_0003089C->unk150_71 = 1;
        }
        if (D_0003089C->resume.item == 0x12) {
            D_0003089C->unk150_88[4] = 1;
        } else if (D_0003089C->resume.item == 0x13) {
            D_0003089C->unk150_88[4] = 2;
        }
    } else if (D_0003089C->disc.unk102_8 & 0x100) {
        D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 8));
        func_0000A71C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 8;
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
    } else if (D_0003089C->disc.unk102_8 & 0x400) {
        D_0003089C->xmbar->Redraw(3, func_0000A620(D_0003089C, 4));
        D_0003089C->xmbar->HideFade(0.0f, 0.0f);
        D_0003089C->unk24 |= 0x40;
        func_0001228C(D_0003089C, 1);
        func_0000E204(D_0003089C, 1);
    } else if (D_0003089C->disc.unk102_8 & 0x200) {
        D_0003089C->xmbar->Redraw(2, func_0000A620(D_0003089C, 1));
        D_0003089C->xmbar->HideFade(0.0f, 0.0f);
        D_0003089C->unk24 |= 0x40;
        func_0001228C(D_0003089C, 1);
        func_0000E204(D_0003089C, 1);
    } else {
        D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 0xB));
        func_0000A71C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 8;
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
    }
}
#else
extern "C" void func_0000A71C(s32);
extern "C" void func_00009D4C(paf::PhWidget *, paf::PhTimer *, int, void *);
/* fill the bar after the start: the position of the last session, a game or video of the disc */
extern "C" void func_00006E54(void) {
    if (D_0003089C->resume.valid) {
        Unk_D_0003089C *m = D_0003089C;
        s32 column = m->resume.column;
        m->resume.valid = 0;
        s32 item = func_00016208(m, m->resume.item, column);
        if (item != -0x3F2) {
            D_0003089C->xmbar->Redraw(column, item);
        } else {
            D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 0xC));
        }
        func_0000A71C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 8;
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
        if (sceUmdCheckMedium() > 0) {
            D_0003089C->unk150_70 = 0;
        }
        if (IsMsInserted() > 0) {
            D_0003089C->unk150_71 = 1;
        }
        if (D_0003089C->resume.item == 0x12) {
            D_0003089C->unk150_88[4] = 1;
        } else if (D_0003089C->resume.item == 0x13) {
            D_0003089C->unk150_88[4] = 2;
        }
    } else if (D_0003089C->disc.unk102_8 & 0x100) {
        D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 9));
        func_0000A71C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 8;
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
    } else if (D_0003089C->disc.unk102_8 & 0x400) {
        if (D_0003089C->disc.unk102_50 == 8) {
            D_0003089C->xmbar->Redraw(2, func_0000A620(D_0003089C, 4));
        } else {
            D_0003089C->xmbar->Redraw(3, func_0000A620(D_0003089C, 5));
        }
        D_0003089C->xmbar->HideFade(0.0f, 0.0f);
        D_0003089C->unk24 |= 0x40;
        func_0001228C(D_0003089C, 1);
        func_0000E204(D_0003089C, 1);
    } else if (D_0003089C->disc.unk102_8 & 0x200) {
        if (D_0003089C->disc.unk102_38 == 1) {
            D_0003089C->xmbar->Redraw(2, func_0000A620(D_0003089C, 3));
        } else {
            D_0003089C->xmbar->Redraw(2, func_0000A620(D_0003089C, 1));
        }
        D_0003089C->xmbar->HideFade(0.0f, 0.0f);
        D_0003089C->unk24 |= 0x40;
        func_0001228C(D_0003089C, 1);
        func_0000E204(D_0003089C, 1);
    } else {
        D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 0xC));
        func_0000A71C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 8;
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
extern "C" void func_0000A71C(s32);
extern "C" s32 func_00016208(Unk_D_0003089C *m, s32 id, s32 column);
extern "C" const char D_0001D65C[];
/* back in the bar: open the inserted disc if it was waited for */
extern "C" void func_0000717C(void) {
    func_0001228C(D_0003089C, 0);
    func_0000E204(D_0003089C, 0);
    D_0003089C->xmbar->SetFocus(0, 0);
    if (D_0003089C->unk28 == D_0003089C->unkB8->unk60()) {
        if (D_0003089C->disc.unk102_8 & 0x400) {
            if (func_00016208(D_0003089C, 14, 3) >= 0) {
                func_00007CF0(8, 0);
                if (D_0003089C->unk55 == 0) {
                    D_00020E80->PageActivate(D_0001D65C);
                }
            }
        } else if (D_0003089C->disc.unk102_8 & 0x200) {
            if (func_00016208(D_0003089C, 11, 2) >= 0) {
                func_00007CF0(6, 3);
                if (D_0003089C->unk55 == 0) {
                    D_00020E80->PageActivate(D_0001D65C);
                }
            }
        } else {
            float time = 200.0f;
            D_0003089C->xmbar->SetTopAlpha(1.0f, time, 0.0f);
            func_0000A71C(12);
        }
    } else {
        float time = 200.0f;
        D_0003089C->xmbar->SetTopAlpha(1.0f, time, 0.0f);
        func_0000A71C(12);
    }
}
#else
extern "C" void func_0000A71C(s32);
extern "C" s32 func_00016208(Unk_D_0003089C *m, s32 id, s32 column);
extern "C" const char D_0001D65C[];
/* back in the bar: open the inserted disc if it was waited for */
extern "C" void func_0000717C(void) {
    func_0001228C(D_0003089C, 0);
    func_0000E204(D_0003089C, 0);
    D_0003089C->xmbar->SetFocus(0, 0);
    if (D_0003089C->unk28 == D_0003089C->unkB8->unk60()) {
        if (D_0003089C->disc.unk102_8 & 0x400) {
            if (func_00016208(D_0003089C, 14, D_0003089C->disc.unk102_50 == 8 ? 2 : 3) >= 0) {
                func_00007CF0(8, 0);
                if (D_0003089C->unk55 == 0) {
                    D_00020E80->PageActivate(D_0001D65C);
                }
                return;
            }
        } else if (D_0003089C->disc.unk102_8 & 0x200) {
            if (func_00016208(D_0003089C, 11, 2) >= 0) {
                func_00007CF0(6, 3);
                if (D_0003089C->unk55 == 0) {
                    D_00020E80->PageActivate(D_0001D65C);
                }
                return;
            }
            if (func_00016208(D_0003089C, 13, 2) >= 0) {
                func_00007CF0(7, 3);
                if (D_0003089C->unk55 == 0) {
                    D_00020E80->PageActivate(D_0001D65C);
                }
                return;
            }
        }
    }
    paf::PhXmBar *bar = D_0003089C->xmbar;
    float time = 200.0f;
    bar->SetTopAlpha(1.0f, time, 0.0f);
    func_0000A71C(12);
    if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
        D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
    }
}
#endif

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D650);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D65C);

extern "C" void sceVshCommonUtil_7EEFA381(Str_0000F020 *text, s32 err);
extern "C" void func_0000FDE0(void *a, Unk_D_0003089C *m);
/* open the error dialog of a start that failed. kind 0: region check, 1: PARAM.SFO check, 2: load error */
extern "C" void func_000072A4(s32 kind, s32 code) {
    D_0003089C->unk55 = 1;
    Str_0000F020 text;
    if (kind == 0) {
        switch (code) {
        case 2:
        case 4:
            text = scePaf_BB3CBD19(D_00020E80, "msgshare_error_invalid_disc", -1);
            break;
        case 8:
            text = scePaf_BB3CBD19(D_00020E80, "msgshare_error_wrong_region_disc_game", -1);
            break;
        default:
            func_0000FDE0(0, D_0003089C);
            return;
        }
    } else if (kind == 1) {
        switch (code) {
        case SFO_CHECK_OK:
        case SFO_CHECK_PARENTAL:
            func_0000FDE0(0, D_0003089C);
            return;
        case SFO_CHECK_ERROR:
            text = scePaf_BB3CBD19(D_00020E80, "msgshare_error_content_corrupted_game", -1);
            break;
        case SFO_CHECK_OLD_SYSTEM:
            text = scePaf_BB3CBD19(D_00020E80, "msgshare_error_update_require", -1);
            break;
        case SFO_CHECK_NOT_BOOTABLE:
            text = scePaf_BB3CBD19(D_00020E80, "msgshare_error_notload_disc", -1);
            break;
        default:
            func_0000FDE0(0, D_0003089C);
            return;
        }
    } else if (kind == 2) {
        text = scePaf_BB3CBD19(D_00020E80, "msgshare_error_game_start", -1);
        sceVshCommonUtil_7EEFA381(&text, code);
    }
    Unk_D_0003089C *m = D_0003089C;
    m->unk150_330 = sceVshCommonGui_1A6F3382(m->xmbar->unk1D0, text, 2, (void *) func_0000FDE0, 7, 0, m);
    vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
    vsh::ShowButtonNavigation_Back(true);
}

extern "C" void func_0000A71C(s32);
extern "C" const char D_0001D65C[]; /* "page_content_info_fg" */
/* timer of the bar: run the requests that piled up in unk2C */
extern "C" void func_00007480(paf::PhWidget *, paf::PhTimer *, int, void *) {
    if (D_0003089C->unk2C & 0x10) {
        func_0000A71C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        if (D_0003089C->unk70 != 0) {
            sceVshCommonGui_F4FD56D2(D_0003089C->unk70, time, 0.0f);
        }
        if (vsh::OptionMenu::IsOpen()) {
            vsh::OptionMenu::Show();
        } else {
            ((paf::PhXmList *) ColAt(D_0003089C->xmbar->columns, D_0003089C->xmbar->curList))->BlinkStart(80.0f);
        }
        D_0003089C->unk2C &= ~0x10;
    }
    if (D_0003089C->unk2C & 1) {
        func_0000FC8C(D_0003089C);
        func_0001228C(D_0003089C, 0);
        D_0003089C->unk2C &= ~1;
    }
    if (D_0003089C->unk2C & 0x100) {
        func_0000FC8C(D_0003089C);
        D_0003089C->unk2C &= ~0x100;
    }
    if (D_0003089C->unk2C & 2) {
        func_0000FD84(D_0003089C);
        func_0001228C(D_0003089C, 0);
        D_0003089C->unk2C &= ~2;
    }
    if (D_0003089C->unk2C & 4) {
        func_0000A71C(0xE);
        if (D_0003089C->unk70 != 0) {
            sceVshCommonGui_16DA723A(D_0003089C->unk70, 200.0f, 0.0f);
        }
        if (vsh::OptionMenu::IsOpen()) {
            vsh::OptionMenu::SetAlpha(0.1f);
        } else {
            ((paf::PhXmList *) ColAt(D_0003089C->xmbar->columns, D_0003089C->xmbar->curList))->BlinkEnd(10.0f);
        }
        D_0003089C->unk2C &= ~4;
    }
    if (D_0003089C->unk2C & 0x20) {
        void *page = D_00020E80->unk1C8;
        if (page != 0) {
            if (page == (void *) D_00020E80->GetPage(D_0001D65C)) {
                page = (void *) D_00020E80->GetPage(D_00029DC0);
            }
            D_00020E80->PageActivate(page);
            if (page == (void *) D_00020E80->GetPage(D_00029DC0)) {
                ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
            }
            if (vsh::OptionMenu::IsOpen()) {
                vsh::OptionMenu::Show();
            } else {
                func_0000A71C(0);
            }
        } else {
            ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        }
        D_0003089C->unk2C &= ~0x20;
    }
    if (D_0003089C->unk2C & 0x200) {
        D_0003089C->xmbar->KillTimerCB(0x6F);
        func_00013080(0);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_00009630(void *, void *, paf::PhXmBar *);
extern "C" void func_00009D58(Unk_D_0003089C *);
struct Mgr5D88 {
    u8 pad[0x128];
    Mgr5D88(paf::PhXmBar *b) { func_00009630(this, D_0001A9C0, b); }
};
static inline paf::PhXmBar *CastXmBar(paf::PhWidget *w) {
    return (w != 0 && w->vIsInherit(paf::PhXmBar::WidgetType())) ? (paf::PhXmBar *)w : 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00005D88(paf::PhWidget *w) {
    D_0003089C = (Unk_D_0003089C *)new Mgr5D88(CastXmBar(w));
    func_00009D58(D_0003089C);
    if (D_0003089C->unkB8 != 0) {
        paf::PhEvent ev;
        ev.type = (ev.type & 0xFFFF0000) | 0x400;
        ev.unkC = D_0003089C->unkB8->unk58();
        ev.unk10 = 0;
        func_0000775C(&ev);
        ev.type = (ev.type & 0xFFFF0000) | 0x401;
        ev.unkC = D_0003089C->unkB8->unk5C();
        ev.unk10 = 0;
        func_0000775C(&ev);
    }
    w->SetInterval(0x76, 0.16f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_00005ED8, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00009D58(Unk_D_0003089C *m);
extern "C" void func_000065D0(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg);

extern "C" void func_00005D88(paf::PhWidget *w) {
    D_0003089C = new Unk_D_0003089C(D_0001A9C0, CastXmBar(w));
    func_00009D58(D_0003089C);
    if (D_0003089C->unkB8 != 0) {
        paf::PhEvent ev;
        ev.type = (ev.type & 0xFFFF0000) | 0x400;
        ev.unkC = D_0003089C->unkB8->unk58();
        ev.unk10 = 0;
        func_0000775C(&ev);
        ev.type = (ev.type & 0xFFFF0000) | 0x401;
        ev.unkC = D_0003089C->unkB8->unk5C();
        ev.unk10 = 0;
        func_0000775C(&ev);
    }
    D_0003089C->xmbar->SetInterval(0x77, 16.66f, func_000065D0, D_0003089C->xmbar);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 103
extern "C" void func_0000DF1C(void *, Unk_D_0003089C *);
extern "C" void func_000067B8(void);
extern "C" void func_0000698C(void);
extern "C" void func_00006C54(paf::PhWidget *, paf::PhTimer *, int, void *);
/* timer: run the requests of unk24 one after the other, then start the timer of the bar */
extern "C" void func_000065D0(paf::PhWidget *w, paf::PhTimer *, int, void *) {
    if (D_0003089C->unk24 & 1) {
        func_0000FCC8(D_0003089C, 0);
        D_0003089C->unk24 |= 0x100;
        D_0003089C->unk24 &= ~1;
    }
    if ((D_0003089C->unk24 & 2) && D_0003089C->slotCount == 0) {
        func_000067B8();
        D_0003089C->unk24 |= 0x200;
        D_0003089C->unk24 &= ~2;
    }
    if (D_0003089C->unk24 & 4) {
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        D_0003089C->unk24 |= 0x400;
        D_0003089C->unk24 &= ~4;
    }
    if (D_0003089C->unk24 & 0x10) {
        if (D_0003089C->unk150_330 != 0) {
            D_0003089C->unk150_330->HideDelete();
            D_0003089C->unk150_330 = 0;
            func_0000DF1C(0, D_0003089C);
        } else if (D_0003089C->unk24 & 0x20) {
            D_0003089C->unk24 &= ~0x20;
            func_0000698C();
        }
        D_0003089C->unk24 &= ~0x10;
    }
    if ((D_0003089C->unk24 & 0x700) == 0x700) {
        w->KillTimerCB(0x77);
        D_0003089C->unk102_68 = 1;
        D_0003089C->unk24 &= ~0x700;
        D_0003089C->unk2C = 0;
        w->SetInterval(0x78, 16.66f, func_00006C54, D_0003089C->xmbar);
        if (D_0003089C->unk24 & 0x20) {
            D_0003089C->unk24 &= ~0x20;
            func_0000698C();
        }
    }
}
#else
extern "C" void func_0000DF1C(void *, Unk_D_0003089C *);
extern "C" void func_000067B8(void);
extern "C" void func_0000698C(void);
extern "C" void func_00006C4C(paf::PhWidget *, paf::PhTimer *, int, void *);
/* timer: run the requests of unk24 one after the other, then start the timer of the bar */
extern "C" void func_000065D0(paf::PhWidget *w, paf::PhTimer *, int, void *) {
    if (D_0003089C->unk24 & 1) {
        func_0000FCC8(D_0003089C, 0);
        D_0003089C->unk24 |= 0x100;
        D_0003089C->unk24 &= ~1;
    }
    if ((D_0003089C->unk24 & 2) && D_0003089C->slotCount == 0) {
        func_000067B8();
        D_0003089C->unk24 |= 0x200;
        D_0003089C->unk24 &= ~2;
    }
    if (D_0003089C->unk24 & 4) {
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        D_0003089C->unk24 |= 0x400;
        D_0003089C->unk24 &= ~4;
    }
    if (D_0003089C->unk24 & 0x10) {
        if (D_0003089C->unk150_330 != 0) {
            D_0003089C->unk150_330->HideDelete();
            D_0003089C->unk150_330 = 0;
            func_0000DF1C(0, D_0003089C);
        } else if (D_0003089C->unk24 & 0x20) {
            D_0003089C->unk24 &= ~0x20;
            func_0000698C();
        }
        D_0003089C->unk24 &= ~0x10;
    }
    if ((D_0003089C->unk24 & 0x700) == 0x700) {
        w->KillTimerCB(0x77);
        D_0003089C->unk102_68 = 1;
        D_0003089C->unk24 &= ~0x700;
        D_0003089C->unk2C = 0;
        w->SetInterval(0x78, 16.66f, func_00006C4C, D_0003089C->xmbar);
        if (D_0003089C->unk24 & 0x20) {
            D_0003089C->unk24 &= ~0x20;
            func_0000698C();
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_000093E8(paf::PhWidget *, paf::PhTimer *, int, void *);
/* fill the game column of the bar: its focus, a disc or the memory stick */
extern "C" void func_000067B8(void) {
    if (D_0003089C->resume.valid) {
        Unk_D_0003089C *m = D_0003089C;
        s32 column = m->resume.column;
        m->resume.valid = 0;
        s32 item = func_00016208(m, m->resume.item, column);
        if (item != -0x3F2) {
            D_0003089C->xmbar->Redraw(column, item);
        } else {
            D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 0xB));
        }
        func_0000840C(0xC);
        float time = 200.0f;
        D_0003089C->xmbar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 4;
    } else if (D_0003089C->disc.unk102_8 & 0x100) {
        D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 8));
        func_0000840C(0xC);
        float time = 200.0f;
        D_0003089C->xmbar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 4;
    } else {
        D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 0xB));
        func_0000840C(0xC);
        float time = 200.0f;
        D_0003089C->xmbar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 4;
        if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_000093E8, 0);
        }
    }
}
#else
extern const char D_0001A6B0[]; /* "SetStartFocusPos" */
extern const char D_0001A6C4[]; /* "%s %d\n" */
extern "C" void func_00007AE4(paf::PhWidget *, paf::PhTimer *, int, void *);
/* fill the game column of the bar: its focus, a disc or the memory stick */
extern "C" void func_000067B8(void) {
    if (D_0003089C->resume.valid) {
        Unk_D_0003089C *m = D_0003089C;
        s32 column = m->resume.column;
        m->resume.valid = 0;
        s32 item = func_00016208(m, m->resume.item, column);
        if (item != -0x3F2) {
            D_0003089C->xmbar->Redraw(column, item);
        } else {
            D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 0xB));
        }
        func_0000840C(0xC);
        float time = 200.0f;
        D_0003089C->xmbar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 4;
    } else if (D_0003089C->disc.unk102_8 & 0x100) {
        D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 8));
        func_0000840C(0xC);
        float time = 200.0f;
        D_0003089C->xmbar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 4;
    } else {
        D_0003089C->xmbar->Redraw(4, func_0000A620(D_0003089C, 0xB));
        func_0000840C(0xC);
        float time = 200.0f;
        D_0003089C->xmbar->SetTopAlpha(1.0f, time, 0.0f);
        D_0003089C->unk24 |= 4;
        if (func_00015B4C(D_0003089C) != 0) {
            sce_paf_private_printf(D_0001A6C4, D_0001A6B0, 0x127);
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00007AE4, 0);
        }
    }
}
#endif

extern "C" void func_0000840C(s32);
/* back in the bar */
extern "C" void func_0000698C(void) {
    func_0000FC50(D_0003089C, 0);
    func_0000E204(D_0003089C, 0);
    D_0003089C->xmbar->SetFocus(0, 0);
    if (D_0003089C->unk28 == D_0003089C->unkB8->unk60()) {
#if FW_VERSION == 102
        D_0003089C->xmbar->SetFocus(0, 0);
#endif
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        func_0000840C(12);
    } else {
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        func_0000840C(12);
    }
}

#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA8);
#endif

#if FW_VERSION == 103
extern "C" void sceVshCommonUtil_7EEFA381(Str_0000F020 *text, s32 err);
extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m);
/* open the error dialog of a start that failed. kind 0: region check, 1: PARAM.SFO check, 2: load error */
extern "C" void func_00006A70(s32 kind, s32 code) {
    D_0003089C->unk55 = true;
    Str_0000F020 text;
    if (kind == 0) {
        switch (code) {
        case 2:
        case 4:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_invalid_disc", -1);
            break;
        case 8:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_wrong_region_disc_game", -1);
            break;
        default:
        cancel:
            func_0000DF1C(0, D_0003089C);
            return;
        }
    } else if (kind == 1) {
        switch (code) {
        case SFO_CHECK_OK:
        case SFO_CHECK_PARENTAL:
            goto cancel;
        case SFO_CHECK_ERROR:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_content_corrupted_game", -1);
            break;
        case SFO_CHECK_OLD_SYSTEM:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_update_require", -1);
            break;
        case SFO_CHECK_NOT_BOOTABLE:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_notload_disc", -1);
            break;
        default:
            goto cancel;
        }
    } else if (kind == 2) {
        text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_game_start", -1);
        sceVshCommonUtil_7EEFA381(&text, code);
    }
    Unk_D_0003089C *m = D_0003089C;
    m->unk150_330 = sceVshCommonGui_1A6F3382(m->xmbar->unk1D0, text, 2, (void *) func_0000DF1C, 7, 0, m);
    vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
    vsh::ShowButtonNavigation_Back(true);
}

extern const char D_0001A7B4[]; /* "page_topmenu" */
extern "C" void func_0000DE40(Unk_D_0003089C *);
extern "C" void func_0000DEC8(Unk_D_0003089C *);
extern "C" void func_0000840C(s32);
/* timer of the bar: run the requests that piled up in unk2C */
extern "C" void func_00006C54(paf::PhWidget *, paf::PhTimer *, int, void *) {
    if (D_0003089C->unk2C & 0x10) {
        func_0000840C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        if (D_0003089C->unk70 != 0) {
            D_0003089C->unk70->Full(time, 0.0f);
        }
        if (vsh::OptionMenu::IsOpen()) {
            vsh::OptionMenu::SetAlpha(1.0f);
        }
        D_0003089C->unk2C &= ~0x10;
    }
    if (D_0003089C->unk2C & 1) {
        func_0000DE40(D_0003089C);
        func_0000FC50(D_0003089C, 0);
        D_0003089C->unk2C &= ~1;
    }
    if (D_0003089C->unk2C & 0x100) {
        func_0000DE40(D_0003089C);
        D_0003089C->unk2C &= ~0x100;
    }
    if (D_0003089C->unk2C & 2) {
        func_0000DEC8(D_0003089C);
        func_0000FC50(D_0003089C, 0);
        D_0003089C->unk2C &= ~2;
    }
    if (D_0003089C->unk2C & 4) {
        func_0000840C(0xE);
        if (D_0003089C->unk70 != 0) {
            D_0003089C->unk70->Half(200.0f, 0.0f);
        }
        if (vsh::OptionMenu::IsOpen()) {
            vsh::OptionMenu::Hide();
        }
        D_0003089C->unk2C &= ~4;
    }
    if (D_0003089C->unk2C & 0x20) {
        void *page = D_0001A9C0->unk1C8;
        if (page != 0) {
            D_0001A9C0->PageActivate(page);
            if (page == (void *) D_0001A9C0->GetPage(D_0001A7B4)) {
                ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
            }
            if (vsh::OptionMenu::IsOpen()) {
                vsh::OptionMenu::Show();
            } else {
                func_0000840C(0);
            }
        } else {
            ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        }
        D_0003089C->unk2C &= ~0x20;
    }
    if (D_0003089C->unk2C & 0x200) {
        D_0003089C->xmbar->KillTimerCB(0x6F);
        func_00013080(0);
    }
    if ((D_0003089C->unk2C & 0xC0) == 0xC0) {
        D_0001A9C0->PageActivate(D_0001A7B4);
        D_0003089C->unk2C |= 0x30;
        D_0003089C->unk2C &= ~0x40;
        D_0003089C->unk2C &= ~0x80;
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A6B0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A6C4);

extern "C" void sceVshCommonUtil_7EEFA381(Str_0000F020 *text, s32 err);
extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m);
/* open the error dialog of a start that failed. kind 0: region check, 1: PARAM.SFO check, 2: load error */
extern "C" void func_00006A70(s32 kind, s32 code) {
    D_0003089C->unk55 = true;
    Str_0000F020 text;
    if (kind == 0) {
        switch (code) {
        case 2:
        case 4:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_invalid_disc", -1);
            break;
        case 8:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_wrong_region_disc_game", -1);
            break;
        default:
        cancel:
            func_0000DF1C(0, D_0003089C);
            return;
        }
    } else if (kind == 1) {
        switch (code) {
        case SFO_CHECK_OK:
        case SFO_CHECK_PARENTAL:
            goto cancel;
        case SFO_CHECK_ERROR:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_content_corrupted_game", -1);
            break;
        case SFO_CHECK_OLD_SYSTEM:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_update_require", -1);
            break;
        case SFO_CHECK_NOT_BOOTABLE:
            text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_notload_disc", -1);
            break;
        default:
            goto cancel;
        }
    } else if (kind == 2) {
        text = scePaf_BB3CBD19(D_0001A9C0, "msgshare_error_game_start", -1);
        sceVshCommonUtil_7EEFA381(&text, code);
    }
    Unk_D_0003089C *m = D_0003089C;
    m->unk150_330 = sceVshCommonGui_1A6F3382(m->xmbar->unk1D0, text, 2, (void *) func_0000DF1C, 7, 0, m);
    vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
    vsh::ShowButtonNavigation_Back(true);
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A7B4);

extern const char D_0001A7B4[]; /* "page_topmenu" */
extern "C" void func_0000DE40(Unk_D_0003089C *);
extern "C" void func_0000DEC8(Unk_D_0003089C *);
extern "C" void func_0000840C(s32);
/* timer of the bar: run the requests that piled up in unk2C */
extern "C" void func_00006C4C(paf::PhWidget *, paf::PhTimer *, int, void *) {
    if (D_0003089C->unk2C & 0x10) {
        func_0000840C(0xC);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = 200.0f;
        bar->SetTopAlpha(1.0f, time, 0.0f);
        if (D_0003089C->unk70 != 0) {
            D_0003089C->unk70->Full(time, 0.0f);
        }
        if (vsh::OptionMenu::IsOpen()) {
            vsh::OptionMenu::SetAlpha(1.0f);
        }
        D_0003089C->unk2C &= ~0x10;
    }
    if (D_0003089C->unk2C & 1) {
        func_0000DE40(D_0003089C);
        func_0000FC50(D_0003089C, 0);
        D_0003089C->unk2C &= ~1;
    }
    /* never true: bit 0 was cleared above (1.03: bit 8) */
    if (D_0003089C->unk2C & 1) {
        func_0000DE40(D_0003089C);
        D_0003089C->unk2C &= ~1;
    }
    if (D_0003089C->unk2C & 2) {
        func_0000DEC8(D_0003089C);
        func_0000FC50(D_0003089C, 0);
        D_0003089C->unk2C &= ~2;
    }
    if (D_0003089C->unk2C & 4) {
        func_0000840C(0xE);
        if (D_0003089C->unk70 != 0) {
            D_0003089C->unk70->Half(200.0f, 0.0f);
        }
        if (vsh::OptionMenu::IsOpen()) {
            vsh::OptionMenu::Hide();
        }
        D_0003089C->unk2C &= ~4;
    }
    if (D_0003089C->unk2C & 0x20) {
        void *page = D_0001A9C0->unk1C8;
        if (page != 0) {
            D_0001A9C0->PageActivate(page);
            if (vsh::OptionMenu::IsOpen()) {
                vsh::OptionMenu::Show();
            }
        } else {
            ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
        }
        D_0003089C->unk2C &= ~0x20;
    }
    if ((D_0003089C->unk2C & 0xC0) == 0xC0) {
        D_0001A9C0->PageActivate(D_0001A7B4);
        D_0003089C->unk2C = 0x20;
    }
}
#endif

#if FW_VERSION == 100
void func_00005ED8(paf::PhHandler *arg0) {
    if (D_0003089C->slots[1].unk0 == 0) {
        if (D_0003089C->slots[2].unk0 == 0) {
            if (D_0003089C->unk55 == 0) {

            } else {
                func_0000A0A8((MgrA0A8 *) D_0003089C);
                arg0->paf::PhHandler::KillTimerCB(0x76);
            }
        }
    }
}
#endif

#if FW_VERSION < 103
void func_0000FBA8(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    if ((u32) (*(u16 *)&ev->type - 0x400) < 2) {
        func_0000775C(ev);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 150
extern "C" void func_00008FE4(paf::PhEvent *ev);
void func_0000FBA8(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    switch (ev->type & 0xFFFF) {
    case 0x400:
    case 0x401:
        func_00008FE4(ev);
        break;
    case 0x403:
        D_0003089C->unk103_74 = 0;
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00009810(paf::PhEvent *ev);
/* system events 0x400-0x403: UMD state and memory stick changes */
void func_0000FBA8(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    switch (ev->type & 0xFFFF) {
    case 0x400:
    case 0x401:
        func_00009810(ev);
        break;
    case 0x402:
        break;
    case 0x403:
        D_0003089C->unk150_9D = 0;
        if (sceUmdCheckMedium() > 0) {
            D_0003089C->unk150_70 = 0;
        }
        if (IsMsInserted() > 0) {
            D_0003089C->unk150_71 = 1;
        }
        break;
    }
}
#endif

#if FW_VERSION < 201
static inline bool VmPlaying_fc30(VmMainContent *c) {
    if (c->micon != NULL) {
        return c->micon->IsPlaying(0);
    }
    return false;
}
extern "C" void func_0000CA04(Unk_D_0003089C *);
extern "C" void func_0000840C(s32);
extern "C" void func_00007AE4(paf::PhWidget *, paf::PhTimer *, s32, void *);
extern "C" void func_0000B560(Unk_D_0003089C *);
extern "C" void func_0000BCA8(Unk_D_0003089C *);
#endif

#if FW_VERSION == 100
void func_0000FC30(paf::PhWidget *, paf::PhEvent *, void *) {
    D_0003089C->unk54 = true;
    ((XmBarFC30 *)D_0003089C->xmbar)->vfuncB8(0, 0);
    func_0000CA04(D_0003089C);
    if (D_0003089C->unk55 != 0) {
        func_0000840C(0xA);
        func_0000840C(0);
    }
    if ((D_0003089C->unk4C == 0xC) | (D_0003089C->unk4C == 3)) {
        func_00007F34(2);
    }
    if (func_00015B4C(D_0003089C) != 0) {
        if (!VmPlaying_fc30(D_0003089C->unk70)) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00007AE4, 0);
        }
    }
    if (*(u8 *)&D_0003089C->disc == 1) {
        func_0000B560(D_0003089C);
    }
    if (*(u8 *)&D_0003089C->unk74 == 1) {
        func_0000BCA8(D_0003089C);
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000FEB8(Unk_D_0003089C *, s32);
extern "C" void func_0000A71C(s32);
extern "C" void func_00007480(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_00009D4C(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_0000DE90(Unk_D_0003089C *);
extern "C" void func_0000EB60(Unk_D_0003089C *);
extern "C" s32 func_0000A1AC(s32);
/* the bar became active: start the pending jobs, focus the item of a game on a disc or memory stick */
void func_0000FC30(paf::PhWidget *, paf::PhEvent *, void *) {
    if (D_0003089C->unk56 && !D_0003089C->unk54) {
        paf::PhXmBar *bar = D_0003089C->xmbar;
        bar->SetInterval(0x78, 16.66f, func_00007480, bar);
    }
    D_0003089C->unk54 = true;
    if (!D_0003089C->unk55) {
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
    }
#if FW_VERSION == 152
    func_0000FEB8(D_0003089C, 9);
#else
    func_0000FEB8(D_0003089C, 8);
#endif
    if (D_0003089C->unk56 && !D_0003089C->unk55) {
        func_0000A71C(0xC);
        func_0000A71C(0);
    }
    if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0 && D_0003089C->unk56 && !D_0003089C->unk55) {
        if (!VmPlaying_fc30(D_0003089C->unk70)) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        }
    }
    if (*(u8 *) &D_0003089C->disc == 1) {
        func_0000DE90(D_0003089C);
    }
    if (*(u8 *) &D_0003089C->unk74 == 1) {
        func_0000EB60(D_0003089C);
    }
    if ((D_0003089C->unk4C == 0xD) | (D_0003089C->unk4C == 3) || D_0003089C->unk4C == 4) {
        func_0000A1AC(2);
    }
}
#else
#if FW_VERSION == 103
extern "C" void func_0000DFC0(Unk_D_0003089C *, s32);
extern "C" void func_0000840C(s32);
extern "C" void func_00006C54(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_000093E8(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_0000CDE0(Unk_D_0003089C *);
extern "C" void func_0000CFF0(Unk_D_0003089C *);
extern "C" s32 func_00009778(s32);
/* the bar became active: start the pending jobs, focus the item of a game on a disc or memory stick */
void func_0000FC30(paf::PhWidget *, paf::PhEvent *, void *) {
    if (D_0003089C->unk102_68 && !D_0003089C->unk54) {
        paf::PhXmBar *bar = D_0003089C->xmbar;
        bar->SetInterval(0x78, 16.66f, func_00006C54, bar);
    }
    D_0003089C->unk54 = true;
    if (!D_0003089C->unk55) {
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
    }
    func_0000DFC0(D_0003089C, 8);
    if (D_0003089C->unk102_68 && !D_0003089C->unk55) {
        func_0000840C(0xC);
        func_0000840C(0);
    }
    if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0 && D_0003089C->unk102_68 && !D_0003089C->unk55) {
        if (!VmPlaying_fc30(D_0003089C->unk70)) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_000093E8, 0);
        }
    }
    if (*(u8 *) &D_0003089C->disc == 1) {
        func_0000CDE0(D_0003089C);
    }
    if (*(u8 *) &D_0003089C->unk74 == 1) {
        func_0000CFF0(D_0003089C);
    }
    if ((D_0003089C->unk4C == 0xD) | (D_0003089C->unk4C == 3) || D_0003089C->unk4C == 4) {
        func_00009778(2);
    }
}
#else
extern const char D_0001A6C4[]; /* "%s %d\n" */
extern "C" void func_0000DFC0(Unk_D_0003089C *, s32);
extern "C" void func_0000840C(s32);
extern "C" void func_00006C4C(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_00007AE4(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_0000CC6C(Unk_D_0003089C *);
extern "C" void func_0000CFF0(Unk_D_0003089C *);
extern "C" s32 func_00009778(s32);
/* the bar became active: start the pending jobs, focus the item of a game on a disc or memory stick */
void func_0000FC30(paf::PhWidget *, paf::PhEvent *, void *) {
    static const char function[] = "OnXmbActivate"; /* __FUNCTION__ of the original */
    if (D_0003089C->unk102_68 && !D_0003089C->unk54) {
        paf::PhXmBar *bar = D_0003089C->xmbar;
        bar->SetInterval(0x78, 16.66f, func_00006C4C, bar);
    }
    D_0003089C->unk54 = true;
    sce_paf_private_printf("##################Top Activate!! %d###############\n", D_0003089C->unk24);
    if (!D_0003089C->unk55) {
        ((XmBarFC30 *) D_0003089C->xmbar)->vfuncB8(0, 0);
    }
    func_0000DFC0(D_0003089C, 8);
    if (D_0003089C->unk102_68 && !D_0003089C->unk55) {
        func_0000840C(0xC);
        func_0000840C(0);
    }
    if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unk102_68 && !D_0003089C->unk55) {
        sce_paf_private_printf(D_0001A6C4, function, 0x1E0);
        if (!VmPlaying_fc30(D_0003089C->unk70)) {
            D_0003089C->xmbar->SetTimeout(0x6F, 1000.0f, func_00007AE4, 0);
        }
    }
    if (*(u8 *) &D_0003089C->disc == 1) {
        func_0000CC6C(D_0003089C);
    }
    if (*(u8 *) &D_0003089C->unk74 == 1) {
        func_0000CFF0(D_0003089C);
    }
    if ((D_0003089C->unk4C == 0xD) | (D_0003089C->unk4C == 3) || D_0003089C->unk4C == 4) {
        func_00009778(2);
    }
}
#endif
#endif
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A808);
#endif

#if FW_VERSION < 201
void func_000060CC(s32 arg0, VshMainObj *arg1) {
    func_0000C128(D_0003089C, arg1->unk0C, arg1->unk10, 0);
}
#endif

#if FW_VERSION == 100
void func_0000FE28(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    u32 code = ev->unk8;

    if ((code >> 8) & 0x80) {
        return;
    }
    if (D_0003089C->unk56 != 0) {
        return;
    }
    switch (code & 0xFF) {
    case 5:
    case 6:
        if (D_0003089C->unk56 == 0) {
            func_000061D4(D_0003089C->unk50);
        }
        break;
    case 7:
    case 0x50:
        if (D_0003089C->unk56 == 0 && func_00016510(D_0003089C) >= 0) {
            s32 item = func_000163A0(D_0003089C);
            func_00006378(item, func_00016510(D_0003089C));
        }
        break;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_0001D770[];
/* keys on the bar: 5 and 6 (moved) run the focused column, 7 and 0x50 decide the focused item */
void func_0000FE28(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    u32 key = ev->unk8;
    if ((key >> 8) & 0x80) {
        return;
    }
    switch (key & 0xFF) {
    case 0: case 1: case 2: case 3: case 4:
        break;
    case 5: case 6:
        if (D_0003089C->unk58 > 0) {
            return;
        }
        func_00007BC8(D_0003089C->unk50);
        break;
    case 7:
    case 0x50:
        if (D_0003089C->unk58 > 0) {
            return;
        }
        VmBarItem *item = func_0000CB1C(D_0003089C);
        if (item != 0 && item->unk14 >= 0) {
            if (item->unk18_102 && item->unk0 == 10) {
                D_0003089C->unk5C->PlaySound(D_0001D770);
            }
            s32 a = func_000163A0(D_0003089C);
            func_00007CF0(a, func_00016510(D_0003089C));
        }
        break;
    }
}
#else
#if FW_VERSION == 102
extern "C" void func_0000726C_v102(u32 mode);
extern "C" void func_000074D0(s32 kind, s32 item);
extern "C" const char D_0001A808[];
/* keys on the bar: 5 and 6 (moved) run the focused column, 7 and 0x50 decide the focused item */
void func_0000FE28(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    u32 key = ev->unk8;
    if ((key >> 8) & 0x80) {
        return;
    }
    switch (key & 0xFF) {
    case 5: case 6:
        if (D_0003089C->unk58 > 0) {
            return;
        }
        func_0000726C_v102(D_0003089C->unk50);
        break;
    case 7:
    case 0x50:
        if (D_0003089C->unk58 > 0) {
            return;
        }
        VmBarItem *item = func_0000A82C(D_0003089C);
        if (item != 0 && item->unk14 >= 0) {
            if (item->unk18_102) {
                D_0003089C->unk5C->PlaySound(D_0001A808);
            }
            s32 a = func_000163A0(D_0003089C);
            func_000074D0(a, func_00016510(D_0003089C));
        }
        break;
    }
}
#else
extern "C" void func_0000730C(u32 mode);
extern "C" void func_000074D0(s32 kind, s32 item);
extern "C" const char D_0001A808[];
/* keys on the bar: 5 and 6 (moved) run the focused column, 7 and 0x50 decide the focused item */
void func_0000FE28(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    u32 key = ev->unk8;
    if ((key >> 8) & 0x80) {
        return;
    }
    switch (key & 0xFF) {
    case 0: case 1: case 2: case 3: case 4:
        break;
    case 5: case 6:
        if (D_0003089C->unk58 > 0) {
            return;
        }
        func_0000730C(D_0003089C->unk50);
        break;
    case 7:
    case 0x50:
        if (D_0003089C->unk58 > 0) {
            return;
        }
        VmBarItem *item = func_0000A82C(D_0003089C);
        if (item != 0 && item->unk14 >= 0) {
            if (item->unk18_102 && item->unk0 == 10) {
                D_0003089C->unk5C->PlaySound(D_0001A808);
            }
            s32 a = func_000163A0(D_0003089C);
            func_000074D0(a, func_00016510(D_0003089C));
        }
        break;
    }
}
#endif
#endif
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A7B4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001A808);

extern "C" void func_000074D0(s32 kind, s32 item);
/* run the command of the bar column `column`: close its items, put the cursor back */
static inline void CloseFocused(void) {
    paf::PhXmBar *bar = D_0003089C->xmbar;
    s32 column = bar->curList;
    s32 item = bar->GetFocusedItemIndex(-1);
    D_0003089C->xmbar->CloseOff(column, item, 0.0f, 0.0f);
}
static inline void RedrawCur(void) {
    s32 hi = D_0003089C->unk30;
    s32 lo = hi & 0xFFFF;
    hi >>= 16;
    D_0003089C->xmbar->Redraw(hi, func_00016208(D_0003089C, lo, hi));
}
extern "C" void func_0000730C(u32 mode) {
    s32 next;

    switch (mode) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    default:
        return;
    case 5:
        CloseFocused();
        RedrawCur();
        next = 2;
        break;
    case 6:
        if (func_0001B030(D_0003089C, 6) == 2) {
            D_0003089C->unk50 = 1;
            return;
        }
        CloseFocused();
        next = 4;
        break;
    case 7:
    case 8:
        CloseFocused();
        RedrawCur();
        next = 5;
        break;
    case 9:
        CloseFocused();
        next = 1;
        break;
    }
    func_000074D0(mode, next);
}

extern "C" void func_00009810(paf::PhEvent *ev);
extern "C" const char D_0001A808[];
/* the bar's focused item was decided */
extern "C" void func_0000743C(void *a, VmEv7C5C *ev) {
    if (D_0003089C->unk58 > 0 || ev->unk10 < 0) {
        return;
    }
    if (D_0003089C->xmbar != 0) {
        VmBarItem *item = func_0000A82C(D_0003089C);
        if (item != 0 && item->unk18_102) {
            D_0003089C->unk5C->PlaySound(D_0001A808);
        }
        func_000074D0(item->unk4, item->unk8);
    }
}

extern "C" void LoadPlugin_Exec(s32 a, s32 b);
extern "C" void func_00007614(s32 arg0);
extern "C" s32 func_0000DB3C(Unk_D_0003089C *m, s32 a, s32 b);
/* run entry `item` of the menu `kind` once the disc may be used */
void func_000074D0(s32 kind, s32 item) {
    if ((kind == 8 && (item == 0 || item == 1 || item == 3 || item == 4)) || (kind == 6 && (item == 2 || item == 3)) || (kind == 14 && item == 1)) {
        if (func_0000DB3C(D_0003089C, kind, item) != 0) {
            return;
        }
    }
    D_0003089C->unk120 = kind;
    D_0003089C->unk124 = item;
    if (kind == 1) {
        LoadPlugin_Exec(1, item);
        return;
    }
    if (kind != 14) {
        D_0003089C->disc.unk18 = 11;
    }
    if (kind != 6 && kind != 7) {
        D_0003089C->disc.unk102_34 = 11;
    }
    if (kind != 8) {
        D_0003089C->disc.unk102_4C = 11;
    }
    func_0000FC50(D_0003089C, 1);
    func_0000E204(D_0003089C, 1);
    D_0003089C->unk2C |= 0x200;
    func_00007614(kind);
}

extern "C" void func_00007714(void);
extern "C" void func_00007614(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_000120FC(arg0);
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *)temp_v0, (void (*)(const char *))&func_00007714);
    } else {
        func_00006654(D_0003089C->unk120, D_0003089C->unk124);
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C94);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C98);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029C9C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029CA8);

void func_000061D4(u32 mode) {
    s32 next;

    switch (mode) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    default:
        return;
    case 5:
        {
            s32 hi = D_0003089C->unk30;
            s32 lo = hi & 0xFFFF;
            hi >>= 16;
            D_0003089C->xmbar->Redraw(hi, func_00016208(D_0003089C, lo, hi));
        }
        next = 2;
        break;
    case 6:
        if (func_0001B030(D_0003089C, 6) == 2) {
            D_0003089C->unk50 = 1;
            return;
        }
        next = 4;
        break;
    case 7:
        {
            s32 hi = D_0003089C->unk30;
            s32 lo = hi & 0xFFFF;
            hi >>= 16;
            D_0003089C->xmbar->Redraw(hi, func_00016208(D_0003089C, lo, hi));
        }
        next = 5;
        break;
    case 8:
        {
            s32 hi = D_0003089C->unk30;
            s32 lo = hi & 0xFFFF;
            hi >>= 16;
            D_0003089C->xmbar->Redraw(hi, func_00016208(D_0003089C, lo, hi));
        }
        next = 1;
        break;
    }
    func_00006378(mode, next);
}

void func_00006300(s32 arg0, VshMainObj *arg1) {
    s32 temp_s0;

    if ((D_0003089C->unk56 == 0) && (arg1->unk10 >= 0)) {
        if (D_0003089C->xmbar == 0) {

        } else {
            temp_s0 = func_000163A0(D_0003089C);
            func_00006378(temp_s0, func_00016458(D_0003089C));
        }
    }
}

void func_00006378(s32 kind, s32 arg) {
    switch (kind) {
    case 2:
        *(s32 *) ((u8 *) D_0001A9C0 + 0xA0) = 0;
        break;
    case 5:
        if (arg == 1) {
            D_0003089C->unk5C->PlaySound(D_00029DC0);
        }
        break;
    case 7:
        if (arg == 0) {
            *(s32 *) ((u8 *) D_0003089C->unk5C + 0xA0) = 0;
        }
    case 13:
        if (arg == 0) {
            D_0003089C->unk5C->PlaySound(D_00029DC0);
        }
        break;
    }
    if ((kind == 7 && (u32) arg < 2) || (kind == 6 && (u32) (arg - 2) < 2)) {
        if (func_0000C6F8(D_0003089C, kind, arg) != 0) {
            return;
        }
    }
    InputDevice_PspPad_Lock();
    if (D_0003089C->unkB8 != 0) {
        D_0003089C->unkB8->unk50();
    }
    D_0003089C->unk120 = kind;
    D_0003089C->unk124 = arg;
    paf::View *v = (paf::View *) func_000120FC(kind);
    if (v != 0) {
        D_0003089C->disc.unk18 = 0xB;
        paf::View::Unload(v, (void (*)(const char *)) func_0000FDFC);
    } else {
        func_00006654(kind, arg);
    }
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_0000FDFC(void) {
    D_0003089C->unk4C = 1;
    func_00006654(D_0003089C->unk120, D_0003089C->unk124);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029DC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0001D770);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* run the command of the bar column `column` */
void func_00007BC8(s32 column) {
    s32 item;
    switch (column) {
    case 5:
        item = 2;
        break;
    case 6:
        if (func_0001B030(D_0003089C, 6) == 2) {
            D_0003089C->unk50 = 1;
            return;
        }
        item = 4;
        break;
    case 7:
    case 8:
        item = 5;
        break;
    case 9:
        item = 1;
        break;
    case 0: case 1: case 2: case 3: case 4: default:
        return;
    }
    func_00007CF0(column, item);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" const char D_0001D770[];
/* the bar's focused item was decided */
extern "C" void func_00007C5C(void *a, VmEv7C5C *ev) {
    if (D_0003089C->unk58 > 0 || ev->unk10 < 0) {
        return;
    }
    if (D_0003089C->xmbar != 0) {
        VmBarItem *item = func_0000CB1C(D_0003089C);
        if (item != 0 && item->unk18_102) {
            D_0003089C->unk5C->PlaySound(D_0001D770);
        }
        func_00007CF0(item->unk4, item->unk8);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000F8FC(Unk_D_0003089C *m, s32 a, s32 b);
/* run entry `item` of the menu `kind` once the disc may be used */
void func_00007CF0(s32 kind, s32 item) {
#if FW_VERSION == 152
    if ((kind == 8 && (item == 0 || item == 1)) || (kind == 7 && (item == 3 || item == 4)) || (kind == 6 && (item == 2 || item == 3)) || (kind == 14 && item == 1)) {
#else
    if ((kind == 8 && (item == 0 || item == 1 || item == 3 || item == 4)) || (kind == 6 && (item == 2 || item == 3)) || (kind == 14 && item == 1)) {
#endif
        if (func_0000F8FC(D_0003089C, kind, item) != 0) {
            return;
        }
    }
    D_0003089C->unk120 = kind;
    D_0003089C->unk124 = item;
    if (kind == 1) {
        LoadPlugin_Exec(1, item);
        return;
    }
    if (kind != 14) {
        D_0003089C->disc.unk18 = 11;
    }
    if (kind != 6 && kind != 7) {
        D_0003089C->disc.unk102_34 = 11;
    }
    if (kind != 8) {
        D_0003089C->disc.unk102_4C = 11;
    }
    func_0001228C(D_0003089C, 1);
    func_0000E204(D_0003089C, 1);
    D_0003089C->unk2C |= 0x200;
    func_00007E44(kind);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

void func_00007E44(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_000120FC(arg0);
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *)temp_v0, (void (*)(const char *))&func_00007E94);
    } else {
        func_00007EC4(((VshMainVer152 *)D_0003089C)->unk38C, ((VshMainVer152 *)D_0003089C)->unk390);
    }
}
#endif

#if FW_VERSION == 152
void func_00007E94(void) {
    D_0003089C->unk4C = 1;
    D_0003089C->unk152_64 = -1;
    func_00007EC4(((VshMainVer152 *) D_0003089C)->unk38C, ((VshMainVer152 *) D_0003089C)->unk390);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
void func_00007E94(void) {
    D_0003089C->unk4C = 1;
    func_00006654(D_0003089C->unk120, D_0003089C->unk124);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 152
extern "C" void func_00008100(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
extern "C" void func_00009248(void);
extern "C" void func_00010C90(Unk_D_0003089C *);
extern "C" void func_00010F30(Unk_D_0003089C *);
/* open the entry of kind `kind`; `mode`: how. The medium must still be the one of the focused item */
extern "C" void func_00007EC4(s32 kind, s32 mode) {
    if (kind == 1) {
        return;
    }
    if ((kind == 6 && (mode == 2 || mode == 3)) || (kind == 8 && (mode == 0 || mode == 1 || mode == 3 || mode == 4)) || (kind == 14 && (mode == 0 || mode == 1))) {
        if (D_0003089C->disc.unk4 != D_0003089C->unkB8->unk60()) {
            func_00009248();
            return;
        }
    } else if (kind == 5 || (kind == 6 && (mode == 0 || mode == 1)) || (kind == 14 && mode == 2)) {
        if (D_0003089C->unk102_84 != D_0003089C->unkB8->unk64()) {
            func_00009248();
            return;
        }
    }
    D_0003089C->unk54 = 0;
    func_00013080(0);
    D_0003089C->xmbar->KillTimerCB(0x6F);
    if (func_0000D5F4(D_0003089C) != 0) {
        func_00010C90(D_0003089C);
    }
    {
        paf::PhXmBar *bar = D_0003089C->xmbar;
        s32 column = bar->curList;
        s32 item = bar->GetFocusedItemIndex(-1);
        float time = 200.0f;
        D_0003089C->xmbar->CloseOff(column, item, time, 0.0f);
    }
    func_00010F30(D_0003089C);
    if (vsh::OptionMenu::IsOpen() && kind != 1 && mode != 5) {
        D_0003089C->unk57 = 0;
        vsh::OptionMenu::Close(D_00020E80, D_00029E20, D_00029DC0);
    }
    {
        Unk_D_0003089C *m = D_0003089C;
        m->unk54 = 0;
        func_0001228C(m, 1);
    }
    D_0003089C->xmbar->SetInterval(0x74, 16.0f, func_00008100, 0);
}
#else
extern "C" void func_00008100(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
extern "C" void func_00009248(void);
extern "C" void func_00010C90(Unk_D_0003089C *);
extern "C" void func_00010F30(Unk_D_0003089C *);
/* open the entry of kind `kind`; `mode`: how. The medium must still be the one of the focused item */
extern "C" void func_00007EC4(s32 kind, s32 mode) {
    if (kind == 1) {
        return;
    }
    if ((kind == 6 && (mode == 2 || mode == 3)) || (kind == 8 && (mode == 0 || mode == 1)) || (kind == 7 && (mode == 3 || mode == 4)) || (kind == 14 && (mode == 0 || mode == 1))) {
        if (D_0003089C->disc.unk4 != D_0003089C->unkB8->unk60()) {
            func_00009248();
            return;
        }
    } else if (kind == 5 || (kind == 6 && (mode == 0 || mode == 1)) || (kind == 14 && mode == 2)) {
        if (D_0003089C->unk102_84 != D_0003089C->unkB8->unk64()) {
            func_00009248();
            return;
        }
    }
    D_0003089C->unk54 = 0;
    func_00013080(0);
    D_0003089C->xmbar->KillTimerCB(0x6F);
    if (func_0000D5F4(D_0003089C) != 0) {
        func_00010C90(D_0003089C);
    }
    {
        paf::PhXmBar *bar = D_0003089C->xmbar;
        s32 column = bar->curList;
        s32 item = bar->GetFocusedItemIndex(-1);
        float time = 200.0f;
        D_0003089C->xmbar->CloseOff(column, item, time, 0.0f);
    }
    func_00010F30(D_0003089C);
    if (vsh::OptionMenu::IsOpen() && kind != 1 && mode != 5) {
        D_0003089C->unk57 = 0;
        vsh::OptionMenu::Close(D_00020E80, D_00029E20, D_00029DC0);
    }
    {
        Unk_D_0003089C *m = D_0003089C;
        m->unk54 = 0;
        func_0001228C(m, 1);
    }
    D_0003089C->xmbar->SetInterval(0x74, 16.0f, func_00008100, 0);
}
#endif

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* wait while slots are in use, the bar items' textures are freed, at most nine ticks */
extern "C" void func_00008100(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (D_0003089C->slotCount == 0) { if (D_00020E88 >= 9) {
        D_00020E88 = 0;
        w->KillTimerCB(0x74);
        func_0001228C(D_0003089C, 0);
        func_0001AC5C(D_0003089C);
        func_0001228C(D_0003089C, 1);
        float interval = 16.0f;
    w->SetInterval(0x75, interval, func_000065EC, 0);
        return;
    } } 
        D_00020E88++;
}
#endif

#if FW_VERSION == 102
extern "C" void func_000074D0(s32 kind, s32 item);
/* run the command of the bar column `column`: close its items, put the cursor back */
static inline void CloseFocused(void) {
    paf::PhXmBar *bar = D_0003089C->xmbar;
    s32 column = bar->curList;
    s32 item = bar->GetFocusedItemIndex(-1);
    D_0003089C->xmbar->CloseOff(column, item, 0.0f, 0.0f);
}
static inline void RedrawCur(void) {
    s32 hi = D_0003089C->unk30;
    s32 lo = hi & 0xFFFF;
    hi >>= 16;
    D_0003089C->xmbar->Redraw(hi, func_00016208(D_0003089C, lo, hi));
}
extern "C" void func_0000726C_v102(u32 mode) {
    s32 next;

    switch (mode) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    default:
        return;
    case 5:
        CloseFocused();
        RedrawCur();
        next = 2;
        break;
    case 6:
        if (func_0001B030(D_0003089C, 6) == 2) {
            D_0003089C->unk50 = 1;
            return;
        }
        CloseFocused();
        next = 4;
        break;
    case 7:
    case 8:
        CloseFocused();
        RedrawCur();
        next = 5;
        break;
    case 9:
        CloseFocused();
        next = 1;
        break;
    }
    func_000074D0(mode, next);
}

extern "C" void func_00009810(paf::PhEvent *ev);
extern "C" const char D_0001A808[];
/* the bar's focused item was decided */
extern "C" void func_0000743C(void *a, VmEv7C5C *ev) {
    if (D_0003089C->unk58 > 0 || ev->unk10 < 0) {
        return;
    }
    if (D_0003089C->xmbar != 0) {
        VmBarItem *item = func_0000A82C(D_0003089C);
        if (item != 0 && item->unk18_102) {
            D_0003089C->unk5C->PlaySound(D_0001A808);
        }
        func_000074D0(item->unk4, item->unk8);
    }
}

extern "C" void LoadPlugin_Exec(s32 a, s32 b);
extern "C" void func_00007614(s32 arg0);
extern "C" s32 func_0000DB3C(Unk_D_0003089C *m, s32 a, s32 b);
/* run entry `item` of the menu `kind` once the disc may be used */
void func_000074D0(s32 kind, s32 item) {
    if ((kind == 8 && (item == 0 || item == 1 || item == 3 || item == 4)) || (kind == 6 && (item == 2 || item == 3)) || (kind == 14 && item == 1)) {
        if (func_0000DB3C(D_0003089C, kind, item) != 0) {
            return;
        }
    }
    D_0003089C->unk120 = kind;
    D_0003089C->unk124 = item;
    if (kind == 1) {
        LoadPlugin_Exec(1, item);
        return;
    }
    if (kind != 14) {
        D_0003089C->disc.unk18 = 11;
    }
    if (kind != 6 && kind != 7) {
        D_0003089C->disc.unk102_34 = 11;
    }
    if (kind != 8) {
        D_0003089C->disc.unk102_4C = 11;
    }
    func_0000FC50(D_0003089C, 1);
    func_0000E204(D_0003089C, 1);
    func_00007614(kind);
}

extern "C" void func_00007664(void);
extern "C" void func_000076A0(s32 a, s32 b);
extern "C" void func_00007614(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_000120FC(arg0);
    if (temp_v0 != 0) {
        paf::View::Unload((paf::View *)temp_v0, (void (*)(const char *))&func_00007664);
    } else {
        func_000076A0(D_0003089C->unk120, D_0003089C->unk124);
    }
}

extern "C" void func_000076A0(s32 a, s32 b);
/* the plugin is gone: run the entry that waited for it */
extern "C" void func_00007664(void) {
    sce_paf_private_printf("finished unload\n");
    D_0003089C->unk4C = 1;
    func_000076A0(D_0003089C->unk120, D_0003089C->unk124);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
extern "C" void func_000078CC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
extern "C" void func_000089F4(void);
extern "C" void func_0000EC78(Unk_D_0003089C *);
/* open the entry of kind `kind`; `mode`: how. The medium must still be the one of the focused item */
extern "C" void func_000076A0(s32 kind, s32 mode) {
    if (kind == 1) {
        return;
    }
    if ((kind == 6 && (mode == 2 || mode == 3)) || (kind == 8 && (mode == 0 || mode == 1 || mode == 3 || mode == 4)) || (kind == 14 && (mode == 0 || mode == 1))) {
        if (D_0003089C->disc.unk4 != D_0003089C->unkB8->unk60()) {
            func_000089F4();
            return;
        }
    } else if (kind == 5 || (kind == 6 && (mode == 0 || mode == 1)) || (kind == 14 && mode == 2)) {
        if (D_0003089C->unk102_84 != D_0003089C->unkB8->unk64()) {
            func_000089F4();
            return;
        }
    }
    D_0003089C->unk54 = 0;
    func_00013080(0);
    D_0003089C->xmbar->KillTimerCB(0x6F);
    if (func_0000D5F4(D_0003089C) != 0) {
        func_0000EC78(D_0003089C);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        s32 column = bar->curList;
        s32 item = bar->GetFocusedItemIndex(-1);
        float time = 200.0f;
        D_0003089C->xmbar->CloseOff(column, item, time, 0.0f);
    }
    func_0000D844(D_0003089C);
    if (vsh::OptionMenu::IsOpen() && kind != 1 && mode != 6) {
        D_0003089C->unk56 = 0;
        vsh::OptionMenu::Close(D_0001A9C0, D_00029E20, 0);
    }
    D_0003089C->xmbar->SetInterval(0x74, 16.0f, func_000078CC, 0);
}
#else
extern "C" void func_000078CC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
extern "C" void func_00008A98(void);
extern "C" void func_0000EE64(Unk_D_0003089C *);
/* open the entry of kind `kind`; `mode`: how. The medium must still be the one of the focused item */
extern "C" void func_000076A0(s32 kind, s32 mode) {
    if (kind == 1) {
        return;
    }
    if ((kind == 6 && (mode == 2 || mode == 3)) || (kind == 8 && (mode == 0 || mode == 1 || mode == 3 || mode == 4)) || (kind == 14 && (mode == 0 || mode == 1))) {
        if (D_0003089C->disc.unk4 != D_0003089C->unkB8->unk60()) {
            func_00008A98();
            return;
        }
    } else if (kind == 5 || (kind == 6 && (mode == 0 || mode == 1)) || (kind == 14 && mode == 2)) {
        if (D_0003089C->unk102_84 != D_0003089C->unkB8->unk64()) {
            func_00008A98();
            return;
        }
    }
    D_0003089C->unk54 = 0;
    func_00013080(0);
    D_0003089C->xmbar->KillTimerCB(0x6F);
    if (func_0000D5F4(D_0003089C) != 0) {
        func_0000EE64(D_0003089C);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        s32 column = bar->curList;
        s32 item = bar->GetFocusedItemIndex(-1);
        float time = 200.0f;
        D_0003089C->xmbar->CloseOff(column, item, time, 0.0f);
    }
    func_0000D844(D_0003089C);
    if (vsh::OptionMenu::IsOpen() && kind != 1 && mode != 6) {
        D_0003089C->unk56 = 0;
        vsh::OptionMenu::Close(D_0001A9C0, D_00029E20, 0);
    }
    func_0000FC50(D_0003089C, 1);
    D_0003089C->xmbar->SetInterval(0x74, 16.0f, func_000078CC, 0);
}
#endif

#endif

#if FW_VERSION == 102
extern "C" s32 D_0001DEF4;
extern "C" void func_000078CC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (D_0003089C->slotCount == 0) { if (D_0001DEF4 >= 9) {
        D_0001DEF4 = 0;
        w->KillTimerCB(0x74);
        func_0001AC5C(D_0003089C);
        float interval = 16.0f;
    w->SetInterval(0x75, interval, func_000065EC, 0);
        return;
    } } 
        D_0001DEF4++;
}
#endif

#if FW_VERSION == 103
/* wait while slots are in use, the bar items' textures are freed, at most nine ticks */
extern "C" void func_000078CC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    if (D_0003089C->slotCount == 0) { if (D_0001E1A0 >= 9) {
        D_0001E1A0 = 0;
        w->KillTimerCB(0x74);
        func_0000FC50(D_0003089C, 0);
        func_0001AC5C(D_0003089C);
        func_0000FC50(D_0003089C, 1);
        float interval = 16.0f;
    w->SetInterval(0x75, interval, func_000065EC, 0);
        return;
    } } 
        D_0001E1A0++;
}
#endif

#if FW_VERSION == 100
void func_00006530(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 busy = 0;

    for (s32 i = 0; i < 4; i++) {
        if (D_0003089C->slots[i].unk0 != 0) {
            busy = 1;
        } else {
            busy = busy != 0;
        }
    }
    if (!busy && D_0001A9CC >= 6) {
        D_0001A9CC = 0;
        w->KillTimerCB(0x74);
        func_0001AC5C(D_0003089C);
        w->SetInterval(0x75, D_0001790C, func_000065EC, 0);
    } else {
        D_0001A9CC++;
    }
}
#endif

#if FW_VERSION < 201
void func_000065EC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
#if FW_VERSION >= 102
    if (scePaf_6DD28F44() == 0 || D_0001A9D0 >= 5) {
#else
    if (scePaf_6DD28F44() == 0 || D_0001A9D0 >= 6) {
#endif
        D_0001A9D0 = 0;
        w->KillTimerCB(0x75);
#if FW_VERSION == 103 || FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260 || FW_VERSION == 270 || FW_VERSION == 271 || FW_VERSION == 280 || FW_VERSION == 281 || FW_VERSION == 282 || FW_VERSION == 300 || FW_VERSION == 301 || FW_VERSION == 302 || FW_VERSION == 303 || FW_VERSION == 310 || FW_VERSION == 311 || FW_VERSION == 330 || FW_VERSION == 340 || FW_VERSION == 350 || FW_VERSION == 351 || FW_VERSION == 352 || FW_VERSION == 360
        func_0000FC50(D_0003089C, 0);
#elif FW_VERSION >= 150 && FW_VERSION < 152
        func_0001228C(D_0003089C, 0);
#endif
        LoadPlugin_Exec(D_0003089C->unk120, D_0003089C->unk124);
    } else {
        D_0001A9D0++;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E20);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION == 102
#define BAR_TICK func_00006C4C
#define PLUGIN_LOADED func_00008834
#define GAME_PLUGIN_LOADED func_000088A4
#define PLUGIN_REFUSED func_000089F4
#define BAR_LOCK func_0000FC50
#elif FW_VERSION == 103
#define BAR_TICK func_00006C54
#define PLUGIN_LOADED func_00008908
#define GAME_PLUGIN_LOADED func_00008978
#define PLUGIN_REFUSED func_00008A98
#define BAR_LOCK func_0000FC50
#else
#define BAR_TICK func_00007480
#define PLUGIN_LOADED func_000090AC
#define GAME_PLUGIN_LOADED func_00009114
#define PLUGIN_REFUSED func_00009248
#define BAR_LOCK func_0001228C
#endif
extern "C" void BAR_TICK(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void PLUGIN_LOADED(void);
extern "C" void GAME_PLUGIN_LOADED(paf::View *view);
extern "C" void PLUGIN_REFUSED(void);
static inline void SetArg(VMap &m, const char *key, s32 v) {
    Str_00003E3C k;
    k = key;
    m[k] = VMapVal(v);
}
static inline void SetArg(VMap &m, const char *key, const char *s) {
    Str_00003E3C k;
    k = key;
    m[k] = VMapVal(s);
}
static inline void CopyPtr(void *&dst, void *const &src) { dst = src; }
/* take over the callbacks of a plugin; which ones and in which order differs from plugin to plugin */
#if FW_VERSION == 102
typedef VmViewCallbacks PluginCallbacks;
#define CLOSE_CB unk8
#else
typedef VmPluginIface PluginCallbacks;
#define CLOSE_CB unkC
#endif
static inline void CopyCallbacks(VmViewCallbacks &dst, const PluginCallbacks &src) {
    CopyPtr(dst.unk0, src.unk0);
    CopyPtr(dst.unk4, src.unk4);
    CopyPtr(dst.unk8, src.CLOSE_CB);
}
static inline void CopyCallbacksPhoto(VmViewCallbacks &dst, const PluginCallbacks &src) {
    CopyPtr(dst.unk0, src.unk0);
    CopyPtr(dst.unk4, src.unk4);
#if FW_VERSION >= 103
    CopyPtr(dst.unk103_8, src.unk8);
#endif
    CopyPtr(dst.unk8, src.CLOSE_CB);
}
static inline void CopyCallbacksMsVideo(VmViewCallbacks &dst, const PluginCallbacks &src) {
    CopyPtr(dst.unk0, src.unk0);
    CopyPtr(dst.unk8, src.CLOSE_CB);
    CopyPtr(dst.unk4, src.unk4);
}
static inline void CopyCallbacksVideo(VmViewCallbacks &dst, const PluginCallbacks &src) {
    CopyPtr(dst.unk0, src.unk0);
    CopyPtr(dst.unk8, src.CLOSE_CB);
    CopyPtr(dst.unk4, src.unk4);
#if FW_VERSION >= 150
    CopyPtr(dst.unk103_8, src.unk8);
#endif
}
static inline paf::View *FindPlugin(const char *name) { return (paf::View *) paf::View::Find(name); }
#if FW_VERSION >= 103
#define CLEAR_BUSY(m) (m)->unk2C &= ~0x200
#else
#define CLEAR_BUSY(m)
#endif
/* the interface of a plugin: open, resume, ... with the mode */
struct PluginIface { s32 (*f0)(s32); void (*f4)(void); void (*f8)(void); s32 (*fC)(s32); };
/* the plugin is already loaded: run entry `n` of its interface, give the bar its focus back */
#define START(fn) static inline void Start_##fn(const char *name, s32 mode) { \
    paf::View *v = FindPlugin(name); \
    if (v != 0) { \
        PluginIface *iface = (PluginIface *) v->GetInterface(1); \
        if (iface != 0) { \
            iface->fn(mode); \
            D_0003089C->xmbar->KillTimerCB(0x78); \
        } \
        func_0000E204(D_0003089C, 0); \
        BAR_LOCK(D_0003089C, 0); \
        CLEAR_BUSY(D_0003089C); \
    } \
}
START(f0)
START(fC)
#define LOAD(prx_, rco_, mode_, prio_, heap_, flag4C_, done_) do { \
    paf::Module mod(prx_, 0, 0); \
    PluginCallbacks *iface = (PluginCallbacks *) mod.GetInterface(1); \
    paf::View::InitParam param; \
    param.name = name; \
    param.module = "topmenu_plugin"; \
    CopyCallbacks(param.callbacks, *iface); \
    param.rco = rco_; \
    if (heap_ != 0) param.unk38 = heap_; \
    if (prio_ != 0) param.unk34 = prio_; \
    SetArg(param.map, "action", mode_); \
    param.unk4C = flag4C_; \
    paf::View::Load(param, (void (*)(paf::View *)) done_); \
} while (0)
/* open the plugin of entry `kind` (1 top menu, 2 settings, 3 network, 4 update, 5 photo, 6 music, 7/8 video, 9 video on
   memory stick, 10 saved data, 11 netplay, 14 game); `mode`: what it is to do. A loaded plugin is only started. */
extern "C" void LoadPlugin_Exec(s32 kind_, s32 mode) {
    s32 kind = kind_;
#if FW_VERSION == 152
    if ((kind == 6 && (mode == 2 || mode == 3)) || (kind == 8 && (mode == 0 || mode == 1)) || (kind == 7 && (mode == 3 || mode == 4)) || (kind == 14 && (mode == 0 || mode == 1))) {
#else
    if ((kind == 6 && (mode == 2 || mode == 3)) || (kind == 8 && (mode == 0 || mode == 1 || mode == 3 || mode == 4)) || (kind == 14 && (mode == 0 || mode == 1))) {
#endif
        if (D_0003089C->disc.unk4 != D_0003089C->unkB8->unk60()) {
            PLUGIN_REFUSED();
            return;
        }
    } else if (kind == 5 || (kind == 6 && (mode == 0 || mode == 1)) || (kind == 14 && mode == 2)) {
        if (D_0003089C->unk102_84 != D_0003089C->unkB8->unk64()) {
            PLUGIN_REFUSED();
            return;
        }
    }
    const char *name;
#if FW_VERSION == 152
    if (kind == 8) {
        if (D_0003089C->disc.unk102_50 == 8) {
            D_0003089C->unk152_64 = 2;
        } else {
            D_0003089C->unk152_64 = 3;
        }
    }
#endif
    switch ((u32) kind) {
    case 0:
    case 13:
    default:
        PLUGIN_REFUSED();
        return;
    case 1:
        Start_f0("topmenu_plugin", mode);
        D_0003089C->xmbar->SetInterval(0x78, 16.66f, BAR_TICK, D_0003089C->xmbar);
        return;
    case 2:
        name = "sysconf_plugin";
        if (FindPlugin(name) != 0) {
            Start_f0(name, mode);
        } else {
            paf::Module mod("flash0:/vsh/module/sysconf_plugin.prx", 0, 0);
            PluginCallbacks *iface = (PluginCallbacks *) mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            CopyCallbacks(param.callbacks, *iface);
            param.rco = "flash0:/vsh/resource/sysconf_plugin.rco";
#if FW_VERSION == 102
            param.unk38 = 0x100000;
#else
            param.unk38 = 0x120000;
#endif
            param.unk34 = 0x31;
            SetArg(param.map, "action", mode);
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *)) PLUGIN_LOADED);
        }
        break;
    case 3:
        name = "netconf_plugin";
        if (FindPlugin(name) != 0) {
            Start_fC(name, mode);
        } else {
            paf::Module mod("flash0:/vsh/module/netconf_plugin.prx", "netconf_plugin_main", 1);
            PluginCallbacks *iface = (PluginCallbacks *) mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            CopyCallbacks(param.callbacks, *iface);
            param.rco = "flash0:/vsh/resource/netconf_dialog.rco";
            param.unk38 = 0x4000;
            param.unk34 = 0x62;
            SetArg(param.map, "action", mode);
            param.unk4C = 0xD;
            paf::View::Load(param, (void (*)(paf::View *)) PLUGIN_LOADED);
        }
        break;
    case 4:
        name = "update_plugin";
        if (FindPlugin(name) != 0) {
            Start_f0(name, mode);
        } else {
            LOAD("flash0:/vsh/module/update_plugin.prx", "flash0:/vsh/resource/update_plugin.rco", mode, 0, 0, 0xF, PLUGIN_LOADED);
        }
        break;
    case 5:
        name = "photo_plugin";
        if (FindPlugin(name) != 0) {
            Start_f0(name, mode);
        } else {
            paf::Module mod("flash0:/vsh/module/photo_plugin.prx", 0, 0);
            PluginCallbacks *iface = (PluginCallbacks *) mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            CopyCallbacksPhoto(param.callbacks, *iface);
            param.rco = "flash0:/vsh/resource/photo_plugin.rco";
            param.unk38 = 0x80000;
            SetArg(param.map, "action", mode);
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *)) PLUGIN_LOADED);
        }
        break;
    case 6:
        name = "music_plugin";
        if (FindPlugin(name) != 0) {
            Start_f0(name, mode);
        } else {
            LOAD("flash0:/vsh/module/music_plugin.prx", "flash0:/vsh/resource/music_plugin.rco", mode, 0, 0xC0000, 0xC, PLUGIN_LOADED);
        }
        break;
    case 7:
    case 8:
        name = "video_plugin";
        if (FindPlugin(name) != 0) {
            Start_f0(name, mode);
        } else {
            paf::Module mod("flash0:/vsh/module/video_plugin.prx", 0, 0);
            PluginCallbacks *iface = (PluginCallbacks *) mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            CopyCallbacksVideo(param.callbacks, *iface);
            param.rco = "flash0:/vsh/resource/video_plugin.rco";
            param.unk38 = 0x100000;
            SetArg(param.map, "action", mode);
            SetArg(param.map, "umd_title", "UMD VIDEO - \x83^\x83" "C\x83g\x83\x8b -" /* Shift-JIS, "title" */);
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *)) PLUGIN_LOADED);
        }
        break;
    case 9:
        name = "msvideo_plugin";
        if (FindPlugin(name) != 0) {
            Start_f0(name, mode);
        } else {
            paf::Module mod("flash0:/vsh/module/msvideo_plugin.prx", 0, 0);
            PluginCallbacks *iface = (PluginCallbacks *) mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            CopyCallbacksMsVideo(param.callbacks, *iface);
            param.rco = "flash0:/vsh/resource/msvideo_plugin.rco";
            param.unk38 = 0xC0000;
            SetArg(param.map, "action", mode);
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *)) PLUGIN_LOADED);
        }
        break;
    case 10:
        name = "savedata_plugin";
        if (FindPlugin(name) != 0) {
            Start_fC(name, mode);
        } else {
            LOAD("flash0:/vsh/module/savedata_plugin.prx", "flash0:/vsh/resource/savedata_plugin.rco", mode, 0, 0x200000, 0xC, PLUGIN_LOADED);
        }
        break;
    case 11:
        name = "netplay_client_plugin";
        if (FindPlugin(name) != 0) {
            Start_fC(name, mode);
        } else {
            LOAD("flash0:/vsh/module/netplay_client_plugin.prx", "flash0:/vsh/resource/netplay_plugin.rco", mode, 0, 0x4000, 0xC, PLUGIN_LOADED);
        }
        break;
    case 12:
        break;
    case 14: {
        name = "game_plugin";
        paf::View *v = FindPlugin(name);
        if (v != 0) {
            switch (mode) {
            case 0:
            case 1: {
                PluginIface *iface = (PluginIface *) v->GetInterface(1);
                if (iface != 0) {
                    if (mode == 0) {
#if FW_VERSION >= 150
                        D_0003089C->unkBC->unk1C(13);
#else
                        D_0003089C->unkBC->unk18(13);
#endif
                        float time = 200.0f;
                        D_0003089C->unkB8->unk34(0, time);
#if FW_VERSION == 102
                        sce_paf_private_printf("%s %d  lock%d\n", __FUNCTION__, 0x481, BAR_LOCK(D_0003089C, 1));
#elif FW_VERSION >= 150
                        D_0003089C->unk150_9C = true;
#endif
                        iface->f4();
#if FW_VERSION >= 103
                        D_0003089C->xmbar->KillTimerCB(0x78);
#endif
                        return;
                    } else if (mode == 1) {
#if FW_VERSION >= 150
                        D_0003089C->unkBC->unk1C(13);
#else
                        D_0003089C->unkBC->unk18(13);
#endif
                        float time = 200.0f;
                        D_0003089C->unkB8->unk34(0, time);
#if FW_VERSION == 102
                        sce_paf_private_printf("%s %d  lock%d\n", __FUNCTION__, 0x488, BAR_LOCK(D_0003089C, 1));
#elif FW_VERSION >= 150
                        D_0003089C->unk150_9C = true;
#endif
                        iface->f8();
#if FW_VERSION >= 103
                        D_0003089C->xmbar->KillTimerCB(0x78);
#endif
                        return;
                    }
                }
                break;
            }
            case 2:
                Start_f0(name, mode);
                break;
            default:
                PLUGIN_REFUSED();
                return;
            }
        } else {
            paf::Module mod("flash0:/vsh/module/game_plugin.prx", 0, 0);
            PluginCallbacks *iface = (PluginCallbacks *) mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            CopyCallbacks(param.callbacks, *iface);
            param.rco = "flash0:/vsh/resource/game_plugin.rco";
            SetArg(param.map, "action", mode);
            param.unk4C = 0xC;
            if (mode == 2) {
                paf::View::Load(param, (void (*)(paf::View *)) PLUGIN_LOADED);
            } else {
                paf::View::Load(param, GAME_PLUGIN_LOADED);
            }
        }
        break;
    }
    }
    D_0003089C->unk4C = kind;
}
#endif

#if FW_VERSION == 103
extern "C" void func_00008908(void) {
    func_0000E204(D_0003089C, 0);
    func_0000FC50(D_0003089C, 0);
    D_0003089C->unk2C &= ~0x200;
    if (D_0003089C->unk2C & 0x40) {
        D_0003089C->unk2C |= 0x80;
    } else {
        D_0003089C->xmbar->KillTimerCB(0x78);
    }
}

extern "C" void func_00008A98(void);
/* the player plugin of the disc was loaded: start it (1: resume) */
extern "C" void func_00008978(paf::View *view) {
    if (D_0003089C->disc.unk4 == D_0003089C->unkB8->unk60() && view != 0) {
        VmPlayIface *iface = (VmPlayIface *) view->GetInterface(1);
        if (iface != 0) {
            switch (D_0003089C->unk124) {
            case 0: {
                D_0003089C->unkBC->unk18(13);
                float time = 200.0f;
                D_0003089C->unkB8->unk34(0, time);
                iface->unk4();
                break;
            }
            case 1: {
                D_0003089C->unkBC->unk18(13);
                float time = 200.0f;
                D_0003089C->unkB8->unk34(0, time);
                iface->unk8();
                break;
            }
            }
            D_0003089C->xmbar->KillTimerCB(0x78);
            D_0003089C->unk2C &= ~0x200;
            return;
        }
    }
    func_00008A98();
}

extern "C" void func_0000CFF0(Unk_D_0003089C *m);
extern "C" void func_0000CDE0(Unk_D_0003089C *m);
extern "C" void func_0000DFC0(Unk_D_0003089C *m, s32 kind);
extern "C" void func_00008A98(void) {
    func_0000E204(D_0003089C, 0);
    func_0000FC50(D_0003089C, 0);
    Unk_D_0003089C *m = D_0003089C;
    m->unk54 = 1;
    m->unk2C &= ~0x200;
    func_0000DFC0(m, 8);
    if (D_0003089C->disc.unk0 == 1) {
        func_0000CDE0(D_0003089C);
    }
    if (D_0003089C->unk74 == 1) {
        func_0000CFF0(D_0003089C);
    }
    D_0003089C->unk2C |= 0x20;
}

#endif

#if FW_VERSION == 102
extern "C" void func_00008834(void) {
    func_0000E204(D_0003089C, 0);
    func_0000FC50(D_0003089C, 0);
    if (D_0003089C->unk2C & 0x40) {
        D_0003089C->unk2C |= 0x80;
    } else {
        D_0003089C->xmbar->KillTimerCB(0x78);
    }
    sce_paf_private_printf("####LoadPlugin_Finished####\n");
}

extern "C" void func_000089F4(void);
/* the player plugin of the disc was loaded: start it (1: resume) */
extern "C" void func_000088A4(paf::View *view) {
    if (D_0003089C->disc.unk4 == D_0003089C->unkB8->unk60() && view != 0) {
        VmPlayIface *iface = (VmPlayIface *) view->GetInterface(1);
        if (iface != 0) {
            switch (D_0003089C->unk124) {
            case 0: {
                D_0003089C->unkBC->unk18(13);
                float time = 200.0f;
                D_0003089C->unkB8->unk34(0, time);
                sce_paf_private_printf("%s %d  lock%d\n", "LoadGamePlugin_Finished", 0x51A, func_0000FC50(D_0003089C, 1));
                iface->unk4();
                return;
            }
            case 1: {
                D_0003089C->unkBC->unk18(13);
                float time = 200.0f;
                D_0003089C->unkB8->unk34(0, time);
                sce_paf_private_printf("%s %d  lock%d\n", "LoadGamePlugin_Finished", 0x521, func_0000FC50(D_0003089C, 1));
                iface->unk8();
                return;
            }
            }
        }
    }
    func_000089F4();
}

extern "C" void func_0000CFF0(Unk_D_0003089C *m);
extern "C" void func_0000CC6C(Unk_D_0003089C *m);
extern "C" void func_0000DFC0(Unk_D_0003089C *m, s32 kind);
extern "C" void func_000089F4(void) {
    func_0000E204(D_0003089C, 0);
    func_0000FC50(D_0003089C, 0);
    Unk_D_0003089C *m = D_0003089C;
    m->unk54 = 1;
    func_0000DFC0(m, 8);
    if (D_0003089C->disc.unk0 == 1) {
        func_0000CC6C(D_0003089C);
    }
    if (D_0003089C->unk74 == 1) {
        func_0000CFF0(D_0003089C);
    }
    D_0003089C->unk2C |= 0x20;
}
#endif

#if FW_VERSION == 100
// symbol: func_00006654
void func_00006654(s32 mode, s32 arg) {
    if (mode == 1) {
        LoadPlugin_Exec(mode, arg);
        return;
    }
    func_00013080(0);
    D_0003089C->xmbar->KillTimerCB(0x6F);
    D_0003089C->xmbar->SetInterval(0x74, D_00017910, func_00006530, 0);
    if (func_0000D5F4(D_0003089C) != 0) {
        func_0000D5B0(D_0003089C);
        s32 cur = D_0003089C->xmbar->curList;
        s32 idx = D_0003089C->xmbar->GetFocusedItemIndex(-1);
        float f = D_00017914;
        D_0003089C->xmbar->CloseOff(cur, idx, f, 0.0f);
    }
    func_0000D844(D_0003089C);
    if (vsh::OptionMenu::IsOpen() != 0) {
        vsh::OptionMenu::Close(D_0001A9C0, D_00029E20, 0);
    }
    D_0003089C->unk54 = 0;
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029DC0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00029E20);

#endif

#if FW_VERSION < 201
struct Alloc6764 { ~Alloc6764() {} };
struct Arg6764 {
    enum Type { Int = 0, String = 2 };
    Type type;
    s32 ival;
    Str_00003E3C sval;
    Arg6764(s32 v, const Alloc6764 &a = Alloc6764()) : type(Int), ival(v) {}
    Arg6764(const char *s, const Alloc6764 &a = Alloc6764()) : type(String) { sval = s; }
};

struct Iface6764 {
    void (*f0)(s32);
    void (*f4)(s32);
    void (*f8)(s32);
    void (*fC)(s32);
};

struct B8_6764 {
    u8 pad0[0x54];
    void (*f54)(void);
};

extern "C" {

Arg6764 *func_00003E88(VMap *, const Str_00003E3C *);
}

static inline void setArgInt6764(VMap &m, const char *key, s32 v) {
    Str_00003E3C k;
    k = key;
    Arg6764 *dst = func_00003E88(&m, &k);
    *dst = Arg6764(v);
}

static inline void setArgStr6764(VMap &m, const char *key, const char *s) {
    Str_00003E3C k;
    k = key;
    Arg6764 *dst = func_00003E88(&m, &k);
    *dst = Arg6764(s);
}

static inline paf::View *FindView6764(const char *name) {
    return (paf::View *)paf::View::Find(name);
}

static inline void activatePlugin0(const char *name, s32 arg1) {
    paf::View *v = FindView6764(name);
    if (v != NULL) {
        Iface6764 *iface = (Iface6764 *)v->GetInterface(1);
        if (iface != NULL) {
            iface->f0(arg1);
        }
        B8_6764 *b8 = (B8_6764 *)D_0003089C->unkB8;
        if (unlikely(b8 != NULL)) {
            b8->f54();
        }
        InputDevice_PspPad_Unlock();
    }
}

static inline void activatePluginC(const char *name, s32 arg1) {
    paf::View *v = FindView6764(name);
    if (v != NULL) {
        Iface6764 *iface = (Iface6764 *)v->GetInterface(1);
        if (iface != NULL) {
            iface->fC(arg1);
        }
        B8_6764 *b8 = (B8_6764 *)D_0003089C->unkB8;
        if (unlikely(b8 != NULL)) {
            b8->f54();
        }
        InputDevice_PspPad_Unlock();
    }
}

#define LOAD_PLUGIN_6764(name_, prx_, rco_, arg1_, prio_, heap_, flag4C_) do { \
    paf::Module mod(prx_, 0, 0); \
    VmViewCallbacks *iface = (VmViewCallbacks *)mod.GetInterface(1); \
    paf::View::InitParam param; \
    param.name = name_; \
    param.module = "topmenu_plugin"; \
    param.callbacks = *iface; \
    param.rco = rco_; \
    if (heap_ != 0) param.unk38 = heap_; \
    if (prio_ != 0) param.unk34 = prio_; \
    setArgInt6764(param.map, "action", arg1_); \
    param.unk4C = flag4C_; \
    paf::View::Load(param, (void (*)(paf::View *))func_0000722C); \
} while (0)
#endif

#if FW_VERSION == 100
void LoadPlugin_Exec(s32 id_, s32 arg1) {
    u32 id = (u32)id_;
    const char *name;
    switch (id) {
    case 0:
    case 12:
    default:
        return;
    case 1:
        activatePlugin0("topmenu_plugin", arg1);
        return;
    case 2:
        name = "sysconf_plugin";
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, "flash0:/vsh/module/sysconf_plugin.prx", "flash0:/vsh/resource/sysconf_plugin.rco", arg1, 0x63, 0x100000, 0xC);
        }
        break;
    case 3:
        name = "netconf_plugin";
        if (FindView6764(name) != NULL) {
            activatePluginC(name, arg1);
        } else {
            paf::Module *mod = new paf::Module("flash0:/vsh/module/netconf_plugin.prx", "netconf_plugin_main", 1);
            VmViewCallbacks *iface = (VmViewCallbacks *)mod->GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            param.callbacks = *iface;
            param.rco = "flash0:/vsh/resource/netconf_dialog.rco";
            param.unk34 = 0x62;
            setArgInt6764(param.map, "action", arg1);
            param.unk4C = 0xD;
            paf::View::Load(param, (void (*)(paf::View *))func_0000722C);
        }
        break;
    case 4:
        name = "update_plugin";
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, "flash0:/vsh/module/update_plugin.prx", "flash0:/vsh/resource/update_plugin.rco", arg1, 0, 0, 0xF);
        }
        break;
    case 5:
        name = "photo_plugin";
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, "flash0:/vsh/module/photo_plugin.prx", "flash0:/vsh/resource/photo_plugin.rco", arg1, 0, 0x300000, 0xC);
        }
        break;
    case 6:
        name = "music_plugin";
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, "flash0:/vsh/module/music_plugin.prx", "flash0:/vsh/resource/music_plugin.rco", arg1, 0, 0x100000, 0xC);
        }
        break;
    case 7:
        name = "video_plugin";
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            paf::Module mod("flash0:/vsh/module/video_plugin.prx", 0, 0);
            VmViewCallbacks *iface = (VmViewCallbacks *)mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            ((void **)&param.callbacks)[0] = ((void **)iface)[0];
            ((void **)&param.callbacks)[2] = ((void **)iface)[2];
            ((void **)&param.callbacks)[1] = ((void **)iface)[1];
            param.rco = "flash0:/vsh/resource/video_plugin.rco";
            param.unk38 = 0x100000;
            setArgInt6764(param.map, "action", arg1);
            setArgStr6764(param.map, "umd_title", "UMD VIDEO - \x83^\x83" "C\x83g\x83\x8b -" /* Shift-JIS, "title" */);
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *))func_0000722C);
        }
        break;
    case 8:
        name = "msvideo_plugin";
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            paf::Module mod("flash0:/vsh/module/msvideo_plugin.prx", 0, 0);
            VmViewCallbacks *iface = (VmViewCallbacks *)mod.GetInterface(1);
            paf::View::InitParam param;
            param.name = name;
            param.module = "topmenu_plugin";
            ((void **)&param.callbacks)[0] = ((void **)iface)[0];
            ((void **)&param.callbacks)[2] = ((void **)iface)[2];
            ((void **)&param.callbacks)[1] = ((void **)iface)[1];
            param.rco = "flash0:/vsh/resource/msvideo_plugin.rco";
            param.unk38 = 0x200000;
            setArgInt6764(param.map, "action", arg1);
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *))func_0000722C);
        }
        break;
    case 9:
        name = "savedata_plugin";
        if (FindView6764(name) != NULL) {
            activatePluginC(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, "flash0:/vsh/module/savedata_plugin.prx", "flash0:/vsh/resource/savedata_plugin.rco", arg1, 0, 0x200000, 0xC);
        }
        break;
    case 10:
        name = "netplay_client_plugin";
        if (FindView6764(name) != NULL) {
            activatePluginC(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, "flash0:/vsh/module/netplay_client_plugin.prx", "flash0:/vsh/resource/netplay_plugin.rco", arg1, 0, 0x200000, 0xC);
        }
        break;
    case 11:
        break;
    case 13:
        name = "game_plugin";
        if (FindView6764(name) != NULL) {
            activatePlugin0(name, arg1);
        } else {
            LOAD_PLUGIN_6764(name, "flash0:/vsh/module/game_plugin.prx", "flash0:/vsh/resource/game_plugin.rco", arg1, 0, 0x300000, 0xC);
        }
        break;
    }
    D_0003089C->unk4C = id;
}
#endif

#if FW_VERSION < 201
#undef LOAD_PLUGIN_6764
#endif

#if FW_VERSION == 100
void func_0000722C(void) {
    if (D_0003089C->unkB8 != 0) {
        D_0003089C->unkB8->unk54();
    }
    InputDevice_PspPad_Unlock();
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A178);

void func_0000726C(s32 arg) {
    InputDevice_PspPad_Lock();
    D_0003089C->unk57 = true;
    D_0003089C->unk38 = arg;
    paf::View *view = (paf::View *) paf::View::Find(D_0002A178);
    if (view != 0) {
        view->PageActivate((void *) *(s32 *) ((u8 *) view + 0x1C8));
        return;
    }
    paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
    VmViewCallbacks *iface = (VmViewCallbacks *) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name = D_0002A178;
    param.module = "topmenu_plugin";
    param.callbacks = *iface;
    param.rco = "flash0:/vsh/resource/auth_plugin.rco";
    param.unk34 = 0x31;
    param.unk4C = 0xC;
    paf::View::Load(param, func_000073B8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00008BE8(paf::View *view);
/* ask for the parental lock password: activate or load the auth plugin (`arg`: what it is for) */
void func_0000726C(s32 arg) {
    func_0000FC50(D_0003089C, 1);
    D_0003089C->unk55 = true;
    D_0003089C->unk38 = arg;
    paf::View *view = (paf::View *) paf::View::Find("auth_plugin");
    if (view != 0) {
        view->PageActivate(view->unk1C8);
        return;
    }
    paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
    VmPluginIface *iface = (VmPluginIface *) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name = "auth_plugin";
    param.module = "topmenu_plugin";
    param.callbacks.unk0 = iface->unk0;
    param.callbacks.unk4 = iface->unk4;
#if FW_VERSION >= 103
    param.callbacks.unk8 = iface->unkC;
#else
    param.callbacks.unk8 = iface->unk8;
#endif
    param.rco = "flash0:/vsh/resource/auth_plugin.rco";
    param.unk34 = 0x30;
    param.unk4C = 0xC;
    paf::View::Load(param, func_00008BE8);
}

extern "C" void func_00008C8C(s32 result);
/* the auth plugin was loaded: ask for the password */
extern "C" void func_00008BE8(paf::View *view) {
    if (view != 0) {
        VmLockIface *iface = (VmLockIface *) view->GetInterface(1);
        if (iface != 0) {
            s32 kind;
            switch (D_0003089C->unk38) {
            case 1:
                kind = 1;
                break;
            case 2:
                kind = 2;
                break;
            case 3:
                kind = 3;
                break;
            default:
                kind = 0;
                break;
            }
            D_0003089C->unk2C |= 4;
            iface->open(kind, func_00008C8C, D_0003089C->unk38);
        }
    }
    while (func_0000FC50(D_0003089C, 0) > 0) {
    }
}

extern "C" void func_0000DF1C(void *a, Unk_D_0003089C *m);
extern "C" s32 func_0000F448(Unk_D_0003089C *m);
extern "C" void func_0000F4C0(Unk_D_0003089C *m, s32 kind);
/* the parental lock dialog was closed: 0 = unlocked, 1 and 2 = refused */
extern "C" void func_00008C8C(s32 result) {
    switch (result) {
    case 0:
        func_0000F4C0(D_0003089C, func_0000F448(D_0003089C));
        D_0003089C->unk2C |= 0x30;
        func_000074D0(D_0003089C->unk3C, D_0003089C->unk40);
        break;
    case 1:
    case 2:
        func_0000DF1C(0, D_0003089C);
        break;
    }
    D_0003089C->unk55 = 0;
}
#endif

#if FW_VERSION == 100
void func_000073B8(void) {
    paf::View *view = (paf::View *) paf::View::Find(D_0002A178);

    if (view != 0) {
        VmAuthIface *iface = (VmAuthIface *) view->GetInterface(1);
        if (iface != 0) {
            s32 mode;
            switch (D_0003089C->unk38) {
            case 1:
                mode = 1;
                break;
            case 2:
                mode = 2;
                break;
            case 3:
                mode = 3;
                break;
            default:
                mode = 0;
                break;
            }
            func_0000840C(12);
            iface->unk0(mode, func_0000746C, D_0003089C->unk38);
        }
    }
    InputDevice_PspPad_Unlock();
}

void func_0000746C(s32 a) {
    D_0003089C->unk3C = a;
    if (unlikely(paf::View::Find(D_0002A178) == 0)) {
        return;
    }
    sce_paf_private_printf("%s %d\n", "OnAuthPage_Finished", 0x3BA);
    func_000074EC("TEST");
    sce_paf_private_printf("%s %d\n", "OnAuthPage_Finished", 0x3BD);
}

void func_000074EC(const char *arg0) {
    s32 count;

    if (D_0003089C->unk3C == 0) {
        sceVshCommonUtil_5A3449D5(&count);
        D_0003089C->disc.unk18 = count;
        func_00006378(D_0003089C->unk40, D_0003089C->unk44);
    } else {
        func_00008224();
    }
    D_0003089C->unk57 = 0;
}
#endif

#if FW_VERSION < 150
void func_00007554(s32 arg0, VshMainObj *arg1) {
#if FW_VERSION == 100
    if (!(((u32) arg1->unk08 >> 8) & 0x80) && (D_0003089C->unk56 == 0) && (arg1->unk10 >= 0)) {
        if (func_00015A70(D_0003089C) != 0) {
            func_00006378(1, 4);
        }
    }
#else
    if (!(((u32) arg1->unk08 >> 8) & 0x80) && (D_0003089C->unk58 <= 0) && (arg1->unk10 >= 0)) {
        if (func_00015A70(D_0003089C) != 0) {
            func_000074D0(1, 5);
        }
    }
#endif
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000EC78(Unk_D_0003089C *);
#endif

#if FW_VERSION < 103
void func_000075C0(paf::PhWidget *w, VmBarEvent *ev) {
    func_00013080(0);
    w->KillTimerCB(0x6F);
    if (func_0000D5F4(D_0003089C) != 0) {
#if FW_VERSION == 102
        func_0000EC78(D_0003089C);
#else
        func_0000D5B0(D_0003089C);
#endif
        paf::PhXmBar *bar = D_0003089C->xmbar;
#if FW_VERSION >= 102
        float t = 80.0f;
#else
        float t = D_00017918;
#endif
        bar->CloseOff(ev->unk14, ev->unk18, t, 0.0f);
    }
    if (func_00015B4C(D_0003089C) != 0) {
#if FW_VERSION >= 102
        w->SetTimeout(0x6F, 1000.0f, func_00007AE4, 0);
#else
        w->SetTimeout(0x6F, D_0001791C, func_00007AE4, 0);
#endif
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_000093E8(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
extern "C" void func_0000EE64(Unk_D_0003089C *m);
/* the bar's focus moved to another column or item */
void func_000075C0(paf::PhWidget *w, VmBarEvent *ev) {
    func_00013080(0);
    w->KillTimerCB(0x6F);
    if (func_0000D5F4(D_0003089C) != 0) {
        func_0000EE64(D_0003089C);
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float t = 80.0f;
        bar->CloseOff(ev->unk14, ev->unk18, t, 0.0f);
    }
    if (func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
        w->SetTimeout(0x6F, 1000.0f, func_000093E8, 0);
    }
}
#endif

#if FW_VERSION < 150
s32 func_000120FC(s32 mode) {
    s32 view = 0;

    if (mode != 1 && D_0003089C->unk4C != mode) {
        switch (D_0003089C->unk4C) {
        case 2:
            view = paf::View::Find("sysconf_plugin");
            break;
        case 3:
            view = paf::View::Find("netconf_plugin");
            break;
        case 4:
            view = paf::View::Find("update_plugin");
            break;
        case 5:
            view = paf::View::Find("photo_plugin");
            break;
        case 6:
            view = paf::View::Find("music_plugin");
            break;
        case 7:
#if FW_VERSION >= 102
        case 8:
#endif
            view = paf::View::Find("video_plugin");
            break;
#if FW_VERSION >= 102
        case 9:
#else
        case 8:
#endif
            view = paf::View::Find("msvideo_plugin");
            break;
#if FW_VERSION >= 102
        case 10:
#else
        case 9:
#endif
            view = paf::View::Find("savedata_plugin");
            break;
#if FW_VERSION >= 102
        case 11:
#else
        case 10:
#endif
            view = paf::View::Find("netplay_client_plugin");
            break;
#if FW_VERSION >= 102
        case 14:
#else
        case 13:
#endif
            view = paf::View::Find("game_plugin");
            break;
        }
    }
    return view;
}
#endif

#if FW_VERSION == 100
void func_0000775C(paf::PhEvent *ev) {
    if (*(u16 *)&ev->type == 0x400) {
        s32 cur = ev->unkC;
        if (cur == ev->unk10) {
            return;
        }
        switch (cur) {
        case 0:
            func_00013080(1);
            func_0000B560(D_0003089C);
            break;
        case 1:
            break;
        case 2:
            func_0000C7D8((MgrC7D8 *)D_0003089C, 4, 0);
            break;
        case 4:
            func_0000C7D8((MgrC7D8 *)D_0003089C, 8, 0);
            break;
        case 8:
            func_0000C7D8((MgrC7D8 *)D_0003089C, 6, 0);
            break;
        case 3:
        case 5:
        case 6:
        case 7:
        default:
            D_0003089C->disc.unk4 = cur;
            func_00007CDC(1);
            break;
        }
    } else if (*(u16 *)&ev->type == 0x401) {
        s32 cur = ev->unkC;
        if (cur == ev->unk10) {
            return;
        }
        switch (cur) {
        case 0:
            func_00013080(2);
            func_0000BCA8(D_0003089C);
            break;
        case 1:
            break;
        case 2:
            func_00007CDC(2);
            break;
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000DC50(Unk_D_0003089C *m, s32 kind, s32 b);
extern "C" void func_000095E4(s32 a);
extern "C" void func_0000CDE0(Unk_D_0003089C *m);
extern "C" void func_0000CFF0(Unk_D_0003089C *m);
/* media events of the disc drive (0x400) and the memory stick (0x401): old and new content type */
extern "C" void func_00008FE4(paf::PhEvent *ev) {
    if (*(u16 *)&ev->type == 0x400) {
        s32 cur = ev->unkC;
        if (cur == ev->unk10) {
            return;
        }
        switch (cur) {
        case 0:
            D_0003089C->unk24 |= 0x10;
            D_0003089C->unk2C |= 1;
            D_0003089C->unk103_74 = 1;
            func_00013080(1);
            func_0000CDE0(D_0003089C);
            break;
        case 1:
            break;
        case 2:
        case 4:
            func_0000DC50(D_0003089C, 4, 0);
            break;
        case 8:
            func_0000DC50(D_0003089C, 6, 0);
            break;
        case 3:
        case 5:
        case 6:
        case 7:
        default:
            D_0003089C->unk2C |= 0x100;
            D_0003089C->disc.unk102_8 = ev->unkC;
            D_0003089C->unk44 = D_0003089C->unkB8->unk60();
            func_000095E4(1);
            break;
        }
    } else if (*(u16 *)&ev->type == 0x401) {
        s32 cur = ev->unkC;
        if (cur == ev->unk10) {
            return;
        }
        switch (cur) {
        case 0:
            func_00013080(2);
            func_00013080(3);
            D_0003089C->unk2C |= 2;
            func_0000CFF0(D_0003089C);
            break;
        case 1:
            break;
        case 2:
            func_000095E4(2);
            break;
        case 3:
            func_0000DC50(D_0003089C, 9, 0);
            break;
        }
    }
}

extern "C" s32 func_0000DFEC(Unk_D_0003089C *, s32);
extern "C" void func_0000F664(Unk_D_0003089C *m);
extern "C" s32 func_0000F7C0(Unk_D_0003089C *m, s32 slot, s32 maxSize);
extern "C" s32 func_0000FC08(Unk_D_0003089C *m, s32 slot);
extern "C" s32 func_000090B0(s32 arg0, s32 job) {
    func_0000E204(D_0003089C, 1);
    if (Job_isCanceled(job)) {
        return 0;
    }
    s32 rem = 0x7D000;
    func_0000F664(D_0003089C);
    if (!func_0000C9CC(D_0003089C, 4)) {
        if (func_0000F7C0(D_0003089C, 4, rem)) {
            func_0000DFEC(D_0003089C, 4);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    rem -= func_0000FC08(D_0003089C, 4);
    if (!func_0000C9CC(D_0003089C, 5)) {
        if (func_0000F7C0(D_0003089C, 5, rem)) {
            func_0000DFEC(D_0003089C, 5);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 2)) {
        if (D_0003089C->unkC0->unk24.ptr != 0) {
            func_0000DFEC(D_0003089C, 2);
        } else if (func_0000F7C0(D_0003089C, 2, 0xFA000)) {
            func_0000DFEC(D_0003089C, 2);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 1)) {
        if (func_0000F7C0(D_0003089C, 1, 0xFA000)) {
            func_0000DFEC(D_0003089C, 1);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 0)) {
        if (func_0000F7C0(D_0003089C, 0, 0xFA000)) {
            func_0000DFEC(D_0003089C, 0);
        }
    }
    Job_isCanceled(job);
    return 0;
}

extern "C" void func_0000CAFC(Unk_D_0003089C *m);
extern "C" void func_00013170(s32);
extern "C" void func_000092A8(s32 a, s32 b, s32 c, s32 result) {
    if (a == 0) {
      if (result == 0) {
        if (func_00015B4C(D_0003089C) != 0) {
            Unk_D_0003089C *m = D_0003089C;
            if (m->unk54 != 0 && m->unk55 == 0) {
                func_0000CAFC(m);
            }
        }
    }
    }
    func_0000E204(D_0003089C, 0);
    func_00013170(0);
#if FW_VERSION == 102
    sce_paf_private_printf("JobEnd TM_JOB_DECODE_RESOURCE\n");
#endif
}

extern "C" void func_000093E8(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    if (func_00015B4C(D_0003089C) == 0) {

    } else if (D_0003089C->unkB8->unk58() != 0) {
        func_00007CDC(0);
    }
}

extern "C" void func_0000F100(Unk_D_0003089C *m, VmDiscInfo *disc);
extern "C" s32 func_00009348(s32 arg0, s32 job) {
    func_0000E204(D_0003089C, 1);
    if (Job_isCanceled(job)) {
        return 0;
    }
    func_0000F100(D_0003089C, &D_0003089C->disc);
    Job_isCanceled(job);
    return 0;
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000DC50(Unk_D_0003089C *m, s32 kind, s32 b);
extern "C" void func_0000CC6C(Unk_D_0003089C *m);
extern "C" void func_0000CFF0(Unk_D_0003089C *m);
/* media events of the disc drive (0x400) and the memory stick (0x401): old and new content type */
extern "C" void func_00008F14(paf::PhEvent *ev) {
    if (*(u16 *)&ev->type == 0x400) {
        s32 cur = ev->unkC;
        if (cur == ev->unk10) {
            return;
        }
        switch (cur) {
        case 0:
            D_0003089C->unk24 |= 0x10;
            D_0003089C->unk2C |= 1;
            func_00013080(1);
            func_0000CC6C(D_0003089C);
            break;
        case 1:
            break;
        case 2:
        case 4:
            func_0000DC50(D_0003089C, 4, 0);
            break;
        case 8:
            func_0000DC50(D_0003089C, 6, 0);
            break;
        case 3:
        case 5:
        case 6:
        case 7:
        default:
            sce_paf_private_printf("MEDIA DETECTED\n\tGAME    : %d\n\tVIDEO   : %d\n\tAUDIO   : %d\n\tUPDATER : %d\n", ((u32) cur >> 4) & 1, 0, 0, 0);
            D_0003089C->unk2C |= 1;
            D_0003089C->disc.unk102_8 = ev->unkC;
            func_00007CDC(1);
            break;
        }
    } else if (*(u16 *)&ev->type == 0x401) {
        s32 cur = ev->unkC;
        if (cur == ev->unk10) {
            return;
        }
        switch (cur) {
        case 0:
            func_00013080(2);
            func_00013080(3);
            D_0003089C->unk2C |= 2;
            func_0000CFF0(D_0003089C);
            break;
        case 1:
            break;
        case 2:
            func_00007CDC(2);
            break;
        case 3:
            func_0000DC50(D_0003089C, 9, 0);
            break;
        }
    }
}

extern "C" s32 func_0000DFEC(Unk_D_0003089C *, s32);
extern "C" void func_0000F664(Unk_D_0003089C *m);
extern "C" s32 func_0000F7C0(Unk_D_0003089C *m, s32 slot, s32 maxSize);
extern "C" s32 func_0000FC08(Unk_D_0003089C *m, s32 slot);
extern "C" s32 func_000090B0(s32 arg0, s32 job) {
    func_0000E204(D_0003089C, 1);
    if (Job_isCanceled(job)) {
        return 0;
    }
    s32 rem = 0x7D000;
    func_0000F664(D_0003089C);
    if (!func_0000C9CC(D_0003089C, 4)) {
        if (func_0000F7C0(D_0003089C, 4, rem)) {
            func_0000DFEC(D_0003089C, 4);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    rem -= func_0000FC08(D_0003089C, 4);
    if (!func_0000C9CC(D_0003089C, 5)) {
        if (func_0000F7C0(D_0003089C, 5, rem)) {
            func_0000DFEC(D_0003089C, 5);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 2)) {
        if (D_0003089C->unkC0->unk24.ptr != 0) {
            func_0000DFEC(D_0003089C, 2);
        } else if (func_0000F7C0(D_0003089C, 2, 0xFA000)) {
            func_0000DFEC(D_0003089C, 2);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 1)) {
        if (func_0000F7C0(D_0003089C, 1, 0xFA000)) {
            func_0000DFEC(D_0003089C, 1);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 0)) {
        if (func_0000F7C0(D_0003089C, 0, 0xFA000)) {
            func_0000DFEC(D_0003089C, 0);
        }
    }
    Job_isCanceled(job);
    return 0;
}

extern "C" void func_0000CAFC(Unk_D_0003089C *m);
extern "C" void func_00013170(s32);
extern "C" void func_000092A8(s32 a, s32 b, s32 c, s32 result) {
    if (a == 0) {
      if (result == 0) {
        if (func_00015B4C(D_0003089C) != 0) {
            Unk_D_0003089C *m = D_0003089C;
            if (m->unk54 != 0 && m->unk55 == 0) {
                func_0000CAFC(m);
            }
        }
    }
    }
    func_0000E204(D_0003089C, 0);
    func_00013170(0);
#if FW_VERSION == 102
    sce_paf_private_printf("JobEnd TM_JOB_DECODE_RESOURCE\n");
#endif
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0000DDE0(Unk_D_0003089C *, s32, s32);
extern "C" s32 func_0000DFEC(Unk_D_0003089C *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00007880(s32 arg0, s32 job) {
    if (Job_isCanceled(job)) {
        return 0;
    }
    s32 rem = 0x7D000;
    func_0000DCC0(D_0003089C);
    if (!func_0000C9CC(D_0003089C, 4)) {
        if (func_0000DDE0(D_0003089C, 4, rem)) {
            func_0000DFEC(D_0003089C, 4);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    rem -= func_0000E204(D_0003089C, 4);
    if (!func_0000C9CC(D_0003089C, 5)) {
        if (func_0000DDE0(D_0003089C, 5, rem)) {
            func_0000DFEC(D_0003089C, 5);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 2)) {
        if (func_0000DDE0(D_0003089C, 2, 0xFA000)) {
            func_0000DFEC(D_0003089C, 2);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 1)) {
        if (func_0000DDE0(D_0003089C, 1, 0xFA000)) {
            func_0000DFEC(D_0003089C, 1);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 0)) {
        if (func_0000DDE0(D_0003089C, 0, 0xFA000)) {
            func_0000DFEC(D_0003089C, 0);
        }
    }
    Job_isCanceled(job);
    return 0;
}
#endif

#if FW_VERSION < 201
// symbol: func_00007A58
static inline bool VmPlaying(VmMainContent *c) {
    if (c->micon != NULL) {
        return c->micon->IsPlaying(0);
    }
    return false;
}
#endif

#if FW_VERSION == 100
void func_00007A58(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            if (func_00015B4C(D_0003089C) && D_0003089C->unk54) {
                if (!VmPlaying(D_0003089C->unk70)) {
                    func_0000CAFC(D_0003089C);
                }
            }
        }
    }
    func_00013170(0);
}
#endif

#if FW_VERSION < 103
void func_00007AE4(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    func_00007CDC(0);
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000F100(Unk_D_0003089C *m, VmDiscInfo *disc);
extern "C" s32 func_00009348(s32 arg0, s32 job) {
    func_0000E204(D_0003089C, 1);
    if (Job_isCanceled(job)) {
        return 0;
    }
    func_0000F100(D_0003089C, &D_0003089C->disc);
    Job_isCanceled(job);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00007B00(s32 a, s32 job) {
    if (Job_isCanceled(job)) {
        return 0;
    }
    Str_00003E3CLocal path("disc0:/");
    path.str.Append("PARAM.SFO", sce_paf_private_strlen("PARAM.SFO"));
    func_0000D93C(D_0003089C, &D_0003089C->disc, path.str);
    if (Job_isCanceled(job)) {
        return 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
s32 func_00007BE0(s32 arg0, s32 arg1) {
#if FW_VERSION == 100
    if (Job_isCanceled(arg1) == 0) {
        func_0001BF38(D_0003089C);
    }
#else
    if (Job_isCanceled(arg1) == 0 && D_0003089C->unk54 != 0) {
        func_0000F608(D_0003089C);
    }
#endif
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000CB0C(Unk_D_0003089C *m);
extern "C" void func_0000C7D4(Unk_D_0003089C *m, s32);
extern "C" void func_000094F4(s32 a, s32 b, s32 c, s32 result) {
    if (a == 0) { if (result == 0) {
        if (D_0003089C->unk44 == D_0003089C->unkB8->unk60()) {
            func_0000CB0C(D_0003089C);
            func_0000C7D4(D_0003089C, 1);
        }
    } }
    func_0000E204(D_0003089C, 0);
    func_00013170(1);
}
#endif

#if FW_VERSION == 102
extern "C" void func_0000CB0C(Unk_D_0003089C *m);
extern "C" void func_0000C7D4(Unk_D_0003089C *m, s32);
extern "C" void func_000093F8(s32 a, s32 b, s32 c, s32 result) {
    if (a == 0) {
        if (result == 0) {
            func_0000CB0C(D_0003089C);
            func_0000C7D4(D_0003089C, 1);
        }
    }
    func_0000E204(D_0003089C, 0);
    func_00013170(1);
    sce_paf_private_printf("JobEnd TM_JOB_UMD_DETECT\n");
}
#endif

#if FW_VERSION == 100
void func_00012BF0(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000B47C(D_0003089C);
            func_0000B150(D_0003089C, 1);
        }
    }
    vsh::BusyIcon_Dec();
    func_00013170(1);
}
#endif

#if FW_VERSION < 150
void func_00012C4C(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_000184DC(D_0003089C);
        }
    }
    func_00013170(2);
#if FW_VERSION == 102
    sce_paf_private_printf("JobEnd TM_JOB_MS_DETECT\n");
#endif
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
}
#endif

#if FW_VERSION == 102
void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
    sce_paf_private_printf("JobEnd TM_JOB_SET_MS_STRING\n");
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
void func_00007CDC(s32 id) {
    Unk_D_0003089C *m;

    if (id < 0 || id >= 4) {
        return;
    }
    func_00013080(id);
    m = D_0003089C;
    if (m->slots[id].unk0 == 0) {
        switch (id) {
        case 0:
            m->slots[0].unk0 = Job_Start(0, func_00007880, 0, -1, -1, func_00007A58);
            break;
        case 1:
            m->slots[1].unk0 = Job_Start(0, func_00007B00, 0, -1, -1, func_00012BF0);
            break;
        case 2:
            m->slots[2].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C4C);
            break;
        case 3:
            m->slots[3].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C84);
            break;
        default:
            return;
        }
    }
    D_0003089C->slotCount++;
}
#endif

#if FW_VERSION == 102
extern "C" s32 func_000090B0(s32 arg0, s32 job);
void func_00007CDC(s32 id) {
    Unk_D_0003089C *m;

    if (id < 0 || id >= 4) {
        return;
    }
    func_00013080(id);
    m = D_0003089C;
    if (m->slots[id].unk0 == 0) {
        switch (id) {
        case 0:
            sce_paf_private_printf("JobStart TM_JOB_DECODE_RESOURCE\n");
            D_0003089C->slots[0].unk0 = Job_Start(0, func_000090B0, 0, -1, -1, func_000092A8);
            break;
        case 1:
            sce_paf_private_printf("JobStart TM_JOB_UMD_DETECT\n");
            D_0003089C->slots[1].unk0 = Job_Start(0, func_00009348, 0, -1, -1, func_000093F8);
            break;
        case 2:
            sce_paf_private_printf("JobStart TM_JOB_MS_DETECT\n");
            D_0003089C->slots[2].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C4C);
            break;
        case 3:
            sce_paf_private_printf("JobStart TM_JOB_SET_MS_STRING\n");
            D_0003089C->slots[3].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C84);
            break;
        default:
            return;
        }
    }
    D_0003089C->slotCount++;
}
#endif

#if FW_VERSION < 150
void func_00013080(u32 id) {
    if (id < 4 && D_0003089C->slots[id].unk0 != 0) {
        if (Job_isCanceled(D_0003089C->slots[id].unk0) == 0) {
            Job_Cancel(0, D_0003089C->slots[id].unk0);
        }
        D_0003089C->slots[id].unk0 = 0;
    }
}

void func_00007EA0(s32 id) {
    while (D_0003089C->slots[id].state == 3) {
        paf::Sleep(500);
    }
}

void func_00013170(s32 id) {
    Unk_D_0003089C *m = D_0003089C;
    s32 n = m->slotCount;

    m->slots[id].unk0 = 0;
    m->slotCount = n - 1;
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 103
extern "C" void func_0000F9D0(Unk_D_0003089C *);
extern const char D_0001A7B4[]; /* "page_topmenu" */
/* run the selected entry; the kinds from 7 on open the information page */
extern "C" s32 func_00009778(s32 kind) {
    switch (kind) {
    case 0:
    case 1:
        break;
    case 2:
        D_0003089C->unk50 = 1;
        func_0000F9D0(D_0003089C);
        if (!D_0003089C->unk56) {
            func_000095E4(3);
            D_0001A9C0->PageActivate(D_0001A7B4);
        } else {
            func_0000840C(6);
            if (D_0001A9C0->PageRoot("page_info") != 0) {
                vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
                vsh::ShowButtonNavigation_Back(true);
                float time = 200.0f;
                D_0003089C->xmbar->SetTopAlpha(0.0f, time, 0.0f);
                D_0003089C->xmbar->SetOtherItemAlpha(0.0f, time, 0.0f);
            }
        }
        return 0;
    case 3:
        D_0003089C->unk50 = D_0003089C->unk4C;
        func_000095E4(3);
        func_0000840C(0);
        func_0000840C(0xC);
        D_0001A9C0->PageActivate(D_0001A7B4);
        return 0;
    case 4:
        D_0003089C->unk50 = 1;
        func_000095E4(3);
        D_0003089C->unk2C |= 0x40;
        return 0;
    case 5:
        if (func_00015A70(D_0003089C)) {
            float a = 200.0f;
            float b = 1.0f;
            D_0003089C->xmbar->SetTopAlpha(b, a, 0.0f);
            float c = 400.0f;
            D_0003089C->xmbar->ShowLabel(D_0003089C->xmbar->curList, a, c);
            switch (func_0000A82C(D_0003089C)->unk0) {
            case 10:
            case 12:
            case 15:
            case 19:
                D_0003089C->unk102_30 = 1;
                break;
            case 11:
            case 13:
            case 14:
            case 18:
                D_0003089C->unk102_30 = 0;
                break;
            case 16:
            case 17:
                break;
            }
            s32 flag = 0;
            if (func_000163A0(D_0003089C) == 8 && paf::Framework::Instance()->language == 1) {
                flag = 1;
            } else if (func_000163A0(D_0003089C) == 7 && paf::Framework::Instance()->language == 1) {
                flag = 1;
            }
            if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk28 == 1) {
                vsh::OptionMenu::Show();
            } else {
                sceVshCommonGui_7B52F0E6(D_0001A9C0, D_00029E20, "plane_optionmenu", flag, "mlist_optionmenu", 0);
            }
            if (D_0003089C->unk70 != 0) {
                sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 200.0f, 0.0f);
            }
            D_0001A9C0->PageActivate(D_00029E20);
        }
        return 0;
    case 6: {
        func_0000FC50(D_0003089C, 1);
        s32 n = func_00003E7C();
        func_0000FC50(D_0003089C, 0);
        switch (n) {
        case SFO_CHECK_ERROR:
            func_0000DC50(D_0003089C, 0, 0);
            break;
        case SFO_CHECK_OK:
            func_000074D0(0xE, 0);
            break;
        case SFO_CHECK_OLD_SYSTEM:
            func_0000DC50(D_0003089C, 7, 0);
            break;
        case SFO_CHECK_NOT_BOOTABLE:
            func_0000DC50(D_0003089C, 3, 0);
            break;
        case SFO_CHECK_PARENTAL:
            D_0003089C->unk3C = 0xE;
            D_0003089C->unk40 = 0;
            func_0000726C(1);
            break;
        }
        return 0;
    }
    }
    paf::PhXmBar *bar;
    switch (kind) {
    case 8:
    case 10:
    case 12:
    case 13:
        D_0003089C->unk102_30 = 0;
        break;
    case 7:
    case 9:
    case 11:
    case 14:
        bar = D_0003089C->xmbar;
        D_0003089C->unk102_30 = 1;
        bar->KillTimerCB(0x6F);
        break;
    default:
        return 0;
    }
    D_0001A9C0->PageOpen("page_info", 0, 0);
    D_0001A9C0->PageActivate("page_info");
    return 0;
}
#else
extern const char D_0001A7B4[]; /* "page_topmenu" */
/* run the selected entry; the kinds from 7 on open the information page */
extern "C" s32 func_00009778(s32 kind) {
    switch (kind) {
    case 0:
    case 1:
        break;
    case 2:
        D_0003089C->unk50 = 1;
        if (!D_0003089C->unk56) {
            func_00007CDC(3);
            D_0001A9C0->PageActivate(D_0001A7B4);
        } else {
            func_0000840C(6);
            if (D_0001A9C0->PageRoot("page_info") != 0) {
                vsh::SetButtonNavigationString_Back((const wchar_t *) scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
                vsh::ShowButtonNavigation_Back(true);
                func_0000840C(0xD);
            }
        }
        return 0;
    case 3:
        D_0003089C->unk50 = D_0003089C->unk4C;
        func_00007CDC(3);
        func_0000840C(0);
        func_0000840C(0xC);
        D_0001A9C0->PageActivate(D_0001A7B4);
        return 0;
    case 4:
        D_0003089C->unk50 = 1;
        func_00007CDC(3);
        D_0003089C->unk2C |= 0x40;
        return 0;
    case 5:
        if (func_00015A70(D_0003089C)) {
            float a = 200.0f;
            float b = 1.0f;
            D_0003089C->xmbar->SetTopAlpha(b, a, 0.0f);
            float c = 400.0f;
            D_0003089C->xmbar->ShowLabel(D_0003089C->xmbar->curList, a, c);
            switch (func_0000A82C(D_0003089C)->unk0) {
            case 10:
            case 12:
            case 15:
            case 19:
                D_0003089C->unk102_30 = 1;
                break;
            case 11:
            case 13:
            case 14:
            case 18:
                D_0003089C->unk102_30 = 0;
                break;
            case 16:
            case 17:
                break;
            }
            s32 flag = 0;
            if (func_000163A0(D_0003089C) == 8 && paf::Framework::Instance()->language == 1) {
                flag = 1;
            }
            if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk28 == 1) {
                vsh::OptionMenu::Show();
            } else {
                sceVshCommonGui_7B52F0E6(D_0001A9C0, D_00029E20, "plane_optionmenu", flag, "mlist_optionmenu", 0);
            }
            if (D_0003089C->unk70 != 0) {
                sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 200.0f, 0.0f);
            }
            D_0001A9C0->PageActivate(D_00029E20);
        }
        return 0;
    case 6: {
        s32 n = func_00003E7C();
        switch (n) {
        case SFO_CHECK_ERROR:
            func_0000DC50(D_0003089C, 0, 0);
            break;
        case SFO_CHECK_OK:
            func_000074D0(0xE, 0);
            break;
        case SFO_CHECK_OLD_SYSTEM:
            func_0000DC50(D_0003089C, 7, 0);
            break;
        case SFO_CHECK_NOT_BOOTABLE:
            func_0000DC50(D_0003089C, 3, 0);
            break;
        case SFO_CHECK_PARENTAL:
            D_0003089C->unk3C = 0xE;
            D_0003089C->unk40 = 0;
            func_0000726C(1);
            break;
        }
        return 0;
    }
    }
    paf::PhXmBar *bar;
    switch (kind) {
    case 8:
    case 10:
    case 12:
    case 13:
        D_0003089C->unk102_30 = 0;
        break;
    case 7:
    case 9:
    case 11:
    case 14:
        bar = D_0003089C->xmbar;
        D_0003089C->unk102_30 = 1;
        bar->KillTimerCB(0x6F);
        break;
    default:
        return 0;
    }
    D_0001A9C0->PageOpen("page_info", 0, 0);
    D_0001A9C0->PageActivate("page_info");
    return 0;
}
#endif

extern "C" void func_00009B78(void) {
    Unk_D_0003089C *m = D_0003089C;
    m->unk24 |= 6;
    m->unk28 = m->unkB8->unk60();
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00017FF0);

/* the float pool slots read by asm functions above, placed in .rodata.cst4 before this function's constants */
__asm__(".pushsection .rodata.cst4,\"aM\",@progbits,4\n"
        "D_0001790C: .word 0x3e23d70a\nD_00017910: .word 0x3e23d70a\nD_00017914: .word 0x43480000\n"
        "D_00017918: .word 0x42a00000\nD_0001791C: .word 0x447a0000\n.popsection\n");

s32 func_00007F34(s32 kind) {
    switch (kind) {
    case 2:
        D_0003089C->unk50 = 1;
        func_00007CDC(3);
        D_0001A9C0->PageActivate(D_00017FF0);
        break;
    case 3:
        D_0003089C->unk50 = D_0003089C->unk4C;
        func_00007CDC(3);
        func_0000840C(0);
        func_0000840C(10);
        D_0001A9C0->PageActivate(D_00017FF0);
        break;
    case 4:
        if (func_00015A70(D_0003089C)) {
            s32 flag = 0;
            float a = 200.0f;
            D_0003089C->xmbar->SetTopAlpha(1.0f, a, 0.0f);
            D_0003089C->xmbar->ShowLabel(D_0003089C->xmbar->curList, 200.0f, 400.0f);
            if (func_000163A0(D_0003089C) == 7) {
                if (paf::Framework::Instance()->language == 1) {
                    flag = 1;
                }
            }
            if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk28 == 1) {
                vsh::OptionMenu::Show();
            } else {
                sceVshCommonGui_7B52F0E6(D_0001A9C0, D_00029E20, "plane_optionmenu", flag, "mlist_optionmenu", 0);
            }
            if (D_0003089C->unk70 != 0) {
                sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 200.0f, 0.0f);
            }
            D_0001A9C0->PageActivate(D_00029E20);
        }
        break;
    case 5: {
        sce_paf_private_printf("now detecting...\n");
        s32 n = func_00003E7C();
        sce_paf_private_printf("media is  %d!!\n", n);
        if (n < 4) {
            if (n > 0) {
                func_00008D2C(n, 0);
            } else if (n == 0) {
                func_0000840C(0xB);
                func_00006378(0xD, 0);
            }
        } else if (n == 4) {
            D_0003089C->unk40 = 0;
            func_0000726C(1);
        }
        break;
    }
    case 7:
    case 9:
    case 11:
        D_0003089C->unk24 = 0;
        D_0001A9C0->PageOpen("page_info", 0, 0);
        D_0001A9C0->PageActivate("page_info");
        D_0003089C->unk5C->PlaySound(D_00029DC0);
        break;
    case 6:
    case 8:
    case 10:
    case 12:
        D_0003089C->unk24 = 1;
        D_0003089C->xmbar->KillTimerCB(0x6F);
        D_0001A9C0->PageOpen("page_info", 0, 0);
        D_0001A9C0->PageActivate("page_info");
        D_0003089C->unk5C->PlaySound(D_00029DC0);
        break;
    }
    return 0;
}

void func_00008224(void) {
    D_0003089C->unk55 = 1;
    func_0000840C(10);
    paf::PhXmBar *x = D_0003089C->xmbar;
    float a = 200.0f;
    float b = 1.0f;
    x->SetTopAlpha(b, a, 0.0f);
    D_0003089C->xmbar->SetFocus(0, false);
    D_0001A9C0->PageActivate(D_00017FF0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000090AC(void) {
    func_0000E204(D_0003089C, 0);
    func_0001228C(D_0003089C, 0);
    D_0003089C->unk2C = (s32) (D_0003089C->unk2C & ~0x200);
    if (D_0003089C->unk54 != 0) {

    } else {
        D_0003089C->xmbar->paf::PhHandler::KillTimerCB(0x78);
    }
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00009248(void);
/* the player plugin of the disc was loaded: start it (1: resume) */
extern "C" void func_00009114(paf::View *view) {
    if (D_0003089C->disc.unk4 == D_0003089C->unkB8->unk60() && view != 0) {
        VmPlayIface *iface = (VmPlayIface *) view->GetInterface(1);
        if (iface != 0) {
            switch (D_0003089C->unk124) {
            case 0: {
                D_0003089C->unkBC->unk1C(13);
                float time = 200.0f;
                D_0003089C->unkB8->unk34(0, time);
                D_0003089C->unk150_9C = 1;
                iface->unk4();
                break;
            }
            case 1: {
                D_0003089C->unkBC->unk1C(13);
                float time = 200.0f;
                D_0003089C->unkB8->unk34(0, time);
                D_0003089C->unk150_9C = 1;
                iface->unk8();
                break;
            }
            }
            D_0003089C->xmbar->KillTimerCB(0x78);
            D_0003089C->unk2C &= ~0x200;
            return;
        }
    }
    func_00009248();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000EB60(Unk_D_0003089C *m);
extern "C" void func_0000DE90(Unk_D_0003089C *m);
extern "C" void func_0000FEB8(Unk_D_0003089C *m, s32 kind);
extern "C" void func_00009248(void) {
    func_0000E204(D_0003089C, 0);
    func_0001228C(D_0003089C, 0);
    Unk_D_0003089C *m = D_0003089C;
    m->unk54 = 1;
    m->unk2C &= ~0x200;
#if FW_VERSION == 152
    func_0000FEB8(m, 9);
#else
    func_0000FEB8(m, 8);
#endif
    if (D_0003089C->disc.unk0 == 1) {
        func_0000DE90(D_0003089C);
    }
    if (D_0003089C->unk74 == 1) {
        func_0000EB60(D_0003089C);
    }
    D_0003089C->unk2C |= 0x20;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" void func_00009450(paf::View *view);
/* ask for the parental lock password: activate or load the auth plugin (`arg`: what it is for) */
void func_0000726C(s32 arg) {
    func_0001228C(D_0003089C, 1);
    D_0003089C->unk55 = true;
    D_0003089C->unk38 = arg;
    paf::View *view = (paf::View *) paf::View::Find("auth_plugin");
    if (view != 0) {
        view->PageActivate(view->unk1C8);
        return;
    }
    paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
    VmPluginIface *iface = (VmPluginIface *) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name = "auth_plugin";
    param.module = "topmenu_plugin";
    param.callbacks.unk0 = iface->unk0;
    param.callbacks.unk4 = iface->unk4;
    param.callbacks.unk8 = iface->unkC;
    param.rco = "flash0:/vsh/resource/auth_plugin.rco";
    param.unk34 = 0x30;
    param.unk4C = 0xC;
    paf::View::Load(param, func_00009450);
}

#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" void func_00009530(s32 result);
/* the parental lock plugin was loaded: open its dialog */
extern "C" void func_00009450(paf::View *view) {
    while (func_0001228C(D_0003089C, 0) > 0) {
    }
    if (view != 0) {
        VmLockIface *iface = (VmLockIface *) view->GetInterface(1);
        if (iface != 0) {
            s32 kind;
            switch (D_0003089C->unk38) {
            case 1:
                kind = 1;
                break;
            case 2:
                kind = 2;
                break;
            case 3:
                kind = 3;
                break;
            default:
                kind = 0;
                break;
            }
            D_0003089C->unk2C |= 4;
            iface->open(kind, func_00009530, D_0003089C->unk38);
        }
        if (D_0003089C->unkB8->unk58() == 0) {
            func_0000FC8C(D_0003089C);
        }
    }
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" s32 func_00011A58(Unk_D_0003089C *m);
extern "C" void func_00011AD0(Unk_D_0003089C *m, s32 kind);
/* the parental lock dialog was closed: 0 = unlocked, 1 and 2 = refused */
extern "C" void func_00009530(s32 result) {
    switch (result) {
    case 0:
        func_00011AD0(D_0003089C, func_00011A58(D_0003089C));
        D_0003089C->unk2C |= 0x30;
        func_00007CF0(D_0003089C->unk3C, D_0003089C->unk40);
        break;
    case 1:
    case 2:
        func_0000FDE0(0, D_0003089C);
        break;
    }
    D_0003089C->unk55 = 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201

void func_00007554(s32 arg0, VshMainObj *arg1) {
    if (!(((u32) arg1->unk08 >> 8) & 0x80)) {
        if (D_0003089C->unk58 <= 0 && arg1->unk10 >= 0) {
            if (func_00015A70(D_0003089C) != 0) {
                func_00007CF0(1, 4);
            }
        }
    }
}

extern "C" void func_00010C90(Unk_D_0003089C *m);
/* the bar's focus moved to another column or item */
extern "C" void func_0000961C(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    func_00013080(0);
    w->KillTimerCB(0x6F);
    if (ev->unk14 == ev->unkC && ev->unk14 == 4 && ev->unk18 == 1) {
        D_0003089C->unk150_88[4] = 0;
    }
    if (func_0000D5F4(D_0003089C) != 0) {
        func_00010C90(D_0003089C);
        D_0003089C->xmbar->CloseOff(ev->unk14, ev->unk18, 80.0f, 0.0f);
    }
    /* `while`, not `if`: the loop is left after one pass; an `if` loads D_0003089C's address twice */
    while (D_0003089C->unk54 != 0 && func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
        w->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        break;
    }
}

s32 func_000120FC(s32 mode) {
    s32 view = 0;

    if (mode != 1 && D_0003089C->unk4C != mode) {
        switch (D_0003089C->unk4C) {
        case 2:
            view = paf::View::Find("sysconf_plugin");
            break;
        case 3:
            view = paf::View::Find("netconf_plugin");
            break;
        case 4:
            view = paf::View::Find("update_plugin");
            break;
        case 5:
            view = paf::View::Find("photo_plugin");
            break;
        case 6:
            view = paf::View::Find("music_plugin");
            break;
        case 7:
        case 8:
            view = paf::View::Find("video_plugin");
            break;
        case 9:
            view = paf::View::Find("msvideo_plugin");
            break;
        case 10:
            view = paf::View::Find("savedata_plugin");
            break;
        case 11:
            view = paf::View::Find("netplay_client_plugin");
            break;
        case 14:
            view = paf::View::Find("game_plugin");
            break;
        }
    }
    return view;
}

extern "C" void func_0000D908(Unk_D_0003089C *);
extern "C" void func_0000EB60(Unk_D_0003089C *);
extern "C" void func_0000DE90(Unk_D_0003089C *);
extern "C" void func_0000FA78(Unk_D_0003089C *m, s32 err, s32);
/* media events of the disc drive (0x400) and the memory stick (0x401): old and new content type */
extern "C" void func_00009810(paf::PhEvent *ev) {
    if (D_0003089C->unk150_9C) {
        return;
    }
    if (*(u16 *) &ev->type == 0x400) {
        if (ev->unkC == ev->unk10) {
            return;
        }
        switch (ev->unkC) {
        case 0:
            if (!(D_0003089C->unk24 & 1)) {
                if (sceUmdCheckMedium() <= 0) {
                    D_0003089C->unk150_70 = true;
                    D_0003089C->unk24 |= 0x20;
                    D_0003089C->unk2C |= 1;
                    func_0000D908(D_0003089C);
                    D_0003089C->unk150_9D = false;
                } else if (D_0003089C->unk150_9D) {
                    D_0003089C->unk150_9D = false;
                } else {
                    func_0000D908(D_0003089C);
                    D_0003089C->unk150_9D = true;
                }
                func_00013080(1);
                func_0000DE90(D_0003089C);
            }
            break;
        case 1:
            break;
        case 2:
        case 4:
            func_0000FA78(D_0003089C, 4, 0);
            break;
        case 3:
        case 5:
        case 6:
        case 7:
        default: {
            Unk_D_0003089C *m = D_0003089C;
            /* a loop that runs once: only this form keeps the second load of D_0003089C below */
            for (s32 i = 0; i < 1; i++) {
                if (!(m->unk24 & 1)) {
                    m->unk24 |= 0x10;
                }
            }
            m->unk2C |= 0x100;
            m->disc.unk102_8 = ev->unkC;
            D_0003089C->unk44 = D_0003089C->unkB8->unk60();
            func_00007CDC(1);
            break;
        }
        case 8:
            func_0000FA78(D_0003089C, 6, 0);
            break;
        }
        D_0003089C->unk24 |= 0x100;
        D_0003089C->unk24 &= ~1;
    } else if (*(u16 *) &ev->type == 0x401) {
        if (ev->unkC == ev->unk10) {
            return;
        }
        switch (ev->unkC) {
        case 0:
            func_00013080(2);
            func_00013080(3);
            if (IsMsInserted() > 0) {
                D_0003089C->unk150_71 = true;
                if (D_0003089C->unk150_9D) {
                    D_0003089C->unk150_9D = false;
                } else {
                    func_0000D908(D_0003089C);
                    D_0003089C->unk150_9D = true;
                }
            } else {
                D_0003089C->unk150_71 = false;
                D_0003089C->unk2C |= 2;
                func_0000D908(D_0003089C);
                D_0003089C->unk150_9D = false;
            }
            func_0000EB60(D_0003089C);
            break;
        case 1:
            break;
        case 2:
            func_00007CDC(2);
            break;
        case 3:
            func_0000FA78(D_0003089C, 0xC, 0);
            break;
        }
    }
}

#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" void func_00011C84(Unk_D_0003089C *m);
extern "C" s32 func_00011DFC(Unk_D_0003089C *m, s32 slot, s32 maxSize);
extern "C" s32 func_00012244(Unk_D_0003089C *m, s32 slot);
extern "C" s32 func_00007880(s32 arg0, s32 job) {
    if (Job_isCanceled(job)) {
        return 0;
    }
    s32 rem = 0x7D000;
    func_00011C84(D_0003089C);
    if (!func_0000C9CC(D_0003089C, 4)) {
        if (func_00011DFC(D_0003089C, 4, rem)) {
            func_0000DFEC(D_0003089C, 4);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    rem -= func_00012244(D_0003089C, 4);
    if (!func_0000C9CC(D_0003089C, 5)) {
        if (func_00011DFC(D_0003089C, 5, rem)) {
            func_0000DFEC(D_0003089C, 5);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 2)) {
        if (D_0003089C->unkC0->unk24.ptr != 0) {
            func_0000DFEC(D_0003089C, 2);
        } else if (func_00011DFC(D_0003089C, 2, 0xFA000)) {
            func_0000DFEC(D_0003089C, 2);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 1)) {
        if (func_00011DFC(D_0003089C, 1, 0xFA000)) {
            func_0000DFEC(D_0003089C, 1);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 0)) {
        if (func_00011DFC(D_0003089C, 0, 0xFA000)) {
            func_0000DFEC(D_0003089C, 0);
        }
    }
    Job_isCanceled(job);
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" void func_0000FF5C(Unk_D_0003089C *m);
extern "C" void func_00013170(s32);
extern "C" void func_00009CC8(s32 a, s32 b, s32 c, s32 result) {
    if (a == 0) {
      if (result == 0) {
        if (func_00015B4C(D_0003089C) != 0) {
            Unk_D_0003089C *m = D_0003089C;
            if (m->unk54 != 0 && m->unk55 == 0 && m->unk150_9C == 0) {
                func_0000FF5C(m);
            }
        }
    }
    }
    func_0000E204(D_0003089C, 0);
    func_00013170(0);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201

void func_00009D4C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    if (func_00015B4C(D_0003089C) == 0) {

    } else if (((VshMainVt *)((VshMainVer152 *)D_0003089C)->unk328)->fn58() != 0) {
        func_00007CDC(0);
    }
}

extern "C" void func_000110E0(s32, s32);

extern "C" s32 func_00009DA8(s32 arg0, s32 job) {
    if (Job_isCanceled(job) == 0) {
        s32 p = (s32) D_0003089C;
#if FW_VERSION == 152
        func_000110E0(p, p + 0xCC);
#else
        func_000110E0(p, p + 0xC8);
#endif
        Job_isCanceled(job);
    }
    return 0;
}

s32 func_00007BE0(s32 arg0, s32 arg1) {
    if (Job_isCanceled(arg1) == 0 && D_0003089C->unk54 != 0) {
        func_00011C28(D_0003089C);
    }
    return 0;
}

#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" void func_0000D9B8(Unk_D_0003089C *m);
extern "C" void func_0000D4C8(Unk_D_0003089C *m, s32);
extern "C" void func_00009E44(s32 a, s32 b, s32 c, s32 result) {
    if (a == 0) { if (result == 0) {
        if (D_0003089C->unk44 == D_0003089C->unkB8->unk60()) {
            func_0000D9B8(D_0003089C);
            func_0000D4C8(D_0003089C, 1);
        }
    } }
    func_0000E204(D_0003089C, 0);
    func_00013170(1);
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201

void func_00012C4C(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_000184DC(D_0003089C);
        }
    }
    func_00013170(2);
}

void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
}

void func_00007CDC(s32 id) {
    Unk_D_0003089C *m;

    if (id < 0 || id >= 4) {
        return;
    }
    func_00013080(id);
    m = D_0003089C;
    if (m->slots[id].unk0 == 0) {
        switch (id) {
        case 0:
            func_0000E204(m, 1);
            D_0003089C->slots[0].unk0 = Job_Start(0, func_00007880, 0, -1, -1, func_00007A58);
            break;
        case 1:
            func_0000E204(m, 1);
            D_0003089C->slots[1].unk0 = Job_Start(0, func_00007B00, 0, -1, -1, func_00012BF0);
            break;
        case 2:
            m->slots[2].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C4C);
            break;
        case 3:
            m->slots[3].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C84);
            break;
        default:
            return;
        }
    }
    D_0003089C->slotCount++;
}

void func_00013080(u32 id) {
    if (id < 4 && D_0003089C->slots[id].unk0 != 0) {
        if (Job_isCanceled(D_0003089C->slots[id].unk0) == 0) {
            Job_Cancel(0, D_0003089C->slots[id].unk0);
        }
        D_0003089C->slots[id].unk0 = 0;
    }
}

void func_00007EA0(s32 id) {
    while (D_0003089C->slots[id].state == 3) {
        paf::Sleep(500);
    }
}

void func_00013170(s32 id) {
    Unk_D_0003089C *m = D_0003089C;
    s32 n = m->slotCount;

    m->slots[id].unk0 = 0;
    m->slotCount = n - 1;
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);

#if FW_VERSION == 151
extern "C" s32 func_00004378(void);
extern "C" void func_00007480(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_0000FA78(Unk_D_0003089C *m, s32 err, s32);
extern "C" void sceVshCommonGui_614630E6(paf::View *view, const char *page, const char *plane, s32 flag, const char *list, s32, s32);
/* run the selected entry; the kinds from 6 on open the information page */
extern "C" s32 func_0000A1AC(s32 kind) {
    switch (kind) {
    case 2: {
        if (!D_0003089C->unk54) {
            paf::PhXmBar *bar = D_0003089C->xmbar;
            bar->SetInterval(0x78, 16.66f, func_00007480, bar);
        }
        Unk_D_0003089C *m = D_0003089C;
        m->unk54 = 1;
        m->unk50 = 1;
        func_00011DE4((VshMainVer152 *) m);
        if (!D_0003089C->unk57) {
            func_00007CDC(3);
            D_00020E80->PageActivate(D_00029DC0);
        }
        return 0;
    }
    case 3:
        D_0003089C->unk50 = D_0003089C->unk4C;
        func_00007CDC(3);
        func_0000A71C(0);
        func_0000A71C(0xC);
        D_00020E80->PageActivate(D_00029DC0);
        return 0;
    case 4:
        if (func_00015A70(D_0003089C)) {
            float a = 200.0f;
            float b = 1.0f;
            D_0003089C->xmbar->SetTopAlpha(b, a, 0.0f);
            D_0003089C->xmbar->ShowLabel(D_0003089C->xmbar->curList, a, 0.0f);
            s32 item = func_0000CB1C(D_0003089C)->unk0;
            switch (item) {
            case 10:
            case 12:
            case 15:
            case 19:
                D_0003089C->unk102_30 = 2;
                break;
            case 11:
            case 13:
            case 14:
            case 18:
                D_0003089C->unk102_30 = 1;
                break;
            case 16:
            case 17:
                break;
            }
            if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk150_2C == 1) {
                vsh::OptionMenu::Show();
            } else {
                s32 flag = false;
                if (item == 13 || item == 14) {
                    s32 lang = paf::Framework::Instance()->language;
                    if (lang != 0 && lang != 6) {
                        flag = true;
                    }
                }
                sceVshCommonGui_614630E6(D_00020E80, D_00029E20, "plane_optionmenu", flag, "mlist_optionmenu", 0, 0);
            }
            D_00020E80->PageActivate(D_00029E20);
        }
        return 0;
    case 5: {
        func_0001228C(D_0003089C, 1);
        s32 n = func_00004378();
        func_0001228C(D_0003089C, 0);
        switch (n) {
        case SFO_CHECK_NO_DISC:
            break;
        case SFO_CHECK_ERROR:
            func_0000FA78(D_0003089C, 0, 0);
            break;
        case SFO_CHECK_OK:
            func_00007CF0(0xE, 0);
            break;
        case SFO_CHECK_OLD_SYSTEM:
            func_0000FA78(D_0003089C, 7, 0);
            break;
        case SFO_CHECK_NOT_BOOTABLE:
            func_0000FA78(D_0003089C, 3, 0);
            break;
        case SFO_CHECK_PARENTAL:
            D_0003089C->unk3C = 0xE;
            D_0003089C->unk40 = 0;
            func_0000726C(1);
            break;
        }
        return 0;
    }
    }
    paf::PhXmBar *bar;
    switch (kind) {
    case 7:
    case 9:
    case 11:
    case 12:
        D_0003089C->unk102_30 = 1;
        break;
    case 6:
    case 8:
    case 10:
    case 13:
        bar = D_0003089C->xmbar;
        D_0003089C->unk102_30 = 2;
        bar->KillTimerCB(0x6F);
        break;
    default:
        return 0;
    }
    vsh::OptionMenu::Hide();
    D_00020E80->PageOpen("page_info", 0, 0);
    D_00020E80->PageActivate("page_info");
    return 0;
}
#else
extern "C" s32 func_00004378(void);
extern "C" void func_00007480(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_0000FA78(Unk_D_0003089C *m, s32 err, s32);
extern "C" void sceVshCommonGui_614630E6(paf::View *view, const char *page, const char *plane, s32 flag, const char *list, s32, s32);
/* run the selected entry; the kinds from 6 on open the information page */
extern "C" s32 func_0000A1AC(s32 kind) {
    switch (kind) {
    case 2: {
        if (!D_0003089C->unk54) {
            paf::PhXmBar *bar = D_0003089C->xmbar;
            bar->SetInterval(0x78, 16.66f, func_00007480, bar);
        }
        Unk_D_0003089C *m = D_0003089C;
        m->unk54 = 1;
        m->unk50 = 1;
        func_00011DE4((VshMainVer152 *) m);
        if (!D_0003089C->unk57) {
            func_00007CDC(3);
            D_00020E80->PageActivate(D_00029DC0);
        }
        return 0;
    }
    case 3:
        D_0003089C->unk50 = D_0003089C->unk4C;
        func_00007CDC(3);
        func_0000A71C(0);
        func_0000A71C(0xC);
        D_00020E80->PageActivate(D_00029DC0);
        return 0;
    case 4:
        if (func_00015A70(D_0003089C)) {
            float a = 200.0f;
            float b = 1.0f;
            D_0003089C->xmbar->SetTopAlpha(b, a, 0.0f);
            D_0003089C->xmbar->ShowLabel(D_0003089C->xmbar->curList, a, 0.0f);
            s32 item = func_0000CB1C(D_0003089C)->unk0;
            switch (item) {
            case 10:
            case 12:
            case 15:
            case 19:
                D_0003089C->unk102_30 = 2;
                break;
            case 11:
            case 13:
            case 14:
            case 18:
                D_0003089C->unk102_30 = 1;
                break;
            case 16:
            case 17:
                break;
            }
            if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk150_2C == 1) {
                vsh::OptionMenu::Show();
            } else {
                s32 flag = false;
                if (item == 13 || item == 14) {
                    s32 lang = paf::Framework::Instance()->language;
                    if (lang != 0 && lang != 6) {
                        flag = true;
                    }
                }
                sceVshCommonGui_614630E6(D_00020E80, D_00029E20, "plane_optionmenu", flag, "mlist_optionmenu", 0, 0);
            }
            D_00020E80->PageActivate(D_00029E20);
        }
        return 0;
    case 5: {
        func_0001228C(D_0003089C, 1);
        s32 n = func_00004378();
        func_0001228C(D_0003089C, 0);
        switch (n) {
        case SFO_CHECK_NO_DISC:
            break;
        case SFO_CHECK_ERROR:
            func_0000FA78(D_0003089C, 0, 0);
            break;
        case SFO_CHECK_OK:
            func_00007CF0(0xE, 0);
            break;
        case SFO_CHECK_OLD_SYSTEM:
            func_0000FA78(D_0003089C, 7, 0);
            break;
        case SFO_CHECK_NOT_BOOTABLE:
            func_0000FA78(D_0003089C, 3, 0);
            break;
        case SFO_CHECK_PARENTAL:
            D_0003089C->unk3C = 0xE;
            D_0003089C->unk40 = 0;
            func_0000726C(1);
            break;
        }
        return 0;
    }
    }
    paf::PhXmBar *bar;
    switch (kind) {
    case 7:
    case 9:
    case 11:
    case 12:
    case 13:
        D_0003089C->unk102_30 = 1;
        break;
    case 6:
    case 8:
    case 10:
    case 14:
        bar = D_0003089C->xmbar;
        D_0003089C->unk102_30 = 2;
        bar->KillTimerCB(0x6F);
        break;
    default:
        return 0;
    }
    vsh::OptionMenu::Hide();
    D_00020E80->PageOpen("page_info", 0, 0);
    D_00020E80->PageActivate("page_info");
    return 0;
}
#endif

#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
extern "C" void func_0000A4E4(void) {
    D_0003089C->unk24 |= 0xC;
    D_0003089C->xmbar->SetFocus(0, 0);
    D_0003089C->unk28 = D_0003089C->unkB8->unk60();
}
#endif

#if FW_VERSION == 150
extern "C" void func_00009450(paf::View *view);
/* ask for the parental lock password: activate or load the auth plugin (`arg`: what it is for) */
void func_0000726C(s32 arg) {
    func_0001228C(D_0003089C, 1);
    D_0003089C->unk55 = true;
    D_0003089C->unk38 = arg;
    paf::View *view = (paf::View *) paf::View::Find("auth_plugin");
    if (view != 0) {
        view->PageActivate(view->unk1C8);
        return;
    }
    paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
    VmPluginIface *iface = (VmPluginIface *) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name = "auth_plugin";
    param.module = "topmenu_plugin";
    param.callbacks.unk0 = iface->unk0;
    param.callbacks.unk4 = iface->unk4;
    param.callbacks.unk8 = iface->unkC;
    param.rco = "flash0:/vsh/resource/auth_plugin.rco";
    param.unk34 = 0x30;
    param.unk4C = 0xC;
    paf::View::Load(param, func_00009450);
}

#endif

#if FW_VERSION == 150
extern "C" void func_00009530(s32 result);
/* the parental lock plugin was loaded: open its dialog */
extern "C" void func_00009450(paf::View *view) {
    while (func_0001228C(D_0003089C, 0) > 0) {
    }
    if (view != 0) {
        VmLockIface *iface = (VmLockIface *) view->GetInterface(1);
        if (iface != 0) {
            s32 kind;
            switch (D_0003089C->unk38) {
            case 1:
                kind = 1;
                break;
            case 2:
                kind = 2;
                break;
            case 3:
                kind = 3;
                break;
            default:
                kind = 0;
                break;
            }
            D_0003089C->unk2C |= 4;
            iface->open(kind, func_00009530, D_0003089C->unk38);
        }
        if (D_0003089C->unkB8->unk58() == 0) {
            func_0000FC8C(D_0003089C);
        }
    }
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_00011A58(Unk_D_0003089C *m);
extern "C" void func_00011AD0(Unk_D_0003089C *m, s32 kind);
/* the parental lock dialog was closed: 0 = unlocked, 1 and 2 = refused */
extern "C" void func_00009530(s32 result) {
    switch (result) {
    case 0:
        func_00011AD0(D_0003089C, func_00011A58(D_0003089C));
        D_0003089C->unk2C |= 0x30;
        func_00007CF0(D_0003089C->unk3C, D_0003089C->unk40);
        break;
    case 1:
    case 2:
        func_0000FDE0(0, D_0003089C);
        break;
    }
    D_0003089C->unk55 = 0;
}
#endif

#if FW_VERSION == 150

void func_00007554(s32 arg0, VshMainObj *arg1) {
    if (!(((u32) arg1->unk08 >> 8) & 0x80)) {
        if (D_0003089C->unk58 <= 0 && arg1->unk10 >= 0) {
            if (func_00015A70(D_0003089C) != 0) {
                func_00007CF0(1, 4);
            }
        }
    }
}

extern "C" void func_00010C90(Unk_D_0003089C *m);
/* the bar's focus moved to another column or item */
extern "C" void func_0000961C(paf::PhWidget *w, paf::PhEvent *ev, void *arg) {
    func_00013080(0);
    w->KillTimerCB(0x6F);
    if (ev->unk14 == ev->unkC && ev->unk14 == 4 && ev->unk18 == 1) {
        D_0003089C->unk150_88[4] = 0;
    }
    if (func_0000D5F4(D_0003089C) != 0) {
        func_00010C90(D_0003089C);
        D_0003089C->xmbar->CloseOff(ev->unk14, ev->unk18, 80.0f, 0.0f);
    }
    /* `while`, not `if`: the loop is left after one pass; an `if` loads D_0003089C's address twice */
    while (D_0003089C->unk54 != 0 && func_00015B4C(D_0003089C) != 0 && D_0003089C->unkB8->unk58() != 0) {
        w->SetTimeout(0x6F, 1000.0f, func_00009D4C, 0);
        break;
    }
}

s32 func_000120FC(s32 mode) {
    s32 view = 0;

    if (mode != 1 && D_0003089C->unk4C != mode) {
        switch (D_0003089C->unk4C) {
        case 2:
            view = paf::View::Find("sysconf_plugin");
            break;
        case 3:
            view = paf::View::Find("netconf_plugin");
            break;
        case 4:
            view = paf::View::Find("update_plugin");
            break;
        case 5:
            view = paf::View::Find("photo_plugin");
            break;
        case 6:
            view = paf::View::Find("music_plugin");
            break;
        case 7:
        case 8:
            view = paf::View::Find("video_plugin");
            break;
        case 9:
            view = paf::View::Find("msvideo_plugin");
            break;
        case 10:
            view = paf::View::Find("savedata_plugin");
            break;
        case 11:
            view = paf::View::Find("netplay_client_plugin");
            break;
        case 14:
            view = paf::View::Find("game_plugin");
            break;
        }
    }
    return view;
}

extern "C" void func_0000D908(Unk_D_0003089C *);
extern "C" void func_0000EB60(Unk_D_0003089C *);
extern "C" void func_0000DE90(Unk_D_0003089C *);
extern "C" void func_0000FA78(Unk_D_0003089C *m, s32 err, s32);
/* media events of the disc drive (0x400) and the memory stick (0x401): old and new content type */
extern "C" void func_00009810(paf::PhEvent *ev) {
    if (D_0003089C->unk150_9C) {
        return;
    }
    if (*(u16 *) &ev->type == 0x400) {
        if (ev->unkC == ev->unk10) {
            return;
        }
        switch (ev->unkC) {
        case 0:
            if (!(D_0003089C->unk24 & 1)) {
                if (sceUmdCheckMedium() <= 0) {
                    D_0003089C->unk150_70 = true;
                    D_0003089C->unk24 |= 0x20;
                    D_0003089C->unk2C |= 1;
                    func_0000D908(D_0003089C);
                    D_0003089C->unk150_9D = false;
                } else if (D_0003089C->unk150_9D) {
                    D_0003089C->unk150_9D = false;
                } else {
                    func_0000D908(D_0003089C);
                    D_0003089C->unk150_9D = true;
                }
                func_00013080(1);
                func_0000DE90(D_0003089C);
            }
            break;
        case 1:
            break;
        case 2:
        case 4:
            func_0000FA78(D_0003089C, 4, 0);
            break;
        case 3:
        case 5:
        case 6:
        case 7:
        default: {
            Unk_D_0003089C *m = D_0003089C;
            /* a loop that runs once: only this form keeps the second load of D_0003089C below */
            for (s32 i = 0; i < 1; i++) {
                if (!(m->unk24 & 1)) {
                    m->unk24 |= 0x10;
                }
            }
            m->unk2C |= 0x100;
            m->disc.unk102_8 = ev->unkC;
            D_0003089C->unk44 = D_0003089C->unkB8->unk60();
            func_00007CDC(1);
            break;
        }
        case 8:
            func_0000FA78(D_0003089C, 6, 0);
            break;
        }
        D_0003089C->unk24 |= 0x100;
        D_0003089C->unk24 &= ~1;
    } else if (*(u16 *) &ev->type == 0x401) {
        if (ev->unkC == ev->unk10) {
            return;
        }
        switch (ev->unkC) {
        case 0:
            func_00013080(2);
            func_00013080(3);
            if (IsMsInserted() > 0) {
                D_0003089C->unk150_71 = true;
                if (D_0003089C->unk150_9D) {
                    D_0003089C->unk150_9D = false;
                } else {
                    func_0000D908(D_0003089C);
                    D_0003089C->unk150_9D = true;
                }
            } else {
                D_0003089C->unk150_71 = false;
                D_0003089C->unk2C |= 2;
                func_0000D908(D_0003089C);
                D_0003089C->unk150_9D = false;
            }
            func_0000EB60(D_0003089C);
            break;
        case 1:
            break;
        case 2:
            func_00007CDC(2);
            break;
        case 3:
            func_0000FA78(D_0003089C, 0xC, 0);
            break;
        }
    }
}

#endif

#if FW_VERSION == 150
extern "C" void func_00011C84(Unk_D_0003089C *m);
extern "C" s32 func_00011DFC(Unk_D_0003089C *m, s32 slot, s32 maxSize);
extern "C" s32 func_00012244(Unk_D_0003089C *m, s32 slot);
extern "C" s32 func_00007880(s32 arg0, s32 job) {
    if (Job_isCanceled(job)) {
        return 0;
    }
    s32 rem = 0x7D000;
    func_00011C84(D_0003089C);
    if (!func_0000C9CC(D_0003089C, 4)) {
        if (func_00011DFC(D_0003089C, 4, rem)) {
            func_0000DFEC(D_0003089C, 4);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    rem -= func_00012244(D_0003089C, 4);
    if (!func_0000C9CC(D_0003089C, 5)) {
        if (func_00011DFC(D_0003089C, 5, rem)) {
            func_0000DFEC(D_0003089C, 5);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 2)) {
        if (D_0003089C->unkC0->unk24.ptr != 0) {
            func_0000DFEC(D_0003089C, 2);
        } else if (func_00011DFC(D_0003089C, 2, 0xFA000)) {
            func_0000DFEC(D_0003089C, 2);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 1)) {
        if (func_00011DFC(D_0003089C, 1, 0xFA000)) {
            func_0000DFEC(D_0003089C, 1);
        }
    }
    if (Job_isCanceled(job)) {
        return 0;
    }
    if (!func_0000C9CC(D_0003089C, 0)) {
        if (func_00011DFC(D_0003089C, 0, 0xFA000)) {
            func_0000DFEC(D_0003089C, 0);
        }
    }
    Job_isCanceled(job);
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" void func_0000FF5C(Unk_D_0003089C *m);
extern "C" void func_00013170(s32);
extern "C" void func_00009CC8(s32 a, s32 b, s32 c, s32 result) {
    if (a == 0) {
      if (result == 0) {
        if (func_00015B4C(D_0003089C) != 0) {
            Unk_D_0003089C *m = D_0003089C;
            if (m->unk54 != 0 && m->unk55 == 0 && m->unk150_9C == 0) {
                func_0000FF5C(m);
            }
        }
    }
    }
    func_0000E204(D_0003089C, 0);
    func_00013170(0);
}
#endif

#if FW_VERSION == 150

void func_00009D4C(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    if (func_00015B4C(D_0003089C) == 0) {

    } else if (((VshMainVt *)((VshMainVer152 *)D_0003089C)->unk328)->fn58() != 0) {
        func_00007CDC(0);
    }
}

extern "C" void func_000110E0(s32, s32);

extern "C" s32 func_00009DA8(s32 arg0, s32 job) {
    if (Job_isCanceled(job) == 0) {
        s32 p = (s32) D_0003089C;
        func_000110E0(p, p + 0xC8);
        Job_isCanceled(job);
    }
    return 0;
}

s32 func_00007BE0(s32 arg0, s32 arg1) {
    if (Job_isCanceled(arg1) == 0 && D_0003089C->unk54 != 0) {
        func_00011C28(D_0003089C);
    }
    return 0;
}

#endif

#if FW_VERSION == 150
extern "C" void func_0000D9B8(Unk_D_0003089C *m);
extern "C" void func_0000D4C8(Unk_D_0003089C *m, s32);
extern "C" void func_00009E44(s32 a, s32 b, s32 c, s32 result) {
    if (a == 0) { if (result == 0) {
        if (D_0003089C->unk44 == D_0003089C->unkB8->unk60()) {
            func_0000D9B8(D_0003089C);
            func_0000D4C8(D_0003089C, 1);
        }
    } }
    func_0000E204(D_0003089C, 0);
    func_00013170(1);
}
#endif

#if FW_VERSION == 150

void func_00012C4C(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_000184DC(D_0003089C);
        }
    }
    func_00013170(2);
}

void func_00012C84(s32 result, s32 b, s32 c, void *arg) {
    if (result == 0) {
        if (arg == NULL) {
            func_0000C4DC(D_0003089C);
        }
    }
    func_00013170(3);
}

void func_00007CDC(s32 id) {
    Unk_D_0003089C *m;

    if (id < 0 || id >= 4) {
        return;
    }
    func_00013080(id);
    m = D_0003089C;
    if (m->slots[id].unk0 == 0) {
        switch (id) {
        case 0:
            func_0000E204(m, 1);
            D_0003089C->slots[0].unk0 = Job_Start(0, func_00007880, 0, -1, -1, func_00007A58);
            break;
        case 1:
            func_0000E204(m, 1);
            D_0003089C->slots[1].unk0 = Job_Start(0, func_00007B00, 0, -1, -1, func_00012BF0);
            break;
        case 2:
            m->slots[2].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C4C);
            break;
        case 3:
            m->slots[3].unk0 = Job_Start(0, func_00007BE0, 0, -1, -1, func_00012C84);
            break;
        default:
            return;
        }
    }
    D_0003089C->slotCount++;
}

void func_00013080(u32 id) {
    if (id < 4 && D_0003089C->slots[id].unk0 != 0) {
        if (Job_isCanceled(D_0003089C->slots[id].unk0) == 0) {
            Job_Cancel(0, D_0003089C->slots[id].unk0);
        }
        D_0003089C->slots[id].unk0 = 0;
    }
}

void func_00007EA0(s32 id) {
    while (D_0003089C->slots[id].state == 3) {
        paf::Sleep(500);
    }
}

void func_00013170(s32 id) {
    Unk_D_0003089C *m = D_0003089C;
    s32 n = m->slotCount;

    m->slots[id].unk0 = 0;
    m->slotCount = n - 1;
}

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A328);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A338);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A34C);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A358);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A364);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A378);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A388);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A398);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3AC);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3C0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3D0);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3E4);

INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A3F4);

extern "C" s32 func_00004378(void);
extern "C" void func_00007480(paf::PhWidget *, paf::PhTimer *, int, void *);
extern "C" void func_0000FA78(Unk_D_0003089C *m, s32 err, s32);
extern "C" void sceVshCommonGui_614630E6(paf::View *view, const char *page, const char *plane, s32 flag, const char *list, s32, s32);
/* run the selected entry; the kinds from 6 on open the information page */
extern "C" s32 func_0000A1AC(s32 kind) {
    switch (kind) {
    case 2: {
        if (!D_0003089C->unk54) {
            paf::PhXmBar *bar = D_0003089C->xmbar;
            bar->SetInterval(0x78, 16.66f, func_00007480, bar);
        }
        Unk_D_0003089C *m = D_0003089C;
        m->unk54 = 1;
        m->unk50 = 1;
        func_00011DE4((VshMainVer152 *) m);
        if (!D_0003089C->unk57) {
            func_00007CDC(3);
            D_00020E80->PageActivate(D_00029DC0);
        }
        return 0;
    }
    case 3:
        D_0003089C->unk50 = D_0003089C->unk4C;
        func_00007CDC(3);
        func_0000A71C(0);
        func_0000A71C(0xC);
        D_00020E80->PageActivate(D_00029DC0);
        return 0;
    case 4:
        if (func_00015A70(D_0003089C)) {
            float a = 200.0f;
            float b = 1.0f;
            D_0003089C->xmbar->SetTopAlpha(b, a, 0.0f);
            D_0003089C->xmbar->ShowLabel(D_0003089C->xmbar->curList, a, 0.0f);
            s32 item = func_0000CB1C(D_0003089C)->unk0;
            switch (item) {
            case 10:
            case 12:
            case 15:
            case 19:
                D_0003089C->unk102_30 = 2;
                break;
            case 11:
            case 13:
            case 14:
            case 18:
                D_0003089C->unk102_30 = 1;
                break;
            case 16:
            case 17:
                break;
            }
            if (D_0003089C->unk70 != 0 && D_0003089C->unk70->unk150_2C == 1) {
                vsh::OptionMenu::Show();
            } else {
                s32 flag = false;
                if (item == 13 || item == 14) {
                    s32 lang = paf::Framework::Instance()->language;
                    if (lang != 0 && lang != 6) {
                        flag = true;
                    }
                }
                sceVshCommonGui_614630E6(D_00020E80, D_00029E20, "plane_optionmenu", flag, "mlist_optionmenu", 0, 0);
            }
            D_00020E80->PageActivate(D_00029E20);
        }
        return 0;
    case 5: {
        func_0001228C(D_0003089C, 1);
        s32 n = func_00004378();
        func_0001228C(D_0003089C, 0);
        switch (n) {
        case SFO_CHECK_NO_DISC:
            break;
        case SFO_CHECK_ERROR:
            func_0000FA78(D_0003089C, 0, 0);
            break;
        case SFO_CHECK_OK:
            func_00007CF0(0xE, 0);
            break;
        case SFO_CHECK_OLD_SYSTEM:
            func_0000FA78(D_0003089C, 7, 0);
            break;
        case SFO_CHECK_NOT_BOOTABLE:
            func_0000FA78(D_0003089C, 3, 0);
            break;
        case SFO_CHECK_PARENTAL:
            D_0003089C->unk3C = 0xE;
            D_0003089C->unk40 = 0;
            func_0000726C(1);
            break;
        }
        return 0;
    }
    }
    paf::PhXmBar *bar;
    switch (kind) {
    case 7:
    case 9:
    case 11:
    case 12:
        D_0003089C->unk102_30 = 1;
        break;
    case 6:
    case 8:
    case 10:
    case 13:
        bar = D_0003089C->xmbar;
        D_0003089C->unk102_30 = 2;
        bar->KillTimerCB(0x6F);
        break;
    default:
        return 0;
    }
    vsh::OptionMenu::Hide();
    D_00020E80->PageOpen("page_info", 0, 0);
    D_00020E80->PageActivate("page_info");
    return 0;
}

#endif

#if FW_VERSION == 150
extern "C" void func_0000A548_v150(void) {
    D_0003089C->unk24 |= 0xC;
    D_0003089C->xmbar->SetFocus(0, 0);
    D_0003089C->unk28 = D_0003089C->unkB8->unk60();
}
#endif

#if FW_VERSION < 201
void func_00013668(void) {
    func_00015950(D_0003089C);
}
#endif

#if FW_VERSION == 152
void func_0000A658(s32 arg0, M2C_UNK arg1) {
    s32 temp_v1;
    s32 var_a3;

    var_a3 = arg0;
    if ((D_0003089C->unk4C == 8) & (arg0 == 3)) {
        temp_v1 = D_0003089C->unk152_64;
        var_a3 = (temp_v1 >= 0) ? temp_v1 : var_a3;
    }
    D_0003089C->xmbar->Redraw(var_a3, arg1);
}
#endif

#if FW_VERSION < 152
void func_000082CC(s32 a, s32 b) {
    D_0003089C->xmbar->Redraw(a, b);
#if FW_VERSION == 100
    func_0000840C(10);
#endif
}

s32 func_00008304(s32 kind) {
    switch (kind) {
    case 2:
        return func_0000A620(D_0003089C, 1);
    case 3:
        return func_0000A620(D_0003089C, 4);
    case 4:
        return func_0000A620(D_0003089C, 8);
    }
    return -1;
}
#endif

#if FW_VERSION == 152
s32 func_00008304(s32 kind) {
    switch (kind) {
    case 2:
        return func_0000A620(D_0003089C, D_0003089C->unk4C == 7 ? 3 : 1);
    case 3:
        return func_0000A620(D_0003089C, D_0003089C->disc.unk102_50 == 8 ? 4 : 5);
    case 4:
        return func_0000A620(D_0003089C, 9);
    }
    return -1;
}
#endif

#if FW_VERSION < 152
s32 func_0000837C(s32 kind) {
    switch (kind) {
    case 1:
        return func_0000A620(D_0003089C, 0);
    case 2:
        return func_0000A620(D_0003089C, 2);
    case 3:
        return func_0000A620(D_0003089C, 5);
    case 4:
        return func_0000A620(D_0003089C, 9);
    }
    return -1;
}
#endif

#if FW_VERSION == 152
s32 func_0000837C(s32 kind) {
    switch (kind) {
    case 1:
        return func_0000A620(D_0003089C, 0);
    case 2:
        return func_0000A620(D_0003089C, 2);
    case 3:
        return func_0000A620(D_0003089C, 6);
    case 4:
        return func_0000A620(D_0003089C, 10);
    }
    return -1;
}
#endif

#if FW_VERSION < 201
namespace paf {
struct PhXmList840C : public PhXmList {
    void ArrowMove(const vec4 &, f32, f32);
    void SetArrowAlpha(f32, f32, f32);
};
struct PhXmBar840C {
    u8 pad0[0x338];
    s32 curList;
    u8 pad33C[0x360 - 0x33C];
    PhXmList840C **lists;
    inline PhXmList840C *CurList() {
        return *(PhXmList840C **)((char *)lists + (curList << 2));
    }
};
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float D_0001F66C;

extern "C" float func_0000A70C(float v) {
    float prev = D_0001F66C;
    D_0001F66C = v;
    return prev;
}

extern "C" float D_0001F66C; /* how long the animations of the bar take */
extern "C" void func_0000A71C(s32 mode) {
    if (D_0003089C->unk150_9C) {
        return;
    }
    switch (mode) {
    case 0:
        D_0003089C->xmbar->SetTopLabelAlpha(1.0f, D_0001F66C, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-130.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectOut(D_0001F66C);
        D_0003089C->xmbar->IconMove(vec4(0.0f, 0.0f, 0.0f, 1.0f), D_0001F66C * 0.5f, 0.0f, false);
        break;
    case 1:
        D_0003089C->xmbar->SetTopLabelAlpha(1.0f, D_0001F66C, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-190.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectIn(D_0001F66C, 48.0f, 0.0f);
        D_0003089C->xmbar->IconMove(vec4(0.0f, 0.0f, 0.0f, 1.0f), D_0001F66C * 0.5f, 0.0f, false);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(48.0f, 0.0f, 0.0f, 1.0f), D_0001F66C, 0.0f);
        break;
    case 2:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, D_0001F66C, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-240.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectIn(D_0001F66C, 48.0f, 0.0f);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(38.0f, 0.0f, 0.0f, 1.0f), D_0001F66C, 0.0f);
        break;
    case 3:
        func_0000A71C(2);
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, D_0001F66C / 5.0f);
        D_0003089C->xmbar->IconMove(vec4(-40.0f, 0.0f, 0.0f, 1.0f), D_0001F66C, 0.0f, false);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(8.0f, 0.0f, 0.0f, 1.0f), D_0001F66C, (D_0001F66C + D_0001F66C) / 5.0f);
        break;
    case 4:
        D_0003089C->xmbar->SelectIn(0.0f, 48.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-280.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 5:
        D_0003089C->xmbar->SelectIn(0.0f, 38.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-270.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 6:
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->BlinkEnd(10.0f);
        D_0003089C->xmbar->SetOtherTopAlpha(0.5f, D_0001F66C, 0.0f);
        D_0003089C->xmbar->SetOtherItemAlpha(0.5f, D_0001F66C, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-165.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 7:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, D_0001F66C * 4.0f / 5.0f, D_0001F66C / 5.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-240.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 8:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, D_0001F66C * 4.0f / 5.0f, D_0001F66C / 5.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-290.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 9:
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-260.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 10:
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-330.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 11:
        D_0003089C->xmbar->SetAnim(0x1000001, D_0001F66C, 0.0f, 4, vec4(-287.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 12:
        D_0003089C->xmbar->ShowFade(D_0001F66C, 0.0f);
        if (D_0003089C->unk48 != 0 && D_0003089C->unk48 != 6) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(1.0f, D_0001F66C, 0.0f);
            if (D_0003089C->unk48 == 3) {
                func_0000A71C(3);
            }
        } else {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, 0.0f, 0.0f);
        }
        return;
    case 13:
        D_0003089C->xmbar->HideFade(D_0001F66C, 0.0f);
        if (D_0003089C->unk48 != 0 && D_0003089C->unk48 != 6) {
            float time = D_0001F66C;
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, time, 0.0f);
        }
        return;
    case 14:
        D_0003089C->xmbar->SetFade(0.2f, D_0001F66C, 0.0f);
        if (D_0003089C->unk48 != 0 && D_0003089C->unk48 != 6) {
            float time = D_0001F66C;
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, time, 0.0f);
        }
        return;
    case 15: {
        paf::PhXmBar *bar = D_0003089C->xmbar;
        float time = D_0001F66C;
        bar->SetOtherItemAlpha(0.0f, time, 0.0f);
        return;
    }
    default:
        return;
    }
    D_0003089C->unk48 = mode;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000840C(s32 mode) {
    switch (mode) {
    case 0:
        D_0003089C->xmbar->SetTopLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-130.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectOut(200.0f);
        D_0003089C->xmbar->IconMove(vec4(0.0f, 0.0f, 0.0f, 1.0f), 100.0f, 0.0f, false);
        break;
    case 1:
        D_0003089C->xmbar->SetTopLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-190.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectIn(200.0f, 48.0f, 0.0f);
        D_0003089C->xmbar->IconMove(vec4(0.0f, 0.0f, 0.0f, 1.0f), 100.0f, 0.0f, false);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(48.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        break;
    case 2:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-240.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectIn(200.0f, 48.0f, 0.0f);
        break;
    case 3:
        func_0000840C(2);
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->IconMove(vec4(-40.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(-10.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(8.0f, 0.0f, 0.0f, 1.0f), 200.0f, 80.0f);
        break;
    case 4:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-280.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 5:
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->BlinkEnd(10.0f);
        D_0003089C->xmbar->SetOtherTopAlpha(0.5f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-165.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 6:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-240.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 7:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-280.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 8:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-260.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 9:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-330.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 10:
        D_0003089C->xmbar->ShowFade(200.0f, 0.0f);
        if (D_0003089C->unk48 != 0) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(1.0f, 200.0f, 0.0f);
            if (D_0003089C->unk48 == 3) {
                func_0000840C(3);
            }
        }
        return;
    case 11:
        D_0003089C->xmbar->HideFade(200.0f, 0.0f);
        if (D_0003089C->unk48 != 0) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, 200.0f, 0.0f);
        }
        return;
    case 12:
        D_0003089C->xmbar->SetFade(0.2f, 200.0f, 0.0f);
        if (D_0003089C->unk48 != 0) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, 200.0f, 0.0f);
        }
        return;
    case 13:
        D_0003089C->xmbar->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
        return;
    default:
        return;
    }
    D_0003089C->unk48 = mode;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000840C(s32 mode) {
    switch (mode) {
    case 0:
        D_0003089C->xmbar->SetTopLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-130.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectOut(200.0f);
        D_0003089C->xmbar->IconMove(vec4(0.0f, 0.0f, 0.0f, 1.0f), 100.0f, 0.0f, false);
        break;
    case 1:
        D_0003089C->xmbar->SetTopLabelAlpha(1.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-190.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectIn(200.0f, 48.0f, 0.0f);
        D_0003089C->xmbar->IconMove(vec4(0.0f, 0.0f, 0.0f, 1.0f), 100.0f, 0.0f, false);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(48.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        break;
    case 2:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-240.0f, 0.0f, 0.0f, 1.0f));
        D_0003089C->xmbar->SelectIn(200.0f, 48.0f, 0.0f);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(38.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        break;
    case 3:
        func_0000840C(2);
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->IconMove(vec4(-40.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->ArrowMove(vec4(8.0f, 0.0f, 0.0f, 1.0f), 200.0f, 80.0f);
        break;
    case 4:
        D_0003089C->xmbar->SelectIn(0.0f, 48.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-280.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 5:
        D_0003089C->xmbar->SelectIn(0.0f, 38.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-270.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 6:
        ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->BlinkEnd(10.0f);
        D_0003089C->xmbar->SetOtherTopAlpha(0.5f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-165.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 7:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-240.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 8:
        D_0003089C->xmbar->SetTopLabelAlpha(0.0f, 160.0f, 40.0f);
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-290.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 9:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-260.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 10:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-330.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 11:
        D_0003089C->xmbar->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-287.0f, 0.0f, 0.0f, 1.0f));
        break;
    case 12:
        D_0003089C->xmbar->ShowFade(200.0f, 0.0f);
        if (D_0003089C->unk48 != 0 && D_0003089C->unk48 != 6) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(1.0f, 200.0f, 0.0f);
            if (D_0003089C->unk48 == 3) {
                func_0000840C(3);
            }
        } else {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, 0.0f, 0.0f);
        }
        return;
    case 13:
        D_0003089C->xmbar->HideFade(200.0f, 0.0f);
        if (D_0003089C->unk48 != 0 && D_0003089C->unk48 != 6) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, 200.0f, 0.0f);
        }
        return;
    case 14:
        D_0003089C->xmbar->SetFade(0.2f, 200.0f, 0.0f);
        if (D_0003089C->unk48 != 0 && D_0003089C->unk48 != 6) {
            ((paf::PhXmBar840C *)D_0003089C->xmbar)->CurList()->SetArrowAlpha(0.0f, 200.0f, 0.0f);
        }
        return;
    case 15:
        D_0003089C->xmbar->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
        return;
    default:
        return;
    }
    D_0003089C->unk48 = mode;
}
#endif

#if FW_VERSION < 201
s32 func_00013780(void) {
    return D_0003089C->unk48;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* play (or stop, time 99.9) the icon animation of a disc item */
extern "C" void func_0000AE84(s32 column, s32 type, float time) {
    s32 id;
    id = 0;
    switch (column) {
    case 1:
        if (type == 1) {
            id = 10;
        }
        break;
    case 2:
        if (type == 0) {
#if FW_VERSION == 152
            id = D_0003089C->unk4C == 7 ? 13 : 11;
#else
            id = D_0003089C->disc.unk102_38 == 1 ? 13 : 11;
#endif
        } else if (type == 1) {
            id = 12;
        }
        break;
    case 3:
        if (type == 0) {
            id = 14;
#if FW_VERSION == 152
            column = D_0003089C->unk152_64;
#endif
        } else if (type == 1) {
            id = 15;
        }
        break;
    default:
        return;
    }
    s32 index = func_00016208(D_0003089C, id, column);
    if (index < 0) {
        return;
    }
    if (time == 99.9f) {
        D_0003089C->xmbar->AnimIconStop(column, index);
        if (D_0003089C->unk70 != 0 && type == 0) {
            D_0003089C->unk70->PlayAnimIcon(false);
        }
        D_0003089C->unk102_54 = -1;
    } else {
        D_0003089C->xmbar->AnimIconPlay(column, index, time);
        D_0003089C->unk102_54 = id;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
/* start (or stop, for the value 99.9) an item's icon animation */
extern "C" void func_0000A4A0(s32 idx, s32 mode, float f) {
    s32 item = 0;
    switch (mode) {
    case 0:
        break;
    case 1:
        item = NumItems(D_0003089C->xmbar, idx) - 1;
        break;
    default:
        return;
    }
    if (f == 99.9f) {
        D_0003089C->xmbar->AnimIconStop(idx, item);
        if (D_0003089C->unk70 != 0) {
            D_0003089C->unk70->PlayAnimIcon(false);
        }
        D_0003089C->unk102_54 = 0;
    } else {
        D_0003089C->xmbar->AnimIconPlay(idx, item, f);
        D_0003089C->unk102_54 = (idx << 16) & item;
    }
}
#endif

#if FW_VERSION == 100
void func_00008AD0(s32 idx, s32 mode, float f) {
    s32 item = 0;
    if (mode != 0) {
        if (mode != 1) {
            return;
        }
        item = NumItems(D_0003089C->xmbar, idx) - 1;
    }
    if (f == D_00029C94) {
        D_0003089C->xmbar->AnimIconStop(idx, item);
    } else {
        D_0003089C->xmbar->AnimIconPlay(idx, item, f);
    }
}
#endif

#if FW_VERSION < 150
vec4 func_00014154(s32 kind) {
    vec4 pos(0.0f, 0.0f, 0.0f, D_00029C98);

    switch (kind) {
    case 0:
        pos.x = D_00029C9C;
        break;
    case 1:
    case 3:
        pos.x = D_00029CA0;
        break;
    case 2:
        pos.x = D_00029CA4;
        break;
    case 4:
        pos.x = D_00029CA8;
        break;
    case 5:
        pos = D_0003089C->xmbar->GetPos(0, vec4(0.0f, 0.0f, 0.0f, D_00029C98));
        break;
    }
    return pos;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
vec4 func_00014154(s32 kind) {
    vec4 pos(0.0f, 0.0f, 0.0f, 1.0f);

    switch (kind) {
    case 0:
        pos.x = -110.0f;
        break;
    case 1:
    case 3:
        pos.x = -94.0f;
        break;
    case 2:
        pos.x = -104.0f;
        break;
    case 4:
        pos.x = -148.0f;
        break;
    case 5:
        break;
    case 6:
        pos = D_0003089C->xmbar->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        break;
    }
    return pos;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the title of the focused column's disc content */
extern "C" Str_0000F020 func_0000B0F0(void) {
    s32 kind;
    switch (D_0003089C->xmbar->curList) {
    case 2:
        kind = VM_UMD_MUSIC;
        break;
    case 3:
        kind = VM_UMD_VIDEO;
        break;
    case 4:
    default:
        kind = VM_UMD_GAME;
        break;
    }
    return func_00011B04(D_0003089C, kind);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201

/* the title of the disc item of a bar column (the parameter becomes the kind of the item) */
extern "C" Str_0000F020 func_0000B158(s32 column) {
    switch (column) {
    case 2:
        column = VM_UMD_MUSIC;
        break;
    case 4:
        column = VM_UMD_GAME;
        break;
    case 3:
        column = VM_UMD_VIDEO;
        break;
    default:
        column = -0x3F2;
        break;
    }
    return func_00011B04(D_0003089C, column);
}

void func_0000B1BC(bool on) {
    if (!on) {
        D_0003089C->unk24 |= 2;
    }
    func_00012304(D_0003089C, on);
}

/* set the button bits of the main object, give the bar the focus back */
extern "C" void func_0000B1F8(void) {
    Unk_D_0003089C *m = D_0003089C;
    m->unk24 |= 0xA;
    m->unk55 = false;
    m->xmbar->SetFocus(0, false);
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" Str_0000F020 func_0000F520(Unk_D_0003089C *m, s32 kind);
/* the title of the focused column's disc content */
extern "C" Str_0000F020 func_0000A678(void) {
    s32 kind;
    switch (D_0003089C->xmbar->curList) {
    case 2:
        kind = VM_UMD_MUSIC;
        break;
    case 3:
        kind = VM_UMD_VIDEO;
        break;
    case 4:
    default:
        kind = VM_UMD_GAME;
        break;
    }
    return func_0000F520(D_0003089C, kind);
}

extern "C" void func_0000A6E0(bool on) {
    if (!on) {
        D_0003089C->unk24 |= 1;
    }
    func_0000FCC8(D_0003089C, on);
}

extern "C" void func_0000A71C(void) {
    D_0003089C->unk24 |= 5;
    D_0003089C->unk55 = 0;
    vsh::ShowButtonNavigation_Back(false);
}
#endif

#if FW_VERSION == 100
Str_0000F020 func_00008C5C(void) {
    s32 n;
    s32 x;

    n = D_0003089C->disc.unk18 < D_0003089C->disc.unk14 ? D_0003089C->disc.unk18 : D_0003089C->disc.unk14;
    sceVshCommonUtil_5A3449D5(&x);
    if (x < n && x != 0) {
        return Str_0000F020(scePaf_BB3CBD19(D_0001A9C0, "msgshare_info_none", -1));
    }
    return D_0003089C->disc.title;
}

u8 func_00008D18(u8 arg0) {
    u8 temp_v0;

    temp_v0 = D_0003089C->unk56;
    D_0003089C->unk56 = arg0;
    return temp_v0;
}

void func_00008D2C(s32 kind, s32 arg) {
    switch (kind) {
    case 0:
        break;
    case 1:
        func_0000C7D8((MgrC7D8 *)D_0003089C, 0, arg);
        break;
    case 2:
        func_0000C7D8((MgrC7D8 *)D_0003089C, 7, arg);
        break;
    case 3:
        func_0000C7D8((MgrC7D8 *)D_0003089C, 3, arg);
        break;
    case 4:
        break;
    }
}

void func_00014348(paf::View *view) {
    s32 sys;
    VmSysIface *iface;

    D_0001A9C0 = view;
    sys = paf::View::Find("system_plugin");
    D_0001A9C4 = (paf::View *) sys;
    if (sys != 0) {
        iface = (VmSysIface *) ((paf::View *) sys)->GetInterface(1);
        if (iface != 0) {
            iface->unk1C(D_0001A9C0);
            iface->unk20(D_0001A9C0);
        }
    }
    D_0001A9C0->unkBC = 0;
    D_0001A9C0->SetEventHandler(D_0001966C);
    D_0001A9C0->SetInterface(1, D_00019714);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
#if FW_VERSION == 102
extern "C" paf::View *D_0001DEEC;
extern "C" const paf::EventFunctionEntry D_0001C6EC[];
extern "C" u8 D_0001C794[];
/* load callback of the main view */
void func_00014348(paf::View *view) {
    D_0001A9C0 = view;
    /* pointer held in int: reproduces the original source */
    s32 sys = (s32) paf::View::Find("system_plugin");
    D_0001DEEC = (paf::View *) sys;
    if (sys != 0) {
        VmSysIface *iface = (VmSysIface *) ((paf::View *) sys)->GetInterface(1);
        if (iface != 0) {
            iface->unk1C(D_0001A9C0);
            iface->unk20(D_0001A9C0);
        }
    }
    D_0001A9C0->unkBC = 0;
    D_0001A9C0->unkA0 = 0;
    D_0001A9C0->SetEventHandler(D_0001C6EC);
    D_0001A9C0->SetInterface(1, D_0001C794);
}
#else
extern "C" paf::View *D_0001E198;
extern "C" const paf::EventFunctionEntry D_0001C99C[];
extern "C" u8 D_0001CA44[];
/* load callback of the main view */
void func_00014348(paf::View *view) {
    D_0001A9C0 = view;
    /* pointer held in int: reproduces the original source */
    s32 sys = (s32) paf::View::Find("system_plugin");
    D_0001E198 = (paf::View *) sys;
    if (sys != 0) {
        VmSysIface *iface = (VmSysIface *) ((paf::View *) sys)->GetInterface(1);
        if (iface != 0) {
            iface->unk1C(D_0001A9C0);
            iface->unk20(D_0001A9C0);
        }
    }
    D_0001A9C0->unkB8 = 0;
    D_0001A9C0->unkBC = 0;
    D_0001A9C0->unkB4 = 0;
    D_0001A9C0->unkA0 = 0;
    D_0001A9C0->SetEventHandler(D_0001C99C);
    D_0001A9C0->SetInterface(1, D_0001CA44);
}
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern paf::View *D_00020E80;
extern "C" paf::EventFunctionEntry D_0001F670[], D_0001F930[];
extern "C" void *D_0001F718[];
/* load callback of a plugin view */
void func_00014348(paf::View *view) {
    D_00020E80 = view;
    paf::View *sys = paf::View::Find("system_plugin");
    if (sys != 0) {
        VmSysIface *iface = (VmSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk1C(D_00020E80);
            iface->unk20(D_00020E80);
        }
    }
    D_00020E80->unkB8 = 0;
    D_00020E80->unkBC = 0;
    D_00020E80->unkB4 = 0;
    D_00020E80->unkA0 = 0;
#if FW_VERSION == 152
    D_00020E80->SetEventHandler(D_0001F930);
#else
    D_00020E80->SetEventHandler(D_0001F670);
#endif
    D_00020E80->SetInterface(1, D_0001F718);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern paf::View *D_00020E80;
extern const char D_0001D65C[]; /* "page_content_info_fg" */
extern "C" void func_0000B2F0(void) {
    D_00020E80->PageOpen(D_00029DC0, 2, 0);
    D_00020E80->PageOpen("page_content_info_bg", 2, 0);
    D_00020E80->PageOpen(D_0001D65C, 2, 0);
    D_00020E80->PageActivate(D_00029DC0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" paf::View *D_0001DEE8;
extern const char D_0001A7B4[]; /* "page_topmenu" */
extern "C" void func_0000A800(void) {
    D_0001DEE8->PageOpen(D_0001A7B4, 2, 0);
    D_0001DEE8->PageOpen("page_content_info_bg", 2, 0);
    D_0001DEE8->PageOpen("page_content_info_fg", 2, 0);
    D_0001DEE8->PageActivate(D_0001A7B4);
}
#endif

#if FW_VERSION < 201
// symbol: func_00014488
void func_00014488(void) {
    delete D_0003089C;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION == 100
VStr &VStr::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}
#endif

#if FW_VERSION < 201
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

#if FW_VERSION == 100
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION < 201
VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

Class_0002A540::~Class_0002A540() {
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_00018114);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* offset-to-top and RTTI words of the Class_0002A540 vtable */
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A538);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/vshmain_c1", D_0002A540);
#endif
