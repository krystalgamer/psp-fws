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

#if FW_VERSION == 100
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
INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_000049F4);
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
INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004CBC);

INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004D60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", _ZN3vsh11ContentInfo11SetAnimIconERKN3paf12SurfaceRCPtrINS1_7SurfaceEEES6_);

INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", _ZN3vsh11ContentInfo12PlayAnimIconEb);
#endif

#if FW_VERSION < 201
void vsh::ContentInfo::SetOnplayFunc(void (*fn)(void *), void *arg) {
    this->unk1C = fn;
    this->unk20 = arg;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004DC4);

INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004ECC);

INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004F2C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004E20);

INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004F28);

INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004FF0);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004E1C);

INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004F24);

INCLUDE_ASM("nonmatchings/common_gui_100_SetTexture", func_00004FEC);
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
