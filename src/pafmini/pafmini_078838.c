/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_078838", func_00078838_v100);

INCLUDE_ASM("nonmatchings/pafmini_078838", _ZN3paf6PhList12SetShowStateEii);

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

INCLUDE_ASM("nonmatchings/pafmini_078838", func_00078D54);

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

INCLUDE_ASM("nonmatchings/pafmini_078838", _ZN3paf6PhList12PushBackItemEi);

INCLUDE_ASM("nonmatchings/pafmini_078838", _ZN3paf6PhList10SetItemNumEi);

INCLUDE_ASM("nonmatchings/pafmini_078838", func_000794FC);

INCLUDE_ASM("nonmatchings/pafmini_078838", func_000600A4);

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

INCLUDE_ASM("nonmatchings/pafmini_078838", func_000796DC);

INCLUDE_ASM("nonmatchings/pafmini_078838", func_000798A0);

INCLUDE_ASM("nonmatchings/pafmini_078838", func_000607D4);

INCLUDE_ASM("nonmatchings/pafmini_078838", func_00060BA0);

INCLUDE_ASM("nonmatchings/pafmini_078838", func_00060D24);

INCLUDE_ASM("nonmatchings/pafmini_078838", func_00079EC8);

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

INCLUDE_ASM("nonmatchings/pafmini_078838", func_00079FE0);

extern "C" void func_0006129C(s32 *arg0) {
    s32 *p = (s32 *)arg0[0];
    if (p != NULL) {
        s32 i = arg0[1];
        if (i > 0) {
            do {
            } while (--i != 0);
        }
        sce_paf_private_free2(p);
        arg0[0] = 0;
        arg0[1] = 0;
        arg0[2] = 0;
    }
}
#endif
