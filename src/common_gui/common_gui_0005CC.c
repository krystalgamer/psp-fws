/* vsh::ContentInfo: one object in every version before 2.00. Its float pool comes before its jump table and strings. */
/* cflags: -O2 -ffunction-sections */
/* cst: unmerged */
/* cst4: first */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION < 201
/* paf::PhWidget's parent (+0x1CC in 1.00) is not declared in paf.h yet */
static inline paf::PhWidget *ParentOf(paf::PhWidget *w) {
    return *(paf::PhWidget **)((u8 *)w + 0x1CC);
}
#endif

#if FW_VERSION == 100
vsh::ContentInfo::ContentInfo(paf::PhWidget *parent, void *model, int type)
    : unk0(parent), unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0), unk20(0),
      unk24(type), unk28(0), unk2C(0), unk30(-168.0f, 0.0f, 0.0f, 1.0f), unk40(144.0f, 80.0f, 0.0f, 1.0f),
      unk50(72.0f, 40.0f, 0.0f, 1.0f) {
    if (unk24 == 0x100) {
        unk30 = vec4(-168.0f, 0.0f, 0.0f, 1.0f);
    } else if (unk24 == 0x1000) {
        unk30 = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
    } else {
        unk30 = vec4(-148.0f, 0.0f, 0.0f, 1.0f);
    }
    unk40 = vec4(144.0f, 80.0f, 0.0f, 1.0f);

    unk4 = new paf::PhPlane(unk0, 0);
    if (unk4 != 0) {
        unk4->SetSize(vec4(0.0f, 0.0f, 0.0f, 1.0f));
        unk4->SetPos(unk30);
    }
    if (model != 0) {
        unk14 = new paf::PhModel(unk0, 0);
        if (unk14 != 0) {
            ParentOf(unk14)->ReorderChildren(unk14, 0, 0x10);
            unk14->SetModel(model, 0);
            unk14->SetPos(vec4(241.0f, 0.0f, 0.0f, 1.0f));
            unk14->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
            unk14->SetVisible(1, 0.0f);
        }
    } else {
        unk8 = new paf::PhPlane(unk0, 0);
        if (unk8 != 0) {
            ParentOf(unk8)->ReorderChildren(unk8, 0, 0x10);
            unk8->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
            unk8->SetSize(vec4(480.0f, 272.0f, 0.0f, 1.0f));
            unk8->SetPos(vec4(0.0f, 0.0f, 0.0f, 1.0f));
            unk8->SetVisible(1, 0.0f);
        }
    }
    if (unk24 == 0x100 || unk24 == 0x1000) {
        unk10 = new paf::PhXmItem(unk4, 0);
        if (unk10 != 0) {
            if (unk24 == 0x100) {
                unk10->vfunc6C(0x2F, 9);
            }
            unk10->SetLabelAlpha(0.0f, 0.0f, 0.0f);
            unk10->SetPos(unk24 == 0x100 ? vec4(-132.0f, -10.0f, 0.0f, 1.0f) : vec4(0.0f, 0.0f, 0.0f, 1.0f));
            unk10->SetVisible(1, 0.0f);
        }
    }
    unk18 = new paf::PhMicon(unk4, 0);
    if (unk18 != 0) {
        unk18->SetCallBack(0x80001, func_00001C78, this);
        unk18->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        unk18->SetSize(vec4(144.0f, 80.0f, 0.0f, 1.0f));
        unk18->SetChannels(0xFFFF);
        unk18->SetRepeat(1);
        unk18->SetVolume(1.0f);
        unk18->SetVisible(1, 0.0f);
        if (unk24 == 0x100) {
            unk18->SetPos(vec4(-132.0f, -10.0f, 0.0f, 1.0f));
        } else {
            unk18->SetPos(vec4(-132.0f, 0.0f, 0.0f, 1.0f));
        }
    }
    if (unk24 == 0) {
        return;
    }
    if (unk14 != 0) {
        unkC = new paf::PhPlane(unk14, 0);
        if (unkC != 0) {
            unkC->SetPos(vec4(-155.0f, -45.0f, 0.0f, 1.0f));
        }
    } else if (unk8 != 0) {
        unkC = new paf::PhPlane(unk8, 0);
        if (unkC != 0) {
            unkC->SetPos(vec4(80.0f, -40.0f, 0.0f, 1.0f));
        }
    }
    if (unkC != 0) {
        unkC->SetSize(vec4(310.0f, 180.0f, 0.0f, 1.0f));
        unkC->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        unkC->SetVisible(1, 0.0f);
    }
}
#endif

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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
/* where the icon of a plain panel starts */
#if FW_VERSION < 150
#define CI_ICON_X -132.0f
#else
#define CI_ICON_X 0.0f
#endif

