/* lang: c++ */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[151]: -O2 -fno-merge-constants */
/* cflags[150]: -O2 -fno-merge-constants */
/* 1.50-1.52: twin of paf_0E3294.c */
#include "common.h"
#define PAFMINI_OWN_D_000D1930
#define PAFMINI_OWN_D_000D8678
#define PAFMINI_OWN_func_00076214
#define PAFMINI_OWN_func_000767EC
#define PAFMINI_OWN_func_00068EE0
#define PAFMINI_OWN_func_0005AB94
#define PAFMINI_OWN_func_0007838C
#define PAFMINI_OWN_sce_paf_private_free2
#include "pafmini_decls.h"

/* as in paf_decls.h */
struct PafPtrArray { void *data; int count; };
extern M2C_UNK D_000D1930;
extern char D_000D8678[];
extern "C" void func_00076214(struct V_0008A2D0 *a, int n);
extern "C" void func_000767EC(void *arg0, s32 idx, s32 a);
extern "C" void func_0005AB94(struct PafPtrArray *);
extern "C" s32 func_0007838C(char *, s32, bool);
extern "C" void sce_paf_private_free2(void *);

typedef s32 (*PhXmVf_150)(void *, s32, s32);

extern "C" void func_00067C90(void *);

extern "C" void func_00075140(char *p);

extern "C" void func_00075180(char *p);

s32 func_000750FC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_0010EF18 != arg1) {
        var_v0 = func_00067C4C(arg0, arg1);
    }
    return var_v0;
}

s32 func_00075128(void) {
    return D_0010EF18;
}

const char *paf::PhItemSpin::WidgetType() {
    return (const char *) D_0010EF18;
}

void func_00075140(char *p) {
    char buf[16];
    func_00067C90(p);
    *(void **)p = ((char*)&D_00105610);
    p[0x674] = 0;
    ((void(*)(void *,void *))func_0007610C)(p + 0x678, buf);
}

void func_00075180(char *p) {
    char buf[16];
    func_00067C90(p);
    *(void **)p = ((char*)&D_00105610);
    p[0x674] = 0;
    ((void(*)(void *,void *))func_0007610C)(p + 0x678, buf);
}

Class_00105610::~Class_00105610() {
    func_0005AB94((PafPtrArray *) ((u8 *) this + 0x678));
}

/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 150
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"
#endif

#if FW_VERSION == 151
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"
#endif

#if FW_VERSION == 152
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0771B0", D_000F2DB8);

extern "C" {
void func_00068CE0(void *);
void func_0008A568(vec4 *, const vec4 *);
}

static inline vec4 mkv_e32cc(float x, float y, float z, float w) {
    vec4 v; v.x = x; v.y = y; v.z = z; v.w = w; return v;
}

struct Item_E32CC : public paf::PhWidget {
    inline void SetPos(const vec4 &v) {
        SetPos_ontimer(v, 0);
        KillTimerCB(0x1000001);
    }
    inline void SetPos(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000001, dur, delay, mode, v);
    }
    inline void SetColor(const vec4 &v) {
        vfunc50(v);
        KillTimerCB(0x1000002);
    }
    inline void SetColor(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000002, dur, delay, mode, v);
    }
    inline void SetSize(const vec4 &v) {
        vfunc58(v);
        KillTimerCB(0x1000004);
    }
    inline void SetSize(const vec4 &v, const float &dur, s32 mode = 4, float delay = 0.0f) {
        SetAnim(0x1000004, dur, delay, mode, v);
    }
    inline void GetStyleV(s32 id, vec4 *v) {
        vfunc94(id, *(float *)v);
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
    void Update();
};

void Spin_E32CC::Update() {
    if (this->f348 != this->f344) {
        s32 prev = (this->f348 == -1) ? this->f338 : this->f348;
        s32 cur = this->f344;
        if (this->f333 != 0) {
            this->items678[prev]->SetPos(mkv_e32cc(0.0f, 0.0f, 0.0f, 1.0f));
            this->items678[prev]->SetPos(mkv_e32cc(0.0f, (float)this->f34C * 5.0f, 0.0f, 1.0f), this->f358);
            this->items678[cur]->SetPos(mkv_e32cc(0.0f, (float)this->f34C * -5.0f, 0.0f, 1.0f));
            this->items678[cur]->SetPos(mkv_e32cc(0.0f, 0.0f, 0.0f, 1.0f), this->f358);
            this->items678[prev]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 0.0f), this->f358);
            this->items678[cur]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 0.0f));
            this->items678[cur]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 1.0f), this->f358);
        } else {
            this->items678[cur]->SetPos(mkv_e32cc(0.0f, 0.0f, 0.0f, 1.0f));
            this->items678[prev]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 0.0f));
            this->items678[cur]->SetColor(mkv_e32cc(1.0f, 1.0f, 1.0f, 1.0f));
        }
        this->f674 = 1;
    }
    func_00068CE0(this);
    if (this->f320 == 0.0f && this->f674 != 0) {
        Item_E32CC *w = this->items678[this->f344];
        if (((w->unk10 >> 12) & 1) == 0) {
            vec4 sz;
            w->GetStyleV(0x12, &sz);
            if (sz.x != 0.0f || sz.y != 0.0f) {
                vec4 pad = mkv_e32cc(40.0f, 0.0f, 0.0f, 1.0f);
                func_0008A568(&sz, &pad);
            }
            if (this->f333 != 0) {
                this->f670->SetSize(sz, this->f358);
            } else {
                this->f670->SetSize(sz);
            }
            this->f674 = 0;
        }
    }
}

extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2);

extern "C" s32 func_000756E4(void **arg0, s32 arg1, s32 arg2) {
    func_00068F38((char *) arg0, arg1, arg2);
    if (arg1 == 0xE) {
        s32 style = arg2 & ~0xF0;
        ((paf::PhWidget *) arg0)->SetStyle(8, 0xE, style);
        ((paf::PhWidget *) arg0)->SetStyle(0xA, 0xE, style | 0x30);
    }
    return 0;
}

struct Vec_89834 {
    void **data;
    u32 count;
    u32 size() const { return count; }
    void *&operator[](u32 i) { return data[i]; }
};
struct Obj_89834 {
    u8 pad[0x678];
    Vec_89834 vec;
    s32 SetPropBool(u32 key, s32 prop, bool val);
    s32 SetPropInt(u32 key, s32 prop, s32 val);
    s32 SetPropFloat(u32 key, s32 prop, float val);
    s32 SetPropVec(u32 key, s32 prop, const vec4 &val);
    s32 SetTex1(paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3);
    s32 SetTex2(paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3);
};
extern "C" s32 func_00069010(void *, u32, s32, bool);
extern "C" s32 func_00069124(void *, u32, s32, s32);
extern "C" s32 func_00069238(void *, u32, s32, float);
extern "C" s32 func_00069340(void *, u32, s32, const vec4 &);
extern "C" s32 func_00069454(void *, void *, u32, s32);
extern "C" s32 func_000695A0(void *, void *, u32, s32);

s32 Obj_89834::SetPropBool(u32 key, s32 prop, bool val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069010(this, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, bool))(*(void ***)this->vec[idx])[0x68 / 4])(this->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < this->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, bool))(*(void ***)this->vec[i])[0x68 / 4])(this->vec[i], prop, val);
            return r;
    }
    return func_00069010(this, key, prop, val);
}

s32 Obj_89834::SetPropInt(u32 key, s32 prop, s32 val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069124(this, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, s32))(*(void ***)this->vec[idx])[0x6C / 4])(this->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < this->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, s32))(*(void ***)this->vec[i])[0x6C / 4])(this->vec[i], prop, val);
            return r;
    }
    return func_00069124(this, key, prop, val);
}

s32 Obj_89834::SetPropFloat(u32 key, s32 prop, float val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069238(this, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, float))(*(void ***)this->vec[idx])[0x70 / 4])(this->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < this->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, float))(*(void ***)this->vec[i])[0x70 / 4])(this->vec[i], prop, val);
            return r;
    }
    return func_00069238(this, key, prop, val);
}

s32 Obj_89834::SetPropVec(u32 key, s32 prop, const vec4 &val) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069340(this, key, prop, val);
    switch (cmd) {
        case 9: return ((s32 (*)(void *, s32, const vec4 &))(*(void ***)this->vec[idx])[0x74 / 4])(this->vec[idx], prop, val);
        case 10:
            for (u32 i = 0; i < this->vec.size(); i++)
                r |= ((s32 (*)(void *, s32, const vec4 &))(*(void ***)this->vec[i])[0x74 / 4])(this->vec[i], prop, val);
            return r;
    }
    return func_00069340(this, key, prop, val);
}

s32 Obj_89834::SetTex1(paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_00069454(this, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this->vec[idx])[0xA8 / 4])(this->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < this->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this->vec[i])[0xA8 / 4])(this->vec[i], tex, 0);
        return r;
    }
    return func_00069454(this, &tex, key, a3);
}

s32 Obj_89834::SetTex2(paf::SurfaceRCPtr<paf::Surface> &tex, u32 key, s32 a3) {
    s32 idx = (s32)(key >> 16);
    u16 cmd = (u16)(key & 0xFFFF);
    s32 r = 0;
    if (idx < 0 || idx >= (s32)this->vec.size()) return func_000695A0(this, &tex, key, a3);
    if (cmd == 9) return ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this->vec[idx])[0xB0 / 4])(this->vec[idx], tex, 0);
    if (cmd == 10) {
        for (u32 i = 0; i < this->vec.size(); i++)
            r |= ((s32 (*)(void *, paf::SurfaceRCPtr<paf::Surface> &, s32))(*(void ***)this->vec[i])[0xB0 / 4])(this->vec[i], tex, 0);
        return r;
    }
    return func_000695A0(this, &tex, key, a3);
}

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
    void SetVec(const vec4 &v);
};
vec4 clamp4(const vec4 &, float, float);

