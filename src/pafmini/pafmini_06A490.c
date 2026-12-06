/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#include "pafmini_decls.h"

#if FW_VERSION < 282
void paf::PhText::EnsureVisible() {
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        func_000785E4((struct Unk_func_000785E4_0 *) p);
        if (*(s32 *) ((u8 *) this + 0x330) != 0) {
            func_0007F134(*(s32 *) ((u8 *) this + 0x330), func_00078438(*(s32 *) ((u8 *) this + 0x1E8)));
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf6PhText13EnsureVisibleEv);
#endif

s32 scePaf_1232B7A3(struct Unk_scePaf_1232B7A3_0 *arg0, s32 arg1, s32 arg2) {
    s32 var_a3;
    void *temp_v0;

    var_a3 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        arg0->unk334 = 1;
        var_a3 = func_00078644(temp_v0, arg1, arg2);
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006A528);

int paf::PhText::EraseText(unsigned int pos, unsigned int len) {
    int r = -1;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        *((u8 *) this + 0x334) = 1;
        r = ((s32 (*)(void *, unsigned int, unsigned int)) func_000786AC)(p, pos, len);
    }
    return r;
}

s32 paf::PhText::EraseText(int cxxp1) {
    struct Unk_scePaf_B9BE69FD_0 *arg0 = (struct Unk_scePaf_B9BE69FD_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_a2;
    void *temp_v0;

    var_a2 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        arg0->unk334 = 1;
        var_a2 = func_000786E0(temp_v0, arg1);
    }
    return var_a2;
}

s32 scePaf_8D7FC7DB(struct Unk_scePaf_8D7FC7DB_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_a4;
    void *temp_v0;

    var_a4 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        arg0->unk334 = 1;
        var_a4 = func_00078714(temp_v0, arg1, arg2, arg3);
    }
    return var_a4;
}

void paf::PhText::ShowCaret(bool cxxp1) {
    struct Unk_scePaf_905CF2A7_0 *arg0 = (struct Unk_scePaf_905CF2A7_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_00078748(temp_v0, cxxp1);
    }
}

s32 paf::PhText::AddAttr(paf::PhTextAttrType cxxp1, unsigned int cxxp2, unsigned int cxxp3) {
    struct Unk_scePaf_55CC4749_0 *arg0 = (struct Unk_scePaf_55CC4749_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00078760(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::RemoveAttr(paf::PhTextAttrType cxxp1, unsigned int cxxp2, unsigned int cxxp3) {
    struct Unk_scePaf_AEEF2A7C_0 *arg0 = (struct Unk_scePaf_AEEF2A7C_0 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00078798(temp_v0);
    }
    return var_v1;
}

void paf::PhText::RemoveAllAttrs() {
    s32 p = *(s32 *) ((u8 *) this + 0x1E8);

    if (p != 0) {
        func_000787D0((struct Unk_func_000787D0_0 *) p);
    }
}

#if FW_VERSION == 100
extern "C" int func_00081D2C(int *p);
extern "C" int func_00081D2C(int *p) {
    int r = 0;
    int x = p[0x1E8 / 4];
    if (__builtin_expect(x != 0, 1)) r = ((int(*)(int))func_00078800)(x);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00081D2C);
#endif

float paf::PhText::GetTextWidth() const {
    float r = 0.0f;
    void *p = *(void **) ((u8 *) this + 0x1E8);

    if (p != 0) {
        r = func_00078838(p);
    }
    return r;
}

void paf::PhText::ReleaseSurface() {
    struct Unk_scePaf_A574DB92_0 *arg0 = (struct Unk_scePaf_A574DB92_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_00078850(temp_v0);
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_F639E5E1_0 *arg0 = (struct Unk_scePaf_F639E5E1_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_00092874(temp_v0);
    }
}
#endif

#if FW_VERSION == 282
void paf::PhText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    struct Unk_scePaf_F639E5E1_0 *arg0 = (struct Unk_scePaf_F639E5E1_0 *) this;
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_00078880(temp_v0);
    }
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf6PhText10SetVScrollEPNS_8PhScrollE);

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006A8CC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006AA1C);
#endif

Class_000D9490::~Class_000D9490() {
}

s32 func_0006AABC(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1288 != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0006AAE8(void) {
    return D_000E1288;
}

s32 paf::PhXmItem::WidgetType() {
    return D_000E1288;
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006AB00);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00085290);
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000820D0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006AD24);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006ADF8);

s32 func_0006AED4(void* arg0, void* arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent*) (arg1));
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D947C);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9490);


INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9560);

#if FW_VERSION != 201
void paf::PhXmItem::FocusIn(float a, float b) {
    SetAnim(0x100000A, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem7FocusInEff);
#endif

#if FW_VERSION == 100
extern const u32 D_001065B8[1] = {0x3F800000};
struct V6AF3C { float x, y, z, w; };
extern "C" void func_0006AF3C(void ***self, float a, float b);
extern "C" void func_0006AF3C(void ***self, float a, float b) {
    void **vt = *self;
    float one = (*(const float*)D_001065B8);
    V6AF3C v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, V6AF3C *)) vt[0xC4 / 4])(self, 0x100000B, a, b, 4, &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006AF3C);
#endif

void func_0006AF84(void) {
}

void func_0006AF8C(void) {
}

#if FW_VERSION != 201
int paf::PhXmItem::BlinkStart(float t) {
    return SetAnim(0x100000E, t, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem10BlinkStartEf);
#endif

#if FW_VERSION != 201
int paf::PhXmItem::BlinkEnd(float t) {
    return SetAnim(0x100000F, t, t, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem8BlinkEndEf);
#endif

#if FW_VERSION == 100
int paf::PhXmItem::LabelScrollLoop(vec4 const &v, float t) {
    return SetAnim(0x100001E, t, 0.0f, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem15LabelScrollLoopERK4vec4f);
#endif

#if FW_VERSION == 100
int paf::PhXmItem::LabelScrollSet(vec4 const &v, float a, float b) {
    return SetAnim(0x100001D, a, b, 0, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem14LabelScrollSetERK4vec4ff);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B090);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B1C0);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem11PlayerStartEffRK4vec4);
#else
#if FW_VERSION == 100
void paf::PhXmItem::PlayerStart(float a, float b) {
    vec4 v(-90.0f, 0.0f, 0.0f, 1.0f);
    SetAnim(0x1000017, a, b, 4, v);
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 1.0f;
    SetAnim(0x1000014, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem11PlayerStartEff);
#endif
#endif

#if FW_VERSION == 100
void paf::PhXmItem::PlayerEnd(float a, float b) {
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    SetAnim(0x1000017, a, b, 4, v);
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 1.0f;
    SetAnim(0x1000015, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem9PlayerEndEff);
#endif

#if FW_VERSION == 100
struct V6B { void **vt; };
#define V6B_WRAP(addr, k) \
    extern "C" void func_000##addr##_d(struct V6B *self, s32 a) __asm__("func_000" #addr); \
    extern "C" void func_000##addr##_d(struct V6B *self, s32 a) { \
        ((void (*)(struct V6B *, s32, s32, s32)) self->vt[0xC4 / 4])(self, k, 4, a); \
    }
V6B_WRAP(6B418, 0x100001F)
V6B_WRAP(6B448, 0x1000020)
V6B_WRAP(6B478, 0x1000021)
V6B_WRAP(6B4A8, 0x1000022)
#else
#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B418);
#endif
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B448);
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B478);
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B4A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00085AE8);
#endif

#if FW_VERSION != 201
int paf::PhXmItem::SetTextAlpha(float alpha, float a, float b) {
    return SetAnim(0x1000011, a, b, 4, vec4(alpha, alpha, 0.0f, 0.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem12SetTextAlphaEfff);
#endif

#if FW_VERSION != 201
void paf::PhXmItem::SetLabelAlpha(float alpha, float a, float b) {
    SetAnim(0x1000010, a, b, 4, vec4(1.0f, 1.0f, 1.0f, alpha));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem13SetLabelAlphaEfff);
#endif

#if FW_VERSION == 100
extern "C" void func_0006B578_s92(int *p, float x, float y, float z) __asm__("func_0006B578");
extern "C" void func_0006B578_s92(int *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(int *, int, int, float *, float, float))((int *)p[0])[0xC4 / 4])(p, 0x1000012, 4, v, y, z);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B578);
#endif

#if FW_VERSION == 100
extern "C" void func_0006B5C4_s92(int *p, float x, float y, float z) __asm__("func_0006B5C4");
extern "C" void func_0006B5C4_s92(int *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(int *, int, int, float *, float, float))((int *)p[0])[0xC4 / 4])(p, 0x100000C, 4, v, y, z);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B5C4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B610);

#if FW_VERSION != 201
int paf::PhXmItem::IconSize(vec4 const &v, float a, float b) {
    return SetAnim(0x1000016, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem8IconSizeERK4vec4ff);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", scePaf_515EE222);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem12AnimIconPlayEf);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem12AnimIconStopEv);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
int paf::PhXmItem::AnimIconMove(vec4 const &v, float a, float b) {
    return SetAnim(0x1000019, a, b, 4, v);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem12AnimIconMoveERK4vec4ff);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00082E04);
#endif

#if FW_VERSION < 282
void func_00082EBC(s32 arg0, float a, float b, float c) {

}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BA5C);
#endif

