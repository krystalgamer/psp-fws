/* cflags: -Os */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
void c_36C60(void *, int, void *, void *) __asm__("func_00043554");
extern "C" void func_00036C60(char *p);

void func_00036C60(char *p) {
    int y[4];
    int x;
    *(int *)p = 0;
    ((void(*)(void *,int))func_000494E4)(p + 4, 0);
    ((void(*)(void *,int))func_000494E4)(p + 0x18, 0);
    ((void(*)(void *))func_00049E00)(p + 0x2C);
    *(int *)(p + 0x80) = 0;
    *(int *)(p + 0x84) = 0;
    *(int *)(p + 0x88) = 0;
    *(int *)(p + 0x8C) = 0;
    x = 0;
    c_36C60(p + 0x90, 0, &x, y);
    *(int *)(p + 0xA0) = 0;
    *(int *)(p + 0xA4) = 0;
}

void c_422EC(void *, int, void *, void *) __asm__("func_00043554");
extern "C" void func_000422EC(char *p);

void func_000422EC(char *p) {
    int y[4];
    int x;
    *(int *)p = 0;
    ((void(*)(void *,int))func_000494E4)(p + 4, 0);
    ((void(*)(void *,int))func_000494E4)(p + 0x18, 0);
    ((void(*)(void *))func_00049E00)(p + 0x2C);
    *(int *)(p + 0x80) = 0;
    *(int *)(p + 0x84) = 0;
    *(int *)(p + 0x88) = 0;
    *(int *)(p + 0x8C) = 0;
    x = 0;
    c_422EC(p + 0x90, 0, &x, y);
    *(int *)(p + 0xA0) = 0;
    *(int *)(p + 0xA4) = 0;
}

extern "C" void p42360_12F68(void *, int, int *, void *) __asm__("func_00043554");

