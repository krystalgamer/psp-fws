/* compiler[100,150]: 1.5.1 */
/* cflags[100,150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION <= 152
s32 func_00012988(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;

    var_a1 = arg1;
    var_v0 = 0;
    if (var_a1 > 0) {
        var_a0 = 0;
        var_v1 = 0x1E;
        do {
            var_v1 -= 1;
            var_a0 += var_a1 & 1;
            var_a1 = var_a1 >> 1;
        } while (var_v1 >= 0);
        var_v0 = var_a0 == 1;
    }
    return var_v0;
}

int paf::Image::SetExtent(const paf::ImageExtent &e, paf::OpResizeType t) {
    if (e.w <= 0 || e.h <= 0) {
        return 0;
    }
    if (format == 0 || format == 4) {
        return 0;
    }
    extent = e;
    paf::ImageRect r(0, 0, e.w, e.h);
    rect = r;
    resizeType = t;
    return 1;
}

paf::ImageExtent paf::Image::GetOriginalExtent() const {
    return originalExtent;
}

s32 func_00012A50(struct Unk_func_00012A50_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012988(arg0, arg1) != 0) {
        arg0->unk74 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00012A94(struct Unk_func_00012A94_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012988(arg0, arg1) != 0) {
        arg0->unk76 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

namespace paf {
struct ImagePoint_sc {
    s32 x, y;
    ImagePoint_sc() {}
    ImagePoint_sc(s32 x_, s32 y_) : x(x_), y(y_) {}
};
struct ImageRect_sc {
    ImagePoint_sc pos;
    ImageExtent ext;
    ImageRect_sc() {}
    ImageRect_sc(s32 x_, s32 y_, s32 w_, s32 h_) {
        pos.x = x_; pos.y = y_; ext.w = w_; ext.h = h_;
    }
};
static inline __attribute__((always_inline)) bool Intersect_sc(ImageRect_sc &a, const ImageRect_sc &b) {
    ImagePoint_sc br0(a.pos.x + a.ext.w, a.pos.y + a.ext.h);
    ImagePoint_sc p = b.pos;
    ImagePoint_sc br1;
    ImageExtent e = b.ext;
    p.x += e.w;
    p.y += e.h;
    br1.x = p.x;
    br1.y = p.y;
    if (a.pos.x < b.pos.x) a.pos.x = b.pos.x;
    if (a.pos.y < b.pos.y) a.pos.y = b.pos.y;
    a.ext.w = (br0.x > br1.x ? br1.x : br0.x) - a.pos.x;
    a.ext.h = (br0.y > br1.y ? br1.y : br0.y) - a.pos.y;
    return a.ext.w > 0 && a.ext.h > 0;
}
}

int paf::Image::SetClip(const paf::ImageRect &r) {
    paf::ImageRect_sc clip(0, 0, extent.w, extent.h);
    if (!paf::Intersect_sc(clip, *(const paf::ImageRect_sc *)&r)) {
        return 0;
    }
    *(paf::ImageRect_sc *)&rect = clip;
    return 1;
}

#if FW_VERSION < 151
int paf::Image::SetSubRect(const paf::ImageRect &r) {
    if (format == 0) goto fail;
    if (format == 4) goto fail;
    if (format != 2) return 0;
    {
        paf::ImageRect_sc sub;
        paf::ImageExtent ext = GetOriginalExtent();
        sub.pos.x = 0;
        sub.pos.y = 0;
        sub.ext.w = ext.w;
        sub.ext.h = ext.h;
        if (paf::Intersect_sc(sub, *(const paf::ImageRect_sc *)&r)) {
            *(paf::ImageRect_sc *)&subRect = sub;
            goto ok;
        }
    }
fail:
    return 0;
ok:
    return 1;
}
#else
int paf::Image::SetSubRect(const paf::ImageRect &r) {
    bool isNull = format == 0;
    if (isNull || format == 4) return 0;
    if (format == 2) {
        paf::ImageRect_sc sub;
        paf::ImageExtent ext = GetOriginalExtent();
        sub.pos.x = 0;
        sub.pos.y = 0;
        sub.ext = ext;
        if (!paf::Intersect_sc(sub, *(const paf::ImageRect_sc *)&r)) {
            return 0;
        }
        *(paf::ImageRect_sc *)&subRect = sub;
        return 1;
    }
    return 0;
}
#endif

s32 paf::Image::Copy() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0001A34C(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

struct ImgOp_375A0 {
    int Method(int a, int b);
};

int ImgOp_375A0::Method(int a, int b) {
    void *o = (void *)(::operator new((unsigned int)(0x14)));
    ((void (*)(void *, int, int))func_0001A9F8)(o, a, b);
    if (o) {
        return func_00012684(this, o);
    }
    return 0;
}

s32 paf::Image::Rotation90(int n) {
    int r = n % 4;
    Class_000FF5D8 *op;
    if (r == 0) {
        op = new Class_000D1E74;
    } else {
        op = new Class_000FF78C(r);
    }
    return func_00012684(this, op);
}

extern "C" s32 func_000376A4(u32 arg0) {
    s32 v;
    switch (arg0) {
    case 2: v = 2; break;
    default:
        D_000E067C = 1;
        return 0;
    case 1: v = 1; break;
    case 3: v = 3; break;
    case 4: v = 4; break;
    case 5: v = 5; break;
    case 6: v = 6; break;
    case 7: v = 7; break;
    }
    D_000E067C = v;
    return 1;
}

s32 paf::Image::GetErrorType() {
    return D_000E067C;
}

s32 paf::Image::SetCancelFunc(bool (*cxxp1)(void*), void* cxxp2) {
    cancelFunc = cxxp1;
    cancelArg = cxxp2;
    return 1;
}

struct V12F68 { int *d; int n; int cap; };

extern "C" void func_00012F68(V12F68 *v, int n, int *val) {
    int *p = (int *) sce_paf_private_malloc2(n * 4);
    v->cap = n;
    v->d = p;
    v->n = n;
    if (n > 0) {
        int *q = p;
        int c = n;
        do {
            if (q)
                *q = *val;
            c--;
            q++;
        } while (c);
    }
}

struct S_00012FDC { void *p; s32 n; };
extern "C" void func_00012FDC(S_00012FDC *t);

extern "C" void func_00012FDC(S_00012FDC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

struct V_000131F8;
extern "C" void func_000131F8(V_000131F8 *a, int n);

struct Vec_1301C {
    void **data;
    s32 size;
    s32 cap;

    void Resize(s32 new_size);
};

void Vec_1301C::Resize(s32 new_size) {
    if (new_size < this->size) {
        s32 cap = this->cap;
        while (new_size < this->size) {
            this->size--;
            if (this->size < cap - 20) {
                cap -= 10;
            }
        }
        if (this->cap != cap) {
            func_000131F8((V_000131F8 *) this, cap);
        }
    } else if (this->size < new_size) {
        s32 cap = this->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (this->cap != cap) {
            func_000131F8((V_000131F8 *) this, cap);
        }
        void *val;
        for (s32 i = this->size; i < new_size; i++) {
            void **p = &this->data[i];
            if (p != 0) *p = val;
        }
        this->size = new_size;
    }
}

struct V_310C { void **d; int n; int cap; };
struct It_310C { void **p; It_310C(void **q) : p(q) {} It_310C(const It_310C &o) : p(o.p) {}
    int operator-(const It_310C &o) const { return p - o.p; }
    It_310C operator+(int n) const { return It_310C(p + n); } };
extern "C" It_310C func_0001310C(V_310C *a, const It_310C &first, const It_310C &last);

extern "C" It_310C func_0001310C(V_310C *a, const It_310C &first, const It_310C &last) {
    typedef void *T;
    It_310C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_000131F8((V_000131F8 *)a, a->cap - 10);
    }
    return It_310C(a->d) + f;
}

struct V_000131F8 { void **d; int n; int cap; };

extern "C" void func_000131F8(V_000131F8 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

struct C0_00037A9C { int a, b, c, d; char e, f; 
    void Fn_00037A9C();
};

void C0_00037A9C::Fn_00037A9C() {
    this->a = 0; this->b = 0; this->c = 0; this->d = 0; this->e = 0; this->f = 1;
}
#endif
