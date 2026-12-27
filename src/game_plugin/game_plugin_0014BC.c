/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

/* the module's instances of paf::MiconRCPtr (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef();
template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef();
template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p);
template <> paf::MiconRCPtr<Mp_00000A78> &paf::MiconRCPtr<Mp_00000A78>::operator=(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8> &paf::MiconRCPtr<Mp_00000AA8>::operator=(Mp_00000AA8 *p);

/* the module's instance of the paf smart pointer for paf::Surface (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
extern s32 D_000115CC;  /* the parental lock level */
#endif

#if FW_VERSION == 100
s32 func_000014BC(GameLoadJob *job, s32 jobId)
{
    s32 type;
    u32 size;
    void *buf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (job == 0) {
        return 0x80108501;
    }
    bool loaded = job->state == 2;
    if (loaded) {
        return 0;
    }
    buf = 0;
    if (func_00009574(job->idx, &type) != 0) {
        return 0x80108502;
    }
    switch (type) {
    case 2:
        job->type = type;
        break;
    case 1:
        job->type = type;
        break;
    case 3:
        job->type = type;
        return 0x80108502;
    default:
        return 0x80108502;
    }
    if (func_00009418(job->idx, &job->detail) != 0) {
        return 0x80108502;
    }
    if (func_00008284(job->idx, (GameSfoInfo *) job->unkA0) < 0) {
        return 0x80108502;
    }
    if (func_000090C0(job->idx, 1, &size) >= 0 && size != 0 && size <= 0xFA000) {
        if (func_00008578(job->idx, 1, size, &buf) >= 0 && buf != 0) {
            func_00007AF4((paf::SurfaceRCPtr<paf::Surface> *)job->icon, buf, size);
            func_0000797C(buf);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
/* completion of an entry's data job: show its icon, or the broken data / parental lock pictures.
   The game shadow and focus are set up in both arms: the compiler merges them, and a shared
   tail in the source (goto or inline) gives other registers */
#endif

#if FW_VERSION == 100
void func_00001614(s32 canceled, GameListEntry *e, s32 a2, s32 err)
{
    if (canceled == 0) {
        paf::SurfaceRCPtr<paf::Surface> shadow(0);
        paf::SurfaceRCPtr<paf::Surface> focus(0);

        e->jobA.state = 2;
        if (err == 0) {
            paf::SurfaceRCPtr<paf::Surface> &icon = e->jobA.icon;
            if (icon.ptr != 0) {
                if (D_000115CC > 0 && e->info.parentalLevel > 0 && D_000115CC < e->info.parentalLevel) {
                    D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
                    D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_error_parental_lock", -1)).str, (e->id << 16) | 4);
                    icon = D_0001157C.view->GetTexture("tex_parental_lock").ptr;
                    shadow = D_0001157C.view->GetTexture("tex_parental_lock_s").ptr;
                    focus = D_0001157C.view->GetTexture("tex_parental_lock_f").ptr;
                    e->type = 4;
                    D_00011674_v100->SetTexture(icon, e->id << 16);
                    D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                    D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
                } else {
                    shadow = D_0001157C.view->GetTexture("tex_game_shadow").ptr;
                    focus = D_0001157C.view->GetTexture("tex_game_focus").ptr;
                    D_00011674_v100->SetTexture(icon, e->id << 16);
                    D_00011674_v100->SetStyle((e->id << 16) | 0xE, 0x19, 3);
                    D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                    D_00011674_v100->SetStyle((e->id << 16) | 7, 0x19, 3);
                    D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
                }
            } else {
                icon = D_0001157C.view->GetTexture("tex_default_icon").ptr;
                shadow = D_0001157C.view->GetTexture("tex_game_shadow").ptr;
                focus = D_0001157C.view->GetTexture("tex_game_focus").ptr;
                D_00011674_v100->SetTexture(icon, e->id << 16);
                D_00011674_v100->SetStyle((e->id << 16) | 0xE, 0x19, 3);
                D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
                D_00011674_v100->SetStyle((e->id << 16) | 7, 0x19, 3);
                D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
            }
        } else {
            paf::SurfaceRCPtr<paf::Surface> &icon = e->jobA.icon;
            D_00011674_v100->vfunc6C((e->id << 16) | 0x30, 1);
            D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, "msgshare_corrupted_data", -1)).str, (e->id << 16) | 4);
            icon = D_0001157C.view->GetTexture("tex_broken_data").ptr;
            shadow = D_0001157C.view->GetTexture("tex_broken_data_s").ptr;
            focus = D_0001157C.view->GetTexture("tex_broken_data_f").ptr;
            e->type = 3;
            D_00011674_v100->SetTexture(icon, e->id << 16);
            D_00011674_v100->SetTexture(shadow, (e->id << 16) | 0xE);
            D_00011674_v100->SetTexture(focus, (e->id << 16) | 7);
        }
        e->jobA.icon = 0;
    } else {
        e->jobA.state = 4;
    }
    D_0001167C--;
    vsh::BusyIcon_Dec();
}
#endif

