/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270
Class_0019A3B8::~Class_0019A3B8() {
    func_000E1730((PafPtrArray *) ((u8 *) this + 0x678));
}
#endif

#if FW_VERSION == 100
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION >= 270
Class_0019A3B8_2::~Class_0019A3B8_2() {
}
#endif

#if FW_VERSION == 150
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 151
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 152
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 201
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 250
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 260
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 270
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 271
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 280
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 282
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

INCLUDE_RODATA("nonmatchings/paf_0E3294", D_0019A2A0);

INCLUDE_RODATA("nonmatchings/paf_0E3294", D_0019A2B0);

INCLUDE_RODATA("nonmatchings/paf_0E3294", D_0019A380);

#if FW_VERSION == 100
extern "C" {
void func_000F0C3C(void *);
void func_00118BEC(vec4 *, const vec4 *);
}

static inline vec4 mkv_e32cc(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

struct Item_E32CC {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void SetColor_ontimer(const vec4 &);
    virtual void v54();
    virtual void SetSize_ontimer(const vec4 &);
    virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90();
    virtual void GetStyle(s32, vec4 *);
    virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
    virtual void vC0();
    virtual s32 SetAnim(s32, float, float, s32, const vec4 &);
    u8 pad04[0x0C];
    u32 flags10;
    inline void SetPos(const vec4 &v) {
        ((paf::PhWidget *)this)->SetPos_ontimer(v, 0);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000001);
    }
    inline void SetPos(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000001, dur, delay, mode, v);
    }
    inline void SetColor(const vec4 &v) {
        SetColor_ontimer(v);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000002);
    }
    inline void SetColor(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000002, dur, delay, mode, v);
    }
    inline void SetSize(const vec4 &v) {
        SetSize_ontimer(v);
        ((paf::PhHandler *)this)->KillTimerCB(0x1000004);
    }
    inline void SetSize(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000004, dur, delay, mode, v);
    }
};

struct Spin_E32CC {
    u8 pad0[0x320];
    float f320;
    u8 pad324[0x0F];
    u8 f333;
    u8 pad334[0x04];
    s32 f338;
    u8 pad33C[0x08];
    s32 f344;
    s32 f348;
    s8 f34C;
    u8 pad34D[0x0B];
    float f358;
    u8 pad35C[0x314];
    Item_E32CC *f670;
    u8 f674;
    u8 pad675[3];
    struct { Item_E32CC **p; inline Item_E32CC *&operator[](s32 i) { return *(p + i); } } items678;
};

extern "C" void func_000E32CC(Spin_E32CC *self) {
    if (self->f348 != self->f344) {
        s32 prev = (self->f348 == -1) ? self->f338 : self->f348;
        s32 cur = self->f344;
        if (self->f333 != 0) {
            self->items678[prev]->SetPos(mkv_e32cc(0.0f, 0.0f, 0.0f, 1.0f));
            self->items678[prev]->SetPos(mkv_e32cc(0.0f, (float)self->f34C * 10.0f, 0.0f, 1.0f), self->f358);
            self->items678[cur]->SetPos(mkv_e32cc(0.0f, (float)self->f34C * -10.0f, 0.0f, 1.0f));
            self->items678[cur]->SetPos(mkv_e32cc(0.0f, 0.0f, 0.0f, 1.0f), self->f358);
            self->items678[prev]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 0.0f), self->f358);
            self->items678[cur]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 0.0f));
            self->items678[cur]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 1.0f), self->f358);
        } else {
            self->items678[cur]->SetPos(mkv_e32cc(0.0f, 0.0f, 0.0f, 1.0f));
            self->items678[prev]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 0.0f));
            self->items678[cur]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 1.0f));
        }
        self->f674 = 1;
    }
    func_000F0C3C(self);
    if (self->f320 == 0.0f && self->f674 != 0) {
        Item_E32CC *w = self->items678[self->f344];
        if (((w->flags10 >> 12) & 1) == 0) {
            vec4 sz;
            w->GetStyle(0x12, &sz);
            if (sz.x != 0.0f || sz.y != 0.0f) {
                vec4 pad = mkv_e32cc(34.0f, 0.0f, 0.0f, 1.0f);
                func_00118BEC(&sz, &pad);
            }
            if (self->f333 != 0) {
                self->f670->SetSize(sz, self->f358);
            } else {
                self->f670->SetSize(sz);
            }
            self->f674 = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E32CC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000E3704(void **arg0, s32 arg1, s32 arg2);
extern "C" s32 func_000E3704(void **arg0, s32 arg1, s32 arg2) {
    register s32 m __asm__("$3"); /* stand-in */
    s32 temp_s0;
    func_000F0E94();
    m = ~0xF0;
    temp_s0 = arg2 & m;
    if (arg1 == 0xE) {
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 8, 0xE, temp_s0);
        M2C_FIELD(*arg0, M2C_UNK (**)(void **, M2C_UNK, M2C_UNK, s32), 0x7C)(arg0, 0xA, 0xE, temp_s0 | 0x30);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E3704);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct Vec_89834 {
    void **data;
    u32 count;
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_89834 {
    u8 pad[0x678];
    Vec_89834 vec;
};
extern "C" s32 func_000F0F6C(void *, u32, s32, bool);
extern "C" s32 func_000F1080(void *, u32, s32, s32);
extern "C" s32 func_000F1194(void *, u32, s32, float);
extern "C" s32 func_000F129C(void *, u32, s32, const vec4 &);
extern "C" s32 func_000F13B0(void *, void *, u32, s32);
extern "C" s32 func_000F14FC(void *, void *, u32, s32);

extern "C" s32 func_00089834(Obj_89834 *self, u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_000F0F6C(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, bool))(*(void ***)self->vec[idx])[0x68 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, bool))(*(void ***)self->vec[i])[0x68 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_000F0F6C(self, key, prop, val);
}

extern "C" s32 func_0008993C(Obj_89834 *self, u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_000F1080(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[idx])[0x6C / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_000F1080(self, key, prop, val);
}

extern "C" s32 func_00089A44(Obj_89834 *self, u32 key, s32 prop, float val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_000F1194(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, float))(*(void ***)self->vec[idx])[0x70 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, float))(*(void ***)self->vec[i])[0x70 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_000F1194(self, key, prop, val);
}

extern "C" s32 func_00089B48(Obj_89834 *self, u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_000F129C(self, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[idx])[0x74 / 4])(self->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < self->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], prop, val);
            return r;
    }
    return func_000F129C(self, key, prop, val);
}

