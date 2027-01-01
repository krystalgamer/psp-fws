/* cflags: -O2 -ffunction-sections */
/* cst[100,103,150,152]: unmerged */
/* lang: c++ */
/* the object of Class_00062640 (the page registry).  The object before it ends with its static initialiser at 1.03-1.52. */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
/* the vtable of the object before this one (Class_00062608) and the one of Class_00062640 */
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000D74C", D_00062600);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000D74C", D_00062608);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0000D74C", D_00062640);
#endif

#if FW_VERSION < 201
struct Rc2888_E7B0 {
    virtual ~Rc2888_E7B0();
    s32 refCount;
};
struct Ptr2888_E7B0 {
    Rc2888_E7B0 *ptr;
    Ptr2888_E7B0 *Set(Rc2888_E7B0 *p);
};

Ptr2888_E7B0 *Ptr2888_E7B0::Set(Rc2888_E7B0 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            if (--this->ptr->refCount <= 0) {
                delete this->ptr;
            }
        }
        this->ptr = p;
        ((paf::SurfaceRCPtr<Rc_00002888> *)this)->AddRef();
    }
    return this;
}

struct Alloc_E828 {};
struct Arr_E828 {
    Arr_0000F1BC arr;
    Arr_E828(const Alloc_E828 &al = Alloc_E828()) {
        ((void (*)(void *, const void *))func_0000F1FC)(this, &al);
    }
};

extern "C" void func_0000E828(s32 n) {
    if (D_000663F0 != 0) {
        delete[] (Arr_E828 *) D_000663F0;
        D_000663F0 = 0;
        D_000663F4 = 0;
    }
    if (n > 0) {
        D_000663F0 = (s32) new Arr_E828[n + 1];
        D_000663F4 = n;
    }
}

extern "C" void func_0000E914(void) {
    if (D_000663F0 != 0) {
        delete[] D_000663F0;
        D_000663F0 = 0;
    }
    D_000663F4 = 0;
}

struct IterE98C {
    s32 *ptr;
    IterE98C() : ptr(0) {}
    IterE98C(s32 *p) : ptr(p) {}
    ~IterE98C() {}
    IterE98C operator++(int) { IterE98C t = *this; ptr++; return t; }
    bool operator!=(const IterE98C &o) const { return ptr != o.ptr; }
    s32 operator*() const { return *ptr; }
};
struct PArrIterE98C : PArr_0000F20C {
    s32 pad;
    IterE98C begin() { return IterE98C(data); }
    IterE98C end() { return IterE98C(data + count); }
};
struct PageE98C {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void vC();
    virtual void v10(); virtual void v14();
    virtual void v18();
    virtual void v1C(); virtual void v20();
    virtual s32 v24();
    virtual void v28();
    u8 pad4[0xC];
    bool f10;
    u8 pad11[3];
    s32 f14;
    bool f18;
};
struct PageItemEFE4;
extern "C" PageItemEFE4 *func_0000EFE4(PageItemEFE4 *);
extern "C" s32 func_0000EF10(PageItemEFE4 *);

extern "C" void func_0000E98C(void) {
    IterE98C it;
    for (s32 i = 0; i < D_000663F4 + 1; i++) {
        for (it = ((PArrIterE98C *)D_000663F0)[i].begin();
             it != ((PArrIterE98C *)D_000663F0)[i].end();
             it++) {
            PageE98C *p = (PageE98C *)*it;
            if (p != 0 && p->f10) {
                if (__builtin_expect(p->v24() != 0, 0)) {
                    PageE98C *next = 0;
                    p->vC();
                    if (p->f18) {
                        if (func_0000EF10((struct PageItemEFE4 *)(p)) == 0) {
                            next = (PageE98C *)func_0000EFE4((PageItemEFE4 *)p);
                        }
                    }
                    p->f10 = false;
                    p->f14 = 0;
                    if (next != 0) {
                        if (__builtin_expect(func_0000EF10((struct PageItemEFE4 *)(next)) == 0, 1)) {
                            next->v28();
                            next->v18();
                        }
                    }
                }
            }
        }
    }
}

