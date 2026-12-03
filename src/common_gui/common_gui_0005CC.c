/* cflags: -O2 -fno-merge-constants */
/* lang: c++ */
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