#if FW_VERSION == 100
extern const u32 D_00106610[1] = {0x3F800000};
struct V6BBD4 { float x, y, z, w; };
extern "C" void d6BBD4(void ***self, float a, float b) __asm__("func_0006BBD4");
extern "C" void d6BBD4(void ***self, float a, float b) {
    register void **vt __asm__("$8") = *self; /* stand-in */
    float one = (*(const float*)D_00106610);
    V6BBD4 v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, V6BBD4 *)) vt[0xC4 / 4])(self, 0x1000024, a, b, 4, &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BBD4);
#endif

#if FW_VERSION == 100
struct V6BC30 { float x, y, z, w; };
extern "C" void d6BC30(void ***self, float a, float b) __asm__("func_0006BC30");
extern "C" void d6BC30(void ***self, float a, float b) {
    register void **vt __asm__("$8") = *self; /* stand-in */
    float one = D_000D95D4;
    V6BC30 v = {one, one, one, one};
    ((void (*)(void ***, s32, float, float, s32, V6BC30 *)) vt[0xC4 / 4])(self, 0x1000025, a, b, 4, &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BC30);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BC8C);
#else
void *func_0006BC8C(void *arg0, void *arg1) {
    void *temp_a1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg1, void **, 0x1E8);
    if (temp_v0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        goto block_8;
    }
    temp_a1 = M2C_FIELD(temp_v0, void **, 0x280);
    if (temp_a1 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
block_8:
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_a1, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_a1, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_a1, s32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_a1, s32 *, 0x2C);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BCDC);
#else
void *func_0006BCDC(void *arg0, void *arg1) {
    void *temp_a1;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg1, void **, 0x1E8);
    if (temp_v0 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        goto block_8;
    }
    temp_a1 = M2C_FIELD(temp_v0, void **, 0x284);
    if (temp_a1 == NULL) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
block_8:
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_a1, s32 *, 0x20);
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_a1, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_a1, s32 *, 0x28);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_a1, s32 *, 0x2C);
    }
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000861E4(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1E8);
    if (temp_v0 != 0) {
        var_v1 = func_0009B04C(temp_v0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 func_0006BD2C(struct Unk_func_0006BD2C_0 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != 0) {
        var_v1 = func_00081478(temp_v0);
    }
    return var_v1;
}
#endif

s32 func_0006BD64(struct Unk_func_0006BD64_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_0006BD64_temp_v1 **temp_v1;

    if (arg1 > 0x01000008) {
        temp_v1 = arg0->unk1E8;
        var_v0 = -1;
        if (temp_v1 != NULL) {
            var_v0 = (*temp_v1)->unk84(temp_v1);
        }
    } else {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetAnim((int) (arg1), (float) (arg2), (float) (arg3), (int) (arg4), *(vec4 const *) (arg5)));
    }
    return var_v0;
}

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_06A490", scePaf_F89014B3);
#endif

#if FW_VERSION < 250
void scePaf_F577BC82(s32 arg0) {
    s32 temp_v1;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x01000016);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1E8);
    if (temp_v1 == 0) {

    } else {
        func_00093498(temp_v1);
    }
}
#endif

#if FW_VERSION == 282
void scePaf_F89014B3(struct Unk_scePaf_F89014B3_0 *arg0, s32 arg1) {
    s32 temp_v1;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x01000016);
    temp_v1 = arg0->unk1E8;
    if (temp_v1 == 0) {

    } else {
        func_0007CDB4(temp_v1, arg1 & 0xFF);
    }
}
#endif

void func_0006BE14(struct Unk_func_0006BE14_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_000814CC(temp_v0);
    }
}

#if FW_VERSION == 100
extern "C" int func_0006BE44(void *self) {
    paf::PhWidget *w = 0;
    if (__builtin_expect(*(paf::PhWidget **) ((u8 *) self + 0x33C) == 0, 1)) {
        w = new (operator new(0x330)) paf::PhWidget((paf::PhWidget *) self, 0);
        *(paf::PhWidget **) ((u8 *) self + 0x33C) = w;
    }
    return (int) w;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BE44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00086344(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1E8);
    if (temp_v0 == 0) {

    } else {
        func_00098A18(temp_v0);
    }
}
#endif

#if FW_VERSION == 282
void func_0006BEA0(struct Unk_func_0006BEA0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_0007EE24(temp_v0);
    }
}
#endif

s32 func_0006BED0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E128C != arg1) {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0006BEFC(void) {
    return D_000E128C;
}

s32 paf::PhXmList::WidgetType() {
    return D_000E128C;
}

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D95D4);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D95E8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D96B8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D96C4);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D7BA0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D5F78);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F3F90);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F21D0_v151);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F3F50);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D96D0);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9744);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D7C1C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D5FF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D6018);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F400C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F224C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F3FCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F3FF0);
#endif


#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D974C);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9770);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9788);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BF14);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C0CC);

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00086728);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct H_00071D1C;
struct H_00071C88;
extern "C" void func_00071D1C(H_00071D1C *);
extern "C" void func_00071C88(H_00071C88 *);
extern char D_000D98B8[];
struct RC_6C398 { virtual ~RC_6C398(); int refCount; };
static inline void rel_6C398(RC_6C398 *p) {
    if (p != 0 && --p->refCount <= 0)
        delete p;
}
extern "C" void func_000834C8(char *self) {
    *(void **) self = D_000D98B8;
    func_00071D1C((H_00071D1C *) (self + 0x39C));
    func_00071C88((H_00071C88 *) (self + 0x390));
    rel_6C398(*(RC_6C398 **) (self + 0x38C));
    rel_6C398(*(RC_6C398 **) (self + 0x388));
    rel_6C398(*(RC_6C398 **) (self + 0x384));
    rel_6C398(*(RC_6C398 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000834C8);
#endif
#endif

#if FW_VERSION == 100
extern "C" void func_0006C398(char *self) {
    *(void **) self = D_000D98B8;
    func_00071D1C((H_00071D1C *) (self + 0x39C));
    func_00071C88((H_00071C88 *) (self + 0x390));
    rel_6C398(*(RC_6C398 **) (self + 0x38C));
    rel_6C398(*(RC_6C398 **) (self + 0x388));
    rel_6C398(*(RC_6C398 **) (self + 0x384));
    rel_6C398(*(RC_6C398 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C398);
#endif

#if FW_VERSION == 100
extern "C" void func_0006C4AC(char *self) {
    *(void **) self = D_000D98B8;
    func_00071D1C((H_00071D1C *) (self + 0x39C));
    func_00071C88((H_00071C88 *) (self + 0x390));
    rel_6C398(*(RC_6C398 **) (self + 0x38C));
    rel_6C398(*(RC_6C398 **) (self + 0x388));
    rel_6C398(*(RC_6C398 **) (self + 0x384));
    rel_6C398(*(RC_6C398 **) (self + 0x380));
    _ZN3paf8PhWidgetD2Ev((s32) self);
    ::operator delete((void *) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C4AC);
#endif

#if FW_VERSION == 100
extern "C" int func_0006C5C8(char *self, char *ev) {
    if (*(u16 *) (ev + 4) == 0x11) {
        u32 fl = *(u32 *) (ev + 8);
        s32 n;
        s32 idx;
        switch (fl & 0xFF) {
        case 26:
            n = *(s32 *) (self + 0x330);
            if (n > 0) {
                if ((fl >> 8) & 0x80) break;
                ((void(*)(void *,int,int,void *))func_000719FC)(self, 0x80006, 0, ev);
                n = *(s32 *) (self + 0x330);
            }
            idx = -1;
            if (n != 0) idx = *(s32 *) (self + 0x33C);
            ((void(*)(void *,int,int,void *))func_000719FC)(self, 0x80001, idx, ev);
            break;
        case 1:
            if (*(s32 *) (self + 0x33C) > 0) {
                ((void(*)(void *,int,int,void *))func_000719FC)(self, 0x80007, 0, ev);
            }
            ((paf::PhXmList *)(self))->ScrollUp(D_001067F8, (paf::PhEvent *)(ev));
            break;
        case 2:
            if (*(s32 *) (self + 0x33C) < *(s32 *) (self + 0x330) - 1) {
                ((void(*)(void *,int,int,void *))func_000719FC)(self, 0x80007, 0, ev);
            }
            ((paf::PhXmList *)(self))->ScrollDown(D_001067F8, (paf::PhEvent *)(ev));
            break;
        case 27:
            if (*(s32 *) (self + 0x330) > 0) {
                if ((fl >> 8) & 0x80) break;
                ((void(*)(void *,int,int,void *))func_000719FC)(self, 0x80008, 0, ev);
            }
            break;
        case 28:
            if ((fl >> 8) & 0x80) break;
            idx = -1;
            if (*(s32 *) (self + 0x330) != 0) idx = *(s32 *) (self + 0x33C);
            ((void(*)(void *,int,int,void *))func_000719FC)(self, 0x80002, idx, ev);
            break;
        case 0: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
        case 23: case 24: case 25:
        default:
            break;
        }
    }
    ((paf::PhHandler *)(self))->HandleKeycodeEvent((paf::PhEvent *)(ev));
    return 1;
}
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9744);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106784);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067A8);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067C8);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067CC);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067D0);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067D4);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067D8);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067DC);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067E0);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067E4);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067E8);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067EC);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067F0);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067F4);
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_001067F8);
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C5C8);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" s32 func_000839C4(s32 *self, u8 *ev) {
    u8 t = ev[8];
    if (t != 0) {
        if (t < 3) return 0;
        if (t < 5) {
            s32 v = -1;
            if (self[0xCC] != 0) v = self[0xCF];
            *(s32 *) (ev + 0xC) = v;
        }
    }
    return (s32)(((paf::PhWidget *)((s32) self))->HandleFocusSwitchEvent((paf::PhEvent *)((s32) ev)));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000839C4);
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C79C);
#endif

