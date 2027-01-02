/*
 * paf::PhSRender and paf::PhSPrim with their virtual functions, for units that derive from them or hold them by value.
 * Included inside namespace paf by paf.h when PAF_SPRIM_CLASS is defined (up to FW 1.52).
 */
#ifndef PAF_SPRIM_H
#define PAF_SPRIM_H

/* render settings */
class PhSRender {
public:
    s32 f4;
    s32 f8;                     /* sceGuTexFunc mode */
    u32 fC;
    s32 f10;
    PhSRender() : f4(1), f8(1), fC(0x01110140), f10(0) {}
    virtual ~PhSRender() {}
    int GetStyle(int, bool&) const;
    int GetStyle(int, int&) const;
    int GetStyle(int, float&) const;
    int GetStyle(int, vec4&) const;
    int SetStyle(int, bool);
    int SetStyle(int, int);
    int SetStyle(int, float);
    int SetStyle(int, vec4 const&);
    int SetupTexture(const SurfaceRCPtr<Surface> &tex, const vec4 &uv) const;
};

class PhSDrawable {             /* name inferred */
public:
    virtual ~PhSDrawable() {}
    virtual int Render(PhWidget const*, vec4 const&) = 0;
};

class PhSPrim : public PhSDrawable {
public:
    unsigned long flags;        /* 0x04 */
    PhSRender *render;
    u8 visible;
    u8 pad0D[3];
    float alpha;
    u8 pad14[0x20 - 0x14];
    vec4 pos __attribute__((aligned(16)));     /* makes sizeof 0xC0; derived classes start at 0xB4 */
    vec4 size;
    vec4 color;
    vec4 uv;
    s32 unk60;
    SurfaceRCPtr<Surface> tex;  /* 0x64 */
    s32 unk68;
    u8 pad6C[0xB0 - 0x6C];
    s32 unkB0;
    PhSPrim(PhSRender &);
    virtual ~PhSPrim() {}
    virtual int Render(PhWidget const*, vec4 const&);
    virtual int SetStyle(int, bool);
    virtual int SetStyle(int, int);
    virtual int SetStyle(int, float);
    virtual int SetStyle(int, vec4 const&);
    virtual int GetStyle(int, bool&) const;
    virtual int GetStyle(int, int&) const;
    virtual int GetStyle(int, float&) const;
    virtual int GetStyle(int, vec4&) const;
    virtual void SetupMatrix(PhWidget const*);
    virtual int Sprite(PhWidget const*, int, int, vec4 const&);
};

/* an appearance drawn with sprites; name inferred. Every unit that uses it gets its own copies of the inline functions */
class PhSAppear {
public:
    PhWidget *owner;            /* 0x04 */
    PhSRender render;           /* 0x08 */
    PhSAppear(PhWidget *w) : owner(w) {}
    virtual ~PhSAppear() {}
    virtual void SetOwner(PhWidget *w) { owner = w; }
    /* settings of the renderer; those with an index take only index 0 */
    virtual int SetRenderStyle(int id, bool v) { return render.SetStyle(id, v); }
    virtual int SetRenderStyle(int id, int v) { return render.SetStyle(id, v); }
    virtual int SetRenderStyle(int id, float v) { return render.SetStyle(id, v); }
    virtual int SetRenderStyle(int id, vec4 const &v) { return render.SetStyle(id, v); }
    virtual int SetRenderStyle(int idx, int id, bool v) { return idx == 0 ? SetRenderStyle(id, v) : -1; }
    virtual int SetRenderStyle(int idx, int id, int v) { return idx == 0 ? SetRenderStyle(id, v) : -1; }
    virtual int SetRenderStyle(int idx, int id, float v) { return idx == 0 ? SetRenderStyle(id, v) : -1; }
    virtual int SetRenderStyle(int idx, int id, vec4 const &v) { return idx == 0 ? SetRenderStyle(id, v) : -1; }
    virtual int SetStyle(int id, bool v) { return SetRenderStyle(id, v); }
    virtual int SetStyle(int id, int v) { return SetRenderStyle(id, v); }
    virtual int SetStyle(int id, float v) { return SetRenderStyle(id, v); }
    virtual int SetStyle(int id, vec4 const &v) { return SetRenderStyle(id, v); }
    virtual int SetStyle(int idx, int id, bool v) { return SetRenderStyle(idx, id, v); }
    virtual int SetStyle(int idx, int id, int v) { return SetRenderStyle(idx, id, v); }
    virtual int SetStyle(int idx, int id, float v) { return SetRenderStyle(idx, id, v); }
    virtual int SetStyle(int idx, int id, vec4 const &v) { return SetRenderStyle(idx, id, v); }
    virtual int GetStyle(int id, bool &v) { return render.GetStyle(id, v); }
    virtual int GetStyle(int id, int &v) { return render.GetStyle(id, v); }
    virtual int GetStyle(int id, float &v) { return render.GetStyle(id, v); }
    virtual int GetStyle(int id, vec4 &v) { return render.GetStyle(id, v); }
    virtual int GetStyle(int idx, int id, bool &v) { return idx == 0 ? GetStyle(id, v) : -1; }
    virtual int GetStyle(int idx, int id, int &v) { return idx == 0 ? GetStyle(id, v) : -1; }
    virtual int GetStyle(int idx, int id, float &v) { return idx == 0 ? GetStyle(id, v) : -1; }
    virtual int GetStyle(int idx, int id, vec4 &v) { return idx == 0 ? GetStyle(id, v) : -1; }
    virtual void SetSize(vec4 const &) {}
    virtual int SetTexture(SurfaceRCPtr<Surface> const &, int) { return -1; }
    virtual int GetTexture(SurfaceRCPtr<Surface> &, int) { return -1; }
    virtual int vfunc78() { return -1; }
    virtual int vfunc7C() { return -1; }
    virtual int vfunc80() { return 0; }
    virtual int vfunc84() { return 0; }
    virtual int vfunc88() { return 1; }
    virtual void Draw() {}
};

#endif /* PAF_SPRIM_H */
