/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the PhXmItem object (was part of paf_0F29E0) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_OWN_func_000CC8B0
#define PAF_000CE480_OWN
#include "paf_decls.h"
extern "C" {
void func_000CC8B0(s32, s32);
int func_000CE480(void *, int, int);
int func_000CE4E4(void *, int, int);
int func_000CE548(void *, int, int);
int func_000CE5EC(void *, int, int);
s32 func_000CE7E4(s32, s32, s32);
s32 func_000CE8C4(s32, s32, float);
s32 func_000CE9D0(s32, s32, s32);
s32 func_000CEC8C(s32);
}

typedef void (*XmCB_SetListNum)(paf::PhWidget *, paf::PhEvent *, void *);

typedef void (*VF_func_000F5838)(void *, s32, s32, vec4 const &, float, float);

extern "C" void func_0010770C(void *, s32);

static inline paf::PhAppear *DefaultXmItemAppear(paf::PhAppear *a, paf::PhXmItem *owner) {
    if (a == 0) {
        void *p = operator new(0x1610);
        func_0010770C(p, (s32) owner);
        a = (paf::PhAppear *) p;
    }
    return a;
}

class PhXmItem_Dtor : public paf::PhWidget {
public:
    paf::SurfaceRCPtr<paf::Surface> s330;
    paf::SurfaceRCPtr<paf::Surface> s334;
    paf::SurfaceRCPtr<paf::Surface> s338;
    virtual ~PhXmItem_Dtor();
    virtual void key_anchor();
};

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

s32 func_000F4EDC(paf::PhWidget *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 1;
    if (D_001A4828 != arg1) {
        var_v0 = ((s32) arg0->paf::PhWidget::IsInherit((char const*) (arg1)));
    }
    return var_v0;
}

s32 func_000F4F08(void) {
    return D_001A4828;
}

const char *paf::PhXmItem::WidgetType() {
    return (const char *) D_001A4828;
}

paf::PhXmItem::PhXmItem(paf::PhWidget *parent, paf::PhAppear *appear)
    : PhWidget(parent, DefaultXmItemAppear(appear, this)) {
    func_0000C344(&unk330, 0);
    func_0000C344(&unk334, 0);
    func_0000C344(&unk338, 0);
    unk33C = 0;
    flags |= 0x100;
}

/* emitted by paf::PhXmItem::PhXmItem */

PhXmItem_Dtor::~PhXmItem_Dtor() {
}

s32 func_000F52F4(void* arg0, void* arg1) {
    ((paf::PhHandler *) (arg0))->paf::PhHandler::HandleKeycodeEvent((paf::PhEvent*) (arg1));
    return 1;
}

INCLUDE_RODATA("nonmatchings/paf_09BC3C", D_0019B618);

