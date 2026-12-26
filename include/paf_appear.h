#ifndef PAF_APPEAR_H
#define PAF_APPEAR_H

/* The appearance (PhAppear) classes used outside their own unit. 1.00 layouts; the internals are guessed. */
namespace paf {
class PhSRender;
struct V4_BS {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct PhSPrimImpl {
    void *vt;
    u32 flags;
    s32 f8;
    bool fC;
    u8 pad[0x13];
    V4_BS pos;
    u8 pad2[0x90];
    PhSPrimImpl(PhSRender &r);
    void SetPos(float ax, float ay, float az, float aw) {
        flags |= 0x10000;
        pos.set(ax, ay, az, aw);
    }
};
struct PhAppearBase : public PhAppear {
    u8 pad[0x2C];
    PhAppearBase(const PhWidget *w);
    virtual ~PhAppearBase();
};
/* a button with a drop shadow */
class PhAppearBtnShadow : public PhAppearBase {
    PhSPrimImpl s30;
    PhSPrimImpl sF0;
public:
    PhAppearBtnShadow(const PhWidget *w);
    virtual ~PhAppearBtnShadow();
};

/* the text renderer of an appearance; its vtable is the one of PhSRender */
struct PhTextRender {
    virtual void key_anchor();
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    PhTextRender() : unk4(1), unk8(1), unkC(0x1110140), unk10(0) {}
};
struct PhTextPrim {
    u8 unk0[0x3C0];
    PhTextPrim(PhTextRender *r);
};
struct PhAppearTextBase : public PhAppear {
    const PhWidget *widget;
    PhTextRender render;
    u8 pad1C[4];
    virtual ~PhAppearTextBase();
    PhAppearTextBase(const PhWidget *w) : widget(w), render() {}
};
/* the appearance of a plane that also draws a text; name guessed */
class PhAppearTextPlane : public PhAppearTextBase {
    PhTextPrim text;
public:
    PhAppearTextPlane(const PhWidget *w) : PhAppearTextBase(w), text(&render) {}
    virtual ~PhAppearTextPlane();
};
}

#endif