void Obj_89E40::SetVec(const vec4 &v) {
    this->v210 = clamp4(v, 0.0f, 1.0f);
    if (this->b332 != 0) {
        for (u32 i = 0; i < this->vec.size(); i++) {
            ((s32 (*)(void *, s32, const vec4 *))func_000767EC)(this->vec[i], 0, &v);
        }
    }
}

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
    s32 SetCount(s32 count, bool flag);
};
extern "C" s32 func_000698E4(void *, s32, s32, bool);
struct Vec_8A1D8;
extern "C" void func_0007611C(Vec_8A1D8 *, s32);
extern "C" void func_0006998C(void *);
struct Lbl_89F00 {
    u8 raw[0x330];
    Lbl_89F00(void *p, void *a) { new (this) paf::PhLabelText((paf::PhWidget *)p, (paf::PhAppear *)a); }
};

#if FW_VERSION >= 151
extern "C" void func_000764CC(Vec_8A1D8 *, s32);
#endif
s32 Obj_89F00::SetCount(s32 count, bool flag) {
    s32 ret = func_000698E4(this, 0, count - 1, flag);
    if (ret != 0) return ret;
#if FW_VERSION >= 151
    func_000764CC((Vec_8A1D8 *)&this->vec, count);
#else
    func_0007611C((Vec_8A1D8 *)&this->vec, count);
#endif
    for (s32 i = 0; i < count; i++) {
        this->vec[i] = new Lbl_89F00(this, 0);
        ((s32 (*)(void *, s32, u32))(*(void ***)this->vec[i])[0x6C / 4])(this->vec[i], 0xE, (this->f350 & ~0xF0) | 0x30);
        ((s32 (*)(void *, s32, s32))(*(void ***)this->vec[i])[0x6C / 4])(this->vec[i], 0xF, 0x70);
        ((s32 (*)(void *, s32, float))(*(void ***)this->vec[i])[0x70 / 4])(this->vec[i], 0x1B, 7.605f);
        {
            vec4 one;
            one.x = 1.0f; one.y = 1.0f; one.z = 1.0f; one.w = 1.0f;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)this->vec[i])[0x74 / 4])(this->vec[i], 0x25, one);
        }
        {
            vec4 one;
            one.x = 1.0f; one.y = 1.0f; one.z = 1.0f; one.w = 1.0f;
            ((s32 (*)(void *, s32, const vec4 &))(*(void ***)this->vec[i])[0x74 / 4])(this->vec[i], 0x26, one);
        }
        ((s32 (*)(void *, s32, const vec4 *))func_000767EC)(this->vec[i], 0, &this->v210);
        {
            void *p = this->vec[i];
            vec4 sc;
            sc.x = 1.0f; sc.y = 1.0f; sc.z = 1.0f; sc.w = 0.0f;
            ((s32 (*)(void *, const vec4 &))(*(void ***)p)[0x50 / 4])(p, sc);
            ((paf::PhWidget *)p)->KillTimerCB(0x1000002);
        }
        {
            paf::PhWidget *p = (paf::PhWidget *)this->vec[i];
            float f = this->f208;
            ((void (*)(void *, s32, float))(*(void ***)p)[0x54 / 4])(p, 1, f);
            p->KillTimerCB(0x1000003);
        }
    }
    func_0006998C(this);
    return 0;
}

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
    void Update();
};

void Host_E40D0::Update() {
    float x = 0.0f;
    switch (this->flags & 0xF) {
    case 1:
        x = -20.0f;
        break;
    case 2:
        x = 20.0f;
        break;
    }
    vec4 v;
    v.x = x;
    v.y = 0.0f;
    v.z = 0.0f;
    v.w = 1.0f;
    Sub_E40D0 *s = this->sub;
    s->vptr->v74(s, 0x10, &v);
}

extern const u32 k_vthdr_105610[3] = {0, 0, 0};

void func_0007610C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

struct Vec_8A1D8 {
    void **data;
    s32 size;
    s32 cap;
    void Resize(s32 new_size);
};

void Vec_8A1D8::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_00076214((s32) this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_00076214((s32) this, cap);
        }
        void *val;
        for (s32 i = this->size; i < new_size; i++) {
            void **p = &this->data[i];
            if (p != 0) *p = val;
        }
        this->size = new_size;
    }
}

struct V_0008A2D0 { void **d; int n; int cap; };

extern "C" void func_00076214(V_0008A2D0 *a, int n) {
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

extern "C" s32 func_00068EE0(char *, int, bool);
extern "C" s32 func_0007838C(char *a0, int a1, bool a2) {
    return func_00068EE0(a0, a1, a2);
}

s32 func_0005C5F4(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1234 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0005C620(void) {
    return D_000E1234;
}

s32 func_0005C62C(void) {
    return D_000E1234;
}

extern "C" {
extern M2C_UNK D_000D1930;
extern char D_00106B70[];
extern char D_000D8678[];
}
struct SRender_E41AC {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    inline SRender_E41AC() {
        vt = &D_000D1930;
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
        vt = D_00106B70;
        new ((void *)(sprim)) paf::PhSPrim(*(paf::PhSRender *)(&sr));
    }
};

Class_000D8678::Class_000D8678(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear ? appear : (paf::PhAppear *) new App_E41AC(this)) {
    this->flags |= 0x100;
}