void paf::PhXmItem::FocusIn(float a, float b) {
    SetAnim(0x100000A, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

extern "C" void func_000F535C(void *o, float a, float b) {
    ((paf::PhWidget *)o)->SetAnim(0x100000B, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

void func_000F53A4(void) {
}

void func_000F53AC(void) {
}

int paf::PhXmItem::BlinkStart(float t) {
    return SetAnim(0x100000E, t, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

int paf::PhXmItem::BlinkEnd(float t) {
    return SetAnim(0x100000F, t, t, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

int paf::PhXmItem::LabelScrollLoop(vec4 const &v, float t) {
    return SetAnim(0x100001F, t, 0.0f, 4, v);
}

int paf::PhXmItem::LabelScrollSet(vec4 const &v, float a, float b) {
    return SetAnim(0x100001E, a, b, 0, v);
}

void paf::PhXmItem::SetSubLabel(bool flag, float a, float b) {
    SetAnim(0x1000020, a + a / 3.0f, b + a / 6.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    SetAnim(0x1000022, a, b, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    if (flag) {
        SetAnim(0x1000017, a + a / 6.0f, b, 0, vec4(-137.0f, 0.0f, 0.0f, 1.0f));
    }
}

void paf::PhXmItem::CloseOff(float a, float b) {
    SetAnim(0x1000020, a, b, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    SetAnim(0x1000022, a, b + a / 6.0f, 4, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    SetAnim(0x1000017, a * 0.5f, b, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
}

void paf::PhXmItem::PlayerStart(float a, float b, vec4 const &v) {
    SetAnim(0x1000017, a, b, 4, vec4(v.x, 0.0f, 0.0f, 1.0f));
    SetAnim(0x1000014, a, b, 4, v);
}

void paf::PhXmItem::PlayerEnd(float a, float b) {
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    SetAnim(0x1000017, a, b, 4, v);
    v.x = 1.0f;
    v.y = 1.0f;
    v.z = 1.0f;
    v.w = 1.0f;
    SetAnim(0x1000015, a, b, 4, v);
}

extern "C" void func_000F5868(void *o, vec4 const &a, float b, float c) { (*(VF_func_000F5838 *)(*(char **)o + 0xC4))(o, 0x1000020, 4, a, b, c); }

extern "C" void func_000F5898(void *o, vec4 const &a, float b, float c) { (*(VF_func_000F5838 *)(*(char **)o + 0xC4))(o, 0x1000021, 4, a, b, c); }

extern "C" void func_000F58C8(void *o, vec4 const &a, float b, float c) { (*(VF_func_000F5838 *)(*(char **)o + 0xC4))(o, 0x1000022, 4, a, b, c); }

extern "C" void func_0009C628(void *o, vec4 const &a, float b, float c) { (*(void (**)(void *, s32, s32, vec4 const &, float, float))(*(char **)o + 0xC4))(o, 0x1000023, 4, a, b, c); }

int paf::PhXmItem::SetTextAlpha(float alpha, float a, float b) {
    return SetAnim(0x1000011, a, b, 4, vec4(alpha, alpha, 0.0f, 0.0f));
}

void paf::PhXmItem::SetLabelAlpha(float alpha, float a, float b) {
    SetAnim(0x1000010, a, b, 4, vec4(1.0f, 1.0f, 1.0f, alpha));
}

extern "C" void func_000F5998(paf::PhXmItem *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(paf::PhXmItem *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x1000012, 4, v, y, z);
}

extern "C" void func_000F59E4(paf::PhXmItem *o, float x, float y, float z) {
    float v[4];
    v[0] = x;
    v[1] = x;
    v[2] = x;
    v[3] = x;
    (*(void (**)(paf::PhXmItem *, s32, s32, float *, float, float))(*(char **)o + 0xC4))(o, 0x100000C, 4, v, y, z);
}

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

int paf::PhXmItem::IconSize(vec4 const &v, float a, float b) {
    return SetAnim(0x1000016, a, b, 4, v);
}

extern "C" void scePaf_515EE222(Obj_515EE222 *o, void **s1, void **s2, const vec4 &v1, const vec4 &v2, s32 w, s32 h) {
    ((s32 (*)(void *, void *))func_0000C8BC)(&o->f330, *s1);
    ((s32 (*)(void *, void *))func_0000C8BC)(&o->f334, *s2);
    if (v2.w != -1.0f) {
        o->v84(8, 0x12, v2);
        o->v84(9, 0x12, v2);
    }
    if (v1.w != -1.0f) {
        o->v29(0x3A, v1);
    }
    if (o->appear != 0) {
        ((void (*)(void *, const vec4 &))func_0010FA74)(o->appear, vec4((float)w, (float)h, 0.0f, 1.0f));
    }
}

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

void paf::PhXmItem::AnimIconStop() {
    SetAnim(0x1000018, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 0.0f));
    SetAnim(0x100001C, 200.0f, 0.0f, 0, vec4(1.0f, 1.0f, 1.0f, 1.0f));
}

void paf::PhXmItem::AnimIconMove(vec4 const &v, float a, float b) {
    SetAnim(0x1000019, a, b, 4, v);
}

void func_0009984C(s32 arg0, float a, float b, float c) {

}

extern "C" void func_000F5FF4(void *o, float a, float b) {
    ((paf::PhWidget *)o)->SetAnim(0x1000025, a, b, 4, vec4(1.0f, 0.5f, 0.0f, 1.0f));
}

extern "C" void func_000F6050(void *o, float a, float b) {
    ((paf::PhWidget *)o)->SetAnim(0x1000025, a, b, 4, vec4(0.5f, 1.0f, 0.0f, 1.0f));
}

extern "C" void *func_000F60AC(struct PafIvec4 *arg0, struct PafXmAppear *arg1) {
    struct PafBox20 *temp_a1;
    struct PafXmAppear *temp_v0;

    temp_v0 = (struct PafXmAppear *) arg1->unk1E8;
    if (temp_v0 == NULL) {
        arg0->x = 0;
        goto block_8;
    }
    temp_a1 = (struct PafBox20 *) temp_v0->unk280;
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

extern "C" void *func_000F60FC(struct PafIvec4 *arg0, struct PafXmAppear *arg1) {
    struct PafBox20 *temp_a1;
    struct PafXmAppear *temp_v0;

    temp_v0 = (struct PafXmAppear *) arg1->unk1E8;
    if (temp_v0 == NULL) {
        arg0->x = 0;
        goto block_8;
    }
    temp_a1 = (struct PafBox20 *) temp_v0->unk284;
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

s32 func_0009CD24(struct PafWidgetLayout *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (s32) arg0->appear;
    if (temp_v0 != 0) {
        var_v1 = func_000B5D0C((struct PhAppearXmItem_XM *) temp_v0, arg1);
    }
    return var_v1;
}

s32 func_000F6184(struct Unk_func_000F6184_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_000F6184_temp_v1 **temp_v1;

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

void scePaf_F577BC82(s32 arg0) {
    s32 temp_v1;

    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0x01000016);
    temp_v1 = (s32) ((struct PafWidgetLayout *) arg0)->appear;
    if (temp_v1 == 0) {

    } else {
        func_000ADF4C(temp_v1);
    }
}

void func_000F6234(struct Unk_func_000F6234_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk1E8;
    if (temp_v0 == 0) {

    } else {
        func_0010FB50(temp_v0);
    }
}

int paf::PhXmItem::CreateExtendedItemPtr() {
    paf::PhWidget *w = 0;
    if (__builtin_expect(*(paf::PhWidget **) &unk33C == 0, 1)) {
        w = new (operator new(0x330)) paf::PhWidget(this, 0);
        *(paf::PhWidget **) &unk33C = w;
    }
    return (int) w;
}

void func_0009CE84(struct PafWidgetLayout *arg0) {
    s32 temp_v0;

    temp_v0 = (s32) arg0->appear;
    if (temp_v0 == 0) {

    } else {
        func_000B36D8(temp_v0);
    }
}