s32 paf::PhXmList::SetItemNum(int cxxp1) {
    struct Unk_scePaf_4FC2470C_0 *arg0 = (struct Unk_scePaf_4FC2470C_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_v0;

    var_v0 = -1;
    if (arg1 >= 0) {
        arg0->unk330 = arg1;
        ((paf::PhXmList *) ((s32) arg0))->paf::PhXmList::Redraw(0);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C834);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList11SetItemTypeEii);

void paf::PhXmList::IconSize(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->IconSize(v, a, b);
}

#if FW_VERSION != 201
void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList9ItemScaleEiRK4vec4ff);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10DeleteItemEif);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006CFE8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList16DeleteItem_timerEi);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList18SetInsertedItemPosEii);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10InsertItemEif);
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10InsertItemEi);
#endif

#if FW_VERSION == 100
extern "C" void func_0006E650(paf::PhXmList *self, paf::PhEvent *ev);
extern "C" void func_0006E3F0(paf::PhXmList *self, float t);
extern "C" void func_0006E520(paf::PhXmList *self, float t);

void paf::PhXmList::ScrollUp(float t, paf::PhEvent *ev) {
    if (unk33C > 0) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        func_0006AF3C((void ***) *(it--), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C--;
        focusIndex--;
        func_0006E650(this, ev);
        func_0006E3F0(this, t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C + 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C + 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, &e);
        }
    }
}

void paf::PhXmList::ScrollDown(float t, paf::PhEvent *ev) {
    if (unk33C < unk330 - 1) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        func_0006AF3C((void ***) *(it++), 200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C++;
        focusIndex++;
        func_0006E650(this, ev);
        func_0006E520(this, t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C - 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C - 1;
            ((paf::PhHandler *) this)->DoCallBack(0x80003, &e);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList8ScrollUpEfPNS_7PhEventE);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10ScrollDownEfPNS_7PhEventE);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E3F0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E520);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E650);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E7C8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E8BC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E9B4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EB84);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList12ReleaseLabelEii);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006ED54);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EE30);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EFA8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F1BC);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EF6C);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00086110);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F34C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F560);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F710);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F874);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F9F0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006FB54);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList6RedrawEi);

#if FW_VERSION < 250
void paf::PhXmList::UpdateItem(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return;
    }
    it = items->next;
    PafListAdvance(it, idx);
    scePaf_F577BC82((s32) it->value);
    func_000719FC(this, 0x80004, i, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10UpdateItemEi);
#endif

#if FW_VERSION == 100
void paf::PhXmList::UpdateItems() {
    int first = *(int *) ((u8 *) this + 0x338);
    int count = *(int *) ((u8 *) this + 0x334);
    int cur = *(int *) ((u8 *) this + 0x33C);
    int last = *(int *) ((u8 *) this + 0x330) - 1;
    int lo = cur - first;
    int hi = cur + (count - first) - 1;
    lo = __builtin_allegrex_max(lo, 0);
    hi = __builtin_allegrex_min(hi, last);
    for (; lo <= hi; lo++) {
        UpdateItem(lo);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList11UpdateItemsEv);
#endif

paf::PhXmItem *paf::PhXmList::GetItemWidget(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    i -= *(s32 *) ((u8 *) this + 0x33C) - focusIndex;
    idx = (i < 0 || i >= itemCount) ? -1 : i;
    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return it->value;
}

void func_0006FFF4(void* arg0) {
    ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateState();
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList7FocusInEf);

#if FW_VERSION != 201
void paf::PhXmList::FocusOut(float t) {
    SetAnim(0x100000B, t, 0.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    if (unk330 > 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        if (unk3A9 != 0) {
            it->value->BlinkEnd(10.0f);
            unk3B0 = 0;
        } else {
            unk3B0 = 0;
        }
        unk3A9 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList8FocusOutEf);
#endif

void paf::PhXmList::SelectIn(float a, float b, float c) {
    SetArrowAlpha(1.0f, a, 0.0f);
    ArrowMove(vec4(b, 0.0f, 0.0f, 1.0f), a, a / 5.0f);
    SetOtherItemAlpha(0.5f, a, 0.0f);
    if (unk330 > 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        if (unk3A9 != 0) {
            it->value->BlinkEnd(10.0f);
            labelOffset = c;
        } else {
            labelOffset = c;
        }
        unk3A9 = 0;
        unk3B0 = 0;
        func_0006FB54(this, a);
        SetLabelAlpha(0.0f, a, 0.0f);
    }
}

void paf::PhXmList::FocusGlobal(float t) {
    labelOffset = -unk34C;
    SetLabelAlpha(0.0f, t, 0.0f);
    func_0006FB54(this, t);
}

void paf::PhXmList::FocusLocal(float t) {
    labelOffset = 0.0f;
    SetLabelAlpha(1.0f, t, labelOffset);
    func_0006FB54(this, t);
}

void paf::PhXmList::SelectOut(float cxxp1) {
    void* arg0 = (void*) this;
    float arg1 = (float) cxxp1;
    ((paf::PhXmList *) (arg0))->paf::PhXmList::FocusIn((float) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000703E0);

void paf::PhXmList::CloseOff(int i, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (itemCount == 0) {
        return;
    }
    idx = ItemIndex(i);
    if (idx < 0) {
        return;
    }
    it = items->next;
    PafListAdvance(it, idx);
    func_0006B1C0(it->value);
    unk3B0 = 0;
    func_0006FB54(this, 200.0f);
}

#if FW_VERSION == 100
struct V_00070550 { char pad[0xC4]; int (*fn)(V_00070550 **, int, int, int); };
extern "C" int func_00070550(V_00070550 **o, int a);
extern "C" int func_00070550(V_00070550 **o, int a) { return (*o)->fn(o, 0x1000010, 4, a); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070550);
#endif

#if FW_VERSION == 100
struct V_00070580 { char pad[0xC4]; int (*fn)(V_00070580 **, int, int, int); };
extern "C" int func_00070580(V_00070580 **o, int a);
extern "C" int func_00070580(V_00070580 **o, int a) { return (*o)->fn(o, 0x1000011, 4, a); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070580);
#endif

#if FW_VERSION == 100 || FW_VERSION == 282
void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B418(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#else
void paf::PhXmList::SetItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        func_0006B478(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList17SetFocusItemAlphaEfff);
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00087470);
#endif

void paf::PhXmList::ShowItems(float a, float b) {
    func_000707BC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000707BC(this, 0.0f, a, b);
}

#if FW_VERSION == 100
struct VT_707BC { char pad[0xC4]; void (*f)(void *, s32, s32, vec4 *, float, float); };
struct O_707BC { VT_707BC *vt; };
extern "C" void c_707BC(char *self, float x, float a, float b) __asm__("func_000707BC");
extern "C" void c_707BC(char *self, float x, float a, float b) {
    vec4 v(x, 0.0f, 0.0f, 1.0f);
    O_707BC *o = *(O_707BC **)(self + 0x354);
    o->vt->f(o, 0x1000003, 4, &v, a, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000707BC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList8IconMoveEiRK4vec4ffb);

void paf::PhXmList::SetTextAlpha(int i, float alpha, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetTextAlpha(alpha, a, b);
}

void paf::PhXmList::SetLabelAlpha(float a, float b, float c) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        (*it++)->SetLabelAlpha(a, b, c);
    }
}

void paf::PhXmList::SetValueLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B578(*it, alpha, a, b);
        it++;
    }
}

void paf::PhXmList::SetInfoImageAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B5C4(*it, alpha, a, b);
        it++;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070BE0);

#if FW_VERSION == 100 || FW_VERSION == 282
void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B4A8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#else
void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_00085AE8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 282
void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#else
void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B478(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00070E0C(int *p, float x, float y, float z);
extern "C" void func_00070E0C(int *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(int *, int, int, float *, float, float))((int *)p[0])[0xC4 / 4])(p, 0x100000F, 4, v, y, z);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070E0C);
#endif

#if FW_VERSION == 100
struct V_00070E58 { float v[4]; };
struct O_00070E58 { void **vt; };
extern float D_000D98A8;
extern "C" void func_00070E58(O_00070E58 *o, float a, float b, float c);
extern "C" void func_00070E58(O_00070E58 *o, float a, float b, float c) {
    V_00070E58 v; float k = D_000D98A8;
    v.v[0] = k; v.v[1] = k; v.v[2] = k; v.v[3] = a;
    ((void (*)(O_00070E58 *, int, int, V_00070E58 *, float, float))(*(void ***)o)[0xC4 / 4])(o, 0x100000E, 4, &v, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070E58);
#endif

#if FW_VERSION != 201
int paf::PhXmList::SetArrowAlpha(float alpha, float a, float b) {
    return SetAnim(0x100000C, a, b, 4, vec4(alpha, alpha, alpha, alpha));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList13SetArrowAlphaEfff);
#endif

#if FW_VERSION != 201
int paf::PhXmList::ArrowMove(vec4 const &v, float a, float b) {
    return SetAnim(0x100000D, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList9ArrowMoveERK4vec4ff);
#endif

void paf::PhXmList::BlinkStart(float t) {
    if (itemCount != 0 && unk3A9 != 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        it->value->BlinkStart(t);
    }
}

void paf::PhXmList::BlinkEnd(float t) {
    if (itemCount != 0) {
        PafListNode<paf::PhXmItem *> *it = items->next;

        PafListAdvance(it, focusIndex);
        it->value->BlinkEnd(t);
    }
}

#if FW_VERSION >= 150
void paf::PhXmList::PlayerStart(float a, float b, vec4 const &v) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerStart(a, b, v);
}
#else
void paf::PhXmList::PlayerStart(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerStart(t, 0.0f);
}
#endif

void paf::PhXmList::PlayerEnd(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerEnd(t, 0.0f);
}

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList9InfoEnterEffb);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList8InfoExitEffb);
#else
void paf::PhXmList::InfoEnter(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_0006BBD4(it->value, a, b);
}

