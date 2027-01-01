/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[151]: -O2 -fno-merge-constants */
/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[100]: -O2 -fno-merge-constants */
#include "common.h"
#define PAF_OWN_func_00069234
#define PAF_OWN_func_00069280
#define PAF_OWN_func_000C25D8
#include "paf_decls.h"

#if FW_VERSION == 282
s32 func_000BDD58(struct Unk_func_000BDD58_0 *arg0, s32 *arg1) {
    s32 temp_v1;
    u8 temp_a2;

    temp_v1 = ((u32) ((arg0->unk1F0 * arg0->unk1EC) + 7) >> 3) * 2;
    *arg1 = temp_v1;
    temp_a2 = arg0->unk1F2;
    *arg1 = ((s32) ((temp_v1 + temp_a2) - 1) / (s32) temp_a2) * temp_a2;
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BDDA8);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BDF28);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BE470);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BE9A8);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BECDC);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BEF0C);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BF170);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BF33C);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BF3F8);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BF6A4);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BF8AC);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BF9BC);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000BFE40);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0048);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0140);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C018C);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0270);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0500);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0574);

s32 func_000C07DC(void) {
    sceRegCloseRegistry();
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C07FC);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0938);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0980);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0BB4);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0C48);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0D80);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0E34);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0E70);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C0F98);

s32 func_000C0FF8(u8 *arg0) {
    s32 var_a1;

    var_a1 = -3;
    if (D_001A53C0 == 0) {
        D_001A53C4 = (s32) *arg0;
        var_a1 = 0;
        D_001A53C0 = 1;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C1028);

s32 func_000C1090(void) {
    s32 var_v1;

    var_v1 = -2;
    if (D_001A53C0 != 0) {
        D_001A53C0 = 0;
        D_001A53C4 = -1;
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C10BC);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C115C);

INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C1208);
#endif

paf::PhSRender *paf::PhAppear::ShadowRender() {
    return (paf::PhSRender *) &D_001A53C8;
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf8PhAppear18SetShadowBlendModeEi);
#endif

#if FW_VERSION == 282
s32 paf::PhAppear::SetShadowBlendMode(int cxxp1) {
    s32 arg0 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = D_001A3ED0;
    D_001A3ED0 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION < 270
int paf::PhSRender::SetStyle(int id, int v) {
    u32 *p8 = (u32 *) ((u8 *) this + 8);
    u32 *pC = (u32 *) ((u8 *) this + 0xC);

    int r = -1;

    if (id < 12) {
        switch (id) {
        case 6:
            *p8 = (*p8 & 0xFFFF0000) | v;
            break;
        case 7:
            *pC = (*pC & ~0xFF) | v;
            break;
        case 8:
            *pC = (*pC & 0xFFFF00FF) | (v << 8);
            break;
        case 9:
            *pC = (*pC & 0xFFFF) | (v << 16);
            break;
        }
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf9PhSRender8SetStyleEii);
#endif

s32 paf::PhSRender::SetStyle(int cxxp1, bool cxxp2) {
    return -1;
}

s32 paf::PhSRender::SetStyle(int cxxp1, float cxxp2) {
    return -1;
}

s32 paf::PhSRender::SetStyle(int cxxp1, vec4 const& cxxp2) {
    return -1;
}

int paf::PhSRender::GetStyle(int id, int &v) const {
    int r = -1;

    if (id < 12) {
        switch (id) {
        case 6:
            v = *(u16 *) ((u8 *) this + 8);
            break;
        case 7:
            v = *((u8 *) this + 0xC);
            break;
        case 8:
            v = *((u8 *) this + 0xD);
            break;
        case 9:
            v = *(u16 *) ((u8 *) this + 0xE);
            break;
        }
        r = 0;
    }
    return r;
}

s32 paf::PhSRender::GetStyle(int cxxp1, bool& cxxp2) const {
    return -1;
}

s32 paf::PhSRender::GetStyle(int cxxp1, float& cxxp2) const {
    return -1;
}

s32 paf::PhSRender::GetStyle(int cxxp1, vec4& cxxp2) const {
    return -1;
}

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrim8SetStyleEii);

INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrim8SetStyleEib);

INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrim8SetStyleEif);
#else
struct PhSPrimStyleFields {
    void *vt;
    u32 flags;
    paf::PhSRender *render;
    u8 pad0C[0x14];
    vec4 f20;
    vec4 f30;
    vec4 f40;
    float f50;
    float f54;
    float f58;
    float f5C;
    u32 f60;
    u8 pad64[0x4C];
    u32 fB0;
};

struct W_69170 { s32 Method(s32 style, s32 v); };