#if FW_VERSION < 201
/* the icon job: loads an entry's pictures, and its icon and movie if they fit in 0x7D000 bytes (the icon alone if not).
   The icon-only case is written once per failing condition; gcc merges the two copies */
#endif

#if FW_VERSION == 100
s32 func_00001CC8(GameListEntry *e, s32 jobId)
{
    u32 tex0Size;
    void *tex0Buf;
    u32 tex1Size;
    void *tex1Buf;
    u32 iconSize;
    u32 movieSize;
    void *iconBuf;
    void *movieBuf;

    if (Job_isCanceled(jobId)) {
        return 0;
    }
    if (e == 0) {
        return 0x80108501;
    }
    if (e->jobB.IsDone()) {
        return 0;
    }
    if (e->type == 4) {
        return 0;
    }
    if (e->type == 3) {
        return 0;
    }
    tex0Buf = 0;
    tex1Buf = 0;
    iconBuf = 0;
    movieBuf = 0;
    tex0Size = 0;
    tex1Size = 0;
    iconSize = 0;
    movieSize = 0;
    if (func_000090C0(e->id, 2, &tex0Size) >= 0 && tex0Size != 0 && tex0Size <= 0xFA000) {
        if (func_00008578(e->id, 4, tex0Size, &tex0Buf) >= 0 && tex0Buf != 0) {
            func_00007AF4(&e->jobB.tex0, tex0Buf, tex0Size);
            func_0000797C(tex0Buf);
        }
    }
    if (func_000090C0(e->id, 3, &tex1Size) >= 0 && tex1Size != 0 && tex1Size <= 0xFA000) {
        if (func_00008578(e->id, 3, tex1Size, &tex1Buf) >= 0 && tex1Buf != 0) {
            func_00007AF4(&e->jobB.tex1, tex1Buf, tex1Size);
            func_0000797C(tex1Buf);
        }
    }
    if (func_000090C0(e->id, 2, &iconSize) < 0 || iconSize == 0 || iconSize > 0x7D000) {
        iconSize = 0;
    }
    if (func_000090C0(e->id, 5, &movieSize) < 0 || movieSize == 0 || movieSize > 0x7D000) {
        movieSize = 0;
    }
    if (iconSize != 0 && movieSize != 0) {
        if (iconSize + movieSize <= 0x7D000) {
            e->jobB.unk0C = 3;
            if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                icon0 = new Mp_00000A78(iconBuf, iconSize);
                func_0000797C(iconBuf);
            }
            if (func_00008578(e->id, 5, movieSize, &movieBuf) >= 0 && movieBuf != 0) {
                paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                icon1 = new Mp_00000AA8(movieBuf, movieSize);
                func_0000797C(movieBuf);
            }
        } else {
            e->jobB.unk0C = 1;
            if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                icon0 = new Mp_00000A78(iconBuf, iconSize);
                func_0000797C(iconBuf);
            }
        }
    } else if (iconSize != 0) {
        e->jobB.unk0C = 1;
        if (func_00008578(e->id, 2, iconSize, &iconBuf) >= 0 && iconBuf != 0) {
            paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
            icon0 = new Mp_00000A78(iconBuf, iconSize);
            func_0000797C(iconBuf);
        }
    } else if (movieSize != 0) {
        e->jobB.unk0C = 2;
        if (func_00008578(e->id, 5, movieSize, &movieBuf) >= 0 && movieBuf != 0) {
            paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
            icon1 = new Mp_00000AA8(movieBuf, movieSize);
            func_0000797C(movieBuf);
        }
    } else {
        e->jobB.unk0C = 0;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00011980);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00011990);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_000119A0);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_000119C4);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_000119D0);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_000119F8);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00011A08);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00011A18);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00010B38);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00011A28);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00011A30);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00011A3C);

