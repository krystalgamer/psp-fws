/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,102,103,150,152]: -O2 -fno-merge-constants -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "game_plugin_decls.h"

/* the list's delayed icon-load timer callback */
#if FW_VERSION == 100
#define GP_LOAD_TIMER func_000026F0
#elif FW_VERSION < 150
#define GP_LOAD_TIMER func_00002434
#else
#define GP_LOAD_TIMER func_00002800
#endif

/* the module's instances of paf::MiconRCPtr (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00000A78>::AddRef();
template <> void paf::MiconRCPtr<Mp_00000AA8>::AddRef();
template <> paf::MiconRCPtr<Mp_00000A78>::MiconRCPtr(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8>::MiconRCPtr(Mp_00000AA8 *p);
template <> paf::MiconRCPtr<Mp_00000A78> &paf::MiconRCPtr<Mp_00000A78>::operator=(Mp_00000A78 *p);
template <> paf::MiconRCPtr<Mp_00000AA8> &paf::MiconRCPtr<Mp_00000AA8>::operator=(Mp_00000AA8 *p);
/* paf::SurfaceRCPtr<paf::Surface> (its AddRef and ctor are in game_plugin_0005CC / game_plugin) */
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

#if FW_VERSION < 201
void func_00002BB0(float time, float delay)
{
    D_0001153C = 1;
    D_00011674_v100->ShowFade(time, true, 0);
    D_00011674_v100->SetOtherItemAlpha(0.5f, time, delay);
    D_00011674_v100->SetLabelAlpha(1.0f, time, 0.0f);
    GameListEntry *e = (GameListEntry *) D_000115B0.Find(D_00011674_v100->GetFocus());
    if (e != 0) {
        if (e->jobB.IsDone()) {
            sceVshCommonGui_1BCCB74A(D_00011678, time, 0.0f);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00002BB0);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000504C);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000050F0);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005194);
#endif

#if FW_VERSION < 201
static inline void GameLabelFade(paf::PhXmList *l, float alpha, float t) { l->SetLabelAlpha(alpha, t, 0.0f); }

void func_00002C88(float t)
{
    D_0001153C = 0;
    D_00011674_v100->HideFade(t, true, 0);
    GameLabelFade(D_00011674_v100, 0.0f, t);
    sceVshCommonGui_4016357A(D_00011678, t, 0.0f);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00002C88);
#endif

#if FW_VERSION < 201
void func_00002D08(float t)
{
#if FW_VERSION < 150
    D_0001153C = 0;
#else
    D_0001153C = 1;
#endif
    D_00011674_v100->SetOtherItemAlpha(0.0f, t, 0.0f);
    D_00011674_v100->SetLabelAlpha(0.0f, t, 0.0f);
    sceVshCommonGui_5D36BCE6(D_00011678, t, 0.0f);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00002D08);
#endif

#if FW_VERSION < 201
void func_00002D88(float t)
{
    paf::PhXmList *list = D_00011674_v100;
    D_0001153C = 0;
    list->SetOtherItemAlpha(0.0f, t, 0.0f);
    D_00011674_v100->SetLabelAlpha(0.0f, t, 0.0f);
    sceVshCommonGui_9C50A821(D_00011678, t, 0.0f);
#if FW_VERSION >= 150
    sceVshCommonGui_4016357A(D_00011678, t, 0.0f);
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00002D88);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00002FAC);
#endif

#if FW_VERSION < 201
#define WCAST_2E24(T, expr) \
    (__builtin_expect((expr) != 0, 1) && ((paf::PhWidget *)(expr))->vIsInherit((const char *)T::WidgetType()) ? (T *)(expr) : (T *)0)

extern "C" {
extern char D_00011990[];
extern char D_000119A0[];
void sceVshCommonGui_35D57A35(void *, void *, s32, s32);
void sceVshCommonGui_DE027583(void *, void *, s32, s32, paf::PhXmList *);
}

/* the text item of the "no game" message */
#if FW_VERSION < 150
#define GP_NO_GAME_ITEM 4
#else
#define GP_NO_GAME_ITEM 6
#endif

struct Sub115B0_2E24 {
    s32 unk0;
    s32 unk4;
    s32 cnt;
    s32 cur;
};
#endif

#if FW_VERSION < 103
extern "C" void func_00002E24(paf::PhWidget *handler) {
    handler->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00002A98, 0);
    D_00011680 = 0;
    D_00011674_v100 = WCAST_2E24(paf::PhXmList, D_0001157C.view->FindWidget(D_00011990));
    void *obj = ::operator new(0x60);
    sceVshCommonGui_35D57A35(obj, handler, 0, 0x10);
    D_00011678 = (s32)obj;
    ((paf::PhXmList *)(D_00011674_v100))->SetItemType(7, 0xFFFF);
    D_00011674_v100->HideFade(0.0f, true, 0);
    Sub115B0_2E24 *m = (Sub115B0_2E24 *)&D_000115B0;
    s32 cnt = m->cnt;
    vec4 start;
    vec4 end;
    if (cnt <= 0) goto L_le0;
    {
        start = end = D_00011674_v100->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        start.x -= 20.0f;
        paf::PhXmList *list = D_00011674_v100;
        list->SetPos_ontimer(start, 0);
        list->KillTimerCB(0x1000001);
        D_00011674_v100->SetAnim(0x1000001, 200.0f, 0.0f, 4, end);
        D_0001157C.callbacks->unk18(3);
        D_00011674_v100->ShowFade(200.0f, true, 0);
        D_00011674_v100->SetItemNum(cnt);
        D_00011674_v100->SetFocus(0, false);
        D_00011674_v100->FocusIn(200.0f);
        if (m->cur >= 0) {
            ((paf::PhXmList *)(D_00011674_v100))->Redraw(m->cur);
        }
        D_00011674_v100->BlinkStart(0.0f);
        D_00011674_v100->SetTimeout(0x10000000, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))GP_LOAD_TIMER, 0);
        return;
    }
L_le0:
    if (cnt == 0) {
        start = end = vec4(-58.0f, 0.0f, 0.0f, 1.0f);
        start.x -= 20.0f;
        paf::PhXmList *list = D_00011674_v100;
        list->SetPos_ontimer(start, 0);
        list->KillTimerCB(0x1000001);
        D_00011674_v100->SetAnim(0x1000001, 200.0f, 0.0f, 4, end);
        D_0001157C.callbacks->unk18(1);
        D_00011674_v100->ShowFade(200.0f, true, 0);
        D_00011674_v100->SetItemNum(1);
        D_00011674_v100->SetFocus(0, false);
        D_00011674_v100->FocusIn(200.0f);
        D_00011674_v100->BlinkStart(0.0f);
        D_00011674_v100->vfunc6C(0x30, 4);
        D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *)scePaf_BB3CBD19(D_0001157C.view, D_000119A0, -1)).str, 4);
    }
}
#elif FW_VERSION < 201
extern "C" void func_00002E24(paf::PhWidget *handler) {
#if FW_VERSION >= 150
    if (D_0001157C.unk10->unk5C(handler) == 0) {
        func_00002A60(handler, func_00002918, 0);
        return;
    }
#endif
    handler->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00002A98, 0);
#if FW_VERSION < 150
    D_00011680 = 0;
#else
    D_00012A98 = 0;
    D_0001153C = 1;
#endif
#if FW_VERSION == 103
    D_000121A9 = 1;
#elif FW_VERSION >= 150
    D_00012A99 = 1;
#endif
    D_00011674_v100 = WCAST_2E24(paf::PhXmList, D_0001157C.view->FindWidget(D_00011990));
#if FW_VERSION < 150
    void *obj = ::operator new(0x60);
#else
    void *obj = ::operator new(0x70);
#endif
#if FW_VERSION < 150
    sceVshCommonGui_35D57A35(obj, handler, 0, 0x10);
#else
    sceVshCommonGui_DE027583(obj, handler, 0, 0x10, D_00011674_v100);
#endif
    D_00011678 = (s32)obj;
    ((paf::PhXmList *)(D_00011674_v100))->SetItemType(7, 0xFFFF);
    D_00011674_v100->HideFade(0.0f, true, 0);
    Sub115B0_2E24 *m = (Sub115B0_2E24 *)&D_000115B0;
    s32 cnt = m->cnt;
    vec4 start;
    vec4 end;
    if (cnt > 0) {
        start = end = D_00011674_v100->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        start.x -= 20.0f;
        paf::PhXmList *list = D_00011674_v100;
        list->SetPos_ontimer(start, 0);
        list->KillTimerCB(0x1000001);
        D_00011674_v100->SetAnim(0x1000001, 200.0f, 0.0f, 4, end);
#if FW_VERSION < 150
        D_0001157C.callbacks->unk18(3);
#else
        ((GameHostFuncs *) D_0001157C.callbacks)->unk1C(3);
#endif
        D_00011674_v100->ShowFade(200.0f, true, 0);
        D_00011674_v100->SetItemNum(cnt);
        D_00011674_v100->SetFocus(0, false);
        D_00011674_v100->FocusIn(200.0f);
#if FW_VERSION < 150
        if (m->cur >= 0) {
            ((paf::PhXmList *)(D_00011674_v100))->Redraw(m->cur);
        }
        D_00011674_v100->BlinkStart(0.0f);
        D_00011674_v100->SetTimeout(0x10000000, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))GP_LOAD_TIMER, 0);
#else
        s32 cur = D_000115B0.unk0C;
        if (cur >= 0) {
            ((paf::PhXmList *)(D_00011674_v100))->Redraw(cur);
            D_00011674_v100->BlinkStart(0.0f);
            D_00011674_v100->SetTimeout(cur + 0x10000000, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))GP_LOAD_TIMER, 0);
        } else {
            D_00011674_v100->BlinkStart(0.0f);
            D_00011674_v100->SetTimeout(0x10000000, 500.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))GP_LOAD_TIMER, 0);
        }
#endif
    } else if (cnt == 0) {
        start = end = vec4(-58.0f, 0.0f, 0.0f, 1.0f);
        start.x -= 20.0f;
        paf::PhXmList *list = D_00011674_v100;
        list->SetPos_ontimer(start, 0);
        list->KillTimerCB(0x1000001);
        D_00011674_v100->SetAnim(0x1000001, 200.0f, 0.0f, 4, end);
#if FW_VERSION < 150
        D_0001157C.callbacks->unk18(1);
#else
        ((GameHostFuncs *) D_0001157C.callbacks)->unk1C(1);
#endif
        D_00011674_v100->ShowFade(200.0f, true, 0);
        D_00011674_v100->SetItemNum(1);
        D_00011674_v100->SetFocus(0, false);
        D_00011674_v100->FocusIn(200.0f);
        D_00011674_v100->BlinkStart(0.0f);
        D_00011674_v100->vfunc6C(0x30, GP_NO_GAME_ITEM);
        D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *)scePaf_BB3CBD19(D_0001157C.view, D_000119A0, -1)).str, 4);
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00002E24);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003458);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000034EC);
#endif

#if FW_VERSION < 282
void func_000031CC(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00003438(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80)) {
        ((paf::View *) D_00012984)->PlaySound(D_00011DDC);
        func_00002A60(w, func_00002880, 0);
        if (D_000115B0.unk08 > 0) {
            s32 f = D_00011674_v100->GetFocus();
            D_000115B0.unk0C = f;
        }
    }
}
#endif

#if FW_VERSION < 150
void func_000031D4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80)) {
#if FW_VERSION == 103
        ((paf::View *) D_00012094)->PlaySound(D_00010B38);
#endif
        func_00002A60(w, func_00002880, 0);
        if (D_000115B0.unk08 > 0) {
            D_000115B0.unk0C = D_00011674_v100->GetFocus();
        }
    }
}
#endif

#if FW_VERSION < 201
void func_00003244(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003304);
#endif