extern "C" void func_00042360(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    ((void(*)(void *,int))func_000494E4)(t + 1, x);
    ((void(*)(void *,int))func_000494E4)(t + 6, x);
    ((void(*)(void *))func_00049E00)(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    p42360_12F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}

extern "C" void p423DC_12F68(void *, int, int *, void *) __asm__("func_00043554");

extern "C" void func_000423DC(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    ((void(*)(void *,int))func_000494E4)(t + 1, x);
    ((void(*)(void *,int))func_000494E4)(t + 6, x);
    ((void(*)(void *))func_00049E00)(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    p423DC_12F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}

extern "C" void func_00042EE4(void *);
paf::Image::~Image() {
    for (u32 i = 0; i < ops.size(); i++) {
        func_00042EE4(ops[i]);
    }
    if (stream != NULL) {
        stream->v8(this);
        if (stream != NULL) {
            stream->v10();
        }
    }
}

paf::Image *paf::Image::Open(const char *path, void *buf, paf::ImageFormat fmt, unsigned w, unsigned h) {
    void *tmp[8];
    tmp[0] = &D_001ABCF0;
    tmp[1] = 0;
    func_0000202C((s32) tmp, (s32) path);
    void *img = ::operator new(0x1C);
    func_0003D0AC(img, (s32) tmp, w, h);
    paf::Image *r = (paf::Image *) func_00042800((s32) img, (s32) buf, (s32) fmt);
    ((void (*)(void *)) func_00001DB4)(tmp);
    return r;
}

paf::Image *paf::Image::Open(void *cxxp1, unsigned int cxxp2, void *cxxp3, paf::ImageFormat cxxp4) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    void *temp_v0;

#if FW_VERSION < 200
    temp_v0 = new Class_001270BC(arg0, arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00048064(temp_v0, arg0, arg1);
#endif
    return (paf::Image *)func_00042800((s32) temp_v0, arg2, arg3);
}

paf::Image *paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = new Class_001270A0(arg0, arg1);
    return (paf::Image *)func_00042800((s32) temp_v0, 0, 4);
}

#if FW_VERSION == 100
struct Pt_42800 {
    s32 x, y;
    Pt_42800(s32 x_, s32 y_) : x(x_), y(y_) {}
    ~Pt_42800() {}
};
struct Ext_42800 {
    s32 w, h;
    ~Ext_42800() {}
};
struct Rc_42800 {
    Pt_42800 pos;
    Ext_42800 size;
    Rc_42800(Pt_42800 p, Ext_42800 e) : pos(p), size(e) {}
};
struct Loader_42800 {
    virtual s32 Load(s32, void *, void *, Ext_42800 *);
};
struct Img_42800 {
    Loader_42800 *loader;
    u8 f04[0x14];
    u8 f18[0x14];
    Ext_42800 extent;
    Ext_42800 origExtent;
    Rc_42800 clip;
    Rc_42800 subRect;
    u8 pad5C[0xA8 - 0x5C];
    Img_42800(s32);
    ~Img_42800();
    static Ext_42800 CopyExt(const Ext_42800 &e) { Ext_42800 r = e; return Ext_42800(r); }
};

extern "C" s32 func_00042800(s32 loader_, s32 a1, s32 a2) {
    Loader_42800 *loader = (Loader_42800 *)loader_;
    Img_42800 *img = new Img_42800(a1);
    img->loader = loader;
    Ext_42800 *ext = &img->extent;
    if (loader->Load(a2, img->f04, img->f18, ext) != 0) {
        Rc_42800 rc(Pt_42800(0, 0), Img_42800::CopyExt(*ext));
        img->origExtent = rc.size;
        img->clip = rc;
        img->subRect = rc;
        return (s32)img;
    }
    delete img;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042800);
#endif

#if FW_VERSION == 100
struct ImgDecoder_Load {
    virtual void v0();
    virtual int v1(void *, void *, void *, bool, void *, void *);
};

struct ImgBuf_Load {
    u32 unk0;
    u32 unk4;
    s32 w;
    s32 h;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
};

struct ImgAttr_Load {
    paf::ImageExtent extent;
    paf::ImageExtent origExtent;
    paf::ImageRect clip;
    paf::ImageRect subRect;
};

int paf::Image::Load(bool flag) {
    ImgDecoder_Load *dec = *(ImgDecoder_Load **)this;
    if (dec == 0) {
        return 0;
    }
    ImgAttr_Load *attr = (ImgAttr_Load *)((char *)this + 0x2C);
    ImageRect r1 = attr->clip;
    if (r1.w <= 0 || r1.h <= 0) {
        return 0;
    }
    ImageRect r2 = attr->subRect;
    if (r2.w <= 0 || r2.h <= 0) {
        return 0;
    }
    ImgBuf_Load *b1 = (ImgBuf_Load *)((char *)this + 0x4);
    if (b1->w * b1->h == 0) {
        ImgBuf_Load *b2 = (ImgBuf_Load *)((char *)this + 0x18);
        if (b2->w * b2->h == 0) {
            return 0;
        }
    }
    if (b1->unk11) {
        ImgBuf_Load *b2 = (ImgBuf_Load *)((char *)this + 0x18);
        if (b2->unk11) {
            return dec->v1(b1, b2, attr, flag, *(void **)((char *)this + 0xA0), *(void **)((char *)this + 0xA4));
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image4LoadEb);
#endif

s32 func_0003738C(void) {
    return 1;
}

#if FW_VERSION == 100
struct ImgSub_ToBuf { s32 f0, f4, w, h; };
extern "C" paf::Image::ImageBuffer *func_0004990C(void *, void *);
paf::Image::ImageBuffer paf::Image::ToBuffer(bool b) {
    ImgSub_ToBuf *s = (ImgSub_ToBuf *)((char *)this + 4);
    if (s->w * s->h == 0 || !Load(b)) {
        return (ImageBuffer){ 0, 0 };
    }
    return *func_0004990C(s, (char *)this + 0x80);
}

paf::Image::ImageBuffer paf::Image::ToCLUTBuffer(bool b) {
    ImgSub_ToBuf *s = (ImgSub_ToBuf *)((char *)this + 0x18);
    if (s->w * s->h == 0 || !Load(b)) {
        return (ImageBuffer){ 0, 0 };
    }
    return *func_0004990C(s, (char *)this + 0x88);
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image8ToBufferEb);

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image12ToCLUTBufferEb);
#endif

struct P36 { s32 x; s32 y; };
struct R36 { s32 a; s32 b; P36 s; };

extern "C" s32 func_000374FC(char *arg0, P36 *arg1) {
    P36 o;
    P36 sz;
    s32 r = 0;
    R36 *rc;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            rc = (R36 *) (arg0 + 4);
            sz = rc->s;
            if (arg1->x < sz.x && arg1->y < sz.y) {
                *(s32 *) (arg0 + 0x80) = arg1->x;
                *(s32 *) (arg0 + 0x84) = arg1->y;
                r = 1;
            }
        }
    }
    return r;
}

struct P42C04 { s32 x; s32 y; };
struct R42C04 { s32 a; s32 b; P42C04 s; };

extern "C" s32 func_00042C04(char *arg0, P42C04 *arg1) {
    P42C04 o;
    P42C04 sz;
    s32 r = 0;
    R42C04 *rc;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            rc = (R42C04 *) (arg0 + 0x18);
            sz = rc->s;
            if (arg1->x < sz.x && arg1->y < sz.y) {
                *(s32 *) (arg0 + 0x88) = arg1->x;
                *(s32 *) (arg0 + 0x8C) = arg1->y;
                r = 1;
            }
        }
    }
    return r;
}

#if FW_VERSION == 100
struct O12808;
extern "C" void func_000423DC(int *, int);
extern "C" void func_00042DF4(O12808 *, s32);
extern "C" int func_00042C70(void *self, void *decoder) {
    paf::Image *img = (paf::Image *) operator new(0xA8);
    func_000423DC((int *) img, *(int *) ((char *) self + 8));
    if (img == 0) {
        return 0;
    }
    *(void **) img = decoder;
    if (func_000441D0((Unk_func_000441D0_0 *) decoder, self, (s32) img + 4, (s32) img + 0x18, (s32) img + 0x2C) == 0) {
        goto fail;
    }
    func_00042DF4((O12808 *) self, (s32) img);
    return (int) img;
fail:
    img->~Image();
    operator delete(img);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042C70);
#endif

s32 paf::Image::Convert32() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0004A228(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}

#if FW_VERSION == 100
struct Sz_42D64 {
    s32 w, h;
    Sz_42D64() {}
    Sz_42D64(s32 a, s32 b) : w(a), h(b) {}
    bool operator==(const Sz_42D64 &o) const { return w == o.w && h == o.h; }
};
struct Rect_42D64 {
    s32 x, y, w, h;
    Sz_42D64 GetSize() const { return Sz_42D64(w, h); }
};
struct Obj_42D64 {
    s32 f0;
    Rect_42D64 r4;
    s32 f14;
    Rect_42D64 r18;
    u8 pad28[0x64 - 0x28];
    s32 f64;
};

extern "C" s32 func_00042D64(const Obj_42D64 *self) {
    if (self->f64 >= 4) {
        s32 one = 1;
        if (!(self->r18.GetSize() == self->r4.GetSize()) && !(self->r18.GetSize() == Sz_42D64(one, one))) return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042D64);
#endif

extern "C" void func_00043608(void *, s32);
struct V12808 { s32 *data; s32 n; };
struct O12808 { char pad[0x90]; V12808 v; };

extern "C" void func_00042DF4(O12808 *o, s32 x) {
    V12808 *v = &o->v;
    s32 n = v->n;
    func_00043608(v, n + 1);
    s32 *d = o->v.data;
    d += n;
    *d = x;
}

#if FW_VERSION == 100
extern "C" void func_000436F8();

template<class T> struct Iter_42E48 {
    T *p;
    Iter_42E48() {}
    Iter_42E48(T *x) : p(x) {}
    Iter_42E48(const Iter_42E48 &o) : p(o.p) {}
    ~Iter_42E48() {}
    Iter_42E48 &operator+=(s32 n) { p += n; return *this; }
    Iter_42E48 operator+(s32 n) const { Iter_42E48 t(*this); return t += n; }
};

struct Vec_42E48 {
    void **data;
    u32 _size;
    u32 size() const { return _size; }
    Iter_42E48<void *> begin() { return Iter_42E48<void *>(data); }
    Iter_42E48<void *> erase(Iter_42E48<void *> pos) {
        return ((Iter_42E48<void *> (*)(Vec_42E48 *, Iter_42E48<void *>, Iter_42E48<void *>))func_000436F8)(this, pos, pos + 1);
    }
};

struct Obj_42E48 {
    u8 pad00[0x90];
    Vec_42E48 vec;
};

extern "C" s32 func_00042E48(void *a0, void *target) {
    Obj_42E48 *self = (Obj_42E48 *)a0;
    if (self->vec.size() == 0) {
        return 1;
    }
    u32 i;
    for (i = 0; i < self->vec.size(); i++) {
        if (self->vec.data[i] == target) {
            break;
        }
    }
    if (i == self->vec.size()) {
        return 0;
    }
    self->vec.erase(self->vec.begin() + i);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042E48);
#endif
#endif
