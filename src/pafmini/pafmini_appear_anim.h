/* 1.00: the parts of the widget appear classes and of the animation callback parameters that
   pafmini_078748.c and pafmini_100_844DC.c share */
#ifndef PAFMINI_APPEAR_ANIM_H
#define PAFMINI_APPEAR_ANIM_H

struct V24_82654 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual int v24(s32, s32, float);
    virtual int v28(s32, s32, const vec4 &);
};

struct W_AnimApp {
    u8 pad[0x1E8];
    V24_82654 *app;
};

struct A1_AnimT {
    u8 pad[0x10];
    float t;
};

struct Render_82C18 {
    void **vtbl;
    s32 SetStyle(s32 a, s32 b, const vec4 &v) {
        return ((s32 (*)(Render_82C18 *, s32, s32, const vec4 &))vtbl[0x28 / 4])(this, a, b, v);
    }
};

struct Obj_82C18 {
    u8 pad0[0x1E8];
    Render_82C18 *render;
    Render_82C18 *GetAppear() { return render; }
};

struct Ev_82C18 {
    u8 pad0[0x10];
    float f10;
};

#endif