#if FW_VERSION < 201
void func_00003390(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    paf::SurfaceRCPtr<paf::Surface> tex(0);
    paf::View *view = D_00011580;
    s32 item = e->unkC;
    paf::PhXmList *list = paf::WidgetCast<paf::PhXmList>(w);

    if (D_000115B0.unk08 > 0) {
        tex = view->GetTexture(D_000119C4);
#if FW_VERSION < 150
        list->SetTexture(tex, item << 16);
#else
        list->SetTexture(tex, (item << 16) | 1);
#endif
        tex = view->GetTexture(D_000119D0);
        list->SetTexture(tex, (item << 16) | 0xE);
#if FW_VERSION >= 102
#if FW_VERSION < 150
        tex = view->GetTexture(D_00011140);
#else
        tex = view->GetTexture(D_00011E08);
#endif
        list->SetTexture(tex, (item << 16) | 7);
#endif
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003390);
#endif

#if FW_VERSION < 201
void func_000033F4(void) {

}
#endif

#if FW_VERSION >= 282
void func_000035AC(void) {
}
#endif

#if FW_VERSION < 201
void func_000035B4(paf::PhWidget *w, paf::PhEvent *e, void *)
{
    s32 data = e->unkC;
    s32 id = e->unk10;
    sceVshCommonGui_4016357A(D_00011678, 200.0f, 0.0f);
#if FW_VERSION >= 150
    if (!(u8) w->KillTimerCB(id + 0x10000000)) {
        func_00002A60(w, func_000029F0, (void *) data);
    } else if (D_0001167C > 0) {
        func_00002A60(w, func_000029F0, (void *) data);
    } else {
        D_00012A98 = 0;
        w->SetTimeout(data + 0x10000000, 500.0f, func_00002800, 0);
    }
#else
    if (!(u8) w->KillTimerCB(id + 0x10000000)) {
        func_00002A60(w, func_000029F0, (void *) data);
    } else {
#if FW_VERSION == 100
        w->SetTimeout(data + 0x10000000, 500.0f, func_000026F0, 0);
#else
        w->SetTimeout(data + 0x10000000, 500.0f, func_00002434, 0);
#endif
    }
#endif
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000035B4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005B90);
#endif

#if FW_VERSION < 201
void func_00003698(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0 && D_000115B0.unk08 > 0) {
#if FW_VERSION < 150
        D_000115B0.unk0C = D_00011674_v100->GetFocus();
        sceVshCommonGui_7B52F0E6(D_0001157C.view, D_00011A08, D_00011A18, 0, D_000119F8, 0);
#else
        {
            s32 f = D_00011674_v100->GetFocus();
            D_000115B0.unk0C = f;
        }
        sceVshCommonGui_614630E6(D_0001157C.view, D_00011A08, D_00011A18, 0, D_000119F8, 0, 0);
#endif
        D_00011674_v100->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-168.0f, 0.0f, 0.0f, 1.0f));
        D_00011674_v100->SetOtherItemAlpha(0.5f, 200.0f, 0.0f);
        D_00011674_v100->FocusOut(200.0f);
        sceVshCommonGui_61A1FA3A(D_00011678, 200.0f, 0.0f);
#if FW_VERSION == 100
        D_0001157C.callbacks->unk18(8);
#elif FW_VERSION < 150
        D_0001157C.callbacks->unk18(9);
#else
        ((void (**)(int)) D_0001157C.callbacks)[7](9);
#endif
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003698);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000038FC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80)) {
        ((paf::View *) D_00012984)->PlaySound(D_00011DDC);
        func_00002A60(w, func_00002880, 0);
        if (D_000115B0.unk08 > 0) {
            s32 f = D_00011674_v100->GetFocus();
            D_000115B0.unk0C = f;
        }
    }
}

extern "C" void func_00003988(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80) && D_000115B0.unk08 > 0 && func_00002B38() == 0 && D_00012A98 != 0) {
        s32 f = D_00011674_v100->GetFocus();
        D_000115B0.unk0C = f;
        D_000116A4 = 0;
        InputDevice_PspPad_Lock();
        w->SetInterval(2, 100.0f, func_00002640, 0);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000038FC);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003988);
#endif

#if FW_VERSION < 150
void func_000035E4(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80)) {
#if FW_VERSION == 103
        ((paf::View *) D_00012094)->PlaySound(D_00010B38);
#endif
        func_00002A60(w, func_00002880, 0);
        if (D_000115B0.unk08 > 0) {
            D_000115B0.unk0C = D_00011674_v100->GetFocus();
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00003460(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80) && D_000115B0.unk08 > 0 && func_00002B38() == 0 && D_00011680 != 0) {
        D_000115B0.unk0C = D_00011674_v100->GetFocus();
        D_000116A4 = 0;
        InputDevice_PspPad_Lock();
        w->SetInterval(2, 100.0f, func_00002640, 0);
    }
}
#endif

#if FW_VERSION == 100
void func_00003654(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (!((e->unk8 >> 8) & 0x80) && D_000115B0.unk08 > 0) {
        D_000115B0.unk0C = D_00011674_v100->GetFocus();
        D_000116A4 = 0;
        w->SetInterval(2, 100.0f, func_00002640, 0);
    }
}
#endif

#if FW_VERSION < 201
void func_000036CC(void) {

}

void func_000036D4(void) {

}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000037D0);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000385C);
#endif

#if FW_VERSION < 201
void func_000038E8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
#if FW_VERSION >= 150
        D_0001157C.unk8->PlaySound(D_00011DDC);
#else
        D_0001157C.unk8->PlaySound(D_00010B38);
#endif
        vsh::OptionMenu::Close(D_0001157C.view, D_00011A08, D_00011A28);
        D_00011674_v100->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-148.0f, 0.0f, 0.0f, 1.0f));
        D_00011674_v100->IconMove(D_00011674_v100->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
        D_00011674_v100->ShowItems(200.0f, 0.0f);
        D_00011674_v100->FocusIn(200.0f);
        D_00011674_v100->BlinkStart(0.0f);
        sceVshCommonGui_01B60A5C(D_00011678, 200.0f, 0.0f);
#if FW_VERSION >= 150
        ((void (*)(s32)) ((void **) D_0001157C.callbacks)[7])(3);
#else
        D_0001157C.callbacks->unk18(3);
#endif
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000038E8);
#endif

#if FW_VERSION < 201
void func_00003A5C(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
#if FW_VERSION >= 150
        D_0001157C.unk8->PlaySound(D_00011DDC);
#else
        D_0001157C.unk8->PlaySound(D_00010B38);
#endif
        vsh::OptionMenu::Close(D_0001157C.view, D_00011A08, D_00011A28);
        D_00011674_v100->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-148.0f, 0.0f, 0.0f, 1.0f));
        D_00011674_v100->IconMove(D_00011674_v100->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
        D_00011674_v100->ShowItems(200.0f, 0.0f);
        D_00011674_v100->FocusIn(200.0f);
        D_00011674_v100->BlinkStart(0.0f);
        sceVshCommonGui_01B60A5C(D_00011678, 200.0f, 0.0f);
#if FW_VERSION >= 150
        ((void (*)(s32)) ((void **) D_0001157C.callbacks)[7])(3);
#else
        D_0001157C.callbacks->unk18(3);
#endif
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003A5C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003D44);
#endif

#if FW_VERSION < 201
void func_000039C4(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
extern bool D_00012A98;
}
#define GP_MENU_OK D_00012A98
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
extern "C" {
extern bool D_00011680;
}
#define GP_MENU_OK D_00011680
#endif

#if FW_VERSION < 201
void func_000039CC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
        switch (e->unkC) {
        case 0:
#if FW_VERSION >= 102
            if (func_00002B38() == 0 && GP_MENU_OK != 0) {
                D_000116A4 = 1;
                InputDevice_PspPad_Lock();
                w->SetInterval(2, 100.0f, func_00002640, 0);
            }
#else
            D_000116A4 = 1;
            w->SetInterval(2, 100.0f, func_00002640, 0);
#endif
            break;
        case 1: {
            func_00006BE4();
            func_00002D88(200.0f);
            paf::View *view = D_00011580;
            view->PageOpen(D_00011A4C, 0, 0);
            view->PageActivate(D_00011A4C);
            break;
        }
        case 2: {
            D_0001157C.unk8->PlaySound(D_00011A30);
            func_00006BE4();
            func_00002D08(200.0f);
            paf::View *view = D_0001157C.view;
            view->PageOpen(D_00011A3C, 0, 0);
            view->PageActivate(D_00011A3C);
            break;
        }
        }
    }
}

#ifdef GP_MENU_OK
#undef GP_MENU_OK
#endif

/* the zero words after its float literals in the target rodata */
#if FW_VERSION == 102
#define GP_RODATA_PAD "8"
#else
#define GP_RODATA_PAD "12"
#endif
__asm__(".section .rodata\n.space " GP_RODATA_PAD "\n.previous");
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003BD0);
#endif

#if FW_VERSION < 201
void func_00003D58(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    func_00007ED0(paf::WidgetCast<paf::PhMenuList>(w), arg, e->unkC);
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003D58);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
Str_00000E88::~Str_00000E88() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION < 282
Str_00000E88 &Str_00000E88::operator=(const u16 *s)
{
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    return Assign(s, len);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003DC8);

void func_00003DF8(s32 arg0, const u16 *s) {
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_wcslen(s);
    }
    func_00003F78(arg0, s, len);
}
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", _ZN3paf12SurfaceRCPtrINS_7SurfaceEEaSEPS1_);
#endif

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_00000A78> &paf::MiconRCPtr<Mp_00000A78>::operator=(Mp_00000A78 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            this->ptr->Release();
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", _ZN3paf10MiconRCPtrI11Mp_00000A78EaSEPS1_);
#endif

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_00000AA8> &paf::MiconRCPtr<Mp_00000AA8>::operator=(Mp_00000AA8 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            this->ptr->Release();
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", _ZN3paf10MiconRCPtrI11Mp_00000AA8EaSEPS1_);
#endif

#if FW_VERSION < 201
Str_00000E88 &Str_00000E88::Assign(const u16 *s, s32 n)
{
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != 0 && s[0] != 0) {
        this->buf = (char *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, s, n * sizeof(u16));
        ((u16 *) this->buf)[n] = 0;
    } else {
        this->buf = &PRX_ZERO;
        this->len = 0;
    }
    return *this;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00003F78);
#endif

#if FW_VERSION < 250
Mp_00000A78::~Mp_00000A78()
{
    if (buf != 0) {
        Heap_Free(heap, 0, buf);
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
Class_00011AE8::~Class_00011AE8() {
}
#endif

#if FW_VERSION >= 350
Class_00019308::~Class_00019308() {
}
#endif

Mp_00000AA8::~Mp_00000AA8()
{
    if (buf != 0) {
        Heap_Free(heap, 0, buf);
    }
}

/* paf::MiconPointee's destructor is inline (inlined into the ones above); its out-of-line copies (the decls'
   #pragma interface suppresses gcc's) */

void MiconPointee_D1(paf::MiconPointee *p)
{
    p->paf::MiconPointee::~MiconPointee();
}

void MiconPointee_D0(paf::MiconPointee *p)
{
    p->paf::MiconPointee::~MiconPointee();
    operator delete(p);
}

#if FW_VERSION < 201
s32 func_00004154(void)
{
    s32 type;
    s32 ret = sceIoDevctl(D_00011AF0, 0x2125802, 0, 0, &type, 4);

    if (ret == 0) {
        ret = 1;
        if (type != 0x11) {
            ret = (type == 0x41) << 1;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004154);
#endif

#if FW_VERSION < 201
s32 func_000041B4(void)
{
    s32 val = 0;
    SceUID fd = sceIoOpen(D_00011AF0, 1, 0);
    s32 ret;

    if (fd < 0) {
        return fd;
    }
    ret = sceIoIoctl(fd, 0x2125008, 0, 0, &val, 4);
    if (ret < 0) {
        sceIoClose(fd);
        return ret;
    }
    sceIoClose(fd);
    return val == 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000041B4);
#endif

#if FW_VERSION < 201
s32 func_00004248(void)
{
    s32 val = 0;
    SceUID fd = sceIoOpen(D_00011AF0, 1, 0);
    s32 ret;

    if (fd < 0) {
        return fd;
    }
    ret = sceIoIoctl(fd, 0x2125009, 0, 0, &val, 4);
    if (ret < 0) {
        sceIoClose(fd);
        return ret;
    }
    sceIoClose(fd);
    return val;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004248);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010BE8);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011AC8);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019308);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011AD8);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011AE8);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011AF0);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011AFC);

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011B0C);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010C3C);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011B1C);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011B24);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CA4);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011B3C);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011B50);

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000116E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011F94);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011B64);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011B84);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011B98);

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010CC8);
#endif

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011BA0);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011BBC);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011BD8);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010D98);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010DB0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011BF4);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011C0C);
#endif

#if FW_VERSION < 201
void func_000042D8(void)
{
    sceVshCommonGui_61A1FA3A(D_00011678, 200.0f, 0.0f);
    D_0001157C.view->PageClose(D_00011AFC);
#if FW_VERSION == 102 || FW_VERSION == 103
    func_000074B4(true);
#else
    func_00006BA0(true);
#endif
    func_00002BB0(200.0f, 0.0f);
    vsh::OptionMenu::Show();
    D_0001157C.view->PageActivate(D_00011B0C);
#if FW_VERSION == 102
    D_00011DB4 = 0;
#else
    D_00011684 = 0;
#endif
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000042D8);
#endif