#if FW_VERSION < 150
vsh::ContentInfo::ContentInfo(paf::PhWidget *parent, void *model, int type)
#else
vsh::ContentInfo::ContentInfo(paf::PhWidget *parent, void *model, int type, paf::PhXmList *list)
#endif
    : unk0(parent), unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0), unk20(0),
#if FW_VERSION >= 150
      xmList24(list),
#endif
      unk24(type), unk28(0), unk2C(0), unk30(-168.0f, 0.0f, 0.0f, 1.0f), unk40(144.0f, 80.0f, 0.0f, 1.0f),
      unk50(72.0f, 40.0f, 0.0f, 1.0f) {
    if (unk24 == 0x100) {
        unk30 = vec4(-168.0f, 0.0f, 0.0f, 1.0f);
    } else if (unk24 == 0x1000) {
        unk30 = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
    } else {
        unk30 = vec4(-148.0f, 0.0f, 0.0f, 1.0f);
    }
    unk40 = vec4(144.0f, 80.0f, 0.0f, 1.0f);

    if (unk4 == 0) {
        unk4 = new paf::PhPlane(unk0, 0);
    }
    if (unk4 != 0) {
        unk4->SetSize(vec4(0.0f, 0.0f, 0.0f, 1.0f));
        unk4->SetPos(unk30);
    }
    if (model != 0) {
        if (unk14 == 0) {
            unk14 = new paf::PhModel(unk0, 0);
        }
        if (unk14 != 0) {
            ParentOf(unk14)->ReorderChildren(unk14, 0, 0x10);
            unk14->SetModel(model, 0);
            unk14->SetPos(vec4(241.0f, 0.0f, 0.0f, 1.0f));
            unk14->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
            unk14->SetVisible(1, 0.0f);
        }
    } else {
        if (unk8 == 0) {
            unk8 = new paf::PhPlane(unk0, 0);
        }
        if (unk8 != 0) {
            ParentOf(unk8)->ReorderChildren(unk8, 0, 0x10);
            unk8->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
            unk8->SetSize(vec4(480.0f, 272.0f, 0.0f, 1.0f));
            unk8->SetPos(vec4(0.0f, 0.0f, 0.0f, 1.0f));
            unk8->SetVisible(1, 0.0f);
        }
    }
    if (type == 0x100 || type == 0x1000) {
        if (unk10 == 0) {
            unk10 = new paf::PhXmItem(unk4, 0);
        }
        if (unk10 != 0) {
            if (unk24 == 0x100) {
                unk10->vfunc6C(0x2F, 9);
            }
            unk10->SetLabelAlpha(0.0f, 0.0f, 0.0f);
            unk10->SetPos(unk24 == 0x100 ? vec4(-132.0f, -10.0f, 0.0f, 1.0f) : vec4(0.0f, 0.0f, 0.0f, 1.0f));
            unk10->SetVisible(1, 0.0f);
        }
    }
    if (unk18 == 0) {
        unk18 = new paf::PhMicon(unk4, 0);
    }
    if (unk18 != 0) {
        unk18->SetCallBack(0x80001, func_00001C78, this);
#if FW_VERSION >= 150
        unk18->SetCallBack(0x80002, func_00001C78, this);
#endif
        unk18->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        unk18->SetSize(vec4(144.0f, 80.0f, 0.0f, 1.0f));
        unk18->SetChannels(0xFFFF);
        unk18->SetRepeat(1);
        unk18->SetVolume(1.0f);
        unk18->SetVisible(1, 0.0f);
        if (type == 0x100) {
            unk18->SetPos(vec4(-132.0f, -10.0f, 0.0f, 1.0f));
        } else {
            unk18->SetPos(vec4(CI_ICON_X, 0.0f, 0.0f, 1.0f));
        }
    }
    if (type == 0) {
        return;
    }
    if (unk14 != 0) {
        if (unkC == 0) {
            unkC = new paf::PhPlane(unk14, 0);
        }
        if (unkC != 0) {
            unkC->SetPos(vec4(-155.0f, -45.0f, 0.0f, 1.0f));
        }
    } else if (unk8 != 0) {
        if (unkC == 0) {
            unkC = new paf::PhPlane(unk8, 0);
        }
        if (unkC != 0) {
            unkC->SetPos(vec4(80.0f, -40.0f, 0.0f, 1.0f));
        }
    }
    if (unkC != 0) {
        unkC->SetSize(vec4(310.0f, 180.0f, 0.0f, 1.0f));
        unkC->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        unkC->SetVisible(1, 0.0f);
    }
}