void paf::PhXmList::InfoExit(float a, float b) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    func_0006BC30(it->value, a, b);
}
#endif

int paf::PhXmList::CreateExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return func_0006BE44(it->value);
}

s32 paf::PhXmList::GetExtendedItemPtr(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx = ItemIndex(i);

    if (idx < 0) {
        return 0;
    }
    it = items->next;
    PafListAdvance(it, idx);
    return *(s32 *) ((u8 *) it->value + 0x33C);
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", scePaf_98A6C193);

void paf::PhXmList::AnimIconPlay(int i, float t) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->AnimIconPlay(t);
}

#if FW_VERSION == 100
void paf::PhXmList::AnimIconStop(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_00082E04(it->value);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList12AnimIconStopEi);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList12AnimIconMoveEiRK4vec4ff);

s32 paf::PhXmList::SetKeyMask(int cxxp1) {
    struct Unk_scePaf_C933B3C5_0 *arg0 = (struct Unk_scePaf_C933B3C5_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 temp_v0;

    temp_v0 = arg0->unk35C;
    arg0->unk35C = arg1;
    return temp_v0;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000714A8);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B73C);
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00088288);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList16UpdateLabelColorEv);
#endif

#if FW_VERSION < 282
void paf::PhXmList::ProgressLineSet(int i, float a, float b, float c) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_00082EBC((s32) it->value, a, b, c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList15ProgressLineSetEif);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071718);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071794);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071810);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000718F0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000719FC);

#if FW_VERSION == 100
void func_0008879C(s32 arg0, float a, float b, float c) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008BCBC);

void func_0008BDCC(void) {

}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071AE0);

void func_00071BF0(void) {
}
#endif

s32 func_00071BF8(struct Unk_func_00071BF8_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_00071BF8_temp_v1 **temp_v1;

    if (arg1 > 0x01000008) {
        temp_v1 = arg0->unk1E8;
        var_v0 = -1;
        if (temp_v1 != NULL) {
            var_v0 = (*temp_v1)->unk84(temp_v1);
        }
    } else {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetAnim((int) (arg1), (float) (arg2), (float) (arg3), (int) (arg4), *(vec4 const *) (arg5)));
    }
    return var_v0;
}

#if FW_VERSION == 100
struct N_00071C4C { N_00071C4C *a; N_00071C4C *b; };
struct H_00071C4C { N_00071C4C *a; N_00071C4C *b; };
extern "C" void func_00071C4C(H_00071C4C *t);
extern "C" void func_00071C4C(H_00071C4C *t) {
    t->b = 0;
    t->a = (N_00071C4C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071C4C);
#endif

#if FW_VERSION == 100
struct N_00071C88 { N_00071C88 *a; N_00071C88 *b; };
struct H_00071C88 { N_00071C88 *a; N_00071C88 *b; };
extern "C" void func_00071C88(H_00071C88 *t);
extern "C" void func_00071C88(H_00071C88 *t) {
    N_00071C88 *h = t->a;
    N_00071C88 *n = h->b;
    while (n != h) {
        N_00071C88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071C88);
#endif

#if FW_VERSION == 100
struct N_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
struct H_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
extern "C" void func_00071CE0(H_00071CE0 *t);
extern "C" void func_00071CE0(H_00071CE0 *t) {
    t->b = 0;
    t->a = (N_00071CE0 *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071CE0);
#endif

#if FW_VERSION == 100
struct N_00071D1C { N_00071D1C *a; N_00071D1C *b; };
struct H_00071D1C { N_00071D1C *a; N_00071D1C *b; };
extern "C" void func_00071D1C(H_00071D1C *t);
extern "C" void func_00071D1C(H_00071D1C *t) {
    N_00071D1C *h = t->a;
    N_00071D1C *n = h->b;
    while (n != h) {
        N_00071D1C *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071D1C);
#endif

#if FW_VERSION == 100
struct N_00071D74 { N_00071D74 *a; N_00071D74 *b; s32 v; };
struct H_00071D74 { N_00071D74 *h; s32 n; };
extern "C" void func_00071D74(H_00071D74 *t, s32 *s);
extern "C" void func_00071D74(H_00071D74 *t, s32 *s) {
    N_00071D74 *n = (N_00071D74 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071D74);
#endif

#if FW_VERSION == 100
struct N_00071DF4 { N_00071DF4 *a; N_00071DF4 *b; s32 v; };
struct H_00071DF4 { N_00071DF4 *h; s32 n; };
extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s);
extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s) {
    N_00071DF4 *n = (N_00071DF4 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071DF4);
#endif

void ***func_00071E74(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00071E74_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

void ***func_00071EDC(void ***arg0, struct Unk_func_00071EDC_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00071EDC_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

#if FW_VERSION == 100
struct Ndq_00071F44 { Ndq_00071F44 *prev; Ndq_00071F44 *next; int val; };
struct Lsq_00071F44 { Ndq_00071F44 *head; int n; };
extern "C" void func_00071F44(Lsq_00071F44 *l, int *x);
extern "C" void func_00071F44(Lsq_00071F44 *l, int *x) {
    Ndq_00071F44 *n = (Ndq_00071F44 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->prev = l->head;
    l->n = l->n + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071F44);
#endif

#if FW_VERSION == 100
struct Ndq_00071FC4 { Ndq_00071FC4 *prev; Ndq_00071FC4 *next; int val; };
struct Lsq_00071FC4 { Ndq_00071FC4 *head; int n; };
struct Itq_00071FC4 { Ndq_00071FC4 *p; };
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x) {
    Ndq_00071FC4 *at = pos->p;
    Ndq_00071FC4 *n = (Ndq_00071FC4 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_00071FC4 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071FC4);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D98A8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D98B8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072054);

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F4240);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf17PhAppearBtnShadowC1EPKNS_8PhWidgetE);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007227C);

#if FW_VERSION == 100
s32 func_00072338(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: func_0000AC60(x, *(s32 *)(p + 0x94)); return 1;
    case 4: func_0000AC60(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000735EC((s32)p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072338);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071F9C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072388);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072450);

void func_000724F8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_00073A14(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072550);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072630);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000726C4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072754);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000727DC);

void func_0007286C(struct Unk_func_0007286C_0 *arg0) {
    struct Unk_vt_func_0007286C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}

#if FW_VERSION == 100
struct A_00072894 { char pad[0x1C]; void *q; };
extern "C" int func_00072894(A_00072894 *t);
extern "C" int func_00072894(A_00072894 *t) {
    int r = 1;
    if (t->q) r = ((int(*)(void *))func_0004BE34)(t->q);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072894);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000728CC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000729C4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072AC4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072BDC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072D18);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072E2C);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D99B0);

#if FW_VERSION == 100
struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int g1_72F40(void *, int, int) __asm__("func_00049D40");
extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b);
extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_72F40(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_000553F0)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_000553F0)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072F40);
#endif

#if FW_VERSION == 100
struct VT_72FF4 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_72FF4 { VT_72FF4 *vt; };
struct O_72FF4 { char pad[0x1C]; void *p1C; Q_72FF4 *p20; Q_72FF4 *p24; };
extern "C" int g1_72FF4(void *, int, int) __asm__("func_00049DA4");
extern "C" int g2_72FF4(void *, int, int) __asm__("func_0005537C");
extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b);
extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_72FF4(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return g2_72FF4((char *)t + 0x30, a, b);
    case 4:
        return g2_72FF4((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072FF4);
#endif

#if FW_VERSION == 100
struct VT_730A8 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_730A8 { VT_730A8 *vt; };
struct O_730A8 { char pad[0x1C]; void *p1C; Q_730A8 *p20; Q_730A8 *p24; };
extern "C" int g1_730A8(void *, int, int) __asm__("func_00049E08");
extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b);
extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_730A8(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_00055438)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_00055438)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000730A8);
#endif

#if FW_VERSION == 100
struct VT_7315C { void *pad[10]; int (*f)(void *, int, int); };
struct Q_7315C { VT_7315C *vt; };
struct O_7315C { char pad[0x1C]; void *p1C; Q_7315C *p20; Q_7315C *p24; };
extern "C" int g1_7315C(void *, int, int) __asm__("func_00049EAC");
extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b);
extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return g1_7315C(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_00055480)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_00055480)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007315C);
#endif

#if FW_VERSION == 100
void func_00073210(void *arg0, s32 arg1) {
    s32 *arg0w = (s32 *)arg0;
    s32 *q = (s32 *)((char *)arg0 + 8);
    q[0] = (s32)&D_000D1930;
    arg0w[1] = arg1;
    q[0] = (s32)&D_000D1930;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_000D9AB8;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_00073714((s32) arg0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0xC) = 0;
}

