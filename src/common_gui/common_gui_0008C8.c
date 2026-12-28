/* lang: c++ */
/* cflags[100,102,103,150,152]: -O2 -fno-delete-null-pointer-checks */
/* cst[100,102,103,150,152]: unmerged */
/* cflags: -O1 */
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
#define CG_BOX_STYLE_A D_00006228
#define CG_BOX_STYLE_B D_00006294
#define CG_SOUND_MODE D_00006300
#define CG_CTX_INIT func_00003894
#define CG_CTX_SIZE 0x1C
#elif FW_VERSION == 102
#define CG_BOX_STYLE_A D_00007FD8
#define CG_BOX_STYLE_B D_00008044
#define CG_SOUND_MODE D_000080B0
#define CG_CTX_INIT func_00005330
#define CG_CTX_SIZE 0x24
extern "C" void func_00005330(CgObj *, s32, s32, s32, s32, s32);
#elif FW_VERSION == 103
#define CG_BOX_STYLE_A D_00007FF8
#define CG_BOX_STYLE_B D_00008064
#define CG_SOUND_MODE D_000080D0
#define CG_CTX_INIT func_00005330
#define CG_CTX_SIZE 0x24
extern "C" void func_00005330(CgObj *, s32, s32, s32, s32, s32);
#elif FW_VERSION == 150
#define CG_BOX_STYLE_A D_00008168
#define CG_BOX_STYLE_B D_000081D4
#define CG_SOUND_MODE D_00008240
#define CG_CTX_INIT func_0000545C
#define CG_CTX_SIZE 0x24
extern "C" void func_0000545C(CgObj *, s32, s32, s32, s32, s32);
#elif FW_VERSION == 152
#define CG_BOX_STYLE_A D_00008168
#define CG_BOX_STYLE_B D_000081D4
#define CG_SOUND_MODE D_00008240
#define CG_CTX_INIT func_00005458
#define CG_CTX_SIZE 0x24
extern "C" void func_00005458(CgObj *, s32, s32, s32, s32, s32);
#endif

#if FW_VERSION >= 282
void func_000008C8(struct Unk_func_000008C8_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk4 = arg1;
    arg0->unk10 = arg5;
    arg0->unk18 = arg2;
    arg0->unk1C = arg3;
    arg0->unk20 = arg4;
    arg0->unk24 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk14 = 0;
}

void func_000008F0(struct Unk_func_000008F0_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0->unk4 = arg1;
    arg0->unk10 = arg5;
    arg0->unk18 = arg2;
    arg0->unk1C = arg3;
    arg0->unk20 = arg4;
    arg0->unk24 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk14 = 0;
}

INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000918);

INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_000009F0);
#endif

INCLUDE_RODATA("nonmatchings/common_gui_0008C8", D_00003314);

INCLUDE_RODATA("nonmatchings/common_gui_0008C8", D_00003324);

#if FW_VERSION < 200
s32 func_00000AC8(s32 type, CgTextItem *item) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003324);

    switch (type) {
    case 0:
        item->text = (const u16 *) sceVshCommonGui_473110B6((Locale) -1);
        break;
    case 1:
        item->text = (const u16 *) sceVshCommonGui_CC7BFDB1((Locale) -1);
        break;
    default:
        return 0;
    }
    item->tex = sys->GetTexture("tex_default_text_focus");
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000AC8);
#endif

#if FW_VERSION < 260
bool func_00003A50(s32 type) {
    bool r;
    switch (type) {
    case 0:
        r = true;
        break;
    case 1:
        r = true;
        break;
    default:
        r = false;
        break;
    }
    return r;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000CD4);
#endif

#if FW_VERSION < 200
void func_00000BE4(CgProgressTex *p) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003324);

    p->base = sys->GetTexture("tex_default_progress_base");
    p->shadow = sys->GetTexture("tex_default_progress_base_shadow");
    p->slider = sys->GetTexture("tex_default_progress_slider");
    p->unit = (const u16 *) "%";
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000BE4);
#endif

#if FW_VERSION < 200
void func_00000D4C(s32 kind) {
    paf::View *sys = (paf::View *) paf::View::Find(D_00003324);
    void *iface = sys->GetInterface(1);

    if (CG_SOUND_MODE == 2 || CG_SOUND_MODE == 0 || CG_SOUND_MODE == 1) {
        if (kind == 0) {
            if (iface != 0) {
                sys->PlaySound("snd_cursor");
            }
        }
        return;
    }
    switch (kind) {
    case 0:
        if (iface != 0) {
            sys->PlaySound("snd_cursor");
        }
        break;
    case 1:
        if (iface != 0) {
            sys->PlaySound("snd_decide");
        }
        break;
    case 2:
        if (iface != 0) {
            sys->PlaySound("snd_cancel");
        }
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000D4C);
#endif

#if FW_VERSION < 200
void func_00000E24(s32 result, CgDialogCtx *ctx) {
    if (ctx->done != 0) {
        ctx->done(result, ctx->arg);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000E24);
#endif

#if FW_VERSION < 200
void func_00000E54(CgPageSwitch *p) {
    paf::PhWidget *w = (paf::PhWidget *)((CgObj *)(*(void **)p))->widget84;
    if (w != 0) {
        w->SetTimeout(0, 0.0f, 0, 0);
    }
    if (p != 0) {
        func_000009F0(p);
        operator delete(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000E54);
#endif

#if FW_VERSION < 200
void func_00000EB4(CgDialogCtx *ctx) {
    paf::MessageBox::SpaceInfo info;

    ctx->box->GetSpaceInfo(&info);
    if (ctx->space != 0) {
        ctx->space(&info, ctx->arg);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000EB4);
#endif

void func_00000EFC(struct Unk_func_00000EFC_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}

#if FW_VERSION < 200
void func_00000F04(paf::PhWidget *w, s32 a1, s32 a2, CgDialogCtx *ctx) {
    ctx->box->HideDelete();
    w->SetTimeout(0, 0.0f, 0, 0);
    if (ctx->done != 0) {
        ctx->done(-1, ctx->arg);
    }
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00000F04);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_00000F4C(void *arg0, s32 arg1) {
    ((CgObj *)arg0)->unk24 = arg1;
}
#endif

#if FW_VERSION < 200
s32 sceVshCommonGui_1A6F3382(s32 plane, s32 msg, s32 type, s32 cb, s32 a4, s32 a5, s32 a6) {
    return func_00001100(plane, 0, 0, msg, type, cb, a4, a5, 0, 0, a6, 0.0f);
}
#endif

#if FW_VERSION < 200
s32 sceVshCommonGui_D27E08EE(paf::View *view, const char *page, s32 msg, s32 type, s32 cb, s32 a5, s32 a6, s32 a7, s32 a8) {
    if (view != 0 && page != 0) {
        view->PageOpen(page, 0, 0);
        paf::PhWidget *w = (paf::PhWidget *) view->FindWidget(page);
        if (w != 0) {
            s32 plane = ((CgObj *)w)->plane1D0;
            return func_00001100(plane, (s32) view, (s32) page, msg, type, cb, a5, a6, 0, a7, a8, 0.0f);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 200
s32 sceVshCommonGui_A06734FF(s32 plane, s32 msg, s32 type, s32 cb, s32 a4, s32 a5, s32 a6, s32 a7, float f) {
    return func_00001100(plane, 0, 0, msg, type, cb, a4, a5, a6, 0, a7, f);
}
#endif

#if FW_VERSION >= 282
void func_00000F6C(struct Unk_func_00000F6C_0 *arg0, s32 arg1) {
    arg0->unk24 = arg1;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_D728DEEA);

INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_DCDB7963);

INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_B29AF676);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_10906D79);

INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_0D5D87F2);

INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_4B8E817A);
#endif

#if FW_VERSION < 200
s32 func_00001100(s32 plane, s32 a1, s32 a2, s32 msg, s32 type, s32 cb, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, float f) {
    CgDialogCtx *c = (CgDialogCtx *) operator new(CG_CTX_SIZE);
    void *space;

    CG_CTX_INIT((CgObj *)c, cb, a1, a2, a9, a10);
    CG_SOUND_MODE = a6;
    paf::MessageBox::SetQueryButtonInfoHandler((bool (*)(paf::MessageBox::ButtonType, paf::MessageBox::ButtonInfo *)) func_00000AC8);
    paf::MessageBox::SetQueryProgressBarInfoHandler((void (*)(paf::MessageBox::ProgressBarInfo *)) func_00000BE4);
    paf::MessageBox::SetMessageBoxSoundHandler((void (*)(paf::MessageBox::SoundType)) func_00000D4C);
    if (__builtin_expect(a8 != 0, 1)) space = (void *) func_00000EB4; else space = 0;
    func_00000EFC((struct Unk_func_00000EFC_0 *) c, a8);
    switch (a6) {
    case 0:
    case 1:
    case 4:
    case 7:
        c->box = scePaf_6840D208(plane, msg, type, a7, (void *) func_00000E24, 0, (void *) func_00000E54, space, c, f);
#if FW_VERSION <= 102
        c->box->SetColor(0.3f, 0.3f, 0.3f, 0.5f);
#else
        c->box->SetColor(0.6f, 0.62f, 0.7f, 0.85f);
#endif
        break;
    case 2:
    case 5:
    case 8:
        c->box = scePaf_6840D208(plane, msg, type, a7, (void *) func_00000E24, CG_BOX_STYLE_A, (void *) func_00000E54, space, c, f);
        c->box->SetColor(0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 3:
    case 6:
        break;
    }
    paf::View *sys = (paf::View *) paf::View::Find(D_00003324);
    void *iface = sys->GetInterface(1);
    if (a6 == 4 || a6 == 5) {
        if (iface != 0) {
            sys->PlaySound("snd_system_ok");
        }
    } else if (a6 == 7 || a6 == 8) {
        if (iface != 0) {
            sys->PlaySound("snd_system_ng");
        }
    }
    return (s32) c;
}
#else
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00001100);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
CgDialogCtx *func_000041C4(s32 plane, s32 msg, s32 done, s32 arg)
#elif FW_VERSION == 102
extern "C" CgDialogCtx *func_00005CA0(s32 plane, s32 msg, s32 done, s32 arg)
#else
extern "C" CgDialogCtx *func_00005CA4(s32 plane, s32 msg, s32 done, s32 arg)
#endif
{
    CgDialogCtx *c = (CgDialogCtx *) operator new(CG_CTX_SIZE);
    CG_CTX_INIT((CgObj *)c, done, 0, 0, 0, arg);
    paf::MessageBox::SetMessageBoxSoundHandler(0);
    CG_SOUND_MODE = -1;
    c->box = scePaf_6840D208(plane, msg, 2, 0, (void *) func_00000E24, CG_BOX_STYLE_B, (void *) func_00000E54, 0, c, 0.0f);
    c->box->SetColor(0.0f, 0.0f, 0.0f, 0.0f);
    paf::PhWidget *w = (paf::PhWidget *)((CgObj *)c->box)->widget84;
    if (w != 0) {
        w->SetTimeout(0, 2000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000F04, c);
    }
    return c;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_0008C8", func_00005CA4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" CgDialogCtx *func_00005DAC(s32 plane, s32 msg, s32 pos, s32 done, s32 arg) {
    CgDialogCtx *c = (CgDialogCtx *) operator new(CG_CTX_SIZE);
    CG_CTX_INIT((CgObj *)c, done, 0, 0, 0, arg);
    paf::MessageBox::SetMessageBoxSoundHandler(0);
    CG_SOUND_MODE = -1;
    c->box = scePaf_6840D208(plane, msg, 3, 0, 0, CG_BOX_STYLE_B, (void *) func_00000E54, 0, c, 0.0f);
    c->box->SetColor(0.0f, 0.0f, 0.0f, 0.0f);
    switch (pos) {
    case 0:
        break;
    case 1:
        scePaf_6741C662(c->box, 0.0f, 63.0f);
        break;
    case 2:
        scePaf_6741C662(c->box, 0.0f, -56.0f);
        break;
    }
    paf::PhWidget *w = (paf::PhWidget *)((CgObj *)c->box)->widget84;
    if (w != 0) {
        w->SetTimeout(0, 2000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000F04, c);
    }
    return c;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_605DF0DB);

void sceVshCommonGui_8F414E35(paf::MessageBox **arg0) {
    (*arg0)->HideDelete();
}

void sceVshCommonGui_82535BC4(s32 *arg0) {
    scePaf_D88ADD11(*arg0);
}

void sceVshCommonGui_DDDE22B1(s32 *arg0) {
    scePaf_4208F869(*arg0);
}

void sceVshCommonGui_87B1CFE5(s32 *arg0) {
    scePaf_7C960C90(*arg0);
}

s32 sceVshCommonGui_37296C55(void **arg0) {
    s32 var_v0;
    CgObj *temp_a0;

    temp_a0 = (CgObj *)(*arg0);
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = (s32)temp_a0->widget84;
    }
    return var_v0;
}

void sceVshCommonGui_9F41313E(CgObj *obj, s32 arg1, s32 arg2) {
    obj->unk14 = arg2;
    obj->unkC = arg1;
}

INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_2025D016);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 200)
CgDialogCtx *sceVshCommonGui_FE305D6D(s32 plane, s32 msg, s32 pos, s32 done, s32 arg) {
    CgDialogCtx *c = (CgDialogCtx *) operator new(CG_CTX_SIZE);
    CG_CTX_INIT((CgObj *)c, done, 0, 0, 0, arg);
    paf::MessageBox::SetMessageBoxSoundHandler(0);
    CG_SOUND_MODE = -1;
    c->box = scePaf_6840D208(plane, msg, 3, 0, 0, CG_BOX_STYLE_B, (void *) func_00000E54, 0, c, 0.0f);
    c->box->SetColor(0.0f, 0.0f, 0.0f, 0.0f);
    switch (pos) {
    case 0:
        break;
    case 1:
        scePaf_6741C662(c->box, 0.0f, 63.0f);
        break;
    case 2:
        scePaf_6741C662(c->box, 0.0f, -56.0f);
        break;
    }
    paf::PhWidget *w = (paf::PhWidget *)((CgObj *)c->box)->widget84;
    if (w != 0) {
        w->SetTimeout(0, 2000.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00000F04, c);
    }
    return c;
}
#elif FW_VERSION >= 200 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/common_gui_0008C8", sceVshCommonGui_FE305D6D);
#endif

#if FW_VERSION < 350
int vsh::MessageDialog::HideDelete() {
    return box->paf::MessageBox::HideDelete();
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void sceVshCommonGui_77812115(s32 *arg0) {
    scePaf_6615D1B8(*arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
void sceVshCommonGui_0131C97D(s32 *arg0) {
    scePaf_FE575092(*arg0);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
void sceVshCommonGui_450F3CF0(s32 *arg0) {
    scePaf_6C3BBB68(*arg0);
}
#endif

#if FW_VERSION < 201
void sceVshCommonGui_9F196654(s32 *arg0) {
    scePaf_FA05BF7B(*arg0);
}
#endif

#if FW_VERSION < 350
paf::PhWidget *vsh::MessageDialog::GetBasePlane() {
    void **arg0 = (void **) this;
    s32 var_v0;
    struct Unk_sceVshCommonGui_ACFE7BE7_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v0 = 0;
    if (temp_a0 != NULL) {
        var_v0 = temp_a0->unk84;
    }
    return (paf::PhWidget *) var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00005F5C(struct Unk_sceVshCommonGui_88F5E3A8_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unkC = arg1;
    arg0->unk14 = arg2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void vsh::MessageDialog::SetDeleteHandler(void (*fn)(void *), void *arg) {
    deleteHandler = fn;
    deleteArg = arg;
}
#elif FW_VERSION >= 200 && FW_VERSION < 350
void vsh::MessageDialog::SetDeleteHandler(void (*fn)(void *), void *arg) {
    deleteArg = arg;
    deleteHandler = fn;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/common_gui_0008C8", _ZN3vsh13MessageDialog20ResetDialogCloseTimeEv);
#endif