INCLUDE_RODATA("nonmatchings/game_plugin_0014BC", D_00011A4C);
#endif

#if FW_VERSION < 201
/* completion of an entry's icon job: hand the loaded icon and pictures to the GUI.
   `v` is reused for the entry's type and for what the job loaded */
#endif

#if FW_VERSION == 100
void func_00002104(s32 canceled, GameListEntry *e, s32 a2, s32 err)
{
    s32 v;

    if (canceled == 0) {
        e->jobB.state = 2;
        if (err == 0 && (v = e->type, v == 1 || v == 2)) {
            paf::SurfaceRCPtr<paf::Surface> &tex0 = e->jobB.tex0;
            if (tex0.ptr != 0) {
                sceVshCommonGui_566AA22F(D_00011678, tex0, 0);
                tex0 = 0;
            } else {
                sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 0);
            }
            paf::SurfaceRCPtr<paf::Surface> &tex1 = e->jobB.tex1;
            if (tex1.ptr != 0) {
                sceVshCommonGui_566AA22F(D_00011678, tex1, 1);
                tex1 = 0;
            } else {
                sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 1);
            }
            v = e->jobB.unk0C;
            if (v == 3) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                if (icon0.ptr != 0 && icon0.ptr->buf != 0) {
                    sceVshCommonGui_C4D809CB(D_00011678, icon0, 0);
                } else {
                    sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                }
                paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                if (icon1.ptr != 0 && icon1.ptr->buf != 0) {
                    sceVshCommonGui_72C75A14(D_00011678, icon1);
                } else {
                    sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                }
            } else if (v == 1) {
                paf::MiconRCPtr<Mp_00000A78> &icon0 = e->jobB.icon0;
                if (icon0.ptr != 0 && icon0.ptr->buf != 0) {
                    sceVshCommonGui_C4D809CB(D_00011678, icon0, 1);
                } else {
                    sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                }
                sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
            } else if (v == 2) {
                sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                paf::MiconRCPtr<Mp_00000AA8> &icon1 = e->jobB.icon1;
                if (icon1.ptr != 0 && icon1.ptr->buf != 0) {
                    sceVshCommonGui_72C75A14(D_00011678, icon1);
                } else {
                    sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
                }
            } else {
                sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 0);
                sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
            }
            e->jobB.icon0 = 0;
            e->jobB.icon1 = 0;
        } else {
            e->jobB.tex0 = 0;
            sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 0);
            e->jobB.tex1 = 0;
            sceVshCommonGui_566AA22F(D_00011678, paf::SurfaceRCPtr<paf::Surface>(0), 1);
            e->jobB.icon0 = 0;
            sceVshCommonGui_C4D809CB(D_00011678, paf::MiconRCPtr<Mp_00000A78>(0), 1);
            e->jobB.icon1 = 0;
            sceVshCommonGui_72C75A14(D_00011678, paf::MiconRCPtr<Mp_00000AA8>(0));
        }
        if (D_0001153C != 0) {
            sceVshCommonGui_1BCCB74A(D_00011678, 200.0f, 0.0f);
        }
    } else {
        e->jobB.state = 4;
    }
    D_0001167C--;
    vsh::BusyIcon_Dec();
}

