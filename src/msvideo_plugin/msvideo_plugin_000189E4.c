/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p);

template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p);

#if FW_VERSION == 100
void func_000189E4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 == 0) {

    } else {
        func_0000B178(temp_v0);
    }
}

void func_00018A14(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

struct Elem18A1C {
    s32 f0;
    u8 *f4;
    s32 f8;
};
struct Iter18A1C {
    Elem18A1C *p;
    Iter18A1C() {}
    Iter18A1C(Elem18A1C *x) : p(x) {}
    ~Iter18A1C() {}
    Iter18A1C operator++(int) {
        Iter18A1C tmp = *this;
        p++;
        return tmp;
    }
    bool operator==(const Iter18A1C &o) const { return p == o.p; }
    bool operator!=(const Iter18A1C &o) const { return p != o.p; }
};
struct Arr18A1C : public Arr_00019454 {
    Iter18A1C begin() { return Iter18A1C((Elem18A1C *)data); }
    Iter18A1C end() { return Iter18A1C((Elem18A1C *)data + count); }
};
struct Obj18A1C {
    u8 pad0[0xC];
    Arr18A1C arr;
};

extern "C" void func_00018A1C(Obj18A1C *self) {
    Iter18A1C it;
    it = self->arr.begin();
    for (;;) {
        Iter18A1C end = self->arr.end();
        if (it == end) break;
        if (it.p->f4 != 0) {
            delete[] it.p->f4;
        }
        it++;
    }
    self->arr.Clear();
}

#if FW_VERSION == 100
extern char D_0004DFCC[0x400];
extern char D_00063EF0[];
extern char D_00063EF4[];
extern "C" void func_0004105C(void *, s32);
extern "C" s32 func_000413A8(s32, s32, char *, s32);
extern "C" s32 func_00019744(const char *);
extern "C" s32 func_00019844(u16 *, s32);
extern "C" s32 func_00019914(s32 *);
extern "C" void func_00041678(void *, u32, s32);
extern "C" void func_0001E1E4(u8 *, const u16 *, s32);

struct AllocC18AAC {
    ~AllocC18AAC() {}
};
struct AllocW18AAC {
    ~AllocW18AAC() {}
};
struct VStr18AAC {
    Str_000069E4 s;
    s32 len;
    s32 cap;
    inline VStr18AAC(const AllocC18AAC & = AllocC18AAC()) {
        s.buf = (char *) &PRX_ZERO;
        len = 0;
    }
    inline VStr18AAC(const VStr18AAC &o) {
        s.buf = (char *) &PRX_ZERO;
        len = 0;
        *(VStr *) this = *(const VStr *) &o;
    }
    inline VStr18AAC(const char *p, const AllocC18AAC & = AllocC18AAC()) {
        s.buf = (char *) &PRX_ZERO;
        len = 0;
        ((VStr *) this)->Assign(p);
    }
    inline VStr18AAC &operator=(const VStr18AAC &o) {
        *(VStr *) this = *(const VStr *) &o;
        return *this;
    }
    inline VStr18AAC &append(const char *p, s32 n) {
        return *(VStr18AAC *) &((VStr *) this)->Append(p, n);
    }
};
static inline VStr18AAC operator+(const VStr18AAC &a, const char *b) {
    return VStr18AAC(a).append(b, sce_paf_private_strlen(b));
}
static inline VStr18AAC operator+(const VStr18AAC &a, const VStr18AAC &b) {
    return ((VStr18AAC &) ((VStr &) VStr18AAC(a)).Append(b.s.buf, b.len));
}
extern char PRX_ZERO_W;
struct WStr18AAC {
    Str_00006A14 s;
    s32 len;
    s32 cap;
    inline WStr18AAC(const AllocW18AAC & = AllocW18AAC()) {
        s.buf = (char *) &PRX_ZERO_W;
        len = 0;
    }
};
struct Dir18AAC {
    u8 pad0[0x4];
    VStr18AAC path;
    u8 pad10[0xAB4];
    u32 count;
    inline VStr18AAC getPath() { return path; }
};
struct Obj18AAC {
    u8 pad0[0x1C];
    Dir18AAC *dir;
};

extern "C" void func_00018AAC(Obj18AAC *self) {
    WStr18AAC wdummy;
    VStr18AAC fullPath;
    if (self->dir != 0) {
        func_0004105C(self->dir, 0);
        u32 n = self->dir->count;
        for (u32 i = 0; i < n; i++) {
            func_000413A8((s32) self->dir, (s32) i, D_0004DFCC, 0x400);
            fullPath = self->dir->getPath() + D_00063EF0 + VStr18AAC(D_0004DFCC) + D_00063EF4;
            s32 type = func_00019744(fullPath.s.buf);
            if (type == 0) {
                func_000414F8((u8 *) self->dir, i, 0);
            } else if (type == 1) {
                func_000414F8((u8 *) self->dir, i, 1);
            } else {
                func_000414F8((u8 *) self->dir, i, 2);
            }
            u16 titleBuf[0x80];
            u16 *titlePtr = 0;
            if (func_00019844(titleBuf, 0x80) > 0) {
                titlePtr = titleBuf;
            }
            s32 extra;
            if (func_00019914(&extra) != 0) {
                func_00041678(self->dir, i, extra);
            }
            func_0001E1E4((u8 *) self, titlePtr, (s32) i);
        }
    }
    func_000189E4(self);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00018AAC);
#endif

#if FW_VERSION == 100
struct E18D88 { s32 a, b, c; };
struct Iter18D88 {
    E18D88 *p;
    Iter18D88() : p(0) {}
    Iter18D88(E18D88 *x) : p(x) {}
    ~Iter18D88() {}
    Iter18D88 operator+(s32 n) const { Iter18D88 a(*this); a.p += n; return Iter18D88(a.p); }
    void operator++() { p++; }
};
typedef Iter18D88 (*Erase18D88Fn)(void *, Iter18D88, Iter18D88);
struct V_195C8;
struct It_194A8;
extern "C" It_194A8 func_000194A8(V_195C8 *, const It_194A8 &, const It_194A8 &);
extern "C" void func_000414B8(s32, s32);
struct Vec18D88 {
    E18D88 *data;
    s32 count;
    s32 cap;
    s32 unkC;
    s32 size() const { return count; }
    E18D88 &operator[](s32 i) { return data[i]; }
    Iter18D88 begin() { return Iter18D88(data); }
    Iter18D88 erase(Iter18D88 pos) {
        return ((Erase18D88Fn)func_000194A8)(this, pos, pos + 1);
    }
};
struct Obj18D88 {
    s32 f0, f4, f8;
    Vec18D88 vec;
    s32 f1C;
};

extern "C" void func_00018D88(Obj18D88 *self, s32 idx) {
    if (idx < 0 || idx >= self->vec.size()) return;
    s32 item = self->vec[idx].c;
    if (self->f1C != 0) {
        func_000414B8(self->f1C, item);
    }
    Iter18D88 it = self->vec.begin();
    for (s32 i = idx; i > 0; i--) {
        ++it;
    }
    self->vec.erase(it);
    func_000189E4((s32)self);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00018D88);
#endif

#if FW_VERSION == 100
struct V_195C8;
struct E_195C8;
struct Node1E1E4 { u32 f0; u16 *f4; s32 f8; };
extern "C" void func_000195C8(V_195C8 *, E_195C8 *);
extern "C" u16 *sce_paf_private_wcscpy(u16 *, const u16 *);

extern "C" void func_0001E1E4(u8 *self, const u16 *str, s32 a2) {
    Node1E1E4 n;
    n.f0 = 0;
    if (str != 0 && str[0] != 0) {
        u16 *buf = new u16[sce_paf_private_wcslen((s32) str) + 1];
        n.f4 = buf;
        sce_paf_private_wcscpy(buf, str);
        n.f0 |= 1;
    } else {
        n.f4 = 0;
    }
    n.f8 = a2;
    func_000195C8((V_195C8 *)(self + 0xC), (E_195C8 *) &n);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001E1E4);
#endif

#if FW_VERSION == 100
struct Item18EF0 { s32 w0, w4, w8; };
struct Vec18EF0 {
    Item18EF0 *begin;
    s32 count;
    Item18EF0 &operator[](s32 i) { return *(begin + i); }
};
struct Obj18EF0 {
    u8 pad0[0xC];
    Vec18EF0 vec;
    s32 m14, m18;
    void *m1C;
};
struct Out18EF0 {
    u32 flags;
    s32 w4;
    u8 b8, b9, bA, bB;
    s32 wC;
    s32 w10, w14, w18, w1C;
};
extern "C" s32 func_00041828(void *, s32, s32 *);
extern "C" s32 func_0005A878(void *, s32, s32 *, s32 *, s32 *, s32 *);

extern "C" bool func_00018EF0(Obj18EF0 *self, s32 idx, Out18EF0 *out) {
    if (out == 0 || idx < 0 || idx >= self->vec.count || self->m1C == 0) return false;
    s32 id = self->vec[idx].w8;
    out->flags = 0;
    s32 a0, a4, a8, aC, a10;
    if (((s32 (*)(void *, s32, s32 *, s32 *, s32 *, s32 *, s32 *))func_000416E0)(self->m1C, id, &a0, &a4, &a8, &aC, &a10) != 0) {
        out->w4 = a0;
        out->b8 = (u8)a4;
        out->b9 = (u8)a8;
        out->bA = (u8)aC;
        out->bB = (u8)a10;
        out->flags |= 2;
    }
    s32 a14;
    if (func_00041828(self->m1C, id, &a14) != 0) {
        out->wC = a14;
        out->flags |= 8;
    }
    s32 a18, a1C, a20, a24;
    if (func_0005A878(self->m1C, id, &a18, &a1C, &a20, &a24) != 0) {
        out->flags |= 4;
        out->w14 = a1C;
        out->w18 = a20;
        out->w1C = a24;
        out->w10 = a18;
    }
    return true;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00018EF0);
#endif

#if FW_VERSION == 100
struct Item1E474 { s32 w0, w4, w8; };
struct Sub1E474 {
    s32 w0;
    VStr18AAC dir;
    VStr18AAC getDir() const { return dir; }
};
struct Vec1E474 {
    Item1E474 *begin;
    s32 count;
    Item1E474 &operator[](s32 i) { return *(begin + i); }
};
struct Obj1E474 {
    u8 pad0[0xC];
    Vec1E474 vec;
    s32 m14, m18;
    Sub1E474 *m1C;
};
extern "C" char D_0004DFCC[];

extern "C" VStr18AAC func_0001E474(Obj1E474 *self, s32 idx) {
    if (idx >= 0 && idx < self->vec.count) {
        func_000413A8((s32)self->m1C, self->vec[idx].w8, D_0004DFCC, 0x400);
        return self->m1C->getDir() + D_00063EF0 + VStr18AAC(D_0004DFCC) + D_00063EF4;
    }
    return VStr18AAC((const char *)0);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001E474);
#endif

#if FW_VERSION == 100
struct Item_19250 { s32 a, b, f8; };
struct S_19250 {
    u8 pad0[0xC];
    Item_19250 *arr;
    s32 count;
    u8 pad14[8];
    s32 f1C;
    inline Item_19250 &at(s32 i) { return arr[i]; }
};
extern char D_0004DFCC[0x400];
extern "C" s32 func_000413A8(s32, s32, char *, s32);
struct Alloc_19250 { ~Alloc_19250() {} };
struct VStrR_19250 {
    char *buf;
    s32 len;
    VStrR_19250(const char *s, const Alloc_19250 & = Alloc_19250()) : buf(&PRX_ZERO), len(0) {
        ((VStr *) this)->Assign(s);
    }
    VStrR_19250(const VStrR_19250 &o) : buf(o.buf), len(o.len) {}
};
extern "C" VStrR_19250 func_00019250(S_19250 *self, s32 idx) {
    if (idx >= 0 && idx < self->count) {
        func_000413A8(self->f1C, self->at(idx).f8, D_0004DFCC, 0x400);
        return VStrR_19250(D_0004DFCC);
    }
    return VStrR_19250(0);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00019250);
#endif

#if FW_VERSION == 100
struct Ent192F4 { s32 a, b, c; };
struct Obj192F4 {
    s32 pad[3];
    Ent192F4 *arr;
    s32 count;
    s32 pad14[2];
    s32 flag1C;
    inline Ent192F4 &at(s32 i) { return arr[i]; }
};
extern "C" s32 func_000192F4(Obj192F4 *arg0, s32 arg1) {
    if ((arg0->flag1C != 0) && (arg1 >= 0) && (arg1 < arg0->count)) {
        s32 r = func_0005A548(arg0->flag1C, arg0->at(arg1).c);
        if (r == 1) return 1;
        if (r == 0) return 0;
        return 2;
    }
    return 2;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000192F4);
#endif

#if FW_VERSION == 100
struct O19370 { u8 pad0[0xC]; u8 *w0C; s32 n10; u8 pad14[8]; u8 *w1C; };
extern "C" M2C_UNK func_00019370(s32 self, s32 idx, s32 mode) {
    O19370 *o = (O19370 *) self;
    u8 *t = o->w1C;
    if (t != 0 && idx >= 0 && idx < o->n10) {
        s32 off = idx * 12;
        u32 x = *(u32 *) (o->w0C + off + 8);
        switch (mode) {
        case 0:
            func_000414F8(t, x, mode);
            break;
        case 1:
            func_000414F8(t, x, mode);
            break;
        case 2:
            func_000414F8(t, x, mode);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00019370);
#endif

void func_00019404(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

Arr_00019414::~Arr_00019414() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_00019454::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

#if FW_VERSION == 100
struct E_195C8 { int a[3]; ~E_195C8() {} };
struct V_195C8 { E_195C8 *d; int n; int cap; };
extern "C" void func_0001965C(V_195C8 *, int);
struct It_194A8 {
    E_195C8 *p;
    It_194A8(E_195C8 *q) : p(q) {}
    It_194A8(const It_194A8 &o) : p(o.p) {}
    int operator-(const It_194A8 &o) const { return p - o.p; }
    It_194A8 operator+(int n) const { return It_194A8(p + n); }
};
extern "C" It_194A8 func_000194A8(V_195C8 *a, const It_194A8 &first, const It_194A8 &last) {
    typedef E_195C8 T;
    It_194A8 b(a->d);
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
        func_0001965C(a, a->cap - 10);
    }
    return It_194A8(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000194A8);
#endif

#if FW_VERSION == 100
extern "C" void func_000195C8(V_195C8 *v, E_195C8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0001965C(v, v->cap + 10);
    E_195C8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
#if FW_VERSION == 100
struct E_AA8C { int a[3]; };
struct V_AA8C { E_AA8C *d; int n; int cap; };

extern "C" void func_000195C8(V_AA8C *v, E_AA8C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_AA8C *,int))func_0001965C)(v, v->cap + 10);
    E_AA8C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000195C8);
#endif
#endif

#if FW_VERSION == 100
extern "C" void func_0001965C(V_195C8 *a, int n) {
    typedef E_195C8 T;
    if (a->d == 0) {
        a->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001965C);
#endif

#if FW_VERSION == 100
extern const u16 D_0004E3CC[];
extern "C" s32 func_00013974(const char *, s32 *);
extern "C" s32 func_00018954(s32);
extern "C" s32 func_00038890(void **);
extern "C" s32 func_000199A0(s32);
extern "C" s32 func_00019AAC(s32);
extern "C" s32 func_00019B70(s32);
extern "C" s32 func_00019C30(s32 *);
extern "C" void func_000389A4(s32);
extern "C" s32 func_00019744(const char *path) {
    s32 fd;
    void *ctx;
    s32 tmp;
    s32 ret = -1;
    ((u16 *)D_0004E3CC)[0] = 0;
    D_0004E4D4 = -1;
    D_0004E4D0 = -1;
    D_0004E4CC = (void *)-1;
    D_0004E4D8 = -1;
    if (func_00013974(path, &fd) == 0) {
        if (func_00038890(&ctx) == 0) {
            if (func_0002BAE0(ctx, fd) == 0 && func_0002C33C(ctx, 15, (s32)&tmp) == 0) {
                ret = func_00019934((s32)ctx);
                if (ret == 0) {
                    ret = func_00019970((s32)ctx);
                    if (ret == 0) {
                        ret = func_000199A0((s32)ctx);
                        if (ret == 0) {
                            ret = func_00019AAC((s32)ctx);
                        }
                    }
                }
            } else {
                ret = -1;
            }
            func_00019B70((s32)ctx);
            func_00019C30((s32 *)ctx);
            func_000389A4((s32)ctx);
        }
        func_00018954(fd);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00019744);
#endif

#if FW_VERSION == 100
extern const u16 D_0004E3CC[];
extern "C" u16 *sce_paf_private_wcsncpy(u16 *, const u16 *, s32);
extern "C" s32 func_00019844(u16 *dst, s32 n) {
    s32 len = 0;
    if (dst == 0 || n == 0)
        return len;
    len = sce_paf_private_wcslen((s32)D_0004E3CC) + 1;
    sce_paf_private_wcsncpy(dst, D_0004E3CC, n);
    dst[n - 1] = 0;
    return len;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00019844);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000198D0(void **a, s32 *b, s32 *c) {
    if (a) *a = D_0004E4CC;
    if (b) *b = D_0004E4D0;
    if (c) *c = D_0004E4D4;
    return D_0004E4CC != (void *)-1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000198D0);
#endif

s32 func_00019914(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0004E4D8;
    }
    return ~D_0004E4D8 != 0;
}

s32 func_00019934(s32 a) {
    s32 x;
    s32 r = -1;
    if (((s32 (*)(s32, s32, s32 *))func_0002C18C)(a, 0x4D534E56, &x) == 0) {
        r = (x ^ 1) != 0;
    }
    return r;
}

int func_00019970(int a) {
    s32 x;
    int r = -1;
    if (((int (*)(int, s32 *))func_0002CACC)(a, &x) == 0) {
        r = x != 0;
    }
    return r;
}

#if FW_VERSION == 100
struct Info199A0 {
    u32 w0;
    u32 fourcc;
    u32 profile;
    u32 wC;
    u32 w10;
    u32 w14;
    u32 w18;
    u32 fps;
    u32 res;
    u32 pad[3];
};
extern "C" s32 func_000199A0(s32 ctx) {
    Info199A0 info;
    s32 ret = -1;
    if (((s32 (*)(s32, s32, Info199A0 *))func_0002CA94)(ctx, 1, &info) == 0) {
        u32 prof = info.profile;
        u32 p = prof & 0xFF;
        ret = 1;
        if (((info.fourcc == 0x6D703476) & (((prof >> 8) & 0xFF) == 1))
            && (p < 4 || (p >= 0xF0 && p <= 0xF3))
            && (info.wC & ~6) == 0
            && info.w10 <= 0x302
            && info.fps <= 0x1E0000
            && (info.res == 0x00A00070 || info.res == 0x014000F0)) {
            if (((s32 (*)(s32, s32, Info199A0 *))func_0002CA94)(ctx, 2, &info) == 0x2002) {
                ret = 0;
            } else {
                ret = -1;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000199A0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00019AAC);

#if FW_VERSION == 100
extern "C" s32 func_000399F0(s32, s32, s32, s32, s32, s32 *, u16 *);
struct Buf4E3CC { u16 data[0x80]; u16 term; };

extern "C" s32 func_00019B70(s32 a0) {
    u16 len;
    s32 id;
    if (func_000399F0(a0, 0, 1, 0x2A0E, 1, &id, &len) != 0) {
        return 0;
    }
    ((Buf4E3CC *)D_0004E3CC)->data[0] = 0;
    if (len != 0) {
        if (len <= 0x100) {
            typedef s32 (*Fn2C8E0)(s32, u16 *);
            if (((Fn2C8E0)func_0002C8E0)(id, ((Buf4E3CC *)D_0004E3CC)->data) != 0) {
                return 1;
            }
            len >>= 1;
            u8 *p = (u8 *)((Buf4E3CC *)D_0004E3CC)->data;
            if (len != 0) {
                for (u32 i = len; i != 0; i--) {
                    u8 b0 = p[0];
                    u8 b1 = p[1];
                    p[1] = b0;
                    p[0] = b1;
                    p += 2;
                }
            }
            ((Buf4E3CC *)D_0004E3CC)->term = 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00019B70);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00019C30(s32 *arg0) {
    u32 scale;
    s32 r = func_0002C41C(arg0, (s32)&D_0004E4D8);
    if (r != 0 || (r = func_0002C3E4(arg0, (s32 *)&scale)) != 0) {
        D_0004E4D8 = -1;
    } else if (scale != 0) {
        u32 dur = (u32)D_0004E4D8;
        u32 secs = dur / scale;
        u32 mins = secs / 60;
        secs %= 60;
        u32 hrs = mins / 60;
        mins %= 60;
        D_0004E4CC = hrs;
        D_0004E4D0 = mins;
        D_0004E4D4 = secs;
        D_0004E4D8 = dur * (90000U / scale);
    }
    return r == 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00019C30);
#endif

Class_000481D0::Class_000481D0(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_000481D0::~Class_000481D0() {
    D_0004E4DC = 0;
}

void *func_00019DB8(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = D_0004E4DC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_000481D0((int) (arg0), (int) (arg1));
        D_0004E4DC = (s32) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00019E2C(s32 arg0) {
    return D_0004E4DC;
}

#if FW_VERSION == 100
struct MsvObj19E38 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    u32 flags;
};
struct MsvEv19E38 {
    u8 pad0[0x1C];
    s32 unk1C;
};
extern "C" void func_00019E38(paf::PhWidget *, paf::PhTimer *timer, int id, void *) {
    if (((MsvEv19E38 *) timer)->unk1C != 2) return;
    if (D_0004E4DC == 0) return;
    if (id == 0x300000A) {
        ((MsvObj19E38 *) D_0004E4DC)->flags |= 2;
        ((MsvObj19E38 *) D_0004E4DC)->v6();
    } else if (id == 0x300000B) {
        ((MsvObj19E38 *) D_0004E4DC)->flags |= 8;
        ((MsvObj19E38 *) D_0004E4DC)->v7();
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00019E38);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063EB0);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063EE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063EF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063F38);


#if FW_VERSION == 100
struct KO1F9F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    u32 flags;
    paf::PhWidget *w;
};
struct K1F9F8 {
    float v;
    s32 pad[3];
};
extern "C" const K1F9F8 D_000481C0 = {500.0f, {0, 0, 0}};

extern "C" s32 func_0001F9F8(KO1F9F8 *self, paf::PhEvent *ev) {
    s32 r = 1;
    s32 ret = 0;
    u32 k = ev->unk8;
    if (!((k >> 8) & 0x80)) {
        u32 f = self->flags;
        ret = 1;
        if (!(f & 0xF)) {
            switch (k & 0xFF) {
            case 0x50:
                self->v2();
                break;
            case 0x51:
                self->v3();
                break;
            case 0x52:
                self->flags = f | 1;
                if (self->w != 0) self->w->SetTimeout(0x300000A, D_000481C0.v, func_00019E38, self);
                break;
            case 0x53:
                self->flags = f | 4;
                if (self->w != 0) self->w->SetTimeout(0x300000B, D_000481C0.v, func_00019E38, self);
                break;
            default:
                r = 0;
                break;
            }
            ret = r;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001F9F8);
#endif

#if FW_VERSION == 100
struct Ev_1FB04 {
    u8 pad0[8];
    u8 key;
};
struct Obj_1FB04 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24();
    u32 flags;
    paf::PhHandler *handler;
};
extern "C" s32 func_0001FB04(Obj_1FB04 *self, Ev_1FB04 *ev) {
    s32 ret = 1;
    switch (ev->key) {
        case 0x52:
            if (self->handler != 0) {
                self->handler->KillTimerCB(0x300000A);
            }
            if (self->flags & 1) {
                if (self->flags & 2) {
                    self->v20();
                } else {
                    self->v10();
                }
            }
            self->flags &= ~3U;
            break;
        case 0x53:
            if (self->handler != 0) {
                self->handler->KillTimerCB(0x300000B);
            }
            if (self->flags & 4) {
                if (self->flags & 8) {
                    self->v24();
                } else {
                    self->v14();
                }
            }
            self->flags &= ~0xCU;
            break;
        default:
            ret = 0;
            break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001FB04);
#endif

void func_0001FC14(void *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if (func_00004B24(temp_v0) == 0) {
        func_00003238(M2C_FIELD(arg0, s32 *, 0xC));
    } else {
        func_00003194(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

void func_0001FC74(void *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_00003EFC(temp_v0);
    }
}

void func_0001A17C(void) {

}

#if FW_VERSION == 100
extern "C" void func_0001A184_v100(s32 a0) __asm__("func_0001A184");
void func_0001A184_v100(s32 a0) {
    s32 o;
    func_00000480();
    o = *(s32 *)(a0 + 0xC);
    if (o != 0) func_0000464C(o);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001A184);
#endif

void func_0001A1C4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_00003684(temp_v0);
    }
}

void func_0001FCF4(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_00000480();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = func_00004B24(temp_v0);
        switch (temp_v0_2) {                        /* irregular */
        case 5:
            func_00003238(M2C_FIELD(arg0, s32 *, 0xC));
            break;
        case 4:
            func_00003194(M2C_FIELD(arg0, s32 *, 0xC));
            break;
        }
    }
}

void func_0001FD64(void *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_00004208(temp_v0, 0);
    }
}

void func_0001FDA8(void *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if ((u32) (func_00004B24(temp_v0) - 2) < 2U) {
        func_00004608(M2C_FIELD(arg0, s32 *, 0xC));
    }
}

extern "C" void *q_Open(const char *p, void *a, s32 f, u32 b, u32 c) __asm__("_ZN3paf5Image4OpenEPKcPvNS_11ImageFormatEjj");
extern "C" void q_SetExtent(void *o, s32 *e, s32 t) __asm__("_ZN3paf5Image9SetExtentERKNS_11ImageExtentENS_12OpResizeTypeE");
extern "C" void q_Load(void *o, s32 b) __asm__("_ZN3paf5Image4LoadEb");
extern "C" void *func_0001A300(const char *arg0, s32 w, s32 h) {
    void *o = 0;
    if (arg0) {
        o = q_Open(arg0, 0, 0, 0, 0);
        if (o) {
            s32 e[2];
            e[0] = w;
            e[1] = h;
            q_SetExtent(o, e, 0);
            q_Load(o, 1);
        }
    }
    return o;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_000481D0);


#if FW_VERSION == 100
struct Ext1A384 {
    s32 w;
    s32 h;
};

struct Info1A384 {
    Ext1A384 ext;
    u8 pad8[0x30];
    ImageMode mode;
    ImageOrder order;
    Ext1A384 GetExt() const { return ext; }
};

struct Buf1A384 {
    void *ptr;
    u32 size;
};

struct Image1A384 {
    u8 pad0[0x2C];
    Info1A384 info2C;
    Ext1A384 GetSize() const {
        Ext1A384 e = info2C.GetExt();
        return e;
    }
};

struct Surf1A384 {
    virtual void v0();
    virtual void v4();
    s32 refcnt;
    u8 pad8[0x50];
    s32 mem58;
    s32 unk5C;
    s32 mem60;
};

struct SurfRC1A384 {
    Surf1A384 *ptr;
    SurfRC1A384(Surf1A384 *p) { func_00002868((s32 *) this, (s32) p); }
    SurfRC1A384(const SurfRC1A384 &o) { func_0000D428((s32 *) this, (s32 *) &o); }
    ~SurfRC1A384() {
        if (ptr != 0 && --ptr->refcnt <= 0) {
            ptr->v4();
        }
    }
    SurfRC1A384 &operator=(Surf1A384 *p) {
        func_0000E7B0((s32) this, (s32) p);
        return *this;
    }
};

extern "C" Buf1A384 _ZN3paf5Image8ToBufferEb(void *, bool);
extern "C" void _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
    void *, void *, int, int, ImageMode, ImageOrder, bool, int);
extern "C" s32 _ZNK3paf11SurfaceBase13PixelsToBytesEi(const void *, int);
extern "C" s32 _ZN3paf7Surface4CopyEiPKv10ImageOrderi(void *, int, const void *, ImageOrder, int);
struct Img200C0;
extern "C" void func_000200C0(void *, void **, Img200C0 *);

extern "C" SurfRC1A384 func_0001A384(void *view, Image1A384 *img) {
    SurfRC1A384 res(0);
    if (view != 0 && img != 0) {
        void *pool = *(void **) ((u8 *) view + 0x1B4);
        Surf1A384 *surf = (Surf1A384 *) ::operator new(0x78);
        const Info1A384 *info = &img->info2C;
        Ext1A384 ext = info->ext;
        _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
            surf, pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 1, false, 1);
        res = surf;

        Surf1A384 *s = res.ptr;
        if (s == 0) {
            return res;
        }
        if (s->mem58 == 0 && s->mem60 == 0) {
            ((void (*)(const char *)) sce_paf_private_printf)("Failed to allocate surface.\n");
            return res;
        }
        Buf1A384 ibuf = _ZN3paf5Image8ToBufferEb(img, true);
        ImageOrder order = info->order;
        s32 pitch = _ZNK3paf11SurfaceBase13PixelsToBytesEi(res.ptr, img->GetSize().w);
        _ZN3paf7Surface4CopyEiPKv10ImageOrderi(s, 0, ibuf.ptr, order, pitch);

        if (__builtin_expect(info->mode >= 4 && info->mode <= 7, 0)) {
            SurfRC1A384 copy(res);
            func_000200C0(pool, (void **)&copy, (Img200C0 *)img);
        }
    }

    return res;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001A384);
#endif

#if FW_VERSION == 100
struct Buf200C0 { void *ptr; u32 size; };
struct Img200C0 {
    u8 pad0[0x7C];
    s32 mode;
};
extern "C" Buf200C0 _ZN3paf5Image12ToCLUTBufferEb(Img200C0 *, bool);
extern "C" void _ZN3paf12SurfaceRCPtrI11Rc_000202B8EC1EPS1_(void *, void *);
extern "C" void _ZN3paf12SurfaceRCPtrI11Rc_000202B8EaSEPS1_(void *, void *);
extern "C" void _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei(void *, void *, s32, s32);
extern "C" void _ZN3paf11SurfaceCLUT4CopyEPv(void *, void *);
extern "C" void _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE(void *, void *);

struct Rc200C0 {
    virtual void v0();
    virtual void v4();
    s32 ref;
};
struct RCPtr200C0 {
    Rc200C0 *p;
    RCPtr200C0(Rc200C0 *x) { _ZN3paf12SurfaceRCPtrI11Rc_000202B8EC1EPS1_(this, x); }
    ~RCPtr200C0() {
        if (p != 0) {
            if (--p->ref <= 0) {
                p->v4();
            }
        }
    }
    void operator=(Rc200C0 *x) { _ZN3paf12SurfaceRCPtrI11Rc_000202B8EaSEPS1_(this, x); }
};

extern "C" void func_000200C0(void *pool, void **surfPtr, Img200C0 *img) {
    Buf200C0 buf = _ZN3paf5Image12ToCLUTBufferEb(img, true);
    if (buf.ptr == 0) return;
    RCPtr200C0 clut(0);
    switch (img->mode) {
    case 0:
    case 1:
    case 2: {
        Rc200C0 *c = (Rc200C0 *)operator new(0x28);
        _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei(c, pool, img->mode, buf.size >> 1);
        clut = c;
        break;
    }
    case 3: {
        Rc200C0 *c = (Rc200C0 *)operator new(0x28);
        _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei(c, pool, img->mode, buf.size >> 2);
        clut = c;
        break;
    }
    }
    if (clut.p != 0) {
        _ZN3paf11SurfaceCLUT4CopyEPv(clut.p, buf.ptr);
    }
    _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE(*surfPtr, &clut);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000200C0);
#endif

template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

#if FW_VERSION == 100
extern "C" void func_ctor_base(void *a0, s32 a1, s32 a2) __asm__("_ZN3paf8PhWidgetC2EPS0_PNS_8PhAppearE");
extern "C" void func_1AA28_2(void *a0, void *a1) __asm__("func_0001AA28");
extern "C" void func_000202D8(Class_00063FA0 *self, s32 a1, s32 a2) {
    s32 tmp;
    func_ctor_base(self, a1, a2);
    *(s32 **)self = &D_00063FA0;
    func_1AA28_2(&self->unk330, &tmp);
    *(s32 *)((char *)self + 0x340) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000202D8);
#endif

#if FW_VERSION == 100
extern "C" void func_0002031C(Class_00063FA0 *self, s32 a1, s32 a2) {
    s32 tmp;
    func_ctor_base(self, a1, a2);
    *(s32 **)self = &D_00063FA0;
    func_1AA28_2(&self->unk330, &tmp);
    *(s32 *)((char *)self + 0x340) = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0002031C);
#endif

#if FW_VERSION == 100
struct Pair20360 { s32 a, b; };
struct Iter20360 {
    Pair20360 *p;
    Iter20360() : p(0) {}
    Iter20360(Pair20360 *x) : p(x) {}
    ~Iter20360() {}
    bool operator!=(const Iter20360 &o) const { return p != o.p; }
    Pair20360 &operator*() { return *p; }
    Iter20360 operator++(int) { Iter20360 tmp(*this); p++; return tmp; }
};
struct Vec20360 {
    void *data;
    s32 count;
    Iter20360 begin() { return Iter20360((Pair20360 *) data); }
    Iter20360 end() { return Iter20360((Pair20360 *) data + count); }
};
struct V_205D0;
struct E_205D0;
extern "C" void func_000205D0(V_205D0 *, E_205D0 *);

struct Obj20360 {
    u8 pad0[0x330];
    Vec20360 vec;
};

extern "C" void func_00020360(s32 arg0, s32 a, s32 b) {
    Obj20360 *self = (Obj20360 *) arg0;
    s32 found = 0;
    for (Iter20360 it = self->vec.begin(); it != self->vec.end(); it++) {
        if ((*it).a == a && (*it).b == b) {
            found = 1;
            break;
        }
    }
    if (!found) {
        Pair20360 item;
        item.a = a;
        item.b = b;
        func_000205D0((V_205D0 *) &self->vec, (E_205D0 *) &item);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00020360);
#endif

#if FW_VERSION == 100
struct E_205D0 { void *a[2]; ~E_205D0() {} };
struct V_205D0 { E_205D0 *d; int n; int cap; };
struct It_2064C {
    E_205D0 *p;
    It_2064C() {}
    It_2064C(E_205D0 *q) : p(q) {}
    It_2064C(const It_2064C &o) : p(o.p) {}
    ~It_2064C() {}
    E_205D0 &operator*() const { return *p; }
    bool operator!=(const It_2064C &o) const { return p != o.p; }
    It_2064C &operator++() { p++; return *this; }
    It_2064C operator++(int) { It_2064C t; t = *this; p++; return t; }
    int operator-(const It_2064C &o) const { return p - o.p; }
    It_2064C operator+(int n) const { return It_2064C(p + n); }
};
extern "C" It_2064C func_0002064C(V_205D0 *a, It_2064C first, It_2064C last);
struct Arr203F4 {
    E_205D0 *data;
    s32 count;
    s32 cap;
    It_2064C begin() { return It_2064C(data); }
    It_2064C end() { return It_2064C(data + count); }
    It_2064C erase(It_2064C pos) {
        return func_0002064C((V_205D0 *)this, pos, ++It_2064C(pos));
    }
};
struct Obj203F4 {
    u8 pad0[0x330];
    Arr203F4 arr;
};
extern "C" void func_000203F4(Obj203F4 *self, void *a1, void *a2) {
    It_2064C it;
    it = self->arr.begin();
    while (it != self->arr.end()) {
        if ((*it).a[0] == a1 && (*it).a[1] == a2) {
            it = self->arr.erase(it);
        } else {
            it++;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000203F4);
#endif

#if FW_VERSION == 100
typedef void (*Cb204D0)(void *, s32);
struct E204D0 { Cb204D0 fn; s32 user; };
struct Iter204D0 {
    E204D0 *p;
    Iter204D0() : p(0) {}
    Iter204D0(E204D0 *x) : p(x) {}
    ~Iter204D0() {}
    Iter204D0 operator++(int) { Iter204D0 t(*this); p++; return t; }
    bool operator!=(const Iter204D0 &o) const { return p != o.p; }
    E204D0 *operator->() const { return p; }
};
struct Vec204D0 {
    E204D0 *data;
    s32 count;
    s32 cap;
    s32 unkC;
    s32 size() const { return count; }
    Iter204D0 begin() { return Iter204D0(data); }
    Iter204D0 end() { return Iter204D0(data + count); }
};
struct Obj204D0 {
    u8 pad0[0x330];
    Vec204D0 vec;
    void (*cb340)(s32);
    s32 f344;
};
extern "C" s32 func_0000299C(s32);
extern "C" s32 func_000036E8(s32, void *);

extern "C" void func_000204D0(Obj204D0 *self) {
    if (self->f344 != 0) {
        s32 st = func_0000299C(self->f344);
        if (self->vec.size() != 0) {
            s32 buf[4];
            if (func_000036E8(self->f344, buf) != 0) {
                for (Iter204D0 it = self->vec.begin(); it != self->vec.end(); it++) {
                    if (it->fn != 0) {
                        it->fn(buf, it->user);
                    }
                }
            }
        }
        if (st != 0 && self->cb340 != 0) {
            self->cb340(st == 2);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000204D0);
#endif

void func_0001AA28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

#if FW_VERSION == 100
extern "C" void func_00020740(V_205D0 *, int);
extern "C" void func_000205D0(V_205D0 *v, E_205D0 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_00020740(v, v->cap + 10);
    E_205D0 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_000205D0);
#endif

#if FW_VERSION == 100
extern "C" It_2064C func_0002064C(V_205D0 *a, It_2064C first, It_2064C last) {
    typedef E_205D0 T;
    It_2064C b(a->d);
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
        func_00020740(a, a->cap - 10);
    }
    return It_2064C(a->d) + f;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0002064C);
#endif

#if FW_VERSION == 100
extern "C" void func_00020740(V_205D0 *a, int n) {
    typedef E_205D0 T;
    if (a->d == 0) {
        a->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00020740);
#endif

Class_00063FA0::~Class_00063FA0() {
}

extern "C" int func_00020888(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065D48 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0001AD1C(void) {
    return D_00065D48;
}

Arr_000208C0::~Arr_000208C0() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

#if FW_VERSION == 100
extern char D_00048360[];
extern "C" void _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi(void *, s32, s32, s32, s32, bool, s32, void *, s32);
struct Obj1B7A4;
extern "C" s32 func_0001B7A4(Obj1B7A4 *);
extern "C" void sceMpegBaseCscInit(s32);

struct Render1AD68 {
    void *vt;
    long unk4;
    long unk8;
    long unkC;
    long unk10;
};

struct Obj1AD68 {
    void *vt0;
    s32 unk4;
    Render1AD68 render;
    u8 pad1C[0x24];
    u8 prim[6][0xC0];
    s32 unk4C0;
    s32 unk4C4;
    s32 unk4C8;
    s32 rc4CC;
    s32 rc4D0;
    u8 unk4D4;
    u8 pad4D5[3];
    s32 rc4D8;
};

static inline __attribute__((always_inline)) void init_1AD68(Obj1AD68 *self, s32 arg1) {
    self->unk4 = arg1;
    Render1AD68 *r = &self->render;
    r->vt = &D_00062A70;
    r->unkC = 0x1110140;
    r->unk4 = 1;
    r->unk8 = 1;
    r->unk10 = 0;
    self->vt0 = &D_00048360;
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[4])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[5])) paf::PhSPrim(*(paf::PhSRender *)(r));
    self->unk4C0 = 0;
    self->unk4C4 = 0;
    self->unk4C8 = 0;
    func_00002868(&self->rc4CC, 0);
    func_00002868(&self->rc4D0, 0);
    self->unk4D4 = 0;
    func_00002868(&self->rc4D8, 0);
    func_0001B7A4((Obj1B7A4 *)self);
    void *surf = operator new(0x78);
    _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi(surf, 0x200, 0xF0, 3, 1, false, 1, 0, 0);
    func_0000E7B0((s32)&self->rc4CC, (s32)surf);
    sceMpegBaseCscInit(0x200);
}

extern "C" void func_0001AD68(Obj1AD68 *self, s32 arg1) {
    init_1AD68(self, arg1);
}

extern "C" void func_0001AEA4(Obj1AD68 *self, s32 arg1) {
    init_1AD68(self, arg1);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001AD68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001AEA4);
#endif

#if FW_VERSION == 100
struct Rc48360 {
    void (**vt)(Rc48360 *);
    s32 cnt;
};

static inline void release_rc48360(Rc48360 *r) {
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
}

static inline void destroy_prim48360(u8 *self, s32 off) {
    void **b = (void **)(self + off);
    Rc48360 *r = *(Rc48360 **)(self + off + 0x64);
    *b = (char *)&PRX_ZERO + 8;
    release_rc48360(r);
    *b = &D_000641B0;
}

Class_00048360::~Class_00048360() {
    u8 *self = (u8 *)this;
    release_rc48360(*(Rc48360 **)(self + 0x4D8));
    release_rc48360(*(Rc48360 **)(self + 0x4D0));
    release_rc48360(*(Rc48360 **)(self + 0x4CC));
    destroy_prim48360(self, 0x400);
    destroy_prim48360(self, 0x340);
    destroy_prim48360(self, 0x280);
    destroy_prim48360(self, 0x1C0);
    destroy_prim48360(self, 0x100);
    destroy_prim48360(self, 0x40);
    *(void **)self = &D_00064118;
    *(void **)(self + 8) = &D_00062A70;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", _ZN14Class_00048360D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", _ZN14Class_00048360D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", _ZN14Class_00048360D0Ev);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00048218);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063FA0);


#if FW_VERSION == 100
struct Obj1B7A4 {
    u8 pad0[0x400];
    paf::PhSPrim prim;
};
extern "C" s32 func_0001B7A4(Obj1B7A4 *arg0) {
    arg0->prim.SetStyle(0x12, vec4(480.0f, 272.0f, 0.0f, 1.0f));
    arg0->prim.SetStyle(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001B7A4);
#endif

void func_0001B834(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001B858);

#if FW_VERSION == 100
struct Cam1C260 {
    u8 pad[0x454];
    paf::SurfaceRCPtr<paf::Surface> surf454;
};
struct Scene1C260 {
    u8 pad[0x1D0];
    paf::PhScene *scene;
    u8 pad1D4[0x34];
    float f208;
};
struct Obj1C260 {
    s32 f0;
    Scene1C260 *f4;
    u8 pad8[0x4C8];
    paf::Surface *surf4D0;
    u8 f4D4;
};

extern "C" void func_0001C260(Obj1C260 *self) {
    Cam1C260 *cam = (Cam1C260 *)self->f4->scene->GetCamera(0);
    paf::SurfaceRCPtr<paf::Surface> rc(cam->surf454);
    if (rc.ptr != 0) {
        paf::Surface *dst = self->surf4D0;
        if (dst != 0 && self->f4->f208 == 1.0f) {
            s32 page = rc.ptr->GetActivePage((paf::Surface::PageMode)1);
            dst->Copy(0, rc, page);
            self->f4D4 = 1;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001C260);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001C340(s32 a0, s32 *a1, s32 a2);
s32 func_0001C340(s32 a0, s32 *a1, s32 a2) {
    if (a2 == 0) func_0000E7B0(a0 + 0x4D8, *a1);
    else if (a2 == 2) func_0000E7B0(a0 + 0x4D0, *a1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001C340);
#endif

#if FW_VERSION == 100
extern "C" void func_0001C384(s32 *a0) {
    paf::PhHandler *h = (paf::PhHandler *)a0[1];
    if (h) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        h->DoCallBack(0x80003, &ev);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001C384);
#endif

void func_0001C3F4(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

Class_000641B0::~Class_000641B0() {
}

Class_00064118::~Class_00064118() {
    M2C_FIELD(this, M2C_UNK **, 8) = &D_00062A70;
}

void func_0001C4A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void func_00020994(s32 arg0, s32 arg1, bool arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), arg2);
}

void func_0001C4C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_0001C4E4(s32 arg0, s32 arg1, float farg0) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (float) (farg0));
}

void func_0001C500(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

#if FW_VERSION == 100
extern "C" s32 func_00020A08(void ***a0, s32 a1, s32 a2, u8 a3) {
    s32 r = -1;
    if (__builtin_expect(a1 == 0, 1)) {
        r = ((s32 (*)(void *, s32, s32))(*a0)[3])(a0, a2, a3);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00020A08);
#endif

s32 func_00020A4C(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x10 / 4])(a, b, c);
}

s32 func_00020A8C(s32 a, s32 f, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32))(*(s32 **)a)[0x14 / 4])(a, c);
}

s32 func_00020AC8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x18 / 4])(a, b, c);
}

void func_00020B08(void **arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0xC)(arg0, arg1, arg2 & 0xFF);
}

void func_0001C640(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x10)();
}

void func_0001C664(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x14)();
}

void func_0001C688(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x18)();
}