void func_00073288(void *arg0, s32 arg1) {
    s32 *arg0w = (s32 *)arg0;
    s32 *q = (s32 *)((char *)arg0 + 8);
    q[0] = (s32)&D_000D1930;
    arg0w[1] = arg1;
    q[0] = (s32)&D_000D1930;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_000D9AB8;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_00073714((s32) arg0, 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0xC) = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073210);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073288);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073300);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000733A8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073450);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073500);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000735EC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073640);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073714);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000738B8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073930);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073A14);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073AA8);

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9AB8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106B70);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106C08);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F2768);
#endif

#if FW_VERSION < 151
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106C98);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106CA8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9BF8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9D38);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073CF4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073DEC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073F1C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074018);

#if FW_VERSION == 100
struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); };
struct StyleHost { char pad[8]; char r[0x14]; s32 w; char pad2[4]; StyleObj *o; };
extern "C" int func_00073930(StyleHost *);
extern "C" int func_00074110(StyleHost *self, int id, bool v) {
    if (id < 12)
        return ((paf::PhSRender *) self->r)->SetStyle(id, v);
    if (id < 25) {
        self->o->SetBool(id, v);
        s32 w = self->w;
        if (w != 0) func_00049FE8(w, id, v);
        return 0;
    }
    if (func_00073930(self) >= 0) func_00049FE8(self->w, id, v);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074110);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000741D0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000742A4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074360);

#if FW_VERSION == 100
struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int g1_7441C(void *, int, int) __asm__("func_00049D40");
extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b);
extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = g1_7441C(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_7441C *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_7441C *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007441C);
#endif

#if FW_VERSION == 100
struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_744B8 { VT_744B8 *vt; };
struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };
extern "C" int g1_744B8(void *, int, int) __asm__("func_00049DA4");
extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b);
extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = g1_744B8(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_744B8 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_744B8 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000744B8);
#endif

#if FW_VERSION == 100
struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_74554 { VT_74554 *vt; };
struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };
extern "C" int g1_74554(void *, int, int) __asm__("func_00049E08");
extern "C" int func_00074554(O_74554 *t, int sel, int a, int b);
extern "C" int func_00074554(O_74554 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = g1_74554(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_74554 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_74554 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074554);
#endif

#if FW_VERSION == 100
struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };
struct Q_745F0 { VT_745F0 *vt; };
struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };
extern "C" int g1_745F0(void *, int, int) __asm__("func_00049EAC");
extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b);
extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = g1_745F0(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_745F0 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_745F0 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000745F0);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct V4_0008B0AC { float x, y, z, w; };
struct W488_0008B0AC { char pad[0x208]; float alpha; float p; V4_0008B0AC col; };
struct O488_0008B0AC { int a; W488_0008B0AC *w; char p[0x7C]; int c; };
extern "C" void func_0008B0AC(char *o);
extern "C" void func_0008B0AC(char *o) {
    if (!((O488_0008B0AC *)o)->c) return;
    W488_0008B0AC *w = ((O488_0008B0AC *)o)->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008B0AC c = w->col;
    c.w *= w->alpha;
    ((paf::PhSPrim *)(o + 0x20))->Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B0AC);
#endif

#if FW_VERSION == 100
struct RC_B11C { void (**vt)(RC_B11C *); int cnt; };
struct O_B11C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B11C *p84; };
extern char D_000D7548[];
extern "C" void func_0008B11C(O_B11C *t);
extern "C" void func_0008B11C(O_B11C *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106B70;
    RC_B11C *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B11C);
#endif

#if FW_VERSION == 100
struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern "C" void func_0008B1B8(O_8B1B8 *t);
extern "C" void func_0008B1B8(O_8B1B8 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106B70;
    RC_8B1B8 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B1B8);
#endif