#if FW_VERSION < 201
void func_000043A4(void)
{
    vsh::ShowButtonNavigation_Back(false);
    D_0001157C.view->PageClose(D_00011AFC);
    D_0001157C.unk8->PlaySound(D_00010C3C);
#if FW_VERSION == 102 || FW_VERSION == 103
    func_000074B4(true);
#else
    func_00006BA0(true);
#endif
    func_00002BB0(200.0f, 0.0f);
    vsh::OptionMenu::Close(D_0001157C.view, D_00011B0C, D_00011B1C);
    D_00011674_v100->DeleteItem(D_00011674_v100->GetFocus(), 0.0f);
    D_00011674_v100->SetAnim(0x1000001, 200.0f, 0.0f, 4, vec4(-148.0f, 0.0f, 0.0f, 1.0f));
    D_00011674_v100->ShowItems(200.0f, 0.0f);
    D_00011674_v100->FocusIn(200.0f);
    D_00011674_v100->BlinkStart(0.0f);
    sceVshCommonGui_01B60A5C(D_00011678, 200.0f, 0.0f);
    if (D_000115B8 > 0) {
#if FW_VERSION >= 150
        ((GameHostFuncs *) D_0001157C.callbacks)->unk1C(3);
#else
        D_0001157C.callbacks->unk18(3);
#endif
    } else if (D_000115B8 == 0) {
        paf::PhXmList *list = D_00011674_v100;
        list->SetPos_ontimer(vec4(-58.0f, 0.0f, 0.0f, 1.0f), 0);
        list->KillTimerCB(0x1000001);
#if FW_VERSION >= 150
        ((GameHostFuncs *) D_0001157C.callbacks)->unk1C(1);
#else
        D_0001157C.callbacks->unk18(1);
#endif
        D_00011674_v100->SetItemNum(1);
#if FW_VERSION >= 150
        D_00011674_v100->vfunc6C(0x30, 6);
#else
        D_00011674_v100->vfunc6C(0x30, 4);
#endif
        D_00011674_v100->vfuncB0(&Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, D_00011B24, -1)).str, 4);
        D_00011674_v100->SetLabelAlpha(1.0f, 200.0f, 0.0f);
    }
#if FW_VERSION == 102
    D_00011DB4 = 0;
#else
    D_00011684 = 0;
#endif
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000043A4);
#endif

#if FW_VERSION == 103
void func_000043D4(void) {
    func_00006768();
    ((paf::View *) (D_00012094))->paf::View::PlaySound((char const*) (&D_00010C3C));
    vsh::ShowButtonNavigation_Back((bool) 0);
    func_000042D8();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000043D4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000043D4(void) {
    func_00006768();
    func_000042D8();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000043D4(void) {
    func_00006768();
    ((paf::View *) (D_00012984))->paf::View::PlaySound((char const*) (&D_00010C3C));
    vsh::ShowButtonNavigation_Back((bool) 0);
    func_000042D8();
}
#endif

#if FW_VERSION < 103
void func_000043D4(void) {
    func_00006768();
    vsh::ShowButtonNavigation_Back((bool) 0);
    func_000042D8();
}
#endif

#if FW_VERSION >= 282
void func_00004638(void) {
    func_000076A0();
    func_000042D8();
}
#endif

#if FW_VERSION < 201
s32 func_0000465C(GameDelReq *req)
{
#if FW_VERSION >= 103
    vsh::PowerLock lock(0);
#else
    vsh::PowerLock lock;
#endif
    s32 r;

    r = func_00004154();
    if (r > 0) {
#if FW_VERSION == 100
        return 0x80108507;
#else
        return 0x80108506;
#endif
    }
    if (r < 0) {
        return r;
    }
    r = func_00004248();
    if (r > 0) {
#if FW_VERSION == 100
        return 0x80108505;
#else
        return 0x80108504;
#endif
    }
    if (r < 0) {
        return r;
    }
    r = func_000041B4();
    if (r > 0) {
#if FW_VERSION == 100
        return 0x80108507;
#else
        return 0x80108506;
#endif
    }
    if (r < 0) {
        return r;
    }
    if (func_000094D4(req->item->id) != 0) {
#if FW_VERSION == 100
        return 0x80108506;
#else
        return 0x80108505;
#endif
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000465C);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 102
extern s32 D_00011DC4;
#endif
#if FW_VERSION >= 150
extern "C" void func_000076E0(void *, s32);
#endif
void func_000044E4(s32 cancelled, GameDelReq *req, s32 a2, s32 err)
{
#if FW_VERSION == 100
    InputDevice_PspPad_Unlock();
#endif
    if (cancelled == 0) {
#if FW_VERSION == 100
        ((vsh::MessageDialog *) D_00011684)->HideDelete();
#elif FW_VERSION == 102
        if (D_00011DB4 != 0) {
            ((vsh::MessageDialog *) D_00011DB4)->HideDelete();
            D_00011DB4 = 0;
        }
#else
        if (D_00011684 != 0) {
            ((vsh::MessageDialog *) D_00011684)->HideDelete();
            D_00011684 = 0;
        }
#endif
        if (err != 0) {
            D_00011674_v100->ItemScale(D_00011674_v100->GetFocus(), vec4(1.0f, 1.0f, 1.0f, 1.0f), 200.0f, 0.0f);
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Back(true);
            func_00006994(req->scene, err, func_000043D4, 0, 2);
        } else {
#if FW_VERSION >= 150
            func_000076E0(&D_000115B0, req->item->id);
#else
            func_00006330(&D_000115B0, req->item->id);
#endif
            D_00011674_v100->ItemScale(D_00011674_v100->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f);
            ((vsh::ContentInfo *) D_00011678)->DeleteMotion(200.0f, 0.0f);
            sceVshCommonGui_4016357A(D_00011678, 200.0f, 0.0f);
            GameHideLabel(D_00011688_v100);
            GameHideLabel(D_0001168C);
            GameHideLabel(D_00011690);
            vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Back(true);
            D_0001157C.unk8->PlaySound(D_00011B3C);
            sceVshCommonGui_1A6F3382(req->scene, &Str_00000E88Local((const u16 *) scePaf_BB3CBD19(D_0001157C.view, D_00011B50, -1)).str, 2, (void (*)(s32, paf::PhWidget *)) func_000043A4, 2, 0, 0);
        }
    }
    delete req;
#if FW_VERSION == 102
    D_00011DC4--;
#else
    D_00011694--;
#endif
    vsh::BusyIcon_Dec();
#if FW_VERSION >= 102
    InputDevice_PspPad_Unlock();
#endif
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000044E4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004744);
#endif

#if FW_VERSION == 102
extern "C" {
extern s32 D_00011DC4;
}
#define GP_DEL_CNT D_00011DC4
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 201)
#define GP_DEL_CNT D_00011694
#endif

#if FW_VERSION < 201
void func_00004970(paf::PhWidget *w)
{
    if (func_00002B38() == 0) {
        paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
        GameDelReq *req;
        VListItem *item;

        w->KillTimerCB(1);
#if FW_VERSION == 100
        vsh::BusyIcon_Inc();
        InputDevice_PspPad_Unlock();
#else
        InputDevice_PspPad_Lock();
        vsh::BusyIcon_Inc();
#endif
        item = D_000115B0.Find(D_000115B0.unk0C);
        req = new GameDelReq;
        req->scene = scene;
        req->item = item;
        D_00011698 = Job_Start(0, func_0000465C, req, -1, -1, func_000044E4);
        GP_DEL_CNT++;
#if FW_VERSION >= 102
        InputDevice_PspPad_Unlock();
#endif
    }
}

#undef GP_DEL_CNT
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004970);
#endif

#if FW_VERSION < 201
void func_00004A54(s32 result, paf::PhWidget *plane)
{
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    if (result == 0) {
#if FW_VERSION == 103
        D_0001157C.unk8->PlaySound(D_000116E4);
#elif FW_VERSION >= 150
        D_0001157C.unk8->PlaySound(D_00011F94);
#endif
        D_00011674_v100->ItemScale(D_00011674_v100->GetFocus(), vec4(0.5f, 0.5f, 1.0f, 1.0f), 200.0f, 0.0f);
#if FW_VERSION == 100
        InputDevice_PspPad_Lock();
#endif
#if FW_VERSION == 102
        D_00011DB4 =
#else
        D_00011684 =
#endif
            sceVshCommonGui_1A6F3382(plane, &Str_00000E88Local(scePaf_BB3CBD19(D_0001157C.view, D_00011B64, -1)).str, 3, 0, 2, 0, 0);
        func_00002B1C(plane, func_00004970, 0);
    } else {
#if FW_VERSION < 103
        D_00011584->PlaySound(D_00010C3C);
#elif FW_VERSION == 103
        ((paf::View *) D_00012094)->PlaySound(D_00010C3C);
#else
        ((paf::View *) D_00012984)->PlaySound(D_00010C3C);
#endif
        func_000042D8();
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004A54);
#endif

#if FW_VERSION < 201
void func_00004B84(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg)
{
#if FW_VERSION == 102
    if (D_00011DC4 == 0) {
#else
    if (D_00011694 == 0) {
#endif
        w->KillTimerCB(3);
        func_00002ADC(w, true);
#if FW_VERSION >= 102
        InputDevice_PspPad_Unlock();
#endif
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004B84);
#endif

#if FW_VERSION < 201
void func_00004BB8(paf::PhWidget *w, void (*cb)(paf::PhWidget *, paf::PhTimer *, int, void *), void *arg)
{
    w->SetInterval(3, 100.0f, cb, arg);
    if (D_00011698 != 0) {
        Job_Cancel(0, D_00011698);
    }
    D_00011698 = 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004BB8);
#endif

#if FW_VERSION < 201
void func_00004C10(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if ((u16) e->type == 0x401 && e->unkC == 0) {
        func_00004BB8(w, func_00004B84, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004C10);
#endif

#if FW_VERSION < 201
void func_00004C54(paf::PhWidget *label, const GameEntry *e)
{
    if (e->type == 4) {
        GameSetLabelText(label, scePaf_BB3CBD19((paf::View *) D_00011580, D_00011B84, -1));
    } else if (e->type == 3) {
        GameSetLabelText(label, scePaf_BB3CBD19((paf::View *) D_00011580, D_00011B84, -1));
    } else {
        u16 buf[0x81];

        sceCccUTF8toUTF16(buf, 0x102, e->title);
        GameSetLabelText(label, buf);
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004C54);
#endif

#if FW_VERSION < 201
void func_00004D08(paf::PhWidget *label, const GameEntry *e)
{
#if FW_VERSION == 102
    if (e->yearD0 != 0) {
        paf::DateTime dt;
        u16 buf[0x40];

        dt.year = e->yearD0;
        dt.month = e->monthD2;
        dt.day = e->dayD4;
        dt.hour = e->hourD6;
        dt.minute = e->minuteD8;
        dt.second = e->secondDA;
        dt.microsecond = 0;
        dt.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_00011B98);
        GameSetLabelText(label, buf);
    } else {
        GameSetLabelText(label, scePaf_BB3CBD19((paf::View *) D_00011580, D_00011B84, -1));
    }
#else
    if (e->year != 0) {
        paf::DateTime dt;
        u16 buf[0x40];

        dt.year = e->year;
        dt.month = e->month;
        dt.day = e->day;
        dt.hour = e->hour;
        dt.minute = e->minute;
        dt.second = e->second;
        dt.microsecond = 0;
        dt.Format((wchar_t *) buf, 0x80, (const wchar_t *) D_00011B98);
        GameSetLabelText(label, buf);
    } else {
        GameSetLabelText(label, scePaf_BB3CBD19((paf::View *) D_00011580, D_00011B84, -1));
    }
#endif
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004D08);
#endif

#if FW_VERSION < 150
void func_00004C18(paf::PhWidget *label, const GameItemInfo *info)
{
    u16 text[0x40];

#if FW_VERSION == 100
    vsh::FormatFileSizeString((wchar_t *) text, 0x80, info->size);
    Str_00000E88Local s;
    s.str = text;
    label->vfuncB0(&s.str, 0);
#elif FW_VERSION == 102
    vsh::FormatFileSizeString((wchar_t *) text, 0x80, (u32) ((const GameEntry *) info)->size);
    Str_00000E88Local s;
    s.str = text;
    label->vfuncB0(&s.str, 0);
#else
    if (((const GameEntry *) info)->size != 0) {
        vsh::FormatFileSizeString((wchar_t *) text, 0x80, (u32) ((const GameEntry *) info)->size);
        GameSetLabelText(label, text);
    } else {
        GameSetLabelText(label, scePaf_BB3CBD19((paf::View *) D_00011580, D_00011B84, -1));
    }
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00005028(paf::PhWidget *label, const GameEntry *e)
{
    u16 text[0x40];

    if (e->size != 0) {
        vsh::FormatFileSizeString((wchar_t *) text, 0x80, (u32) e->size);
        GameSetLabelText(label, text);
    } else {
        GameSetLabelText(label, scePaf_BB3CBD19((paf::View *) D_00011580, D_00011B84, -1));
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005028);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004DF8);
#endif

#if FW_VERSION < 201
void func_00004EB0(paf::PhWidget *plane)
{
    vsh::OptionMenu::Hide();
    vsh::SetButtonNavigationString_Enter(vsh::GetString_Enter((Locale) -1));
    vsh::SetButtonNavigationString_Back(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(true);
    vsh::ShowButtonNavigation_Back(true);
    D_0001157C.unk8->PlaySound(D_00011B3C);
    sceVshCommonGui_1A6F3382(plane, &Str_00000E88Local(scePaf_BB3CBD19(D_0001157C.view, D_00010CC8, -1)).str, 0, func_00004A54, 2, 1, plane);
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004EB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
GameEntry *func_00007400(Class_00011F38 *list, s32 idx);
#if FW_VERSION == 152
u8 func_00002D00(void);
#define GP_IS_READY func_00002D00
#else
#define GP_IS_READY func_00002D08_v150
#endif
}

extern "C" void func_000051CC(paf::PhHandler *h)
{
    if (func_00002B38() != 0) {
        return;
    }
    if (GP_IS_READY() != 0) {
        h->KillTimerCB(2);
        GameEntry *item = func_00007400(&D_000115B0, D_000115B0.unk0C);
        if (item != 0) {
            func_00004C54(D_00011688_v100, item);
            func_00004D08(D_00011690, item);
            func_00005028(D_0001168C, item);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000051CC);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005298);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00005264(paf::PhMenuList *w)
{
    if (D_0001157C.unk10->unk5C(w) == 0) {
        func_00002ADC(w, 1);
        return;
    }
    w->SetCallBack(0x80004, func_00004C10, 0);
    D_00011688_v100 = WCAST_2E24(paf::PhText, D_0001157C.view->FindWidget(D_00011BA0));
    D_0001168C = WCAST_2E24(paf::PhText, D_0001157C.view->FindWidget(D_00011BBC));
    D_00011690 = WCAST_2E24(paf::PhText, D_0001157C.view->FindWidget(D_00011BD8));
    func_00004EB0(w->unk1D0);
    w->SetInterval(2, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000051CC, 0);
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005264);
#endif

#if FW_VERSION < 150
extern "C" void func_00004D78(paf::PhMenuList *w) {
    if (D_0001157C.unk10->unk5C(w) != 0) {
        w->SetCallBack(0x80004, func_00004C10, 0);
        GameEntry *e = (GameEntry *)D_000115B0.Find(D_000115B0.unk0C);
        if (e != 0) {
            D_00011688_v100 = (__builtin_expect((D_0001157C.view->FindWidget(D_00011BA0)) != 0, 1) && ((paf::PhWidget *)(D_0001157C.view->FindWidget(D_00011BA0)))->vIsInherit(paf::PhText::WidgetType()) ? (paf::PhText *)(D_0001157C.view->FindWidget(D_00011BA0)) : (paf::PhText *)0);
            D_0001168C = (__builtin_expect((D_0001157C.view->FindWidget(D_00011BBC)) != 0, 1) && ((paf::PhWidget *)(D_0001157C.view->FindWidget(D_00011BBC)))->vIsInherit(paf::PhText::WidgetType()) ? (paf::PhText *)(D_0001157C.view->FindWidget(D_00011BBC)) : (paf::PhText *)0);
            D_00011690 = (__builtin_expect((D_0001157C.view->FindWidget(D_00011BD8)) != 0, 1) && ((paf::PhWidget *)(D_0001157C.view->FindWidget(D_00011BD8)))->vIsInherit(paf::PhText::WidgetType()) ? (paf::PhText *)(D_0001157C.view->FindWidget(D_00011BD8)) : (paf::PhText *)0);
            func_00004C54(D_00011688_v100, e);
            func_00004D08(D_00011690, e);
            func_00004C18(D_0001168C, (const GameItemInfo *)e);
            func_00004EB0(w->unk1D0);
            return;
        }
    }
    func_00002ADC(w, 1);
}
#endif

#if FW_VERSION < 201
void func_00004FAC(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if ((u16) e->type == 0x401 && e->unkC == 0) {
        func_00002ADC(w, true);
    }
}
#endif

#if FW_VERSION < 150
extern const char D_00010D60_str[] = "iicon_ms_info_icon";
extern const char D_00010D74_str[] = "ilist_ms_info";
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011C58);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010D8C);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011C74);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011C7C);
#endif

#if FW_VERSION == 102 || FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011404);

/* the strings of func_00005580, in the pool before the object's float constants */
extern const char D_SndCancel_5580[] = "snd_cancel";
extern const char D_PageMsInfo_5580[] = "page_ms_info";
extern const char D_PageMsOption_5580[] = "page_ms_option";
#endif

#if FW_VERSION == 100

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010DBC);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010DC8);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010DD8);
#endif

#if FW_VERSION < 201
#define WCAST_4FE8(T, expr) \
    (__builtin_expect((expr) != 0, 1) && ((paf::PhWidget *)(expr))->vIsInherit((const char *)T::WidgetType()) ? (T *)(expr) : (T *)0)

namespace paf {
Str_00000E88 FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}

struct VAlloc4FE8 { ~VAlloc4FE8() {} };

struct DateTime4FE8 : paf::DateTime {
    DateTime4FE8(u16 y, u16 mo, u16 d, u16 h, u16 mi, u16 s) {
        year = y; month = mo; day = d; hour = h; minute = mi; second = s; microsecond = 0;
    }
};

struct Entry4FE8 {
    u8 pad0[0x08];
    s32 type;
#if FW_VERSION == 100
    u8 padC[0x44];
    u32 size;           /* +0x50 */
    u8 pad54[0x24];
#elif FW_VERSION == 102
    u8 padC[0x9C];
    s64 size;           /* +0xA8 */
    u8 padB0[0x20];
#else
    u8 padC[0x6C];
#endif
    u16 year;           /* +0x78, 1.02: +0xD0 */
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
#if FW_VERSION == 100 || FW_VERSION == 102
    u8 pad84[0x1C];
#else
    u8 pad84[0x24];
    s64 size;           /* +0xA8 */
    u8 padB0[0x48];
#endif
    u8 title[0x80];     /* +0xA0, 1.02 and later: +0xF8 */
    s32 unk120;         /* +0x120, 1.02 and later: +0x178 */
};

extern "C" {
#if FW_VERSION == 102
extern paf::PhInfoList *D_00011DD0;
#define GP_INFO_LIST D_00011DD0
#else
extern paf::PhInfoList *D_000116A0;
#define GP_INFO_LIST D_000116A0
#endif
extern char D_00010D8C[];
extern wchar_t D_00011C58[];
extern wchar_t D_00011C74[];
extern char D_00011C7C[];
s32 sce_paf_private_swprintf(u16 *, s32, const wchar_t *, ...);
}
#endif

#if FW_VERSION < 150
extern "C" void func_00004FE8(paf::PhWidget *w) {
    if (D_0001157C.unk10->unk5C(w) == 0) {
        func_00002ADC(w, true);
        return;
    }
    w->SetCallBack(0x80004, func_00004FAC, 0);
    vsh::OptionMenu::Hide();
    GameSetBackString8(vsh::GetString_Back((Locale)-1));
    vsh::ShowButtonNavigation_Back(true);
    D_0001169C_v100 = WCAST_4FE8(paf::PhXmItem, D_0001157C.view->FindWidget(D_00010D60_str));
    GP_INFO_LIST = WCAST_4FE8(paf::PhInfoList, D_0001157C.view->FindWidget(D_00010D74_str));
    D_0001169C_v100->vfunc6C(0x2F, 7);
    ((paf::PhXmList *)(D_00011674_v100))->BlinkEnd(200.0f);
    D_00011674_v100->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    {
        float z = 0.0f;
#if FW_VERSION == 100
        D_00011674_v100->IconMove(D_00011674_v100->GetFocus(), vec4(-97.0f, 83.0f, z, 1.0f), 200.0f, z, true);
#else
        D_00011674_v100->IconMove(D_00011674_v100->GetFocus(), vec4(-80.0f, 85.0f, z, 1.0f), 200.0f, z, true);
#endif
#if FW_VERSION == 100
        D_00011674_v100->IconSize(D_00011674_v100->GetFocus(), vec4(72.0f, 40.0f, z, 1.0f), 200.0f, z);
#endif
    }
    Entry4FE8 *e = (Entry4FE8 *)D_000115B0.Find(D_000115B0.unk0C);
    if (e == 0) {
        return;
    }
#if FW_VERSION >= 102
    if (e->type != 4) {
        float z = 0.0f;
        D_00011674_v100->IconSize(D_00011674_v100->GetFocus(), vec4(72.0f, 40.0f, z, 1.0f), 200.0f, z);
    }
#endif
    {
        VAlloc4FE8 va;
        u16 titleBuf[0x81];
        if (e->type == 4) {
            const u16 *t = scePaf_BB3CBD19(D_0001157C.view, D_00010D8C, -1);
            Str_00000E88 tmp;
            tmp = t;
            GP_INFO_LIST->vfuncB0(&tmp, 0xC9);
        } else if (e->type == 3) {
#if FW_VERSION == 100
            const u16 *t = scePaf_BB3CBD19(D_0001157C.view, D_00010D8C, -1);
#else
            const u16 *t = scePaf_BB3CBD19(D_0001157C.view, D_00011404, -1);
#endif
            Str_00000E88 tmp;
            tmp = t;
            GP_INFO_LIST->vfuncB0(&tmp, 0xC9);
        } else {
            sceCccUTF8toUTF16(titleBuf, 0x102, e->title);
            Str_00000E88 tmp;
            tmp = titleBuf;
            GP_INFO_LIST->vfuncB0(&tmp, 0xC9);
        }
    }
    u16 buf[0x40];
    if (e->unk120 > 0) {
        if (e->type == 1 || e->type == 2 || e->type == 4) {
            Str_00000E88 s;
            sce_paf_private_swprintf(buf, 0x80, D_00011C74, e->unk120);
            s = paf::FormatString((const wchar_t *)scePaf_BB3CBD19(D_0001157C.view, D_00011C7C, -1), (const wchar_t *)buf, 0, 0, 0, 0, 0, 0, 0, 0);
            { Str_00000E88 tmp; tmp = (const u16 *)s.buf; GP_INFO_LIST->vfuncB0(&tmp, 0x100C9); }
        }
    } else if (e->unk120 == 0) {
        const u16 *t = scePaf_BB3CBD19(D_0001157C.view, D_00010D8C, -1);
        Str_00000E88 tmp;
        tmp = t;
        GP_INFO_LIST->vfuncB0(&tmp, 0x100C9);
    }
    if (e->year != 0) {
        DateTime4FE8 dt(e->year, e->month, e->day, e->hour, e->minute, e->second);
        dt.Format((wchar_t *)buf, 0x80, D_00011C58);
        { Str_00000E88 tmp; tmp = buf; GP_INFO_LIST->vfuncB0(&tmp, 0x200C9); }
    } else {
        const u16 *t = scePaf_BB3CBD19(D_0001157C.view, D_00010D8C, -1);
        Str_00000E88 tmp;
        tmp = t;
        GP_INFO_LIST->vfuncB0(&tmp, 0x200C9);
    }
#if FW_VERSION < 103
    vsh::FormatFileSizeString((wchar_t *)buf, 0x80, e->size);
    { Str_00000E88 tmp; tmp = buf; GP_INFO_LIST->vfuncB0(&tmp, 0x300C9); }
#else
    if (e->size != 0) {
        vsh::FormatFileSizeString((wchar_t *)buf, 0x80, e->size);
        Str_00000E88 tmp;
        tmp = buf;
        GP_INFO_LIST->vfuncB0(&tmp, 0x300C9);
    } else {
        const u16 *t = scePaf_BB3CBD19(D_0001157C.view, D_00010D8C, -1);
        Str_00000E88 tmp;
        tmp = t;
        GP_INFO_LIST->vfuncB0(&tmp, 0x300C9);
    }
#endif
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004F70);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00004FF8);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005254);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005008);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011C58);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 152
#define GP_MS_INFO_LIST D_00012A98_v152
#else
#define GP_MS_INFO_LIST D_00012AB8
#endif
extern "C" paf::PhInfoList *GP_MS_INFO_LIST;