/* the panel on two parents: bg for the background picture, parent for the rest */
vsh::ContentInfo::ContentInfo(int type, paf::PhWidget *bg, paf::PhWidget *parent)
    : unk0(0), unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0), unk20(0),
#if FW_VERSION >= 150
      xmList24(0),
#endif
      unk24(type), unk28(0), unk2C(0), unk30(-168.0f, 0.0f, 0.0f, 1.0f), unk40(144.0f, 80.0f, 0.0f, 1.0f),
      unk50(72.0f, 40.0f, 0.0f, 1.0f) {
    if (unk24 == 0x100) {
        unk30 = vec4(-168.0f, 0.0f, 0.0f, 1.0f);
    } else if (unk24 == 0x1000) {
        unk30 = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
    } else {
        unk30 = vec4(-148.0f, 0.0f, 0.0f, 1.0f);
    }
    unk40 = vec4(144.0f, 80.0f, 0.0f, 1.0f);

    if (unk4 == 0) {
        unk4 = new paf::PhPlane(parent, 0);
    }
    if (unk4 != 0) {
        unk4->SetSize(vec4(0.0f, 0.0f, 0.0f, 1.0f));
        unk4->SetPos(unk30);
    }
    if (unk8 == 0) {
        unk8 = new paf::PhPlane(bg, 0);
    }
    if (unk8 != 0) {
        ParentOf(unk8)->ReorderChildren(unk8, 0, 0x10);
        unk8->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        unk8->SetSize(vec4(480.0f, 272.0f, 0.0f, 1.0f));
        unk8->SetPos(vec4(0.0f, 0.0f, 0.0f, 1.0f));
        unk8->SetVisible(1, 0.0f);
    }
    if (type == 0x100 || type == 0x1000) {
        if (unk10 == 0) {
            unk10 = new paf::PhXmItem(unk4, 0);
        }
        if (unk10 != 0) {
            if (unk24 == 0x100) {
                unk10->vfunc6C(0x2F, 9);
            }
            unk10->SetLabelAlpha(0.0f, 0.0f, 0.0f);
            unk10->SetPos(unk24 == 0x100 ? vec4(-132.0f, -10.0f, 0.0f, 1.0f) : vec4(0.0f, 0.0f, 0.0f, 1.0f));
            unk10->SetVisible(1, 0.0f);
        }
    }
    if (unk18 == 0) {
        unk18 = new paf::PhMicon(unk4, 0);
    }
    if (unk18 != 0) {
        unk18->SetCallBack(0x80001, func_00001C78, this);
        unk18->SetColor(vec4(1.0f, 1.0f, 1.0f, 1.0f));
        unk18->SetSize(vec4(144.0f, 80.0f, 0.0f, 1.0f));
        unk18->SetChannels(0xFFFF);
        unk18->SetRepeat(1);
        unk18->SetVolume(1.0f);
        unk18->SetVisible(1, 0.0f);
        if (type == 0x100) {
            unk18->SetPos(vec4(-132.0f, -10.0f, 0.0f, 1.0f));
        } else {
            unk18->SetPos(vec4(CI_ICON_X, 0.0f, 0.0f, 1.0f));
        }
    }
    if (type == 0) {
        return;
    }
    if (unk14 != 0) {
        if (unkC == 0) {
            unkC = new paf::PhPlane(unk14, 0);
        }
        if (unkC != 0) {
            unkC->SetPos(vec4(-155.0f, -45.0f, 0.0f, 1.0f));
        }
    } else if (unk8 != 0) {
        if (unkC == 0) {
            unkC = new paf::PhPlane(unk8, 0);
        }
        if (unkC != 0) {
            unkC->SetPos(vec4(80.0f, -40.0f, 0.0f, 1.0f));
        }
    }
    if (unkC != 0) {
        unkC->SetSize(vec4(310.0f, 180.0f, 0.0f, 1.0f));
        unkC->SetColor(vec4(1.0f, 1.0f, 1.0f, 0.0f));
        unkC->SetVisible(1, 0.0f);
    }
}

