/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#if FW_VERSION >= 150 && FW_VERSION < 200
#define PAFMINI_OWN_func_000481B0
#define PAFMINI_00049D40_OWN
#endif
#include "pafmini_decls.h"
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void *func_000481B0(s32, s32);
int func_00049D40(void *, ...);
int func_00049DA4(void *, ...);
int func_00049E08(void *, ...);
int func_00049EAC(void *, ...);
s32 func_00049FE8(s32, s32, s32);
s32 func_0004A0A4(s32, ...);
s32 func_0004A184(s32, ...);
s32 func_0004A290(s32, ...);
s32 func_0004A54C(s32);
extern char D_00106B70[];
extern char D_00106C08[];
extern M2C_UNK D_000DA040;
}
struct Obj_77DD0 {
    void *vt;
    paf::PhWidget *f4;
    u8 pad8[0x14];
    void *f1C;
    s32 SetStyleBool(s32 a, u8 b);
};
#endif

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
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00079088(void *, s32);
static inline paf::PhAppear *DefaultXmItemAppear(paf::PhAppear *a, paf::PhXmItem *owner) {
    if (a == 0) {
        void *p = operator new(0x1610);
        func_00079088(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

paf::PhXmItem::PhXmItem(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultXmItemAppear(appear, this)) {
    func_0000A7CC(&unk330, 0);
    func_0000A7CC(&unk334, 0);
    func_0000A7CC(&unk338, 0);
    unk33C = 0;
    flags |= 0x100;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006AB00);
#endif
#endif

#if FW_VERSION < 150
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
#if FW_VERSION >= 150 && FW_VERSION < 200
/* emitted by paf::PhXmItem::PhXmItem */
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItemC1EPNS_8PhWidgetEPNS_8PhAppearE);
#endif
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

#if FW_VERSION < 150 || FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D947C);
#endif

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
#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhXmItem::LabelScrollLoop(vec4 const &v, float t) {
    return SetAnim(0x100001F, t, 0.0f, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem15LabelScrollLoopERK4vec4f);
#endif
#endif

#if FW_VERSION == 100
int paf::PhXmItem::LabelScrollSet(vec4 const &v, float a, float b) {
    return SetAnim(0x100001D, a, b, 0, v);
}
#else
#if FW_VERSION >= 150 && FW_VERSION < 200
int paf::PhXmItem::LabelScrollSet(vec4 const &v, float a, float b) {
    return SetAnim(0x100001E, a, b, 0, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem14LabelScrollSetERK4vec4ff);
#endif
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
#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::SetSubLabel(bool flag, float a, float b) {
    SetAnim(0x1000020, a + a / 3.0f, b + a / 6.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    SetAnim(0x1000022, a, b, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    if (flag) {
        SetAnim(0x1000017, a + a / 6.0f, b, 0, vec4(-137.0f, 0.0f, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B090);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::CloseOff(float a, float b) {
    SetAnim(0x1000020, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    SetAnim(0x1000022, a, b + a / 6.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    SetAnim(0x1000017, a * 0.5f, b, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B1C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmItem::PlayerStart(float a, float b, vec4 const &v) {
    SetAnim(0x1000017, a, b, 4, vec4(v.x, 0.0f, 0.0f, 1.0f));
    SetAnim(0x1000014, a, b, 4, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem11PlayerStartEffRK4vec4);
#endif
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
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006B448(void *o, vec4 const &a, float b, float c) { (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000020, 4, a, b, c); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B448);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006B478(void *o, vec4 const &a, float b, float c) { (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000021, 4, a, b, c); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B478);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006B4A8(void *o, vec4 const &a, float b, float c) { (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000022, 4, a, b, c); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006B4A8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00085AE8(void *o, vec4 const &a, float b, float c) { (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000023, 4, a, b, c); }
#elif FW_VERSION >= 201 && FW_VERSION < 282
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
    virtual void v28(); virtual s32 v29(s32, const vec4 &); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual s32 v84(s32, s32, const vec4 &);
    u8 pad04[0x1E8 - 4];
    void *appear;
    u8 pad1EC[0x330 - 0x1EC];
    void *f330;
    void *f334;
};
#endif

#if FW_VERSION < 201
extern "C" void scePaf_515EE222(Obj_515EE222 *self, void **s1, void **s2, const vec4 &v1, const vec4 &v2, s32 w, s32 h) {
    ((s32 (*)(void *, void *))func_0000AC60)(&self->f330, *s1);
    ((s32 (*)(void *, void *))func_0000AC60)(&self->f334, *s2);
    if (v2.w != -1.0f) {
        self->v84(8, 0x12, v2);
        self->v84(9, 0x12, v2);
    }
    if (v1.w != -1.0f) {
#if FW_VERSION >= 150
        self->v29(0x3A, v1);
#else
        self->v84(8, 0x10, v1);
#endif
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
#if FW_VERSION >= 150 && FW_VERSION < 200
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
    SetAnim(0x100001B, 1000.0f, 0.0f, 0, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem12AnimIconPlayEf);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmItem::AnimIconStop() {
    SetAnim(0x1000018, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    SetAnim(0x100001C, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmItem12AnimIconStopEv);
#endif
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION >= 250
void paf::PhXmItem::AnimIconMove(vec4 const &v, float a, float b) {
    SetAnim(0x1000019, a, b, 4, v);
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
#elif FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0006BBD4(void *o, float a, float b) {
    ((paf::PhWidget *)o)->SetAnim(0x1000025, a, b, 4, vec4(1.0f, 0.5f, 0.0f, 1.0f));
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
#elif FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0006BC30(void *o, float a, float b) {
    ((paf::PhWidget *)o)->SetAnim(0x1000025, a, b, 4, vec4(0.5f, D_000D95D4, 0.0f, D_000D95D4));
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
        func_00098A18((struct PafXmAppear *) temp_v0);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const char D_000D96C4[];
struct H_00071C4C;
struct H_00071CE0;
extern "C" void func_00071C4C(H_00071C4C *);
extern "C" void func_00071CE0(H_00071CE0 *);

struct PhXmList_Appear {
    u8 pad[0xBB0];
    PhXmList_Appear(paf::PhWidget *w);
};

struct PhXmList_Surf {
    void *p;
    PhXmList_Surf() { func_0000A7CC((s32) this, 0); }
};

struct PhXmList_Alloc1 {
    u8 pad[0x10];
    PhXmList_Alloc1() {}
};

struct PhXmList_Alloc2 {
    u8 pad[0x10];
    PhXmList_Alloc2() {}
};

struct PhXmList_List1 {
    u8 pad[0xC];
    PhXmList_List1(const PhXmList_Alloc1 &a = PhXmList_Alloc1()) { ((void (*)(void *, const PhXmList_Alloc1 &)) func_00071C4C)(this, a); }
};

struct PhXmList_List2 {
    u8 pad[0xC];
    PhXmList_List2(const PhXmList_Alloc2 &a = PhXmList_Alloc2()) { ((void (*)(void *, const PhXmList_Alloc2 &)) func_00071CE0)(this, a); }
};

class PhXmList_Ctor : public paf::PhWidget {
public:
    s32 f330;
    s32 f334;
    s32 f338;
    s32 f33C;
    float f340;
    s32 f344;
    s32 f348;
    float f34C;
    float f350;
    paf::PhWidget *f354;
    s32 f358;
    s32 f35C;
    s32 f360;
    u8 pad364[0xC];
    vec4 f370;
    vec4 f380;
    PhXmList_Surf f390;
    PhXmList_Surf f394;
    PhXmList_Surf f398;
    PhXmList_Surf f39C;
    PhXmList_List1 f3A0;
    PhXmList_List2 f3AC;
    u8 f3B8;
    u8 f3B9;
    u8 pad3BA[2];
    s32 f3BC;
    float f3C0;

    PhXmList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear);
    virtual ~PhXmList_Ctor();
    s32 SetItemType(int, int);
};

PhXmList_Ctor::PhXmList_Ctor(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear ? appear : (paf::PhAppear *) new PhXmList_Appear(this)),
      f330(0), f334(0), f338(0), f33C(0),
      f340(63.0f), f344(2), f348(2), f34C(20.0f), f350(15.0f),
      f358(-2), f35C(0), f360(9),
      f370(0.76f, 0.94f, 1.0f, 1.0f),
      f380(1.0f, 1.0f, 1.0f, 1.0f),
      f390(), f394(), f398(), f39C(),
      f3A0(), f3AC(),
      f3B8(0), f3B9(0), f3BC(0), f3C0(0.0f) {
    f354 = new paf::PhWidget(this, 0);
    func_00002464((s32) f354 + 4, (s32) D_000D96C4);
    *((u8 *) this + 0x1FD) = 0;
    UpdateCameras();
    SetItemType(0, 0xFFFF);
    *(u32 *) ((u8 *) this + 0x14) |= 0x590;
}
#elif FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
struct PhXmList_Focus : paf::PhXmList {
    s32 OnFocusSwitch(paf::PhEvent *ev);
};

s32 PhXmList_Focus::OnFocusSwitch(paf::PhEvent *ev) {
    switch ((u32) *((u8 *) ev + 8)) {
    case 1:
    case 2:
        return 0;
    case 3:
        *((s32 *) ev + 3) = (unk330 != 0) ? *(s32 *) ((u8 *) this + 0x33C) : -1;
        break;
    case 4:
        /* identical arms: reproduces the original source */
        *((s32 *) ev + 3) = (unk330 != 0) ? *(s32 *) ((u8 *) this + 0x33C) : -1;
        break;
    default:
        break;
    }
    return paf::PhWidget::HandleFocusSwitchEvent(ev);
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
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

#if FW_VERSION < 201
struct H_00071D74;
extern "C" void func_00071D74(H_00071D74 *, s32 *);
extern "C" void func_0008BCBC(paf::PhXmItem *, s32, paf::PhXmList *);
extern const char D_000D9744[];

typedef void (*XmCB_6C834)(paf::PhWidget *, paf::PhEvent *, void *);

struct PhXmList_VisNum : paf::PhXmList {
    s32 SetVisNum(int above, int below);
};

s32 PhXmList_VisNum::SetVisNum(int above, int below) {
    focusIndex = above;
    unk344 = above;
    unk348 = below;
    itemCount = above + below + 1;
    PafList<paf::PhXmItem *> *lst = (PafList<paf::PhXmItem *> *) &items;
    for (s32 i = lst->count; i < itemCount; i++) {
        paf::PhXmItem *item = new paf::PhXmItem(itemContainer, 0);
        func_00071D74((H_00071D74 *) lst, (s32 *) &item);
    }
    PafListIter<paf::PhXmItem *> it(items->next);
    for (s32 i = 0; i < itemCount; i++, it++) {
        char buf[0x40];
        sce_paf_private_sprintf(buf, D_000D9744, i);
        func_00002464((s32) *it + 4, (s32) buf);
        (*it)->SetCallBack(0x2000C, (XmCB_6C834) &func_0008BCBC, this);
        ((s32 (*)(void *, s32, const vec4 &))(*(void ***) *it)[0x74 / 4])(*it, 0x38, *(vec4 *) ((u8 *) this + 0x380));
        ((s32 (*)(void *, s32, s32))(*(void ***) *it)[0x6C / 4])(*it, 0x39, *(s32 *) ((u8 *) this + 0x360));
    }
    func_0006FB54(this, 0.0f);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006C834);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION < 201
struct DelIntList {
    PafListNode<int> *head;
    s32 count;
};
struct Vec3_6E7C8 {
    float x, y, z;
    Vec3_6E7C8(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Vec3_6E8BC {
    float x, y, z;
};
struct Surf_6E9B4 {
    u8 pad[0x18];
    s32 w;
    s32 h;
};
struct Appear_6E9B4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual s32 v48(s32, s32, const vec4 &);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27();
    virtual s32 v70(Surf_6E9B4 **, s32);
};
struct ItemW_6E9B4 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual s32 vA8(Surf_6E9B4 **, s32);
};
struct XmNode_6E9B4 {
    XmNode_6E9B4 *prev;
    XmNode_6E9B4 *next;
    ItemW_6E9B4 *val;
};
struct XmIt_6E9B4 {
    XmNode_6E9B4 *node;
    XmIt_6E9B4() {}
    XmIt_6E9B4(XmNode_6E9B4 *n) : node(n) {}
    XmIt_6E9B4(const XmIt_6E9B4 &o) : node(o.node) {}
    ItemW_6E9B4 *operator*() const { return node->val; }
};
static inline void advance_6E9B4(XmIt_6E9B4 &it, s32 n) {
    while (n > 0) {
        it.node = it.node->next;
        n--;
    }
}
struct Node_98A6 {
    Node_98A6 *prev;
    Node_98A6 *next;
    void *val;
};
struct It_98A6 {
    Node_98A6 *node;
    u8 pad[0xC];
    It_98A6() {}
    It_98A6(Node_98A6 *n) : node(n) {}
    It_98A6(const It_98A6 &o) : node(o.node) {}
    It_98A6 operator++(int) { It_98A6 t(*this); node = node->next; return t; }
    void *operator*() const { return node->val; }
};
struct Obj_98A6 {
    u8 pad[0x334];
    s32 count;
    u8 pad338[0x3A0 - 0x338];
    Node_98A6 *head;
};
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
struct H_00071DF4;
extern "C" void func_00071DF4(H_00071DF4 *, s32 *);
void paf::PhXmList::DeleteItem(int idx, float t) {
    int cur = unk33C;
    int fi = focusIndex;
    if (idx >= cur - fi && idx <= cur + (itemCount - fi) - 1) {
        DelIntList *list = (DelIntList *) &delItems;
        PafListIter<int> it;
        it.node = list->head->next;
        int n = list->count;
        int adj = idx;
        for (int i = 0; i < n; i++) {
            PafListIter<int> curIt = it;
            if (idx >= curIt.node->value) {
                adj++;
            }
            it.node = curIt.node->next;
        }
        DispatchEvent(0x80005, idx, 0);
        IconSize(adj, vec4(0.0f, 0.0f, 0.0f, 1.0f), t, 0.0f);
        deletingIdx = idx;
        if (t == 0.0f) {
            DeleteItem_timer(idx);
        } else {
            func_00071DF4((H_00071DF4 *) list, (s32 *) &idx);
            SetTimeout(list->count + 0xC8, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) &paf::PhXmList::DeleteItemTimerCB,
                       &deletingIdx);
        }
    } else {
        DeleteItem_timer(idx);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10DeleteItemEif);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct H_00071D74;
extern "C" void func_00071D74(H_00071D74 *, s32 *);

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
#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::DeleteItem_timer(int idx) {
    deletingIdx = -2;
    if (idx < 0 || idx >= unk330) {
        return;
    }
    {
        PafListIter<int> dit;
        dit.node = delItems->next;
        for (int i = 0; i < delItemsCount; i++, dit++) {
        }
    }
    if (idx < unk33C - focusIndex) {
        unk33C--;
        unk330--;
        func_0006FB54(this, 200.0f);
    } else if (idx > unk33C + (itemCount - focusIndex) - 1) {
        unk330--;
    } else {
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        PafListAdvance(itemIt.node, ItemIndex(idx));
        scePaf_F577BC82((s32) itemIt.node->value);
        if (idx < unk33C) {
            MoveItemToFront(ItemIndex(idx));
            unk33C--;
            unk330--;
            func_0006FB54(this, 200.0f);
            if (unk33C - focusIndex >= 0) {
                func_000719FC(this, 0x80004, unk33C - focusIndex, 0);
            }
        } else if (idx == unk33C) {
            paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
            int cur;
            ev.unk10 = cur = unk33C;
            if (idx == unk330 - 1) {
                MoveItemToFront(ItemIndex(idx));
                unk330--;
                unk33C--;
                func_0006FB54(this, 200.0f);
                cur = unk33C;
                if (cur - focusIndex >= 0) {
                    func_000719FC(this, 0x80004, cur - focusIndex, 0);
                    cur = unk33C;
                }
            } else {
                MoveItemToBack(ItemIndex(idx));
                unk330--;
                func_0006FB54(this, 200.0f);
                cur = unk33C;
                int lastVis = cur + (itemCount - focusIndex) - 1;
                if (lastVis < unk330) {
                    func_000719FC(this, 0x80004, lastVis, 0);
                    cur = unk33C;
                }
            }
            ev.unkC = cur;
            DoCallBack(0x80003, &ev);
        } else {
            MoveItemToBack(ItemIndex(idx));
            unk330--;
            func_0006FB54(this, 200.0f);
            int lastVis = unk33C + (itemCount - focusIndex) - 1;
            if (lastVis < unk330) {
                func_000719FC(this, 0x80004, lastVis, 0);
            }
        }
    }
    if (unk330 == 0) {
        focusIndex = 0;
        unk33C = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList16DeleteItem_timerEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Node_FI_150 { Node_FI_150 *prev; Node_FI_150 *next; void *val; };
struct Iter_FI_150 {
    Node_FI_150 *p;
    u32 pad[3];
    Iter_FI_150(Node_FI_150 *x = 0) : p(x) {}
};
static inline vec4 mkv_FI_150(float a, float b, float c, float d) {
    vec4 v;
    v.x = a; v.y = b; v.z = c; v.w = d;
    return v;
}
static inline void advance_FI_150(Iter_FI_150 &it, int n) {
    for (; n > 0; n--) {
        it.p = it.p->next;
    }
}
void paf::PhXmList::SetInsertedItemPos(int idx, int slot) {
    if (idx < 0 || unk330 < idx) {
        return;
    }
    Iter_FI_150 it((Node_FI_150 *) items->next);
    advance_FI_150(it, ItemIndex(idx));
    float dy = (float) slot * unk340;
    vec4 pos(0.0f, -dy, 0.0f, 1.0f);
    vec4 cur = itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    pos.y += dy - cur.y;
    paf::PhXmItem *item = (paf::PhXmItem *) it.p->val;
    item->SetPos_ontimer(pos, 0);
    item->KillTimerCB(0x1000001);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList18SetInsertedItemPosEii);
#endif
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10InsertItemEif);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
#if FW_VERSION >= 150 && FW_VERSION < 200
struct DelList_InsertItem_150 {
    PafListNode<int> *head;
    s32 count;
    inline PafListIter<int> begin() {
        PafListIter<int> it;
        it.node = head->next;
        return it;
    }
    inline s32 size() const { return count; }
};

static inline void setPosNow_XI_150(paf::PhWidget *w, const vec4 &p) {
    w->SetPos_ontimer(p, 0);
    w->KillTimerCB(0x1000001);
}

#define FINISH_INSERTED_ITEM_150(itemIt, idx, pos) do { \
    scePaf_F577BC82((s32) (itemIt).node->value); \
    func_000719FC(this, 0x80004, (idx), 0); \
    (itemIt).node->value->FocusOut(0.0f, 0.0f); \
    (itemIt).node->value->IconSize(vec4(0.0f, 0.0f, 0.0f, 1.0f), 0.0f, 0.0f); \
    setPosNow_XI_150((itemIt).node->value, (pos)); \
    ((s32 (*)(void *, s32, s32, const vec4 &))(*(void ***)(itemIt).node->value)[0x84 / 4])((itemIt).node->value, 0xA, 0x13, vec4(1.0f, 1.0f, 1.0f, 0.0f)); \
} while (0)

void paf::PhXmList::InsertItem(int idx) {
    if (idx < 0 || idx > unk330) {
        return;
    }
    if (idx == 0 && unk330 == 0) {
        paf::PhWidget *w354 = itemContainer;
        vec4 zero(0.0f, 0.0f, 0.0f, 1.0f);
        setPosNow_XI_150(w354, zero);
        focusIndex = 0;
        unk330++;
        unk33C = 0;
        PafListIter<paf::PhXmItem *> itemIt;
        itemIt.node = items->next;
        FINISH_INSERTED_ITEM_150(itemIt, 0, zero);
    } else {
        PafListIter<paf::PhXmItem *> itemIt;
        if (idx <= unk33C) {
            if (focusIndex >= unk344 && idx <= unk33C - focusIndex) {
                unk33C++;
                unk330++;
            } else {
                int lastVis;
                if (focusIndex < unk344 && (lastVis = unk33C + (itemCount - focusIndex) - 1) - unk33C > unk348) {
                    if (lastVis < unk330) {
                        func_000719FC(this, 0x80005, lastVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    MoveItem(itemCount - 1, slot);
                    focusIndex++;
                    unk33C++;
                    unk330++;
                    vec4 pos;
                    float y = -((float) idx * unk340);
                    pos.x = 0.0f;
                    pos.z = 0.0f;
                    pos.w = 1.0f;
                    pos.y = y;
                    if (idx < unk33C) {
                        pos.y = y + (unk34C + labelOffset);
                    }
                    pos.y += (float) unk33C * unk340 - itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
                    itemIt.node = items->next;
                    PafListAdvance(itemIt.node, ItemIndex(idx));
                    FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
                } else {
                    int firstVis = unk33C - focusIndex;
                    if (firstVis >= 0) {
                        func_000719FC(this, 0x80005, firstVis, 0);
                    }
                    int slot = ItemIndex(idx);
                    MoveItem(0, slot);
                    unk33C++;
                    unk330++;
                    vec4 pos;
                    float y = -((float) idx * unk340);
                    pos.x = 0.0f;
                    pos.z = 0.0f;
                    pos.w = 1.0f;
                    pos.y = y;
                    if (idx < unk33C) {
                        pos.y = y + (unk34C + labelOffset);
                    }
                    pos.y += (float) unk33C * unk340 - itemContainer->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f)).y;
                    itemIt.node = items->next;
                    PafListAdvance(itemIt.node, ItemIndex(idx));
                    FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
                }
            }
        } else {
            if (focusIndex < itemCount - unk348 - 1 && idx > unk33C + (itemCount - focusIndex) - 1) {
                unk330++;
                return;
            }
            int lastVis = unk33C + (itemCount - focusIndex) - 1;
            if (lastVis - unk33C < unk348) {
                int firstVis = unk33C - focusIndex;
                if (firstVis >= 0) {
                    func_000719FC(this, 0x80005, firstVis, 0);
                }
                int slot;
                if (idx == unk330) {
                    slot = itemCount;
                } else {
                    slot = ItemIndex(idx);
                }
                MoveItem(0, slot);
                focusIndex--;
                unk330++;
                vec4 pos;
                float y = -((float) idx * unk340);
                pos.x = 0.0f;
                pos.z = 0.0f;
                pos.w = 1.0f;
                pos.y = y;
                if (idx > unk33C) {
                    pos.y = y - (unk350 + labelOffset);
                }
                if (idx == unk33C + 1) {
                    pos.y -= *(float *) &unk3B0;
                }
                itemIt.node = items->next;
                PafListAdvance(itemIt.node, ItemIndex(idx));
                FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
            } else {
                if (lastVis < unk330) {
                    func_000719FC(this, 0x80005, lastVis, 0);
                }
                int slot = ItemIndex(idx);
                MoveItem(itemCount - 1, slot);
                unk330++;
                vec4 pos;
                float y = -((float) idx * unk340);
                pos.x = 0.0f;
                pos.z = 0.0f;
                pos.w = 1.0f;
                pos.y = y;
                if (idx > unk33C) {
                    pos.y = y - (unk350 + labelOffset);
                }
                if (idx == unk33C + 1) {
                    pos.y -= *(float *) &unk3B0;
                }
                itemIt.node = items->next;
                PafListAdvance(itemIt.node, ItemIndex(idx));
                FINISH_INSERTED_ITEM_150(itemIt, idx, pos);
            }
        }
    }

    PafListIter<int> it = ((DelList_InsertItem_150 *) &delItems)->begin();
    for (int i = 0; i < ((DelList_InsertItem_150 *) &delItems)->size(); i++) {
        if (it.node->value >= idx) {
            PafListIter<int> cur = it++;
            cur.node->value++;
        }
    }
    func_0006FB54(this, 200.0f);
}

#undef FINISH_INSERTED_ITEM_150
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList10InsertItemEi);
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::ScrollUpAnim(float t) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, t, 0.0f, 4, v);
    v.y = -v.y;
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, focusIndex);
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it++;
    v.y -= unk350 + unk340;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E3F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::ScrollDownAnim(float t) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, t, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(items->next);
    PafListAdvance(it.node, focusIndex);
    v.y = -v.y;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
    it--;
    v.y += unk34C + unk340;
    (*it)->SetAnim(0x1000001, t, 0.0f, 4, v);
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::RecycleTopItem() {
    Vec3_6E7C8 pos(0.0f, 0.0f - (float)(unk33C + unk348) * unk340, 0.0f);
    if (unk348 != 0) {
        pos.y -= unk350;
    }
    XmIt_6E650 it((XmNode_6E650 *)items->next);
    paf::PhWidget *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    item->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    ((paf::PhXmItem *)*it)->FocusOut(0.0f, 0.0f);
    MoveItemToBack(0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E7C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::RecycleBottomItem() {
    Vec3_6E8BC pos;
    float f340 = unk340;
    pos.x = 0.0f;
    pos.y = f340 - (float)(unk33C - unk344 + 1) * f340;
    pos.z = 0.0f;
    if (unk33C != 0) {
        pos.y += unk34C;
    }
    PafListIter<paf::PhXmItem *> it(items);
    it--;
    paf::PhXmItem *item = *it;
    item->SetPos_ontimer(vec4(pos.x, pos.y, pos.z, 1.0f), 0);
    item->KillTimerCB(0x1000001);
    scePaf_F577BC82((s32)*it);
    ((paf::PhXmItem *)*it)->FocusOut(0.0f, 0.0f);
    MoveItemToFront(itemCount - 1);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E8BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmTexture(void *surf_p, u32 arg2) {
    Surf_6E9B4 **surf = (Surf_6E9B4 **)surf_p;
    s32 ret = 0;
    s32 lo = arg2 & 0xFFFF;
    arg2 >>= 16;
    if (deletingIdx >= 0 && (s32)arg2 >= deletingIdx) {
        arg2++;
    }
    s32 p = (s32)arg2 - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it((XmNode_6E9B4 *)items->next);
        advance_6E9B4(it, pos);
        ret = (*it)->vA8(surf, lo);
    } else if (lo < 0x24) {
        switch (lo) {
        case 0x20:
            ((void (*)(void *, void *))func_0000AC60)(&tex380[0], *surf);
            break;
        case 0x21:
            ((void (*)(void *, void *))func_0000AC60)(&tex380[1], *surf);
            break;
        case 0x22:
            ((void (*)(void *, void *))func_0000AC60)(&tex380[2], *surf);
            break;
        case 0x23:
            ((void (*)(void *, void *))func_0000AC60)(&tex380[3], *surf);
            break;
        default: {
            Appear_6E9B4 *a = *(Appear_6E9B4 **)((u8 *)this + 0x1E8);
            ret = a->v70(surf, lo);
            if (*surf != 0) {
                Surf_6E9B4 *s = *surf;
                (*(Appear_6E9B4 **)((u8 *)this + 0x1E8))->v48(lo, 0x12, vec4((float)s->w, (float)s->h, 0.0f, 1.0f));
            }
            break;
        }
        }
    } else {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006E9B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::GetXmTexture(void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (deletingIdx >= 0 && (s32)hi >= deletingIdx) {
        hi++;
    }
    s32 p = (s32)hi - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it((XmNode_6E9B4 *)items->next);
        advance_6E9B4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xAC / 4])(item, arg1, lo);
    } else if (lo < 0x24) {
        void *a = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x74 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::ReleaseXmTexture(void *arg1, u32 arg2) {
    s32 ret = 0;
    u32 hi = arg2 >> 16;
    s32 lo = arg2 & 0xFFFF;
    if (deletingIdx >= 0 && (s32)hi >= deletingIdx) {
        hi++;
    }
    s32 p = (s32)hi - (unk33C - focusIndex);
    s32 pos = (p >= 0 && p < itemCount) ? p : -1;
    if (lo < 0x19) {
        if (pos < 0) {
            return -1;
        }
        XmIt_6E9B4 it((XmNode_6E9B4 *)items->next);
        advance_6E9B4(it, pos);
        void *item = *it;
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)item)[0xB0 / 4])(item, arg1, lo);
    } else if (lo == 0x1A) {
        void *a = *(void **)((u8 *)this + 0x1E8);
        ret = ((s32 (*)(void *, void *, s32))(*(void ***)a)[0x78 / 4])(a, arg1, lo);
    } else {
        ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmStyleInt(u32 a1, s32 a2) {
    s32 ret = 0;
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        ret = paf::PhWidget::SetStyle(style, style);
    } else if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ret = ((s32 (*)(void *, s32, s32))(*(void ***)item)[0x6C / 4])(item, style, a2);
            } else {
                ret = -1;
            }
        }
    } else {
        switch (style) {
        case 0x40:
            unk344 = a2;
            unk348 = itemCount - a2 - 1;
            focusIndex = a2;
            break;
        case 0x41:
            unk348 = a2;
            unk344 = itemCount - a2 - 1;
            focusIndex = a2;
            break;
        case 0x43:
            ret = SetItemType(a2, a1 >> 16);
            break;
        case 0x4C: {
            unk35C = a2;
            ret = ((s32 (*)(void *, s32, s32))(*(void ***)this)[0x6C / 4])(this, 0xFFFF0039, a2);
            void *app = *(void **)((u8 *)this + 0x1E8);
            if (app != 0) {
                ret |= ((s32 (*)(void *, s32, s32))(*(void ***)app)[0x30 / 4])(app, 0x4C, a2);
            }
            break;
        }
        default:
            ret = -1;
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0006EFA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmStyleFloat(u32 a1, float val) {
    s32 style = a1 & 0xFFFF;
    if (style < 0x2F) {
        paf::PhWidget::SetStyle(style, style);
        return 0;
    }
    if (style < 0x3D) {
        PafListIter<paf::PhXmItem *> it(items->next);
        u32 hi = a1 >> 16;
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                paf::PhXmItem *item = *(it++);
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        } else {
            s32 idx = ItemIndex(hi);
            if (idx >= 0) {
                PafListAdvance(it.node, idx);
                paf::PhXmItem *item = *it;
                ((s32 (*)(void *, s32, float))(*(void ***)item)[0x70 / 4])(item, style, val);
            }
        }
        return 0;
    }
    switch (style) {
    case 0x3D:
        unk340 = val;
        break;
    case 0x3E:
        unk34C = val;
        break;
    case 0x3F:
        unk350 = val;
        break;
    default:
        return -1;
    }
    LayoutItems(0.0f);
    return 0;
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 paf::PhXmList::SetXmItemStyleBool(u32 arg1, s32 arg2, bool arg3) {
    s32 lo = arg1 & 0xFFFF;
    s32 ret = 0;
    if (lo < 0x19) {
        u32 hi = arg1 >> 16;
        XmIt_86110 it((XmNode_86110 *)items->next);
        if (hi == 0xFFFF) {
            for (s32 i = 0; i < itemCount; i++) {
                ret |= (*it++)->v78(lo, arg2, arg3);
            }
        } else {
            s32 pos = ItemIndex(hi);
            if (pos < 0) {
                ret = -1;
            } else {
                advance_86110(it, pos);
                ret = (*it)->v78(lo, arg2, arg3);
            }
        }
    } else if (lo == 0x1B) {
        if (arg2 == 0xD) {
            if (arg3 == true) {
                paf::PhWidget *w = itemContainer;
                *((u8 *)w + 0x1FE) = arg3;
                *((u8 *)w + 0x1FF) = arg3;
                w->UpdateCameras();
            } else {
                paf::PhWidget *w = itemContainer;
                *((u8 *)w + 0x1FE) = 0;
                *((u8 *)w + 0x1FF) = 0;
                w->UpdateCameras();
            }
        } else {
            ret = (*(Appear_86110 **)((u8 *)this + 0x1E8))->v3C(arg1, arg2, arg3);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::LayoutItems(float arg1) {
    vec4 v(0.0f, (float)unk33C * unk340, 0.0f, 1.0f);
    itemContainer->SetAnim(0x1000001, arg1, 0.0f, 4, v);
    PafListIter<paf::PhXmItem *> it(items->next);
    for (s32 i = 0; i < itemCount; i++, it++) {
        v.y = (float)(focusIndex - i) * unk340 - (float)unk33C * unk340;
        if (i < focusIndex) {
            v.y += unk34C + labelOffset;
        } else if (i > focusIndex) {
            v.y -= unk350 + labelOffset;
            if (i == focusIndex + 1) {
                v.y -= *(float *)&unk3B0;
            }
        }
        (*it)->SetAnim(0x1000001, arg1, 0.0f, 4, v);
        if ((unk33C - focusIndex) + i < unk330 && (unk33C - focusIndex) + i >= 0) {
            paf::PhWidget *item = (paf::PhWidget *) *it;
            ((u8 *)item)[0x1FE] = 1;
            ((u8 *)item)[0x1FF] = 1;
            item->UpdateCameras();
            if (i == focusIndex) {
                (*it)->FocusIn(arg1, 0.0f);
                if (unk3A9) {
                    (*it)->BlinkStart(arg1);
                }
            } else {
                (*it)->FocusOut(arg1, 0.0f);
                if (unk3A9) {
                    (*it)->BlinkEnd(10.0f);
                }
            }
        } else {
            scePaf_F577BC82((int) *it);
            paf::PhWidget *item = (paf::PhWidget *) *it;
            ((u8 *)item)[0x1FE] = 0;
            ((u8 *)item)[0x1FF] = 0;
            item->UpdateCameras();
        }
    }
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::FocusIn(float dur) {
    SetAnim(0x0100000A, dur, 0.0f, 4, mkv_FI_150(1.0f, 1.0f, 1.0f, 1.0f));
    SetArrowAlpha(0.0f, dur, 0.0f);
    ArrowMove(mkv_FI_150(10.0f, 0.0f, 0.0f, 1.0f), dur, 0.0f);
    FocusLocal(dur);
    SetOtherItemAlpha(1.0f, dur, 0.0f);
    unk3A9 = 1;
    if (unk330 > 0) {
        Iter_FI_150 it;
        it.p = (Node_FI_150 *) items->next;
        Iter_FI_150 *ip = &it;
        for (s32 n = focusIndex; n > 0; n--) {
            ip->p = ip->p->next;
        }
        if (unk3A9 != 0) {
            ((paf::PhXmItem *) (it.p->val))->BlinkStart(dur);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList7FocusInEf);
#endif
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

#if FW_VERSION < 201
extern "C" void func_0006B090(paf::PhXmItem *, bool, float);
struct PhXmList_CloseUp : paf::PhXmList {
    void CloseUp(int i, bool b1, bool b2, float t);
};

void PhXmList_CloseUp::CloseUp(int i, bool b1, bool b2, float t) {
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
    func_0006B090(it->value, b1, t);
    *(float *)((u8 *)this + 0x3C0) = b2 ? 15.0f : 0.0f;
    func_0006FB54(this, t * 0.5f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000703E0);
#endif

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
#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::SetFocusItemAlpha(float alpha, float a, float b) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B448(*it, vec4(1.0f, 1.0f, 1.0f, alpha), a, b);
        it++;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList17SetFocusItemAlphaEfff);
#endif

void paf::PhXmList::ShowItems(float a, float b) {
    func_000707BC(this, 1.0f, a, b);
}

void paf::PhXmList::HideItems(float a, float b) {
    func_000707BC(this, 0.0f, a, b);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::SetItemsAlpha(float x, float a, float b) {
    vec4 v(x, 0.0f, 0.0f, 1.0f);
    ((void (*)(paf::PhWidget *, s32, s32, vec4 *, float, float))(*(void ***)itemContainer)[0xC4 / 4])(itemContainer, 0x1000003, 4, &v, a, b);
}
#endif

#if FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 200
void paf::PhXmList::SetItemsColor(vec4 const &v, float x, float y) {
    PafListIter<paf::PhXmItem *> it;
    int i;

    it.node = items->next;
    for (i = 0; i < itemCount; i++) {
        func_0006B4A8(*it, v, x, y);
        it++;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00070BE0);
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const float D_000D98A8;
extern "C" void func_00070E58(void *o, float a, float b, float c) {
    ((paf::PhWidget *)o)->SetAnim(0x100000E, b, c, 4, vec4(D_000D98A8, D_000D98A8, D_000D98A8, a));
}
#elif FW_VERSION >= 201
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void scePaf_98A6C193(Obj_98A6 *self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    It_98A6 it(self->head->next);
    for (s32 i = 0; i < self->count; i++) {
        ((void (*)(void *, s32, s32, s32, s32, s32, s32))scePaf_515EE222)(*it, a1, a2, a3, a4, a5, a6);
        it++;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", scePaf_98A6C193);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::AnimIconMove(int i, vec4 const &v, float a, float b) {
    PafListNode<paf::PhXmItem *> *it;

    if (i < 0 || unk330 - 1 < i) {
        return;
    }
    it = items->next;
    PafListAdvance(it, ItemIndex(i));
    it->value->AnimIconMove(v, a, b);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf8PhXmList12AnimIconMoveEiRK4vec4ff);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::PhXmList::UpdateLabelColor() {
    It_98A6 it((Node_98A6 *)items->next);
    for (s32 i = 0; i < itemCount; i++) {
        func_00086344((struct PafWidgetLayout *)*it);
        it++;
    }
}
#endif

#if FW_VERSION >= 201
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
    func_00071D74((H_00071D74 *)&items, (s32 *)&*it);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0008BCBC(paf::PhXmItem *item, s32 unused, paf::PhXmList *list) {
    PafListIter<paf::PhXmItem *> it(0);
    int i = 0;
    it = PafListIter<paf::PhXmItem *>(list->items->next);
    while (it != PafListIter<paf::PhXmItem *>(list->items) || i < list->itemCount) {
        if (*it == item) {
            break;
        }
        it++;
        i++;
    }
    if (it != PafListIter<paf::PhXmItem *>(list->items)) {
        int idx = (list->unk33C - list->focusIndex) + i;
        int hole = *(s32 *) ((u8 *) list + 0x358);
        if (hole != -2) {
            if (idx > hole) {
                idx--;
            }
        }
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = idx;
        ev.unk10 = func_000861E4((PafWidgetLayout *) *it, 4);
        list->DoCallBack(0x80006, &ev);
    }
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008BCBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
struct N_00071C4C { N_00071C4C *a; N_00071C4C *b; };
struct H_00071C4C { N_00071C4C *a; N_00071C4C *b; };
extern "C" void func_00071C4C(H_00071C4C *t);
struct N_00071C88 { N_00071C88 *a; N_00071C88 *b; };
struct H_00071C88 { N_00071C88 *a; N_00071C88 *b; };
extern "C" void func_00071C88(H_00071C88 *t);
struct N_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
struct H_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
extern "C" void func_00071CE0(H_00071CE0 *t);
struct N_00071D1C { N_00071D1C *a; N_00071D1C *b; };
struct H_00071D1C { N_00071D1C *a; N_00071D1C *b; };
extern "C" void func_00071D1C(H_00071D1C *t);
struct N_00071DF4 { N_00071DF4 *a; N_00071DF4 *b; s32 v; };
struct H_00071DF4 { N_00071DF4 *h; s32 n; };
extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s);
struct Ndq_00071FC4 { Ndq_00071FC4 *prev; Ndq_00071FC4 *next; int val; };
struct Lsq_00071FC4 { Ndq_00071FC4 *head; int n; };
struct Itq_00071FC4 { Ndq_00071FC4 *p; };
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);
#include "paf_appear.h"
namespace paf {
}
struct Spr_7227C {
    s32 f0;
    u32 flags;
    s32 f8;
    u8 fC;
    u8 pad[0x57];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000AC60((s32) &tex, (s32) *t);
    }
};
struct O_7227C {
    u8 p0[0x30];
    Spr_7227C s30;
    u8 p1[0xC0 - sizeof(Spr_7227C)];
    Spr_7227C sF0;
    s32 SetTex(void **tex, s32 idx);
};
struct Obj_73500;
extern "C" s32 func_00073500(Obj_73500 *, void **, s32);
struct Prim72450 { void **vt; u8 pad[8]; u8 fC; u8 pad2[0xB0]; };
struct Sub72450 { u8 pad[0x30]; u8 f30[0x30]; s32 f60; };
struct Obj72450 { u8 pad[8]; u8 f8[0x18]; Prim72450 *f20; Sub72450 *f24; };
extern "C" s32 func_00072450(Obj72450 *a0);
struct Sub_72550 { void **vt; };
struct W_72550 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_72550 {
    void *vt;
    W_72550 *w;
    u8 pad8[0x1C - 8];
    Sub_72550 *p1C;
    Sub_72550 *p20;
    Sub_72550 *p24;
    u8 pad28[8];
    paf::PhSPrim p30;
    paf::PhSPrim pF0;
    void Update();
};
extern "C" s32 func_00073CF4(s32, s32, s32, bool);
extern "C" s32 func_00074018(s32, s32, s32, vec4 const *);
extern "C" s32 func_00073DEC(s32, s32, s32, s32);
extern "C" s32 func_00073F1C(s32, s32, s32, float);
struct A_00072894 { char pad[0x1C]; void *q; };
extern "C" int func_00072894(A_00072894 *t);
extern u8 D_000D99B0[];
extern char D_000D7548[];
struct Obj73300;
struct VObj73300 { void **vt; };
struct Sub73300 { void *vt; };
struct Obj73300 {
    void *vt;
    s32 f4;
    Sub73300 f8;
    s32 fC, f10, f14, f18;
    void *f1C;
    VObj73300 *f20;
    VObj73300 *f24;
};
extern "C" void func_00073300(Obj73300 *);
struct RcObj_729C4 { virtual ~RcObj_729C4(); s32 ref; };
struct RcPtr_729C4 {
    RcObj_729C4 *p;
    ~RcPtr_729C4() { if (p != 0 && --p->ref <= 0) delete p; }
};
struct SubBase_729C4 {
    void *vt;
    ~SubBase_729C4() { vt = &D_000D7588; }
};
struct SubPrim_729C4 : SubBase_729C4 {
    u8 pad04[0x60];
    RcPtr_729C4 rc;
    u8 pad68[0x58];
    ~SubPrim_729C4() { vt = D_000D7548; }
};
struct Base_729C4 : public Obj73300 {
    u8 pad28[8];
    ~Base_729C4() { func_00073300(this); }
};
struct Obj_729C4 : Base_729C4 {
    SubPrim_729C4 p30;
    SubPrim_729C4 pF0;
    ~Obj_729C4() { vt = D_000D99B0; }
    void Draw1();
    void Draw2();
};
struct StyleHost;
extern "C" int func_00073930(void *);
struct Obj_72AC4 {
    void **vt;
    u8 pad04[4];
    paf::PhSRender unk08;
    void *unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    u8 unk30[0xC0];
    u8 unkF0[0xC0];
    s32 SetStyleBool(s32 style, bool val);
    s32 SetStyleInt(s32 style, s32 val);
};
static inline s32 set_txt_72AC4(Obj_72AC4 *self, s32 style, bool val) {
    if (func_00073930(self) < 0) return -1;
    return ((s32 (*)(void *, s32, bool)) func_00049FE8)(self->unk1C, style, val);
}
static inline s32 set_txt_72BDC(Obj_72AC4 *self, s32 style, s32 val) {
    if (func_00073930(self) < 0) return -1;
    return ((s32 (*)(void *, s32, s32)) func_0004A0A4)(self->unk1C, style, val);
}
struct StyleHost;
extern "C" int func_00073930(void *);

typedef s32 (*PhSVf0)(void *);
typedef s32 (*PhSVfF)(void *, s32, float);
typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

struct Appear_72D18 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, float v);
};
struct Appear_72E2C {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, vec4 const *v);
};
struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b);
struct VT_72FF4 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_72FF4 { VT_72FF4 *vt; };
struct O_72FF4 { char pad[0x1C]; void *p1C; Q_72FF4 *p20; Q_72FF4 *p24; };
extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b);
struct VT_730A8 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_730A8 { VT_730A8 *vt; };
struct O_730A8 { char pad[0x1C]; void *p1C; Q_730A8 *p20; Q_730A8 *p24; };
extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b);
struct VT_7315C { void *pad[10]; int (*f)(void *, int, int); };
struct Q_7315C { VT_7315C *vt; };
struct O_7315C { char pad[0x1C]; void *p1C; Q_7315C *p20; Q_7315C *p24; };
extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b);
struct Sub_73500 {
    virtual void v0();
    virtual void dtor();
    u32 flags;
    u8 pad[4];
    u8 bC;
    u8 pad2[0x64 - 0xD];
    u32 f64;
};

struct Obj_73500 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual s32 v94();
    u8 pad[0x20 - 4];
    Sub_73500 *s20;
    Sub_73500 *s24;
};
struct Sub_735EC { u8 pad[0x64]; s32 unk64; };
struct Appear_735EC {
    u8 pad[0x20];
    Sub_735EC *unk20;
    Sub_735EC *unk24;
    s32 Method(void *out, s32 idx);
};
extern "C" void func_0003DDCC(void *, void *);

class StyleW {
public:
    virtual ~StyleW();
    virtual void vf2();
    virtual void vf3();
    virtual int SetI(int, int);
    virtual void vf5();
    virtual int SetV(int, vec4 const *);
    u32 flags;
    paf::PhSRender *render;
    bool flag;
    float alpha;                /* 0x10 */
    u8 pad14[0xC];
    vec4 pos;                   /* 0x20 */
    vec4 size;
    vec4 color;
    vec4 uv;
    s32 unk60;
    s32 tex;                    /* 0x64 */
    s32 type;                   /* 0x68: 0 = PhSPrim, else the 0x3C0 byte primitive */
};

struct Appear_73640 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    StyleW *unk20;
    StyleW *unk24;
    s32 Method();
    s32 SetPrimType(s32 type);
};
struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); virtual int SetVec4(int, vec4 const &); };
struct StyleHost { char pad[8]; paf::PhSRender r; s32 w; char pad2[4]; StyleObj *o;     s32 GetStyle1(s32 *p);
    int Update1();
    int SetStyleBool(int id, bool v);
    int SetStyleInt(int id, int v);
    int SetStyleFloat(int id, float v);
    int SetStyleVec4(int id, vec4 const *v);
};
extern "C" int func_00073930(void *);
extern "C" void *func_0006075C(void *, void *, s32);
struct Obj_73930 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;

    int Update1();
};
struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };
struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };
struct ODE34 { VDE34 *vt; };
struct PDE34 { WDE34 *vt; };
struct ADE34 { char p[0x1c]; unsigned char *x1c; PDE34 *x20; ODE34 *x24; };
struct Prim_73AA8 {
    virtual void v00();
    virtual void v04();
    virtual void v08(void *, const vec4 &);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(s32, const vec4 &);
    u32 flags04;
    u8 pad08[0x28];
    vec4 v30;
};
struct Widget_73AA8 {
    u8 pad00[0x10];
    u32 flags10;
    u8 pad14[0x208 - 0x14];
    float f208;
    u32 pad20C;
    vec4 v210;
    u8 pad220[0x320 - 0x220];
    vec4 v320;
};
struct Appear_73AA8 {
    void **vtbl;
    Widget_73AA8 *w04;
    u8 pad08[0x14];
    Prim_73AA8 *p1C;
    Prim_73AA8 *p20;
    Prim_73AA8 *p24;
    void Draw();
};
struct StyleTargetHost {
    void **vt;
    u8 pad[0x18];
    s32 w;
    StyleTargetHost *p20;
    StyleTargetHost *r;
    s32 BaseSetStyleBool(s32 target, s32 id, bool v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) vt[3])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleInt(s32 target, s32 id, s32 v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) vt[4])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleFloat(s32 target, s32 id, float v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) vt[5])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleVec4(s32 target, s32 id, vec4 const *v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) vt[6])(this, id, v);
        }
        return -1;
    }
};

struct Appear_73CF4 { s32 Method(s32 target, s32 id, bool v); };
struct Appear_73DEC { s32 Method(s32 target, s32 id, s32 v); };
struct Appear_73F1C { s32 Method(s32 target, s32 id, float v); };
struct Appear_74018 { s32 Method(s32 target, s32 id, vec4 const *v); };
struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b);
struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_744B8 { VT_744B8 *vt; };
struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };
extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b);
struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_74554 { VT_74554 *vt; };
struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };
extern "C" int func_00074554(O_74554 *t, int sel, int a, int b);
struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };
struct Q_745F0 { VT_745F0 *vt; };
struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };
extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b);
struct V4_0008B0AC { float x, y, z, w; };
struct W488_0008B0AC { char pad[0x208]; float alpha; float p; V4_0008B0AC col; };
struct O488_0008B0AC { int a; W488_0008B0AC *w; char p[0x18]; paf::PhSPrim prim; };
extern "C" void func_0008B0AC(O488_0008B0AC *o);
struct RC_B11C { void (**vt)(RC_B11C *); int cnt; };
struct O_B11C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B11C *p84; };
extern char D_000D7548[];
extern "C" void func_0008B11C(O_B11C *t);
struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern "C" void func_0008B1B8(O_8B1B8 *t);
extern "C" int func_0008B340(char *t, int *p);
struct V4_0008B3C0 { float x, y, z, w; };
struct W488_0008B3C0 { char pad[0x208]; float alpha; float p; V4_0008B3C0 col; };
struct O488_0008B3C0 { int a; W488_0008B3C0 *w; char p[0x7C]; int c; };
extern "C" void func_0008B3C0(O488_0008B3C0 *o);
struct RC_B430 { void (**vt)(RC_B430 *); int cnt; };
struct O_B430 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B430 *p84; };
extern "C" void func_0008B430(O_B430 *t);
struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern "C" void func_0008B4CC(O_8B4CC *t);
extern "C" int func_0008B654(char *t, int *p);
struct W_8B6D4 {
    u8 pad0[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WStr_8B6D4 {
    const u16 *p;
    bool eq_impl(const u16 *o) const {
        bool r = false;
        if (*p == *o && sce_paf_private_wcscmp(p, o) == 0) {
            r = true;
        }
        return r;
    }
    bool operator==(const u16 *o) const {
        return eq_impl(o);
    }
};
struct Ap_8B6D4 {
    virtual void v0();
    virtual void v4();
    virtual s32 Render(W_8B6D4 *, const vec4 &);
    u8 pad4[0x30];
    WStr_8B6D4 name;
};
struct Obj_8B6D4 {
    u8 pad0[4];
    W_8B6D4 *widget;
    u8 pad8[0x14];
    Ap_8B6D4 *appear;
    void Draw();
};
extern const u16 D_00106C98[];
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_00106CA8;
struct A_00074AE4 { char pad[0x1C]; char *q; };
extern "C" int func_00074AE4(A_00074AE4 *t, int a);
extern char D_000D9BF8[];
extern "C" void func_0000A7CC(s32 *, s32);
extern "C" void func_00074F60(s32 *, s32);
extern "C" void func_00074F80(s32 *, s32);
struct SR_74B68 {
    const void *vt; s32 a; s32 b; s32 c; s32 d;
    SR_74B68() : vt(&D_000D1930), a(1), b(1), c(0x1110140), d(0) {}
};
struct APb_74B68 {
    const void *vt; paf::PhWidget *owner; SR_74B68 sr;
    APb_74B68(void *o) : owner((paf::PhWidget *)o) {}
};
struct AP_74B68 : APb_74B68 {
    s32 pad[(0x44 - 0x1C) / 4]; s32 x44; s32 x48; s32 x4C;
    AP_74B68(void *o) : APb_74B68(o) {
        vt = D_000D9BF8;
        func_0000A7CC(&x44, 0);
        func_00074F60(&x48, 0);
        func_00074F80(&x4C, 0);
    }
    void Construct1(void *o);
    void Construct2(s32 o);
};
struct RC_74C70 { virtual ~RC_74C70(); int refCount; };

struct Appear_74C70 {
    void *vt0;
    u8 pad4[4];
    void *vt8;
    u8 padC[0x44 - 0xC];
    RC_74C70 *rc44;
    paf::MiconPointee *mp48;
    paf::MiconPointee *mp4C;
    void Method();
};
struct Appear_74D14 {
    void *vt0;
    u8 pad4[4];
    void *vt8;
    u8 padC[0x44 - 0xC];
    RC_74C70 *rc44;
    paf::MiconPointee *mp48;
    paf::MiconPointee *mp4C;
    void Method();
};
struct Ref_74DB8 {
    void (**vt)(void *);
    s32 refcnt;
    void Release() {
        if (--refcnt <= 0) {
            vt[1](this);
        }
    }
};

struct Obj_74DB8 {
    void *vt0;
    s32 pad4;
    void *vt8;
    u8 pad[0x38];
    Ref_74DB8 *f44;
    paf::MiconPointee *f48;
    paf::MiconPointee *f4C;
    void Draw();
};
struct V4_0008BE88 { float x, y, z, w; };
struct W488_0008BE88 { char pad[0x208]; float alpha; float p; V4_0008BE88 col; };
struct O488_0008BE88 { int a; W488_0008BE88 *w; char p[0x18]; paf::PhSPrim prim; };
extern "C" void func_0008BE88(O488_0008BE88 *o);
extern "C" s32 func_000750F0(char *t, s32 *b);
struct RC_519C { void (**vt)(RC_519C *); int cnt; };
struct O_519C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_519C *p84; };
extern "C" void func_0007519C(O_519C *t);
struct RC_75238 { void (**vt)(RC_75238 *); int cnt; };
struct O_75238 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_75238 *p84; };
extern "C" void func_00075238(O_75238 *t);
extern "C" void func_00075300(char *o, int s, bool b);
extern "C" void func_00075394(char *o, int s, float v);
extern "C" void func_000753D8(char *o, int s, vec4 *v);
extern "C" void func_0007541C(char *o, int s, vec4 *v);
struct V4_00075488 { float x, y, z, w; };
struct W488_00075488 { char pad[0x208]; float alpha; float p; V4_00075488 col; };
struct O488_00075488 { int a; W488_00075488 *w; };
extern "C" void func_00075488(O488_00075488 *o);
extern "C" int func_000754F0(char *t, int *p);
struct RC_5524 { void (**vt)(RC_5524 *); int cnt; };
struct O_5524 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_5524 *p84; };
extern "C" void func_00075524(O_5524 *t);
struct RC_755C0 { void (**vt)(RC_755C0 *); int cnt; };
struct O_755C0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_755C0 *p84; };
extern "C" void func_000755C0(O_755C0 *t);
extern "C" void func_00075688(char *o, int s, bool b);
extern "C" void func_000756D8(char *o, int s, int v);
extern "C" void func_0007571C(char *o, int s, float v);
extern "C" void func_0008C4E8(char *o, int s, vec4 *v);
extern "C" void func_0003DDCC(void *, void *);