extern "C" void func_00005490(paf::PhWidget *w)
{
    if (func_00002B38() != 0) {
        return;
    }
    if (GP_IS_READY() == 0) {
        return;
    }
    w->KillTimerCB(2);
    Entry4FE8 *e = (Entry4FE8 *) func_00007400(&D_000115B0, D_000115B0.unk0C);
    if (e == 0) {
        return;
    }
    {
        if (e->type == 4) {
            const u16 *t = scePaf_BB3CBD19(((paf::View *) D_00011580), "msgshare_info_none", -1);
            Str_00000E88 tmp;
            tmp = t;
            GP_MS_INFO_LIST->vfuncB0(&tmp, 0xC9);
        } else if (e->type == 3) {
            const u16 *t = scePaf_BB3CBD19(((paf::View *) D_00011580), "msgshare_info_none", -1);
            Str_00000E88 tmp;
            tmp = t;
            GP_MS_INFO_LIST->vfuncB0(&tmp, 0xC9);
        } else {
            VAlloc4FE8 va;
            u16 titleBuf[0x81];
            sceCccUTF8toUTF16(titleBuf, 0x102, e->title);
            Str_00000E88 tmp;
            tmp = titleBuf;
            GP_MS_INFO_LIST->vfuncB0(&tmp, 0xC9);
        }
    }
    u16 buf[0x40];
    if (e->unk120 > 0) {
        if (e->type == 1 || e->type == 2 || e->type == 4) {
            Str_00000E88 s;
            sce_paf_private_swprintf(buf, 0x80, D_00011C74, e->unk120);
            s = paf::FormatString((const wchar_t *) scePaf_BB3CBD19(((paf::View *) D_00011580), D_00011C7C, -1), (const wchar_t *) buf, 0, 0, 0, 0, 0, 0, 0, 0);
            {
                Str_00000E88 tmp;
                tmp = (const u16 *) s.buf;
                GP_MS_INFO_LIST->vfuncB0(&tmp, 0x100C9);
            }
        }
    } else if (e->unk120 == 0) {
        const u16 *t = scePaf_BB3CBD19(((paf::View *) D_00011580), "msgshare_info_none", -1);
        Str_00000E88 tmp;
        tmp = t;
        GP_MS_INFO_LIST->vfuncB0(&tmp, 0x100C9);
    }
    if (e->year != 0) {
        DateTime4FE8 dt(e->year, e->month, e->day, e->hour, e->minute, e->second);
        dt.Format((wchar_t *) buf, 0x80, D_00011C58);
        Str_00000E88 tmp;
        tmp = buf;
        GP_MS_INFO_LIST->vfuncB0(&tmp, 0x200C9);
    } else {
        const u16 *t = scePaf_BB3CBD19(((paf::View *) D_00011580), "msgshare_info_none", -1);
        Str_00000E88 tmp;
        tmp = t;
        GP_MS_INFO_LIST->vfuncB0(&tmp, 0x200C9);
    }
    if (e->size != 0) {
        vsh::FormatFileSizeString((wchar_t *) buf, 0x80, e->size);
        Str_00000E88 tmp;
        tmp = buf;
        GP_MS_INFO_LIST->vfuncB0(&tmp, 0x300C9);
    } else {
        const u16 *t = scePaf_BB3CBD19(((paf::View *) D_00011580), "msgshare_info_none", -1);
        Str_00000E88 tmp;
        tmp = t;
        GP_MS_INFO_LIST->vfuncB0(&tmp, 0x300C9);
    }
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005490);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005244);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011C74);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011C7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000588C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the strings of func_0000584C and func_00005580, in the pool before the object's float constants */
extern const char D_IconMsInfo_584C[] = "iicon_ms_info_icon";
extern const char D_ListMsInfo_584C[] = "ilist_ms_info";
extern const char D_SndCancel_5580[] = "snd_cancel";
extern const char D_PageMsInfo_5580[] = "page_ms_info";
extern const char D_PageMsOption_5580[] = "page_ms_option";