void vsh::ContentInfo::SetType(int type, void *) {
    unk24 = type;
    if (unk10 != 0) {
        if (type == 0x100) {
            unk10->vfunc6C(0x2F, 9);
        } else {
            unk10->vfunc6C(0x2F, 0);
        }
        unk10->SetStyle(0, 0x19, unk24 != 0x1000 ? 3 : 0);
    }
}

vsh::ContentInfo::~ContentInfo() {
    SetDarkShadow();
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
#if FW_VERSION >= 150
    xmList24 = 0;
#endif
}

void vsh::ContentInfo::InitPos() {
    if (__builtin_expect(unk14 != 0, 0)) {
        unk14->SetCurrentMotion(0, 0.0f);
        unk14->SetFrame(30.0f);
        unk14->SetFrameRepeat(0);
    }
    if (unk24 == 0x100) {
        if (unk28 == 0) {
            paf::PhWidget *panel = unk4;
            if (__builtin_expect(panel != 0, 0)) {
                panel->SetPos(vec4(-168.0f, 0.0f, 0.0f, 1.0f));
            }
            paf::PhWidget *label = unk10;
            if (__builtin_expect(label != 0, 0)) {
                label->SetPos(vec4(-132.0f, -10.0f, 0.0f, 1.0f));
            }
            paf::PhWidget *icon = unk18;
            if (__builtin_expect(icon != 0, 0)) {
                icon->SetPos(vec4(-132.0f, -10.0f, 0.0f, 1.0f));
            }
        } else {
            paf::PhWidget *label = unk10;
            if (__builtin_expect(label != 0, 0)) {
                label->SetPos(vec4(0.0f, -10.0f, 0.0f, 1.0f));
            }
            paf::PhWidget *icon = unk18;
            if (__builtin_expect(icon != 0, 0)) {
                icon->SetPos(vec4(0.0f, -10.0f, 0.0f, 1.0f));
            }
        }
    } else if (unk24 == 0x1000) {
        if (unk28 == 0) {
            paf::PhWidget *panel = unk4;
            if (__builtin_expect(panel != 0, 0)) {
                panel->SetPos(vec4(-130.0f, 0.0f, 0.0f, 1.0f));
            }
        }
        paf::PhWidget *label = unk10;
        if (__builtin_expect(label != 0, 0)) {
            label->SetPos(vec4(0.0f, 0.0f, 0.0f, 1.0f));
        }
        paf::PhWidget *icon = unk18;
        if (__builtin_expect(icon != 0, 0)) {
            icon->SetPos(vec4(0.0f, 0.0f, 0.0f, 1.0f));
        }
    } else {
        paf::PhWidget *icon = unk18;
        if (__builtin_expect(icon != 0, 0)) {
            icon->SetPos(vec4(CI_ICON_X, 0.0f, 0.0f, 1.0f));
        }
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" void scePaf_515EE222(paf::PhXmItem *, const paf::SurfaceRCPtr<paf::Surface> &, const paf::SurfaceRCPtr<paf::Surface> &, const vec4 &, const vec4 &, int, int);
#endif

#if FW_VERSION < 201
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
#if FW_VERSION >= 102
        info->unk10->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 10);
        info->unk10->SetTexture(paf::SurfaceRCPtr<paf::Surface>(0), 11);
        scePaf_515EE222(info->unk10, paf::SurfaceRCPtr<paf::Surface>(0), paf::SurfaceRCPtr<paf::Surface>(0),
                        vec4(-1.0f, -1.0f, -1.0f, -1.0f), vec4(-1.0f, -1.0f, -1.0f, -1.0f), 0x3C, 0x1E);
#endif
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
#if FW_VERSION >= 102 && FW_VERSION < 150
    if (info->HasTexture()) {
        info->SetLightShadow();
    } else {
        info->SetDarkShadow();
    }
#endif
    if (!info->unk2C) {
        return;
    }
#if FW_VERSION >= 150
    if (info->HasTexture()) {
        info->SetLightShadow();
    } else {
        info->SetDarkShadow();
    }
#endif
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
#if FW_VERSION == 100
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
#else
        if (info->unk28 == 0) {
#if FW_VERSION < 150
            info->unk10->BlinkStart(200.0f);
#else
            info->unk10->BlinkStart(0.0f);
#endif
        } else if (info->unk24 == 0x100) {
            info->unk10->SetPos(vec4(0.0f, -10.0f, 0.0f, 1.0f));
        } else {
            info->unk10->SetPos(vec4(0.0f, 0.0f, 0.0f, 1.0f));
        }
        if (info->unk24 == 0x100) {
            info->unk10->SetAnim(0x1000001, 120.0f, 0.0f, 0, vec4(0.0f, -10.0f, 0.0f, 1.0f));
        } else {
            info->unk10->SetAnim(0x1000001, 120.0f, 0.0f, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        }
        info->unk10->SetAnim(0x1000003, 300.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        if (info->unk24 != 0x1000) {
            info->unk10->IconSize(info->unk40, 0.0f, 0.0f);
        }
        if (info->unk18 != 0 && info->unk24 == 0x100) {
            info->unk18->SetAnim(0x1000001, 120.0f, 0.0f, 0, vec4(0.0f, -10.0f, 0.0f, 1.0f));
        }
#endif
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
#if FW_VERSION >= 102
    SetDarkShadow();
#endif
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
#if FW_VERSION >= 102
        PlayAnimIcon(false);
#endif
    }
    if (__builtin_expect(unk18 != 0, 0)) {
        unk18->Stop();
        unk18->SetAnim(0x1000003, t1, t2, 0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void vsh::ContentInfo::Full(float t1, float t2) {
    if (!unk2C) {
        return;
    }
    if ((u32)(unk28 - 2) >= 3) {
        if (unk14 != 0) {
            unk14->SetAnim(0x1000003, t1, t2, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        } else if (unk8 != 0) {
            unk8->SetAnim(0x1000003, t1, t2, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        }
        if (unkC != 0) {
            unkC->SetAnim(0x1000002, t1, t2, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        }
    }
    if (unk10 != 0) {
        unk10->SetAnim(0x1000003, t1, t2, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        unk10->SetLabelAlpha(1.0f, t1, t2);
#if FW_VERSION >= 150
        if (unk28 == 0) {
            unk10->BlinkStart(0.0f);
        }
#endif
    }
    if (unk18 != 0) {
        unk18->SetAnim(0x1000003, t1, t2, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
    }
}

/* how dark the panel gets */
#if FW_VERSION < 150
#define CI_HALF 0.2f
#else
#define CI_HALF 0.1f
#endif
void vsh::ContentInfo::Half(float t1, float t2) {
    if (!unk2C) {
        return;
    }
    if ((u32)(unk28 - 2) >= 3) {
        if (unk14 != 0) {
            unk14->SetAnim(0x1000003, t1, t2, 0, vec4(CI_HALF, 0.0f, 0.0f, 1.0f));
        } else if (unk8 != 0) {
            unk8->SetAnim(0x1000003, t1, t2, 0, vec4(CI_HALF, 0.0f, 0.0f, 1.0f));
        }
        if (unkC != 0) {
            unkC->SetAnim(0x1000002, t1, t2, 0, vec4(1.0f, 1.0f, 1.0f, CI_HALF));
        }
    }
    if (unk10 != 0) {
        unk10->SetAnim(0x1000003, t1, t2, 0, vec4(CI_HALF, CI_HALF, CI_HALF, CI_HALF));
        unk10->SetLabelAlpha(0.0f, t1, t2);
#if FW_VERSION >= 150
        unk10->BlinkEnd(10.0f);
#endif
    }
    if (unk18 != 0) {
        unk18->SetAnim(0x1000003, t1, t2, 0, vec4(CI_HALF, 0.0f, 0.0f, 1.0f));
    }
}
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
// symbol: _ZN3vsh11ContentInfo4HomeEff

void vsh::ContentInfo::Home(float t1, float t2) {
#if FW_VERSION != 102
    unk28 = 0;
#endif
#if FW_VERSION >= 102
    if (unk2C == true) {
        if (HasTexture()) {
            SetLightShadow();
        } else {
            SetDarkShadow();
        }
    }
#endif
#if FW_VERSION == 102
    unk28 = 0;
#endif
    unk40 = vec4(144.0f, 80.0f, 0.0f, 1.0f);
    if (unk24 == 0x100) {
        unk30 = vec4(-168.0f, 0.0f, 0.0f, 1.0f);
    } else if (unk24 == 0x1000) {
        unk30 = vec4(-130.0f, 0.0f, 0.0f, 1.0f);
    } else {
        unk30 = vec4(-148.0f, 0.0f, 0.0f, 1.0f);
    }
    if (unk14 != 0) {
        float frame = 0.0f;
        if (unk14->GetCurrentMotion() == 0) {
            frame = unk14->GetFrame();
            if (frame > 30.0f) {
                frame = 0.0f;
            } else {
                frame = 30.0f - unk14->GetFrame();
            }
        }
        unk14->SetCurrentMotion(0, 0.0f);
        unk14->SetFrameRepeat(0);
        unk14->SetFrameRate(240.0f);
        unk14->SetFrame(frame);
    }
    if (unk4 != 0) {
        unk4->SetAnim(0x1000001, t1, t2, 4, unk30);
    }
    if (unk10 != 0) {
#if FW_VERSION == 102 || FW_VERSION == 103
        unk10->AnimIconMove(vec4(-68.0f, 54.0f, 0.0f, 1.0f), t1, t2);
#endif
        unk10->BlinkStart(0.0f);
    }
}

// symbol: _ZN3vsh11ContentInfo4MenuEff

void vsh::ContentInfo::Menu(float t1, float t2) {
#if FW_VERSION != 102
    unk28 = 1;
#endif
#if FW_VERSION >= 102
    if (unk2C == true) {
        if (HasTexture()) {
            SetLightShadow();
        } else {
            SetDarkShadow();
        }
    }
#endif
#if FW_VERSION == 102
    unk28 = 1;
#endif
    unk40 = vec4(144.0f, 80.0f, 0.0f, 1.0f);
    /* both arms are the same; without the test the two copies above and below are scheduled together */
    if (unk24 == 0x100) {
        unk30 = vec4(-168.0f, 0.0f, 0.0f, 1.0f);
    } else {
        unk30 = vec4(-168.0f, 0.0f, 0.0f, 1.0f);
    }
    if (unk14 != 0) {
        float frame = 0.0f;
        if (unk14->GetCurrentMotion() == 1) {
            frame = unk14->GetFrame();
            if (frame > 30.0f) {
                frame = 0.0f;
            } else {
                frame = 30.0f - unk14->GetFrame();
            }
        }
        unk14->SetCurrentMotion(1, 0.0f);
        unk14->SetFrameRepeat(0);
        unk14->SetFrameRate(240.0f);
        unk14->SetFrame(frame);
    }
    if (unk2C == true) {
        if (unk14 != 0) {
            unk14->SetAnim(0x1000003, t1, t2, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        } else if (unk8 != 0) {
            unk8->SetAnim(0x1000003, t1, t2, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        }
        if (unkC != 0) {
            unkC->SetAnim(0x1000002, t1 + 0.0f, t2 + 300.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        }
        if (unk10 != 0) {
            unk10->SetLabelAlpha(1.0f, t1 + 0.0f, t2 + 300.0f);
        }
        if (unk1C != 0) {
            unk1C(unk20);
        }
    }
    if (unk4 != 0) {
        unk4->SetAnim(0x1000001, t1, t2, 4, unk30);
    }
    if (unk10 != 0) {
        if (unk24 != 0x1000) {
            unk10->IconSize(unk40, t1, t2);
        }
#if FW_VERSION >= 102
#if FW_VERSION < 150
        unk10->AnimIconMove(vec4(-68.0f, 54.0f, 0.0f, 1.0f), t1, t2);
#else
        unk10->AnimIconMove(vec4(-64.0f, 50.0f, 0.0f, 1.0f), t1, t2);
#endif
#endif
        unk10->BlinkEnd(10.0f);
    }
    if (unk18 != 0) {
        unk18->SetAnim(0x1000004, t1, t2, 4, unk40);
    }
}

// symbol: _ZN3vsh11ContentInfo4InfoEff
#if FW_VERSION == 100
#define CI_INFO_SIZE unk50
#else
#define CI_INFO_SIZE unk40
#endif

void vsh::ContentInfo::Info(float t1, float t2) {
#if FW_VERSION != 102
    unk28 = 2;
#endif
#if FW_VERSION >= 102
    if (unk2C == true) {
        SetDarkShadow();
    }
#endif
#if FW_VERSION == 102
    unk28 = 2;
#endif
    unk40 = vec4(72.0f, 40.0f, 0.0f, 1.0f);
    if (unk24 == 0x100) {
#if FW_VERSION == 100
        unk30 = vec4(-97.0f, 93.0f, 0.0f, 1.0f);
#else
        unk30 = vec4(-80.0f, 95.0f, 0.0f, 1.0f);
#endif
    } else {
#if FW_VERSION == 100
        unk30 = vec4(-97.0f, 83.0f, 0.0f, 1.0f);
#else
        unk30 = vec4(-80.0f, 85.0f, 0.0f, 1.0f);
#endif
    }
    if (unk4 != 0) {
        unk4->SetAnim(0x1000001, t1, t2, 4, unk30);
    }
    if (unk10 != 0) {
#if FW_VERSION < 150
        unk10->SetLabelAlpha(0.0f, t1, t2);
#if FW_VERSION >= 102
        unk10->AnimIconMove(vec4(-34.0f, 27.0f, 0.0f, 1.0f), t1, t2);
#endif
#endif
        if (unk24 != 0x1000) {
            unk10->IconSize(CI_INFO_SIZE, t1, t2);
        }
#if FW_VERSION >= 150
        unk10->AnimIconMove(vec4(-34.0f, 29.0f, 0.0f, 1.0f), t1, t2);
        unk10->SetLabelAlpha(0.0f, t1, t2);
#endif
    }
    if (unk18 != 0) {
        unk18->SetAnim(0x1000004, t1, t2, 4, CI_INFO_SIZE);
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
#if FW_VERSION != 102
    unk28 = 3;
#endif
#if FW_VERSION >= 102
    if (unk2C == true) {
        SetDarkShadow();
    }
#endif
#if FW_VERSION == 102
    unk28 = 3;
#endif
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
#if FW_VERSION != 102
    info->unk28 = 4;
#endif
#if FW_VERSION >= 102
    if (info->unk2C == true) {
        info->SetDarkShadow();
    }
#endif
#if FW_VERSION == 102
    info->unk28 = 4;
#endif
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

void func_00002F78(paf::PhWidget *w, paf::PhTimer *t, int n, vsh::ContentInfo *info) {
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
#endif

#if FW_VERSION < 201
int vsh::ContentInfo::SetMusic(const paf::MiconRCPtr<paf::MusicResource> &music) {
    if (unk18 == 0) {
        return -1000;
    }
    if ((u8) unk18->IsPlaying(0) != 0) {
        return -1001;
    }
    if (music.ptr != 0) {
        if (music.ptr->size > 0x7D000) {
            unk18->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
        } else {
            unk18->SetMusic(music);
        }
    } else {
        unk18->SetMusic(paf::MiconRCPtr<paf::MusicResource>(0));
    }
    return 0;
}
#endif

#if FW_VERSION < 201
static inline bool HasPixels(const paf::Surface *s) {
    return s->buf58 != 0 || s->buf60 != 0;
}

// symbol: _ZN3vsh11ContentInfo10SetTextureERKN3paf12SurfaceRCPtrINS1_7SurfaceEEEi
#endif

#if FW_VERSION < 201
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

#if FW_VERSION >= 102 && FW_VERSION < 201
int vsh::ContentInfo::SetAnimIcon(const paf::SurfaceRCPtr<paf::Surface> &a, const paf::SurfaceRCPtr<paf::Surface> &b) {
    if (unk10 == 0) {
        return 0;
    }
    vec4 pos;
#if FW_VERSION < 150
    if (unk28 == 2) {
        pos.x = -34.0f;
        pos.y = 27.0f;
        pos.z = 0.0f;
        pos.w = 1.0f;
    } else {
        pos.x = -68.0f;
        pos.y = 54.0f;
        pos.z = 0.0f;
        pos.w = 1.0f;
    }
#else
    if (unk28 == 2) {
        pos.x = -34.0f;
        pos.y = 29.0f;
        pos.z = 0.0f;
        pos.w = 1.0f;
    } else {
        pos.x = -64.0f;
        pos.y = 50.0f;
        pos.z = 0.0f;
        pos.w = 1.0f;
    }
#endif
    scePaf_515EE222(unk10, a, b, pos, vec4(-1.0f, -1.0f, -1.0f, -1.0f), 0x3C, 0x1E);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
int vsh::ContentInfo::PlayAnimIcon(bool play) {
    if (this->unk10 != 0 && this->unk24 != 0x1000) {
        if (play) {
            this->unk10->AnimIconPlay(0.5f);
#if FW_VERSION >= 150
            vec4 pos;
            if (this->unk28 == 2) {
                pos.x = -34.0f;
                pos.y = 29.0f;
                pos.z = 0.0f;
                pos.w = 1.0f;
            } else {
                pos.x = -64.0f;
                pos.y = 50.0f;
                pos.z = 0.0f;
                pos.w = 1.0f;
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
void vsh::ContentInfo::SetDarkShadow() {
    paf::View *sys = paf::View::Find("system_plugin");
    if (sys != 0) {
        CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unkA8(9);
            paf::PhAppear::ShadowRender()->SetStyle(6, 9);
#if FW_VERSION >= 150
            if (this->xmList24 != 0) {
                vec4 col(1.0f, 1.0f, 1.0f, 1.0f);
                iface->unk14(&col.x, &col.y, &col.z, 0);
                paf::PhAppearXmItem::SetDefaultLabelColor(col);
                this->xmList24->UpdateLabelColor();
            }
#endif
        }
    }
}

void vsh::ContentInfo::SetLightShadow() {
    paf::View *sys = paf::View::Find("system_plugin");
    if (sys != 0) {
        CgSysIface *iface = (CgSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unkA8(3);
            paf::PhAppear::ShadowRender()->SetStyle(6, 3);
#if FW_VERSION >= 150
            if (this->xmList24 != 0) {
                vec4 col(1.0f, 1.0f, 1.0f, 1.0f);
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
#endif
