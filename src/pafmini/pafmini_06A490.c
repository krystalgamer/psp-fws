/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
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
            func_0007F134(*(u8 **) ((u8 *) this + 0x330), func_00078438(*(s32 *) ((u8 *) this + 0x1E8)));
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

#if FW_VERSION < 201
extern "C" s32 func_00078678(void *, s32);

extern "C" s32 func_0006A528(struct Unk_scePaf_B9BE69FD_0 *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v0;

    var_a2 = -1;
    temp_v0 = arg0->unk1E8;
    if (temp_v0 != NULL) {
        arg0->unk334 = 1;
        var_a2 = func_00078678(temp_v0, arg1);
    }
    return var_a2;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006A528);
#endif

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
    s32 arg1 = (s32) cxxp1;
    s32 var_a2;
    void *temp_v0;

    var_a2 = -1;
    temp_v0 = appear;
    if (temp_v0 != NULL) {
        unk334 = 1;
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
    s32 temp_v0;

    temp_v0 = ((s32) this->appear);
    if (temp_v0 == 0) {

    } else {
        func_00078748(temp_v0, cxxp1);
    }
}

s32 paf::PhText::AddAttr(paf::PhTextAttrType cxxp1, unsigned int cxxp2, unsigned int cxxp3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
    if (temp_v0 != 0) {
        var_v1 = func_00078760(temp_v0);
    }
    return var_v1;
}

