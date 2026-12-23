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

struct PhListStyle_100 {
    u8 raw[0x33C];
    s32 numVis33C;
    u8 pad340[0x70];
    u8 prim0[0xC0];
    u8 prim1[0xC0];
    u8 prim2[0xC0];
    u8 prim3[0xC0];
    u8 pad6B0[8];
    PafArray<PhListGroup> groups;
    s32 SetStyleBool(s32 id, s32 a, bool b);
    s32 SetStyleInt(s32 id, s32 a, s32 b);
    s32 SetStyleFloat(s32 id, s32 a, float b);
    s32 SetStyleVec4(s32 id, s32 a, const vec4 &b);
    s32 SetTexture(paf::SurfaceRCPtr<paf::Surface> &tex, s32 id);
};

#define PHL_GR (this->groups)
#define PHL_GW (*(PhListGrpWrap *) (&this->groups))

s32 PhListStyle_100::SetStyleBool(s32 id, s32 a, bool b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis33C + 1);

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
        ret = func_000551B8((s32) this->prim0, a, b);
        return ret | func_000551B8((s32) this->prim2, a, b);
    case 5:
        ret = func_000551B8((s32) this->prim1, a, b);
        return ret | func_000551B8((s32) this->prim3, a, b);
    case 6: return func_000551B8((s32) this->prim0, a, b);
    case 7: return func_000551B8((s32) this->prim1, a, b);
    case 8: return func_000551B8((s32) this->prim2, a, b);
    case 9: return func_000551B8((s32) this->prim3, a, b);
    default: return ((paf::PhWidget *) this)->paf::PhWidget::SetStyle(id, a, b);
    }
}

s32 PhListStyle_100::SetStyleInt(s32 id, s32 a, s32 b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis33C + 1);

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
        ret = ((s32 (*)(u8 *, s32, s32)) func_000550F4)(this->prim0, a, b);
        return ret | ((s32 (*)(u8 *, s32, s32)) func_000550F4)(this->prim2, a, b);
    case 5:
        ret = ((s32 (*)(u8 *, s32, s32)) func_000550F4)(this->prim1, a, b);
        return ret | ((s32 (*)(u8 *, s32, s32)) func_000550F4)(this->prim3, a, b);
    case 6: return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(this->prim0, a, b);
    case 7: return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(this->prim1, a, b);
    case 8: return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(this->prim2, a, b);
    case 9: return ((s32 (*)(u8 *, s32, s32)) func_000550F4)(this->prim3, a, b);
    default: return ((paf::PhWidget *) this)->paf::PhWidget::SetStyle(id, a, b);
    }
}

s32 PhListStyle_100::SetStyleFloat(s32 id, s32 a, float b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis33C + 1);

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
        ret = ((s32 (*)(u8 *, s32, float)) func_00055204)(this->prim0, a, b);
        return ret | ((s32 (*)(u8 *, s32, float)) func_00055204)(this->prim2, a, b);
    case 5:
        ret = ((s32 (*)(u8 *, s32, float)) func_00055204)(this->prim1, a, b);
        return ret | ((s32 (*)(u8 *, s32, float)) func_00055204)(this->prim3, a, b);
    case 6: return ((s32 (*)(u8 *, s32, float)) func_00055204)(this->prim0, a, b);
    case 7: return ((s32 (*)(u8 *, s32, float)) func_00055204)(this->prim1, a, b);
    case 8: return ((s32 (*)(u8 *, s32, float)) func_00055204)(this->prim2, a, b);
    case 9: return ((s32 (*)(u8 *, s32, float)) func_00055204)(this->prim3, a, b);
    default: return ((paf::PhWidget *) this)->paf::PhWidget::SetStyle(id, a, b);
    }
}

s32 PhListStyle_100::SetStyleVec4(s32 id, s32 a, const vec4 &b) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis33C + 1);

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
        ret = ((paf::PhSPrim *) this->prim0)->SetStyle(a, b);
        return ret | ((paf::PhSPrim *) this->prim2)->SetStyle(a, b);
    case 5:
        ret = ((paf::PhSPrim *) this->prim1)->SetStyle(a, b);
        return ret | ((paf::PhSPrim *) this->prim3)->SetStyle(a, b);
    case 6: return ((paf::PhSPrim *) this->prim0)->SetStyle(a, b);
    case 7: return ((paf::PhSPrim *) this->prim1)->SetStyle(a, b);
    case 8: return ((paf::PhSPrim *) this->prim2)->SetStyle(a, b);
    case 9: return ((paf::PhSPrim *) this->prim3)->SetStyle(a, b);
    default: return ((paf::PhWidget *) this)->paf::PhWidget::SetStyle(id, a, b);
    }
}

s32 PhListStyle_100::SetTexture(paf::SurfaceRCPtr<paf::Surface> &tex, s32 id) {
    int ret = 0;
    int idx = id & 0xFFFF;
    u32 grp = ((u32) id >> 16) % (u32) (this->numVis33C + 1);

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
        setPrimTex_78544((char *) this->prim0, (void **) &tex);
        setPrimTex_78544((char *) this->prim2, (void **) &tex);
        return 0;
    case 5:
        setPrimTex_78544((char *) this->prim1, (void **) &tex);
        setPrimTex_78544((char *) this->prim3, (void **) &tex);
        return 0;
    case 6: setPrimTex_78544((char *) this->prim0, (void **) &tex); return 0;
    case 7: setPrimTex_78544((char *) this->prim1, (void **) &tex); return 0;
    case 8: setPrimTex_78544((char *) this->prim2, (void **) &tex); return 0;
    case 9: setPrimTex_78544((char *) this->prim3, (void **) &tex); return 0;
    default: return ((paf::PhWidget *) this)->paf::PhWidget::SetTexture(tex, id);
    }
}

#undef PHL_GR
#undef PHL_GW
#endif