void func_00020B98(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0001C6D0(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x20)();
}

void func_0001C6F4(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x24)();
}

void func_0001C718(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x28)();
}

void func_0001C73C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0001C758(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_0001C774(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0001C790(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00020C98(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x4c / 4])(a, b, c);
}

s32 func_00020CD8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x50 / 4])(a, b, c);
}

s32 func_00020D18(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x54 / 4])(a, b, c);
}

s32 func_00020D58(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x58 / 4])(a, b, c);
}

void func_0001C8AC(void) {

}

s32 func_0001C8B4(void) {
    return -1;
}

s32 func_0001C8BC(void) {
    return -1;
}

s32 func_0001C8C4(void) {
    return -1;
}

s32 func_0001C8CC(void) {
    return -1;
}

s32 func_0001C8D4(void) {
    return 0;
}

s32 func_0001C8DC(void) {
    return 0;
}

s32 func_0001C8E4(void) {
    return 1;
}

void func_0001C8EC(void) {

}

#if FW_VERSION == 100
struct PrimHolder1C8F4 { u8 pad0[4]; paf::PhWidget *w; u8 pad8[0x18]; paf::PhSPrim prim; 
 void draw(paf::PhWidget *w) {
    if (__builtin_expect(w != 0, 0)) {
        vec4 v = *(vec4 *)((char *)w + 0x210);
        v.w *= *(float *)((char *)w + 0x208);
        prim.Render(w, v);
    }
 }
};
extern "C" void func_0001C8F4(PrimHolder1C8F4 *self) { self->draw(self->w); }
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001C8F4);
#endif

