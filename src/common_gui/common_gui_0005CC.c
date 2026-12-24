/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "common_gui_decls.h"

#if FW_VERSION == 100
/* paf::PhWidget's parent (+0x1CC in 1.00) is not declared in paf.h yet */
static inline paf::PhWidget *ParentOf(paf::PhWidget *w) {
    return *(paf::PhWidget **)((u8 *)w + 0x1CC);
}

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

// symbol: _ZN3vsh11ContentInfo4HomeEff

void vsh::ContentInfo::Home(float t1, float t2) {
    unk28 = 0;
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
        unk10->BlinkStart(0.0f);
    }
}

// symbol: _ZN3vsh11ContentInfo4MenuEff

void vsh::ContentInfo::Menu(float t1, float t2) {
    unk28 = 1;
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
        unk10->BlinkEnd(10.0f);
    }
    if (unk18 != 0) {
        unk18->SetAnim(0x1000004, t1, t2, 4, unk40);
    }
}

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