#if FW_VERSION == 100
void func_0008B25C(void *arg0, s32 arg1, bool arg2) {
    func_000551B8((char *) arg0 + 0x20, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B25C);
#endif
#endif

#if FW_VERSION == 100
void func_0008B27C(s32 arg0, s32 arg1, s32 arg2) {
    func_000550F4(arg0 + 0x20, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0008B27C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0008B298(s32 arg0, s32 arg1, float arg2) {
    func_00055204(arg0 + 0x20, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0008B298(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}
#endif

#if FW_VERSION < 201
void func_0008B2B4(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0008B2D0(s32 arg0, s32 arg1, bool*arg2) {
    func_000553F0(arg0 + 0x20, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0008B2D0(s32 arg0, s32 arg1, bool*arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0008B2EC(s32 arg0, s32 arg1, s32 arg2) {
    func_0005537C(arg0 + 0x20, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0008B2EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0008B308(s32 arg0, s32 arg1, float*arg2) {
    func_00055438(arg0 + 0x20, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0008B308(s32 arg0, s32 arg1, float*arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0008B324(s32 arg0, s32 arg1, void *arg2) {
    func_00055480(arg0 + 0x20, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0008B324(s32 arg0, s32 arg1, void *arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" int func_0008B340(char *t, int *p);
extern "C" int func_0008B340(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B340);
#endif

s32 func_0008B374(void *arg0, s32 arg1) {
    func_0000AC60(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_0008B39C(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct V4_0008B3C0 { float x, y, z, w; };
struct W488_0008B3C0 { char pad[0x208]; float alpha; float p; V4_0008B3C0 col; };
struct O488_0008B3C0 { int a; W488_0008B3C0 *w; char p[0x7C]; int c; };
extern "C" void func_0008B3C0(char *o);
extern "C" void func_0008B3C0(char *o) {
    if (!((O488_0008B3C0 *)o)->c) return;
    W488_0008B3C0 *w = ((O488_0008B3C0 *)o)->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008B3C0 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_0008B3C0 *,V4_0008B3C0 *))func_0003E294)(o + 0x20, w, &c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B3C0);
#endif

#if FW_VERSION == 100
struct RC_B430 { void (**vt)(RC_B430 *); int cnt; };
struct O_B430 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B430 *p84; };
extern "C" void func_0008B430(O_B430 *t);
extern "C" void func_0008B430(O_B430 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106C08;
    RC_B430 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B430);
#endif

#if FW_VERSION == 100
struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern "C" void func_0008B4CC(O_8B4CC *t);
extern "C" void func_0008B4CC(O_8B4CC *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106C08;
    RC_8B4CC *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B4CC);
#endif

#if FW_VERSION == 100
void func_0008B570(void *arg0, s32 arg1, bool arg2) {
    func_000551B8((char *) arg0 + 0x20, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B570);
#endif

void func_0008B590(s32 arg0) {
    func_0003DE84(arg0 + 0x20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0008EBB8(s32 arg0, s32 arg1, float arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

void func_0008EBD4(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

void func_0008EBF0(s32 arg0, s32 arg1, bool* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" void c_0008B5AC(void *) __asm__("func_00055204");
extern "C" void func_0008B5AC_s92(char *p) __asm__("func_0008B5AC");
extern "C" void func_0008B5AC_s92(char *p) { c_0008B5AC(p + 0x20); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B5AC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0008B5AC(s32 arg0) {
    func_0003DEDC(arg0 + 0x20);
}
#endif

#if FW_VERSION == 100
void func_0008B5C8(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0008B5C8(s32 arg0, s32 arg1, void* arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0008B5E4(s32 arg0, s32 arg1, void *arg2) {
    func_000553F0(arg0 + 0x20, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0008B5E4(s32 arg0, s32 arg1, void *arg2) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

#if FW_VERSION == 100
void func_0008B600(s32 arg0) {
    func_0003DEDC(arg0 + 0x20);
}

void func_0008B61C(s32 arg0, s32 arg1) {
    func_00055438(arg0 + 0x20, arg1);
}

void func_0008B638(s32 arg0, s32 arg1) {
    func_00055480(arg0 + 0x20, arg1);
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" int func_0008B654(char *t, int *p);
extern "C" int func_0008B654(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B654);
#endif

s32 func_0008B688(void *arg0, s32 arg1) {
    func_0000AC60(arg1, M2C_FIELD(arg0, s32 *, 0x84));
    return 0;
}

void func_0008B6B0(s32 arg0, s32 arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B6D4);

void func_0008B798(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, u8 *, 0x20) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074730);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_00106CA8;
extern "C" void d74830(void *arg0) __asm__("func_00074830");
extern "C" void d74830(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00106CA8;
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000D80D8;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &D_000D1930;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074830);
#endif
#else
void func_00074830(struct Unk_func_00074830_0 *arg0) {
    arg0->unk0 = &D_000D9B60;
    if (arg0->unk1C == 0) {

    } else {
        func_00049968(arg0->unk20);
    }
    arg0->unk0 = &D_000D80D8;
    arg0->unk8 = &D_000D1930;
}
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007488C);

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000748F0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007499C);
#endif

#if FW_VERSION == 100
void func_000749E4(void *arg0, s32 arg1, bool arg2) {
    func_00049FE8(M2C_FIELD(arg0, s32 *, 0x1C), arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000749E4);
#endif

#if FW_VERSION < 282
void func_00074A04(struct Unk_func_00074A04_0 *arg0) {
    func_0004A0A4(M2C_FIELD(arg0, s32 *, 0x1C));
}
#else
void func_00074A04(struct Unk_func_00074A04_0 *arg0) {
    func_0004A0A4(arg0->unk20);
}
#endif

#if FW_VERSION < 282
void func_00074A20(struct Unk_func_00074A20_0 *arg0) {
    func_0004A184(M2C_FIELD(arg0, s32 *, 0x1C));
}
#else
void func_00074A20(struct Unk_func_00074A20_0 *arg0) {
    func_0004A184(arg0->unk20);
}
#endif

#if FW_VERSION < 282
void func_00074A3C(struct Unk_func_00074A3C_0 *arg0) {
    func_0004A290(M2C_FIELD(arg0, s32 *, 0x1C));
}
#else
void func_00074A3C(struct Unk_func_00074A3C_0 *arg0) {
    func_0004A290(arg0->unk20);
}
#endif

#if FW_VERSION < 282
void func_00074A58(struct Unk_func_00074A58_0 *arg0) {
    func_00049D40(M2C_FIELD(arg0, s32 *, 0x1C));
}
#else
void func_00074A58(struct Unk_func_00074A58_0 *arg0) {
    func_00049D40(arg0->unk20);
}
#endif

#if FW_VERSION < 282
void func_00074A74(struct Unk_func_00074A74_0 *arg0) {
    func_00049DA4(M2C_FIELD(arg0, s32 *, 0x1C));
}
#else
void func_00074A74(struct Unk_func_00074A74_0 *arg0) {
    func_00049DA4(arg0->unk20);
}
#endif

#if FW_VERSION < 282
void func_00074A90(struct Unk_func_00074A90_0 *arg0) {
    func_00049E08(M2C_FIELD(arg0, s32 *, 0x1C));
}
#else
void func_00074A90(struct Unk_func_00074A90_0 *arg0) {
    func_00049E08(arg0->unk20);
}
#endif

#if FW_VERSION < 282
void func_00074AAC(struct Unk_func_00074AAC_0 *arg0) {
    func_00049EAC(M2C_FIELD(arg0, s32 *, 0x1C));
}
#else
void func_00074AAC(struct Unk_func_00074AAC_0 *arg0) {
    func_00049EAC(arg0->unk20);
}
#endif

#if FW_VERSION < 282
void func_00074AC8(struct Unk_func_00074AC8_0 *arg0) {
    func_0004A5A4(M2C_FIELD(arg0, s32 *, 0x1C));
}
#else
void func_00074AC8(struct Unk_func_00074AC8_0 *arg0) {
    func_0004A5A4(arg0->unk20);
}
#endif

#if FW_VERSION == 100
struct A_00074AE4 { char pad[0x1C]; char *q; };
extern "C" void c_00074AE4(int, void *) __asm__("func_000481B0");
extern "C" int func_00074AE4(A_00074AE4 *t, int a);
extern "C" int func_00074AE4(A_00074AE4 *t, int a) { c_00074AE4(a, t->q + 0x34); return 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074AE4);
#endif

#if FW_VERSION == 100
extern "C" int g_00074B10(int, int, int) __asm__("func_0004A290");
extern "C" int func_00074B10_s92(char *o, int a) __asm__("func_00074B10");
extern "C" int func_00074B10_s92(char *o, int a) { return g_00074B10(*(int *)(o + 0x1C), 0x12, a); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B10);
#endif

#if FW_VERSION < 282
void func_00074B34(struct Unk_func_00074B34_0 *arg0) {
    func_0004BE34(M2C_FIELD(arg0, struct Unk_func_0004BE34_0 **, 0x1C));
}
#else
void func_00074B34(struct Unk_func_00074B34_0 *arg0) {
    func_0004BE34(arg0->unk20);
}
#endif

void paf::MiconPointee::AddRef() {
}

void paf::MiconPointee::Release() {
}

#if FW_VERSION == 100
extern "C" s32 func_00074B60(void) {
    return 0;
}
#else
#if FW_VERSION == 100
extern "C" s32 func_00074B60(void) {
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B60);
#endif
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B68);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074BEC);

#if FW_VERSION == 100
extern char D_000D9BF8[];
struct RC_74C70 { virtual ~RC_74C70(); int refCount; };
extern "C" void func_00074C70(char *self) {
    *(void **) self = D_000D9BF8;
    paf::MiconPointee *a = *(paf::MiconPointee **) (self + 0x4C);
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = *(paf::MiconPointee **) (self + 0x48);
    if (b != 0)
        b->Release();
    RC_74C70 *c = *(RC_74C70 **) (self + 0x44);
    if (c != 0 && --c->refCount <= 0)
        delete c;
    *(void **) self = (void *) &D_000D80D8;
    *(void **) (self + 8) = (void *) &D_000D1930;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074C70);
#endif

#if FW_VERSION == 100
extern "C" void func_00074D14(char *self) {
    *(void **) self = D_000D9BF8;
    paf::MiconPointee *a = *(paf::MiconPointee **) (self + 0x4C);
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = *(paf::MiconPointee **) (self + 0x48);
    if (b != 0)
        b->Release();
    RC_74C70 *c = *(RC_74C70 **) (self + 0x44);
    if (c != 0 && --c->refCount <= 0)
        delete c;
    *(void **) self = (void *) &D_000D80D8;
    *(void **) (self + 8) = (void *) &D_000D1930;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074D14);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074DB8);

void func_00074E64(void) {
}

s32 func_00074E6C(void) {
    return 0;
}

s32 func_00074E74(void) {
    return 0;
}

s32 func_00074E7C(s32 arg0) {
    return 0;
}

s32 func_00074E84(s32 arg0) {
    return 0;
}

s32 func_00074E8C(s32 arg0) {
    return 0;
}

s32 func_00074E94(s32 arg0) {
    return 0;
}

void func_00074E9C(void *arg0, vec4 const &arg1) {
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074EA4);
#else
s32 func_00074EA4(s32 arg0) {
    void *sp0;
    return &sp0;
}
#endif

s32 func_00074ED8(s32 arg0) {
    return 0;
}

void func_00074EE0(void *arg0) {
}

void func_00074EE8(void *arg0) {
}

void func_00074EF0(void *arg0, int arg1) {
}

s32 func_00074EF8(s32 arg0) {
    return 0;
}

void func_00074F00(void *arg0, int arg1) {
}

s32 func_00074F08(s32 arg0) {
    return 0;
}

void func_00074F10(void *arg0, float arg1) {
}

#if FW_VERSION == 100
float func_00074F18(s32 arg0) {
    return 0.0f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074F18);
#endif

void func_00074F24(void *arg0, float arg1, float arg2) {
}

s32 func_00074F2C(s32 arg0) {
    return 0;
}

void func_00074F34(void *arg0, int arg1, bool arg2) {
}

s32 func_00074F3C(s32 arg0) {
    return 0;
}

s32 func_00074F44(s32 arg0) {
    return 0;
}

s32 func_00074F4C(s32 arg0) {
    return 0;
}

#if FW_VERSION == 100
float func_00074F54(s32 arg0) {
    return 0.0f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074F54);
#endif

void func_00074F60(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FA0();
}

void func_00074F80(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FC8();
}

#if FW_VERSION == 100
extern "C" void func_00074FA0_s92(void **p) __asm__("func_00074FA0");
extern "C" void func_00074FA0_s92(void **p) {
    if (__builtin_expect(*p != 0, 1)) ((paf::MiconPointee *)*p)->AddRef();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074FA0);
#endif

#if FW_VERSION == 100
extern "C" void func_00074FC8_s92(void **p) __asm__("func_00074FC8");
extern "C" void func_00074FC8_s92(void **p) {
    if (__builtin_expect(*p != 0, 1)) ((paf::MiconPointee *)*p)->AddRef();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074FC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000768F4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074D84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9D38);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct V4_0008BE88 { float x, y, z, w; };
struct W488_0008BE88 { char pad[0x208]; float alpha; float p; V4_0008BE88 col; };
struct O488_0008BE88 { int a; W488_0008BE88 *w; char p[0x7C]; int c; };
extern "C" void func_0008BE88(char *o);
extern "C" void func_0008BE88(char *o) {
    W488_0008BE88 *w = ((O488_0008BE88 *)o)->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008BE88 c = w->col;
    c.w *= w->alpha;
    ((paf::PhSPrim *)(o + 0x20))->Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008BE88);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9AB8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9B50);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9B60);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9BF8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074FF0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000750F0(char *t, s32 *b);
extern "C" s32 func_000750F0(char *t, s32 *b) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    s32 a = *b;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000750F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074EB8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074EFC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075124);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075168);
#endif

#if FW_VERSION == 100
struct RC_519C { void (**vt)(RC_519C *); int cnt; };
struct O_519C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_519C *p84; };
extern "C" void func_0007519C(O_519C *t);
extern "C" void func_0007519C(O_519C *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9C98;
    RC_519C *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007519C);
#endif

#if FW_VERSION == 100
struct RC_75238 { void (**vt)(RC_75238 *); int cnt; };
struct O_75238 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_75238 *p84; };
extern "C" void func_00075238(O_75238 *t);
extern "C" void func_00075238(O_75238 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9C98;
    RC_75238 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075238);
#endif

void func_000752DC(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

#if FW_VERSION == 100
extern "C" void func_00075300(char *o, int s, bool b);
extern "C" void func_00075300(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075300);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075350);
#else
void func_00075350(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        func_000550F4(arg0 + 0x20, arg1);
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
    }
}
#endif

#if FW_VERSION == 100
extern "C" void g_00075394(void *, int, float) __asm__("func_00055204");
extern "C" void func_00075394(char *o, int s, float v);
extern "C" void func_00075394(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) g_00075394(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075394);
#endif

#if FW_VERSION == 100
extern "C" void func_000753D8(char *o, int s, vec4 *v);
extern "C" void func_000753D8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000753D8);
#endif

#if FW_VERSION == 100
extern "C" void func_0007541C(char *o, int s, vec4 *v);
extern "C" void func_0007541C(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,vec4 *))func_00055480)(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::GetStyle(s, *v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007541C);
#endif

s32 func_00075460(struct Unk_func_00075460_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 1;
}

#if FW_VERSION == 100
struct V4_00075488 { float x, y, z, w; };
struct W488_00075488 { char pad[0x208]; float alpha; float p; V4_00075488 col; };
struct O488_00075488 { int a; W488_00075488 *w; };
extern "C" void func_00075488(char *o);
extern "C" void func_00075488(char *o) {
    W488_00075488 *w = ((O488_00075488 *)o)->w;
    if (__builtin_expect(!w, 1)) return;
    V4_00075488 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_00075488 *,V4_00075488 *))func_0003E294)(o + 0x20, w, &c);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075488);
#endif

#if FW_VERSION == 100
extern "C" int func_000754F0(char *t, int *p);
extern "C" int func_000754F0(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000754F0);
#endif

#if FW_VERSION == 100
struct RC_5524 { void (**vt)(RC_5524 *); int cnt; };
struct O_5524 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_5524 *p84; };
extern "C" void func_00075524(O_5524 *t);
extern "C" void func_00075524(O_5524 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9D38;
    RC_5524 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075524);
#endif

#if FW_VERSION == 100
struct RC_755C0 { void (**vt)(RC_755C0 *); int cnt; };
struct O_755C0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_755C0 *p84; };
extern "C" void func_000755C0(O_755C0 *t);
extern "C" void func_000755C0(O_755C0 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9D38;
    RC_755C0 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000755C0);
#endif

void func_00075664(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x20))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

#if FW_VERSION == 100
extern "C" void func_00075688(char *o, int s, bool b);
extern "C" void func_00075688(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075688);
#endif

#if FW_VERSION == 100
extern "C" void g_000756D8(void *, int, int) __asm__("func_0003DE84");
extern "C" void func_000756D8(char *o, int s, int v);
extern "C" void func_000756D8(char *o, int s, int v) {
    if ((u32)(s - 0xD) < 0xDU) g_000756D8(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000756D8);
#endif

#if FW_VERSION == 100
extern "C" void g_0007571C(void *, int, float) __asm__("func_00055204");
extern "C" void func_0007571C(char *o, int s, float v);
extern "C" void func_0007571C(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) g_0007571C(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007571C);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void func_0008C4E8(char *o, int s, vec4 *v);
extern "C" void func_0008C4E8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C4E8);
#endif
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C52C);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C6A4);

#if FW_VERSION == 100
extern char D_00106F38[];
extern M2C_UNK D_000D80D8;
struct SpM { void *vt; u8 pad[0x60]; s32 *surf; u8 rest[0x3C0 - 0x68]; };
struct Dm_8CAB4 { void *vt; s32 id; void *vt8; u8 pad[0x20 - 0xC]; SpM a; SpM b; SpM c; };
static inline void dtor_8CAB4(SpM *m, s32 **pp) {
    m->vt = &D_000D7548;
    s32 *p = *pp;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    m->vt = &D_000D7588;
}
extern "C" void func_0008C81C(Dm_8CAB4 *self) {
    self->vt = D_00106F38;
    dtor_8CAB4(&self->c, &self->c.surf);
    dtor_8CAB4(&self->b, &self->b.surf);
    dtor_8CAB4(&self->a, &self->a.surf);
    self->vt = &D_000D80D8;
    self->vt8 = &D_000D1930;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C81C);
#endif

#if FW_VERSION == 100
extern "C" void func_0008C968(Dm_8CAB4 *self) {
    self->vt = D_00106F38;
    dtor_8CAB4(&self->c, &self->c.surf);
    dtor_8CAB4(&self->b, &self->b.surf);
    dtor_8CAB4(&self->a, &self->a.surf);
    self->vt = &D_000D80D8;
    self->vt8 = &D_000D1930;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C968);
#endif

#if FW_VERSION == 100
extern "C" void func_0008CAB4(Dm_8CAB4 *self) {
    self->vt = D_00106F38;
    dtor_8CAB4(&self->c, &self->c.surf);
    dtor_8CAB4(&self->b, &self->b.surf);
    dtor_8CAB4(&self->a, &self->a.surf);
    self->vt = &D_000D80D8;
    self->vt8 = &D_000D1930;
    _ZdlPv((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CAB4);
#endif

#if FW_VERSION == 100
struct V_0008CC08 { void **vt; char pad[0xB64 - 4]; s32 x; };
extern "C" void c_0008CC08(V_0008CC08 *) __asm__("func_0008CFE0");
extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b);
extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_0008CC08 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    c_0008CC08(t);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CC08);
#endif

#if FW_VERSION == 100
struct B8 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual int f(int, int, bool); };
extern "C" int func_0008CC48(char *o, int sel, int s, bool v);
extern "C" int func_0008CC48(char *o, int sel, int s, bool v) {
    switch (sel) {
    case 1: o += 0x20; break;
    case 2: o += 0x3E0; break;
    case 3: o += 0x7A0; break;
    default: return ((B8 *)o)->f(sel, s, v);
    }
    return ((int(*)(void *,int,bool))func_000551B8)(o, s, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CC48);
#endif

#if FW_VERSION == 100
struct B_0008CCBC { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual int f(int, int, int); };
extern "C" int g_0008CCBC(void *, int, int) __asm__("func_0003DE84");
extern "C" int func_0008CCBC(char *o, int sel, int s, int v);
extern "C" int func_0008CCBC(char *o, int sel, int s, int v) {
    switch (sel) {
    case 1: o += 0x20; break;
    case 2: o += 0x3E0; break;
    case 3: o += 0x7A0; break;
    default: return ((B_0008CCBC *)o)->f(sel, s, v);
    }
    return g_0008CCBC(o, s, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CCBC);
#endif

#if FW_VERSION == 100


extern "C" void func_0008CD2C(char *arg0, s32 arg1, s32 arg2, float arg3) {
    char *p;
    register float f __asm__("$f0") = arg3; /* stand-in */
    switch (arg1) {
    case 1:
        p = arg0 + 0x20;
        break;
    case 2:
        p = arg0 + 0x3E0;
        break;
    case 3:
        p = arg0 + 0x7A0;
        break;
    default:
        char *vt = *(char **)arg0;
        (*(void (**)(char *, s32, float))(vt + 0x24))(arg0, arg1, f);
        return;
    }
    func_00055204((s32) p, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CD2C);
#endif

#if FW_VERSION == 100
struct B_0008CD9C { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual int f(int, int, int); };
extern "C" int func_0008CD9C(char *o, int sel, int s, int v);
extern "C" int func_0008CD9C(char *o, int sel, int s, int v) {
    switch (sel) {
    case 1: o += 0x20; break;
    case 2: o += 0x3E0; break;
    case 3: o += 0x7A0; break;
    default: return ((B_0008CD9C *)o)->f(sel, s, v);
    }
    return ((paf::PhSPrim *)(o))->SetStyle(s, *(vec4 const *)(v));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CD9C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CE0C);

#if FW_VERSION == 100
extern "C" void func_0008CFE0(char *);
extern "C" void func_0008CE94(char *self, vec4 *v) {
    ((int (*)(void *, int, void *)) _ZN3paf7PhSPrim8SetStyleEiRK4vec4)(self + 0x20, 0x12, v);
    char *q = self + 0x3E0;
    vec4 r = *v + vec4(9.0f, 0.0f, 0.0f, 1.0f);
    ((int (*)(void *, int, void *)) _ZN3paf7PhSPrim8SetStyleEiRK4vec4)(q, 0x12, &r);
    func_0008CFE0(self);
    func_0008D0B8((s32) self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CE94);
#endif

#if FW_VERSION == 100
extern "C" void sceGumTranslate(void *);
extern "C" void func_0008CF28(char *self) {
    if (*(char **) (self + 4) == 0) return;
    vec4 v = *(vec4 *) (*(char **) (self + 4) + 0x210);
    v.w = v.w * *(float *) (*(char **) (self + 4) + 0x208);
    sceGumTranslate(self + 0xB70);
    ((void (*)(void *, void *, void *)) func_0003E294)(self + 0x3E0, *(char **) (self + 4), &v);
    ((void (*)(void *, void *, void *)) func_0003E294)(self + 0x20, *(char **) (self + 4), &v);
    ((void (*)(void *, void *, void *)) func_0003E294)(self + 0x7A0, *(char **) (self + 4), &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CF28);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CFC0);
#endif

#if FW_VERSION == 100
void func_0008CFC0(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xB60) = fparg0;
    func_0008D0B8((s32) arg0);
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void func_0008CFE0(char *self) {
    char *p = *(char **) (self + 4);
    if (p == 0) return;
    vec4 *szp = (vec4 *) (p + 0x320);
    vec4 sz = *szp;
    u32 fl = *(u32 *) (self + 0xB64);
    if (fl & 1) *(float *) (self + 0xB70) = sz.x * 0.5f;
    else if (fl & 2) *(float *) (self + 0xB70) = -sz.x * 0.5f;
    if (fl & 0x20) *(float *) (self + 0xB74) = sz.y * 0.5f;
    else if (fl & 0x10) *(float *) (self + 0xB74) = -sz.y * 0.5f;
    if (fl & 0x200) *(float *) (self + 0xB78) = sz.z * 0.5f;
    else if (fl & 0x100) *(float *) (self + 0xB78) = -sz.z * 0.5f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CFE0);
#endif

#if FW_VERSION == 100
struct K8D0B8 { float v; };
struct K8D0B8b { float v, pad[3]; };
extern "C" const K8D0B8 D_00106F24 = {0.5f};
extern "C" const K8D0B8b D_00106F28 = {1.0f, {0.0f, 0.0f, 0.0f}};
extern "C" s32 func_0008D0B8(s32 s) {
    char *self = (char *) s;
    vec4 v;
    ((int (*)(void *, int, void *)) func_00055480)(self + 0x20, 0x12, &v);
    vec4 a(v.x * (*(float *) (self + 0xB60) * D_00106F24.v - D_00106F24.v), 0.0f, 0.0f, D_00106F28.v);
    ((int (*)(void *, int, void *)) _ZN3paf7PhSPrim8SetStyleEiRK4vec4)(self + 0x7A0, 0x10, &a);
    a.x = v.x * *(float *) (self + 0xB60);
    a.y = v.y;
    a.z = v.z;
    a.w = D_00106F28.v;
    ((int (*)(void *, int, void *)) _ZN3paf7PhSPrim8SetStyleEiRK4vec4)(self + 0x7A0, 0x12, &a);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008D0B8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106F38);
#else
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9D38);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075760);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075960);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075B1C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075C44);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075D6C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075E9C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075EDC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075FFC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007611C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076234);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076354);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076464);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076514);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000765D0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000765F8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076718);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9E00);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9E90);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076800);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076A3C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076C78);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076EB8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000770F8);