Class_00062640::Class_00062640(s32 arg1, s32 arg2, s32 arg3, s32 arg4) : unk4(arg1), unk8(arg2), unkC(0), unk10(0), unk14(0), unk18(arg3), unk1C(arg4) {
    if (arg1 != 0) {
        if (__builtin_expect(arg2 != 0, 1)) {
            unkC = ((paf::View *) arg1)->GetPage((const char *) arg2);
        }

        if (D_000663F0 != 0) {
            if (unk18 != 0 && unk1C >= 0 && unk1C < D_000663F4) {
                ((PArr_0000F20C *) &D_000663F0[unk1C + 1])->PushBack((s32) this);
            } else {
                ((PArr_0000F20C *) D_000663F0)->PushBack((s32) this);
            }
        }
    }
}

struct V_F280;
struct It_F280 {
    void **p;
    It_F280(void **q) : p(q) {}
    It_F280(const It_F280 &o) : p(o.p) {}
    int operator-(const It_F280 &o) const { return p - o.p; }
    It_F280 operator+(int n) const { return It_F280(p + n); }
};
extern "C" It_F280 func_0000F280(V_F280 *, const It_F280 &, const It_F280 &);
struct Iter62640 {
    s32 *ptr;
    Iter62640() : ptr(0) {}
    Iter62640(s32 *p) : ptr(p) {}
    ~Iter62640() {}
    Iter62640 operator++(int) { Iter62640 t = *this; ptr++; return t; }
    Iter62640 operator+(s32 n) const { Iter62640 a(*this); a.ptr += n; return Iter62640(a.ptr); }
    bool operator!=(const Iter62640 &o) const { return ptr != o.ptr; }
    s32 operator*() const { return *ptr; }
};
typedef Iter62640 (*Erase2Fn62640)(void *, Iter62640, Iter62640);
struct PArrErase62640 : PArr_0000F20C {
    s32 pad;
    Iter62640 begin() { return Iter62640(data); }
    Iter62640 end() { return Iter62640(data + count); }
    Iter62640 erase(Iter62640 pos) {
        return ((Erase2Fn62640) func_0000F280)(this, pos, pos + 1);
    }
};

Class_00062640::~Class_00062640() {
    Iter62640 it;
    if (D_000663F0 != 0) {
        s32 idx;
        if (unk18 != 0 && unk1C >= 0 && unk1C < D_000663F4) {
            idx = unk1C + 1;
        } else {
            idx = 0;
        }
        for (it = ((PArrErase62640 *)D_000663F0)[idx].begin();
             it != ((PArrErase62640 *)D_000663F0)[idx].end();
             it++) {
            if (*it == (s32)this) {
                ((PArrErase62640 *)D_000663F0)[idx].erase(it);
                break;
            }
        }
    }
}

struct VecIterEFE4 {
    PageItemEFE4 **p;
    VecIterEFE4() : p(0) {}
    VecIterEFE4(PageItemEFE4 **x) : p(x) {}
    ~VecIterEFE4() {}
    bool operator!=(const VecIterEFE4 &o) const { return p != o.p; }
    PageItemEFE4 *&operator*() { return *p; }
    VecIterEFE4 operator++(int) { VecIterEFE4 tmp(*this); p++; return tmp; }
};
struct LayerVecEFE4 {
    PageItemEFE4 **data;
    s32 count;
    s32 cap;
    s32 unkC;
    VecIterEFE4 begin() { return VecIterEFE4(data); }
    VecIterEFE4 end() { return VecIterEFE4(data + count); }
};
struct MgrEFE4 {
    u8 pad0[0x10];
    LayerVecEFE4 layers[1];
};

extern "C" s32 func_0000EF10(PageItemEFE4 *obj) {
    VecIterEFE4 it;
    PageItemEFE4 *found = 0;
    if (D_000663F0 != 0) {
        s32 selfLayer = obj->layer;
        if (selfLayer >= 0 && selfLayer < D_000663F4) {
            s32 layer = D_000663F4 - 1;
            while (layer > selfLayer) {
                for (it = ((MgrEFE4 *) D_000663F0)->layers[layer].begin(); it != ((MgrEFE4 *) D_000663F0)->layers[layer].end(); it++) {
                    if (*it != 0 && (*it)->IsVisible()) {
                        found = *it;
                        break;
                    }
                }
                layer--;
                if (found != 0) {
                    break;
                }
            }
        }
    }
    return (s32) found;
}

PageItemEFE4 *PageItemEFE4::Method_EFE4() {
    s32 layer = this->layer;
    VecIterEFE4 it;
    PageItemEFE4 *found = 0;
    while (layer >= 0 && found == 0) {
        for (it = ((MgrEFE4 *) D_000663F0)->layers[layer].begin(); it != ((MgrEFE4 *) D_000663F0)->layers[layer].end(); it++) {
            if (*it != 0 && *it != this && (*it)->IsVisible()) {
                found = *it;
                break;
            }
        }
        layer--;
    }
    return found;
}

