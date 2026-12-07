/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION == 100
#define PAF_PHEVENT_INLINE_DTOR 1
#endif

#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct PhListGrpWrap {
    PhListGroup *data;
    s32 count;
    s32 cap;
    s32 unkC;
    inline u32 size() const { return (u32) count; }
};

static inline void setPrimTex_78544(char *prim, void **tex) {
    *(u32 *) (prim + 4) |= 0x8000;
    ((void (*)(void *, void *)) func_0000AC60)(prim + 0x64, *tex);
}

#define PHL_GR (*(PafArray<PhListGroup> *) (self + 0x6B8))
#define PHL_GW (*(PhListGrpWrap *) (self + 0x6B8))

extern "C" s32 func_00077A78(s32 self_, s32 id, s32 a, bool b) {
    char *self = (char *) self_;
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (*(s32 *) (self + 0x33C) + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, a, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, a, b);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1A](w, a, b);
            }
        }
        return ret;
    case 4:
        ret = func_000551B8((s32) (self + 0x3B0), a, b);
        return ret | func_000551B8((s32) (self + 0x530), a, b);
    case 5:
        ret = func_000551B8((s32) (self + 0x470), a, b);
        return ret | func_000551B8((s32) (self + 0x5F0), a, b);
    case 6: return func_000551B8((s32) (self + 0x3B0), a, b);
    case 7: return func_000551B8((s32) (self + 0x470), a, b);
    case 8: return func_000551B8((s32) (self + 0x530), a, b);
    case 9: return func_000551B8((s32) (self + 0x5F0), a, b);
    default: return ((paf::PhWidget *) self)->paf::PhWidget::SetStyle(id, a, b);
    }
}

extern "C" s32 func_00077D2C(s32 self_, s32 id, s32 a, s32 b) {
    char *self = (char *) self_;
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (*(s32 *) (self + 0x33C) + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, a, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, a, b);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, s32)) w)[0x1B](w, a, b);
            }
        }
        return ret;
    case 4:
        ret = ((s32 (*)(char *, s32, s32)) func_000550F4)(self + 0x3B0, a, b);
        return ret | ((s32 (*)(char *, s32, s32)) func_000550F4)(self + 0x530, a, b);
    case 5:
        ret = ((s32 (*)(char *, s32, s32)) func_000550F4)(self + 0x470, a, b);
        return ret | ((s32 (*)(char *, s32, s32)) func_000550F4)(self + 0x5F0, a, b);
    case 6: return ((s32 (*)(char *, s32, s32)) func_000550F4)(self + 0x3B0, a, b);
    case 7: return ((s32 (*)(char *, s32, s32)) func_000550F4)(self + 0x470, a, b);
    case 8: return ((s32 (*)(char *, s32, s32)) func_000550F4)(self + 0x530, a, b);
    case 9: return ((s32 (*)(char *, s32, s32)) func_000550F4)(self + 0x5F0, a, b);
    default: return ((paf::PhWidget *) self)->paf::PhWidget::SetStyle(id, a, b);
    }
}

extern "C" s32 func_00077FE0(s32 self_, s32 id, s32 a, float b) {
    char *self = (char *) self_;
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (*(s32 *) (self + 0x33C) + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, float)) w)[0x1C](w, a, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, a, b);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, float)) w)[0x1C](w, a, b);
            }
        }
        return ret;
    case 4:
        ret = ((s32 (*)(char *, s32, float)) func_00055204)(self + 0x3B0, a, b);
        return ret | ((s32 (*)(char *, s32, float)) func_00055204)(self + 0x530, a, b);
    case 5:
        ret = ((s32 (*)(char *, s32, float)) func_00055204)(self + 0x470, a, b);
        return ret | ((s32 (*)(char *, s32, float)) func_00055204)(self + 0x5F0, a, b);
    case 6: return ((s32 (*)(char *, s32, float)) func_00055204)(self + 0x3B0, a, b);
    case 7: return ((s32 (*)(char *, s32, float)) func_00055204)(self + 0x470, a, b);
    case 8: return ((s32 (*)(char *, s32, float)) func_00055204)(self + 0x530, a, b);
    case 9: return ((s32 (*)(char *, s32, float)) func_00055204)(self + 0x5F0, a, b);
    default: return ((paf::PhWidget *) self)->paf::PhWidget::SetStyle(id, a, b);
    }
}

