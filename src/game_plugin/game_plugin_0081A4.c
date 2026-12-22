/* lang: c++ */
/* cflags: -Os -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#pragma interface
#include "common.h"
#include "game_plugin_decls.h"

#if FW_VERSION == 100
extern "C" int func_000081A4(Class_00012158 *self) {
    self->Clear();
    paf::View::Unload(self->view, 0);
    paf::View *v = (paf::View *) paf::View::Find(self->view->unk10);
    if (v != 0) {
        v->PageActivate(v->unk1C8);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0081A4", func_000081A4);
#endif

#if FW_VERSION == 100
extern "C" const char *func_000081FC(const Class_00012158 *self) {
    switch (self->unk30) {
    case 0:
        return "page_umd_load";
    case 1:
        return "page_umd_updater_load";
    case 2:
        return "page_ms";
    case 3:
        return "page_ms_updater_load";
    case 4:
        return "page_usb_load";
    case 5:
        return "page_wlan_load";
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0081A4", func_000081FC);
#endif

#if FW_VERSION < 282
s32 func_000075F4(Class_00012158 *mgr)
{
    const char *page = mgr->GetPageName();
    s32 ret = -1;

    if (page != 0) {
        mgr->view->PageOpen(page, 0, 0);
        mgr->view->PageActivate(page);
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 350
s32 func_00008274(struct Unk_func_00008274_0 *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_000081FC();
    var_v0 = -1;
    if (temp_v0 != 0) {
        scePaf_39E62C88(arg0->unk4, temp_v0, 0, 0);
        ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (temp_v0));
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00008274(struct Unk_func_00008274_0 *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_000081FC();
    var_v0 = -1;
    if (temp_v0 != 0) {
        ((paf::View *) (arg0->unk4))->paf::View::PageOpen((char const*) (temp_v0), 0, 0);
        ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (temp_v0));
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
void func_000082D0(Class_00012158 *mgr, f32 time, f32 delay)
{
    /* the loop's test stays at the top (not rotated), with 0.0f loaded once before it */
    f32 zero = 0.0f;
    PmPageArray::iterator it;

    it = mgr->pages.begin();
loop:
    if (it != mgr->pages.end()) {
        paf::PhWidget *root = (paf::PhWidget *) mgr->view->PageRoot(it->name);
        root->ShowFade(time, delay != zero, 0);
        it++;
        goto loop;
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0081A4", func_000082D0);
#endif

#if FW_VERSION == 100
void func_00008394(Class_00012158 *mgr, f32 time, f32 delay)
{
    /* the loop's test stays at the top (not rotated), with 0.0f loaded once before it */
    f32 zero = 0.0f;
    PmPageArray::iterator it;

    it = mgr->pages.begin();
loop:
    if (it != mgr->pages.end()) {
        paf::PhWidget *root = (paf::PhWidget *) mgr->view->PageRoot(it->name);
        root->HideFade(time, delay != zero, 0);
        it++;
        goto loop;
    }
}
#else
INCLUDE_ASM("nonmatchings/game_plugin_0081A4", func_00008394);
#endif

#if FW_VERSION < 282
s32 func_000077D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_000077E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_000077E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_000077F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_000077F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00007800(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00007808(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

void func_00007810(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}

void func_00007834(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_00007850(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_0000786C(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}
#else
s32 func_00008458(struct Unk_func_00008458_0 *arg0) {
    return arg0->unk4;
}

s32 func_00008460(struct Unk_func_00008460_0 *arg0) {
    return arg0->unk8;
}

s32 func_00008468(struct Unk_func_00008468_0 *arg0) {
    return arg0->unkC;
}

s32 func_00008470(struct Unk_func_00008470_0 *arg0) {
    return arg0->unk10;
}

s32 func_00008478(struct Unk_func_00008478_0 *arg0) {
    return arg0->unk14;
}

s32 func_00008480(struct Unk_func_00008480_0 *arg0) {
    return arg0->unk18;
}

s32 func_00008488(struct Unk_func_00008488_0 *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION >= 350
void func_00008490(struct Unk_func_00008490_0 *arg0, s32 arg1) {
    scePaf_39E62C88(arg0->unk4, arg1, 0, 0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00008490(struct Unk_func_00008490_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}
#endif

#if FW_VERSION >= 282
void func_000084B4(struct Unk_func_000084B4_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageActivate((char const*) (arg1));
}

void func_000084D0(struct Unk_func_000084D0_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageClose((char const*) (arg1));
}

void func_000084EC(struct Unk_func_000084EC_0 *arg0, s32 arg1) {
    ((paf::View *) (arg0->unk4))->paf::View::PageRoot((char const*) (arg1));
}
#endif

/* this unit's copy of the vtable was a discarded COMDAT: its references resolved to 0 (vptr = 8) */
__asm__("_ZTV14Class_00012158 = 0\n");
__asm__("_ZTV11PageManager = 0\n");

Class_00012158::~Class_00012158()
{
}

#if FW_VERSION == 100
s32 func_000078EC(s32 mode)
{
    switch (mode) {
    case 1:
        return func_0000896C();
    case 2:
        return func_000089A0();
    case 3:
        return func_00007D98();
    case 4:
        return func_00007DA0();
    }
    return 0x801085F2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/game_plugin_0081A4", func_000078EC);
#endif

#if FW_VERSION < 282
s32 func_0000797C(void *p) {
    sce_paf_private_free(p);
    return 0;
}
#endif

#if FW_VERSION == 100
/* the jump table above is followed by 12 bytes of rodata padding */
__asm__(".section .rodata\n.space 12\n.previous");
#endif