s32 func_0001C95C(s32 arg0, s32 *arg1) {
    func_0000E7B0(arg0 + 0x84, *arg1);
    return 0;
}

#if FW_VERSION == 100
extern s32 D_00064080;
struct RC_20DC8 { void (**vt)(RC_20DC8 *); int cnt; };
struct O_20DC8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_20DC8 *p84; };
extern "C" void func_00020DC8(O_20DC8 *t) {
    void **b = &t->vt20;
    t->vt0 = &D_00064080;
    RC_20DC8 *r = t->p84;
    *b = (char *)&PRX_ZERO + 8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = &D_000641B0;
    t->vt0 = &D_00064118;
    t->vt8 = &D_00062A70;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00020DC8);
#endif

#if FW_VERSION == 100
struct RC_1CA1C { void (**vt)(RC_1CA1C *); int cnt; };
struct O_1CA1C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1CA1C *p84; };
extern "C" void func_0001CA1C(O_1CA1C *t) {
    void **b = &t->vt20;
    t->vt0 = &D_00064080;
    RC_1CA1C *r = t->p84;
    *b = (char *)&PRX_ZERO + 8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = &D_000641B0;
    t->vt0 = &D_00064118;
    t->vt8 = &D_00062A70;
    ::operator delete((void *)(t));
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_0001CA1C);
#endif