extern "C" s32 func_00078290(s32 self_, s32 id, s32 a, s32 b_) {
    char *self = (char *) self_;
    const vec4 &b = *(const vec4 *) b_;
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (*(s32 *) (self + 0x33C) + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, s32, const vec4 &)) w)[0x1D](w, a, b);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, s32, const vec4 &)) w)[0x1D](w, a, b);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, s32, const vec4 &)) w)[0x1D](w, a, b);
            }
        }
        return ret;
    case 4:
        ret = ((paf::PhSPrim *) (self + 0x3B0))->SetStyle(a, b);
        return ret | ((paf::PhSPrim *) (self + 0x530))->SetStyle(a, b);
    case 5:
        ret = ((paf::PhSPrim *) (self + 0x470))->SetStyle(a, b);
        return ret | ((paf::PhSPrim *) (self + 0x5F0))->SetStyle(a, b);
    case 6: return ((paf::PhSPrim *) (self + 0x3B0))->SetStyle(a, b);
    case 7: return ((paf::PhSPrim *) (self + 0x470))->SetStyle(a, b);
    case 8: return ((paf::PhSPrim *) (self + 0x530))->SetStyle(a, b);
    case 9: return ((paf::PhSPrim *) (self + 0x5F0))->SetStyle(a, b);
    default: return ((paf::PhWidget *) self)->paf::PhWidget::SetStyle(id, a, b);
    }
}

extern "C" s32 func_00078544(s32 self_, s32 tex_, s32 id) {
    char *self = (char *) self_;
    paf::SurfaceRCPtr<paf::Surface> &tex = *(paf::SurfaceRCPtr<paf::Surface> *) tex_;
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (*(s32 *) (self + 0x33C) + 1);

    if (idx >= 200) {
        int k = idx - 200;
        if ((s32) grp < PHL_GR.count && k < PHL_GR[grp].items.count) {
            u8 *w = PHL_GR[grp].items[k];
            return (*(s32 (***)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32)) w)[0x2A](w, tex, 0);
        }
    } else if (idx >= 100) {
        PafArray<PhListGroup> *gp = &PHL_GR;
        int k = idx - 100;
        if ((s32) grp < gp->count && k < PHL_GR[grp].items.count) {
            for (u32 i = 0; i < (u32) gp->count; i++) {
                u8 *w = PHL_GR[i].items[k];
                ret |= (*(s32 (***)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32)) w)[0x2A](w, tex, 0);
            }
            return ret;
        }
    }
    switch (idx) {
    case 3:
        for (u32 i = 0; i < PHL_GW.size(); i++) {
            for (u32 j = 0; j < (u32) PHL_GR[i].items.count; j++) {
                u8 *w = PHL_GR[i].items[j];
                ret |= (*(s32 (***)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32)) w)[0x2A](w, tex, 0);
            }
        }
        return ret;
    case 4:
        setPrimTex_78544(self + 0x3B0, (void **) &tex);
        setPrimTex_78544(self + 0x530, (void **) &tex);
        return 0;
    case 5:
        setPrimTex_78544(self + 0x470, (void **) &tex);
        setPrimTex_78544(self + 0x5F0, (void **) &tex);
        return 0;
    case 6: setPrimTex_78544(self + 0x3B0, (void **) &tex); return 0;
    case 7: setPrimTex_78544(self + 0x470, (void **) &tex); return 0;
    case 8: setPrimTex_78544(self + 0x530, (void **) &tex); return 0;
    case 9: setPrimTex_78544(self + 0x5F0, (void **) &tex); return 0;
    default: return ((paf::PhWidget *) self)->paf::PhWidget::SetTexture(tex, id);
    }
}

#undef PHL_GR
#undef PHL_GW
#endif