s32 paf::PhText::RemoveAttr(paf::PhTextAttrType cxxp1, unsigned int cxxp2, unsigned int cxxp3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = ((s32) this->appear);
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

#if FW_VERSION < 201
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
    s32 temp_v0;

    temp_v0 = ((s32) this->appear);
    if (temp_v0 == 0) {

    } else {
        func_00078850(temp_v0);
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    s32 temp_v0;

    temp_v0 = ((s32) this->appear);
    if (temp_v0 == 0) {

    } else {
        func_00092874(temp_v0);
    }
}
#endif

#if FW_VERSION == 282
void paf::PhText::SetPrivateSurfacePool(paf::SurfacePool* cxxp1) {
    s32 temp_v0;

    temp_v0 = ((s32) this->appear);
    if (temp_v0 == 0) {

    } else {
        func_00078880(temp_v0);
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0007F070(int, float);
extern "C" void func_0007EFAC(int, float);

void paf::PhText::SetVScroll(paf::PhScroll *scroll) {
    *(paf::PhScroll **)((char *)this + 0x330) = scroll;
    if (scroll == 0) {
        return;
    }
    float step = func_00078438(*(int *)((char *)this + 0x1E8));
    func_0007F134((u8 *)scroll, step);
    if (*(u8 *)((char *)this + 0x334) == 0) {
        u32 total = (u32)func_000784B0(*(int *)((char *)this + 0x1E8));
        if (*(u8 *)((char *)this + 0x335) == 0) {
            float vis = func_00078614(*(void **)((char *)this + 0x1E8));
            if ((float)total < vis) {
                vis = (float)total;
            }
            func_0007F070(*(int *)((char *)this + 0x330), vis);
        }
        func_0007EFAC(*(int *)((char *)this + 0x330), (float)total);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf6PhText10SetVScrollEPNS_8PhScrollE);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006A8CC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006AA1C);
#endif

Class_000D9490::~Class_000D9490() {
}

s32 func_0006AABC(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E1288 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0006AAE8(void) {
    return D_000E1288;
}

const char *paf::PhXmItem::WidgetType() {
    return (const char *) D_000E1288;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006AB00);
#endif

#if FW_VERSION < 201
extern "C" void func_00079088(void *, s32);
static inline paf::PhAppear *DefaultXmItemAppear(paf::PhAppear *a, paf::PhXmItem *owner) {
    if (a == 0) {
        void *p = operator new(0x1600);
        func_00079088(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}
#endif

#if FW_VERSION == 100
paf::PhXmItem::PhXmItem(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultXmItemAppear(appear, this)) {
    func_0000A7CC(&unk330, 0);
    func_0000A7CC(&unk334, 0);
    func_0000A7CC(&unk338, 0);
    unk33C = 0;
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00085290);
#else
class PhXmItem_Dtor : public paf::PhWidget {
public:
    paf::SurfaceRCPtr<paf::Surface> s330;
    paf::SurfaceRCPtr<paf::Surface> s334;
    paf::SurfaceRCPtr<paf::Surface> s338;
    virtual ~PhXmItem_Dtor();
    virtual void key_anchor();
};

PhXmItem_Dtor::~PhXmItem_Dtor() {
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006AD24);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006ADF8);
#endif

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

#if FW_VERSION < 201
extern const u32 D_001065B8[1] = {0x3F800000};
struct V6AF3C { float x, y, z, w; };

void paf::PhXmItem::FocusOut(float a, float b) {
    void **vt = *(void ***)this;
    float one = (*(const float*)D_001065B8);
    V6AF3C v = {one, one, one, one};
    ((void (*)(paf::PhXmItem *, s32, float, float, s32, V6AF3C *)) vt[0xC4 / 4])(this, 0x100000B, a, b, 4, &v);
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

#if FW_VERSION == 100
void paf::PhXmItem::SetSubLabel(bool flag, float a, float b) {
    SetAnim(0x100001F, a + a / 3.0f, b + a / 6.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    SetAnim(0x1000021, a, b, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    if (flag) {
        SetAnim(0x1000017, a + a / 6.0f, b, 0, vec4(-137.0f, 0.0f, 0.0f, 1.0f));
    }
}

void paf::PhXmItem::CloseOff(float a, float b) {
    SetAnim(0x100001F, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    SetAnim(0x1000021, a, b + a / 6.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    SetAnim(0x1000017, a * 0.5f, b, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B090);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B1C0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem11PlayerStartEffRK4vec4);
#endif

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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B418);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION < 201
extern "C" void func_0006B578(paf::PhXmItem *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(paf::PhXmItem *, int, int, float *, float, float))(*(int **)p)[0xC4 / 4])(p, 0x1000012, 4, v, y, z);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B578);
#endif

#if FW_VERSION < 201
extern "C" void func_0006B5C4(paf::PhXmItem *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(paf::PhXmItem *, int, int, float *, float, float))(*(int **)p)[0xC4 / 4])(p, 0x100000C, 4, v, y, z);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B5C4);
#endif

#if FW_VERSION < 201
void paf::PhXmItem::IconMove(vec4 const &v, float a, float b, int flag) {
    vec4 base;
    if ((u8)flag) {
        base = GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else {
        base.x = 0.0f;
        base.y = 0.0f;
        base.z = 0.0f;
        base.w = 0.0f;
    }
    SetAnim(0x1000017, a, b, 4, v - base);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B610);
#endif

#if FW_VERSION != 201
int paf::PhXmItem::IconSize(vec4 const &v, float a, float b) {
    return SetAnim(0x1000016, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem8IconSizeERK4vec4ff);
#endif

#if FW_VERSION < 201
struct Obj_515EE222 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v84(s32, s32, const vec4 &);
    u8 pad04[0x1E8 - 4];
    void *appear;
    u8 pad1EC[0x330 - 0x1EC];
    void *f330;
    void *f334;
};
#endif

#if FW_VERSION == 100
extern "C" void scePaf_515EE222(Obj_515EE222 *self, void **s1, void **s2, const vec4 &v1, const vec4 &v2, s32 w, s32 h) {
    ((s32 (*)(void *, void *))func_0000AC60)(&self->f330, *s1);
    ((s32 (*)(void *, void *))func_0000AC60)(&self->f334, *s2);
    if (v2.w != -1.0f) {
        self->v84(8, 0x12, v2);
        self->v84(9, 0x12, v2);
    }
    if (v1.w != -1.0f) {
        self->v84(8, 0x10, v1);
    }
    if (self->appear != 0) {
        ((void (*)(void *, const vec4 &))func_000813F0)(self->appear, vec4((float)w, (float)h, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", scePaf_515EE222);
#endif

#if FW_VERSION == 100
void paf::PhXmItem::AnimIconPlay(float t) {
    SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *) &unk330, 8);
    SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *) &unk334, 9);
    vec4 v(1.0f, 1.0f, 1.0f, 1.0f);
    SetAnim(0x1000018, 200.0f, 0.0f, 0, v);
    float r = 1.0f / t;
    v.x = r;
    v.y = r;
    v.z = r;
    v.w = r;
    SetAnim(0x100001A, 1000.0f, 0.0f, 0, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem12AnimIconPlayEf);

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
void paf::PhXmItem::Method_99794() {
    SetAnim(0x1000018, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    SetAnim(0x100001B, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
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

void paf::PhXmItem::InfoEnter(float a, float b) {
    void **vt = *(void ***)this;
    float one = (*(const float*)D_00106610);
    V6BBD4 v = {one, one, one, one};
    ((void (*)(paf::PhXmItem *, s32, float, float, s32, V6BBD4 *)) vt[0xC4 / 4])(this, 0x1000024, a, b, 4, &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BBD4);
#endif

#if FW_VERSION < 201
struct V6BC30 { float x, y, z, w; };
#endif

#if FW_VERSION == 100
void paf::PhXmItem::InfoExit(float a, float b) {
    void **vt = *(void ***)this;
    float one = D_000D95D4;
    V6BC30 v = {one, one, one, one};
    ((void (*)(paf::PhXmItem *, s32, float, float, s32, V6BC30 *)) vt[0xC4 / 4])(this, 0x1000025, a, b, 4, &v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BC30);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BC8C);
#else
void *func_0006BC8C(struct PafIvec4 *arg0, struct PafWidgetLayout *arg1) {
    struct PafRectObj *temp_a1;
    struct PafXmAppear *temp_v0;

    temp_v0 = (struct PafXmAppear *) arg1->appear;
    if (temp_v0 == NULL) {
        arg0->x = 0;
        goto block_8;
    }
    temp_a1 = (struct PafRectObj *) temp_v0->unk280;
    if (temp_a1 == NULL) {
        arg0->x = 0;
block_8:
        arg0->y = 0;
        arg0->z = 0;
        arg0->w = 0;
    } else {
        arg0->x = temp_a1->x;
        arg0->y = temp_a1->y;
        arg0->z = temp_a1->z;
        arg0->w = temp_a1->w;
    }
    return arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BCDC);
#else
void *func_0006BCDC(struct PafIvec4 *arg0, struct PafWidgetLayout *arg1) {
    struct PafRectObj *temp_a1;
    struct PafXmAppear *temp_v0;

    temp_v0 = (struct PafXmAppear *) arg1->appear;
    if (temp_v0 == NULL) {
        arg0->x = 0;
        goto block_8;
    }
    temp_a1 = (struct PafRectObj *) temp_v0->unk284;
    if (temp_a1 == NULL) {
        arg0->x = 0;
block_8:
        arg0->y = 0;
        arg0->z = 0;
        arg0->w = 0;
    } else {
        arg0->x = temp_a1->x;
        arg0->y = temp_a1->y;
        arg0->z = temp_a1->z;
        arg0->w = temp_a1->w;
    }
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000861E4(struct PafWidgetLayout *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (s32) arg0->appear;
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
    temp_v1 = (s32) ((struct PafWidgetLayout *) arg0)->appear;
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

void func_0006BE14(struct Unk_func_0006BE14_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
#if FW_VERSION == 100
        func_000814CC((void *) temp_v0, arg1);
#else
        func_000814CC(temp_v0);
#endif
    }
}

#if FW_VERSION < 201
int paf::PhXmItem::CreateExtendedItemPtr() {
    paf::PhWidget *w = 0;
    if (__builtin_expect(*(paf::PhWidget **) &unk33C == 0, 1)) {
        w = new (operator new(0x330)) paf::PhWidget(this, 0);
        *(paf::PhWidget **) &unk33C = w;
    }
    return (int) w;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BE44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00086344(struct PafWidgetLayout *arg0) {
    s32 temp_v0;

    temp_v0 = (s32) arg0->appear;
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

#if FW_VERSION >= 150
s32 func_0006BED0(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_000E128C != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_0006BEFC(void) {
    return D_000E128C;
}

s32 paf::PhXmList::WidgetType() {
    return D_000E128C;
}
#endif

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D95D4);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D95E8);

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D96B8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D96C4);
#endif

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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006BF14);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C0CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct H_00071D1C;
struct H_00071C88;
extern "C" void func_00071D1C(H_00071D1C *);
extern "C" void func_00071C88(H_00071C88 *);
struct RC_6C398 { virtual ~RC_6C398(); int refCount; };
static inline void rel_6C398(RC_6C398 *p) {
    if (p != 0 && --p->refCount <= 0)
        delete p;
}

paf::PhXmList::~PhXmList() {
    func_00071D1C((H_00071D1C *) &delItems);
    func_00071C88((H_00071C88 *) &items);
    rel_6C398((RC_6C398 *) tex380[3]);
    rel_6C398((RC_6C398 *) tex380[2]);
    rel_6C398((RC_6C398 *) tex380[1]);
    rel_6C398((RC_6C398 *) tex380[0]);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C398);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C4AC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C5C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000839C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C79C);
#endif

#if FW_VERSION >= 150
s32 paf::PhXmList::SetItemNum(int arg1) {
    s32 var_v0;

    var_v0 = -1;
    if (arg1 >= 0) {
        unk330 = arg1;
        paf::PhXmList::Redraw(0);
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
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
void paf::PhXmList::ItemScale(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->SetAnim(0x1000005, a, b, 4, v);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList9ItemScaleEiRK4vec4ff);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10DeleteItemEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00071D74(void *, void *);

struct XmNode_6E650 {
    XmNode_6E650 *prev;
    XmNode_6E650 *next;
    paf::PhWidget *val;
};

struct XmIt_6E650 {
    XmNode_6E650 *node;
    XmIt_6E650(XmNode_6E650 *n) : node(n) {}
    XmIt_6E650(const XmIt_6E650 &o) : node(o.node) {}
    XmIt_6E650 operator--(int) { XmIt_6E650 tmp(*this); node = node->prev; return tmp; }
    paf::PhWidget *operator*() const { return node->val; }
};


struct Appear_86110 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual s32 v38(s32, const vec4 &);
    virtual s32 v3C(s32, s32, bool);
};

struct ItemW_86110 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28();
    virtual s32 v74(s32, const vec4 &);
    virtual s32 v78(s32, s32, bool);
};

struct XmNode_86110 {
    XmNode_86110 *prev;
    XmNode_86110 *next;
    ItemW_86110 *val;
};

struct XmIt_86110 {
    XmNode_86110 *node;
    XmIt_86110(XmNode_86110 *n) : node(n) {}
    XmIt_86110(const XmIt_86110 &o) : node(o.node) {}
    XmIt_86110 operator++(int) { XmIt_86110 tmp(*this); node = node->next; return tmp; }
    ItemW_86110 *operator*() const { return node->val; }
};



static inline void advance_86110(XmIt_86110 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}

struct N_00071D74 { N_00071D74 *a; N_00071D74 *b; s32 v; };
struct H_00071D74 { N_00071D74 *h; s32 n; };

struct Ndq_00071F44 { Ndq_00071F44 *prev; Ndq_00071F44 *next; int val; };
struct Lsq_00071F44 { Ndq_00071F44 *head; int n; };
extern "C" void func_00071F44(Lsq_00071F44 *l, int *x);

struct Itq_00071FC4;
struct Lsq_00071FC4;
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);

struct Node_718F0 {
    Node_718F0 *prev;
    Node_718F0 *next;
    s32 val;
};
struct Iter_718F0 {
    Node_718F0 *node;
    Iter_718F0() : node(0) {}
    Iter_718F0(Node_718F0 *n) : node(n) {}
    Iter_718F0(const Iter_718F0 &o) : node(o.node) {}
    Iter_718F0 &operator++() { node = node->next; return *this; }
};
struct List_718F0 {
    Node_718F0 *head;
    Iter_718F0 begin() { return Iter_718F0(head->next); }
};
static inline void adv_718F0(Iter_718F0 &it, s32 n) {
    while (n > 0) {
        ++it;
        n--;
    }
}

void paf::PhXmList::DeleteItemTimerCB(paf::PhXmList *w) {
    void *first = (*(void ***) &w->delItems)[1];
    void *copy[4];
    void *ret[4];
    void *it[4];
    copy[0] = first;
    s32 id = ((s32 *) first)[2];
    it[0] = first;
    func_00071E74((void ***) ret, (struct Unk_func_00071E74_1 *) &w->delItems, it);
    w->DeleteItem_timer(id);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006CFE8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList16DeleteItem_timerEi);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList18SetInsertedItemPosEii);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10InsertItemEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10InsertItemEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::ScrollUp(float t, paf::PhEvent *ev) {
    if (unk33C > 0) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        (*(it--))->FocusOut(200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C--;
        focusIndex--;
        ShiftWindow(ev);
        ScrollUpAnim(t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C + 1;
            this->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C + 1;
            this->DoCallBack(0x80003, &e);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList8ScrollUpEfPNS_7PhEventE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::ScrollDown(float t, paf::PhEvent *ev) {
    if (unk33C < unk330 - 1) {
        PafListIter<paf::PhXmItem *> it;

        it.node = items->next;
        PafListAdvance(it.node, focusIndex);
        if (unk3A9 != 0) {
            (*it)->BlinkEnd(10.0f);
        }
        (*(it++))->FocusOut(200.0f, 0.0f);
        (*it)->FocusIn(200.0f, 0.0f);
        if (unk3A9 != 0) {
            (*it)->BlinkStart(t);
        }
        unk33C++;
        focusIndex++;
        ShiftWindow(ev);
        ScrollDownAnim(t);
        if (ev != 0) {
            ev->unkC = unk33C;
            ev->unk10 = unk33C - 1;
            this->DoCallBack(0x80003, ev);
        } else {
            paf::PhEvent e(0x200, 0x100000, 0, 0, 0, 0, 0);
            e.unkC = unk33C;
            e.unk10 = unk33C - 1;
            this->DoCallBack(0x80003, &e);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10ScrollDownEfPNS_7PhEventE);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E3F0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E520);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::ShiftWindow(paf::PhEvent *arg1) {
    if (unk33C - unk344 >= 0 && focusIndex + unk348 < itemCount - 1) {
        RecycleBottomItem();
        DispatchEvent(0x80005, unk33C + unk348 + 1, arg1);
        XmIt_6E650 it((XmNode_6E650 *)items->next);
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        focusIndex++;
        DispatchEvent(0x80004, unk33C - unk344, arg1);
    } else if (unk33C + unk348 < unk330 && focusIndex - unk344 > 0) {
        RecycleTopItem();
        DispatchEvent(0x80005, unk33C - unk344 - 1, arg1);
        XmIt_6E650 it((XmNode_6E650 *)items);
        it--;
        paf::PhWidget *w = *it;
        *((u8 *)w + 0x1FE) = 1;
        *((u8 *)w + 0x1FF) = 1;
        w->UpdateCameras();
        focusIndex--;
        DispatchEvent(0x80004, unk33C + unk348, arg1);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E650);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E7C8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E8BC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E9B4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EB84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::ReleaseLabel(int idx, int arg) {
    if (idx == 0xFFFF) {
        PafListIter<paf::PhXmItem *> it;
        int i = 0;

        it.node = items->next;
        while (it != PafListIter<paf::PhXmItem *>(items) && i < itemCount) {
            func_0006BE14((Unk_func_0006BE14_0 *) *it, arg);
            i++;
            it++;
        }
    } else {
        PafListIter<paf::PhXmItem *> it;
        int n = ItemIndex(idx);

        if (n >= 0) {
            it.node = items->next;
            PafListAdvance(it.node, n);
            func_0006BE14((Unk_func_0006BE14_0 *) *it, arg);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList12ReleaseLabelEii);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006ED54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmStyleBool(u32 a1, bool a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style == 0x44) {
        unk3A8 = a2;
    } else if (style == 0x45) {
        unk3A9 = a2;
    } else if (style < 0x2F) {
        ret = paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, bool))(*(void ***)item)[0x68 / 4])(item, style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EE30);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EFA8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F1BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EF6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmStyleVec4(u32 arg1, const vec4 &arg2) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo == 0x49) {
        Appear_86110 *a = *(Appear_86110 **)((u8 *)this + 0x1E8);
        if (__builtin_expect(a == 0, 1)) {
            goto done;
        }
        ret = a->v38(0x49, arg2);
    } else if (lo == 0x4A) {
        unk360 = arg2;
        ret = vfunc74((s32)0xFFFF0037, arg2);
    } else if (lo == 0x4B) {
        unk370 = arg2;
        ret = vfunc74((s32)0xFFFF0038, arg2);
    } else if (lo < 0x2F) {
        ret = paf::PhWidget::SetStyle(lo, lo);
    } else if (lo < 0x3D) {
        u32 hi = arg1 >> 16;
        XmIt_86110 it((XmNode_86110 *)items->next);
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                ret |= (*it++)->v74(lo, arg2);
            }
        } else {
            s32 pos = ItemIndex(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_86110(it, pos);
                ret = (*it)->v74(lo, arg2);
            }
        }
    } else {
        ret = -1;
    }
done:
    return ret;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F34C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F560);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmItemStyleInt(u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x7C / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x40 / 4])(app, style, a2, a3);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F710);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmItemStyleFloat(u32 a1, s32 a2, float a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, float))(*(void ***)item)[0x80 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else if (style == 0x1A) {
        void *app = *(void **)((u8 *)this + 0x1E8);
        if (app != 0) {
            ((void (*)(void *, s32, s32, float))(*(void ***)app)[0x44 / 4])(app, 0x1A, a2, a3);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F874);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmItemStyleVec4(u32 a1, s32 a2, s32 a3) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x19) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)item)[0x84 / 4])(item, style, a2, a3);
            } else {
                ret = -1;
            }
        }
    } else {
        void *app = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, s32, s32, s32))(*(void ***)app)[0x48 / 4])(app, style, a2, a3);
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006F9F0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006FB54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int paf::PhXmList::Redraw(int idx) {
    if (idx == -1) {
        idx = *(int *) ((u8 *) this + 0x33C);
    } else if (idx < 0) {
        idx = 0;
    } else if (idx >= *(int *) ((u8 *) this + 0x330)) {
        int total = *(int *) ((u8 *) this + 0x330);
        if (total != 0) {
            idx = total - 1;
        }
    }
    *(int *) ((u8 *) this + 0x33C) = idx;
    if (idx < *(int *) ((u8 *) this + 0x344)) {
        *(int *) ((u8 *) this + 0x338) = idx;
    } else if (*(int *) ((u8 *) this + 0x330) - idx - 1 < *(int *) ((u8 *) this + 0x348)) {
        *(int *) ((u8 *) this + 0x338) = *(int *) ((u8 *) this + 0x334) + (idx - *(int *) ((u8 *) this + 0x330));
    } else {
        *(int *) ((u8 *) this + 0x338) = *(int *) ((u8 *) this + 0x344);
    }
    LayoutItems(0.0f);
    UpdateItems();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList6RedrawEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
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
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10UpdateItemEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList11UpdateItemsEv);
#endif