struct V_F280;
struct It_F280;
extern "C" It_F280 func_0000F280(V_F280 *, const It_F280 &, const It_F280 &);
struct PageItemF0A4 {
    u8 pad0[0xC];
    s32 unkC;
    u8 unk10;
    u8 pad11[3];
    u8 *unk14;
    u8 unk18;
    u8 pad19[3];
    s32 layer;
    void Method_F0A4(u8 flag);
};
struct VecIterF0A4 {
    PageItemF0A4 **p;
    VecIterF0A4() : p(0) {}
    VecIterF0A4(PageItemF0A4 **x) : p(x) {}
    ~VecIterF0A4() {}
    bool operator!=(const VecIterF0A4 &o) const { return p != o.p; }
    PageItemF0A4 *&operator*() { return *p; }
    VecIterF0A4 operator++(int) { VecIterF0A4 tmp(*this); p++; return tmp; }
    VecIterF0A4 operator+(s32 n) const { VecIterF0A4 a(*this); a.p += n; return VecIterF0A4(a.p); }
};
typedef VecIterF0A4 (*Erase2FnF0A4)(void *, VecIterF0A4, VecIterF0A4);
struct LayerVecF0A4 {
    PageItemF0A4 **data;
    s32 count;
    s32 cap;
    s32 unkC;
    VecIterF0A4 begin() { return VecIterF0A4(data); }
    VecIterF0A4 end() { return VecIterF0A4(data + count); }
    VecIterF0A4 erase(VecIterF0A4 pos) {
        return ((Erase2FnF0A4) func_0000F280)(this, pos, pos + 1);
    }
};

void PageItemF0A4::Method_F0A4(u8 flag) {
    if (this->unk18 == flag) return;
    this->unk18 = flag;
    if (this->unkC == 0) return;
    if (D_000663F0 == 0) return;
    s32 layer = this->layer;
    if (layer < 0 || layer >= D_000663F4) return;
    VecIterF0A4 it;
    s32 src, dst;
    if (flag) { src = 0; dst = layer + 1; }
    else { src = layer + 1; dst = 0; }
    for (it = ((LayerVecF0A4 *) D_000663F0)[src].begin(); it != ((LayerVecF0A4 *) D_000663F0)[src].end(); it++) {
        if (*it == this) {
            ((LayerVecF0A4 *) D_000663F0)[src].erase(it);
            break;
        }
    }
    s32 val = (s32) this;
    ((PArr_0000F20C *) &((LayerVecF0A4 *) D_000663F0)[dst])->PushBack(val);
}

Arr_0000F1BC::~Arr_0000F1BC() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_0000F1FC(struct Unk_func_0000F1FC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void PArr_0000F20C::PushBack(const s32 &v) {
    s32 *p;
    s32 n;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    n = this->count;
    p = &this->data[n];
    if (p != NULL) {
        *p = v;
    }
    this->count = n + 1;
}

struct V_F280 { void **d; int n; int cap; };
extern "C" void func_0000F36C(V_F280 *, int);
extern "C" It_F280 func_0000F280(V_F280 *a, const It_F280 &first, const It_F280 &last);

extern "C" It_F280 func_0000F280(V_F280 *a, const It_F280 &first, const It_F280 &last) {
    typedef void *T;
    It_F280 b(a->d);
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
        func_0000F36C(a, a->cap - 10);
    }
    return It_F280(a->d) + f;
}

void PArr_0000F20C::Reserve(s32 n) {
    PArr_0000F20C *a = this;
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

s32 func_0000F42C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_000663F8;
    if (var_v0 == 0) {
#if FW_VERSION >= 103
        temp_v0 = ((s32) operator new((unsigned int) (0x3C)));
#else
        temp_v0 = ((s32) operator new((unsigned int) (0x40)));
#endif
        func_0000F51C((s32 *) temp_v0, arg0, arg1);
        D_000663F8 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000C8C4(void *arg0) { void *p = *(void **)((s32)arg0+0x24); void *r; if (p) { r = p; } else { r = 0; } return (s32)r; }
#endif

#if FW_VERSION < 201
extern s32 D_00062670;
#endif
