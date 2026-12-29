/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* cflags[100,102,103,150,152]: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION < 201
static inline bool HasPixels(const paf::Surface *s) {
    return s->buf58 != 0 || s->buf60 != 0;
}

// symbol: _ZN3vsh11ContentInfo10SetTextureERKN3paf12SurfaceRCPtrINS1_7SurfaceEEEi
#endif

#if FW_VERSION <= 102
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
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/common_gui_100_SetTexture", D_00007C40);
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" {
extern const float D_00007C04;
extern const float D_00007C08;
extern const float D_00007C0C;
extern const float D_00007C10;
extern const float D_00007C14;
extern const float D_00007C18;
#if FW_VERSION == 103
extern const char D_00007C50[];
#define CI_SYS_STR D_00007C50
void func_00007480(paf::PhXmItem *, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, int, int);
#define CI_SET_ANIM_ICON func_00007480
#else
extern const char D_00007C40[];
#define CI_SYS_STR D_00007C40
void scePaf_515EE222(paf::PhXmItem *, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, int, int);
#define CI_SET_ANIM_ICON scePaf_515EE222
#endif
}
#define CI_F0 D_00007C04
#define CI_F1 D_00007C08
#define CI_F2 D_00007C0C
#define CI_F3 D_00007C10
#define CI_F4 D_00007C14
#define CI_F5 D_00007C18
#elif FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
extern const float D_00007B68;
extern const float D_00007B6C;
extern const float D_00007B70;
extern const float D_00007B74;
extern const float D_00007B78;
extern const float D_00007B7C;
void scePaf_515EE222(paf::PhXmItem *, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, int, int);
}
#define CI_SET_ANIM_ICON scePaf_515EE222
#define CI_F0 D_00007B68
#define CI_F1 D_00007B6C
#define CI_F2 D_00007B70
#define CI_F3 D_00007B74
#define CI_F4 D_00007B78
#define CI_F5 D_00007B7C
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int vsh::ContentInfo::SetAnimIcon(const paf::SurfaceRCPtr<paf::Surface> &a, const paf::SurfaceRCPtr<paf::Surface> &b) {
    if (unk10 == 0) {
        return 0;
    }
    vec4 pos;
    if (unk28 == 2) {
        pos.x = CI_F0;
        pos.y = CI_F1;
        pos.z = 0.0f;
        pos.w = CI_F2;
    } else {
        pos.x = CI_F3;
        pos.y = CI_F4;
        pos.z = 0.0f;
        pos.w = CI_F2;
    }
    CI_SET_ANIM_ICON(unk10, a, b, pos, vec4(CI_F5, CI_F5, CI_F5, CI_F5), 0x3C, 0x1E);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION < 150
extern "C" extern const float D_00007C1C;
#define CI_PLAY_ARG D_00007C1C
#else
extern "C" {
extern const float D_00007B80;
extern const float D_00007B84;
extern const float D_00007B88;
extern const float D_00007B8C;
extern const float D_00007B90;
extern const float D_00007B94;
}
#define CI_PLAY_ARG D_00007B80
#endif

int vsh::ContentInfo::PlayAnimIcon(bool play) {
    if (this->unk10 != 0 && this->unk24 != 0x1000) {
        if (play) {
            this->unk10->AnimIconPlay(CI_PLAY_ARG);
#if FW_VERSION >= 150
            vec4 pos;
            if (this->unk28 == 2) {
                pos.x = D_00007B84;
                pos.y = D_00007B88;
                pos.z = 0.0f;
                pos.w = D_00007B8C;
            } else {
                pos.x = D_00007B90;
                pos.y = D_00007B94;
                pos.z = 0.0f;
                pos.w = D_00007B8C;
            }
            this->unk10->AnimIconMove(pos, 0.0f, 0.0f);
#endif
        } else {
            this->unk10->AnimIconStop();
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
void vsh::ContentInfo::SetOnplayFunc(void (*fn)(void *), void *arg) {
    this->unk1C = fn;
    this->unk20 = arg;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* the smart pointer's null test as a bool; the tests in HasTexture() are only folded together partly */
static inline bool hasSurface(const paf::SurfaceRCPtr<paf::Surface> &tex) {
    return tex.ptr != 0;
}

bool vsh::ContentInfo::HasTexture() {
    paf::SurfaceRCPtr<paf::Surface> tex = (paf::Surface *) 0;

    if (this->unk28 >= 2U) {
        return false;
    }
    if (this->unk8 != 0) {
        this->unk8->vfuncAC(&tex, 0);
    }
    if (hasSurface(tex)) {
        return true;
    }
    if (this->unkC != 0) {
        this->unkC->vfuncAC(&tex, 0);
    }
    if (hasSurface(tex)) {
        return true;
    }
    return false;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" {
extern char D_00007BC0[];
extern const float D_00007B98;
extern const float D_00007B9C;
}
#define CI_SYS_STR D_00007BC0
#endif

void vsh::ContentInfo::SetDarkShadow() {
    paf::View *sys = paf::View::Find(CI_SYS_STR);
    if (sys != 0) {
        CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unkA8(9);
            paf::PhAppear::ShadowRender()->SetStyle(6, 9);
#if FW_VERSION >= 150
            if (this->xmList24 != 0) {
                vec4 col(D_00007B98, D_00007B98, D_00007B98, D_00007B98);
                iface->unk14(&col.x, &col.y, &col.z, 0);
                paf::PhAppearXmItem::SetDefaultLabelColor(col);
                this->xmList24->UpdateLabelColor();
            }
#endif
        }
    }
}

void vsh::ContentInfo::SetLightShadow() {
    paf::View *sys = paf::View::Find(CI_SYS_STR);
    if (sys != 0) {
        CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unkA8(3);
            paf::PhAppear::ShadowRender()->SetStyle(6, 3);
#if FW_VERSION >= 150
            if (this->xmList24 != 0) {
                vec4 col(D_00007B9C, D_00007B9C, D_00007B9C, D_00007B9C);
                iface->unk14(&col.x, &col.y, &col.z, 0xD);
                paf::PhAppearXmItem::SetDefaultLabelColor(col);
                this->xmList24->UpdateLabelColor();
            }
#endif
        }
    }
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/common_gui_100_SetTexture", D_00003284);
#endif

#if FW_VERSION < 201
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