extern "C" s32 func_00089C50(Obj_89834 *self, paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_000F13B0(self, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[idx])[0xA8 / 4])(self->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < self->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[i])[0xA8 / 4])(self->vec[i], tex, 0);
        return r;
    }
    return func_000F13B0(self, &tex, key, a3);
}

extern "C" s32 func_00089D48(Obj_89834 *self, paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)self->vec.size()) return func_000F14FC(self, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[idx])[0xB0 / 4])(self->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < self->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)self->vec[i])[0xB0 / 4])(self->vec[i], tex, 0);
        return r;
    }
    return func_000F14FC(self, &tex, key, a3);
}
#else
INCLUDE_ASM("nonmatchings/paf_0E3294", func_00089834);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_0008993C);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_00089A44);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_00089B48);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_00089C50);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_00089D48);
#endif
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E3408);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
struct Vec_89E40 {
    void **data;
    u32 count;
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_89E40 {
    u8 pad00[0x210];
    vec4 v210;
    u8 pad220[0x112];
    u8 b332;
    u8 pad333[0x345];
    Vec_89E40 vec;
};
vec4 clamp4(const vec4 &, float, float);
extern "C" void func_00089E40(Obj_89E40 *self, const vec4 &v) {
    self->v210 = clamp4(v, 0.0f, 1.0f);
    if (self->b332 != 0) {
        for (u32 i = 0; i < self->vec.size(); i++) {
            ((s32 (*)(void *, s32, const vec4 *))func_0008A8A8)(self->vec[i], 0, &v);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0E3294", func_00089E40);
#endif
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
struct Vec_89F00 {
    void **data;
    u32 count;
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_89F00 {
    u8 pad00[0x208];
    float f208;
    u8 pad20C[4];
    vec4 v210;
    u8 pad220[0x130];
    u32 f350;
    u8 pad354[0x324];
    Vec_89F00 vec;
};
extern "C" s32 func_000F1840(void *, s32, s32, bool);
struct Vec_8A1D8;
extern "C" void func_0008A1D8(Vec_8A1D8 *, s32);
extern "C" void func_000F18E8(void *);
extern "C" void _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, void *, void *);
struct Lbl_89F00 {
    u8 raw[0x330];
    Lbl_89F00(void *p, void *a) { _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE(this, p, a); }
};
extern "C" s32 func_00089F00(Obj_89F00 *self, s32 count, bool flag) {
    s32 ret = func_000F1840(self, 0, count - 1, flag);
    if (ret != 0) return ret;
    func_0008A1D8((Vec_8A1D8 *)&self->vec, count);
    for (s32 i = 0; i < count; i++) {
        self->vec[i] = new Lbl_89F00(self, 0);
        ((s32 (*)(void *, s32, u32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], 0xE, (self->f350 & ~0xF0) | 0x30);
        ((s32 (*)(void *, s32, s32))(*(void ***)self->vec[i])[0x6C / 4])(self->vec[i], 0xF, 0x70);
        ((s32 (*)(void *, s32, float))(*(void ***)self->vec[i])[0x70 / 4])(self->vec[i], 0x1B, 7.605f);
        {
            vec4 one;
            one.x = 1.0f; one.y = 1.0f; one.z = 1.0f; one.w = 1.0f;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], 0x25, one);
        }
        {
            vec4 one;
            one.x = 1.0f; one.y = 1.0f; one.z = 1.0f; one.w = 1.0f;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)self->vec[i])[0x74 / 4])(self->vec[i], 0x26, one);
        }
        ((s32 (*)(void *, s32, const vec4 *))func_0008A8A8)(self->vec[i], 0, &self->v210);
        {
            void *p = self->vec[i];
            vec4 sc;
            sc.x = 1.0f; sc.y = 1.0f; sc.z = 1.0f; sc.w = 0.0f;
            ((s32 (*)(void *, const vec4 &))(*(void ***)p)[0x50 / 4])(p, sc);
            ((paf::PhWidget *)p)->KillTimerCB(0x1000002);
        }
        {
            paf::PhWidget *p = (paf::PhWidget *)self->vec[i];
            float f = self->f208;
            ((void (*)(void *, s32, float))(*(void ***)p)[0x54 / 4])(p, 1, f);
            p->KillTimerCB(0x1000003);
        }
    }
    func_000F18E8(self);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E3294", func_00089F00);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E3294", func_000DD8A8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E3794);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E38BC);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E39E8);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E3B0C);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E3C38);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E3D4C);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E3E90);

INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E4064);
#endif

#if FW_VERSION == 100
struct Vtbl_E40D0 {
    void *pad[0x74 / 4];
    void (*v74)(void *, int, const vec4 *);
};

struct Sub_E40D0 {
    Vtbl_E40D0 *vptr;
};

struct Host_E40D0 {
    u8 pad0[0x350];
    u32 flags;
    u8 pad354[0x670 - 0x354];
    Sub_E40D0 *sub;
};

extern "C" void func_000E40D0(Host_E40D0 *self) {
    float x = 0.0f;
    u32 f = self->flags;
    if (f & 1) {
        x = -17.0f;
    } else if (f & 2) {
        x = 17.0f;
    }
    vec4 v;
    v.x = x;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 1.0f;
    Sub_E40D0 *s = self->sub;
    s->vptr->v74(s, 0x10, &v);
}
extern const u32 D_0012E8C4_pad[3] = {0, 0, 0};
#else
INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E40D0);
#endif

#if FW_VERSION < 270
void func_0008A1C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0E3294", func_0008A730);
#endif

#if FW_VERSION == 100
struct Vec_8A1D8 {
    void **data;
    s32 size;
    s32 cap;
};

extern "C" void func_0008A1D8(Vec_8A1D8 *self, s32 new_size) {
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_0008A2D0((s32) self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_0008A2D0((s32) self, cap);
        }
        void *val;
        for (s32 i = self->size; i < new_size; i++) {
            void **p = &self->data[i];
            if (p != 0) *p = val;
        }
        self->size = new_size;
    }
}
#elif FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_0E3294", func_0008A1D8);
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
struct V_0008A2D0 { void **d; int n; int cap; };
extern "C" void gr_0008A2D0(V_0008A2D0 *, int) __asm__("func_0008A2D0");
extern "C" void gr_0008A2D0(V_0008A2D0 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E3294", func_0008A2D0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0E3294", func_000F0E3C);
#endif

#if FW_VERSION == 282
void func_000E414C(s32 arg0, s32 arg1, s32 arg2) {
    func_000F0E3C(arg0, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
s32 func_000E4168(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A47CC != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000E4194(void) {
    return D_001A47CC;
}

s32 func_000E41A0(void) {
    return D_001A47CC;
}

#if FW_VERSION == 100
extern "C" {
extern M2C_UNK D_0016EE58;
extern char D_001300B0[];
extern char D_0019A4A0[];
void _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(void *, void *);
}
struct SRender_E41AC {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    inline SRender_E41AC() {
        vt = &D_0016EE58;
        f4 = 1;
        f8 = 1;
        fC = 0x01110140;
        f10 = 0;
    }
};
struct App_E41AC {
    void *vt;
    void *owner;
    SRender_E41AC sr;
    u8 sprim[0xC0];
    inline App_E41AC(void *w) : owner(w) {
        vt = D_001300B0;
        _ZN3paf7PhSPrimC1ERNS_9PhSRenderE(sprim, &sr);
    }
};
struct W_E41AC {
    void *vt;
    u8 pad[0x10];
    u32 f14;
};
extern "C" void func_000E41AC(W_E41AC *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_E41AC(self));
    self->vt = D_0019A4A0;
    self->f14 |= 0x100;
}

extern "C" void func_0008A498(W_E41AC *self, paf::PhWidget *parent, paf::PhAppear *appear) {
    ((void (*)(void *, paf::PhWidget *, paf::PhAppear *)) _ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE)(self, parent, appear ? appear : (paf::PhAppear *) new App_E41AC(self));
    self->vt = D_0019A4A0;
    self->f14 |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/paf_0E3294", func_000E41AC);
#endif
#endif

#if FW_VERSION > 100 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0E3294", func_0008A498);
#endif

#if FW_VERSION == 100
extern "C" void hWD2(char *) __asm__("_ZN3paf8PhWidgetD2Ev");
extern "C" void func_0008A55C(char *p);
void func_0008A55C(char *p) {
    *(void **)p = D_0019A4A0;
    hWD2(p);
}
#elif FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0E3294", func_0008A55C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0E3294", _ZN3paf11PhLabelTextC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif
