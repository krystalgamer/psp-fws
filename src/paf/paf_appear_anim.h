/* 1.00: the parts of the widget appear classes and of the animation callback parameters that
   paf_106DCC.c and paf_100_112B60.c share */
#ifndef PAF_APPEAR_ANIM_H
#define PAF_APPEAR_ANIM_H

struct V24_110CD8 {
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
    V24_110CD8 *app;
};

struct A1_AnimT {
    u8 pad[0x10];
    float t;
};

struct Render_11129C {
    void **vtbl;
    s32 SetStyle(s32 a, s32 b, const vec4 &v) {
        return ((s32 (*)(Render_11129C *, s32, s32, const vec4 &))vtbl[0x28 / 4])(this, a, b, v);
    }
};

struct Obj_11129C {
    u8 pad0[0x1E8];
    Render_11129C *render;
    Render_11129C *GetAppear() { return render; }
};

struct Ev_11129C {
    u8 pad0[0x10];
    float f10;
};

#endif