void func_00002640(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    paf::View *temp_s1;

    if (func_00002B38() == 0) {
        if (D_00011680 == 0) {

        } else {
            w->KillTimerCB(2);
            temp_s1 = D_00011580;
            temp_s1->paf::View::PageOpen((char const*) ((s32) &D_00011980), 0, 0);
            temp_s1->paf::View::PageActivate((char const*) ((s32) &D_00011980));
        }
    }
}

void func_000026F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    paf::PhXmList *list = D_00011674_v100;
    s32 focus = list->GetFocus();
    s32 start = D_00011674_v100->unk33C - D_00011674_v100->unk338;
    s32 last = D_00011674_v100->unk33C + (D_00011674_v100->unk334 - D_00011674_v100->unk338) - 1;
    s32 i;

    if (D_000115B0.unk08 < last + 1 - start) {
        last = start + D_000115B0.unk08 - 1;
    }
    for (i = start; i < last + 1; i++) {
        GameListEntry *e = (GameListEntry *) D_000115B0.Find(i);
        if (e == 0) {
            break;
        }
        e->jobA.state = 1;
        e->jobA.job = Job_Start(0, (s32 (*)(void *)) func_000014BC, e, -1, -1, (void (*)(s32, void *, s32, s32)) func_00001614);
        D_0001167C++;
        vsh::BusyIcon_Inc();
    }
    VListItem *item = D_000115B0.Find(focus);
    if (item != 0) {
        GameListEntry *e = (GameListEntry *) item;
        e->jobB.state = 1;
        e->jobB.job = Job_Start(0, (s32 (*)(void *)) func_00001CC8, e, -1, -1, (void (*)(s32, void *, s32, s32)) func_00002104);
        D_0001167C++;
        vsh::BusyIcon_Inc();
    }
    D_00011680 = 1;
}

void func_00002880(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg) {
    s32 temp_s0;

    if (D_0001167C != 0) {

    } else {
        w->KillTimerCB(1);
        temp_s0 = D_00011678;
        if (temp_s0 == 0) {

        } else {
            sceVshCommonGui_57F57F40(temp_s0);
            operator delete((void *) (temp_s0));
        }
        D_00011678 = 0;
        vsh::ShowButtonNavigation_Enter((bool) 0);
        vsh::ShowButtonNavigation_Back((bool) 0);
        D_0001157C.PageManager::ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
    }
}

void func_00002918(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    s32 gui;

    if (D_0001167C == 0) {
        w->KillTimerCB(1);
        gui = D_00011678;
        if (gui != 0) {
            sceVshCommonGui_57F57F40(gui);
            operator delete((void *) gui);
        }
        D_00011678 = 0;
        D_000115B0.Reset();
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(false);
        D_0001157C.ReturnTopmenu(2);
        InputDevice_PspPad_Unlock();
    }
}

void func_000029F0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
    if (D_0001167C == 0) {
        w->KillTimerCB(1);
        w->SetTimeout((s32) arg + 0x10000000, 500.0f, func_000026F0, 0);
        InputDevice_PspPad_Unlock();
    }
}

void func_00002A60(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    InputDevice_PspPad_Lock();
    w->SetInterval(1, 100.0f, cb, arg);
    D_000115B0.CancelJobs();
}

void func_00002A98(s32 arg0, GpEvent *arg1) {
    if (arg1->code == 0x401) {
        if (arg1->param == 0) {
            func_00002A60((paf::PhWidget *) arg0, func_00002918, 0);
        }
    }
}

void func_00002ADC(paf::PhWidget *w, bool start)
{
    if (start) {
        func_00002A60(w, func_00002918, 0);
    } else {
        func_00002A60(w, func_00002880, 0);
    }
}

void func_00002B1C(paf::PhWidget *w, GameTimerCb cb, void *arg)
{
    func_00002A60(w, cb, arg);
}

s32 func_00002B38(void) {
    return D_0001167C;
}
#endif
