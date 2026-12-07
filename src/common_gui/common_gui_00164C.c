/* lang: c++ */
/* cflags: -O2 -fno-merge-constants -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
vsh::ContentInfo::~ContentInfo() {
    func_000018B0(this);
    if (unk4 != 0) {
        unk4->DestroyWidget();
    }
    if (unk14 != 0) {
        unk14->DestroyWidget();
    } else if (unk8 != 0) {
        unk8->DestroyWidget();
    }
    unk0 = 0;
    unk4 = 0;
    unk8 = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk1C = 0;
    unk20 = 0;
}

// symbol: _ZN3vsh11ContentInfo7InitPosEv
void vsh::ContentInfo::InitPos() {
    if (__builtin_expect(unk14 != 0, 0)) {
        unk14->SetCurrentMotion(0, 0.0f);
        unk14->SetFrame(30.0f);
        unk14->SetFrameRepeat(0);
    }
    if (unk24 == 0x100) {
        paf::PhWidget *label = unk10;
        if (__builtin_expect(label != 0, 0)) {
            label->SetPos(vec4(-132.0f, -10.0f, 0.0f, 1.0f));
        }
        paf::PhWidget *icon = unk18;
        if (__builtin_expect(icon != 0, 0)) {
            icon->SetPos(vec4(-132.0f, -10.0f, 0.0f, 1.0f));
        }
    } else {
        paf::PhWidget *icon = unk18;
        if (__builtin_expect(icon != 0, 0)) {
            icon->SetPos(vec4(-132.0f, 0.0f, 0.0f, 1.0f));
        }
    }
}

void func_000018B0(vsh::ContentInfo *info) {
    if (info->unk14 != 0) {
        info->unk14->SetCurrentMotion(2, 0.0f);
        info->unk14->SetFrameRepeat(0);
        info->unk14->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 0);
        info->unk14->SetModel(0, 0);
    } else if (info->unk8 != 0) {
        info->unk8->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 0);
    }
    if (info->unkC != 0) {
        info->unkC->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 0);
    }
    if (info->unk10 != 0) {
        info->unk10->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 0);
        info->unk10->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 7);
        info->unk10->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 14);
    }
    if (info->unk18 != 0) {
        info->unk18->SetMovie(paf::MiconRCPtr<paf::MovieResource>(0));
    }
}

// symbol: _ZN3vsh11ContentInfo4ShowEff

void vsh::ContentInfo::Show(float a, float b) {
    unk2C = true;
    if (unk18 == 0) {
        return;
    }
    paf::MiconRCPtr<paf::MovieResource> movie;
    paf::MiconRCPtr<paf::MusicResource> music;

    unk18->GetMovie(movie);
    unk18->GetMusic(music);
    if (movie.ptr != 0 || music.ptr != 0) {
        if (!unk18->IsPlaying(0)) {
            unk18->Play();
        }
    }
    if (movie.ptr == 0) {
        func_00001C78(unk18, 0, this);
    }
}

void func_00001C78(paf::PhMicon *micon, s32 a, vsh::ContentInfo *info) {
    if (!info->unk2C) {
        return;
    }
    if ((u32)(info->unk28 - 2) >= 3) {
        if (info->unk14 != 0) {
            float delay = 200.0f;
            info->unk14->SetAnim(0x1000003, delay, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        } else if (info->unk8 != 0) {
            info->unk8->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        }
        if (info->unkC != 0) {
            info->unkC->SetAnim(0x1000002, 200.0f, 300.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        }
        if (info->unk10 != 0) {
            info->unk10->SetLabelAlpha(1.0f, 200.0f, 300.0f);
        }
    }
    if (info->unk10 != 0) {
        if (info->unk24 == 0x100) {
            info->unk10->SetAnim(0x1000001, 120.0f, 0.0f, 0, vec4(0.0f, -10.0f, 0.0f, 1.0f));
        }
        info->unk10->SetAnim(0x1000003, 300.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        if (info->unk24 != 0x1000) {
            info->unk10->IconSize(info->unk40, 0.0f, 0.0f);
        }
        if (info->unk18 != 0 && info->unk24 == 0x100) {
            info->unk18->SetAnim(0x1000001, 120.0f, 0.0f, 0, vec4(0.0f, -10.0f, 0.0f, 1.0f));
        }
        if (info->unk28 == 0) {
            info->unk10->BlinkStart(200.0f);
        }
    } else if (info->unk18 != 0) {
        info->unk18->SetAnim(0x1000001, 120.0f, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (info->unk18 != 0) {
        info->unk18->SetAnim(0x1000003, 200.0f, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    }
    if (info->unk1C != 0) {
        info->unk1C(info->unk20);
    }
}

// symbol: _ZN3vsh11ContentInfo4HideEff

void vsh::ContentInfo::Hide(float t1, float t2) {
    unk2C = false;
    if (__builtin_expect(unk14 != 0, 0)) {
        unk14->SetAnim(0x1000003, t1, t2, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else if (__builtin_expect(unk8 != 0, 0)) {
        unk8->SetAnim(0x1000003, t1, t2, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (__builtin_expect(unkC != 0, 0)) {
        unkC->SetAnim(0x1000002, t1, t2, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    }
    if (__builtin_expect(unk10 != 0, 0)) {
        unk10->SetAnim(0x1000003, t1, t2, 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
        unk10->SetLabelAlpha(0.0f, t1, t2);
    }
    if (__builtin_expect(unk18 != 0, 0)) {
        unk18->Stop();
        unk18->SetAnim(0x1000003, t1, t2, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
}

/* 1.50 calls this ContentInfo::Half */
void func_00002128(vsh::ContentInfo *info, float t1, float t2) {
    if (!info->unk2C) {
        return;
    }
    if ((u32)(info->unk28 - 2) >= 3) {
        if (info->unk14 != 0) {
            info->unk14->SetAnim(0x1000003, t1, t2, 0, vec4(2.0f, 0.0f, 0.0f, 1.0f));
        } else if (info->unk8 != 0) {
            info->unk8->SetAnim(0x1000003, t1, t2, 0, vec4(2.0f, 0.0f, 0.0f, 1.0f));
        }
        if (info->unkC != 0) {
            info->unkC->SetAnim(0x1000002, t1, t2, 0, vec4(1.0f, 1.0f, 1.0f, 0.2f));
        }
    }
    if (info->unk10 != 0) {
        info->unk10->SetAnim(0x1000003, t1, t2, 0, vec4(0.2f, 0.2f, 0.2f, 0.2f));
        info->unk10->SetLabelAlpha(0.0f, t1, t2);
    }
    if (info->unk18 != 0) {
        info->unk18->SetAnim(0x1000003, t1, t2, 0, vec4(0.2f, 0.0f, 0.0f, 1.0f));
    }
}