void func_0001CAC0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063F88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00048360);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00064118);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_000641B0);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00064080);

INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00023ED0);

#if FW_VERSION == 100
struct Item23FAC { long a, b, c, d; };
struct Q23FAC { u8 p0[4]; s32 head; u8 p8[8]; Item23FAC *buf; s32 tail; s32 cap; CMutex mtx; };
extern "C" s32 func_00023FAC(Q23FAC *q, Item23FAC *out) {
    q->mtx.Lock();
    s32 r = 0;
    s32 h = q->head;
    if (h != q->tail) {
        s32 nh = h + 1;
        q->head = nh;
        Item23FAC *e = (Item23FAC *)(h * 16 + (s32)q->buf);
        r = 1;
        *out = *e;
        if (nh >= q->cap) q->head = 0;
    }
    q->mtx.Unlock();
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000189E4", func_00023FAC);
#endif

extern "C" void c1DBF4_24054(s32 *, s32) __asm__("func_0001DBF4");
extern "C" void c25184_24054(s32 *, s32) __asm__("func_00025184");
extern s32 D_000643C8;
extern s32 D_000643D8;
extern "C" void func_00024054(s32 *a0, s32 a1, s32 a2, s32 a3) {
    a0[0] = (s32)&D_000643C8;
    a0[2] = (s32)&D_000643D8;
    c1DBF4_24054(a0 + 3, a3);
    c25184_24054(a0 + 7, a2);
    a0[6] = a1;
    a0[4] = (s32)operator new[](a1 * 16);
    a0[5] = 0;
    a0[1] = 0;
}

extern "C" void c1DBF4_240E8(s32 *, s32) __asm__("func_0001DBF4");
extern "C" void c25184_240E8(s32 *, s32) __asm__("func_00025184");
extern s32 D_000643C8;
extern s32 D_000643D8;
extern "C" s32 func_000240E8(s32 b0, s32 a1, s32 a2, s32 a3) {
    s32 *a0 = (s32 *)b0;
    a0[0] = (s32)&D_000643C8;
    a0[2] = (s32)&D_000643D8;
    c1DBF4_240E8(a0 + 3, a3);
    c25184_240E8(a0 + 7, a2);
    a0[6] = a1;
    a0[4] = (s32)operator new[](a1 * 16);
    a0[5] = 0;
    a0[1] = 0;
}
#endif