s32 W_69170::Method(s32 style, s32 v) {
    PhSPrimStyleFields *s = (PhSPrimStyleFields *)((s32)this);
    if (style < 13) {
        return s->render->SetStyle(style, v);
    }
    switch (style) {
    case 14:
        s->f60 = (s->f60 & 0xFFFF0000) | v;
        s->flags |= 0x4000;
        break;
    case 15:
        s->f60 = (s->f60 & 0xFF00FFFF) | (v << 16);
        s->flags |= 0x8000;
        break;
    case 24:
        s->fB0 = v & 3;
        s->flags |= 0xC000;
        break;
    default:
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069234(char *p, s32 id, bool v);
#endif

#if FW_VERSION < 200
s32 func_00069234(char *p, s32 id, bool v) {
    s32 r;
    if (id < 0xD) r = ((paf::PhSRender *)*(char **)(p + 8))->SetStyle(id, v);
    else { r = -1; if (id == 0xD) { p[0xC] = v; r = 0; } }
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00069280(char *p, s32 id, float v);
#endif

#if FW_VERSION < 200
s32 func_00069280(char *p, s32 id, float v) {
    s32 r;
    if (id < 0xD) {
        r = ((paf::PhSRender *)*(char **)(p + 8))->SetStyle(id, v);
    } else {
        r = -1;
        if (id == 0x14) { *(float *)(p + 0x10) = v; r = 0; }
    }
    return r;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0BDD58", D_00198C04);
#endif

#if FW_VERSION < 200
s32 paf::PhSPrim::SetStyle(int style, vec4 const& v) {
    if (style < 13) {
        return this->render->SetStyle(style, v);
    }
    switch (style) {
    case 16:
        this->pos = v;
        this->flags |= 0x10000;
        break;
    case 18:
        this->size = v;
        this->flags |= 0x40000;
        break;
    case 19:
        this->color = v;
        break;
    case 21: {
        float x = v.x;
        float y = v.y;
        this->uv.y = y;
        this->uv.x = x;
        break;
    }
    case 22: {
        float x = v.x;
        float y = v.y;
        this->uv.w = y;
        this->uv.z = x;
        break;
    }
    case 23:
        this->uv = v;
        break;
    default:
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrim8SetStyleEiRK4vec4);
#endif

#if FW_VERSION == 152
int paf::PhSPrim::GetStyle(int id, int &out) const {
    if (id < 13) return render->GetStyle(id, out);
    switch (id) {
    case 14: out = (u16)unk60; break;
    case 15: out = (u8)(unk60 >> 16); break;
    case 24: out = unkB0; break;
    default: return -1;
    }
    return 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZNK3paf7PhSPrim8GetStyleEiRi);
#endif

#if FW_VERSION == 152
int paf::PhSPrim::GetStyle(int id, bool &out) const {
    int r;
    if (id < 13) {
        r = render->GetStyle(id, out);
    } else {
        r = -1;
        if (id == 13) {
            *(u8 *)&out = visible;
            r = 0;
        }
    }
    return r;
}

int paf::PhSPrim::GetStyle(int id, float &out) const {
    int r;
    if (id < 13) {
        r = render->GetStyle(id, out);
    } else {
        r = -1;
        if (id == 20) {
            out = alpha;
            r = 0;
        }
    }
    return r;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZNK3paf7PhSPrim8GetStyleEiRb);

INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZNK3paf7PhSPrim8GetStyleEiRf);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZNK3paf7PhSPrim8GetStyleEiR4vec4);
#endif

#if FW_VERSION < 152
extern "C" s32 func_000693F8(char *o, s32 k, s32 *out) {
    if (k < 13) return ((paf::PhSRender const *)(*(void **)(o + 8)))->GetStyle(k, *(int *)(out));
    register s32 v __asm__("$2"); /* stand-in */
    switch (k) {
    case 14: v = *(u16 *)(o + 0x60); break;
    case 15: v = *(u8 *)(o + 0x62); break;
    case 24: v = *(s32 *)(o + 0xB0); break;
    default: return -1;
    }
    *out = v;
    return 0;
}

s32 func_0006946C(char *p, s32 id, u8 *out) {
    s32 r;
    if (id < 0xD) r = ((paf::PhSRender *)*(char **)(p + 8))->GetStyle(id, *(bool *)out);
    else { r = -1; if (id == 0xD) { *out = p[0xC]; r = 0; } }
    return r;
}

s32 func_000694B4(char *p, s32 id, float *out) {
    s32 r;
    if (id < 0xD) r = ((paf::PhSRender *)*(char **)(p + 8))->GetStyle(id, *out);
    else { r = -1; if (id == 0x14) { *out = *(float *)(p + 0x10); r = 0; } }
    return r;
}
#endif

#if FW_VERSION < 200
struct W_694FC { s32 Method(s32 style, s32 out); };

s32 W_694FC::Method(s32 style, s32 out) {
    const PhSPrimStyleFields *s = (const PhSPrimStyleFields *)((s32)this);
    vec4 &v = *(vec4 *)out;
    if (__builtin_expect(style < 13, 0)) {
        return s->render->GetStyle(style, v);
    }
    switch (style) {
    case 16:
        v = s->f20;
        break;
    case 18:
        v = s->f30;
        break;
    case 19:
        v = s->f40;
        break;
    case 21: {
        float x = s->f50;
        float y = s->f54;
        v.x = x;
        v.y = y;
        v.w = 0.0f;
        v.z = 0.0f;
        break;
    }
    case 22: {
        float x = s->f58;
        float y = s->f5C;
        v.x = x;
        v.y = y;
        v.w = 0.0f;
        v.z = 0.0f;
        break;
    }
    case 23:
        v = *(const vec4 *)&s->f50;
        break;
    default:
        return -1;
    }
    return 0;
}

extern "C" void func_0011C708(s32, s32);
struct PhSRender_69608 {
    u8 pad0[8];
    u16 blendMode;
    u16 padA;
    u32 flags;
    void Setup();
};
#endif

#if FW_VERSION == 100
void PhSRender_69608::Setup() {
    u32 f = flags;
    u32 a = f >> 16;
    if (a == 0x111) {
        func_0011C6E4(7, 1);
        f = flags;
    }
    a = f & 0xFF;
    a >>= 4;
    a ^= 1;
    a &= 1;
    func_0011C708(f & 1, a);
    a = blendMode;
    switch (a) {
    case 2:
        sceGuBlendFunc(0, 2, 10, 0, -1);
        break;
    case 3:
        sceGuBlendFunc(2, 2, 10, 0, -1);
        break;
    case 7:
        sceGuBlendFunc(0, 10, 0, 0, 0);
        break;
    case 9:
        sceGuBlendFunc(2, 1, 10, 0, -1);
        break;
    case 0:
    case 1:
    case 4:
    case 5:
    case 6:
    case 8:
    default:
        sceGuBlendFunc(0, 2, 3, 0, 0);
        break;
    }
    s32 g = (s32)flags >> 8;
    if (g & 1) {
        if (g & 0x40) {
            func_0011C784(1, 1);
        } else if (g & 0x10) {
            func_0011C784(1, 0);
        } else if (g & 0x20) {
            func_0011C784(0, 1);
        }
    } else {
        func_0011C784(0, 0);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
extern "C" {
void func_00109C08(s32 min, s32 mag);    /* sceGuTexFilter */
void func_00109C40(s32 tfx, s32 tcc);    /* sceGuTexFunc */
void func_00109CD4(s32 u, s32 v);        /* sceGuTexWrap */
}

void PhSRender_69608::Setup() {
    s32 filter = (s32) flags >> 16;
    u32 a = filter & 0xFFFF;
    if (a == 0x111) {
        func_00109C08(7, 1);
    } else {
        s32 minFilter = 0;
        s32 magFilter = 0;
        if (filter & 1) {
            magFilter = 1;
        }
        if (filter & 0x10) {
            if (filter & 0x100) {
                minFilter = 7;
            } else if (filter & 0x200) {
                minFilter = 1;
            } else {
                minFilter = 5;
            }
        } else {
            if (filter & 0x100) {
                minFilter = 6;
            } else if (!(filter & 0x200)) {
                minFilter = 4;
            }
        }
        func_00109C08(minFilter, magFilter);
    }
    u32 f = flags;
    a = f & 0xFF;
    a >>= 4;
    a ^= 1;
    a &= 1;
    func_00109C40(f & 1, a);
    a = blendMode;
    switch (a) {
    case 2:
        sceGuBlendFunc(0, 2, 10, 0, -1);
        break;
    case 3:
        sceGuBlendFunc(2, 2, 10, 0, -1);
        break;
    case 7:
        sceGuBlendFunc(0, 10, 0, 0, 0);
        break;
    case 9:
        sceGuBlendFunc(2, 1, 10, 0, -1);
        break;
    case 0:
    case 1:
    case 4:
    case 5:
    case 6:
    case 8:
    default:
        sceGuBlendFunc(0, 2, 3, 0, 0);
        break;
    }
    s32 g = (s32)flags >> 8;
    if (g & 1) {
        if (g & 0x40) {
            func_00109CD4(1, 1);
        } else if (g & 0x10) {
            func_00109CD4(1, 0);
        } else if (g & 0x20) {
            func_00109CD4(0, 1);
        }
    } else {
        func_00109CD4(0, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_00069608);
#endif
#endif

#if FW_VERSION == 100
int paf::PhSRender::SetupTexture(void **o, float *v) {
    func_00069608();
    if (*o) {
        if (((s32(*)(void *,float,float,float,float))func_0011D2A8)(*o, v[0], v[1], v[2], v[3]) == 0) {
            ((void(*)(s32))sceGuEnable)(9);
            return 1;
        }
    }
    sceGuDisable(9);
    return 0;
}
#elif FW_VERSION >= 150 && FW_VERSION <= 152
int paf::PhSRender::SetupTexture(const paf::SurfaceRCPtr<paf::Surface> &o, const vec4 &v) const {
    func_00069608();
    if (o.ptr) {
        if (((s32(*)(void *,float,float,float,float))func_0011D2A8)(o.ptr, v.x, v.y, v.z, v.w) == 0) {
            ((void(*)(s32))sceGuEnable)(9);
            return 1;
        }
    }
    sceGuDisable(9);
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C182C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZNK3paf9PhSRender12SetupTextureERKNS_12SurfaceRCPtrINS_7SurfaceEEERK4vec4);
#endif

#if FW_VERSION < 200
extern const u32 D_0012D614[1] = {0x3F800000};
extern "C" int func_000C1A2C(int a, void **p);

int func_000C1A2C(int a, void **p) {
    ((void(*)(int))func_00069608)(a);
    void *o = *p;
    if (o && !((int(*)(void *,float,float,float,float))func_0011D2A8)(o, 0.0f, 0.0f, (*(const float*)D_0012D614), (*(const float*)D_0012D614))) {
        ((void(*)(int))sceGuEnable)(9);
        return 1;
    }
    sceGuDisable(9);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C1A2C);

INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrimC2ERNS_9PhSRenderE);

INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrimC1ERNS_9PhSRenderE);
#endif

#if FW_VERSION < 200
extern M2C_UNK D_001990E8;

struct SurfPtr_69924 {
    struct Impl {
        virtual ~Impl();
        s32 ref;
    };
    Impl *p;
    SurfPtr_69924(s32 x) { func_0000C344((s32 *)this, x); }
    ~SurfPtr_69924() {
        if (p != 0) {
            if (--p->ref <= 0) {
                delete p;
            }
        }
    }
};

struct Vec4_69924 {
    float x, y, z, w;
    inline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct PhSPrim_69924 {
    void *vt;
    s32 f04;
    void *render;
    bool f0C;
    u8 pad0D[3];
    float f10;
    u8 pad14[0xC];
    Vec4_69924 f20;
    Vec4_69924 f30;
    Vec4_69924 f40;
    Vec4_69924 f50;
    s32 f60;
    SurfPtr_69924 f64;
    s32 f68;
    u8 pad6C[0x44];
    s32 fB0;
};

paf::PhSPrim::PhSPrim(paf::PhSRender &r) {
    this->flags = -1;
    this->render = &r;
    this->unk0 = (u32)&D_001990E8;
    *(bool *)&this->visible = true;
    this->alpha = 1.0f;
    ((Vec4_69924 *)&this->pos)->set(0.0f, 0.0f, 0.0f, 1.0f);
    ((Vec4_69924 *)&this->size)->set(1.0f, 1.0f, 1.0f, 1.0f);
    ((Vec4_69924 *)&this->color)->set(1.0f, 1.0f, 1.0f, 1.0f);
    ((Vec4_69924 *)&this->uv)->set(0.0f, 0.0f, 1.0f, 1.0f);
    func_0000C344(&this->tex, 0);
    this->unk68 = 0;
    this->unkB0 = 0;
    {
        SurfPtr_69924 tmp(0);
        func_000C1CA0((struct Unk_func_000C1CA0_0 *)this, (s32 *)&tmp, 0);
    }
}
#endif

void func_000C1CA0(struct Unk_func_000C1CA0_0 *arg0, s32 *arg1, s32 arg2) {
    func_0000C8BC((u8 *)arg0 + 0x64, *arg1);
    arg0->unk60 = arg2;
}

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrim11SetupMatrixEPKNS_8PhWidgetE);
#endif

#if FW_VERSION < 200
extern "C" void sceGumLoadMatrix(void *);
extern "C" void sceGumTranslate(void *);
extern "C" void sceGumScale(void *);
extern "C" void sceGumStoreMatrix(void *);
struct W_69A64 {
    u32 f00;
    u32 flags;
    u8 pad8[0x18];
    vec4 t;
    vec4 s;
    u8 pad40[0x20];
    s32 fl;
    s32 *res;
    u8 pad68[0x8];
    u8 mat[0x40];
    s32 m;
    s32 Method(char *parent);
};
#endif

#if FW_VERSION < 152
s32 W_69A64::Method(char *parent) {
    if ((this->flags & 0x205C000) == 0 && (*(u32 *) (parent + 0x204) & 7) == 0) {
        sceGumLoadMatrix(this->mat);
        return 0;
    }
    vec4 t = this->t;
    vec4 s;
    s = this->s;
    s32 *res = this->res;
    s32 fl;
    if (res != 0) {
        fl = this->fl;
        s32 hi = fl >> 16;
        if (hi & 0x10) s.x = (float) res[6];
        if (hi & 0x20) s.y = (float) res[7];
    } else {
        fl = this->fl;
    }
    s32 m = this->m;
    if (m != 0 && m != 2) {
        float tmp = s.x;
        s.x = s.y;
        s.y = tmp;
    }
    s32 lo = fl & 0xFFFF;
    if (fl & 1) t.x += s.x * 0.5f;
    else if (fl & 2) t.x -= s.x * 0.5f;
    if (lo & 0x20) t.y += s.y * 0.5f;
    else if (lo & 0x10) t.y -= s.y * 0.5f;
    if (lo & 0x200) t.z += s.z * 0.5f;
    else if (lo & 0x100) t.z -= s.z * 0.5f;
    sceGumTranslate(&t);
    sceGumScale(&s);
    sceGumStoreMatrix(this->mat);
    this->flags &= 0xFDFA3FFF;
    return 0;
}
#endif

#if FW_VERSION < 200
extern "C" {
vec4 func_000BF5DC(void *, vec4 *);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void func_0011C0D4(s32);
void sceGumDrawBezier(s32, s32, s32, void *, void *);
extern u8 D_0013815C[][0x1C0];
extern u8 D_001381DC[][0x1C0];
}
#endif

#if FW_VERSION == 100
int paf::PhSPrim::Render(const paf::PhWidget *w, const vec4 &inCol) {
    if (!this->visible) {
        return 1;
    }
    vec4 col = func_000BF5DC((void *)&inCol, &this->color);
    col.w *= this->alpha;
    if (col.w < 0.03f) {
        return 1;
    }
    u16 mode = this->render->f8;
    if (mode == 3 || mode == 9) {
        func_000BF7E4(&col, col.w);
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    func_0011C16C(abgr);
    this->render->SetupTexture((void **)&this->tex, &this->uv.x);
    sceGumPushMatrix();
    (*(void (**)(paf::PhSPrim *, const paf::PhWidget *))(this->unk0 + 0x2C))(this, w);
    paf::Surface *tex = (paf::Surface *)this->tex;
    if (tex != 0 && tex->width > 0x80) {
        s32 u, v;
        if (this->unkB0 == 0 || this->unkB0 == 2) {
            u = (tex->width + 0x7F) >> 7;
            v = 1;
        } else {
            u = 1;
            v = (tex->width + 0x7F) >> 7;
        }
        func_0011C0B0(u, v);        func_0011C0D4(4);
        sceGumDrawBezier(0x183, 4, 4, 0, D_001381DC[this->unkB0]);
    } else {
        sceGumDrawArray(4, 0x1E3, 4, 0, D_0013815C[this->unkB0]);
    }
    sceGumPopMatrix();
    return 0;
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
#if FW_VERSION == 150
extern const u8 D_00125B48[][0x1C0];
extern const u8 D_00125AC8[][0x1C0];
#define PRIM_BEZ_TBL D_00125B48
#define PRIM_ARR_TBL D_00125AC8
#elif FW_VERSION == 151
extern const u8 D_00123CC8[][0x1C0];
extern const u8 D_00123C48[][0x1C0];
#define PRIM_BEZ_TBL D_00123CC8
#define PRIM_ARR_TBL D_00123C48
#elif FW_VERSION == 152
extern const u8 D_00126568[][0x1C0];
extern const u8 D_001264E8[][0x1C0];
#define PRIM_BEZ_TBL D_00126568
#define PRIM_ARR_TBL D_001264E8
#endif
extern "C" {
void func_00109490(s32, s32);
void func_001094C8(s32);
}
vec4 operator*(const vec4 &, const vec4 &);
vec4 &operator*=(vec4 &, float);

int paf::PhSPrim::Render(const paf::PhWidget *w, const vec4 &inCol) {
    if (!this->visible) {
skip:
        if ((*(const u32 *)((const u8 *)w + 0x204) & 7) != 0) {
            *(u32 *)((u8 *)this + 4) |= 0x0205C000;
        }
        return 1;
    }
    vec4 col;
    col = inCol * this->color;
    col.w *= this->alpha;
    if (col.w < 0.03f) {
        goto skip;
    }
    u16 mode = this->render->f8;
    if (mode == 3 || mode == 9) {
        col *= col.w;
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    sceGuColor(abgr);
    this->render->SetupTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)&this->tex, this->uv);
    sceGumPushMatrix();
    (*(void (**)(paf::PhSPrim *, const paf::PhWidget *))(this->unk0 + 0x2C))(this, w);
    paf::Surface *tex = (paf::Surface *)this->tex;
    if (tex != 0 && tex->width > 0x80) {
        s32 u, v;
        if (this->unkB0 == 0 || this->unkB0 == 2) {
            u = (tex->width + 0x7F) >> 7;
            v = 1;
        } else {
            u = 1;
            v = (tex->width + 0x7F) >> 7;
        }
        func_00109490(u, v);
        func_001094C8(4);
        sceGumDrawBezier(0x183, 4, 4, 0, PRIM_BEZ_TBL[this->unkB0]);
    } else {
        sceGumDrawArray(4, 0x1E3, 4, 0, PRIM_ARR_TBL[this->unkB0]);
    }
    sceGumPopMatrix();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrim6RenderEPKNS_8PhWidgetERK4vec4);
#endif

#if FW_VERSION < 200
extern "C" {
vec4 func_000BF5DC(void *, vec4 *);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumStoreMatrix(void *);
void func_001199AC(vec4 *, const void *, const vec4 *);
void sceGuSpriteMode(s32, s32, s32, s32);
void sceGuDrawSprite(s32, s32, s32, s32, s32, s32, s32);
}

struct Tex_SP {
    u8 pad[0x18];
    s32 w18;
    s32 h1C;
};
#endif

#if FW_VERSION == 100
int paf::PhSPrim::Sprite(const paf::PhWidget *w, int scrW, int scrH, const vec4 &inCol) {
    if (!this->visible) {
        return 1;
    }
    vec4 col = func_000BF5DC((void *)&inCol, &this->color);
    col.w *= this->alpha;
    if (col.w < 0.03f) {
        return 1;
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    func_0011C16C(abgr);
    if (((s32 (*)(void *, void *))func_000C1A2C)(this->render, &this->tex) == 0) {
        return -1;
    }
    sceGumPushMatrix();
    (*(void (**)(paf::PhSPrim *, const paf::PhWidget *))(this->unk0 + 0x2C))(this, w);
    float mat[16];
    sceGumStoreMatrix(mat);
    vec4 pt(-0.5f, 0.5f, 0.0f, 1.0f);
    vec4 out;
    func_001199AC(&out, mat, &pt);
    pt = out;
    paf::Surface *tex = (paf::Surface *)this->tex;
    float tw = (float)tex->width;
    float th = (float)tex->height;
    s32 u0 = (s32)(tw * this->uv.x);
    s32 v0 = (s32)(th * this->uv.y);
    sceGuSpriteMode((s32)(tw * this->uv.z), (s32)(th * this->uv.w), (s32)this->size.x, (s32)this->size.y);
    sceGuDrawSprite((s32)pt.x + scrW / 2, (s32)(-pt.y) + scrH / 2, (s32)pt.z, u0, v0, 0, 0);
    sceGumPopMatrix();
    return 0;
}
#elif FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhSPrim::Sprite(const paf::PhWidget *w, int scrW, int scrH, const vec4 &inCol) {
    if (!this->visible) {
skip:
        if ((*(const u32 *)((const u8 *)w + 0x204) & 7) != 0) {
            *(u32 *)((u8 *)this + 4) |= 0x0205C000;
        }
        return 1;
    }
    vec4 col;
    col = inCol * this->color;
    col.w *= this->alpha;
    if (col.w < 0.03f) {
        goto skip;
    }
    u32 abgr = (s32)(col.x * 255.0f);
    abgr |= ((s32)(col.y * 255.0f) << 8);
    abgr |= ((s32)(col.z * 255.0f) << 16);
    abgr |= ((s32)(col.w * 255.0f) << 24);
    sceGuColor(abgr);
    if (((s32 (*)(void *, void *))func_000C1A2C)(this->render, &this->tex) == 0) {
        if ((*(const u32 *)((const u8 *)w + 0x204) & 7) != 0) {
            *(u32 *)((u8 *)this + 4) |= 0x0205C000;
        }
        return -1;
    }
    sceGumPushMatrix();
    (*(void (**)(paf::PhSPrim *, const paf::PhWidget *))(this->unk0 + 0x2C))(this, w);
    float mat[16];
    sceGumStoreMatrix(mat);
    vec4 pt(-0.5f, 0.5f, 0.0f, 1.0f);
    vec4 out;
    func_001199AC(&out, mat, &pt);
    pt = out;
    paf::Surface *tex = (paf::Surface *)this->tex;
    float tw = (float)tex->width;
    float th = (float)tex->height;
    s32 u0 = (s32)(tw * this->uv.x);
    s32 v0 = (s32)(th * this->uv.y);
    sceGuSpriteMode((s32)(tw * this->uv.z), (s32)(th * this->uv.w), (s32)this->size.x, (s32)this->size.y);
    sceGuDrawSprite((s32)pt.x + scrW / 2, (s32)(-pt.y) + scrH / 2, (s32)pt.z, u0, v0, 0, 0);
    sceGumPopMatrix();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", _ZN3paf7PhSPrim6SpriteEPKNS_8PhWidgetEiiRK4vec4);
#endif

#if FW_VERSION < 200
struct R000C2410 { float a, b, c, d[3], pad[2]; };
struct O000C2410 { const void *vt; char pad0[0x64]; s32 n68; char pad1[0x50]; R000C2410 r[3][8]; };
struct Kf { float v; };
#if FW_VERSION == 100
extern "C" const Kf D_0012D640 = {1.0f};
#endif
struct ObjC2B64;
extern "C" void func_000C2B64(ObjC2B64 *);
extern char D_001990A8[];
extern "C" void func_00069820(void *, void *);
#if FW_VERSION >= 150
extern "C" void PhSPrim_C2(void *, void *);
#endif
extern "C" void func_000C2410(O000C2410 *o, void *r);

extern "C" void func_000C2410(O000C2410 *o, void *r) {
#if FW_VERSION == 100
    func_00069820(o, r);
#else
    PhSPrim_C2(o, r);
#endif
    o->vt = D_001990A8;
    o->n68 = 3;
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 3; j++) {
            o->r[2][i].d[j] = 0;
            o->r[1][i].d[j] = 0;
            o->r[0][i].d[j] = 0;
        }
    }
    for (s32 i = 0; i < 8; i++) {
        o->r[2][i].b = 0;
        o->r[1][i].b = 0;
        o->r[0][i].b = 0;
        o->r[2][i].a = 0;
        o->r[1][i].a = 0;
        o->r[0][i].a = 0;
#if FW_VERSION == 100
        o->r[2][i].c = D_0012D640.v;
        o->r[1][i].c = D_0012D640.v;
        o->r[0][i].c = D_0012D640.v;
#else
        o->r[2][i].c = 1.0f;
        o->r[1][i].c = 1.0f;
        o->r[0][i].c = 1.0f;
#endif
    }
    func_000C2B64((ObjC2B64 *)o);
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2410);
#endif

#if FW_VERSION < 200
struct R000C24C8 { float a, b, c, d[3], pad[2]; };
struct O000C24C8 { const void *vt; char pad0[0x64]; s32 n68; char pad1[0x50]; R000C24C8 r[3][8]; };
#if FW_VERSION == 100
extern "C" const Kf D_0012D644 = {1.0f};
#endif
extern "C" void func_000C2B64(ObjC2B64 *);
extern char D_001990A8[];
extern "C" void func_000C24C8(O000C24C8 *o, void *r);

extern "C" void func_000C24C8(O000C24C8 *o, void *r) {
#if FW_VERSION == 100
    func_00069820(o, r);
#else
    PhSPrim_C2(o, r);
#endif
    o->vt = D_001990A8;
    o->n68 = 3;
    for (s32 i = 0; i < 8; i++) {
        for (s32 j = 0; j < 3; j++) {
            o->r[2][i].d[j] = 0;
            o->r[1][i].d[j] = 0;
            o->r[0][i].d[j] = 0;
        }
    }
    for (s32 i = 0; i < 8; i++) {
        o->r[2][i].b = 0;
        o->r[1][i].b = 0;
        o->r[0][i].b = 0;
        o->r[2][i].a = 0;
        o->r[1][i].a = 0;
        o->r[0][i].a = 0;
#if FW_VERSION == 100
        o->r[2][i].c = D_0012D644.v;
        o->r[1][i].c = D_0012D644.v;
        o->r[0][i].c = D_0012D644.v;
#else
        o->r[2][i].c = 1.0f;
        o->r[1][i].c = 1.0f;
        o->r[0][i].c = 1.0f;
#endif
    }
    func_000C2B64((ObjC2B64 *)o);
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C24C8);
#endif

#if FW_VERSION < 200
struct ObjC2580 {
    s32 unk0;
    u32 flags;
    u8 pad8[0x60];
    s32 unk68;
};

struct ObjC2B64;
extern "C" void func_000C2B64(ObjC2B64 *);

struct W_C2580 { s32 Method(s32 id, s32 val); };

s32 W_C2580::Method(s32 id, s32 val) {
    ObjC2580 *self = (ObjC2580 *) ((s32)this);
    s32 r;
    if (id == 0x19) {
        self->unk68 = val;
        func_000C2B64((ObjC2B64 *)self);
        self->flags |= 0x02000000;
        r = 0;
    } else {
        r = ((s32 (*)(ObjC2580 *, s32, s32)) func_00069170)(self, id, val);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2580);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C25D8(s32 *o, s32 k, s32 *out);
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
extern "C" s32 PhSPrim_GetStyle(s32, s32, s32);
#endif
s32 func_000C25D8(s32 *o, s32 k, s32 *out) {
    s32 r = 0;
    if (k == 0x19) *out = o[0x68 / 4];
#if FW_VERSION == 100
    else r = func_000693F8((s32)o, k, (s32)out);
#else
    else r = PhSPrim_GetStyle((s32)o, k, (s32)out);
#endif
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C25D8);
#endif

#if FW_VERSION < 200
extern "C" {
void sceKernelDcacheWritebackAll(void);
}

struct Tex_C2614 {
    u8 pad00[0x18];
    s32 w18;
    s32 h1C;
};

struct Vert_C2614 {
    u32 f00;
    u32 f04;
    float x;
    float y;
    float z;
    u32 f14;
    u32 f18;
    u32 f1C;
};

struct Ctx_C2614;
struct Prim_C2614 {
    u32 f00;
    u32 flags04;
    u8 pad08[0x18];
    vec4 pos20;
    vec4 size30;
    u8 pad40[0x20];
    union { u32 w60; struct { u16 align60; s16 h62; }; };
    Tex_C2614 *tex64;
    u32 flags68;
    u32 f6C;
    u8 mat70[0x40];
    s32 rotB0;
    u8 padB4[0x0C];
    Vert_C2614 v[24];
    s32 Draw(Ctx_C2614 *ctx);
};

struct Ctx_C2614 {
    u8 pad00[0x204];
    u32 flags204;
};
#endif

#if FW_VERSION < 152
s32 Prim_C2614::Draw(Ctx_C2614 *ctx) {
    if ((this->flags04 & 0x0205C000) == 0 && (ctx->flags204 & 7) == 0) {
        sceGumLoadMatrix(&this->mat70);
        return 0;
    }
    vec4 sz = this->size30;
    if (this->tex64 != 0) {
        s32 f = this->h62;
        if (f & 0x10) {
            sz.x = (float)this->tex64->w18;
        }
        if (f & 0x20) {
            sz.y = (float)this->tex64->h1C;
        }
    }
    if (this->rotB0 != 0 && this->rotB0 != 2) {
        float t = sz.x;
        sz.x = sz.y;
        sz.y = t;
    }
    vec4 half = sz / 2.0f;
    vec4 border;
    border.x = 0.0f;
    border.y = 0.0f;
    border.z = 0.0f;
    border.w = 1.0f;
    if (this->tex64 != 0) {
        if (this->flags68 & 1) {
            border.x = (float)(this->tex64->w18 / 3);
            if (half.x < border.x) {
                border.x = half.x;
            }
        }
        if (this->flags68 & 2) {
            border.y = (float)(this->tex64->h1C / 3);
            if (half.y < border.y) {
                border.y = half.y;
            }
        }
    }
    this->v[0].x = this->v[1].x = this->v[8].x = this->v[9].x = this->v[16].x = this->v[17].x = -half.x;
    this->v[2].x = this->v[3].x = this->v[10].x = this->v[11].x = this->v[18].x = this->v[19].x = border.x - half.x;
    this->v[4].x = this->v[5].x = this->v[12].x = this->v[13].x = this->v[20].x = this->v[21].x = half.x - border.x;
    this->v[6].x = this->v[7].x = this->v[14].x = this->v[15].x = this->v[22].x = this->v[23].x = half.x;

    this->v[0].y = this->v[2].y = this->v[4].y = this->v[6].y = half.y;
    this->v[1].y = this->v[3].y = this->v[5].y = this->v[7].y =
    this->v[8].y = this->v[10].y = this->v[12].y = this->v[14].y = half.y - border.y;
    this->v[9].y = this->v[11].y = this->v[13].y = this->v[15].y =
    this->v[16].y = this->v[18].y = this->v[20].y = this->v[22].y = border.y - half.y;
    this->v[17].y = this->v[19].y = this->v[21].y = this->v[23].y = -half.y;

    sceKernelDcacheWritebackAll();

    vec4 pos = this->pos20;
    u32 w60 = this->w60;
    u16 align = (u16)w60;
    if (w60 & 1) {
        pos.x += half.x;
    } else if (w60 & 2) {
        pos.x -= half.x;
    }
    if (align & 0x20) {
        pos.y += half.y;
    } else if (align & 0x10) {
        pos.y -= half.y;
    }
    if (align & 0x200) {
        pos.z += half.z;
    } else if (align & 0x100) {
        pos.z -= half.z;
    }
    sceGumTranslate(&pos);
    sceGumStoreMatrix(&this->mat70);
    this->flags04 &= ~0x0205C000;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2614);
#endif

#if FW_VERSION < 200
extern "C" {
vec4 func_000BF5DC(void *, vec4 *);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
}

struct Obj_C2990 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C(void *);
    u32 f04;
    paf::PhSRender *render;
    u8 visible;
    u8 pad0D[3];
    float alpha;
    u8 pad14[0x40 - 0x14];
    vec4 col;
    float f50[5];
    void *f64[20];
    u8 vtx0[0x100];
    u8 vtx1[0x100];
    u8 vtx2[0x100];
    s32 Proc(void *arg1, void *arg2);
};
#endif

#if FW_VERSION < 200
#if FW_VERSION >= 150
vec4 operator*(const vec4 &, const vec4 &);
vec4 &operator*=(vec4 &, float);
#endif
s32 Obj_C2990::Proc(void *arg1, void *arg2) {
    if (this->visible == 0) {
#if FW_VERSION >= 150
skip:
        if (((paf::PhWidget *)arg1)->unk204 & 7) {
            this->f04 |= 0x205C000;
        }
#endif
        return 1;
    }
#if FW_VERSION == 100
    vec4 col = func_000BF5DC(arg2, &this->col);
#else
    vec4 col;
    col = *(const vec4 *)arg2 * this->col;
#endif
    col.w = col.w * this->alpha;
    if (col.w < 0.03f) {
#if FW_VERSION == 100
        return 1;
#else
        goto skip;
#endif
    }
    u16 mode = this->render->f8;
    if (mode == 3 || mode == 9) {
#if FW_VERSION == 100
        func_000BF7E4(&col, col.w);
#else
        col *= col.w;
#endif
    }
    u32 rgba = (s32) (col.x * 255.0f);
    rgba |= (s32) (col.y * 255.0f) << 8;
    rgba |= (s32) (col.z * 255.0f) << 16;
    rgba |= (s32) (col.w * 255.0f) << 24;
#if FW_VERSION == 100
    func_0011C16C(rgba);
    this->render->SetupTexture(this->f64, this->f50);
#else
    sceGuColor(rgba);
    this->render->SetupTexture(*(const paf::SurfaceRCPtr<paf::Surface> *)this->f64, *(const vec4 *)this->f50);
#endif
    sceGumPushMatrix();
    this->v2C(arg1);
    sceGumDrawArray(4, 0x1E3, 8, 0, this->vtx0);
    sceGumDrawArray(4, 0x1E3, 8, 0, this->vtx1);
    sceGumDrawArray(4, 0x1E3, 8, 0, this->vtx2);
    sceGumPopMatrix();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2990);
#endif

#if FW_VERSION < 200
struct VtxC2B64 {
    float u, v;
    u8 pad[0x18];
};
struct ObjC2B64 {
    u8 pad0[0x68];
    u32 flags;
    u8 pad6C[0x48];
    VtxC2B64 grid[3][8];
};
#endif

#if FW_VERSION < 200
extern "C" void func_000C2B64(ObjC2B64 *obj) {
    u32 flags = obj->flags;
    if (flags & 1) {
        for (s32 i = 0; i < 4; i++) {
            float u = (float) i / 3.0f;
            obj->grid[0][i * 2].u =
            obj->grid[0][i * 2 + 1].u =
            obj->grid[1][i * 2].u =
            obj->grid[1][i * 2 + 1].u =
            obj->grid[2][i * 2].u =
            obj->grid[2][i * 2 + 1].u = u;
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            float u = (float) (i / 2);
            obj->grid[0][i * 2].u =
            obj->grid[0][i * 2 + 1].u =
            obj->grid[1][i * 2].u =
            obj->grid[1][i * 2 + 1].u =
            obj->grid[2][i * 2].u =
            obj->grid[2][i * 2 + 1].u = u;
        }
    }
    if (flags & 2) {
        for (s32 i = 0; i < 4; i++) {
            obj->grid[0][i * 2].v = 0.0f;
            obj->grid[0][i * 2 + 1].v = obj->grid[1][i * 2].v = 1.0f / 3.0f;
            obj->grid[1][i * 2 + 1].v = obj->grid[2][i * 2].v = 2.0f / 3.0f;
            obj->grid[2][i * 2 + 1].v = 1.0f;
        }
    } else {
        for (s32 i = 0; i < 4; i++) {
            obj->grid[0][i * 2].v = obj->grid[0][i * 2 + 1].v = obj->grid[1][i * 2].v = 0.0f;
            obj->grid[1][i * 2 + 1].v = obj->grid[2][i * 2].v = obj->grid[2][i * 2 + 1].v = 1.0f;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2B64);
#endif

#if FW_VERSION < 200
struct O_C2C80 { const void *vt; u32 a; u32 b; u32 c; u32 d; };
extern "C" void func_000C2C80(u32 a, u32 b);

extern "C" void func_000C2C80(u32 a, u32 b) {
    if (b == 0xFFFF && a == 1) {
        (*(O_C2C80*)&D_001A53C8).vt = ((char*)&D_0016EE58);
        (*(O_C2C80*)&D_001A53C8).a = 1;
        (*(O_C2C80*)&D_001A53C8).b = 1;
        (*(O_C2C80*)&D_001A53C8).c = 0x1110140;
        (*(O_C2C80*)&D_001A53C8).d = 0;
    }
    if (b == 0xFFFF && a == 0) {
        (*(O_C2C80*)&D_001A53C8).vt = ((char*)&D_0016EE58);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2C80);
#endif

void func_000C2CEC(void) {
    func_000C2C80(1, 0xFFFF);
}

void func_000C2D0C(void) {
    func_000C2C80(0, 0xFFFF);
}

#if FW_VERSION < 200
extern M2C_UNK D_001990E8;
extern M2C_UNK D_00199128;

extern "C" void func_000C2D2C(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_001990E8;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_00199128;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2D2C);
#endif

#if FW_VERSION < 200
extern M2C_UNK D_001990E8;
extern M2C_UNK D_00199128;

extern "C" void func_000C2D98(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_001990E8;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_00199128;
    ::operator delete((void *)(arg0));
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2D98);
#endif

#if FW_VERSION < 200
extern M2C_UNK D_001990E8;
extern M2C_UNK D_00199128;

extern "C" void func_000C2E0C(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_001990E8;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_00199128;
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2E0C);
#endif

#if FW_VERSION < 200
extern M2C_UNK D_001990E8;
extern M2C_UNK D_00199128;

extern "C" void func_000C2E78(void *arg0) {
    s32 *p = *(s32 **) ((u8 *) arg0 + 0x64);
    *(M2C_UNK **) arg0 = &D_001990E8;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    *(M2C_UNK **) arg0 = &D_00199128;
    ::operator delete((void *)(arg0));
}
#else
INCLUDE_ASM("nonmatchings/paf_0BDD58", func_000C2E78);
#endif

#if FW_VERSION >= 150
void func_000C2EEC(s32 arg0, s32 arg1, bool arg2) {
    ((paf::PhSPrim *)(arg0))->SetStyle(arg1, arg2);
}
#else
void func_000C2EEC(s32 arg0, s32 arg1, bool arg2) {
    func_00069234((char *)arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 150
void func_000C2F08(void* arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}
#else
void func_000C2F08(void* arg0, s32 arg1, float arg2) {
    func_00069280((char *) arg0, arg1, arg2);
}
#endif

void func_000C2F24(void* arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

#if FW_VERSION >= 150
void func_000C2F40(void* arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}
#else
void func_000C2F40(void* arg0, s32 arg1, bool* arg2) {
    func_0006946C((char *) arg0, arg1, (u8 *) arg2);
}
#endif

#if FW_VERSION >= 150
void func_000C2F5C(void* arg0, s32 arg1, float* arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}
#else
void func_000C2F5C(void* arg0, s32 arg1, float* arg2) {
    func_000694B4((char *) arg0, arg1, arg2);
}
#endif

#if FW_VERSION >= 150
void func_000C2F78(void* arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#else
void func_000C2F78(void* arg0, s32 arg1, void* arg2) {
#if FW_VERSION == 100
    func_000694FC((s32) arg0, arg1, (s32) arg2);
#else
    func_000694FC((s32) arg0, arg1);
#endif
}
#endif