INCLUDE_ASM("nonmatchings/common_gui_00164C", _ZN3vsh11ContentInfo4HomeEff);

INCLUDE_ASM("nonmatchings/common_gui_00164C", _ZN3vsh11ContentInfo4MenuEff);

// symbol: _ZN3vsh11ContentInfo4InfoEff
void vsh::ContentInfo::Info(float t1, float t2) {
    unk28 = 2;
    unk40 = vec4(72.0f, 40.0f, 0.0f, 1.0f);
    if (unk24 == 0x100) {
        unk30 = vec4(-97.0f, 93.0f, 0.0f, 1.0f);
    } else {
        unk30 = vec4(-97.0f, 83.0f, 0.0f, 1.0f);
    }
    if (unk4 != 0) {
        unk4->SetAnim(0x1000001, t1, t2, 4, unk30);
    }
    if (unk10 != 0) {
        unk10->SetLabelAlpha(0.0f, t1, t2);
        if (unk24 != 0x1000) {
            unk10->IconSize(unk50, t1, t2);
        }
    }
    if (unk18 != 0) {
        unk18->SetAnim(0x1000004, t1, t2, 4, unk50);
    }
    if (unk14 != 0) {
        float t = t1 != 0.0f ? t1 : 80.0f;
        unk14->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else if (unk8 != 0) {
        float t = t1 != 0.0f ? t1 : 80.0f;
        unk8->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (unkC != 0) {
        unkC->SetAnim(0x1000002, t1, t2, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    }
}

// symbol: _ZN3vsh11ContentInfo6DeleteEff
void vsh::ContentInfo::Delete(float t1, float t2) {
    unk28 = 3;
    unk40 = vec4(144.0f, 80.0f, 0.0f, 1.0f);
    unk30 = vec4(-168.0f, 0.0f, 0.0f, 1.0f);
    if (unk4 != 0) {
        unk4->SetAnim(0x1000001, t1, t2, 4, unk30);
    }
    if (unk14 != 0) {
        float t = t1 != 0.0f ? t1 : 80.0f;
        unk14->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else if (unk8 != 0) {
        float t = t1 != 0.0f ? t1 : 80.0f;
        unk8->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (unkC != 0) {
        unkC->SetAnim(0x1000002, t1, t2, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    }
    if (unk10 != 0) {
        unk10->SetLabelAlpha(0.0f, t1, t2);
    }
}

void func_00002BF0(vsh::ContentInfo *info, float t1, float t2) {
    info->unk28 = 4;
    info->unk40 = vec4(144.0f, 80.0f, 0.0f, 1.0f);
    info->unk30 = vec4(-158.0f, 45.0f, 0.0f, 1.0f);
    if (info->unk4 != 0) {
        info->unk4->SetAnim(0x1000001, t1, t2, 4, info->unk30);
    }
    if (info->unk14 != 0) {
        float t = t1 != 0.0f ? t1 : 80.0f;
        info->unk14->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else if (info->unk8 != 0) {
        float t = t1 != 0.0f ? t1 : 80.0f;
        info->unk8->SetAnim(0x1000003, t, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (info->unkC != 0) {
        info->unkC->SetAnim(0x1000002, t1, t2, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    }
    if (info->unk10 != 0) {
        info->unk10->SetLabelAlpha(0.0f, t1, t2);
    }
}

void func_00002DC0(vsh::ContentInfo *info, const vec4 &v, float t1, float t2) {
    paf::PhWidget *icon;

    icon = info->unk10;
    if (__builtin_expect(icon != 0, 0)) {
        icon->SetAnim(0x1000005, t1, t2, 4, v);
    }
    icon = info->unk18;
    if (__builtin_expect(icon != 0, 0)) {
        icon->SetAnim(0x1000005, t1, t2, 4, v);
    }
}

// symbol: _ZN3vsh11ContentInfo12DeleteMotionEff

void vsh::ContentInfo::DeleteMotion(float t1, float t2) {
    paf::PhWidget *icon;

    icon = unk10;
    if (__builtin_expect(icon != 0, 0)) {
        icon->SetAnim(0x1000005, t1, t2, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    icon = unk18;
    if (__builtin_expect(icon != 0, 0)) {
        icon->SetAnim(0x1000005, t1, t2, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
    if (__builtin_expect(unk4 != 0, 0)) {
        unk4->SetTimeout(0x6F, t1 + t2, func_00002F78, this);
    }
}

void func_00002F78(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    vsh::ContentInfo *info = (vsh::ContentInfo *) arg;
    paf::PhWidget *icon;

    icon = info->unk10;
    if (__builtin_expect(icon != 0, 0)) {
        icon->SetScale_ontimer(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        icon->KillTimerCB(0x1000005);
    }
    icon = info->unk18;
    if (__builtin_expect(icon != 0, 0)) {
        icon->SetScale_ontimer(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        icon->KillTimerCB(0x1000005);
    }
}

s32 func_00003028(vsh::ContentInfo *info, void *model) {
    if (info->unk14 == 0) {
        return -1000;
    }
    info->unk14->SetModel(model, 0);
    info->unk14->SetCurrentMotion(2, 0.0f);
    info->unk14->SetFrameRepeat(0);
    return 0;
}

// symbol: _ZN3vsh11ContentInfo8SetMovieERKN3paf10MiconRCPtrINS1_13MovieResourceEEEb
int vsh::ContentInfo::SetMovie(const paf::MiconRCPtr<paf::MovieResource> &movie, bool b) {
    if (unk18 == 0) {
        return -1000;
    }
    if ((u8) unk18->IsPlaying(0) != 0) {
        return -1001;
    }
    unk18->vfunc68(0xD, movie.ptr != 0);
    if (__builtin_expect(movie.ptr != 0 && *(u32 *)((u8 *) movie.ptr + 0x10) <= 0x7D000, 1)) {
        unk18->SetMovie(movie);
        if (b) {
            unk18->SetChannels(0x11);
        } else {
            unk18->SetChannels(0x21);
        }
    } else {
        unk18->SetMovie(paf::MiconRCPtr<paf::MovieResource>(0));
        if (b) {
            unk18->SetChannels(0x11);
        } else {
            unk18->SetChannels(0x21);
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/common_gui_00164C", _ZN3vsh11ContentInfo8SetMusicERKN3paf10MiconRCPtrINS1_13MusicResourceEEE);

/* paf::Surface's pixel buffers (+0x58, +0x60) are not declared in paf.h yet */
static inline bool HasPixels(const paf::Surface *s) {
    const s32 *w = (const s32 *)s;
    return w[0x58 / 4] != 0 || w[0x60 / 4] != 0;
}

// symbol: _ZN3vsh11ContentInfo10SetTextureERKN3paf12SurfaceRCPtrINS1_7SurfaceEEEi
int vsh::ContentInfo::SetTexture(const paf::SurfaceRCPtr<paf::Surface> &tex, int type) {
    bool has;
    int ret;

    if (tex.ptr != 0 && HasPixels(tex.ptr)) {
        has = true;
    } else {
        has = false;
    }
    ret = 0;
    switch (type) {
    case 0:
        if (unk14 != 0) {
            unk14->SetTexture(tex, 0);
            unk14->vfunc68(13, has);
        } else if (unk8 != 0) {
            unk8->SetTexture(tex, 0);
            unk8->vfunc68(13, has);
        } else {
            ret = -1000;
        }
        break;
    case 1:
        if (unkC != 0) {
            unkC->SetTexture(tex, 0);
            unkC->vfunc68(13, has);
        } else {
            ret = -1000;
        }
        break;
    case 2:
        if (unk10 != 0) {
            unk10->SetStyle(0, 0x19, unk24 != 0x1000 ? 3 : 0);
            unk10->SetTexture(tex, 0);
            unk10->vfunc68(13, has);
        } else {
            ret = -1000;
        }
        break;
    case 3:
        if (unk10 != 0) {
            unk10->SetStyle(7, 0x19, unk24 != 0x1000 ? 3 : 0);
            unk10->SetTexture(tex, 7);
        } else {
            ret = -1000;
        }
        break;
    case 4:
        if (unk18 != 0) {
            unk18->SetTexture(tex, 0);
        } else {
            ret = -1000;
        }
        break;
    case 5:
        if (unk10 != 0) {
            unk10->SetStyle(14, 0x19, unk24 != 0x1000 ? 3 : 0);
            unk10->SetTexture(tex, 14);
        } else {
            ret = -1000;
        }
        break;
    case 6:
        if (unk10 != 0) {
            unk10->SetTexture(tex, 10);
        } else {
            ret = -1000;
        }
        break;
    case 7:
        if (unk10 != 0) {
            unk10->SetTexture(tex, 11);
        } else {
            ret = -1000;
        }
        break;
    default:
        ret = -1000;
        break;
    }
    return ret;
}

s32 sceVshCommonGui_B97EAE7A(CgTextBox *box, const void *text, s32 kind) {
    s32 ret = 0;

    switch (kind) {
    case 8:
        if (box->text == 0) {
            goto fail;
        }
        box->text->vfuncB0(text, 4);
        break;
    case 9:
        if (box->text == 0) {
            goto fail;
        }
        box->text->vfuncB0(text, 5);
        break;
    default:
    fail:
        ret = -1000;
        break;
    }
    return ret;
}

void _ZN3vsh11ContentInfo13SetOnplayFuncEPFvPvES1_(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
}

template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<paf::MovieResource>::MiconRCPtr(paf::MovieResource *p) : ptr(p) {
    AddRef();
}

template <> paf::MiconRCPtr<paf::MusicResource>::MiconRCPtr(paf::MusicResource *p) : ptr(p) {
    AddRef();
}

template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (ptr != 0) {
        ptr->refCount++;
    }
}

template <> void paf::MiconRCPtr<paf::MovieResource>::AddRef() {
    if (ptr != 0) {
        ptr->AddRef();
    }
}

template <> void paf::MiconRCPtr<paf::MusicResource>::AddRef() {
    if (ptr != 0) {
        ptr->AddRef();
    }
}

const wchar_t *func_000005CC(const char *name, Locale locale) {
    paf::View *sys = (paf::View *) paf::View::Find("system_plugin");
    const wchar_t *s = D_00003284;

    if (sys != 0) {
        s = scePaf_BB3CBD19(sys, name, locale);
    }
    return s;
}

INCLUDE_RODATA("nonmatchings/common_gui_00164C", D_00003284);

const wchar_t *sceVshCommonGui_473110B6(Locale locale) {
    return func_000005CC("msgsystem_yes", locale);
}

const wchar_t *sceVshCommonGui_CC7BFDB1(Locale locale) {
    return func_000005CC("msgsystem_no", locale);
}

// symbol: _ZN3vsh15GetString_EnterE6Locale

const wchar_t *vsh::GetString_Enter(Locale locale) {
    return func_000005CC("msgsystem_enter", locale);
}

// symbol: _ZN3vsh14GetString_BackE6Locale

const wchar_t *vsh::GetString_Back(Locale locale) {
    return func_000005CC("msgsystem_back", locale);
}

// symbol: _ZN3vsh16GetString_OptionE6Locale

const wchar_t *vsh::GetString_Option(Locale locale) {
    return func_000005CC("msgsystem_option", locale);
}

/* the system plugin's interface: +0x38 shows the info bar (icon, title, text) */
struct CommonGuiSysIface {
    void *unk00[0x38 / 4];
    void (*ShowInfobar)(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);
};

extern "C" void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text)
{
    paf::View *v = paf::View::Find(D_00003314);

    if (v != 0) {
        CommonGuiSysIface *iface = (CommonGuiSysIface *) v->GetInterface(1);

        if (iface != 0) {
            iface->ShowInfobar(tex, title, text);
        }
    }
}
#endif