extern "C" void func_0000584C(paf::PhWidget *w)
{
    if (D_0001157C.unk10->unk5C(w) == 0) {
        func_00002ADC(w, true);
        return;
    }
    w->SetCallBack(0x80004, func_00004FAC, 0);
    D_0001169C_v100 = WCAST_4FE8(paf::PhXmItem, D_0001157C.view->FindWidget(D_IconMsInfo_584C));
    GP_MS_INFO_LIST = WCAST_4FE8(paf::PhInfoList, D_0001157C.view->FindWidget(D_ListMsInfo_584C));
    vsh::OptionMenu::Hide();
    GameSetBackString8(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Back(true);
    D_0001169C_v100->vfunc6C(0x2F, 7);
    ((paf::PhXmList *) (D_00011674_v100))->BlinkEnd(200.0f);
    D_00011674_v100->SetOtherItemAlpha(0.0f, 200.0f, 0.0f);
    {
        float z = 0.0f;
        D_00011674_v100->IconMove(D_00011674_v100->GetFocus(), vec4(-80.0f, 85.0f, z, 1.0f), 200.0f, z, true);
    }
    D_00011674_v100->InfoEnter(200.0f, 0.0f);
    w->SetInterval(2, 100.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00005490, 0);
}
#endif


#if FW_VERSION < 201
void func_00005580(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
    if (((e->unk8 >> 8) & 0x80) == 0) {
#if FW_VERSION == 100
        D_0001157C.unk8->PlaySound(D_00010DBC);
#else
        D_0001157C.unk8->PlaySound(D_SndCancel_5580);
#endif
        vsh::ShowButtonNavigation_Back(false);
        D_00011674_v100->IconMove(D_00011674_v100->GetFocus(), vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f, 0.0f, false);
#if FW_VERSION == 100
        D_00011674_v100->IconSize(D_00011674_v100->GetFocus(), vec4(144.0f, 80.0f, 0.0f, 1.0f), 200.0f, 0.0f);
#elif FW_VERSION < 150
        GameEntry *entry = (GameEntry *) D_000115B0.Find(D_000115B0.unk0C);
        if (entry != 0 && entry->type != 4) {
            D_00011674_v100->IconSize(D_00011674_v100->GetFocus(), vec4(144.0f, 80.0f, 0.0f, 1.0f), 200.0f, 0.0f);
        }
#else
        D_00011674_v100->InfoExit(200.0f, 0.0f);
#endif
        sceVshCommonGui_61A1FA3A(D_00011678, 200.0f, 0.0f);
#if FW_VERSION == 100
        D_0001157C.view->PageClose(D_00010DC8);
#else
        D_0001157C.view->PageClose(D_PageMsInfo_5580);
#endif
#if FW_VERSION == 102 || FW_VERSION == 103
        func_000074B4(true);
#else
        func_00006BA0(true);
#endif
        func_00002BB0(200.0f, 200.0f);
        vsh::OptionMenu::Show();
#if FW_VERSION == 100
        D_0001157C.view->PageActivate(D_00010DD8);
#else
        D_0001157C.view->PageActivate(D_PageMsOption_5580);
#endif
        D_0001169C_v100 = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005580);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000055D8);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000057B4);
#endif

#if FW_VERSION < 201
Str_00000E88 &Str_00000E88::operator=(const Str_00000E88 &o)
{
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", _ZN12Str_00000E88aSERKS_);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CCC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CD0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CD4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011628);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010E80_v201);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CDC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CE0);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CE4);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CE8);
#endif

#if FW_VERSION >= 340
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00016814);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_0001682C);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00016840);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000073BC);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_0001686C);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00016874);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007580);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007C08);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007C5C);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007E38);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168DC);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168E0);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168E4);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168E8);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168EC);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168F0);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168F4);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168F8);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000168FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005C54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
extern char D_000129D8[];
extern vsh::MessageDialog *D_00012AC0;
void func_00005E54(void *w, paf::PhEvent *ev);
void func_000071AC(s32 arg0);
#if FW_VERSION == 152
void func_00006028(void);
#define GP_ERROR_CB func_00006028
#else
void func_00006030_v150(void);
#define GP_ERROR_CB func_00006030_v150
#endif
}

/* name inferred: tells the host to fade the screen out at once */
static inline void GameFadeOut(void)
{
    GameFadeIface *f = D_0001158C;

    if (f != 0) {
        f->unk34(false, 0.0f);
    }
}

/* boots the selected entry */
extern "C" void func_00005C68(paf::PhWidget *w)
{
    GameListEntry *e = (GameListEntry *) func_00007400(&D_000115B0, D_000115B0.unk0C);

    if (e != 0) {
        vsh::OptionMenu::SetAlpha(0.0f);
        func_00006BE4();
        func_00002C88(200.0f);
        if (e->type == 1 || e->type == 4) {
            GameFadeOut();
            sce_paf_private_snprintf(D_000129D8, 0x80, e->path);
            func_000071AC(2);
        } else if (e->type == 2) {
            GameFadeOut();
            sce_paf_private_snprintf(D_000129D8, 0x80, e->path);
            func_000071AC(3);
        } else {
            w->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00005E54, 0);
            D_00012A80 = 0;
            vsh::OptionMenu::Show();
            GameSetBackString8(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
            D_00012AC0 = (vsh::MessageDialog *) func_00006790(w, 0x80108507, GP_ERROR_CB, 0, 0);
        }
    } else {
        w->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00005E54, 0);
        D_00012A80 = 0;
        vsh::OptionMenu::Show();
        GameSetBackString8(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(true);
        D_00012AC0 = (vsh::MessageDialog *) func_00006790(w, 0x80108501, GP_ERROR_CB, 0, 0);
    }
}

extern "C" void func_00005E54(void *w, paf::PhEvent *ev)
{
    if (D_00012A80 != 0) {
        return;
    }
    if (((u16 *) ev)[2] == 0x401 && ev->unkC == 0) {
        paf::View *v = paf::View::Find(D_00011CFC);
        if (v != 0) {
            void **iface = (void **) v->GetInterface(1);
            if (iface != 0) {
                ((void (*)(void)) iface[1])();
            }
        }
        if (D_00012AC0 != 0) {
            D_00012AC0->HideDelete();
            D_00012AC0 = 0;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005E54);
#endif

#if FW_VERSION < 201
/* the callback of the boot error dialogs */
#if FW_VERSION == 103
#define GP_BOOT_ERROR_CB func_00005D34
#else
#define GP_BOOT_ERROR_CB func_00005A78
#endif

static inline void SetBootPath(GameListEntry *e)
{
    sce_paf_private_memset(D_000115D8, 0, sizeof(D_000115D8));
    s32 len = e->pathLen;
    const char *path = e->path;

    sce_paf_private_memcpy(D_000115D8, path, len);
    D_000115D8[len] = 0;
#if FW_VERSION < 103
    sce_paf_private_printf("_path=[%s]\n", D_000115D8);
#endif
}


/* boots the selected entry */
#endif

#if FW_VERSION < 150
void func_0000577C(paf::PhWidget *w)
{
    GameListEntry *e = (GameListEntry *) D_000115B0.Find(D_000115B0.unk0C);

    if (e != 0) {
#if FW_VERSION < 103
        vsh::OptionMenu::Hide();
#else
        vsh::OptionMenu::SetAlpha(0.0f);
#endif
        func_00006BE4();
#if FW_VERSION < 103
        func_00002C88(D_00010EA8);
#else
        func_00002C88(200.0f);
#endif
        if (e->type == 1 || e->type == 4) {
            func_00006B84(0.0f);
            SetBootPath(e);
#if FW_VERSION == 100
            func_00005E1C(2);
#else
            func_00006BA0(2);
#endif
        } else if (e->type == 2) {
            func_00006B84(0.0f);
            SetBootPath(e);
#if FW_VERSION == 100
            func_00005E1C(3);
#else
            func_00006BA0(3);
#endif
        } else {
            vsh::OptionMenu::Show();
#if FW_VERSION >= 103
            GameSetBackString8(vsh::GetString_Back((Locale) -1));
            vsh::ShowButtonNavigation_Enter(false);
            vsh::ShowButtonNavigation_Back(true);
#endif
#if FW_VERSION == 100
            func_00006790(w, 0x80108508, GP_BOOT_ERROR_CB, 0, 0);
#else
            func_00006790(w, 0x80108507, GP_BOOT_ERROR_CB, 0, 0);
#endif
        }
    } else {
        vsh::OptionMenu::Show();
#if FW_VERSION >= 103
        GameSetBackString8(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(true);
#endif
        func_00006790(w, 0x80108501, GP_BOOT_ERROR_CB, 0, 0);
    }
}
#endif

#if FW_VERSION < 150
void func_000058F8(paf::PhWidget *w, paf::PhEvent *e, void *arg)
{
#if FW_VERSION >= 102
    if (D_00011DA0 != 0) {
        return;
    }
#endif
    if ((u16) e->type == 0x401 && e->unkC == 0) {
        paf::View *v = (paf::View *) paf::View::Find(D_00011CFC);
        if (v != 0) {
            GameNotifyIface *i = (GameNotifyIface *) v->GetInterface(1);
            if (i != 0) {
                i->unk4();
            }
        }
        func_00002ADC(w, true);
    }
}
#endif

#if FW_VERSION < 201
void func_00005978(void)
{
    paf::View *view = (paf::View *) paf::View::Find(D_00011CFC);

    if (view != 0) {
        GameIface *iface = (GameIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->unk0(1, func_000059D4, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005978);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005F18);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" {
extern s32 D_00011DA0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
void func_00005C68(paf::PhWidget *w);
}
#endif

#if FW_VERSION < 201
void func_000059D4(s32 mode)
{
    paf::View *v;

#if FW_VERSION >= 102 && FW_VERSION < 150
    func_000074B4(1);
#else
    func_00006BA0(true);
#endif
    if (mode == 0) {
#if FW_VERSION == 100
        func_0000577C(D_00011580->PageRoot(D_00011D08));
#else
        paf::PhWidget *root = (paf::PhWidget *) D_0001157C.view->PageRoot(D_00011D08);
        root->SetCallBack(0x80004, 0, 0);
#if FW_VERSION < 150
        D_00011DA0 = 1;
        D_0001157C.callbacks->unk18(10);
        func_0000577C(root);
#else
        D_00012A80 = 1;
        ((void (*)(s32)) ((void **) D_0001157C.callbacks)[7])(10);
        func_00005C68(root);
#endif
#endif
    } else if (mode == 1) {
        v = (paf::View *) D_00011580;
        v->PageClose(D_00011D08);
        if (D_000116A4 == 0) {
            v->PageActivate(D_00011D18);
        } else {
            v->PageActivate(D_00011D20);
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00005D34(void)
{
    func_00006768();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001157C.unk8->PlaySound((const char *) &D_00011D88);
    func_000074B4(1);
    func_00002BB0(200.0f, 0.0f);
    paf::View *v = D_0001157C.view;
    v->PageClose(D_00011D08);
    if (D_000116A4 == 0) {
        v->PageActivate(D_00011D18);
    } else {
        v->PageActivate(D_00011D20);
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_00006028(void)
{
    func_00006768();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001157C.unk8->PlaySound((const char *) &D_00011D88);
    paf::View *v = D_0001157C.view;
    if (D_000116A4 == 0) {
        func_00006BA0(true);
        func_00002BB0(200.0f, 0.0f);
        D_00011674_v100->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        v->PageClose(D_00011D08);
        v->PageActivate(D_00011D18);
    } else {
        func_00006BA0(true);
        func_00002BB0(200.0f, 0.0f);
        v->PageClose(D_00011D08);
        v->PageActivate(D_00011D20);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006028);
#endif

#if FW_VERSION == 150
extern "C" void func_00006030_v150(void)
{
    func_00006768();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001157C.unk8->PlaySound((const char *) &D_00011D88);
    paf::View *v = D_0001157C.view;
    if (D_000116A4 == 0) {
        func_00006BA0(true);
        func_00002BB0(200.0f, 0.0f);
        D_00011674_v100->SetOtherItemAlpha(1.0f, 200.0f, 0.0f);
        v->PageClose(D_00011D08);
        v->PageActivate(D_00011D18);
    } else {
        func_00006BA0(true);
        func_00002BB0(200.0f, 0.0f);
        v->PageClose(D_00011D08);
        v->PageActivate(D_00011D20);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000599C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000195DC);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000195E0);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000195E4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005BF0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000195F4);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019604);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005C88);
#endif

#if FW_VERSION == 282
void func_00005C88(void) {
    paf::View *view = paf::View::Find((char const *) &D_00011CFC);

    if (view != 0) {
        GpIface *iface = (GpIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->op0C(0, &func_00005CE8, 0, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005CE8);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005E14);
#endif

#if FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011CFC);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011D08);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011D18);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011D20);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005F4C);
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007DF0);

void func_00007E98(void) {
    func_00007DF0(1, 0xFFFF);
}

void func_00007EB8(void) {
    func_00007DF0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00009570);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000095D4);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00009774);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019618);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_0001961C);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019620);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019624);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019628);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_0001962C);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019630);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019634);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019638);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_0001963C);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019640);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019658);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000098C4);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019674);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019684);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00009990);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00009CE8);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00009DC0);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00009F3C);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000A0E0);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000A2C0);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000A38C);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000A5E8);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000196C4);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000196D8);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000196F4);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019710);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019720);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00019730);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000AD40);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000AE14);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000B168);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000B190);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000B214);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000B43C);