#if FW_VERSION >= 150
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
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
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
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList8FocusOutEf);
#endif

#if FW_VERSION >= 150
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
    this->FocusIn(cxxp1);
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct V_00070550 { char pad[0xC4]; int (*fn)(V_00070550 **, int, int, int); };

extern "C" int func_00070550(V_00070550 **o, int a) { return (*o)->fn(o, 0x1000010, 4, a); }

struct V_00070580 { char pad[0xC4]; int (*fn)(V_00070580 **, int, int, int); };

extern "C" int func_00070580(V_00070580 **o, int a) { return (*o)->fn(o, 0x1000011, 4, a); }
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070550);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070580);
#endif

#if FW_VERSION == 282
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

void paf::PhXmList::ShowItems(float a, float b) {
    func_000707BC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000707BC(this, 0.0f, a, b);
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000707BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::IconMove(int i, vec4 const &v, float a, float b, bool rel) {
    PafListNode<paf::PhXmItem *> *it;
    vec4 base;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    if (rel) {
        base = GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    } else {
        base.x = 0.0f;
        base.y = 0.0f;
        base.z = 0.0f;
        base.w = 0.0f;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    paf::PhXmItem *item = it->value;
    item->IconMove(v - base, a, b, 0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList8IconMoveEiRK4vec4ffb);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION == 282
void paf::PhXmList::SetOtherLabelAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B4A8(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION == 282
void paf::PhXmList::SetOtherItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00070E0C(int *p, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    ((void (*)(int *, int, int, float *, float, float))((int *)p[0])[0xC4 / 4])(p, 0x100000F, 4, v, y, z);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070E0C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070E58);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
int paf::PhXmList::SetArrowAlpha(float alpha, float a, float b) {
    return SetAnim(0x100000C, a, b, 4, vec4(alpha, alpha, alpha, alpha));
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList13SetArrowAlphaEfff);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
void paf::PhXmList::ArrowMove(vec4 const &v, float a, float b) {
    SetAnim(0x100000D, a, b, 4, v);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList9ArrowMoveERK4vec4ff);
#endif

#if FW_VERSION >= 150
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

void paf::PhXmList::PlayerStart(float a, float b, vec4 const &v) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerStart(a, b, v);
}

void paf::PhXmList::PlayerEnd(float t) {
    PafListNode<paf::PhXmItem *> *it = items->next;

    PafListAdvance(it, focusIndex);
    it->value->PlayerEnd(t, 0.0f);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList9InfoEnterEffb);

INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList8InfoExitEffb);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::AnimIconStop(int i) {
    PafListNode<paf::PhXmItem *> *it;
    int idx;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->Method_99794();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList12AnimIconStopEi);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList12AnimIconMoveEiRK4vec4ff);

s32 paf::PhXmList::SetKeyMask(int cxxp1) {
    s32 temp_v0;

    temp_v0 = keyMask35C;
    keyMask35C = cxxp1;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
vec4 paf::PhXmList::GetItemPos(s32 idx) {
    if (idx < 0 || idx > unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, ItemIndex(idx));
    return ((vec4 (*)(void *)) func_0006BC8C)(*it);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000714A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
vec4 paf::PhXmList::GetItemSize(s32 idx) {
    if (idx < 0 || idx > unk330 - 1) {
        return vec4(0.0f, 0.0f, 0.0f, 0.0f);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, ItemIndex(idx));
    return ((vec4 (*)(void *)) func_0006BCDC)(*it);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B73C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList16UpdateLabelColorEv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void paf::PhXmList::ProgressLineSet(int i, float a, float b, float c) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    func_00082EBC((s32) it->value, a, b, c);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList15ProgressLineSetEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::MoveItemToBack(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_00071D74((void *)&items, (void *)&*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_00071EDC((void ***)ret, (Unk_func_00071EDC_1 *)&items, (void **)&c);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071718);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::MoveItemToFront(s32 n) {
    if (n < 0) return -1;
    PafListIter<s32> it(((PafList<s32> *)&items)->head->next);
    PafListAdvance(it.node, n);
    func_00071F44((Lsq_00071F44 *)&items, &*it);
    void **ret[4];
    PafListIter<s32> c(it);
    func_00071EDC((void ***)ret, (Unk_func_00071EDC_1 *)&items, (void **)&c);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071794);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::MoveItem(s32 from, s32 to) {
    if (from < 0) {
        return -1;
    }
    if (to < 0) {
        return -1;
    }
    if (from == to) {
        return 0;
    }
    PafListIter<paf::PhXmItem *> it1(0), it2(0);
    it2 = PafListIter<paf::PhXmItem *>(items->next);
    it1 = it2;
    PafListAdvance(it1.node, from);
    PafListAdvance(it2.node, to);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>, paf::PhXmItem * const &)) func_00071FC4)(&items, it2, *it1);
    ((PafListIter<paf::PhXmItem *> (*)(void *, PafListIter<paf::PhXmItem *>)) func_00071EDC)(&items, it1);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071810);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SwapItems(s32 a1, s32 a2) {
    if (a1 < 0) return -1;
    if (a2 < 0) return -1;
    Iter_718F0 it1;
    Iter_718F0 it2;
    it1 = it2 = ((List_718F0 *)&items)->begin();
    adv_718F0(it1, a1);
    adv_718F0(it2, a2);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0, s32 *))func_00071FC4)((List_718F0 *)&items, it2, &it1.node->val);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0, s32 *))func_00071FC4)((List_718F0 *)&items, it1, &it2.node->val);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0))func_00071EDC)((List_718F0 *)&items, it1);
    ((Iter_718F0 (*)(List_718F0 *, Iter_718F0))func_00071EDC)((List_718F0 *)&items, it2);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000718F0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000719FC);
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

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_DECLS
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_4
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_4
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071C4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_6
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_6
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071C88);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_8
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_8
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071CE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_10
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_10
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071D1C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071D74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_13
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_13
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071DF4);
#endif