#if FW_VERSION == 100
struct V_00077340 { void **vt; char pad[0xE68 - 4]; s32 x; };
extern "C" void c_00077340(V_00077340 *) __asm__("func_0008E568");
extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b);
extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_00077340 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    c_00077340(t);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077340);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EB0);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EB4);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EB8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EBC);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EC0);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EC4);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EC8);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D6804);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106FFC);
#endif

#if FW_VERSION < 201 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9ECC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9ED0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00077380(u8 *arg0, s32 sel, s32 v, bool w) {
    s32 r;
    switch (sel) {
    case 1: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x20, v, w);
    case 2: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x3E0, v, w);
    case 3: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0x7A0, v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,bool))func_000551B8)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, bool)) (*(u8 **) arg0 + 0x1C))(arg0, sel, v, w);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077380);
#endif

#if FW_VERSION == 100
extern "C" s32 x7748Cc(u8 *, s32, s32) __asm__("func_0003DE84");
extern "C" s32 func_0007748C(u8 *arg0, s32 sel, s32 v, s32 w) {
    s32 r;
    switch (sel) {
    case 1: return x7748Cc(arg0 + 0x20, v, w);
    case 2: return x7748Cc(arg0 + 0x3E0, v, w);
    case 3: return x7748Cc(arg0 + 0x7A0, v, w);
    case 4:
        r = ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xB60, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xCE0, v, w);
    case 5:
        r = ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xC20, v, w);
        return r | ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xDA0, v, w);
    case 6: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xB60, v, w);
    case 7: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xC20, v, w);
    case 8: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xCE0, v, w);
    case 9: return ((s32(*)(u8 *,s32,s32))func_000550F4)(arg0 + 0xDA0, v, w);
    }
    return (*(s32 (**)(u8 *, s32, s32, s32)) (*(u8 **) arg0 + 0x20))(arg0, sel, v, w);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007748C);
