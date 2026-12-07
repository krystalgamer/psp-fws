/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_0005C8E8(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1238 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C914(void) {
    return D_000E1238;
}

s32 func_0005C920(void) {
    return D_000E1238;
}

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_0007656C);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);

Class_001057D8::~Class_001057D8() {
}

s32 func_000767DC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), s32 *, (0x144 + LAYOUT_150_P4));
}

#if FW_VERSION == 100
void func_000767EC(void *arg0, s32 idx, s32 a) {
    func_0004A6D8((struct PafDequeOwner *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, 0x1C), idx, a);
}
#else
void func_000767EC(void *arg0) {
    func_0004A6D8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), s32 *, 0x1C));
}
#endif

void paf::PhLabelText::ReleaseSurface() {
    struct Unk_scePaf_6E1B5B50_0 *arg0 = (struct Unk_scePaf_6E1B5B50_0 *) this;
    func_0004BF08(M2C_FIELD(arg0->unk1E8, s32 *, 0x1C));
}

float func_0007682C(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), float *, 0x154);
}

void paf::PhLabelText::SetColumnOffset(float cxxp1) {
    struct Unk_scePaf_BFFAEE83_0 *arg0 = (struct Unk_scePaf_BFFAEE83_0 *) this;
    _ZN3paf7PhSText15SetColumnOffsetEf(M2C_FIELD(arg0->unk1E8, s32 *, 0x1C));
}

float paf::PhLabelText::GetTextWidth() const {
    void *arg0 = (void *) this;
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E8), void **, 0x1C), float *, 0x130);
}

void func_0007686C(void *arg0, s32 arg1) {
    func_0008B798(M2C_FIELD(arg0, s32 *, 0x1E8), arg1);
}

s32 func_00076888(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF24 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000768B4(void) {
    return D_0010EF24;
}

s32 func_000768C0(void) {
    return D_0010EF24;
}

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_000D8660);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_001057D8);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_000D874C);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_001058AC);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_001058C8);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_001058E4);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_00105900);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_0010591C);

INCLUDE_RODATA("nonmatchings/pafmini_0005C8E8x", D_000D87F4);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_0005C92C);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_0005CBB4);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", _ZN14Class_000D8898D2Ev);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", _ZN14Class_000D8898D1Ev);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", _ZN14Class_000D8898D0Ev);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_0005D2AC);

s32 func_0005D398(Class_000D8898 *arg0, struct Unk_func_0005D398_1 *arg1) {
    if (((u32) (arg1->unk8 - 1) >= 2U) || (arg0->unk331 != 0)) {
        ((paf::PhWidget *) ((Unk_func_0005D398_0*) arg0))->paf::PhWidget::HandleFocusSwitchEvent((paf::PhEvent*) (arg1));
    }
    arg0->unk331 = 0U;
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00077374);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_000774F4);

extern "C" void func_0005D560(char *t, s32 ***c) {
    s32 ty = _ZN3paf8PhScroll10WidgetTypeEv();
    if (((s32 (*)(void *, s32))(**c))(c, ty)) {
        *(s32 *)(t + 0x6B4) = 0;
    }
    ((paf::PhWidget *)t)->RemoveChild((paf::PhWidget *)c);
}

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_000776C8);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_0005D81C);

extern "C" s32 func_00077930(void *arg0, s32 id, s32 v);

extern "C" s32 func_00077930(void *arg0, s32 id, s32 v) {
    paf::PhWidget *self = (paf::PhWidget *) arg0;
    if (id != 0xE)
        return self->SetStyle(id, v);
    *(s32 *)((char *)self + 0x360) = v;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 3, 0xE, (v & ~0xF0) | 0x30);
    func_00060BA0(self);
    func_00060D24(self);
    return 0;
}

s32 func_0005D980(void *arg0, s32 id, float v) {
    paf::PhWidget *self = (paf::PhWidget *) arg0;
    if (id != 0x30)
        return self->SetStyle(id, v);
    s32 r = 0;
    if (v > 0.0f) {
        *(float *)((char *)self + 0x334) = v;
        func_00060BA0(self);
        func_00060D24(self);
    }
    return r;
}

s32 func_00077A00(void *arg0, s32 arg1, s32 *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0xE) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(int *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, s32 *, 0x360);
    }
    return var_a5;
}

s32 func_0005DA30(void *arg0, s32 arg1, float *arg2) {
    s32 var_a5;

    var_a5 = 0;
    if (arg1 != 0x30) {
        var_a5 = ((M2C_UNK) ((paf::PhWidget *) (arg0))->paf::PhWidget::GetStyle((int) (arg1), *(float *) (arg2)));
    } else {
        *arg2 = M2C_FIELD(arg0, float *, 0x334);
    }
    return var_a5;
}

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00077A78);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00077D2C);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00077FE0);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00078290);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00078544);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00078838_v100);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", _ZN3paf6PhList12SetShowStateEii);

int paf::PhList::GetShowState(int v) {
    int idx = v & 0xFFFF;
    int grp = ((u32) v >> 16) % (u32) (*(s32 *) ((u8 *) this + 0x33C) + 1);

    if (idx >= 200 && grp < *(s32 *) ((u8 *) this + 0x6BC)) {
        PhListGroup &g = (*(PafArray<PhListGroup> *) ((u8 *) this + 0x6B8))[grp];
        idx -= 200;
        if (idx < g.items.count) {
            return *(s32 *) (g.items[idx] + 0x1EC);
        }
    }
    return *(s32 *) ((u8 *) this + 0x1EC);
}

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00078D54);

extern "C" s32 func_0005F498(char *self, s32 idx) {
    if (*(u8 *) (self + 0x330) == 0) return -1;
    if (idx < 0) return -1;
    if (idx >= *(s32 *) (self + 0x338)) return -1;
    if (idx >= *(s32 *) (self + 0x344) && *(s32 *) (self + 0x348) >= idx) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = idx;
        ((paf::PhHandler *) self)->DoCallBack(0x80001, &ev);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", _ZN3paf6PhList12PushBackItemEi);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", _ZN3paf6PhList10SetItemNumEi);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_000794FC);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_000600A4);

void paf::PhList::Redraw() {
    struct Unk_scePaf_44EB8C62_0 *arg0 = (struct Unk_scePaf_44EB8C62_0 *) this;
    s32 temp_a1;
    s32 var_s0;

    var_s0 = M2C_FIELD(arg0, s32 *, 0x344);
    if (arg0->unk348 < var_s0) {

    } else {
        do {
            temp_a1 = var_s0;
            var_s0 += 1;
            M2C_FIELD(arg0->unk0, M2C_UNK (**)(struct Unk_scePaf_44EB8C62_0 *, s32), 0xCC)(arg0, temp_a1);
        } while (arg0->unk348 >= var_s0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_000796DC);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_000798A0);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_000607D4);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00060BA0);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00060D24);

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00079EC8);

extern const float D_000D8884;

extern "C" void func_000610A4(char *self, float *p) {
    float t = p[4];
    float v;
    if (t < D_000D8884) {
        float a = *(float *)(self + 0x358);
        v = (*(float *)(self + 0x35C) - a) * t + a;
    } else {
        v = *(float *)(self + 0x35C);
    }
    *(float *)(self + 0x354) = v;
    func_00060BA0(self);
}

INCLUDE_ASM("nonmatchings/pafmini_0005C8E8x", func_00079FE0);

void free2_1(void *) __asm__("sce_paf_private_free2");

extern "C" void func_0006129C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        free2_1(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#endif