struct Vec4_A6 {
    float x, y, z, w;
    Vec4_A6() {}
    Vec4_A6(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_A6 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhSRender_A6() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhAppear_Base_A6 {
    void *id;
    PhSRender_A6 r;
    virtual void key_anchor();
    PhAppear_Base_A6(void *a1) : id(a1), r() {}
};

struct PhSText_A6 {
    u8 pad[0x3C0];
    PhSText_A6(void *r) { func_0003DDCC(this, r); }
};

struct PhSPrim_A6 {
    u8 pad[0xC0];
    PhSPrim_A6(paf::PhSRender &r);
};

struct Appear_A6 : public PhAppear_Base_A6 {
    PhSText_A6 t0;
    PhSText_A6 t1;
    PhSText_A6 t2;
    float fB60;
    s32 fB64;
    u8 padB68[8];
    Vec4_A6 fB70;
    virtual void key_anchor();
    Appear_A6(void *a1);
};
struct V_0008CC08 { void **vt; char pad[0xB64 - 4]; s32 x; };
extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b);
struct B8 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual int f(int, int, bool); };
extern "C" int func_0008CC48(B8 *o, int sel, int s, bool v);
struct B_0008CCBC { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual int f(int, int, int); };
extern "C" int func_0008CCBC(B_0008CCBC *o, int sel, int s, int v);
struct B_0008CD9C { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual int f(int, int, int); };
extern "C" int func_0008CD9C(B_0008CD9C *o, int sel, int s, int v);
struct Spr_8CE0C {
    s32 f0;
    u32 flags;
    u8 pad[0x5C];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000AC60((s32) &tex, (s32) *t);
    }
};
struct O_8CE0C {
    u8 p0[0x20];
    Spr_8CE0C s20;
    u8 p1[0x3C0 - sizeof(Spr_8CE0C)];
    Spr_8CE0C s3E0;
    u8 p2[0x3C0 - sizeof(Spr_8CE0C)];
    Spr_8CE0C s7A0;
    s32 SetTex(void **tex, s32 idx);
};
extern "C" void func_0008CFE0(void *);

