/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct PhListGrpWrap_8C8F4 {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

#define PHL_GR (*(PafArray<PhListGroup> *) (self + 0x6B8))
#define PHL_GW (*(PhListGrpWrap_8C8F4 *) (self + 0x6B8))

extern "C" s32 func_0008C8F4(char *self, s32 arg1, s32 id) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (*(s32 *) (self + 0x33C) + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
            }
            return ret;
        }
    }
    if (idx == 3) {
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x2C](w, arg1, 0);
            }
        }
        return ret;
    }
    return ((s32 (*)(void *, s32, s32)) scePaf_DB230BE1)(self, arg1, id);
}

#undef PHL_GR
#undef PHL_GW

INCLUDE_ASM("nonmatchings/paf_08C8F4", _ZN3paf6PhList12SetShowStateEii);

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

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008CE10);

extern "C" s32 func_000E700C(char *self, s32 idx) {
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

INCLUDE_ASM("nonmatchings/paf_08C8F4", _ZN3paf6PhList12PushBackItemEi);

INCLUDE_ASM("nonmatchings/paf_08C8F4", _ZN3paf6PhList10SetItemNumEi);

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008D5B8);

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_000E7C18);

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

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008D798);

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008D95C);

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_000E8348);

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_000E8714);

extern "C" void func_000E8714(paf::PhWidget *);

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_000E8898);

INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008DF84);

extern "C" const float D_0019A6AC;

extern "C" void func_000E8C18(char *self, float *p) {
    float t = p[4];
    float v;
    if (t < D_0019A6AC) {
        float a = *(float *)(self + 0x358);
        v = (*(float *)(self + 0x35C) - a) * t + a;
    } else {
        v = *(float *)(self + 0x35C);
    }
    *(float *)(self + 0x354) = v;
    func_000E8714((paf::PhWidget *) self);
}

#if FW_VERSION == 100
extern "C" void func_000E17F0(void *, const void *);

struct Elem_8E09C {
    s32 f[4];
    Elem_8E09C() {
        s32 tmp[4];
        ((void (*)(void *, void *)) func_0008A1C8)(this, tmp);
    }
    Elem_8E09C(const Elem_8E09C &o) {
        ((void (*)(void *, const void *)) func_000E17F0)(this, &o);
    }
    ~Elem_8E09C() {
        func_000E1730((PafPtrArray *) this);
    }
};

struct Vec_8E09C {
    Elem_8E09C *data;
    s32 size;
    s32 cap;
};

extern "C" void func_0008E09C(Vec_8E09C *self, s32 new_size) {
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->data[self->size - 1].~Elem_8E09C();
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_000E1A18(self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_000E1A18(self, cap);
        }
        Elem_8E09C val;
        for (s32 i = self->size; i < new_size; i++) {
            Elem_8E09C *p = &self->data[i];
            if (p != 0) new (p) Elem_8E09C(val);
        }
        self->size = new_size;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_08C8F4", func_0008E09C);
#endif

extern "C" void func_000E8E10(s32 *arg0) {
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