#endif

#if FW_VERSION == 100
extern "C" s32 x775A8(u8 *, s32, float) __asm__("func_00055204");
extern "C" s32 func_000775A8(u8 *arg0, s32 sel, s32 v, float f) {
    s32 r;
    switch (sel) {
    case 1: return x775A8(arg0 + 0x20, v, f);
    case 2: return x775A8(arg0 + 0x3E0, v, f);
    case 3: return x775A8(arg0 + 0x7A0, v, f);
    case 4:
        r = x775A8(arg0 + 0xB60, v, f);
        return r | x775A8(arg0 + 0xCE0, v, f);
    case 5:
        r = x775A8(arg0 + 0xC20, v, f);
        return r | x775A8(arg0 + 0xDA0, v, f);
    case 6: return x775A8(arg0 + 0xB60, v, f);
    case 7: return x775A8(arg0 + 0xC20, v, f);
    case 8: return x775A8(arg0 + 0xCE0, v, f);
    case 9: return x775A8(arg0 + 0xDA0, v, f);
    }
    return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000775A8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000776AC(u8 *arg0, s32 sel, s32 v, s32 *w) {
    s32 r;
    switch (sel) {
    case 1: return ((paf::PhSPrim *)(arg0 + 0x20))->SetStyle(v, *(vec4 const *)(w));
    case 2: return ((paf::PhSPrim *)(arg0 + 0x3E0))->SetStyle(v, *(vec4 const *)(w));
    case 3: return ((paf::PhSPrim *)(arg0 + 0x7A0))->SetStyle(v, *(vec4 const *)(w));
    case 4:
        r = ((paf::PhSPrim *)(arg0 + 0xB60))->SetStyle(v, *(vec4 const *)(w));
        return r | ((paf::PhSPrim *)(arg0 + 0xCE0))->SetStyle(v, *(vec4 const *)(w));
    case 5:
        r = ((paf::PhSPrim *)(arg0 + 0xC20))->SetStyle(v, *(vec4 const *)(w));
        return r | ((paf::PhSPrim *)(arg0 + 0xDA0))->SetStyle(v, *(vec4 const *)(w));
    case 6: return ((paf::PhSPrim *)(arg0 + 0xB60))->SetStyle(v, *(vec4 const *)(w));
    case 7: return ((paf::PhSPrim *)(arg0 + 0xC20))->SetStyle(v, *(vec4 const *)(w));
    case 8: return ((paf::PhSPrim *)(arg0 + 0xCE0))->SetStyle(v, *(vec4 const *)(w));
    case 9: return ((paf::PhSPrim *)(arg0 + 0xDA0))->SetStyle(v, *(vec4 const *)(w));
    }
    return (*(s32 (**)(u8 *, s32, s32, s32 *)) (*(u8 **) arg0 + 0x28))(arg0, sel, v, w);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000776AC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000777B8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077914);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077ABC);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077B8C);
#else
void func_00077B8C(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xE60) = fparg0;
    func_00077CFC((s32) arg0);
}
#endif

#if FW_VERSION == 100
extern "C" void c_00077BAC(void) __asm__("func_00077CFC");
extern "C" void func_00077BAC(char *p, float x);
extern "C" void func_00077BAC(char *p, float x) { *(float *)(p + 0xE64) = x; c_00077BAC(); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000775C0);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008E568);
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BCC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BDC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077CFC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077DD0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077E5C);

#if FW_VERSION == 100
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_000DA040;

extern "C" void func_00077EE8(void *arg0);
extern "C" void func_00077EE8(void *arg0) {
    register M2C_UNK *a __asm__("$2"); /* stand-in */
    register M2C_UNK *b __asm__("$3"); /* stand-in */
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000DA040;
    func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
    a = &D_000D1930;
    b = &D_000D80D8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = b;
    M2C_FIELD(arg0, M2C_UNK **, 8) = a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077EE8);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_000DA040;

extern "C" void func_00077F34(void *arg0);
extern "C" void func_00077F34(void *arg0) {
    register M2C_UNK *a __asm__("$2"); /* stand-in */
    register M2C_UNK *b __asm__("$3"); /* stand-in */
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000DA040;
    func_00049968(M2C_FIELD(arg0, s32 *, 0x1C));
    a = &D_000D1930;
    b = &D_000D80D8;
    M2C_FIELD(arg0, M2C_UNK **, 0) = b;
    M2C_FIELD(arg0, M2C_UNK **, 8) = a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077F34);
#endif

#if FW_VERSION == 100


extern "C" void func_00077F80(void **p) {
    p[0] = &D_000DA040;
    func_00049968((s32)p[7]);
    register void *a __asm__("$2") = &D_000D80D8; /* stand-in */
    p[0] = a;
    a = &D_000D1930;
    p[2] = a;
    _ZdlPv(p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077F80);
#endif

#if FW_VERSION == 100
extern "C" s32 h77(s32, s32, s32) __asm__("func_00049FE8");
extern "C" s32 func_00077FD4(s32 **self, s32 a, u8 b) {
    s32 p = (s32) self[7];
    if (p == 0 || h77(p, a, b) != 0) {
        return ((s32 (*)(s32 **, s32, s32)) self[0][3])(self, a, b);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077FD4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007804C);
#else
s32 func_0007804C(void *arg0, s32 arg1, float fparg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A184(temp_v0) != 0))) {
        var_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(void *, s32, float), 0x14)(arg0, arg1, fparg0);
    }
    return var_v1;
}
#endif

s32 func_000780C0(struct Unk_func_000780C0_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A0A4(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk10(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 func_00078134(struct Unk_func_00078134_0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk1C;
    if ((temp_v0 == 0) || (var_v1 = 0, (func_0004A290(temp_v0) != 0))) {
        var_v1 = arg0->unk0->unk18(arg0, arg1, arg2);
    }
    return var_v1;
}