struct Appear_8CE94 {
    u8 pad0[0x20];
    paf::PhSPrim prim20;
    u8 padE0[0x3E0 - 0xE0];
    paf::PhSPrim prim3E0;
    void Method(vec4 *v);
};
extern "C" void sceGumTranslate(void *);

struct Appear_8CF28 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0x18];
    u8 text20[0x3C0];
    u8 text3E0[0x3C0];
    u8 text7A0[0x3C0];
    u8 padB60[0x10];
    float trB70[3];
    void Method();
};
struct Appear_8CFE0 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0x20 - 8];
    paf::PhSPrim prim20;
    u8 padE0[0x7A0 - 0xE0];
    paf::PhSPrim prim7A0;
    u8 pad860[0xB60 - 0x860];
    float fB60;
    u32 flagsB64;
    u8 padB68[8];
    float txB70;
    float tyB74;
    float tzB78;
    void Method();
    s32 UpdateBar();
};

extern "C" void func_00071C4C(H_00071C4C *t) {
    t->b = 0;
    t->a = (N_00071C4C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071C4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071C88);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00071CE0(H_00071CE0 *t) {
    t->b = 0;
    t->a = (N_00071CE0 *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071CE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071D1C);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071F44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071FC4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D98A8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D98B8);

#if FW_VERSION < 201
#include "paf_appear.h"
namespace paf {
PhAppearBtnShadow::PhAppearBtnShadow(const PhWidget *w)
    : PhAppearBase(w), s30(*(PhSRender *)&D_000E1750), sF0(*(PhSRender *)&D_000E1750) {
    s30.fC = false;
    sF0.fC = false;
    s30.SetPos(3.0f, -3.0f, 0.0f, 1.0f);
    sF0.SetPos(0.0f, -0.0f, 0.0f, 1.0f);
}
}
extern const u32 k_vthdr_1069C0[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072054);
#endif
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", _ZN3paf17PhAppearBtnShadowC1EPKNS_8PhWidgetE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00073CF4(s32, s32, s32, bool);
extern "C" s32 func_00074018(s32, s32, s32, vec4 const *);

extern "C" s32 func_00073DEC(s32, s32, s32, s32);

extern "C" s32 func_00073F1C(s32, s32, s32, float);

extern "C" void func_00073300(Obj73300 *a0);

extern "C" void func_000733A8(Obj73300 *a0);

extern "C" void func_00073450(Obj73300 *a0);

extern "C" int func_0008B340(char *t, int *p);

extern "C" int func_0008B654(char *t, int *p);

extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_00106CA8;

extern "C" s32 func_000750F0(char *t, s32 *b);

extern "C" void func_00075300(char *o, int s, bool b);

extern "C" void func_00075394(char *o, int s, float v);

extern "C" void func_000753D8(char *o, int s, vec4 *v);

extern "C" void func_0007541C(char *o, int s, vec4 *v);

extern "C" int func_000754F0(char *t, int *p);

extern "C" void func_00075688(char *o, int s, bool b);

extern "C" void func_000756D8(char *o, int s, int v);

extern "C" void func_0007571C(char *o, int s, float v);

extern "C" void func_0008C4E8(char *o, int s, vec4 *v);

extern char D_00106F38[];
extern M2C_UNK D_000D80D8;
struct SpM { void *vt; u8 pad[0x60]; s32 *surf; u8 rest[0x3C0 - 0x68]; };
struct Dm_8CAB4 { void *vt; s32 id; void *vt8; u8 pad[0x20 - 0xC]; SpM a; SpM b; SpM c;     void Draw1();
    void Draw2();
    void Draw3();
};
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

s32 O_7227C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 3:
            this->s30.SetTex(tex);
            if (*tex == 0) this->s30.fC = 0; else this->s30.fC = 1;
        case 4:
            this->sF0.SetTex(tex);
            if (*tex == 0) this->sF0.fC = 0; else this->sF0.fC = 1;
            break;
        default:
            func_00073500((Obj_73500 *)this, tex, idx);
            break;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007227C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00072338(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: func_0000AC60(x, *(s32 *)(p + 0x94)); return 1;
    case 4: func_0000AC60(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000735EC(p, (void *) x, k);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072338);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00071F9C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072388);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00072450(Obj72450 *a0) {
    if (a0->f20 != 0) return 0;
    Prim72450 *p = (Prim72450 *)::operator new(0xC0);
    new ((void *)(p)) paf::PhSPrim(*(paf::PhSRender *)(a0->f8));
    a0->f20 = p;
    if (p == 0) return -1;
    ((void (*)(Prim72450 *, s32, void *))p->vt[0x18 / 4])(p, 0x12, a0->f24->f30);
    ((void (*)(Prim72450 *, s32, s32))a0->f20->vt[0x10 / 4])(a0->f20, 0xE, a0->f24->f60);
    a0->f20->fC = 0;
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072450);
#endif

#if FW_VERSION >= 150
void func_000724F8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_00073A14(arg0, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj_72550::Update() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    this->p30.Render((const paf::PhWidget *)this->w, c);
    this->pF0.Render((const paf::PhWidget *)this->w, c);
    if (__builtin_expect(this->p20 != 0, 0)) {
        ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p20->vt[2])(this->p20, this->w, c);
    }
    ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p24->vt[2])(this->p24, this->w, c);
    if (this->p1C != 0) {
        ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p1C->vt[2])(this->p1C, this->w, c);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072550);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00072630(s32 arg0, s32 k, s32 id, bool v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_000551B8)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, s32)) func_000551B8)(arg0 + 0xF0, id, v);
        break;
    default:
        func_00073CF4(arg0, k, id, v);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072630);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000726C4(s32 arg0, s32 k, s32 id, s32 v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_000550F4)(arg0 + 0x30, id, v);
    case 4:
        return ((s32 (*)(s32, s32, s32)) func_000550F4)(arg0 + 0xF0, id, v);
    default:
        return func_00073DEC(arg0, k, id, v);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000726C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00072754(s32 arg0, s32 k, s32 id, float v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, float)) func_00055204)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, float)) func_00055204)(arg0 + 0xF0, id, v);
        break;
    default:
        func_00073F1C(arg0, k, id, v);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072754);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000727DC(s32 arg0, s32 k, s32 id, vec4 const *v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, *v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, *v);
    default:
        return func_00074018(arg0, k, id, v);
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000727DC);
#endif