#if FW_VERSION >= 150
void ***func_00071E74(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

void ***func_00071EDC(void ***arg0, struct Unk_func_00071EDC_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_16
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_16
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071F44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_18
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_18
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071FC4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D98A8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D98B8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072054);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F4240);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf17PhAppearBtnShadowC1EPKNS_8PhWidgetE);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007227C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072338);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071F9C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072388);
#endif

#if FW_VERSION >= 150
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

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072894);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000728CC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000729C4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072AC4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072BDC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072D18);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072E2C);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D99B0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072F40);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072FF4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000730A8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007315C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_62
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_62
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073210);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_63
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_63
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073288);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9AB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106B70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106C08);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000F2768);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106C98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106CA8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9BF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9C98);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9D38);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073CF4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073DEC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073F1C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074018);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074110);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000741D0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000742A4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074360);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007441C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000744B8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074554);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000745F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B0AC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B11C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B1B8);

#define PAF_INC_FN_120
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_120

extern "C" void func_0008B27C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

extern "C" void func_0008B298(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_0008B2B4(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_0008B2D0(struct PafAppearPrim20 *arg0, s32 arg1, bool*arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

extern "C" void func_0008B2EC(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

extern "C" void func_0008B308(struct PafAppearPrim20 *arg0, s32 arg1, float*arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_0008B324(struct PafAppearPrim20 *arg0, s32 arg1, void *arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

#define PAF_INC_FN_129
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_129

s32 func_0008B374(struct PafTextAppear *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_0008B39C(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B3C0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B430);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B4CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_138
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_138
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B570);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0008B590(s32 arg0) {
    func_0003DE84(arg0 + 0x20);
}

extern "C" void func_0008EBB8(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_0008EBD4(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_0008EBF0(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0008B5AC(s32 arg0) {
    func_0003DEDC(arg0 + 0x20);
}

extern "C" void func_0008B5C8(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_0008B5E4(struct PafAppearPrim20 *arg0, s32 arg1, void *arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_147
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_147
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B654);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0008B688(struct PafTextAppear *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_0008B6B0(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B6D4);

void func_0008B798(struct PafTextAppear *arg0, s32 arg1) {
    if (arg0->owned != 0) {
        func_00049968(arg0->stext);
        arg0->owned = 0U;
    }
    arg0->stext = arg1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074730);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074830);
#endif

#if FW_VERSION == 282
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007488C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000748F0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007499C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_156
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_156
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000749E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A04(struct PafTextAppear *arg0) {
    func_0004A0A4(arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074A04(struct PafTextAppear *arg0) {
    func_0004A0A4((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A20(struct PafTextAppear *arg0) {
    func_0004A184(arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074A20(struct PafTextAppear *arg0) {
    func_0004A184((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A3C(struct PafTextAppear *arg0) {
    func_0004A290(arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074A3C(struct PafTextAppear *arg0) {
    func_0004A290((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A58(struct PafTextAppear *arg0) {
    func_00049D40(arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074A58(struct PafTextAppear *arg0) {
    func_00049D40((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A74(struct PafTextAppear *arg0) {
    func_00049DA4(arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074A74(struct PafTextAppear *arg0) {
    func_00049DA4((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074A90(struct PafTextAppear *arg0) {
    func_00049E08(arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074A90(struct PafTextAppear *arg0) {
    func_00049E08((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074AAC(struct PafTextAppear *arg0) {
    func_00049EAC(arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074AAC(struct PafTextAppear *arg0) {
    func_00049EAC((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074AC8(struct PafTextAppear *arg0) {
    func_0004A5A4(arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074AC8(struct PafTextAppear *arg0) {
    func_0004A5A4((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074AE4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00074B34(struct PafTextAppear *arg0) {
    func_0004BE34((struct Unk_func_0004BE34_0 *) arg0->stext);
}
#endif

#if FW_VERSION == 282
void func_00074B34(struct PafTextAppear *arg0) {
    func_0004BE34((s32) arg0->stext);
}
#endif

#if FW_VERSION >= 150
void paf::MiconPointee::AddRef() {
}

void paf::MiconPointee::Release() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_171
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_171
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_173
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_173
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_174
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_174
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074BEC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074C70);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074D14);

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

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074EA4);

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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_198
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_198
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074F18);
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_205
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_205
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074F54);
#endif

#if FW_VERSION >= 150
void func_00074F60(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FA0();
}

void func_00074F80(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FC8();
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074FA0);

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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008BE88);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9AB8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9B50);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9B60);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9BF8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074FF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_213
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_213
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007519C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075238);

extern "C" void func_000752DC(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075300);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075350);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075394);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000753D8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007541C);

s32 func_00075460(struct Unk_func_00075460_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075488);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_232
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_232
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000754F0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075524);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000755C0);

extern "C" void func_00075664(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075688);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000756D8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007571C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C4E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C52C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C6A4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C81C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C968);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CAB4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CC08);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CC48);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CCBC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CD2C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CD9C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CE0C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CE94);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CF28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_267
#include "inc/pafmini_100_FocusIn_inc.h"
#undef PAF_INC_FN_267
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CFC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CFE0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008D0B8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106F38);
#endif

#if FW_VERSION == 282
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076800);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076A3C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076C78);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076EB8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000770F8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077340);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EB0);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EB4);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EB8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EBC);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EC0);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EC4);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9EC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D6804);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_00106FFC);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9ECC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9ED0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077380);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007748C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000775A8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000776AC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000777B8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077914);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077ABC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_DECLS
#include "inc/pafmini_100_PhScrollAppear_inc.h"
#undef PAF_INC_DECLS

#define PAF_INC_FN_16
#include "inc/pafmini_100_PhScrollAppear_inc.h"
#undef PAF_INC_FN_16
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077B8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PAF_INC_FN_17
#include "inc/pafmini_100_PhScrollAppear_inc.h"
#undef PAF_INC_FN_17
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000775C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008E568);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BCC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BDC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077CFC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077DD0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077E5C);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077EE8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077F34);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077F80);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077FD4);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007804C);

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
#endif