void func_0000B53C(void) {
    func_0000B43C(1, 0xFFFF);
}

void func_0000B55C(void) {
    func_0000B43C(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
void func_000062D4(void) {
    func_00006340();
}

void func_000062F0(s32 arg0, const char *s) {
    s32 len = 0;

    if (s != 0) {
        len = sce_paf_private_strlen(s);
    }
    func_0000636C(arg0, s, len);
}

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006340);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000636C);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006418);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000064F4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006584);
#endif

#if FW_VERSION == 282
void func_00006584(void) {
    paf::View *view = paf::View::Find((char const *) &D_00011D88);

    if (view != 0) {
        GpIface *iface = (GpIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->op0C(0, &func_000064F4, 0, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000065E4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000B66C);
#endif

#if FW_VERSION < 250 || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011D88);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006198);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* shows a boot error; its dialog is kept in D_00012AC0 (name inferred) */
static inline void ShowBootError(paf::PhScene *scene, s32 err)
{
    GameSetBackString8(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(true);
    D_00012AC0 = (vsh::MessageDialog *) func_00006790(scene, err, GP_ERROR_CB, 0, 0);
}

/* each of the auth_plugin loaders has its own copies of the strings */
extern const char D_AuthPrx_6128[] = "flash0:/vsh/module/auth_plugin.prx";
extern const char D_GamePlugin_6128[] = "game_plugin";
extern const char D_AuthRco_6128[] = "flash0:/vsh/resource/auth_plugin.rco";

extern "C" void func_00006128(paf::PhWidget *w)
{
    D_00012A80 = 0;
    D_00012AC0 = 0;
    if (D_0001157C.unk10->unk5C(w) == 0) {
        return;
    }
    w->SetCallBack(0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00005E54, 0);
    paf::PhScene *scene = WCAST_2E24(paf::PhScene, w);
    GameListEntry *e = (GameListEntry *) func_00007400(&D_000115B0, D_000115B0.unk0C);
    if (e != 0) {
        s32 r;
        if (e->type == 2) {
            r = vsh_71C15234(e->path, 1);
        } else {
            r = vsh_71C15234(e->path, 0);
        }
        if (e->type == 3 || r == 2) {
            ShowBootError(scene, 0x80108502);
        } else if (r == 6) {
            ShowBootError(scene, 0x80108508);
        } else if (r == 3) {
            ShowBootError(scene, 0x80108509);
        } else if (r == 7) {
            ShowBootError(scene, 0x8010850A);
        } else if (r == 8) {
            ShowBootError(scene, 0x8010850B);
        } else if (r == 4) {
            ShowBootError(scene, 0x80108507);
        } else if (r == 5) {
            InputDevice_PspPad_Lock();
            paf::Module mod(D_AuthPrx_6128, 0, 0);
            void (**iface)(void) = (void (**)(void)) mod.GetInterface(1);
            paf::View::InitParam param;
    
            param.name.Assign(D_00011CFC);
            param.module.Assign(D_GamePlugin_6128);
            param.iface.unk0 = iface[0];
            param.iface.unk4 = iface[1];
            param.iface.unkC = iface[3];
            param.rco.Assign(D_AuthRco_6128);
            param.unk34 = 0x30;
            param.unk4C = 0xC;
            paf::View::Load(param, (void (*)(paf::View *)) func_00005978);
        } else {
            w->SetCallBack(0x80004, 0, 0);
            D_00012A80 = 1;
            ((GameHostFuncs *) D_0001157C.callbacks)->unk1C(10);
            func_00005C68(scene);
        }
    } else {
        ShowBootError(scene, 0x80108501);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00006580(void **tree) {
    func_0000659C(tree);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00006580(void) {
    func_0000659C();
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006290);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000659C(void **tree) {
    func_000065B8(tree);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000659C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000630C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000062F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct GpRbPair150 {
    Str_00000EA0 first;
    s32 pad0;
    s32 pad1;
    Str_00000EA0 second;
};
struct GpRbPairNode : GpRbNode {
    GpRbPair150 pair;
};

extern "C" void func_000065B8(void **tree) {
    GpRbNode *node = (GpRbNode *) func_00006664(tree);
    while (node != 0) {
        if (node->left != 0) {
            node = node->left;
        } else if (node->right != 0) {
            node = node->right;
        } else {
            GpRbNode *parent = node->parent;
            if (parent != 0) {
                if (parent->left == node) {
                    parent->left = 0;
                } else {
                    parent->right = 0;
                }
            }
            ((GpRbPairNode *) node)->pair.~GpRbPair150();
            sce_paf_private_free2(node);
            node = parent;
        }
    }
    tree[0] = 0;
    tree[1] = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000065B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void *func_00006664(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    GpRbNode *var_a0;
    void *var_v0;
    GpRbNode *var_v1;

    var_a0 = (GpRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (GpRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (GpRbNode *)(var_v1);
                var_v1 = (GpRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000669C(s32 err) {
    if (err == 0) {
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_000071AC(3);
    } else {
        func_000081A4(&D_0001157C);
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(1, D_00012A74);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000669C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000670C(void) {
    paf::View *view = paf::View::Find((char const *) &D_00011DEC);

    if (view != 0) {
        GameIface *iface = (GameIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->unk0(1, (void (*)(void)) &func_0000669C, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000670C(void) {
    paf::View *view = paf::View::Find((char const *) &D_00011DEC);

    if (view != 0) {
        GpIface *iface = (GpIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->op0C(0, &func_0000669C, 0, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION == 201
void func_0000670C(void) {
    paf::View *view = paf::View::Find((char const *) &D_00011DEC);

    if (view != 0) {
        GpIface *iface = (GpIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->op0C(0, &func_0000669C, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000064CC);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006638);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000068E4);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006974);
#endif

#if FW_VERSION == 282
void func_00006974(void) {
    paf::View *view = paf::View::Find((char const *) &D_00011DEC);

    if (view != 0) {
        GpIface *iface = (GpIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->op0C(0, &func_000068E4, 0, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011DEC);
#endif

#if FW_VERSION == 152
extern "C" void func_00006760(s32 a0, s32 a1) {
    static const char kSndCancel[] = "snd_cancel";
    func_00006768();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001157C.unk8->PlaySound(kSndCancel);
    func_000081A4(&D_0001157C);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32))D_00012A70)(a1, D_00012A74);
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006760);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006748);
#endif

#if FW_VERSION == 150
extern "C" void func_00006768_v150(s32 a0, s32 a1) {
    static const char kSndCancel[] = "snd_cancel";
    func_00006768();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
    D_0001157C.unk8->PlaySound(kSndCancel);
    func_000081A4(&D_0001157C);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32))D_00012A70)(a1, D_00012A74);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 152
#define GP_PATH_ERROR_CB func_00006760
#else
#define GP_PATH_ERROR_CB func_00006768_v150
#endif

/* shows a boot error over the scene (name inferred) */
static inline void ShowPathError(paf::PhScene *scene, s32 err)
{
    GameSetBackString8(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(true);
    func_00006790(scene, err, (void (*)(void)) GP_PATH_ERROR_CB, 0, 0);
}

extern const char D_AuthPrx_67E8[] = "flash0:/vsh/module/auth_plugin.prx";
extern const char D_GamePlugin_67E8[] = "game_plugin";
extern const char D_AuthRco_67E8[] = "flash0:/vsh/resource/auth_plugin.rco";

extern "C" void func_000067E8(paf::PhWidget *w)
{
    paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);

    if (D_0001158C->unk5C() == 0) {
        ShowPathError(scene, 0x80108507);
        return;
    }
    SceIoStat st;
    if (sceIoGetstat(D_000129D8, &st) != 0) {
        ShowPathError(scene, 0x80108507);
        return;
    }
    s32 r = vsh_71C15234(D_000129D8, 1);
    if (r == 2) {
        ShowPathError(scene, 0x80108502);
    } else if (r == 6) {
        ShowPathError(scene, 0x80108508);
    } else if (r == 3) {
        ShowPathError(scene, 0x80108509);
    } else if (r == 7) {
        ShowPathError(scene, 0x8010850A);
    } else if (r == 8) {
        ShowPathError(scene, 0x8010850B);
    } else if (r == 4) {
        ShowPathError(scene, 0x80108507);
    } else if (r == 5) {
        InputDevice_PspPad_Lock();
        paf::Module mod(D_AuthPrx_67E8, 0, 0);
        void (**iface)(void) = (void (**)(void)) mod.GetInterface(1);
        paf::View::InitParam param;

        param.name.Assign((const char *) &D_00011DEC);
        param.module.Assign(D_GamePlugin_67E8);
        param.iface.unk0 = iface[0];
        param.iface.unk4 = iface[1];
        param.iface.unkC = iface[3];
        param.rco.Assign(D_AuthRco_67E8);
        param.unk34 = 0x30;
        param.unk4C = 0xC;
        paf::View::Load(param, (void (*)(paf::View *)) func_0000670C);
    } else {
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_000071AC(3);
    }
}
#endif

#if FW_VERSION == 152
void func_00006B7C(s32 err) {
    if (err == 0) {
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_000071AC(4);
    } else {
        func_000081A4(&D_0001157C);
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(1, D_00012A74);
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006B7C);
#endif

#if FW_VERSION == 150
void func_00006B84_v150(s32 err) {
    if (err == 0) {
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_000071AC(4);
    } else {
        func_000081A4(&D_0001157C);
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(1, D_00012A74);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006BF4(void) {
    paf::View *view = paf::View::Find((char const *) &D_00010E80);

    if (view != 0) {
        GameIface *iface = (GameIface *) view->GetInterface(1);

        if (iface != 0) {
#if FW_VERSION == 152
            iface->unk0(1, (void (*)(void)) &func_00006B7C, 0);
#else
            iface->unk0(1, (void (*)(void)) func_00006B84_v150, 0);
#endif
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00006BF4(void) {
    paf::View *view = paf::View::Find((char const *) &D_00010E80);

    if (view != 0) {
        GpIface *iface = (GpIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->op0C(0, &func_00006B7C, 0, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION == 201
void func_00006BF4(void) {
    paf::View *view = paf::View::Find((char const *) &D_00010E80);

    if (view != 0) {
        GpIface *iface = (GpIface *) view->GetInterface(1);

        if (iface != 0) {
            iface->op0C(0, &func_00006B7C, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION < 103 || (FW_VERSION >= 150 && FW_VERSION < 282)
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010E80);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006AD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006984);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00006C50(void)
{
    InputDevice_PspPad_Lock();
    paf::Module mod("flash0:/vsh/module/auth_plugin.prx", 0, 0);
    void (**iface)(void) = (void (**)(void)) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name.Assign((const char *) &D_00010E80);
    param.module.Assign("game_plugin");
    param.iface.unk0 = iface[0];
    param.iface.unk4 = iface[1];
    param.iface.unkC = iface[3];
    param.rco.Assign("flash0:/vsh/resource/auth_plugin.rco");
    param.unk34 = 0x30;
    param.unk4C = 0xC;
    paf::View::Load(param, (void (*)(paf::View *)) func_00006BF4);
}

extern "C" void func_00006D54(s32 a0, s32 a1) {
    func_00006768();
    D_0001157C.unk8->PlaySound("snd_cancel");
    func_000081A4(&D_0001157C);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32))D_00012A70)(a1, D_00012A74);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006D54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006C20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006B9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
#if FW_VERSION == 152
extern s32 D_00012A48;
#define GP_PBP_SZ_6DC4 D_00012A48
#else
extern s32 D_00012A68;
#define GP_PBP_SZ_6DC4 D_00012A68
#endif
void func_000071AC(s32 arg0);
}
struct PbpHdr6DC4 {
    char magic[4];
    s32 ver;
    u32 offsets[8];
};

extern "C" void func_00006DC4(paf::PhWidget *w) {
    paf::PhScene *scene = (w != 0 && w->vIsInherit(paf::PhScene::WidgetType())) ? (paf::PhScene *) w : 0;
    PbpHdr6DC4 hdr;
    sce_paf_private_memcpy(&hdr, (void *) D_00012A5C, 0x28);
    s32 err;
    if (hdr.magic[0] != 0) {
        goto bad;
    }
    if (hdr.magic[1] != 'P') {
        goto bad;
    }
    if (hdr.magic[2] != 'B') {
        goto bad;
    }
    if (hdr.magic[3] != 'P') {
        goto bad;
    }
    GP_PBP_SZ_6DC4 = hdr.offsets[7] - hdr.offsets[6];
    D_0001166C = D_00012A5C + hdr.offsets[6];
    switch (((s32 (*)(const void *, const char *)) vsh_EF3DAF7D)((const void *) (D_00012A5C + hdr.offsets[0]), "SG")) {
    case 2:
    bad:
        err = 0x80108502;
        break;
    case 3:
        err = 0x80108509;
        break;
    case 4:
        err = 0x80108507;
        break;
    case 5:
        func_00006C50();
        return;
    case 6:
        err = 0x80108508;
        break;
    case 0:
    case 1:
    default:
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_000071AC(4);
        return;
    }
    GameSetBackString8(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Back(true);
    func_00006790(scene, err, (void (*)(void)) func_00006D54, 0, 0);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006F7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006E7C);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000071AC);
#endif

#if FW_VERSION < 103
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00010EA8);

void func_00005A78(void)
{
    paf::View *v;

    func_00006768();
    vsh::ShowButtonNavigation_Enter(false);
    vsh::ShowButtonNavigation_Back(false);
#if FW_VERSION == 102
    func_000074B4(true);
#else
    func_00006BA0(true);
#endif
    func_00002BB0(200.0f, 0.0f);
    v = (paf::View *) D_00011580;
    v->PageClose(D_00011D08);
    if (D_000116A4 == 0) {
        v->PageActivate(D_00011D18);
    } else {
        v->PageActivate(D_00011D20);
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011510);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011518);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 103
/* func_00006C50 has its own copies */
extern const char D_AuthPrx_5B04[] = "flash0:/vsh/module/auth_plugin.prx";
extern const char D_GamePlugin_5B04[] = "game_plugin";
extern const char D_AuthRco_5B04[] = "flash0:/vsh/resource/auth_plugin.rco";
#endif

void func_00005B04(paf::PhWidget *w)
{
#if FW_VERSION >= 102
    D_00011DA0 = 0;
#endif
    if (D_0001157C.unk10->unk5C(w) == 0) {
        func_00002ADC(w, true);
        return;
    }
    w->SetCallBack(0x80004, func_000058F8, 0);
    GameListEntry *e = (GameListEntry *) D_000115B0.Find(D_000115B0.unk0C);
    if (e == 0) {
        return;
    }
    paf::PhScene *scene = paf::WidgetCast<paf::PhScene>(w);
    s32 r = vsh_C0CCA5B1(e->path);

    if (e->type == 3 || r == 1) {
        GameSetBackString8(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108502, GP_BOOT_ERROR_CB, 0, 0);
#if FW_VERSION >= 102
    } else if (r == 5) {
        GameSetBackString8(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108508, GP_BOOT_ERROR_CB, 0, 0);
    } else if (r == 2) {
        GameSetBackString8(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(true);
        func_00006790(scene, 0x80108509, GP_BOOT_ERROR_CB, 0, 0);
#endif
    } else if (r == 3) {
        GameSetBackString8(vsh::GetString_Back((Locale) -1));
        vsh::ShowButtonNavigation_Enter(false);
        vsh::ShowButtonNavigation_Back(true);
#if FW_VERSION == 100
        func_00006790(scene, 0x80108508, func_00005A78, 0, 0);
#else
        func_00006790(scene, 0x80108507, GP_BOOT_ERROR_CB, 0, 0);
#endif
    } else if (r == 4) {
        InputDevice_PspPad_Lock();
#if FW_VERSION < 103
        paf::Module mod((const char *) &D_00011D88, 0, 0);
#else
        paf::Module mod(D_AuthPrx_5B04, 0, 0);
#endif
#if FW_VERSION < 103
        GamePluginIface *iface = (GamePluginIface *) mod.GetInterface(1);
#else
        void (**iface)(void) = (void (**)(void)) mod.GetInterface(1);
#endif
        paf::View::InitParam param;

        param.name.Assign(D_00011CFC);
#if FW_VERSION < 103
        param.module.Assign((const char *) &D_00011DEC);
#else
        param.module.Assign(D_GamePlugin_5B04);
#endif
#if FW_VERSION < 103
        param.iface = *iface;
#else
        param.iface.unk0 = iface[0];
        param.iface.unk4 = iface[1];
        param.iface.unkC = iface[3];
#endif
#if FW_VERSION < 103
        param.rco.Assign((const char *) &D_00010E80);
#else
        param.rco.Assign(D_AuthRco_5B04);
#endif
#if FW_VERSION == 100
        param.unk34 = 0x31;
#else
        param.unk34 = 0x30;
#endif
        param.unk4C = 0xC;
        paf::View::Load(param, (void (*)(paf::View *)) func_00005978);
    } else {
#if FW_VERSION >= 102
        w->SetCallBack(0x80004, 0, 0);
        D_00011DA0 = 1;
        D_0001157C.callbacks->unk18(10);
#endif
        func_0000577C(scene);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011510);

INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_00011518);
#endif

#if FW_VERSION == 100
void func_00005D88(void) {
    sce_paf_private_snprintf(D_000115D8, 0x80, "disc0:/PSP_GAME/SYSDIR/EBOOT.BIN");
    func_00005E1C(0);
}

void func_00005DBC(void)
{
    if (D_0001157C.unk10->unk58() == 0) {
        D_0001157C.ReturnTopmenu(2);
    } else {
        func_00006BE4();
        func_00005D88();
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00005DC0(void *arg0);

void func_00005E1C(s32 arg0) {
    func_00005DC0((void *) arg0);
}
#endif

#if FW_VERSION == 102
extern "C" void func_00005DC0(void *arg0);

extern "C" void func_00000E6C(VMap *arg0) {
    func_00005DC0((void *) arg0);
}
#endif

#if FW_VERSION == 100
void func_00005E1C(s32 arg0) {
    D_000116C4 = arg0;
    func_00006F48();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
struct GpRbPair102 {
    Str_00000EA0 first;
    s32 pad0;
    s32 pad1;
    Str_00000EA0 second;
};
struct GpRbPairNode : GpRbNode {
    GpRbPair102 pair;
};

extern "C" void *func_00005E88(void **arg0);
extern "C" void func_00005DDC(void **tree);

extern "C" void func_00005DC0(void *arg0) {
    func_00005DDC((void **)arg0);
}

extern "C" void func_00005DDC(void **tree) {
    GpRbNode *node = (GpRbNode *) func_00005E88(tree);
    while (node != 0) {
        if (node->left != 0) {
            node = node->left;
        } else if (node->right != 0) {
            node = node->right;
        } else {
            GpRbNode *parent = node->parent;
            if (parent != 0) {
                if (parent->left == node) {
                    parent->left = 0;
                } else {
                    parent->right = 0;
                }
            }
            ((GpRbPairNode *) node)->pair.~GpRbPair102();
            sce_paf_private_free2(node);
            node = parent;
        }
    }
    tree[0] = 0;
    tree[1] = 0;
}

void *func_00005E88(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    GpRbNode *var_a0;
    void *var_v0;
    GpRbNode *var_v1;

    var_a0 = (GpRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (GpRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (GpRbNode *)(var_v1);
                var_v1 = (GpRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

extern "C" {
extern char D_00011510[];
extern char D_00011518[];
extern char D_000115C0[];
void func_00006BA0(s32 flag);
void func_00006310(s32 result);
void InputDevice_PspPad_Unlock(void);
}

extern "C" void func_00005EC0(s32 result) {
    if (result == 0) {
        sce_paf_private_snprintf(D_000115D8, 0x80, D_00011510);
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_00006BA0(4);
    } else {
        func_000081A4(&D_0001157C);
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(1, D_00012A74);
        }
    }
}

extern "C" void func_00005F54(void) {
    paf::View *v = paf::View::Find(D_00011518);
    if (v != 0) {
        void *iface = v->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, void *, s32))(*(void **)iface))(1, (void *)func_00005EC0, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION == 103
/* loads the auth plugin (each of these loaders has its own copies of the strings) */
extern const char D_AuthPrx_6338[] = "flash0:/vsh/module/auth_plugin.prx";
extern const char D_GamePlugin_6338[] = "game_plugin";
extern const char D_AuthRco_6338[] = "flash0:/vsh/resource/auth_plugin.rco";

extern "C" void func_00006338(void)
{
    InputDevice_PspPad_Lock();
    paf::Module mod(D_AuthPrx_6338, 0, 0);
    void (**iface)(void) = (void (**)(void)) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name.Assign((const char *) &D_00011518);
    param.module.Assign(D_GamePlugin_6338);
    param.iface.unk0 = iface[0];
    param.iface.unk4 = iface[1];
    param.iface.unkC = iface[3];
    param.rco.Assign(D_AuthRco_6338);
    param.unk34 = 0x30;
    param.unk4C = 0xC;
    paf::View::Load(param, (void (*)(paf::View *)) func_00005F54);
}

extern "C" void func_0000643C(s32 a0, s32 a1) {
    func_00006768();
    D_0001157C.unk8->PlaySound("snd_cancel");
    func_000081A4(&D_0001157C);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32))D_00012A70)(a1, D_00012A74);
    }
}

extern "C" {
extern char D_00011510[];
void func_00006338(void);
void func_00006BA0(s32 flag);
}
struct PbpHdr64AC {
    char magic[4];
    s32 ver;
    u32 offsets[8];
};

extern "C" void func_000064AC(paf::PhWidget *w) {
    paf::PhScene *scene = (w != 0 && w->vIsInherit(paf::PhScene::WidgetType())) ? (paf::PhScene *) w : 0;
    PbpHdr64AC hdr;
    sce_paf_private_memcpy(&hdr, (void *) D_00011D7C, 0x28);
    s32 err;
    if (hdr.magic[0] != 0) {
        goto bad;
    }
    if (hdr.magic[1] != 'P') {
        goto bad;
    }
    if (hdr.magic[2] != 'B') {
        goto bad;
    }
    if (hdr.magic[3] != 'P') {
        goto bad;
    }
    D_00011668 = hdr.offsets[7] - hdr.offsets[6];
    D_0001166C = D_00011D7C + hdr.offsets[6];
    switch (((s32 (*)(const void *, const char *)) vsh_EF3DAF7D)((const void *) (D_00011D7C + hdr.offsets[0]), "SG")) {
    case 1:
    bad:
        err = 0x80108502;
        break;
    case 2:
        err = 0x80108509;
        break;
    case 3:
        err = 0x80108507;
        break;
    case 4:
        func_00006338();
        return;
    case 5:
        err = 0x80108508;
        break;
    case 0:
    default:
        sce_paf_private_snprintf(D_000115D8, 0x80, D_00011510);
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_00006BA0(4);
        return;
    }
    GameSetBackString8(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Back(true);
    func_00006790(scene, err, (void (*)(void)) func_0000643C, 0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
struct PbpHdr6568 {
    char magic[4];
    s32 ver;
    u32 offsets[8];
};
#endif

#if FW_VERSION == 102
/* loads the auth plugin (each of these loaders has its own copies of the strings) */
extern const char D_AuthPrx_5FB0[] = "flash0:/vsh/module/auth_plugin.prx";
extern const char D_GamePlugin_5FB0[] = "game_plugin";
extern const char D_AuthRco_5FB0[] = "flash0:/vsh/resource/auth_plugin.rco";

extern "C" void func_00005FB0(void)
{
    InputDevice_PspPad_Lock();
    paf::Module mod(D_AuthPrx_5FB0, 0, 0);
    GamePluginIface *iface = (GamePluginIface *) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name.Assign((const char *) &D_00011518);
    param.module.Assign(D_GamePlugin_5FB0);
    param.iface = *iface;
    param.rco.Assign(D_AuthRco_5FB0);
    param.unk34 = 0x30;
    param.unk4C = 0xC;
    paf::View::Load(param, (void (*)(paf::View *)) func_00005F54);
}

extern "C" void func_000060B4(s32 a0, s32 a1) {
    func_00006768();
    func_000081A4(&D_0001157C);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32))D_00012A70)(a1, D_00012A74);
    }
}

extern "C" void func_00006108(paf::PhWidget *w) {
    sce_paf_private_printf("PBP(%d, %08x), SFO(%d, %08x), CB(%08x)\n", D_00011D78, D_00011D7C, D_00011660, D_00011664_v100, D_00012A70);
    paf::PhScene *scene = (w != 0 && w->vIsInherit(paf::PhScene::WidgetType())) ? (paf::PhScene *) w : 0;
    PbpHdr6568 hdr;
    sce_paf_private_memcpy(&hdr, (void *) D_00011D7C, 0x28);
    s32 err;
    if (hdr.magic[0] != 0) {
        goto bad;
    }
    if (hdr.magic[1] != 'P') {
        goto bad;
    }
    if (hdr.magic[2] != 'B') {
        goto bad;
    }
    if (hdr.magic[3] != 'P') {
        err = 0x80108502;
        goto error;
    }
    D_00011668 = hdr.offsets[7] - hdr.offsets[6];
    D_0001166C = D_00011D7C + hdr.offsets[6];
    switch (((s32 (*)(const void *, const char *)) vsh_EF3DAF7D)((const void *) (D_00011D7C + hdr.offsets[0]), "SG")) {
    case 1:
    bad:
        err = 0x80108502;
        break;
    case 2:
        err = 0x80108509;
        break;
    case 3:
        err = 0x80108507;
        break;
    case 4:
        func_00005FB0();
        return;
    case 5:
        err = 0x80108508;
        break;
    case 0:
    default:
        sce_paf_private_snprintf(D_000115D8, 0x80, D_00011510);
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_00006BA0(4);
        return;
    }
error:
    GameSetBackString8(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Back(true);
    func_00006790(scene, err, (void (*)(void)) func_000060B4, 0, 0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/game_plugin_002BB0", D_000115C0);

extern "C" {
void func_00006BA0(s32 flag);
}

extern "C" void func_00006310(s32 result) {
    if (result == 0) {
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_00006BA0(5);
    } else {
        paf::View *v = D_0001157C.view;
        func_00007500(&D_0001157C);
        paf::View::Unload(v, 0);
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(1, D_00012A74);
        }
    }
}

extern "C" void func_00006BF4(void) {
    paf::View *v = paf::View::Find(D_000115C0);
    if (v != 0) {
        void *iface = v->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, void *, s32))(*(void **)iface))(1, (void *)func_00006310, 0);
        }
    }
    InputDevice_PspPad_Unlock();
}
#endif

#if FW_VERSION == 103
/* func_00006F48 has its own "game_plugin" */
extern const char D_AuthPrx_6C50[] = "flash0:/vsh/module/auth_plugin.prx";
extern const char D_GamePlugin_6C50[] = "game_plugin";
extern const char D_AuthRco_6C50[] = "flash0:/vsh/resource/auth_plugin.rco";

extern "C" void func_00006C50(void)
{
    InputDevice_PspPad_Lock();
    paf::Module mod(D_AuthPrx_6C50, 0, 0);
    void (**iface)(void) = (void (**)(void)) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name.Assign((const char *) &D_000115C0);
    param.module.Assign(D_GamePlugin_6C50);
    param.iface.unk0 = iface[0];
    param.iface.unk4 = iface[1];
    param.iface.unkC = iface[3];
    param.rco.Assign(D_AuthRco_6C50);
    param.unk34 = 0x30;
    param.unk4C = 0xC;
    paf::View::Load(param, (void (*)(paf::View *)) func_00006BF4);
}
#endif

#if FW_VERSION == 102
/* loads the auth plugin (each of these loaders has its own copies of the strings) */
extern const char D_AuthPrx_63F8[] = "flash0:/vsh/module/auth_plugin.prx";
extern const char D_GamePlugin_63F8[] = "game_plugin";
extern const char D_AuthRco_63F8[] = "flash0:/vsh/resource/auth_plugin.rco";

extern "C" void func_000063F8(void)
{
    InputDevice_PspPad_Lock();
    paf::Module mod(D_AuthPrx_63F8, 0, 0);
    GamePluginIface *iface = (GamePluginIface *) mod.GetInterface(1);
    paf::View::InitParam param;

    param.name.Assign((const char *) &D_000115C0);
    param.module.Assign(D_GamePlugin_63F8);
    param.iface = *iface;
    param.rco.Assign(D_AuthRco_63F8);
    param.unk34 = 0x30;
    param.unk4C = 0xC;
    paf::View::Load(param, (void (*)(paf::View *)) func_00006BF4);
}
#endif

#if FW_VERSION == 103
/* the string is in this object three times */
extern const char D_SndCancel_6F7C[] = "snd_cancel";

extern "C" void func_00006F7C(s32 a0, s32 a1) {
    func_00006768();
    D_0001157C.unk8->PlaySound(D_SndCancel_6F7C);
    paf::View *v = D_0001157C.view;
    func_00007500(&D_0001157C);
    paf::View::Unload(v, 0);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32)) D_00012A70)(a1, D_00012A74);
    }
}
#endif

#if FW_VERSION == 102
extern "C" void func_000064FC(s32 a0, s32 a1) {
    func_00006768();
    paf::View *v = D_0001157C.view;
    func_00007500(&D_0001157C);
    paf::View::Unload(v, 0);
    if (D_00012A70 != 0) {
        ((void (*)(s32, s32))D_00012A70)(a1, D_00012A74);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00006F7C(s32, s32);
#define GP_ERR_CB_6568 func_00006F7C
#endif

#if FW_VERSION == 102
#define GP_ERR_CB_6568 func_000064FC
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_00006568(paf::PhWidget *w) {
    paf::PhScene *scene = (w != 0 && w->vIsInherit(paf::PhScene::WidgetType())) ? (paf::PhScene *) w : 0;
    PbpHdr6568 hdr;
    sce_paf_private_memcpy(&hdr, (void *) D_00011D7C, 0x28);
    s32 err;
    if (hdr.magic[0] != 0) {
        goto bad;
    }
    if (hdr.magic[1] != 'P') {
        goto bad;
    }
    if (hdr.magic[2] != 'B') {
        goto bad;
    }
    if (hdr.magic[3] != 'P') {
        goto bad;
    }
    D_00011668 = hdr.offsets[7] - hdr.offsets[6];
    D_0001166C = D_00011D7C + hdr.offsets[6];
    switch (((s32 (*)(const void *, const char *)) vsh_EF3DAF7D)((const void *) (D_00011D7C + hdr.offsets[0]), "WG")) {
    case 1:
    bad:
        err = 0x80108502;
        break;
    case 2:
        err = 0x80108509;
        break;
    case 3:
    case 4:
        err = 0x80108507;
        break;
    case 5:
        err = 0x80108508;
        break;
    case 0:
    default:
        sce_paf_private_snprintf(D_000115D8, 0x80, "wlan:");
        if (D_00012A70 != 0) {
            ((void (*)(s32, s32)) D_00012A70)(0, D_00012A74);
        }
        func_00006BA0(5);
        return;
    }
    GameSetBackString8(vsh::GetString_Back((Locale) -1));
    vsh::ShowButtonNavigation_Back(true);
    func_00006790(scene, err, (void (*)(void)) GP_ERR_CB_6568, 0, 0);
}

void func_00006BA0(s32 flag) {
    sceKernelPowerLock(0);
    D_000116C4 = flag;
    func_00006F48();
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000069D4);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006AAC);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006B00);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006CCC);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006D38);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006EF4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007344);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000751C);
#endif

#if FW_VERSION < 150
void func_00006F48(void)
{
    D_000116A8 = new paf::Module("flash0:/vsh/module/opening_plugin.prx", "opening_plugin_main", 1);
#if FW_VERSION >= 103
    void (**iface)(void) = (void (**)(void)) D_000116A8->GetInterface(1);
#else
    GamePluginIface *iface = (GamePluginIface *) D_000116A8->GetInterface(1);
#endif
    paf::View::InitParam param;

    param.name.Assign("opening_plugin");
    param.module.Assign("game_plugin");
#if FW_VERSION >= 103
    param.iface.unk0 = iface[0];
    param.iface.unk4 = iface[1];
    param.iface.unkC = iface[3];
#else
    param.iface = *iface;
#endif
    param.unk34 = 0x96;
    param.rco.Assign("flash0:/vsh/resource/opening_plugin.rco");
#if FW_VERSION >= 102
    param.unk38 = 0x25800;
#endif
    param.unk4C = 0xC;
    paf::View::Load(param, (void (*)(paf::View *)) func_00006030);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006F48);
#endif

#if FW_VERSION < 150
#define GP_BOOT_PATH D_000115D8
#define GP_BOOT_ARG0 D_00011668
#define GP_BOOT_ARG2 D_00011660
#define GP_BOOT_ARG3 D_00011664_v100

void func_00005F40(s32 ev)
{
    D_000116B0 = ev;
#if FW_VERSION == 100
    if (ev == 1) {
#else
    if (ev == 2) {
#endif
        if (D_000116C4 == 0) {
            vsh_FDEE4109();
        } else if (D_000116C4 == 1) {
            vsh_80FB409B();
        } else if (D_000116C4 == 2) {
            vsh_F1A72B42(GP_BOOT_PATH);
        } else if (D_000116C4 == 3) {
            vsh_B55C095C(GP_BOOT_PATH);
        } else if (D_000116C4 == 5) {
            vsh_A3C7DF11(GP_BOOT_ARG0, D_0001166C, GP_BOOT_ARG2, GP_BOOT_ARG3);
        } else if (D_000116C4 == 4) {
            vsh_7DA81064(GP_BOOT_ARG0, D_0001166C);
        }
    }
}

#undef GP_BOOT_PATH
#undef GP_BOOT_ARG0
#undef GP_BOOT_ARG2
#undef GP_BOOT_ARG3
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00005F40);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00006030(paf::View *arg0) {
    GpIface *temp_v0;

    temp_v0 = (GpIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op04(&func_00006F0C);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00006030(paf::View *arg0) {
    GpIface *temp_v0;

    D_00012AC8 = arg0;
    temp_v0 = (GpIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op04((M2C_UNK *)&func_00005F40);
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006F0C);
#endif

#if FW_VERSION < 150
void func_00006030(paf::View *arg0) {
    GpIface *temp_v0;

    D_000116AC_v100 = arg0;
    temp_v0 = (GpIface *)(((void *) arg0->paf::View::GetInterface(1)));
    if (temp_v0 != NULL) {
        temp_v0->op04((M2C_UNK *)&func_00005F40);
    }
}
#endif

#if FW_VERSION < 150
/* the job list, constructed and destroyed by this TU's static initialization (func_0000606C, called by
   _GLOBAL__I/_D func_000060EC/func_0000610C from .ctors/.dtors) */
Arr_0000613C D_000116B4;
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150
#if FW_VERSION == 282
void func_00007024(paf::View *arg0) {
    struct Unk_func_00007024_temp_v0 *temp_v0;

    temp_v0 = ((void *) arg0->paf::View::GetInterface(1));
    if (temp_v0 != NULL) {
        temp_v0->unk4(&func_00007058);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007058);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007678);

void func_00007720(void) {
    func_00007678(1, 0xFFFF);
}

void func_00007740(void) {
    func_00007678(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007760);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000782C);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000078C0);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007AD0);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007C08);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007C5C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007148);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000061D0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000071EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
Class_00011F38::~Class_00011F38()
{
    Reset();
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", _ZN14Class_00011F38D2Ev);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", _ZN14Class_00011F38D1Ev);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", _ZN14Class_00011F38D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000076E0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000072F4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00007400);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_0000744C);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000074D0);
#endif

#if FW_VERSION >= 201
VList::VList(const VAlloc &) : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
VList::~VList()
{
    VListNode *h = head;
    VListNode *node = h->next;

    if (node != h) {
        VListNode *next;

        do {
            next = node->next;
            sce_paf_private_free2(node);
            h = head;
            node = next;
        } while (next != h);
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_000066A4);

INCLUDE_ASM("nonmatchings/game_plugin_002BB0", func_00006700);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00006768(void) {
    D_0001176C = 0;
    vsh::ShowButtonNavigation_Enter((bool) 0);
    return ((M2C_UNK) vsh::ShowButtonNavigation_Back((bool) 0));
}
#endif

#if FW_VERSION >= 350
void func_00007584(void **arg0) {
    void *temp_s0;
    GpRbNode *var_a0;
    GpRbNode *var_v0;

    var_a0 = (GpRbNode *)(*arg0);
    var_v0 = (GpRbNode *)(var_a0->left);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->left;
            sce_paf_private_free2(var_v0);
            var_a0 = (GpRbNode *)(*arg0);
            var_v0 = (GpRbNode *)(temp_s0);
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00007584(void **arg0) {
    void *temp_s0;
    struct Unk_func_00007584_var_a0 *var_a0;
    struct Unk_func_00007584_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif
#endif