#if FW_VERSION >= 150
void func_0007286C(struct Unk_func_0007286C_0 *arg0) {
    struct Unk_vt_func_0007286C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_00072894(A_00072894 *t) {
    int r = 1;
    if (t->q) r = ((int(*)(void *))func_0004BE34)(t->q);
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072894);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj_729C4::Draw1() {
    this->~Obj_729C4();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000728CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj_729C4::Draw2() {
    this->~Obj_729C4();
    ::operator delete(this);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000729C4);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_72AC4::SetStyleBool(s32 style, bool val) {
    if (style < 0xC) {
        return this->unk08.SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk24)[0xC / 4])(this->unk24, style, val);
        r |= func_000551B8((int *)(this->unk30), style, val);
        r |= func_000551B8((int *)(this->unkF0), style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk20)[0xC / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, bool)) func_00049FE8)(this->unk1C, style, val);
        return r;
    }
    return set_txt_72AC4(this, style, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072AC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_72AC4::SetStyleInt(s32 style, s32 val) {
    if (style == 0x19) {
        ((void (*)(void *, s32)) this->vt[0x90 / 4])(this, val);
    }
    if (style < 0xC) {
        return this->unk08.SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk24)[0x10 / 4])(this->unk24, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_000550F4)(this->unk30, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_000550F4)(this->unkF0, style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk20)[0x10 / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, s32)) func_0004A0A4)(this->unk1C, style, val);
        return r;
    }
    return set_txt_72BDC(this, style, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072BDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Appear_72D18::Method(s32 id, float v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = unk24;
            var_s2 = (*(PhSVf0 **) o)[5](o);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00055204)((s32) &prim0, id, v);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00055204)((s32) &prim1, id, v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfF **) o2)[5](o2, id, v);
            }
            if (__builtin_expect(unk1C != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, float)) func_0004A184)(unk1C, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_00073930(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, float)) func_0004A184)(unk1C, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = sr.SetStyle(id, v);
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072D18);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Appear_72E2C::Method(s32 id, vec4 const *v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = unk24;
            var_s2 = (*(PhSVf0 **) o)[6](o);
            var_s2 |= prim0.SetStyle(id, *v);
            var_s2 |= prim1.SetStyle(id, *v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfV **) o2)[6](o2, id, v);
            }
            if (__builtin_expect(unk1C != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(unk1C, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_00073930(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(unk1C, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = sr.SetStyle(id, *v);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072E2C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D99B0);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049D40(t->p1C, a, b);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049DA4(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return func_0005537C((char *)t + 0x30, a, (s32 *)b);
    case 4:
        return func_0005537C((char *)t + 0xF0, a, (s32 *)b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00072FF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049E08(t->p1C, a, b);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049EAC(t->p1C, a, b);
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00073210(struct PafAppearItem24 *arg0, s32 arg1) {
    s32 *arg0w = arg0->w;
    s32 *q = &arg0->w[2];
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
    arg0->f24->fC = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073210);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00073288(struct PafAppearItem24 *arg0, s32 arg1) {
    s32 *arg0w = arg0->w;
    s32 *q = &arg0->w[2];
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
    arg0->f24->fC = 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073288);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00073300(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073300);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000733A8(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000733A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00073450(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
    ::operator delete(a0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073450);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00073500(Obj_73500 *obj, void **a1, s32 a2) {
    if (a2 == 0) {
        Sub_73500 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else if (a2 != 2) {
        Sub_73500 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else {
        if (*a1 == 0) {
            if (obj->s20 != 0) {
                obj->s20->dtor();
            }
            obj->s20 = 0;
            return 0;
        }
        if (obj->v94() < 0) {
            return -1;
        }
        Sub_73500 *s = obj->s20;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
        return 1;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073500);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Appear_735EC::Method(void *out, s32 idx) {
    if (idx == 0) goto def;
    if (idx == 2) {
        Sub_735EC *p = this->unk20;
        if (p != 0) func_0000AC60((s32) out, p->unk64);
        else func_0000AC60((s32) out, 0);
        return 1;
    }
def:
    func_0000AC60((s32) out, this->unk24->unk64);
    return 1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000735EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Appear_73640::Method() {
    s32 r = 0;
    StyleW *o;

    if (unk20 == 0) {
        o = (StyleW *) operator new(0x3C0);
        func_0003DDCC(o, &sr);
        unk20 = o;
        r = -1;
        if (o != 0) {
            o->SetV(0x12, &unk24->size);
            unk20->SetI(0xE, unk24->unk60);
            unk20->flag = 0;
            unk20->SetI(0xF, 0x20);
            unk20->SetI(0x19, 1);
            r = 1;
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073640);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073714);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 StyleHost::GetStyle1(s32 *p) {
    s32 r = 0;
    if (p[1] == 0) {
        if (this->w != 0)
            *(u8 *)(this->w + 0xC) = 0;
    } else if (func_00073930(this) < 0) {
        r = -1;
    } else {
        func_0004A5A4(this->w, (s32) p);
        *(u8 *)(this->w + 0xC) = 1;
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000738B8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0006235C(void *, void *, s32);
struct Obj_73930_150 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;
    int Update1();
};
int Obj_73930_150::Update1() {
    if (this->unk1C != 0) return 0;
    void *p = ::operator new(0x1A0);
    func_0006235C(p, this->unk08, 0);
    this->unk1C = p;
    if (p == 0) return -1;
    ((s32 (*)(void *, s32, void *)) func_0004A290)(p, 0x12, (u8 *) this->unk24 + 0x30);
    ((s32 (*)(void *, s32, s32)) func_0004A0A4)(this->unk1C, 0xE, *(s32 *) ((u8 *) this->unk24 + 0x60));
    vec4 v(0.0f, -1.0f, 0.0f, 1.0f);
    ((s32 (*)(void *, s32, vec4 *)) func_0004A290)(this->unk1C, 0x10, &v);
    ((s32 (*)(void *, s32, float)) func_0004A184)(this->unk1C, 0x1B, 7.605f);
    *(u8 *) ((u8 *) this->unk1C + 0xC) = 1;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073930);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00073A14(ADE34 *a, vec4 *v) {
    a->x24->vt->f(a->x24, 0x12, v);
    if (a->x20) a->x20->vt->f(a->x20, 0x12, v);
    if (a->x1c) ((int (*)(unsigned char *, int, vec4 *)) func_0004A290)(a->x1c, 0x12, v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073A14);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
void Appear_73AA8::Draw() {
    if (this->w04 == 0) {
        return;
    }
    if (((this->w04->flags10 >> 12) & 1) == 0) {
        vec4 *p320 = &this->w04->v320;
        vec4 sz = *p320;
        if (sz.x == 0.0f && sz.y == 0.0f) {
            if (this->p20 != 0 && this->p1C != 0) {
                ((void (*)(void *, s32, void *)) func_00049EAC)(this->p1C, 0x12, &this->p20->v30);
                this->p20->flags04 |= 0x40000;
                if (this->p20->v30.x != 0.0f || this->p20->v30.y != 0.0f) {
                    vec4 nv = this->p20->v30 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
                    this->p20->v18(0x12, nv);
                }
            }
        }
    }
    vec4 col = this->w04->v210;
    col.w *= this->w04->f208;
    if (this->p20 != 0) {
        this->p20->v08(this->w04, col);
    }
    this->p24->v08(this->w04, col);
    if (this->p1C != 0) {
        this->p1C->v08(this->w04, col);
    }
}
extern const u32 k_vthdr_106AC4[3] = { 0, 0, 0 };
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073AA8);
#endif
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

s32 Appear_73CF4::Method(s32 target, s32 id, bool v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) self->r->vt[3])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930(self) < 0) return -1;
        return ((s32 (*)(s32, s32, bool)) func_00049FE8)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, bool)) self->p20->vt[3])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleBool(target, id, v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073CF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Appear_73DEC::Method(s32 target, s32 id, s32 v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    if (target == 0 && id == 0x19) {
        ((void (*)(StyleTargetHost *, s32)) self->vt[0x90 / 4])(self, v);
    }
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) self->r->vt[4])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930(self) < 0) return -1;
        return ((s32 (*)(s32, s32, s32)) func_0004A0A4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, s32)) self->p20->vt[4])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleInt(target, id, v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073DEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Appear_73F1C::Method(s32 target, s32 id, float v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) self->r->vt[5])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930(self) < 0) return -1;
        return ((s32 (*)(s32, s32, float)) func_0004A184)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, float)) self->p20->vt[5])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleFloat(target, id, v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00073F1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Appear_74018::Method(s32 target, s32 id, vec4 const *v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->r->vt[6])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930(self) < 0) return -1;
        return ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->p20->vt[6])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleVec4(target, id, v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074018);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int StyleHost::SetStyleBool(int id, bool v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetBool(id, v);
        s32 w = this->w;
        if (w != 0) func_00049FE8(w, id, v);
        return 0;
    }
    if (func_00073930(this) >= 0) func_00049FE8(this->w, id, v);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074110);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int StyleHost::SetStyleInt(int id, int v) {
    if (id == 25) (*(void (***)(void *, int)) this)[0x24](this, v);
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetInt(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, int)) func_0004A0A4)(w, id, v);
        return 0;
    }
    if (func_00073930(this) >= 0) ((void (*)(s32, s32, int)) func_0004A0A4)(this->w, id, v);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000741D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int StyleHost::SetStyleFloat(int id, float v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetFloat(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, float)) func_0004A184)(w, id, v);
        return 0;
    }
    if (func_00073930(this) >= 0) ((void (*)(s32, s32, float)) func_0004A184)(this->w, id, v);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000742A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int StyleHost::SetStyleVec4(int id, vec4 const *v) {
    if (id < 12)
        return this->r.SetStyle(id, *v);
    if (id < 25) {
        this->o->SetVec4(id, *v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, vec4 const *)) func_0004A290)(w, id, v);
        return 0;
    }
    if (func_00073930(this) >= 0) ((void (*)(s32, s32, vec4 const *)) func_0004A290)(this->w, id, v);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074360);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_00049D40(t->p1C, a, b);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_00049DA4(t->p1C, a, b);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_00074554(O_74554 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_00049E08(t->p1C, a, b);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_00049EAC(t->p1C, a, b);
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0008B0AC(O488_0008B0AC *o) {
    if (!*(int *)((char *)o + 0x84)) return;
    W488_0008B0AC *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008B0AC c = w->col;
    c.w *= w->alpha;
    o->prim.Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}

#if FW_VERSION >= 150 && FW_VERSION < 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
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

void func_0008B25C(void *arg0, s32 arg1, bool arg2) {
    func_000551B8((int *)(arg0 + 0x20), arg1, arg2);
}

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

extern "C" int func_0008B340(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}

s32 func_0008B374(struct PafTextAppear *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_0008B39C(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

extern "C" void func_0008B3C0(O488_0008B3C0 *o) {
    if (!o->c) return;
    W488_0008B3C0 *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008B3C0 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_0008B3C0 *,V4_0008B3C0 *))func_0003E294)((char *)o + 0x20, w, &c);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B3C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0008B570(void *arg0, s32 arg1, bool arg2) {
    func_000551B8((int *)(arg0 + 0x20), arg1, arg2);
}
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
extern "C" int func_0008B654(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_8B6D4::Draw() {
    if (!(this->appear->name == D_00106C98) && this->widget != 0) {
        vec4 c = this->widget->color;
        c.w = c.w * this->widget->alpha;
        this->appear->Render(this->widget, c);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008B6D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00074830(struct PafTextAppear *arg0) {
    arg0->vptr = (struct PafTextAppearVtbl *) &D_00106CA8;
    if (arg0->owned != 0) {
        func_00049968(arg0->stext);
    }
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000D80D8;
    arg0->renderVptr = &D_000D1930;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074830);
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0007488C(struct PafTextAppear *arg0) {
    arg0->vptr = (struct PafTextAppearVtbl *) &D_00106CA8;
    if (arg0->owned != 0) {
        func_00049968(arg0->stext);
    }
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000D80D8;
    arg0->renderVptr = &D_000D1930;
    ::operator delete(arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007488C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000748F0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007499C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000749E4(struct PafTextAppear *arg0, s32 arg1, bool arg2) {
    func_00049FE8(arg0->stext, arg1, arg2);
}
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
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_00074AE4(A_00074AE4 *t, int a) { func_000481B0(a, t->q + 0x34); return 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074AE4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00074B10(void *o_, s32 a) { func_0004A290(*(int *)((char *) o_ + 0x1C), 0x12, a); }
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B10);
#endif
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
extern "C" s32 func_00074B60(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void AP_74B68::Construct1(void *o) { new (this) AP_74B68(o); }
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074B68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void AP_74B68::Construct2(s32 o) { new (this) AP_74B68((void *)o); }
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074BEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Appear_74C70::Method() {
    vt0 = D_000D9BF8;
    paf::MiconPointee *a = mp4C;
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = mp48;
    if (b != 0)
        b->Release();
    RC_74C70 *c = rc44;
    if (c != 0 && --c->refCount <= 0)
        delete c;
    vt0 = (void *) &D_000D80D8;
    vt8 = (void *) &D_000D1930;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074C70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Appear_74D14::Method() {
    vt0 = D_000D9BF8;
    paf::MiconPointee *a = mp4C;
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = mp48;
    if (b != 0)
        b->Release();
    RC_74C70 *c = rc44;
    if (c != 0 && --c->refCount <= 0)
        delete c;
    vt0 = (void *) &D_000D80D8;
    vt8 = (void *) &D_000D1930;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074D14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj_74DB8::Draw() {
    this->vt0 = D_000D9BF8;
    if (this->f4C != 0)
        this->f4C->Release();
    if (this->f48 != 0)
        this->f48->Release();
    if (this->f44 != 0)
        this->f44->Release();
    this->vt0 = &D_000D80D8;
    this->vt8 = &D_000D1930;
    ::operator delete(this);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074DB8);
#endif

#if FW_VERSION >= 150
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
float func_00074F18(s32 arg0) {
    return 0.0f;
}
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
float func_00074F54(s32 arg0) {
    return 0.0f;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074F54);
#endif

#if FW_VERSION >= 150
void func_00074F60(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
#if FW_VERSION < 200
    func_00074FA0((paf::MiconPointee **) arg0);
#else
    func_00074FA0();
#endif
}

void func_00074F80(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
#if FW_VERSION < 200
    func_00074FC8((paf::MiconPointee **) arg0);
#else
    func_00074FC8();
#endif
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00074FA0(paf::MiconPointee **p) {
    if (__builtin_expect(*p != 0, 1)) (*p)->AddRef();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074FA0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00074FC8(paf::MiconPointee **p) {
    if (__builtin_expect(*p != 0, 1)) (*p)->AddRef();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074FC8);
#endif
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
extern "C" void func_0008BE88(O488_0008BE88 *o) {
    W488_0008BE88 *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008BE88 c = w->col;
    c.w *= w->alpha;
    o->prim.Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9AB8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9B50);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9B60);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9BF8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00074FF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000750F0(char *t, s32 *b) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    s32 a = *b;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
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

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007519C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075238);
#endif

#if FW_VERSION >= 150
extern "C" void func_000752DC(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00075300(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075300);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00075350(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        ((paf::PhSPrim *) (arg0 + 0x20))->SetStyle((int) (arg1), (int) (arg2));
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075350);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00075394(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) func_00055204((int *)((o + 0x20)), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075394);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000753D8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000753D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0007541C(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,vec4 *))func_00055480)(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::GetStyle(s, *v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007541C);
#endif

#if FW_VERSION >= 150
s32 func_00075460(struct Unk_func_00075460_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00075488(O488_00075488 *o) {
    W488_00075488 *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_00075488 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_00075488 *,V4_00075488 *))func_0003E294)((char *)o + 0x20, w, &c);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075488);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_000754F0(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000754F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075524);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000755C0);
#endif

#if FW_VERSION >= 150
extern "C" void func_00075664(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00075688(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00075688);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_000756D8(char *o, int s, int v) {
    if ((u32)(s - 0xD) < 0xDU) func_0003DE84((s32) (o + 0x20), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000756D8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0007571C(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) func_00055204((int *)((o + 0x20)), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007571C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0008C4E8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C4E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Appear_A6::Appear_A6(void *a1)
    : PhAppear_Base_A6(a1), t0(&r), t1(&D_000E1750), t2(&r), fB60(0.0f), fB64(0), fB70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_0003DE84((s32)&t0, 0x19, 1);
    func_0003DE84((s32)&t0, 0xF, 0x20);
    func_0003DE84((s32)&t1, 0x19, 1);
    func_0003DE84((s32)&t1, 0xF, 0x20);
    Vec4_A6 off(3.0f, -3.0f, 0.0f, 1.0f);
    ((paf::PhSPrim *)&t1)->paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_0003DE84((s32)&t2, 0x19, 1);
    func_0003DE84((s32)&t2, 0xF, 0x20);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C6A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Dm_8CAB4::Draw1() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C81C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Dm_8CAB4::Draw2() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008C968);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Dm_8CAB4::Draw3() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
    ::operator delete((void *)((s32) this));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CAB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_0008CC08 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    func_0008CFE0((char *) t);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CC08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_0008CC48(B8 *o, int sel, int s, bool v) {
    char *p;
    switch (sel) {
    case 1: p = (char *)o + 0x20; break;
    case 2: p = (char *)o + 0x3E0; break;
    case 3: p = (char *)o + 0x7A0; break;
    default: return o->f(sel, s, v);
    }
    return ((int(*)(void *,int,bool))func_000551B8)(p, s, v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CC48);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_0008CCBC(B_0008CCBC *o, int sel, int s, int v) {
    char *p;
    switch (sel) {
    case 1: p = (char *)o + 0x20; break;
    case 2: p = (char *)o + 0x3E0; break;
    case 3: p = (char *)o + 0x7A0; break;
    default: return o->f(sel, s, v);
    }
    return func_0003DE84((s32) p, s, v);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CCBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct B_0008CD2C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual int f(int, int, float);
};

extern "C" int func_0008CD2C(B_0008CD2C *o, int sel, int s, float v) {
    switch (sel) {
    case 1: return ((paf::PhSPrim *)((char *)o + 0x20))->SetStyle(s, v);
    case 2: return ((paf::PhSPrim *)((char *)o + 0x3E0))->SetStyle(s, v);
    case 3: return ((paf::PhSPrim *)((char *)o + 0x7A0))->SetStyle(s, v);
    }
    return o->f(sel, s, v);
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CD2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_0008CD9C(B_0008CD9C *o, int sel, int s, int v) {
    paf::PhSPrim *p;
    switch (sel) {
    case 1: p = (paf::PhSPrim *)((char *)o + 0x20); break;
    case 2: p = (paf::PhSPrim *)((char *)o + 0x3E0); break;
    case 3: p = (paf::PhSPrim *)((char *)o + 0x7A0); break;
    default: return o->f(sel, s, v);
    }
    return p->SetStyle(s, *(vec4 const *)(v));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CD9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 O_8CE0C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 1:
            this->s20.SetTex(tex);
            return 0;
        case 2:
            this->s3E0.SetTex(tex);
            return 0;
        case 3:
            this->s7A0.SetTex(tex);
            return 0;
        default:
            return -1;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CE0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Appear_8CE94::Method(vec4 *v) {
    prim20.SetStyle(0x12, *(const vec4 *)(v));
    paf::PhSPrim *q = &prim3E0;
    vec4 r = *v + vec4(9.0f, 0.0f, 0.0f, 1.0f);
    q->SetStyle(0x12, *(const vec4 *)(&r));
    func_0008CFE0(this);
    func_0008D0B8((s32)this);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CE94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Appear_8CF28::Method() {
    if (widget == 0) return;
    vec4 v = widget->color;
    v.w = v.w * widget->metaAlpha;
    sceGumTranslate(trB70);
    func_0003E294(text3E0, widget, &v);
    func_0003E294(text20, widget, &v);
    func_0003E294(text7A0, widget, &v);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CF28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0008CFC0(struct PafAppearB60 *arg0, float fparg0) {
    arg0->unkB60 = fparg0;
    func_0008D0B8((s32) arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CFC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Appear_8CFE0_150 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0xB64 - 8];
    s32 flagsB64;
    u8 padB68[8];
    float txB70;
    float tyB74;
    float tzB78;
    void UpdatePos();
};
void Appear_8CFE0_150::UpdatePos() {
    paf::PhWidget *p = widget;
    if (p == 0) return;
    vec4 *szp = (vec4 *)&p->unk320;
    vec4 sz = *szp;
    s32 fl = flagsB64;
    switch (fl & 0xF) {
    case 0: txB70 = 0.0f; break;
    case 1: txB70 = sz.x * 0.5f; break;
    case 2: txB70 = -sz.x * 0.5f; break;
    }
    switch (fl & 0xF0) {
    case 0: tyB74 = 0.0f; break;
    case 0x10: tyB74 = -sz.y * 0.5f; break;
    case 0x20: tyB74 = sz.y * 0.5f; break;
    }
    switch (fl & 0xF00) {
    case 0: tzB78 = 0.0f; break;
    case 0x100: tzB78 = -sz.z * 0.5f; break;
    case 0x200: tzB78 = sz.z * 0.5f; break;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008CFE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282

#if FW_VERSION < 200
struct K8D0B8 { float v; };
struct K8D0B8b { float v; float pad[3]; };
extern const K8D0B8 k8D0B8_150 = {0.5f};
extern const K8D0B8b k8D0B8b_150 = {1.0f, {0.0f, 0.0f, 0.0f}};
struct Appear_8D0B8 {
    u8 pad0[0x20];
    paf::PhSPrim prim20;
    u8 pad2[0x7A0 - 0x20 - sizeof(paf::PhSPrim)];
    paf::PhSPrim prim7A0;
    u8 pad3[0xB60 - 0x7A0 - sizeof(paf::PhSPrim)];
    float fB60;
    void UpdateBar();
};
void Appear_8D0B8::UpdateBar() {
    vec4 v;
    prim20.GetStyle(0x12, v);
    vec4 a(v.x * (fB60 * k8D0B8_150.v - k8D0B8_150.v), 0.0f, 0.0f, k8D0B8b_150.v);
    prim7A0.SetStyle(0x10, *(const vec4 *)(&a));
    a.x = v.x * fB60;
    a.y = v.y;
    a.z = v.z;
    a.w = k8D0B8b_150.v;
    prim7A0.SetStyle(0x12, *(const vec4 *)(&a));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008D0B8);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION < 201
struct RefObj_76C78 {
    virtual ~RefObj_76C78();
    s32 refCount;
};
struct RCPtr_76C78 {
    RefObj_76C78 *ptr;
    inline ~RCPtr_76C78() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
};
struct SPrimBase_76C78 {
    virtual ~SPrimBase_76C78() {}
    virtual void key_anchor();
};
struct PhSPrim_76C78 : public SPrimBase_76C78 {
    u8 pad4[0x60];
    RCPtr_76C78 tex;
    u8 pad68[0x58];
    virtual ~PhSPrim_76C78() {}
    virtual void key_anchor();
};
class SRender_76C78 {
public:
    u8 pad[0x14];
    virtual ~SRender_76C78() {}
    virtual void key_anchor();
};
class PhAppBase_76C78 {
public:
    u8 pad4[4];
    SRender_76C78 sr;
    virtual ~PhAppBase_76C78() {}
    virtual void key_anchor();
};
class PhApp_76C78_D : public PhAppBase_76C78 {
public:
    PhSPrim_76C78 prim0;
    u8 padE0[0x300];
    PhSPrim_76C78 prim1;
    u8 pad4A0[0x300];
    PhSPrim_76C78 prim2;
    u8 pad860[0x300];
    PhSPrim_76C78 prim3;
    PhSPrim_76C78 prim4;
    PhSPrim_76C78 prim5;
    PhSPrim_76C78 prim6;
    virtual ~PhApp_76C78_D();
    virtual void key_anchor();
};
struct V_00077340 { void **vt; char pad[0xE68 - 4]; s32 x; };
extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b);
struct ScrollAppear_Prims {
    u8 *vt;
    u8 pad4[0x20 - 4];
    paf::PhSPrim p20;
    u8 padE0[0x3E0 - 0xE0];
    paf::PhSPrim p3E0;
    u8 pad4A0[0x7A0 - 0x4A0];
    paf::PhSPrim p7A0;
    u8 pad860[0xB60 - 0x860];
    paf::PhSPrim pB60;
    paf::PhSPrim pC20;
    paf::PhSPrim pCE0;
    paf::PhSPrim pDA0;
};
struct Spr_777B8 {
    void *vt;
    u32 flags4;
    u8 pad8[0x64 - 8];
    u32 tex64;
    void SetTex(void **t) {
        flags4 |= 0x8000;
        func_0000AC60((s32)&tex64, (s32)*t);
    }
};

struct Obj_777B8 {
    u8 pad0[0x20];
    Spr_777B8 s20;
    u8 pad20[0x3E0 - 0x20 - sizeof(Spr_777B8)];
    Spr_777B8 s3E0;
    u8 pad3E0[0x7A0 - 0x3E0 - sizeof(Spr_777B8)];
    Spr_777B8 s7A0;
    u8 pad7A0[0xB60 - 0x7A0 - sizeof(Spr_777B8)];
    Spr_777B8 sB60;
    u8 padB60[0xC20 - 0xB60 - sizeof(Spr_777B8)];
    Spr_777B8 sC20;
    u8 padC20[0xCE0 - 0xC20 - sizeof(Spr_777B8)];
    Spr_777B8 sCE0;
    u8 padCE0[0xDA0 - 0xCE0 - sizeof(Spr_777B8)];
    Spr_777B8 sDA0;
    s32 SetTex(void **tex, s32 idx);
};
struct W_77ABC {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_77ABC {
    void *vt;
    W_77ABC *w;
    u8 pad8[0x20 - 8];
    u8 p20[0x3C0];
    u8 p3E0[0x3C0];
    u8 p7A0[0x3C0];
    paf::PhSPrim pB60;
    paf::PhSPrim pC20;
    paf::PhSPrim pCE0;
    paf::PhSPrim pDA0;
    u8 padE60[0x10];
    u8 posE70[0x10];
    void Draw();
};
struct Obj_77CFC {
    u8 pad0[0x20];
    u8 unk20[0x780];
    u8 unk7A0[0x6C0];
    float unkE60;
    float unkE64;
    s32 UpdateBar();
};
static inline void set_v4_77CFC(vec4 &v, float x, float y, float z, float w) {
    v.x = x; v.y = y; v.z = z; v.w = w;
}
extern "C" void func_00077EE8(struct PafTextAppear *arg0);
extern "C" void func_00077F34(struct PafTextAppear *arg0);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
void func_0003DDCC(void *, void *);
extern const float D_00106FFC, D_000D9ECC;
}

struct Vec4_76800_150 {
    float x, y, z, w;
    Vec4_76800_150() {}
    Vec4_76800_150(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_76800_150 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhSRender_76800_150() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhAppear_Base_76800_150 {
    void *id;
    PhSRender_76800_150 r;
    virtual void key_anchor();
    PhAppear_Base_76800_150(void *a1) : id(a1), r() {}
};

struct PhSText_76800_150 : public paf::PhSPrim {
    u8 pad[0x3C0 - sizeof(paf::PhSPrim)];
    PhSText_76800_150(void *r) { func_0003DDCC(this, r); }
};

struct PhSPrim_76800_150 : public paf::PhSPrim {
    PhSPrim_76800_150(paf::PhSRender &r);
};

struct Appear_76800_150 : public PhAppear_Base_76800_150 {
    PhSText_76800_150 t0;
    PhSText_76800_150 t1;
    PhSText_76800_150 t2;
    PhSPrim_76800_150 p0;
    PhSPrim_76800_150 p1;
    PhSPrim_76800_150 p2;
    PhSPrim_76800_150 p3;
    float fE60;
    float fE64;
    s32 fE68;
    u8 padE6C[4];
    Vec4_76800_150 fE70;
    virtual void key_anchor();
    Appear_76800_150(void *a1);
};

Appear_76800_150::Appear_76800_150(void *a1)
    : PhAppear_Base_76800_150(a1),
      t0(&r), t1(&D_000E1750), t2(&r),
      p0(*(paf::PhSRender *)&r), p1(*(paf::PhSRender *)&D_000E1750),
      p2(*(paf::PhSRender *)&r), p3(*(paf::PhSRender *)&D_000E1750),
      fE60(0.0f), fE64(0.0f), fE68(0), fE70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_0003DE84((s32)&t0, 0x19, 2);
    func_0003DE84((s32)&t0, 0xF, 0x10);
    func_0003DE84((s32)&t1, 0x19, 2);
    func_0003DE84((s32)&t1, 0xF, 0x10);
    Vec4_76800_150 off(3.0f, -3.0f, 0.0f, 1.0f);
    t1.paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_0003DE84((s32)&t2, 0x19, 2);
    func_0003DE84((s32)&t2, 0xF, 0x10);
    p0.paf::PhSPrim::SetStyle(0xF, 0x70);
    p1.paf::PhSPrim::SetStyle(0xF, 0x70);
    p2.paf::PhSPrim::SetStyle(0xF, 0x70);
    p2.paf::PhSPrim::SetStyle(0x18, 2);
    p3.paf::PhSPrim::SetStyle(0xF, 0x70);
    p3.paf::PhSPrim::SetStyle(0x18, 2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076800);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076A3C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00077EE8(struct PafTextAppear *arg0);

extern "C" void func_00077F34(struct PafTextAppear *arg0);

PhApp_76C78_D::~PhApp_76C78_D() {
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076C78);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00076EB8);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000770F8);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00077340(V_00077340 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_00077340 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    func_0008E568(t);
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
#if FW_VERSION >= 150 && FW_VERSION < 200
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_0007748C(u8 *arg0, s32 sel, s32 v, s32 w) {
    s32 r;
    switch (sel) {
    case 1: return func_0003DE84((s32) (arg0 + 0x20), v, w);
    case 2: return func_0003DE84((s32) (arg0 + 0x3E0), v, w);
    case 3: return func_0003DE84((s32) (arg0 + 0x7A0), v, w);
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

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000775A8(u8 *arg0, s32 sel, s32 v, float f) {
    s32 r;
    switch (sel) {
    case 1: return func_00055204((int *)((arg0 + 0x20)), v, f);
    case 2: return func_00055204((int *)((arg0 + 0x3E0)), v, f);
    case 3: return func_00055204((int *)((arg0 + 0x7A0)), v, f);
    case 4:
        r = func_00055204((int *)((arg0 + 0xB60)), v, f);
        return r | func_00055204((int *)((arg0 + 0xCE0)), v, f);
    case 5:
        r = func_00055204((int *)((arg0 + 0xC20)), v, f);
        return r | func_00055204((int *)((arg0 + 0xDA0)), v, f);
    case 6: return func_00055204((int *)((arg0 + 0xB60)), v, f);
    case 7: return func_00055204((int *)((arg0 + 0xC20)), v, f);
    case 8: return func_00055204((int *)((arg0 + 0xCE0)), v, f);
    case 9: return func_00055204((int *)((arg0 + 0xDA0)), v, f);
    }
    return (*(s32 (**)(u8 *, s32, s32, float)) (*(u8 **) arg0 + 0x24))(arg0, sel, v, f);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000775A8);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000776AC(ScrollAppear_Prims *arg0, s32 sel, s32 v, s32 *w) {
    s32 r;
    switch (sel) {
    case 1: return arg0->p20.SetStyle(v, *(vec4 const *)(w));
    case 2: return arg0->p3E0.SetStyle(v, *(vec4 const *)(w));
    case 3: return arg0->p7A0.SetStyle(v, *(vec4 const *)(w));
    case 4:
        r = arg0->pB60.SetStyle(v, *(vec4 const *)(w));
        return r | arg0->pCE0.SetStyle(v, *(vec4 const *)(w));
    case 5:
        r = arg0->pC20.SetStyle(v, *(vec4 const *)(w));
        return r | arg0->pDA0.SetStyle(v, *(vec4 const *)(w));
    case 6: return arg0->pB60.SetStyle(v, *(vec4 const *)(w));
    case 7: return arg0->pC20.SetStyle(v, *(vec4 const *)(w));
    case 8: return arg0->pCE0.SetStyle(v, *(vec4 const *)(w));
    case 9: return arg0->pDA0.SetStyle(v, *(vec4 const *)(w));
    }
    return (*(s32 (**)(ScrollAppear_Prims *, s32, s32, s32 *)) (arg0->vt + 0x28))(arg0, sel, v, w);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000776AC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_777B8::SetTex(void **tex, s32 idx) {
    switch (idx) {
    case 1:
        this->s20.SetTex(tex);
        break;
    case 2:
        this->s3E0.SetTex(tex);
        break;
    case 3:
        this->s7A0.SetTex(tex);
        break;
    case 4:
        this->sB60.SetTex(tex);
        this->sCE0.SetTex(tex);
        break;
    case 5:
        this->sC20.SetTex(tex);
        this->sDA0.SetTex(tex);
        break;
    case 6:
        this->sB60.SetTex(tex);
        break;
    case 7:
        this->sC20.SetTex(tex);
        break;
    case 8:
        this->sCE0.SetTex(tex);
        break;
    case 9:
        this->sDA0.SetTex(tex);
        break;
    default:
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000777B8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077914);
#if FW_VERSION >= 150 && FW_VERSION < 200
extern const u32 k_vthdr_0F491C[3] = { 0, 0, 0 };
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj_77ABC::Draw() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    ((void (*)(void *))sceGumTranslate)(&this->posE70);
    func_0003E294(&this->p3E0, this->w, &c);
    func_0003E294(&this->p20, this->w, &c);
    func_0003E294(&this->p7A0, this->w, &c);
    this->pC20.Render((const paf::PhWidget *)this->w, c);
    this->pB60.Render((const paf::PhWidget *)this->w, c);
    this->pDA0.Render((const paf::PhWidget *)this->w, c);
    this->pCE0.Render((const paf::PhWidget *)this->w, c);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077ABC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00077B8C(struct PafAppearE60 *arg0, float fparg0) {
    arg0->unkE60 = fparg0;
    func_00077CFC((s32) arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077B8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00077BAC(struct PafAppearE60 *arg0, float fparg0) {
    arg0->unkE64 = fparg0;
    func_00077CFC((s32) arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_000775C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" const float D_000D9EC8;
struct Appear_8E568 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0xE68 - 8];
    s32 flagsE68;
    u8 padE6C[4];
    float txE70;
    float tyE74;
    float tzE78;
    void UpdatePos();
};
void Appear_8E568::UpdatePos() {
    paf::PhWidget *p = widget;
    if (p == 0) return;
    vec4 *szp = (vec4 *)&p->unk320;
    vec4 sz = *szp;
    s32 fl = flagsE68;
    switch (fl & 0xF) {
    case 0: txE70 = 0.0f; break;
    case 1: txE70 = sz.x * D_000D9EC8; break;
    case 2: txE70 = -sz.x * D_000D9EC8; break;
    }
    switch (fl & 0xF0) {
    case 0: tyE74 = 0.0f; break;
    case 0x10: tyE74 = -sz.y * D_000D9EC8; break;
    case 0x20: tyE74 = sz.y * D_000D9EC8; break;
    }
    switch (fl & 0xF00) {
    case 0: tzE78 = 0.0f; break;
    case 0x100: tzE78 = -sz.z * D_000D9EC8; break;
    case 0x200: tzE78 = sz.z * D_000D9EC8; break;
    }
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0008E568);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BCC);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077BDC);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
static inline void set_v4_77CFC_150(vec4 &v, float x, float y, float z, float w) {
    v.x = x; v.y = y; v.z = z; v.w = w;
}
struct Scr_77CFC_150 {
    u8 pad0[0x20];
    u8 unk20[0x780];
    u8 unk7A0[0x6C0];
    float unkE60;
    float unkE64;
    s32 Method();
};
s32 Scr_77CFC_150::Method() {
    vec4 sz;
    ((const paf::PhSPrim *)(this->unk20))->GetStyle(0x12, sz);
    vec4 v;
    set_v4_77CFC_150(v, 0.0f, sz.y * ((D_00106FFC - this->unkE60) - this->unkE64 * D_00106FFC), 0.0f, D_000D9ECC);
    ((paf::PhSPrim *)(this->unk7A0))->SetStyle(0x10, *(const vec4 *)(&v));
    set_v4_77CFC_150(v, sz.x, sz.y * this->unkE64, sz.z, D_000D9ECC);
    ((paf::PhSPrim *)(this->unk7A0))->SetStyle(0x12, *(const vec4 *)(&v));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077CFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Base_77DD0_150 {
    void *vt;
    paf::PhWidget *parent;
    inline Base_77DD0_150(paf::PhWidget *a1) : parent(a1) {}
};

struct Sub_77DD0_150 {
    void *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    inline Sub_77DD0_150() {
        vt = &D_000D1930;
        f4 = 1;
        f8 = 1;
        fC = 0x1110140;
        f10 = 0;
    }
};

struct Obj_77DD0_150 : Base_77DD0_150 {
    Sub_77DD0_150 sub;
    void *f1C;
    inline Obj_77DD0_150(paf::PhWidget *a1) : Base_77DD0_150(a1) {
        vt = &D_000DA040;
        void *p = operator new(0x1A0);
        func_0006075C(p, &sub, 0);
        f1C = p;
    }
    void Attach1(paf::PhWidget *a1);
    void Attach2(paf::PhWidget *a1);
    s32 SetStyleBool(s32 a, u8 b);
};

void Obj_77DD0_150::Attach1(paf::PhWidget *a1) {
    new (this) Obj_77DD0_150(a1);
}

void Obj_77DD0_150::Attach2(paf::PhWidget *a1) {
    new (this) Obj_77DD0_150(a1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077DD0);

INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077E5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00077EE8(struct PafTextAppear *arg0) {
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000DA040;
    func_00049968(arg0->stext);
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000D80D8;
    arg0->renderVptr = &D_000D1930;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077EE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00077F34(struct PafTextAppear *arg0) {
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000DA040;
    func_00049968(arg0->stext);
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000D80D8;
    arg0->renderVptr = &D_000D1930;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077F34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00077F80(void **p) {
    p[0] = &D_000DA040;
    func_00049968((s32)p[7]);
    p[0] = &D_000D80D8;
    p[2] = &D_000D1930;
    ::operator delete((void *)(p));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077F80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_77DD0::SetStyleBool(s32 a, u8 b) {
    s32 p = (s32) this->f1C;
    if (p == 0 || func_00049FE8(p, a, b) != 0) {
        return ((s32 (*)(Obj_77DD0 *, s32, s32)) ((s32 **)this->vt)[3])(this, a, b);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_00077FD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_0007804C(struct PafTextAppear *arg0, s32 arg1, float fparg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->stext;
    if ((temp_v0 == 0) || (var_v1 = 0, (((s32 (*)(s32, s32, float)) func_0004A184)(temp_v0, arg1, fparg0) != 0))) {
        var_v1 = arg0->vptr->unk14(arg0, arg1, fparg0);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06A490", func_0007804C);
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000D9FA8);

INCLUDE_RODATA("nonmatchings/pafmini_06A490", D_000DA040);
#endif
