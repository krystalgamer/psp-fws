/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION < 201
struct PArrSlot : PArr_000174B8 {
    s32 pad;
};
extern PArrSlot *D_00045B70;
extern s32 D_00045B74;

struct Alloc_16A98 {};
struct Arr_16A98 {
    Arr_00017468 arr;
    Arr_16A98(const Alloc_16A98 &al = Alloc_16A98()) {
        ((void (*)(void *, const void *))func_000174A8)(this, &al);
    }
};

extern "C" void func_00016A98(s32 n) {
    if (D_00045B70 != 0) {
        delete[] (Arr_16A98 *) D_00045B70;
        D_00045B70 = 0;
        D_00045B74 = 0;
    }
    if (n >= 0) {
        D_00045B70 = (PArrSlot *) new Arr_16A98[n + 1];
        D_00045B74 = n;
    }
    D_00045B78 = 0;
#if FW_VERSION >= 103
    D_0004AB5C = 0;
#endif
}

extern "C" void func_00016B8C(void) {
    if (D_00045B70 != 0) {
        delete[] (Arr_00017468 *) D_00045B70;
        D_00045B70 = 0;
    }
    D_00045B74 = 0;
}

struct Iter16CD8 {
    s32 *ptr;
    Iter16CD8() : ptr(0) {}
    Iter16CD8(s32 *p) : ptr(p) {}
    ~Iter16CD8() {}
    Iter16CD8 operator++(int) { Iter16CD8 t = *this; ptr++; return t; }
    bool operator!=(const Iter16CD8 &o) const { return ptr != o.ptr; }
    s32 operator*() const { return *ptr; }
};
struct PArrIter : PArrSlot {
    Iter16CD8 begin() { return Iter16CD8(data); }
    Iter16CD8 end() { return Iter16CD8(data + count); }
};

extern "C" void func_00016C04(void) {
    Iter16CD8 it;
    for (s32 i = 0; i < D_00045B74 + 1; i++) {
        for (it = ((PArrIter *)D_00045B70)[i].begin();
             it != ((PArrIter *)D_00045B70)[i].end();
             it++) {
            s32 v = *it;
            if (v != 0) {
                func_00005884(v);
            }
        }
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_00018C64(bool all) {
    Iter16CD8 it;
    for (s32 i = 0; i < D_00045B74 + 1; i++) {
        for (it = ((PArrIter *)D_00045B70)[i].begin();
             it != ((PArrIter *)D_00045B70)[i].end();
             it++) {
            s32 v = *it;
            if (all) {
                if (v != 0 && v != (s32) D_0004AB58 && v != (s32) D_0004AB5C) {
                    func_00005884((struct Obj5884 *) v);
                }
            } else {
                if (v != 0 && v != (s32) D_0004AB58) {
                    func_00005884((struct Obj5884 *) v);
                }
            }
        }
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_00018C64(bool all) {
    Iter16CD8 it;
    for (s32 i = 0; i < D_00045B74 + 1; i++) {
        for (it = ((PArrIter *)D_00045B70)[i].begin();
             it != ((PArrIter *)D_00045B70)[i].end();
             it++) {
            s32 v = *it;
            if (all) {
                if (v != 0 && v != (s32) D_00045B78 && v != (s32) D_0004AB5C) {
                    func_00005884((struct Obj5884 *) v);
                }
            } else {
                if (v != 0 && v != (s32) D_00045B78) {
                    func_00005884((struct Obj5884 *) v);
                }
            }
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_00016CD8(void) {
    Iter16CD8 it;
    for (s32 i = 0; i < D_00045B74 + 1; i++) {
        for (it = ((PArrIter *)D_00045B70)[i].begin();
             it != ((PArrIter *)D_00045B70)[i].end();
             it++) {
            s32 v = *it;
            if (v != 0 && v != (s32)D_00045B78) {
                func_00005884(v);
            }
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00018740(bool all) {
    Iter16CD8 it;
    for (s32 i = 0; i < D_00045B74 + 1; i++) {
        for (it = ((PArrIter *)D_00045B70)[i].begin();
             it != ((PArrIter *)D_00045B70)[i].end();
             it++) {
            s32 v = *it;
            if (all) {
                if (v != 0 && v != (s32) D_00045B78 && v != (s32) D_000489FC) {
                    func_00005884((struct Obj5884 *) v);
                }
            } else {
                if (v != 0 && v != (s32) D_00045B78) {
                    func_00005884((struct Obj5884 *) v);
                }
            }
        }
    }
}

#define func_00018D7C func_00018858
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the topmost open page; it is activated when it is not the active one */
extern "C" PageCtl *func_00018D7C(void) {
    PageCtl *found = 0;
    Iter16CD8 it;
    if (D_00045B70 != 0) {
        for (s32 i = D_00045B74 - 1; i >= 0 && found == 0; i--) {
            for (it = ((PArrIter *)D_00045B70)[i + 1].begin();
                 it != ((PArrIter *)D_00045B70)[i + 1].end();
                 it++) {
                PageCtl *page = (PageCtl *) *it;
                if (page != 0 && page->IsShown()) {
                    found = (PageCtl *) *it;
                    break;
                }
            }
        }
        if (found != 0 && !found->IsOpen()) {
            found->v5();
            if (found->view != 0 && found->page != 0) {
                found->view->PageActivate(found->page);
            }
        }
    }
    return found;
}
#endif

#if FW_VERSION < 201
Class_00042AE0::Class_00042AE0(s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    view = (paf::View *) arg1;
    name = (const char *) arg2;
    page = 0;
    opened = 0;
    unk14 = 0;
    flag = arg3;
    slot = arg4;
    if (view != 0) {
        if (__builtin_expect(name != 0, 1)) {
            page = view->GetPage(name);
        }
        PArrSlot *tbl = D_00045B70;
        if (tbl != 0) {
            if (flag != 0 && slot >= 0 && slot < D_00045B74) {
                s32 t = (s32) this;
                tbl[slot + 1].PushBack(t);
            } else {
                s32 t = (s32) this;
                D_00045B70->PushBack(t);
            }
        }
    }
}

struct It_F280 {
    void **p;
    It_F280(void **q) : p(q) {}
    It_F280(const It_F280 &o) : p(o.p) {}
    int operator-(const It_F280 &o) const { return p - o.p; }
    It_F280 operator+(int n) const { return It_F280(p + n); }
};
extern "C" It_F280 func_0001752C(PArr_000174B8 *, const It_F280 &, const It_F280 &);
struct Iter42AE0 {
    s32 *ptr;
    Iter42AE0() : ptr(0) {}
    Iter42AE0(s32 *p) : ptr(p) {}
    ~Iter42AE0() {}
    Iter42AE0 operator++(int) { Iter42AE0 t = *this; ptr++; return t; }
    Iter42AE0 operator+(s32 n) const { Iter42AE0 a(*this); a.ptr += n; return Iter42AE0(a.ptr); }
    bool operator!=(const Iter42AE0 &o) const { return ptr != o.ptr; }
    s32 operator*() const { return *ptr; }
};
typedef Iter42AE0 (*Erase2Fn42AE0)(void *, Iter42AE0, Iter42AE0);
struct PArrErase : PArrSlot {
    Iter42AE0 begin() { return Iter42AE0(data); }
    Iter42AE0 end() { return Iter42AE0(data + count); }
    Iter42AE0 erase(Iter42AE0 pos) {
        return ((Erase2Fn42AE0) func_0001752C)(this, pos, pos + 1);
    }
};

Class_00042AE0::~Class_00042AE0() {
    Iter42AE0 it;
    if (D_00045B70 != 0) {
        s32 idx;
        if (flag != 0 && slot >= 0 && slot < D_00045B74) {
            idx = slot + 1;
        } else {
            idx = 0;
        }
        for (it = ((PArrErase *)D_00045B70)[idx].begin();
             it != ((PArrErase *)D_00045B70)[idx].end();
             it++) {
            if (*it == (s32)this) {
                ((PArrErase *)D_00045B70)[idx].erase(it);
                break;
            }
        }
    }
}

struct PageItem1729C {
    u8 pad0[0x10];
    u8 unk10;
    u8 pad11[3];
    u8 *unk14;
    u8 pad18[4];
    s32 layer;
    u8 IsVisible() {
        if (!unk10) return 0;
        return unk14 ? unk14[0x1FE] : unk10;
    }
    PageItem1729C *FindNext();
};
struct VecIter1729C {
    PageItem1729C **p;
    VecIter1729C() : p(0) {}
    VecIter1729C(PageItem1729C **x) : p(x) {}
    ~VecIter1729C() {}
    bool operator!=(const VecIter1729C &o) const { return p != o.p; }
    PageItem1729C *&operator*() { return *p; }
    VecIter1729C operator++(int) { VecIter1729C tmp(*this); p++; return tmp; }
};
struct LayerVec1729C {
    PageItem1729C **data;
    s32 count;
    s32 cap;
    s32 unkC;
    VecIter1729C begin() { return VecIter1729C(data); }
    VecIter1729C end() { return VecIter1729C(data + count); }
};
struct Mgr1729C {
    u8 pad0[0x10];
    LayerVec1729C layers[1];
};

extern "C" s32 func_000171C8(PageItem1729C *obj) {
    VecIter1729C it;
    PageItem1729C *found = 0;
    if (D_00045B70 != 0) {
        s32 selfLayer = obj->layer;
        if (selfLayer >= 0 && selfLayer < D_00045B74) {
            s32 layer = D_00045B74 - 1;
            while (layer > selfLayer) {
                for (it = ((Mgr1729C *) D_00045B70)->layers[layer].begin(); it != ((Mgr1729C *) D_00045B70)->layers[layer].end(); it++) {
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

PageItem1729C *PageItem1729C::FindNext() {
    PageItem1729C *self = this;
    s32 layer = self->layer;
    VecIter1729C it;
    PageItem1729C *found = 0;
    while (layer >= 0 && found == 0) {
        for (it = ((Mgr1729C *) D_00045B70)->layers[layer].begin(); it != ((Mgr1729C *) D_00045B70)->layers[layer].end(); it++) {
            if (*it != 0 && *it != self && (*it)->IsVisible()) {
                found = *it;
                break;
            }
        }
        layer--;
    }
    return found;
}

struct It_F280;
extern "C" It_F280 func_0001752C(PArr_000174B8 *, const It_F280 &, const It_F280 &);
struct PageItem1735C {
    u8 pad0[0xC];
    s32 unkC;
    u8 unk10;
    u8 pad11[3];
    u8 *unk14;
    bool unk18;
    u8 pad19[3];
    s32 layer;
};
struct VecIter1735C {
    PageItem1735C **p;
    VecIter1735C() : p(0) {}
    VecIter1735C(PageItem1735C **x) : p(x) {}
    ~VecIter1735C() {}
    bool operator!=(const VecIter1735C &o) const { return p != o.p; }
    PageItem1735C *&operator*() { return *p; }
    VecIter1735C operator++(int) { VecIter1735C tmp(*this); p++; return tmp; }
    VecIter1735C operator+(s32 n) const { VecIter1735C a(*this); a.p += n; return VecIter1735C(a.p); }
};
typedef VecIter1735C (*Erase2Fn1735C)(void *, VecIter1735C, VecIter1735C);
struct LayerVec1735C {
    PageItem1735C **data;
    s32 count;
    s32 cap;
    s32 unkC;
    VecIter1735C begin() { return VecIter1735C(data); }
    VecIter1735C end() { return VecIter1735C(data + count); }
    VecIter1735C erase(VecIter1735C pos) {
        return ((Erase2Fn1735C) func_0001752C)(this, pos, pos + 1);
    }
};

extern "C" void func_0001735C(PageItem1735C *obj, bool flag) {
    if (obj->unk18 == flag) return;
    obj->unk18 = flag;
    if (D_00045B70 == 0) return;
    s32 layer = obj->layer;
    if (layer < 0 || layer >= D_00045B74) return;
    VecIter1735C it;
    s32 src, dst;
    if (flag) { src = 0; dst = layer + 1; }
    else { src = layer + 1; dst = 0; }
    for (it = ((LayerVec1735C *) D_00045B70)[src].begin(); it != ((LayerVec1735C *) D_00045B70)[src].end(); it++) {
        if (*it == obj) {
            ((LayerVec1735C *) D_00045B70)[src].erase(it);
            break;
        }
    }
    s32 val = (s32) obj;
    ((PArr_000174B8 *) &((LayerVec1735C *) D_00045B70)[dst])->PushBack(val);
}

Arr_00017468::~Arr_00017468() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_000174A8(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void PArr_000174B8::PushBack(const s32 &v) {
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

typedef PArr_000174B8 V_F280;

extern "C" It_F280 func_0001752C(V_F280 *a, const It_F280 &first, const It_F280 &last) {
    typedef void *T;
    It_F280 b((void **)a->data);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->count; i++) {
        ((void **)a->data)[f + (i - l)] = ((void **)a->data)[i];
    }
    for (int i = a->count - n; i < a->count; i++) {
        ((void **)a->data)[i].~T();
    }
    a->count -= n;
    if (a->count < a->capacity - 20) {
        a->Reserve(a->capacity - 10);
    }
    return It_F280((void **)a->data) + f;
}

void PArr_000174B8::Reserve(s32 n) {
    PArr_000174B8 *a = this;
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

s32 func_000176D8(void) {
    return 1;
}

void func_000176E0(void) {

}
#endif

#if FW_VERSION == 150
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern char D_00042AF8[];


struct Class_00017430 {
    s32 unk0;
    s32 unk04_150;
    char path[0x40];
    char unk44[4];
    char unk48[4];
    char unk4C[4];
    void *unk50[16];
    bool unk90;
    Class_00017430(s32 arg1, u32 arg2, u32 arg3, u32 arg4);
};

Class_00017430::Class_00017430(s32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    unk0 = arg1;
    unk04_150 = 0;
    sce_paf_private_sprintf(unk44, D_00042AF8, (arg2 >> 8) & 0xFF, arg2 & 0xFF);
    sce_paf_private_sprintf(unk48, D_00042AF8, (arg3 >> 8) & 0xFF, arg3 & 0xFF);
    sce_paf_private_sprintf(unk4C, D_00042AF8, (arg4 >> 8) & 0xFF, arg4 & 0xFF);
    unk50[0] = 0;
    unk50[1] = 0;
    unk50[2] = 0;
    unk50[3] = 0;
    unk50[4] = 0;
    unk50[5] = 0;
    unk50[6] = 0;
    unk50[7] = 0;
    unk50[8] = 0;
    unk50[9] = 0;
    unk50[10] = 0;
    unk50[11] = 0;
    unk50[12] = 0;
    unk50[13] = 0;
    unk50[14] = 0;
    unk50[15] = 0;
    unk90 = 0;
    D_0004AB60 = this;
}
#endif

#if FW_VERSION == 152
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern char D_00042AF8[];


struct Class_00017430 {
    s32 unk0;
    s32 unk04_150;
    char path[0x40];
    char unk44[4];
    char unk48[4];
    char unk4C[4];
    void *unk50[16];
    bool unk90;
    Class_00017430(s32 arg1, u32 arg2, u32 arg3, u32 arg4);
};

Class_00017430::Class_00017430(s32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    unk0 = arg1;
    unk04_150 = 0;
    sce_paf_private_sprintf(unk44, D_00042AF8, (arg2 >> 8) & 0xFF, arg2 & 0xFF);
    sce_paf_private_sprintf(unk48, D_00042AF8, (arg3 >> 8) & 0xFF, arg3 & 0xFF);
    sce_paf_private_sprintf(unk4C, D_00042AF8, (arg4 >> 8) & 0xFF, arg4 & 0xFF);
    unk50[0] = 0;
    unk50[1] = 0;
    unk50[2] = 0;
    unk50[3] = 0;
    unk50[4] = 0;
    unk50[5] = 0;
    unk50[6] = 0;
    unk50[7] = 0;
    unk50[8] = 0;
    unk50[9] = 0;
    unk50[10] = 0;
    unk50[11] = 0;
    unk50[12] = 0;
    unk50[13] = 0;
    unk50[14] = 0;
    unk50[15] = 0;
    unk90 = 0;
    D_0004AB60 = this;
}
#endif

#if FW_VERSION < 201
extern s32 D_00045B7C;
extern "C" s32 sceKernelWaitSema(s32, s32, s32);
extern "C" s32 sceKernelSignalSema(s32, s32);
#endif

#if FW_VERSION == 100
void func_000176E8(u8 a0) {
    sceKernelWaitSema(D_00045B7C, 1, 0);
    D_00045B80 = a0;
    sceKernelSignalSema(D_00045B7C, 1);
}
#endif

#if FW_VERSION < 150
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);
extern char D_00042AF8[];

struct Class_00017430 {
    s32 unk0;
    char path[0x40];
    char unk44[4];
    char unk48[4];
    char unk4C[4];
    void *unk50[16];
#if FW_VERSION >= 103
    bool unk90;
#endif
    Class_00017430(s32 arg1, u32 arg2, u32 arg3, u32 arg4);
};
#endif

#if FW_VERSION == 100
Class_00017430::Class_00017430(s32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    unk0 = arg1;
    sce_paf_private_sprintf(unk44, D_00042AF8, (arg2 >> 8) & 0xFF, arg2 & 0xFF);
    sce_paf_private_sprintf(unk48, D_00042AF8, (arg3 >> 8) & 0xFF, arg3 & 0xFF);
    sce_paf_private_sprintf(unk4C, D_00042AF8, (arg4 >> 8) & 0xFF, arg4 & 0xFF);
    unk50[0] = 0;
    unk50[1] = 0;
    unk50[2] = 0;
    unk50[3] = 0;
    unk50[4] = 0;
    unk50[5] = 0;
    unk50[6] = 0;
    unk50[7] = 0;
    unk50[8] = 0;
    unk50[9] = 0;
    unk50[10] = 0;
    unk50[11] = 0;
    unk50[12] = 0;
    unk50[13] = 0;
    unk50[14] = 0;
    unk50[15] = 0;
    D_00045B84 = this;
}

void func_00017914(void) {
    D_00045B84 = 0;
    D_00045B80 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00017914(void) {
    D_0004AB60 = 0;
}
#endif

#if FW_VERSION == 103
Class_00017430::Class_00017430(s32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    unk0 = arg1;
    sce_paf_private_sprintf(unk44, D_00042AF8, (arg2 >> 8) & 0xFF, arg2 & 0xFF);
    sce_paf_private_sprintf(unk48, D_00042AF8, (arg3 >> 8) & 0xFF, arg3 & 0xFF);
    sce_paf_private_sprintf(unk4C, D_00042AF8, (arg4 >> 8) & 0xFF, arg4 & 0xFF);
    unk50[0] = 0;
    unk50[1] = 0;
    unk50[2] = 0;
    unk50[3] = 0;
    unk50[4] = 0;
    unk50[5] = 0;
    unk50[6] = 0;
    unk50[7] = 0;
    unk50[8] = 0;
    unk50[9] = 0;
    unk50[10] = 0;
    unk50[11] = 0;
    unk50[12] = 0;
    unk50[13] = 0;
    unk50[14] = 0;
    unk50[15] = 0;
    unk90 = 0;
    D_00048A00 = this;
}

void func_00017914(void) {
    D_00048A00 = 0;
}
#endif

#if FW_VERSION == 100
void func_00017928(s32 arg0) {
    D_00045B84 = 0;
    D_00045B80 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00017928(s32 arg0) {
    D_0004AB60 = 0;
}
#endif

#if FW_VERSION == 103
void func_00017928(s32 arg0) {
    D_00048A00 = 0;
}
#endif

#if FW_VERSION < 150
s32 func_0001793C(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x44, arg2 - 1);
    ((s8 *) arg1)[arg2 - 1] = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00017988(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x48, arg2 - 1);
    ((s8 *) arg1)[arg2 - 1] = 0;
    return 0;
}

s32 func_000179D4(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x4C, arg2 - 1);
    ((s8 *) arg1)[arg2 - 1] = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00019A5C(s32 arg0, s32 arg1, s32 arg2) {
    sce_paf_private_strncpy(arg1, arg0 + 0x50, arg2 - 1);
    ((s8 *) arg1)[arg2 - 1] = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00017A20(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000D1FC(temp_v0, arg1, arg2, arg3, arg4);
    }
    return var_v1;
}

s32 func_00017A58(s32 *arg0, s32 *arg1) {
    s32 r = 0;
    s32 p = arg0[0];
    if (p) {
        r = func_0000D30C((s32 *) p);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000C7A8(s32, s32, s32, s32, s32, Msg28, s32, u8);

extern "C" s32 func_00019B18(s32 *p, s32 a1, s32 a2, s32 a3, s32 a4, Msg28 m, u8 flag) {
    s32 o = *p;
    if (o != 0) {
        return func_0000C7A8(o, a1, a2, a3, a4, m, 0, flag);
    }
    return 0;
}

struct Arg19BA0 { s32 w[10]; };
extern "C" s32 func_0000CCD8(void *, void *, s32, s32, s32, Arg19BA0, u8);

extern "C" s32 func_00019BA0(void **o, void *a1, s32 a2, s32 a3, s32 a4, Arg19BA0 info, s32 flag) {
    u8 f = flag;
    if (*o == 0) {
        return 0;
    }
    return func_0000CCD8(*o, a1, a2, a3, a4, info, f);
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_0000C7A8(s32, s32, s32, s32, s32, Msg28, s32);

extern "C" s32 func_00017A90(s32 *p, s32 a1, s32 a2, s32 a3, s32 a4, Msg28 m) {
    s32 o = *p;
    if (o != 0) {
        return func_0000C7A8(o, a1, a2, a3, a4, m, 0);
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct S28 { s32 w[10]; };
#endif

#if FW_VERSION < 150
extern "C" s32 func_0000CCD8(s32, s32, s32, s32, s32, S28);

extern "C" s32 func_00017B14(s32 *a, s32 b, s32 c, s32 d, s32 e, S28 s) {
    if (*a != 0) return func_0000CCD8(*a, b, c, d, e, s);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00017B94(s32 arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        var_v1 = func_0000CE60(temp_v0, 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00017B94(s32 arg0, u8 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        var_v1 = func_0000CE60(temp_v0, 1, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
s32 func_00017B94(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        var_v1 = func_0000CE60(temp_v0, 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_00017BD0(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000CFB0(temp_v0, arg1 & 0xFF);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 func_00017C0C(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000CA70((struct ObjC8A8 *)temp_v0, arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_00017C44(s32 *arg0, s32 arg1, u8 arg2) {
    s32 r = 0;
    s32 p = *arg0;
    if (p != 0) {
        r = func_0000CB8C(p, arg1, arg2);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00019CE0(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = *arg0;
    var_v1 = 0;
    if (temp_v0 != 0) {
        var_v1 = func_0000E3B0(temp_v0, arg1, arg2 & 0xFF, arg3 & 0xFF);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00017C80(s32 arg0, Msg28 arg1) {
    s32 p = *(s32 *) arg0;
    if (__builtin_expect(p != 0, 0)) return func_0000D030(p, arg1);
    return 0;
}

s32 func_00017CFC(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        var_v1 = func_0000D0B4((struct ObjD0B4 *)temp_v0, (struct ArgD0B4 *)arg1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AC0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AE0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AF8);
#endif

#if FW_VERSION < 201
struct Obj18454;
#endif

#if FW_VERSION < 150
s32 VideoStateObj::Method_17D34() {
    if (unk00 != 0 && func_0000F5B8(unk00) == 1) {
        if (func_000183E0((VideoCallbackTable *) this, 1) != 0) {
            func_00018454((Obj18454 *) this, 1, 0);
        }
        return 0;
    }
    if (func_000183E0((VideoCallbackTable *) this, 0) != 0) {
        func_00018454((Obj18454 *) this, 0, 0);
        return 0;
    }
    if (unk00 != 0) {
#if FW_VERSION == 103
        func_0000D980(unk00, 1, 1, 1);
#else
        func_0000D980(unk00, 1);
#endif
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AC0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AE0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AF8);
#endif

#if FW_VERSION < 201
extern "C" void *memset(void *, s32, u32);
extern "C" s32 sce_paf_private_snprintf(char *, u32, const char *, ...);
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoClose(s32);
extern "C" void func_00017F88(s32);
struct Obj17DEC { void *p0; char path[0x40]; };
#endif

#if FW_VERSION == 100
extern "C" u8 func_00017DEC(struct Obj17DEC *obj, const char *name) {
    char buf[0x40];
    memset(buf, 0, sizeof(buf));
    if (obj->p0 == 0) return 0;
    if (sce_paf_private_strlen((s32)name) != 8) return 0;
    sce_paf_private_snprintf(buf, sizeof(buf), "%s/%s%s", "disc0:/UMD_VIDEO/RESOURCE", name, ".RCO");
    buf[0x3F] = 0;
    s32 fd = sceIoOpen(buf, 1, 0);
    if (fd < 0) return 0;
    sceIoClose(fd);
    sce_paf_private_strncpy((s32)obj->path, (s32)buf, 0x40);
    obj->path[0x3F] = 0;
    if ((u8)D_00045B80 == 1) return 0;
    func_000176E8(1);
    s32 r1 = func_0000C7A0((s32)obj->p0);
    s32 r2 = func_0000E84C((s32)obj->p0);
    if (r1 == 1 && (r2 == 1 || r2 == 2)) {
        func_00018398((VideoCallbackTable *)(obj));
        if (Job_Start(0, (M2C_UNK *)func_00017F58, 0, -1, -1, (void (*)(void))func_00017F88) != 0) {
            return 1;
        }
        func_000176E8(0);
        return 0;
    }
    func_000176E8(0);
    return 0;
}
#endif

#if FW_VERSION == 103
struct RcoDisc {
    u8 pad0[0x68];
    bool isAudio;
    bool IsAudio() { return isAudio; }
};

/* finds the RCO of the UMD menu and marks the menu as opened */
extern "C" u8 func_00019950(Class_00017430 *menu, const char *name) {
    char buf[0x40];
    if (menu->unk90) {
        return 0;
    }
    memset(buf, 0, sizeof(buf));
    if (menu->unk0 == 0) {
        return 0;
    }
    if (sce_paf_private_strlen((s32) name) != 8) {
        return 0;
    }
    sce_paf_private_snprintf(buf, sizeof(buf), "%s/%s%s",
        ((RcoDisc *) menu->unk0)->IsAudio() ? "disc0:/UMD_AUDIO/RESOURCE" : "disc0:/UMD_VIDEO/RESOURCE", name, ".RCO");
    buf[0x3F] = 0;
    s32 fd = sceIoOpen(buf, 1, 0);
    if (fd < 0) {
        return 0;
    }
    sceIoClose(fd);
    sce_paf_private_strncpy((s32) menu->path, (s32) buf, 0x40);
    menu->path[0x3F] = 0;
    s32 state = func_0000C7A0((VideoPlayerCtrl *) menu->unk0);
    s32 mode = func_0000E84C((struct Obj0E84C *) menu->unk0);
    if (state == 1 && (mode == 1 || mode == 2)) {
        DispatchLock lock;
        menu->unk90 = true;
        return 1;
    }
    return 0;
}

extern "C" void func_00019B7C(s32 cancelled);
/* closes the UMD menu; the view is unloaded by a job */
extern "C" s32 func_00019A84(Class_00017430 *obj, u8 quiet) {
    if (!obj->unk90) {
        return 0;
    }
    {
        DispatchLock lock;
        if (quiet) {
            obj->unk90 = 0;
            return 1;
        }
        func_0000A3B0();
        func_00018398((VideoCallbackTable *) obj);
    }
    if (Job_Start(0, (M2C_UNK *) func_00017F58, 0, -1, -1, (void (*)()) func_00019B7C) == 0) {
        DispatchLock lock;
        func_0000A3EC();
        obj->unk90 = 0;
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION < 150
s32 func_00017F58(void) {
    ((PSJSExec *) (((s32) paf::View::Find((char const*) (&D_00042B2C))) + (PAF_BASE_SIZE + 0xB8)))->PSJSExec::FinalizeExecSync();
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);
extern "C" void func_000180A8(const char *);
typedef DispatchLock DispLock;
#endif

#if FW_VERSION == 100
extern "C" void func_00017F88(s32 x) {
    if (x != 0) { func_000176E8(0); return; }
    DispLock l;
    paf::View::Find((const char *)&D_00042B2C)->PageCloseAll();
    paf::View::Unload((paf::View *)paf::View::Find((const char *)&D_00042B2C), func_000180A8);
}

void func_00018000(s32 arg0) {
    func_000176E8(0);
}

void func_0001801C(s32 arg0) {
    func_00010608(arg0);
}
#endif

#if FW_VERSION == 103
extern "C" void func_00019B7C(s32 cancelled) {
    DispLock lock;
    if (cancelled != 0) {
        ((void (*)(void)) func_0000A3EC)();
        D_00048A00->unk90 = 0;
        return;
    }
    paf::View::Find((const char *)&D_00042B2C)->PageCloseAll();
    paf::View::Unload(paf::View::Find((const char *)&D_00042B2C), func_000180A8);
}

extern "C" void func_000176E8(u8 a0);

void func_00019C0C(s32 arg0) {
    DispLock lock;
    func_0000A3EC();
}

void func_0001801C(s32 arg0) {
    func_00010608((paf::View *) arg0);
}
#endif

#if FW_VERSION == 100
void func_00018038(VideoStateObj *arg0) {
    if ((arg0 == NULL) || (arg0->unkE8 == 0)) {

    } else if (func_000183E0((VideoCallbackTable *)D_00045B84, 7) != 0) {
        func_00018454((Obj18454 *)D_00045B84, 7, 0);
    } else {
        func_000176E8(0);
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00019C54(VideoStateObj *arg0) {
    D_00048A00->unk90 = 0;
    if (arg0->unkEC == 0 || ((s32 (*)(VideoStateObj *)) func_0000808C)(arg0) == 0) {
        func_00002C04(0x80108701, 0);
        func_0000A3EC();
    } else if (func_000183E0((VideoCallbackTable *) D_00048A00, 7) != 0) {
        func_00018454((Obj18454 *) D_00048A00, 7, 0);
    } else {
        func_0000A3EC();
    }
}
#endif

#if FW_VERSION < 150
void func_000180A0(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042B2C);
#endif

#if FW_VERSION == 103
extern "C" void func_0001801C(s32 arg0);

extern "C" void func_00019C54(VideoStateObj *arg0);
#endif

#if FW_VERSION < 201
struct Alloc180A8 {
    ~Alloc180A8() {}
};


struct StrWrap180A8 {
    Str_00001834 s;
    s32 len;
    s32 cap;
    inline StrWrap180A8(const Alloc180A8 & = Alloc180A8()) : len(0) {
        s.buf = (char *)&PRX_ZERO;
    }
    inline StrWrap180A8(const char *p, const Alloc180A8 & = Alloc180A8()) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
        ((StrWrap180A8 &(*)(StrWrap180A8 *, const char *))func_00004D84)(this, p);
    }
    inline StrWrap180A8 &operator=(const char *p) {
        ((StrWrap180A8 &(*)(StrWrap180A8 *, const char *))func_00004D84)(this, p);
        return *this;
    }
    inline StrWrap180A8 &operator=(const StrWrap180A8 &o) {
        *(VStr *)this = *(const VStr *)&o;
        return *this;
    }
};


struct MapVal180A8 {
    VMapVal::Type type;
    s32 val;
    StrWrap180A8 str;
    inline MapVal180A8(s32 v) : type(VMapVal::Int), val(v) {}
};


struct paf::View::InitParam {
    StrWrap180A8 name;
    StrWrap180A8 path;
    void (*fn18)(s32);
    void (*fn1C)(void *);
#if FW_VERSION >= 103
    void *fn20_103;
#endif
    void (*fn20)();
    StrWrap180A8 rco;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    VMap map;
    s32 f48;
    s32 f4C;
    InitParam();
    inline ~InitParam() {
        func_00001AFC((s32)&map);
    }
};


struct PlayerInner180A8 {
    u8 pad0[8];
    void *core8;
    u8 padC[4];
    void *plane10;
};


struct Player180A8 {
    PlayerInner180A8 *p0;
#if FW_VERSION >= 150
    VideoStateObj *plane4_150;
#endif
    char rco4[1];
};
#endif

#if FW_VERSION == 103
extern "C" {
VMapVal &func_00004DF0(VMap *, const VStr &);
void func_00010768();
s32 func_000092E8();
}

extern "C" void func_000180A8(const char *) {
    DispLock lock;
    paf::View::InitParam param;
    param.name = (const char *)&D_00042B2C;
    param.path = "video_plugin";
    param.fn18 = func_0001801C;
    param.fn1C = func_00019C54;
    param.fn20 = func_00010768;
    param.rco = ((Player180A8 *)D_00048A00)->rco4;
    param.f34 = 0x60;
    param.f4C = 0xC;
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_player")) = MapVal180A8((s32)D_00048A00);
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_core")) = MapVal180A8((s32)((Player180A8 *)D_00048A00)->p0->core8);
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_plane")) = MapVal180A8(func_00001008((VideoStateObj *)(((Player180A8 *)D_00048A00)->p0->plane10)));
    param.f38 = 0;
    param.f3C = func_000092E8();
    paf::View::Load(param, (void (*)(paf::View *))func_000180A0);
}
#endif

#if FW_VERSION < 201
extern "C" {
VMapVal &func_00004DF0(VMap *, const VStr &);
void func_00010768();
s32 func_00007F48();
}
#endif

#if FW_VERSION == 100
extern "C" void func_000180A8(const char *) {
    DispLock lock;
    paf::View::InitParam param;
    param.name = (const char *)&D_00042B2C;
    param.path = "video_plugin";
    param.fn18 = func_0001801C;
    param.fn1C = func_00018038;
    param.fn20 = func_00010768;
    param.rco = ((Player180A8 *)D_00045B84)->rco4;
    param.f34 = 0x60;
    param.f4C = 0xC;
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_player")) = MapVal180A8((s32)D_00045B84);
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_core")) = MapVal180A8((s32)((Player180A8 *)D_00045B84)->p0->core8);
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_plane")) = MapVal180A8(func_00001008((VideoStateObj *)(((Player180A8 *)D_00045B84)->p0->plane10)));
    param.f38 = 0;
    param.f3C = func_00007F48();
    paf::View::Load(param, (void (*)(paf::View *))func_000180A0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Holder19DD4 {
    u8 pad0[0x2C];
    struct Class_00040EB8 *p2C;
};
extern "C" void func_00001068(struct Class_00040EB8 *obj, s32 which, u8 on);

extern "C" s32 func_00019DD4(VideoStateObj *obj) {
    if (obj->unk00 != 0 && func_0000F5B8((VideoStateObj *) obj->unk00) == 1) {
        if (func_000183E0((VideoCallbackTable *) obj, 1) != 0) {
            func_00018454((Obj18454 *) obj, 1, 0);
        }
        return 0;
    }
    if (func_000183E0((VideoCallbackTable *) obj, 0) != 0) {
        func_00018454((Obj18454 *) obj, 0, 0);
        return 0;
    }
    if (obj->unk04 != 0) {
        DispatchLock lock;
        func_00001068(((Holder19DD4 *) obj->unk04)->p2C, 2, 1);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AC0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AE0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042AF8);

struct RcoDisc {
    u8 pad0[0x7C];
    bool isAudio;
    bool IsAudio() { return isAudio; }
};
struct RcoStat {
    u32 mode;
    u32 attr;
    s64 size;
    u8 unk10[0x48];
};

/* finds the RCO of the UMD menu and marks the menu as opened */
extern "C" u8 func_00019EB0(Class_00017430 *menu, const char *name) {
    char buf[0x40];
    if (menu->unk90) {
        return 0;
    }
    memset(buf, 0, sizeof(buf));
    if (menu->unk0 == 0) {
        return 0;
    }
    if (sce_paf_private_strlen((s32) name) != 8) {
        DispatchLock lock;
        func_00002EC0(0x80108785, 0);
        return 0;
    }
    sce_paf_private_snprintf(buf, sizeof(buf), "%s/%s%s",
        ((RcoDisc *) menu->unk0)->IsAudio() ? "disc0:/UMD_AUDIO/RESOURCE" : "disc0:/UMD_VIDEO/RESOURCE", name, ".RCO");
    buf[0x3F] = 0;
    RcoStat st;
    s32 fd = sceIoOpen(buf, 1, 0);
    if (fd < 0) {
        DispatchLock lock;
        func_00002EC0(0x80108785, 0);
        return 0;
    }
    sceIoClose(fd);
    sce_paf_private_strncpy((s32) menu->path, (s32) buf, 0x40);
    menu->path[0x3F] = 0;
    sce_paf_private_memset(&st, 0, sizeof(st));
    if (sceIoGetstat((s32) menu->path, (s32 *) &st) != 0) {
        return 0;
    }
    if (st.size > 0x80000) {
        DispatchLock lock;
        func_00002EC0(0x80108786, 0);
        return 0;
    }
    if (func_0000D48C((struct VideoStateObj *) menu->unk0) == 0) {
        s32 state = func_0000C7A0((VideoPlayerCtrl *) menu->unk0);
        s32 mode = func_0000E84C((struct Obj0E84C *) menu->unk0);
        if (state == 1 && (mode == 1 || mode == 2)) {
            DispatchLock lock;
            if (func_00004714()) {
                menu->unk90 = true;
            }
        }
        func_0000D4C8((struct VideoStateObj *) menu->unk0);
    }
    return menu->unk90;
}

extern "C" void func_0001A1C4(s32 cancelled);
/* closes the UMD menu; the view is unloaded by a job */
extern "C" s32 func_0001A0B8(Class_00017430 *obj, u8 quiet) {
    if (!obj->unk90) {
        return 0;
    }
    {
        DispatchLock lock;
        if (quiet) {
            obj->unk90 = 0;
            return 1;
        }
        func_0000A3B0();
        func_00018398((VideoCallbackTable *) obj);
    }
    if (Job_Start(0, (M2C_UNK *) func_00017F58, 0, -1, -1, (void (*)()) func_0001A1C4) == 0) {
        DispatchLock lock;
        func_0000A3EC();
        obj->unk90 = 0;
        return 0;
    }
    return 1;
}

s32 func_00017F58(void) {
    ((PSJSExec *) (((s32) paf::View::Find((char const*) (&D_00042B2C))) + (PAF_BASE_SIZE + 0xB8)))->PSJSExec::FinalizeExecSync();
    return 0;
}

extern "C" void func_0001A1C4(s32 cancelled) {
    DispLock lock;
    if (cancelled != 0) {
        ((void (*)(void)) func_0000A3EC)();
        D_0004AB60->unk90 = 0;
        return;
    }
    paf::View::Find((const char *)&D_00042B2C)->PageCloseAll();
    paf::View::Unload(paf::View::Find((const char *)&D_00042B2C), func_000180A8);
}

extern "C" void func_000176E8(u8 a0);

void func_0001A264(s32 arg0) {
    DispatchLock lock;
    func_0000A3EC();
}

void func_0001801C(s32 arg0) {
    func_00010608((paf::View *) arg0);
}

extern "C" void func_0001A2BC(VideoStateObj *arg0) {
    D_0004AB60->unk90 = 0;
    if (arg0->unkEC == 0 || ((s32 (*)(VideoStateObj *)) func_0000808C)(arg0) == 0) {
        func_00002EC0(0x80108701, 0);
        func_0000A3EC();
    } else if (func_000183E0((VideoCallbackTable *) D_0004AB60, 7) != 0) {
        func_00018454((Obj18454 *) D_0004AB60, 7, 0);
    } else {
        func_0000A3EC();
    }
}

void func_000180A0(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042B2C);

extern "C" {
VMapVal &func_00004DF0(VMap *, const VStr &);
void func_00010768();
s32 func_000093A0();
}

extern "C" void func_000180A8(const char *) {
    DispLock lock;
    paf::View::InitParam param;
    param.name = (const char *)&D_00042B2C;
    param.path = "video_plugin";
    param.fn18 = func_0001801C;
    param.fn1C = (void (*)(void *)) func_0001A2BC;
    param.fn20 = func_00010768;
    param.rco = ((Player180A8 *)D_0004AB60)->rco4;
    param.f34 = 0x60;
    param.f4C = 0xC;
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_player")) = MapVal180A8((s32)D_0004AB60);
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_core")) = MapVal180A8((s32)((Player180A8 *)D_0004AB60)->p0->core8);
    ((MapVal180A8 &(*)(VMap *, const StrWrap180A8 &))func_00004DF0)(&param.map, StrWrap180A8("video_plane")) = MapVal180A8(func_00001008(((Player180A8 *)D_0004AB60)->plane4_150));
    param.f38 = 0;
    param.f3C = func_000093A0();
    paf::View::Load(param, (void (*)(paf::View *))func_000180A0);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001830C(VideoCallbackTable *cb, s32 i, s32 a, s32 b) {
    switch (i) {
    case 0: cb->fn[0] = a; cb->arg[0] = b; break;
    case 1: cb->fn[1] = a; cb->arg[1] = b; break;
    case 2: cb->fn[2] = a; cb->arg[2] = b; break;
    case 3: cb->fn[3] = a; cb->arg[3] = b; break;
    case 4: cb->fn[4] = a; cb->arg[4] = b; break;
    case 5: cb->fn[5] = a; cb->arg[5] = b; break;
    case 6: cb->fn[6] = a; cb->arg[6] = b; break;
    case 7: cb->fn[7] = a; cb->arg[7] = b; break;
    }
    return 0;
}

s32 func_00018398(VideoCallbackTable *arg0) {
    arg0->fn[0] = 0;
    arg0->fn[1] = 0;
    arg0->fn[2] = 0;
    arg0->fn[3] = 0;
    arg0->fn[4] = 0;
    arg0->fn[5] = 0;
    arg0->fn[6] = 0;
    arg0->fn[7] = 0;
    arg0->arg[0] = 0;
    arg0->arg[1] = 0;
    arg0->arg[2] = 0;
    arg0->arg[3] = 0;
    arg0->arg[4] = 0;
    arg0->arg[5] = 0;
    arg0->arg[6] = 0;
    arg0->arg[7] = 0;
    return 0;
}

s32 func_000183E0(VideoCallbackTable *cb, s32 i) {
    s32 r = 0;
    switch (i) {
    case 0: r = cb->fn[0] != 0; break;
    case 1: r = cb->fn[1] != 0; break;
    case 2: r = cb->fn[2] != 0; break;
    case 3: r = cb->fn[3] != 0; break;
    case 4: r = cb->fn[4] != 0; break;
    case 5: r = cb->fn[5] != 0; break;
    case 6: r = cb->fn[6] != 0; break;
    case 7: r = cb->fn[7] != 0; break;
    }
    return r;
}

typedef s32 (*Cb18454)(s32, void *, s32);
struct Obj18454 {
#if FW_VERSION >= 150
    u8 pad0[0x54];
#else
    u8 pad0[0x50];
#endif
    Cb18454 cb[8];
    void *ud[8];
    s32 Invoke(s32 idx, s32 arg2);
};

s32 Obj18454::Invoke(s32 idx, s32 arg2) {
    Obj18454 *self = this;
    switch (idx) {
    case 0: if (self->cb[0] != 0) return self->cb[0](idx, self->ud[0], 0); return -1;
    case 1: if (self->cb[1] != 0) return self->cb[1](idx, self->ud[1], 0); return -1;
    case 2: if (self->cb[2] != 0) return self->cb[2](idx, self->ud[2], 0); return -1;
    case 3: if (self->cb[3] != 0) return self->cb[3](idx, self->ud[3], 0); return -1;
    case 4: if (self->cb[4] != 0) return self->cb[4](idx, self->ud[4], arg2); return -1;
    case 5: if (self->cb[5] != 0) return self->cb[5](idx, self->ud[5], arg2); return -1;
    case 6: if (self->cb[6] != 0) return self->cb[6](idx, self->ud[6], arg2); return -1;
    case 7: if (self->cb[7] != 0) return self->cb[7](idx, self->ud[7], 0); return -1;
    default: return -1;
    }
}

struct Z18 { s32 w0, w4, w8, wC; };
struct X18 { s32 w[10]; };
struct O18 { s32 a, b, c, d, e, f, g; };

extern "C" s32 func_00018550(s32 *t, O18 *o) {
    s32 q, p;
    Z18 z; X18 x;
    s32 r = func_0000D1FC(*t, (s32)&p, (s32)&q, (s32)&z, (s32)&x);
    if (r == 0) {
        o->a = z.w8; o->b = z.wC; o->c = x.w[0]; o->d = x.w[2]; o->e = x.w[4]; o->f = x.w[6]; o->g = x.w[8];
        return 0;
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000185D0(s32 *t) {
    O18 buf;
    s32 m = *t;
    if (m == 0) return 2;
    if (func_000183E0((VideoCallbackTable *)t, 4) == 0) { func_0000F420(m); return 2; }
    s32 r = func_00018550(t, &buf);
    if (r != 0) return r;
    return func_00018454((Obj18454 *)t, 4, (M2C_UNK)&buf);
}

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042BF4);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042C10);
#endif

#if FW_VERSION < 201
extern "C" const char D_00042BDC[];
extern "C" const char D_00042BF4[];
extern "C" const char D_00042C10[];
extern "C" s32 func_0000F07C(s32);
extern "C" s32 func_0000F268(s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001865C(s32 *t) {
    O18 buf;
    s32 m = *t;
    if (m == 0) return 2;
    s32 r;
    if (func_000183E0((VideoCallbackTable *)t, 5) != 0) {
        r = func_00018550(t, &buf);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x384);
            sce_paf_private_printf(D_00042C10, r);
            return r;
        }
        r = func_00018454((Obj18454 *)t, 5, (M2C_UNK)&buf);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x38F);
            sce_paf_private_printf("Script::onAudioChange() returns error(%08x)\n", r);
        }
        return r;
    } else {
        r = func_0000F07C(m);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x39B);
            sce_paf_private_printf("NativeVideoPlayer::ChangeAudio() returns error(%08x)\n", r);
        }
        return r;
    }
}

extern "C" s32 func_0001874C(s32 *t) {
    O18 buf;
    s32 m = *t;
    if (m == 0) return 2;
    s32 r;
    if (func_000183E0((VideoCallbackTable *)t, 6) != 0) {
        r = func_00018550(t, &buf);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x3B9);
            sce_paf_private_printf(D_00042C10, r);
            return r;
        }
        r = func_00018454((Obj18454 *)t, 6, (M2C_UNK)&buf);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x3C4);
            sce_paf_private_printf("Script::onSubtitleChange() returns error(%08x)\n", r);
        }
        return r;
    } else {
        r = func_0000F268(m);
        if (r != 0) {
            sce_paf_private_printf(D_00042BDC, D_00042BF4, 0x3D0);
            sce_paf_private_printf("NativeVideoPlayer::ChangeSubtitle() returns error(%08x)\n", r);
        }
        return r;
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern "C" s32 func_0001883C(s32 a0, s32 a1);
#endif

#if FW_VERSION == 100
s32 func_0001883C(s32 a0, s32 a1) {
    s32 t = a1 == 0xFFFF;
    if (t && a0 == 1) {
        D_00045B7C = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    }
    if (t && a0 == 0) {
        sceKernelDeleteSema(D_00045B7C);
    }
}

void func_000188C8(void) {
    func_0001883C(1, 0xFFFF);
}

void func_000188E8(void) {
    func_0001883C(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
struct PSJSVal18908 {
    void *p;
    void assign(void *v) { (*(PSJSValue *)(this) = (PSJSValueImpl *)(v)); }
};

struct Obj18908 : public PSJSObject {
    u8 pad4[0x10];
    s32 val14;
    s32 unk18;
    u8 *unk1C;
    s32 unk20;
    u8 *unk24;
    s32 unk28;
    s32 unk2C;
    PSJSVal18908 v30;
    PSJSVal18908 v34;
    PSJSVal18908 v38;
    PSJSVal18908 v3C;
    PSJSVal18908 v40;
    PSJSVal18908 v44;
    s32 unk48;
    Obj18908(u8 *a1, s32 a2, u8 *a3, s32 a4, s32 a5);
    virtual ~Obj18908();
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct ScriptView18908 { u8 pad0[0xEC]; PSJSContext ctx; };
struct Proto18908 { u8 pad0[0x10]; PSJSValue proto; };
#if FW_VERSION == 103
#define func_0001EC50 func_0001E540
#endif
extern "C" void func_0001EC50(PsjsList *list);
struct JobListAlloc {};
struct JobList : public PsjsList {
    JobList(const JobListAlloc &a = JobListAlloc()) {
        ((void (*)(PsjsList *, const JobListAlloc *)) func_0001EC50)(this, &a);
    }
};
struct Obj18908 : public PSJSObject {
    u8 pad4[0x10];
    PSJSValue val14;
    s32 unk18;
    ScriptView18908 *unk1C;
    s32 unk20;
    Proto18908 *unk24;
    s32 unk28;
    s32 unk2C;
    PSJSValue v30;
    PSJSValue v34;
    PSJSValue v38;
    PSJSValue v3C;
    PSJSValue v40;
    PSJSValue v44;
    s32 unk48;
    JobList jobs;
    Obj18908(ScriptView18908 *a1, s32 a2, Proto18908 *a3, s32 a4, s32 a5);
    virtual ~Obj18908();
};
#endif

#if FW_VERSION == 100
Obj18908::Obj18908(u8 *a1, s32 a2, u8 *a3, s32 a4, s32 a5) : PSJSObject(*(const PSJSContext *)(a1 + 0xE8)) {
    void *ctx = a1 + 0xE8;
    this->unk1C = a1;
    this->unk20 = a2;
    this->unk24 = a3;
    this->unk28 = a4;
    this->unk2C = a5;
    this->v30.p = 0;
    this->v34.p = 0;
    this->v38.p = 0;
    this->v3C.p = 0;
    this->v40.p = 0;
    this->v44.p = 0;
    this->unk48 = -1;
    (*(PSJSValue *)(&this->val14) = *(const PSJSValue *)(a3 + 0xC));
    this->v30.assign(PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx)));
    this->v34.assign(PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx)));
    this->v38.assign(PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx)));
    this->v3C.assign(PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx)));
    this->v40.assign(PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx)));
    this->v44.assign(PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx)));
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0001A200(s32 *t) {
    s32 m = *t;
    if (m == 0) return 2;
    if (func_000183E0((VideoCallbackTable *)t, 4) == 0) { func_0000F420(m); return 2; }
    return func_00018454((Obj18454 *)t, 4, 0);
}

extern "C" s32 func_00010678(s32);

extern "C" s32 func_0001A268(VideoCallbackTable *tbl) {
    s32 p = *(s32 *) tbl;
    if (p == 0) {
        return 2;
    }
    if (func_000183E0(tbl, 5) != 0) {
        return func_00018454((Obj18454 *) tbl, 5, 0);
    }
    return func_00010678(p);
}

extern "C" s32 func_00010858(s32);

extern "C" s32 func_0001A2D0(VideoCallbackTable *tbl) {
    s32 p = *(s32 *) tbl;
    if (p == 0) {
        return 2;
    }
    if (func_000183E0(tbl, 6) != 0) {
        return func_00018454((Obj18454 *) tbl, 6, 0);
    }
    return func_00010858(p);
}

s32 func_000188E8(s32 arg0, s32 arg1) {
    func_00002C04(arg1, 0);
    return 0;
}

Obj18908::Obj18908(ScriptView18908 *a1, s32 a2, Proto18908 *a3, s32 a4, s32 a5)
    : PSJSObject(a1->ctx), unk1C(a1), unk20(a2), unk24(a3), unk28(a4), unk2C(a5),
      v30(0), v34(0), v38(0), v3C(0), v40(0), v44(0), unk48(-1) {
    const PSJSContext &ctx = a1->ctx;
    val14 = unk24->proto;
    v30 = PSJSValueImpl::NewFromPool(ctx);
    v34 = PSJSValueImpl::NewFromPool(ctx);
    v38 = PSJSValueImpl::NewFromPool(ctx);
    v3C = PSJSValueImpl::NewFromPool(ctx);
    v40 = PSJSValueImpl::NewFromPool(ctx);
    v44 = PSJSValueImpl::NewFromPool(ctx);
}
#endif

#if FW_VERSION < 150
s32 func_00018BC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00042D2C;
}

extern "C" int func_00018BD4(PSJSObject *arg0, const unsigned short *arg1) {
    if (arg1 == (const unsigned short *) &D_00042D2C) {
        return 1;
    }
    return arg0->IsSubClass(arg1);
}

s32 *func_00018C08(void) {
    return &D_00042D2C;
}

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042D2C);
#endif

#if FW_VERSION < 201
struct Names19200 {
#if FW_VERSION >= 150
    u8 pad0[0x20];
    s32 w1C, w20, w24, w28, w2C;
    u8 pad30[0x38];
#else
    u8 pad0[0x1C + LAYOUT_103_P4 + LAYOUT_150_M4];
    s32 w1C, w20, w24, w28, w2C;
    u8 pad30[0x3C];
#endif
    s32 w6C, w70, w74;
    u8 pad78[0xC];
    s32 w84, w88, w8C;
};
struct Obj19200 {
    u8 pad0[0x18];
    PSJSContext *ctx;
    u8 pad1C[8];
    Names19200 *names;
    void *p28;
    void *p2C;
    PSJSValue v30, v34, v38, v3C, v40, v44;
    s32 GetProp(const s32 *name, void *out);
    void SetProp(const s32 *name, const PSJSValue *val);
    void DelProp(const s32 *name);
};

static inline void SetWStr18C14(void *out, PSJSContext *ctx, const unsigned short *w) {
    psjsstring s(w);
    (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*ctx, s)));
}
#endif

#if FW_VERSION < 150
s32 Obj19200::GetProp(const s32 *name, void *out) {
    Obj19200 *self = this;
    Names19200 *n = self->names;
    s32 nm = *name;
    if (__builtin_expect(nm == n->w1C, 1)) {
        if (out != 0) {
            SetWStr18C14(out, self->ctx, (const unsigned short *)"2");
        }
        return 1;
    } else if (__builtin_expect(nm == n->w20, 1)) {
        if (out != 0) {
            (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*self->ctx, 100)));
        }
        return 1;
    } else if (__builtin_expect(nm == n->w24, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_0001793C((s32)self->p28, (s32)buf, 16) != 0) {
                (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*self->ctx)));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w28, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_00017988((s32)self->p28, (s32)buf, 16) != 0) {
                (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*self->ctx)));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w2C, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_000179D4((s32)self->p28, (s32)buf, 16) != 0) {
                (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*self->ctx)));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w6C, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v30));
        return 1;
    } else if (__builtin_expect(nm == n->w70, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v34));
        return 1;
    } else if (__builtin_expect(nm == n->w74, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v38));
        return 1;
    } else if (__builtin_expect(nm == n->w84, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v3C));
        return 1;
    } else if (__builtin_expect(nm == n->w88, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v40));
        return 1;
    } else if (__builtin_expect(nm == n->w8C, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v44));
        return 1;
    }
    return ((const PSJSObject *)(self))->GetAttr(*(const psjsname *)(name), (PSJSValue *)(out));
}
#endif

#if FW_VERSION < 201
struct VidPsjsHolder;
extern "C" s32 func_0001939C(s32, VidPsjsHolder *, void *);
extern "C" s32 func_00019494(s32, VidPsjsHolder *);
#endif

#if FW_VERSION >= 103
#define VOFF_19200_B4 0xB8
#else
#define VOFF_19200_B4 0xB4

void Obj19200::SetProp(const s32 *name, const PSJSValue *val) {
    Obj19200 *self = this;
    Names19200 *n = self->names;
    s32 id = *name;
    if (id == n->w6C) {
        self->v30.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xE8), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, 0, 0);
        }
    } else if (id == n->w70) {
        self->v34.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xE8), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, 0, 0);
        }
    } else if (id == n->w74) {
        self->v38.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xE8), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, 0, 0);
        }
    } else if (id == n->w84) {
        self->v3C.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xE8), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C(self->p28, 4, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C(self->p28, 4, 0, 0);
        }
    } else if (id == n->w88) {
        self->v40.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xE8), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C(self->p28, 5, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C(self->p28, 5, 0, 0);
        }
    } else if (id == n->w8C) {
        self->v44.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xE8), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C(self->p28, 6, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C(self->p28, 6, 0, 0);
        }
    } else if (id == n->w1C || id == n->w20 || id == n->w24 || id == n->w28) {
    } else if (__builtin_expect(id != n->w2C, 0)) {
        ((PSJSObject *)(self))->SetAttr(*(const psjsname *)(name), *(const PSJSValue *)(val));
    }
}

void Obj19200::DelProp(const s32 *name) {
    Obj19200 *self = this;
    Names19200 *n = self->names;
    s32 id = *name;
    if (id == n->w6C) {
        self->v30 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, 0, 0);
    } else if (id == n->w70) {
        self->v34 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, 0, 0);
    } else if (id == n->w74) {
        self->v38 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, 0, 0);
    } else if (id == n->w84) {
        self->v3C = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C(self->p28, 4, 0, 0);
    } else if (id == n->w88) {
        self->v40 = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C(self->p28, 5, 0, 0);
    } else if (id == n->w8C) {
        self->v44 = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C(self->p28, 6, 0, 0);
    } else if (id == n->w1C || id == n->w20 || id == n->w24 || id == n->w28) {
    } else if (__builtin_expect(id != n->w2C, 0)) {
        ((PSJSObject *)(self))->DelAttr(*(const psjsname *)(name));
    }
}
#endif

#if FW_VERSION < 201
struct Dst_1A100;
struct Src_1A100;
struct Dst_1A5B0;
struct Src_1A5B0;
struct DevInfoOut;
struct DevInfoDev;
extern "C" void func_0001A1F4(Dst_1A100 *, const Src_1A100 *);
extern "C" void func_0001A690(Dst_1A5B0 *, const Src_1A5B0 *);
#if FW_VERSION == 103
#define OBJ_19584 struct Obj19584
#else
#define OBJ_19584 char
#endif
extern "C" void func_00019584(OBJ_19584 *, s32, s32, u8);
extern "C" void func_000196A4(struct Obj196A4 *obj, s32, s32, u8);
extern "C" void func_000197BC(OBJ_19584 *, s32, s32, u8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct VidPsjsView { u8 pad0[0xF4]; PSJSExec exec; };
#endif

#if FW_VERSION < 150
struct VidPsjsView { u8 pad0[0xF0 + LAYOUT_103_P4 + LAYOUT_150_M4]; PSJSExec exec; };
#endif

#if FW_VERSION < 201
struct VidPsjsHolder { u8 pad0[0x1C]; VidPsjsView *p1C; u8 pad20[0xC]; DevInfoDev *p2C; };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001A868(s32 *t) {
    s32 m = *t;
    if (m == 0) return 2;
    if (func_000183E0((VideoCallbackTable *)t, 4) == 0) { func_0000F420(m); return 2; }
    return func_00018454((Obj18454 *)t, 4, 0);
}

extern "C" s32 func_00010A54(s32);

extern "C" s32 func_0001A8D0(VideoCallbackTable *tbl) {
    s32 p = *(s32 *) tbl;
    if (p == 0) {
        return 2;
    }
    if (func_000183E0(tbl, 5) != 0) {
        return func_00018454((Obj18454 *) tbl, 5, 0);
    }
    return func_00010A54(p);
}

extern "C" s32 func_00010C34(s32);

extern "C" s32 func_0001A938(VideoCallbackTable *tbl) {
    s32 p = *(s32 *) tbl;
    if (p == 0) {
        return 2;
    }
    if (func_000183E0(tbl, 6) != 0) {
        return func_00018454((Obj18454 *) tbl, 6, 0);
    }
    return func_00010C34(p);
}

extern "C" s32 func_0001A9A0(void *arg0, s32 err) {
    DispatchLock lock;
    func_00002EC0(err, 0);
    return 0;
}

Obj18908::Obj18908(ScriptView18908 *a1, s32 a2, Proto18908 *a3, s32 a4, s32 a5)
    : PSJSObject(a1->ctx), unk1C(a1), unk20(a2), unk24(a3), unk28(a4), unk2C(a5),
      v30(0), v34(0), v38(0), v3C(0), v40(0), v44(0), unk48(-1) {
    const PSJSContext &ctx = a1->ctx;
    val14 = unk24->proto;
    v30 = PSJSValueImpl::NewFromPool(ctx);
    v34 = PSJSValueImpl::NewFromPool(ctx);
    v38 = PSJSValueImpl::NewFromPool(ctx);
    v3C = PSJSValueImpl::NewFromPool(ctx);
    v40 = PSJSValueImpl::NewFromPool(ctx);
    v44 = PSJSValueImpl::NewFromPool(ctx);
}

s32 func_00018BC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00042D2C;
}

extern "C" int func_00018BD4(PSJSObject *arg0, const unsigned short *arg1) {
    if (arg1 == (const unsigned short *) &D_00042D2C) {
        return 1;
    }
    return arg0->IsSubClass(arg1);
}

s32 *func_00018C08(void) {
    return &D_00042D2C;
}

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042D2C);

extern "C" s32 func_0001793C(s32 arg0, s32 arg1, s32 arg2);

s32 Obj19200::GetProp(const s32 *name, void *out) {
    Obj19200 *self = this;
    Names19200 *n = self->names;
    s32 nm = *name;
    if (__builtin_expect(nm == n->w1C, 1)) {
        if (out != 0) {
            SetWStr18C14(out, self->ctx, (const unsigned short *)"2");
        }
        return 1;
    } else if (__builtin_expect(nm == n->w20, 1)) {
        if (out != 0) {
            (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*self->ctx, 100)));
        }
        return 1;
    } else if (__builtin_expect(nm == n->w24, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_0001793C((s32)self->p28, (s32)buf, 16) != 0) {
                (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*self->ctx)));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w28, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_000179D4((s32)self->p28, (s32)buf, 16) != 0) {
                (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*self->ctx)));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w2C, 1)) {
        if (out != 0) {
            u8 buf[16];
            if (func_00019A5C((s32)self->p28, (s32)buf, 16) != 0) {
                (*(PSJSValue *)(out) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(*self->ctx)));
            } else {
                unsigned short wbuf[16];
                s32 len = sce_paf_private_strlen((const char *)buf);
                for (s32 i = 0; i <= len; i++) {
                    wbuf[i] = buf[i];
                }
                SetWStr18C14(out, self->ctx, wbuf);
            }
        }
        return 1;
    } else if (__builtin_expect(nm == n->w6C, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v30));
        return 1;
    } else if (__builtin_expect(nm == n->w70, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v34));
        return 1;
    } else if (__builtin_expect(nm == n->w74, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v38));
        return 1;
    } else if (__builtin_expect(nm == n->w84, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v3C));
        return 1;
    } else if (__builtin_expect(nm == n->w88, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v40));
        return 1;
    } else if (__builtin_expect(nm == n->w8C, 1)) {
        if (out != 0) (*(PSJSValue *)(out) = *(const PSJSValue *)(&self->v44));
        return 1;
    }
    return ((const PSJSObject *)(self))->GetAttr(*(const psjsname *)(name), (PSJSValue *)(out));
}

void Obj19200::SetProp(const s32 *name, const PSJSValue *val) {
    Obj19200 *self = this;
    Names19200 *n = self->names;
    s32 id = *name;
    if (id == n->w6C) {
        self->v30.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, 0, 0);
        }
    } else if (id == n->w70) {
        self->v34.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, 0, 0);
        }
    } else if (id == n->w74) {
        self->v38.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, 0, 0);
        }
    } else if (id == n->w84) {
        self->v3C.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((VideoCallbackTable *)self->p28, 4, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C((VideoCallbackTable *)self->p28, 4, 0, 0);
        }
    } else if (id == n->w88) {
        self->v40.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((VideoCallbackTable *)self->p28, 5, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C((VideoCallbackTable *)self->p28, 5, 0, 0);
        }
    } else if (id == n->w8C) {
        self->v44.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((VideoCallbackTable *)self->p28, 6, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C((VideoCallbackTable *)self->p28, 6, 0, 0);
        }
    } else if (id == n->w1C || id == n->w20 || id == n->w24 || id == n->w28) {
    } else if (__builtin_expect(id != n->w2C, 0)) {
        ((PSJSObject *)(self))->SetAttr(*(const psjsname *)(name), *(const PSJSValue *)(val));
    }
}

void Obj19200::DelProp(const s32 *name) {
    Obj19200 *self = this;
    Names19200 *n = self->names;
    s32 id = *name;
    if (id == n->w6C) {
        self->v30 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, 0, 0);
    } else if (id == n->w70) {
        self->v34 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, 0, 0);
    } else if (id == n->w74) {
        self->v38 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, 0, 0);
    } else if (id == n->w84) {
        self->v3C = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C((VideoCallbackTable *)self->p28, 4, 0, 0);
    } else if (id == n->w88) {
        self->v40 = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C((VideoCallbackTable *)self->p28, 5, 0, 0);
    } else if (id == n->w8C) {
        self->v44 = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C((VideoCallbackTable *)self->p28, 6, 0, 0);
    } else if (id == n->w1C || id == n->w20 || id == n->w24 || id == n->w28) {
    } else if (__builtin_expect(id != n->w2C, 0)) {
        ((PSJSObject *)(self))->DelAttr(*(const psjsname *)(name));
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_0001939C(s32 a0, VidPsjsHolder *a1, void *a2) {
    switch (a0) {
    case 0: {
        void *p = ((void *(*)(s32)) func_0001CAD0)(0x48);
        func_0001A690((Dst_1A5B0 *) p, (const Src_1A5B0 *) a2);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_000197BC), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    case 1: {
        void *p = ((void *(*)(s32)) func_0001CA98)(4);
        func_0001A520((s32 *) p, (s32 *) a2);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_000196A4), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    case 2: {
        void *p = ((void *(*)(s32)) func_0001CA60)(0x48);
        func_0001A1F4((Dst_1A100 *) p, (const Src_1A100 *) a2);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_00019584), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0001AAC8(DevInfoOut *, DevInfoDev *);
extern "C" void func_000198DC(OBJ_19584 *, s32, s32, u8);
extern "C" void func_000199FC(OBJ_19584 *, s32, s32, u8);
extern "C" void func_00019B1C(OBJ_19584 *, s32, s32, u8);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00019494(s32 a0, VidPsjsHolder *a1) {
    switch (a0) {
    case 4: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, a1->p2C);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_000198DC), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    case 5: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, a1->p2C);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_000199FC), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    case 6: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, a1->p2C);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_00019B1C), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    }
    return 0;
}

struct NamesPSJS;
extern "C" void func_0001A2E8(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);
extern "C" void func_0001A770(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);
extern "C" void func_0001ABF4(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#define PS_SELF_OFF 0x14
#endif

#if FW_VERSION == 100
#define PS_SELF_OFF 0x10
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
#define PS_EXEC_CB2(NAME, OFF, SUB, DEL) \
extern "C" void NAME(char *t, s32 p, s32 a2, u8 flag) { \
    if (flag) { \
        PSJSValue self(*(PSJSValue *)(*(char **)(t + 0x24) + PS_SELF_OFF)); \
        PSJSContext const &ctx = **(PSJSContext **)(t + 0x18); \
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx); \
        SUB((u8 *)p, ctx, *(struct NamesPSJS **)(t + 0x24), &arg, (s32 *)(t + 0x48)); \
        PSJSValue ret; \
        ret.impl = 0; \
        PSJS_ExecFunc(ctx, *(PSJSValue *)(t + OFF), self, 1, &arg, &ret); \
        PSJS_RecycleValue_TemporaryObject(ctx, arg); \
        *(s32 *)(t + 0x48) = -1; \
    } \
    if (__builtin_expect(p != 0, 1)) DEL(p); \
}

PS_EXEC_CB2(func_00019584, 0x30, func_0001A2E8, func_0001CA7C)

struct N1A52C;
extern "C" void func_0001A52C(s32 *, const PSJSContext &, N1A52C *, PSJSValue *);
struct Obj196A4 {
    u8 pad0[0x18];
    PSJSContext *ctx;
    u8 pad1C[8];
    struct { u8 pad[PS_SELF_OFF + LAYOUT_103_P4 + LAYOUT_150_M4]; PSJSValue val; } *p24;
    u8 pad28[0xC];
    PSJSValue fn;
};

extern "C" void func_000196A4(struct Obj196A4 *obj, s32 arg1, s32 arg2, u8 flag) {
    if (flag != 0) {
        PSJSValue v0(obj->p24->val);
        PSJSContext *ctx = obj->ctx;
        PSJSValue tmp = PSJS_BuildValue_TemporaryObject(*ctx);
        func_0001A52C((s32 *)arg1, *ctx, (N1A52C *)obj->p24, &tmp);
        PSJSValue res;
        res.impl = 0;
        PSJS_ExecFunc(*ctx, obj->fn, v0, 1, &tmp, &res);
        PSJS_RecycleValue_TemporaryObject(*ctx, tmp);
    }
    if (__builtin_expect(arg1 != 0, 1)) {
        func_0001CAB4(arg1);
    }
}

PS_EXEC_CB2(func_000197BC, 0x38, func_0001A770, func_0001CAEC)

PS_EXEC_CB2(func_000198DC, 0x3C, func_0001ABF4, func_0001CB24)

PS_EXEC_CB2(func_000199FC, 0x40, func_0001ABF4, func_0001CB24)

PS_EXEC_CB2(func_00019B1C, 0x44, func_0001ABF4, func_0001CB24)
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001AE4C(void *, void *);
extern "C" void func_00019C3C(VidPsjsHolder *a0, void *a1, void *a2, u8 a3);

void func_00019C3C(VidPsjsHolder *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AE4C(a1, a0) == 8) {
            a0->p1C->exec.RegistExec((void (*)(void *, void *, void *, bool))func_00019C3C, a0, a1, 0, false);
            return;
        }
    }
    if (a1) Alloc_0001CB40::operator delete(a1);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00019CC4(VidPsjsHolder *a0, void *a1, void *a2, u8 a3);
#endif

#if FW_VERSION == 100
void func_00019CC4(VidPsjsHolder *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AECC((s32 *)a1, (VideoStateObj *)a0) == 8) {
            a0->p1C->exec.RegistExec((void (*)(void *, void *, void *, bool))func_00019CC4, a0, a1, 0, false);
            return;
        }
    }
    if (a1) func_0001CB94((s32)a1);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00019D4C(VidPsjsHolder *a0, void *a1, void *a2, u8 a3);
#endif

#if FW_VERSION == 100
void func_00019D4C(VidPsjsHolder *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AEF0((VideoCmdMsg *)a1, (VideoStateObj *)a0) == 8) {
            a0->p1C->exec.RegistExec((void (*)(void *, void *, void *, bool))func_00019D4C, a0, a1, 0, false);
            return;
        }
    }
    if (a1) func_0001CBCC((s32)a1);
}
#endif

#if FW_VERSION == 100
extern "C" void func_00019DD4(VidPsjsHolder *a0, void *a1, void *a2, u8 a3);
#endif

#if FW_VERSION == 100
void func_00019DD4(VidPsjsHolder *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AF38((s32)a1, (VideoStateObj *)a0) == 8) {
            a0->p1C->exec.RegistExec((void (*)(void *, void *, void *, bool))func_00019DD4, a0, a1, 0, false);
            return;
        }
    }
    if (a1) func_0001CC3C((s32 **)a1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001EC8C(PsjsList *);
extern "C" void func_0001BD4C(JobOwner *, VideoJob *, void *, bool);

/* runs the job if it is at the front of the list; otherwise, or when the player is busy (8), tries again later */
extern "C" void func_0001BD4C(JobOwner *owner, VideoJob *job, void *unused, bool ok) {
    if (ok && job->pending) {
        PsjsList *jobs = &owner->jobs;
        bool done;
        if ((VideoJob *) jobs->head->next->value == job) {
            done = false;
            if (job->Run(owner) != 8) {
                func_0001EC8C(jobs);
                done = true;
            }
        } else {
            done = false;
        }
        if (!done) {
            owner->view->exec.RegistExec((void (*)(void *, void *, void *, bool)) func_0001BD4C, owner, job, 0, false);
        }
        bool finished = done;
        if (!finished) {
            return;
        }
    }
    delete job;
}

extern "C" void func_0001ED44(PsjsList *, s32 *);
extern "C" void func_0001ECE8(PsjsList *);

extern "C" void func_0001BE28(JobOwner *owner, VideoJob *job) {
    PsjsList *jobs = &owner->jobs;
    if (job->replaceable && jobs->count != 0) {
        PsjsListNode *tail = owner->jobs.head->prev;
        if (((VideoJob *) tail->value)->replaceable) {
            if (((VideoJob *) tail->value)->Kind() == job->Kind()) {
                ((VideoJob *) tail->value)->pending = false;
                func_0001ECE8(jobs);
            }
        }
    }
    owner->view->exec.RegistExec((void (*)(void *, void *, void *, bool)) func_0001BD4C, owner, job, 0, false);
    func_0001ED44(jobs, (s32 *) &job);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00019E5C(VidPsjsHolder *a0, void *a1, void *a2, u8 a3);
#endif

#if FW_VERSION == 100
void func_00019E5C(VidPsjsHolder *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AF18(a1, (VideoStateObj *)a0) == 8) {
            a0->p1C->exec.RegistExec((void (*)(void *, void *, void *, bool))func_00019E5C, a0, a1, 0, false);
            return;
        }
    }
    if (a1) func_0001CC04((s32 **)a1);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001AF58(void *, void *);
extern "C" void func_00019EE4(VidPsjsHolder *a0, void *a1, void *a2, u8 a3);
#endif

#if FW_VERSION == 100
void func_00019EE4(VidPsjsHolder *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AF58(a1, a0) == 8) {
            a0->p1C->exec.RegistExec((void (*)(void *, void *, void *, bool))func_00019EE4, a0, a1, 0, false);
            return;
        }
    }
    if (a1) func_0001CC74((s32 **)a1);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00019F6C(VidPsjsHolder *a0, void *a1, void *a2, u8 a3);
#endif

#if FW_VERSION == 100
void func_00019F6C(VidPsjsHolder *a0, void *a1, void *a2, u8 a3) {
    if (a3) {
        if (func_0001AFC4((s32)a1, (VideoStateObj *)a0) == 8) {
            a0->p1C->exec.RegistExec((void (*)(void *, void *, void *, bool))func_00019F6C, a0, a1, 0, false);
            return;
        }
    }
    if (a1) func_0001CCAC((s32 **)a1);
}
#endif

#if FW_VERSION < 201
struct ResumeInfo1C268 { u32 w[10]; };
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelSuspendDispatchThread(void);
extern "C" s32 sceKernelResumeDispatchThread(s32);
extern "C" void func_0000A254(void *, float, float, float);
extern const float D_00043088;
extern const float D_0004308C;
extern const float D_00043090;

struct StopSub1B4E8 { u8 pad[0xAC + LAYOUT_150_M4]; u8 bAC; bool bAD; };
struct StopObj1B4E8 { u8 pad[0x1C]; VidPsjsView *p1C; void *p20; StopSub1B4E8 *p24; s32 *p28; DevInfoDev *p2C; u8 pad30[0x18]; s32 w48; PsjsList jobs; };
struct StopImpl1B4E8 { s32 w0; s32 type; StopObj1B4E8 *obj; };
struct StopVal1B4E8 { StopImpl1B4E8 *impl; };
struct StopArg1B4E8 { s32 w0; bool b4; };
struct PlayArg1AFE8 { s32 w0, w4, w8, wC; S28 s; };
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* requests to the player which have to wait for their turn (run by func_0001B6B8) */
struct PlayJob : public VideoJob {
    s32 toggle;                 /* play and pause only */
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
    ResumeInfo1C268 info;
#if FW_VERSION >= 150
    bool flag;
    PlayJob(s32 a8, bool r, bool f) : VideoJob(r), toggle(1), w8(a8), flag(f) {}
    PlayJob(s32 a0, s32 a4, s32 a8, s32 aC, const ResumeInfo1C268 &i, bool r, bool f)
        : VideoJob(r), toggle(0), w0(a0), w4(a4), w8(a8), wC(aC), info(i), flag(f) {}
#else
    PlayJob(s32 a8, bool r) : VideoJob(r), toggle(1), w8(a8) {}
    PlayJob(s32 a0, s32 a4, s32 a8, s32 aC, const ResumeInfo1C268 &i, bool r)
        : VideoJob(r), toggle(0), w0(a0), w4(a4), w8(a8), wC(aC), info(i) {}
#endif
    virtual ~PlayJob();
    virtual s32 Run(void *owner);
    virtual s32 Kind();
};
struct ResumeJob : public VideoJob {
    ResumeInfo1C268 info;
    ResumeJob(const ResumeInfo1C268 &i) : VideoJob(false), info(i) {}
    virtual ~ResumeJob();
    virtual s32 Run(void *owner);
    virtual s32 Kind();
};
struct StreamJob : public VideoJob {
    ResumeInfo1C268 info;
    StreamJob(const ResumeInfo1C268 &i, bool r) : VideoJob(r), info(i) {}
    virtual ~StreamJob();
    virtual s32 Run(void *owner);
    virtual s32 Kind();
};
struct StepJob : public VideoJob {
#if FW_VERSION >= 150
    bool flag;
    StepJob(bool f) : VideoJob(false), flag(f) {}
#else
    StepJob() : VideoJob(false) {}
#endif
    virtual ~StepJob();
    virtual s32 Run(void *owner);
    virtual s32 Kind();
};
struct RestartJob : public VideoJob {
#if FW_VERSION >= 150
    bool flag;
    RestartJob(bool f) : VideoJob(false), flag(f) {}
#else
    RestartJob() : VideoJob(false) {}
#endif
    virtual ~RestartJob();
    virtual s32 Run(void *owner);
    virtual s32 Kind();
};
struct StopJob : public VideoJob {
    s32 mode;
    bool flag;
#if FW_VERSION >= 150
    bool flag2;
    StopJob(s32 m, bool f, bool f2) : VideoJob(false), mode(m), flag(f), flag2(f2) {}
#else
    StopJob(s32 m, bool f) : VideoJob(false), mode(m), flag(f) {}
#endif
    virtual ~StopJob();
    virtual s32 Run(void *owner);
    virtual s32 Kind();
};

#if FW_VERSION >= 150
extern "C" void func_0001BE28(JobOwner *owner, VideoJob *job);
#define QUEUE_JOB func_0001BE28
#else
extern "C" void func_0001B794(JobOwner *owner, VideoJob *job);
#define QUEUE_JOB func_0001B794
#endif
#endif

#if FW_VERSION == 103
void Obj19200::SetProp(const s32 *name, const PSJSValue *val) {
    Obj19200 *self = this;
    Names19200 *n = self->names;
    s32 id = *name;
    if (id == n->w6C) {
        self->v30.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, 0, 0);
        }
    } else if (id == n->w70) {
        self->v34.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, 0, 0);
        }
    } else if (id == n->w74) {
        self->v38.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, (void *)func_0001939C, self);
        } else {
            ((s32 (*)(void *, s32, void *, void *))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, 0, 0);
        }
    } else if (id == n->w84) {
        self->v3C.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((VideoCallbackTable *)self->p28, 4, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C((VideoCallbackTable *)self->p28, 4, 0, 0);
        }
    } else if (id == n->w88) {
        self->v40.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((VideoCallbackTable *)self->p28, 5, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C((VideoCallbackTable *)self->p28, 5, 0, 0);
        }
    } else if (id == n->w8C) {
        self->v44.Assign(*(const PSJSContext *)(*(u8 **)((u8 *)self + 0x1C) + 0xEC), val->impl);
        if (val->IsClass((const unsigned short *)(PSJS_ClassType_ScriptFunc())) ||
            val->IsClass((const unsigned short *)(PSJS_ClassType_NativeFunc()))) {
            func_0001830C((VideoCallbackTable *)self->p28, 6, (s32)func_00019494, (s32)self);
        } else {
            func_0001830C((VideoCallbackTable *)self->p28, 6, 0, 0);
        }
    } else if (id == n->w1C || id == n->w20 || id == n->w24 || id == n->w28) {
    } else if (__builtin_expect(id != n->w2C, 0)) {
        ((PSJSObject *)(self))->SetAttr(*(const psjsname *)(name), *(const PSJSValue *)(val));
    }
}

void Obj19200::DelProp(const s32 *name) {
    Obj19200 *self = this;
    Names19200 *n = self->names;
    s32 id = *name;
    if (id == n->w6C) {
        self->v30 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 2, 0, 0);
    } else if (id == n->w70) {
        self->v34 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 1, 0, 0);
    } else if (id == n->w74) {
        self->v38 = PSJSValueImpl::NewFromPool(*self->ctx);
        ((s32 (*)(void *, s32, s32, s32))(*(void ***)self->p2C)[VOFF_19200_B4 / 4])(self->p2C, 0, 0, 0);
    } else if (id == n->w84) {
        self->v3C = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C((VideoCallbackTable *)self->p28, 4, 0, 0);
    } else if (id == n->w88) {
        self->v40 = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C((VideoCallbackTable *)self->p28, 5, 0, 0);
    } else if (id == n->w8C) {
        self->v44 = PSJSValueImpl::NewFromPool(*self->ctx);
        func_0001830C((VideoCallbackTable *)self->p28, 6, 0, 0);
    } else if (id == n->w1C || id == n->w20 || id == n->w24 || id == n->w28) {
    } else if (__builtin_expect(id != n->w2C, 0)) {
        ((PSJSObject *)(self))->DelAttr(*(const psjsname *)(name));
    }
}

extern "C" s32 func_0001939C(s32 a0, VidPsjsHolder *a1, void *a2) {
    switch (a0) {
    case 0: {
        void *p = ((void *(*)(s32)) func_0001CAD0)(0x48);
        func_0001A690((Dst_1A5B0 *) p, (const Src_1A5B0 *) a2);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_000197BC), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    case 1: {
        void *p = ((void *(*)(s32)) func_0001CA98)(4);
        func_0001A520((s32 *) p, (s32 *) a2);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_000196A4), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    case 2: {
        void *p = ((void *(*)(s32)) func_0001CA60)(0x48);
        func_0001A1F4((Dst_1A100 *) p, (const Src_1A100 *) a2);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_00019584), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    }
    return 0;
}

extern "C" s32 func_00019494(s32 a0, VidPsjsHolder *a1) {
    switch (a0) {
    case 4: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, a1->p2C);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_000198DC), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    case 5: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, a1->p2C);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_000199FC), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    case 6: {
        void *p = ((void *(*)(s32)) func_0001CB08)(0x1C);
        func_0001AAC8((DevInfoOut *) p, a1->p2C);
        a1->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool)) func_00019B1C), (void *)(a1), (void *)(p), (void *)(0), (bool)(false));
        break;
    }
    }
    return 0;
}

struct NamesPSJS;
extern "C" void func_0001A2E8(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);
extern "C" void func_0001A770(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);
extern "C" void func_0001ABF4(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);

struct Obj19584 {
    u8 pad0[0x18];
    PSJSContext *ctx;
    u8 pad1C[8];
    struct { u8 pad[0x14]; PSJSValue val; } *p24;
    u8 pad28[8];
    PSJSValue fn30;
    PSJSValue fn34;
    PSJSValue fn38;
    PSJSValue fn3C;
    PSJSValue fn40;
    PSJSValue fn44;
    s32 time48;
};

/* calls one of the event functions of the MoviePlayer object with a new event object */
#define PS_EXEC_EVENT(NAME, FN, SUB, DEL) \
extern "C" void NAME(Obj19584 *obj, s32 arg1, s32 arg2, u8 flag) { \
    if (flag) { \
        PSJSValue self(obj->p24->val); \
        PSJSContext const &ctx = *obj->ctx; \
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx); \
        SUB((u8 *)arg1, ctx, (struct NamesPSJS *)obj->p24, &arg, &obj->time48); \
        PSJSValue ret; \
        ret.impl = 0; \
        PSJS_ExecFunc(ctx, obj->FN, self, 1, &arg, &ret); \
        PSJS_RecycleValue_TemporaryObject(ctx, arg); \
        obj->time48 = -1; \
    } \
    if (__builtin_expect(arg1 != 0, 1)) { \
        DEL(arg1); \
    } \
}

PS_EXEC_EVENT(func_00019584, fn30, func_0001A2E8, func_0001CA7C)

struct NamesPSJS;

extern "C" void func_0001A2E8(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);

extern "C" void func_0001A770(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);

extern "C" void func_0001ABF4(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);

#define PS_SELF_OFF 0x10

extern "C" void func_0001A52C(s32 *, const PSJSContext &, N1A52C *, PSJSValue *);


struct Obj196A4 {
    u8 pad0[0x18];
    PSJSContext *ctx;
    u8 pad1C[8];
    struct { u8 pad[PS_SELF_OFF + LAYOUT_103_P4 + LAYOUT_150_M4]; PSJSValue val; } *p24;
    u8 pad28[0xC];
    PSJSValue fn;
};

extern "C" void func_000196A4(struct Obj196A4 *obj, s32 arg1, s32 arg2, u8 flag) {
    if (flag != 0) {
        PSJSValue v0(obj->p24->val);
        PSJSContext *ctx = obj->ctx;
        PSJSValue tmp = PSJS_BuildValue_TemporaryObject(*ctx);
        func_0001A52C((s32 *)arg1, *ctx, (N1A52C *)obj->p24, &tmp);
        PSJSValue res;
        res.impl = 0;
        PSJS_ExecFunc(*ctx, obj->fn, v0, 1, &tmp, &res);
        PSJS_RecycleValue_TemporaryObject(*ctx, tmp);
    }
    if (__builtin_expect(arg1 != 0, 1)) {
        func_0001CAB4(arg1);
    }
}

PS_EXEC_EVENT(func_000197BC, fn38, func_0001A770, func_0001CAEC)

PS_EXEC_EVENT(func_000198DC, fn3C, func_0001ABF4, func_0001CB24)

PS_EXEC_EVENT(func_000199FC, fn40, func_0001ABF4, func_0001CB24)

PS_EXEC_EVENT(func_00019B1C, fn44, func_0001ABF4, func_0001CB24)

extern "C" void func_0001E57C(PsjsList *);
extern "C" void func_0001B6B8(JobOwner *, VideoJob *, void *, bool);

/* runs the job if it is at the front of the list; otherwise, or when the player is busy (8), tries again later */
extern "C" void func_0001B6B8(JobOwner *owner, VideoJob *job, void *unused, bool ok) {
    if (ok && job->pending) {
        PsjsList *jobs = &owner->jobs;
        bool done;
        if ((VideoJob *) jobs->head->next->value == job) {
            done = false;
            if (job->Run(owner) != 8) {
                func_0001E57C(jobs);
                done = true;
            }
        } else {
            done = false;
        }
        if (!done) {
            owner->view->exec.RegistExec((void (*)(void *, void *, void *, bool)) func_0001B6B8, owner, job, 0, false);
        }
        bool finished = done;
        if (!finished) {
            return;
        }
    }
    delete job;
}

extern "C" void func_0001E634(PsjsList *, s32 *);
extern "C" void func_0001E5D8(PsjsList *);

extern "C" void func_0001B794(JobOwner *owner, VideoJob *job) {
    PsjsList *jobs = &owner->jobs;
    if (job->replaceable && jobs->count != 0) {
        PsjsListNode *tail = owner->jobs.head->prev;
        if (((VideoJob *) tail->value)->replaceable) {
            if (((VideoJob *) tail->value)->Kind() == job->Kind()) {
                ((VideoJob *) tail->value)->pending = false;
                func_0001E5D8(jobs);
            }
        }
    }
    owner->view->exec.RegistExec((void (*)(void *, void *, void *, bool)) func_0001B6B8, owner, job, 0, false);
    func_0001E634(jobs, (s32 *) &job);
}
#endif

#if FW_VERSION < 201
extern "C" void func_00019FF4(ResumeInfo1C268 *info, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 *out = (s32 *)info->w;
    if (a1 < a7) a1 = -1;
    out[0] = (a1 >> 8) & 0xFF;
    out[1] = a1 & 0xFF;
    if (a2 < a7) a2 = -1;
    out[2] = (a2 >> 8) & 0xFF;
    out[3] = a2 & 0xFF;
    if (a3 < -1 || a3 >= 4) a3 = -1;
    switch (a3) {
    case -1:
        out[4] = -1;
        break;
    case 0:
        out[4] = 0;
        break;
    case 1:
        out[4] = 1;
        out[5] = 2;
        break;
    case 2:
        out[4] = 1;
        out[5] = 0;
        break;
    case 3:
        out[4] = 1;
        out[5] = 1;
        break;
    }
    if (a4 < a7) a4 = -1;
    out[6] = (a4 >> 8) & 0xFF;
    out[7] = a4 & 0xFF;
    if (a5 < a7 || a5 >= 2) a5 = -1;
    out[8] = a5;
    if (a6 < -1) a6 = -1;
    out[9] = a6;
}

enum E40_1A100 { E40_1A100_1 = 1, E40_1A100_2 = 2 };
struct Src_1A100 {
    s32 f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    bool b24;
    u8 pad25[3];
    s32 f28;
    s32 f2C;
};
struct Dst_1A100 {
    s32 f0;
    s32 f4;
    u16 name[0x1A];
    long f3C;
    E40_1A100 f40;
    s32 f44;
};

extern "C" void func_0001A100(Dst_1A100 *dst, const Src_1A100 *src) {
    dst->f0 = src->f0;
    dst->f4 = src->f4;
    s32 i = 0;
    for (; i < 0x18; i++) {
        u8 c = (u8)src->name[i];
        if (c == 0) break;
        dst->name[i] = (s8)c;
    }
    dst->name[i] = 0;
    dst->f3C = ((src->f20 << 8) & 0xFF00) | (u8)src->b24;
    dst->f40 = E40_1A100_1;
    if (src->f28 != 0) dst->f40 = E40_1A100_2;
    s32 k = src->f2C;
    dst->f44 = 0;
    switch (k) {
        case -3: dst->f44 = -3; break;
        case -2: dst->f44 = -2; break;
        case -1: dst->f44 = -1; break;
        case 0: break;
        case 1: dst->f44 = 1; break;
        case 2: dst->f44 = 2; break;
        case 3: dst->f44 = 3; break;
    }
}

extern "C" void func_0001A1F4(Dst_1A100 *dst, const Src_1A100 *src) {
    dst->f0 = src->f0;
    dst->f4 = src->f4;
    s32 i = 0;
    for (; i < 0x18; i++) {
        u8 c = (u8)src->name[i];
        if (c == 0) break;
        dst->name[i] = (s8)c;
    }
    dst->name[i] = 0;
    dst->f3C = ((src->f20 << 8) & 0xFF00) | (u8)src->b24;
    dst->f40 = E40_1A100_1;
    if (src->f28 != 0) dst->f40 = E40_1A100_2;
    s32 k = src->f2C;
    dst->f44 = 0;
    switch (k) {
        case -3: dst->f44 = -3; break;
        case -2: dst->f44 = -2; break;
        case -1: dst->f44 = -1; break;
        case 0: break;
        case 1: dst->f44 = 1; break;
        case 2: dst->f44 = 2; break;
        case 3: dst->f44 = 3; break;
    }
}

struct NamesPSJS {
    u8 pad0[0x30];
#if FW_VERSION >= 103
    psjsname f2C;
#endif
    psjsname f30;
    psjsname f34;
    psjsname f38;
    psjsname f3C;
    psjsname f40;
#if FW_VERSION < 150
    psjsname f44;
#endif
    psjsname f48;
    psjsname f4C;
    psjsname f50;
    psjsname f54;
    psjsname f58;
    u8 pad5C[0x4];
    psjsname f60;
    psjsname f64;
    psjsname f68;
    psjsname f6C;
};

static inline void SetIntPSJS(PSJSValue *obj, psjsname const &name, PSJSContext const &ctx, int val) {
    obj->SetAttr(name, PSJSValue(PSJSValueImpl::NewFromPool(ctx, val)));
}
static inline void SetStrPSJS(PSJSValue *obj, psjsname const &name, PSJSContext const &ctx, const unsigned short *s) {
    obj->SetAttr(name, PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(s))));
}

extern "C" void func_0001A2E8(u8 *p, PSJSContext const &ctx, NamesPSJS *n, PSJSValue *obj, s32 *out) {
    SetIntPSJS(obj, n->f60, ctx, *(s32 *)(p + 0x0));
    SetStrPSJS(obj, n->f64, ctx, (const unsigned short *)(p + 0x8));
    SetIntPSJS(obj, n->f68, ctx, *(s32 *)(p + 0x3C));
    SetIntPSJS(obj, n->f50, ctx, *(s32 *)(p + 0x40));
    SetIntPSJS(obj, n->f54, ctx, *(s32 *)(p + 0x44));
    *out = *(s32 *)(p + 0x4);
}

void func_0001A514(s32 *a, s32 *b) { *a = *b; }

void func_0001A520(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct N1A52C { u8 pad0[0x34]; psjsname name; };
#endif

#if FW_VERSION == 100
struct N1A52C { u8 pad0[0x30]; psjsname name; };
#endif

#if FW_VERSION < 201
extern "C" void func_0001A52C(s32 *p, PSJSContext const &ctx, N1A52C *n, PSJSValue *obj) {
    psjsname const &nm = n->name;
    s32 k = *p;
    PSJSValue v(PSJSValueImpl::NewFromPool(ctx, k));
    obj->SetAttr(nm, v);
}

struct Src_1A5B0 {
    s32 f0;
    s32 f4;
    char name[0x18];
    s32 f20;
    s32 f24;
    s32 f28;
};
struct Dst_1A5B0 {
    long f0;
    s32 f4;
    s32 f8;
    u16 name[0x1A];
    E40_1A100 f40;
    s32 f44;
};

extern "C" void func_0001A5B0(Dst_1A5B0 *dst, const Src_1A5B0 *src) {
    dst->f4 = src->f0;
    dst->f8 = src->f4;
    s32 i = 0;
    for (; i < 0x18; i++) {
        u8 c = (u8)src->name[i];
        if (c == 0) break;
        dst->name[i] = (s8)c;
    }
    dst->name[i] = 0;
    dst->f0 = src->f20;
    dst->f40 = E40_1A100_1;
    if (src->f24 != 0) dst->f40 = E40_1A100_2;
    s32 k = src->f28;
    dst->f44 = 0;
    switch (k) {
        case -3: dst->f44 = -3; break;
        case -2: dst->f44 = -2; break;
        case -1: dst->f44 = -1; break;
        case 0: break;
        case 1: dst->f44 = 1; break;
        case 2: dst->f44 = 2; break;
        case 3: dst->f44 = 3; break;
    }
}

extern "C" void func_0001A690(Dst_1A5B0 *dst, const Src_1A5B0 *src) {
    dst->f4 = src->f0;
    dst->f8 = src->f4;
    s32 i = 0;
    for (; i < 0x18; i++) {
        u8 c = (u8)src->name[i];
        if (c == 0) break;
        dst->name[i] = (s8)c;
    }
    dst->name[i] = 0;
    dst->f0 = src->f20;
    dst->f40 = E40_1A100_1;
    if (src->f24 != 0) dst->f40 = E40_1A100_2;
    s32 k = src->f28;
    dst->f44 = 0;
    switch (k) {
        case -3: dst->f44 = -3; break;
        case -2: dst->f44 = -2; break;
        case -1: dst->f44 = -1; break;
        case 0: break;
        case 1: dst->f44 = 1; break;
        case 2: dst->f44 = 2; break;
        case 3: dst->f44 = 3; break;
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" void func_0001A770(u8 *p, PSJSContext const &ctx, NamesPSJS *n, PSJSValue *obj, s32 *out) {
    SetIntPSJS(obj, n->f60, ctx, *(s32 *)(p + 0x4));
    SetStrPSJS(obj, n->f64, ctx, (const unsigned short *)(p + 0xC));
    SetIntPSJS(obj, n->f34, ctx, *(s32 *)(p + 0x0));
    SetIntPSJS(obj, n->f50, ctx, *(s32 *)(p + 0x40));
    SetIntPSJS(obj, n->f54, ctx, *(s32 *)(p + 0x44));
    *out = *(s32 *)(p + 0x8);
}
#endif

#if FW_VERSION < 201
struct DevInfoA { s32 w0, w4, w8, wC; };

struct DevInfoB { s32 w0; u8 b4; u8 p5[3]; s32 w8; u8 bC; u8 pD[3]; s32 w10, w14, w18; u8 b1C; u8 p1D[3]; s32 w20; };

struct DevInfoOut { s32 w0, w4, w8, wC, w10, w14, w18; };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct DevInfoVt { u8 p[0xAC]; s32 (*f0AC)(DevInfoDev *); s32 (*f0B0)(DevInfoDev *); u8 pB4[0x3C + LAYOUT_103_P4]; s32 (*f0F0)(DevInfoDev *, DevInfoB *); u8 pF4[4]; s32 (*f0F8)(DevInfoDev *, DevInfoA *); };

struct DevInfoDev { DevInfoVt *vt; };

extern "C" void func_0001A99C(DevInfoOut *out, DevInfoDev *d) {
    DevInfoA a;
    DevInfoB b;
    d->vt->f0AC(d);
    d->vt->f0F8(d, &a);
    d->vt->f0F0(d, &b);
    d->vt->f0B0(d);
    out->w0 = a.w8;
    out->w4 = a.wC;
    out->w8 = ((b.w0 << 8) & 0xFF00) | b.b4;
    out->wC = ((b.w8 << 8) & 0xFF00) | b.bC;
    out->w10 = 0;
    if (b.w10 == 1) {
        switch (b.w14) {
        case 0: out->w10 = 2; break;
        case 1: out->w10 = 3; break;
        case 2: out->w10 = b.w10; break;
        }
    }
    out->w14 = ((b.w18 << 8) & 0xFF00) | b.b1C;
    out->w18 = 0;
    if (b.w20 == 1) out->w18 = b.w20;
}
#endif

#if FW_VERSION < 201
struct DevInfoDev;
#endif

#if FW_VERSION < 150
struct DevInfoVt { u8 p[0xAC]; s32 (*f0AC)(DevInfoDev *); s32 (*f0B0)(DevInfoDev *); u8 pB4[0x3C + LAYOUT_103_P4]; s32 (*f0F0)(DevInfoDev *, DevInfoB *); u8 pF4[4]; s32 (*f0F8)(DevInfoDev *, DevInfoA *); };
struct DevInfoDev { DevInfoVt *vt; };
#endif

#if FW_VERSION == 103
extern "C" void func_0001A770(u8 *p, PSJSContext const &ctx, NamesPSJS *n, PSJSValue *obj, s32 *out) {
    SetIntPSJS(obj, n->f60, ctx, *(s32 *)(p + 0x4));
    SetStrPSJS(obj, n->f64, ctx, (const unsigned short *)(p + 0xC));
    SetIntPSJS(obj, n->f34, ctx, *(s32 *)(p + 0x0));
    SetIntPSJS(obj, n->f50, ctx, *(s32 *)(p + 0x40));
    SetIntPSJS(obj, n->f54, ctx, *(s32 *)(p + 0x44));
    *out = *(s32 *)(p + 0x8);
}
#endif

#if FW_VERSION < 150
extern "C" void func_0001A99C(DevInfoOut *out, DevInfoDev *d) {
    DevInfoA a;
    DevInfoB b;
    d->vt->f0AC(d);
    d->vt->f0F8(d, &a);
    d->vt->f0F0(d, &b);
    d->vt->f0B0(d);
    out->w0 = a.w8;
    out->w4 = a.wC;
    out->w8 = ((b.w0 << 8) & 0xFF00) | b.b4;
    out->wC = ((b.w8 << 8) & 0xFF00) | b.bC;
    out->w10 = 0;
    if (b.w10 == 1) {
        switch (b.w14) {
        case 0: out->w10 = 2; break;
        case 1: out->w10 = 3; break;
        case 2: out->w10 = b.w10; break;
        }
    }
    out->w14 = ((b.w18 << 8) & 0xFF00) | b.b1C;
    out->w18 = 0;
    if (b.w20 == 1) out->w18 = b.w20;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0001AAC8(DevInfoOut *out, DevInfoDev *d) {
    DevInfoA a;
    DevInfoB b;
    d->vt->f0AC(d);
#if FW_VERSION >= 150
    ((void (*)(DevInfoDev *, DevInfoA *))((s32 *)d->vt)[0xFC / 4])(d, &a);
    ((void (*)(DevInfoDev *, DevInfoB *))((s32 *)d->vt)[0xF4 / 4])(d, &b);
#else
    d->vt->f0F8(d, &a);
    d->vt->f0F0(d, &b);
#endif
    d->vt->f0B0(d);
    out->w0 = a.w8;
    out->w4 = a.wC;
    out->w8 = ((b.w0 << 8) & 0xFF00) | b.b4;
    out->wC = ((b.w8 << 8) & 0xFF00) | b.bC;
    out->w10 = 0;
    if (b.w10 == 1) {
        switch (b.w14) {
        case 0: out->w10 = 2; break;
        case 1: out->w10 = 3; break;
        case 2: out->w10 = b.w10; break;
        }
    }
    out->w14 = ((b.w18 << 8) & 0xFF00) | b.b1C;
    out->w18 = 0;
    if (b.w20 == 1) out->w18 = b.w20;
}

extern "C" void func_0001ABF4(u8 *p, PSJSContext const &ctx, NamesPSJS *n, PSJSValue *obj, s32 *out) {
    SetIntPSJS(obj, n->f30, ctx, *(s32 *)(p + 0x0));
    SetIntPSJS(obj, n->f38, ctx, *(s32 *)(p + 0x8));
    SetIntPSJS(obj, n->f3C, ctx, *(s32 *)(p + 0xC));
    SetIntPSJS(obj, n->f48, ctx, *(s32 *)(p + 0x10));
    SetIntPSJS(obj, n->f40, ctx, *(s32 *)(p + 0x14));
    SetIntPSJS(obj, n->f4C, ctx, *(s32 *)(p + 0x18));
    *out = *(s32 *)(p + 0x4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001CD68(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
struct T1A { s32 m0, m4, m8, mC; S28 s; };
struct B1A { u8 pad[0x28]; s32 *m28; };
extern "C" s32 func_0001AE4C(void *tt, void *bb) { T1A *t = (T1A *)tt; B1A *b = (B1A *)bb;
    return func_00017B14(b->m28, t->m0, t->m4, t->m8, t->mC, t->s);
}

s32 func_0001AECC(s32 *arg0, VideoStateObj *arg1) {
    return func_00017C0C((s32 *) arg1->unk28, *arg0);
}

s32 func_0001AEF0(VideoCmdMsg *arg0, VideoStateObj *arg1) {
    return func_00017C44(arg1->unk28, arg0->unk0, (s32) arg0->unk4);
}
#endif

#if FW_VERSION == 103
s32 func_00020A48(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001CD70(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 PlayJob::Run(void *owner) {
    if (toggle == 0) {
        return ((s32 (*)(s32 *, s32, s32, s32, s32, ResumeInfo1C268, u8))func_00019BA0)(((StopObj1B4E8 *) owner)->p28, w0, w4, w8, wC, info, flag);
    }
    return func_00017C44(((StopObj1B4E8 *) owner)->p28, w8, flag);
}

const char *func_0001CE1C(void) {
    return "play";
}

void func_0001AECC(VideoCmdMsg *arg0, VideoStateObj *arg1) {
    func_00019CE0((s32 *) arg1->unk28, arg0->unk8, (s32) arg0->unkC, (s32) arg0->unkD);
}

const char *func_0001CE54(void) {
    return "stop";
}

void func_0001AEF0(VideoCmdMsg *arg0, VideoStateObj *arg1) {
    func_00017B94(arg1->unk28, (s32) arg0->unk6);
}

const char *func_0001CE84(void) {
    return "resume";
}
#endif

#if FW_VERSION == 103
s32 PlayJob::Run(void *owner) {
    if (toggle == 0) {
        return ((s32 (*)(s32 *, s32, s32, s32, s32, ResumeInfo1C268))func_00017B14)(((StopObj1B4E8 *) owner)->p28, w0, w4, w8, wC, info);
    }
    return func_00017C0C(((StopObj1B4E8 *) owner)->p28, w8);
}

extern "C" const char *func_0001C780(void) {
    return "play";
}

void func_0001AEF0(VideoCmdMsg *arg0, VideoStateObj *arg1) {
    func_00017C44(arg1->unk28, arg0->unk8, (s32) arg0->unkC);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001AF18(void *a0, struct VideoStateObj *obj) {
    return func_00017B94(obj->unk28);
}

s32 func_0001AF38(s32 arg0, VideoStateObj *arg1) {
    return func_00017BD0((s32 *) arg1->unk28, 1);
}
#endif

#if FW_VERSION == 103
extern "C" const char *func_0001C7B4(void) {
    return "stop";
}

extern "C" s32 func_0001AF18(void *a0, struct VideoStateObj *obj) {
    return ((s32 (*)(s32)) func_00017B94)(obj->unk28);
}

extern "C" const char *func_0001C7E0(void) {
    return "resume";
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001AF38(s32 arg0, VideoStateObj *arg1) {
#if FW_VERSION >= 150
    ((s32 (*)(s32 *, s32, s32))func_00017BD0)((s32 *) arg1->unk28, 1, *((u8 *)arg0 + 6));
#else
    func_00017BD0((s32 *) arg1->unk28, 1);
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
const char *func_0001CEB4(void) {
    return "playStep";
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_0001AF58(void *arg0, void *arg1) {
#if FW_VERSION == 100
    return func_00017C80(*(s32 *) ((u8 *) arg1 + 0x28), *(Msg28 *) arg0);
#else
    return func_00017C80(*(s32 *) ((u8 *) arg1 + 0x28), *(Msg28 *) ((u8 *) arg0 + 8));
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
const char *func_0001CF2C(void) {
    return "changeStream";
}
#endif

#if FW_VERSION == 100
s32 func_0001AFC4(s32 arg0, VideoStateObj *arg1) {
    return func_00017CFC((s32 *) arg1->unk28, arg0);
}
#endif

#if FW_VERSION == 103
extern "C" const char *func_0001C80C(void) {
    return "playStep";
}

extern "C" s32 func_0001AF58(void *arg0, void *arg1) {
    return func_00017C80(*(s32 *) ((u8 *) arg1 + 0x28), *(Msg28 *) ((u8 *) arg0 + 8));
}

extern "C" const char *func_0001C884(void) {
    return "changeStream";
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001AFC4(s32 arg0, VideoStateObj *arg1) {
    func_00017CFC((s32 *) arg1->unk28, arg0 + 8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
const char *func_0001CF60(void) {
    return "changeResumeInfo";
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001AFE8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.play()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 p0 = -1, p1 = -1, p2 = -1, p3 = -1, p4 = -1, p5 = -1, p6 = -1, p7 = -1, p8 = -1;
    if (argc >= 1) {
        p0 = argv[0].ToInt32();
        if (p0 < -1 || p0 > 1) p0 = -1;
        if (argc >= 2) {
            p1 = argv[1].ToInt32();
            if (p1 < -1 || p1 > 1) p1 = -1;
            if (argc >= 3) {
                p2 = argv[2].ToInt32();
                if (p2 < -1) p2 = -1;
                if (argc >= 4) {
                    p3 = argv[3].ToInt32();
                    if (p3 < -1) p3 = -1;
                    if (argc >= 5) {
                        p4 = argv[4].ToInt32();
                        if (p4 < -2) p4 = -1;
                        if (argc >= 6) {
                            p5 = argv[5].ToInt32();
                            if (p5 < -2) p5 = -1;
                            if (argc >= 7) {
                                p6 = argv[6].ToInt32();
                                if (p6 < -1 || p6 > 3) p6 = -1;
                                if (argc >= 8) {
                                    p7 = argv[7].ToInt32();
                                    if (p7 < -2) p7 = -1;
                                    if (argc >= 9) {
                                        p8 = argv[8].ToInt32();
                                        if (p8 < -2 || p8 > 1) p8 = -1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (argc < 3) {
        DevInfoA info;
        obj->p2C->vt->f0AC(obj->p2C);
        s32 r = obj->p2C->vt->f0F8(obj->p2C, &info);
        obj->p2C->vt->f0B0(obj->p2C);
        if (r == 0 && ((info.w0 == 1 && p0 != 0) || (info.w0 == 0 && p0 == 1))) {
            if (func_00017C0C(obj->p28, p1) == 8) {
                s32 *arg = (s32 *)func_0001CB78(4);
                *arg = p1;
                obj->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool))func_00019CC4), (void *)(obj), (void *)(arg), (void *)(0), (bool)(false));
            }
            return 1;
        }
    }
    s32 mode = 0;
    if (p0 != 0) {
        mode = (p0 == 1) ? 1 : 2;
    }
    S28 s;
    func_00019FF4((ResumeInfo1C268 *)&s, p4, p5, p6, p7, p8, -1, -2);
    if (func_00017B14(obj->p28, p2, p3, p1, mode, s) == 8) {
        PlayArg1AFE8 *arg = (PlayArg1AFE8 *)Alloc_0001CB40::operator new(sizeof(PlayArg1AFE8));
        arg->w0 = p2;
        arg->w4 = p3;
        arg->w8 = p1;
        arg->wC = mode;
        arg->s = s;
        obj->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool))func_00019C3C), (void *)(obj), (void *)(arg), (void *)(0), (bool)(false));
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001AFE8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.play()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 p0 = -1, p1 = -1, p2 = -1, p3 = -1, p4 = -1, p5 = -1, p6 = -1, p7 = -1, p8 = -1;
    bool replace = false;
    if (argc >= 1) {
        p0 = argv[0].ToInt32();
        if (p0 < -1 || p0 > 1) p0 = -1;
        if (argc >= 2) {
            p1 = argv[1].ToInt32();
            if (p1 < -1 || p1 > 1) p1 = -1;
            if (argc >= 3) {
                p2 = argv[2].ToInt32();
                if (p2 < -1) p2 = -1;
                if (argc >= 4) {
                    p3 = argv[3].ToInt32();
                    if (p3 < -1) p3 = -1;
                    if (argc >= 5) {
                        p4 = argv[4].ToInt32();
                        if (p4 < -2) p4 = -1;
                        if (argc >= 6) {
                            p5 = argv[5].ToInt32();
                            if (p5 < -2) p5 = -1;
                            if (argc >= 7) {
                                p6 = argv[6].ToInt32();
                                if (p6 < -1 || p6 > 3) p6 = -1;
                                if (argc >= 8) {
                                    p7 = argv[7].ToInt32();
                                    if (p7 < -2) p7 = -1;
                                    if (argc >= 9) {
                                        p8 = argv[8].ToInt32();
                                        if (p8 < -2 || p8 > 1) p8 = -1;
                                        if (argc >= 10) {
                                            replace = argv[9].ToBool();
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (argc < 3) {
        DevInfoA info;
        obj->p2C->vt->f0AC(obj->p2C);
        s32 r = obj->p2C->vt->f0F8(obj->p2C, &info);
        obj->p2C->vt->f0B0(obj->p2C);
        if (r == 0 && ((info.w0 == 1 && p0 != 0) || (info.w0 == 0 && p0 == 1))) {
            if (obj->jobs.count != 0 || func_00017C44(obj->p28, p1, obj->p24->bAD) == 8) {
                QUEUE_JOB((JobOwner *)obj, new PlayJob(p1, replace, obj->p24->bAD));
            }
            return 1;
        }
    }
    s32 mode;
    if (p0 == 0) {
        mode = 0;
    } else {
        mode = (p0 == 1) ? 1 : 2;
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, p4, p5, p6, p7, p8, -1, -2);
    if (obj->jobs.count != 0 || ((s32 (*)(s32 *, s32, s32, s32, s32, ResumeInfo1C268 *, u8))func_00019BA0)(obj->p28, p2, p3, p1, mode, &info, obj->p24->bAD) == 8) {
        QUEUE_JOB((JobOwner *)obj, new PlayJob(p2, p3, p1, mode, info, replace, obj->p24->bAD));
    }
    return 1;
}

extern "C" s32 func_0001D40C(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.resume()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, -1)));
        return 1;
    }
    s32 res = -1;
    s32 r;
    if (obj->jobs.count != 0) {
        goto busy;
    }
    r = func_00017B94((s32)obj->p28, obj->p24->bAD);
    if (r == 0) {
        res = 0;
    } else if (r == 8) {
    busy:
        struct { u8 pad0[0x30]; bool b30; } info;
        if (func_00017A58(obj->p28, (s32 *)&info) == 0 && info.b30) {
            QUEUE_JOB((JobOwner *)obj, new RestartJob(obj->p24->bAD));
            res = 0;
        }
    }
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, res)));
    return 1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001B410(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.resume()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, -1)));
        return 1;
    }
    s32 res = -1;
    if (func_00017B94((s32)obj->p28) == 0) {
        res = 0;
    }
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, res)));
    return 1;
}

extern "C" s32 func_0001B4E8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.stop()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 mode = -1;
    bool flag = false;
    if (argc > 0) {
        mode = argv[0].ToInt32();
        if (argc >= 2) {
            flag = argv[1].ToBool();
        }
    }
    if (func_00017C44(obj->p28, mode, flag) == 8) {
        StopArg1B4E8 *arg = (StopArg1B4E8 *)((void *(*)(s32))func_0001CBB0)(sizeof(StopArg1B4E8));
        arg->w0 = mode;
        arg->b4 = flag;
        obj->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool))func_00019D4C), (void *)(obj), (void *)(arg), (void *)(0), (bool)(false));
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001B4E8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.stop()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 mode = -1;
    bool flag = false;
    if (argc > 0) {
        mode = argv[0].ToInt32();
        if (argc >= 2) {
            flag = argv[1].ToBool();
        }
    }
    if (obj->jobs.count != 0 || func_00019CE0(obj->p28, mode, flag, obj->p24->bAD) == 8) {
        QUEUE_JOB((JobOwner *)obj, new StopJob(mode, flag, obj->p24->bAD));
    }
    return 1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001B634(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.playStep()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    if (func_00017BD0(obj->p28, 1) == 8) {
        void *arg = ((void *(*)(s32))func_0001CC20)(1);
        obj->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool))func_00019DD4), (void *)(obj), (void *)(arg), (void *)(0), (bool)(false));
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001B634(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.playStep()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    if (obj->jobs.count != 0 || ((s32 (*)(s32 *, s32, u8))func_00017BD0)(obj->p28, 1, obj->p24->bAD) == 8) {
        QUEUE_JOB((JobOwner *)obj, new StepJob(obj->p24->bAD));
    }
    return 1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001B72C(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.changeStream()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 a0 = -1, a1 = -1, a2v = -1, a3 = -1, a4 = -1, a5 = -1;
    if (argc > 0) {
        a0 = argv[0].ToInt32();
        if (argc >= 2) {
            a1 = argv[1].ToInt32();
            if (argc >= 3) {
                a2v = argv[2].ToInt32();
                if (argc >= 4) {
                    a3 = argv[3].ToInt32();
                    if (argc >= 5) {
                        a4 = argv[4].ToInt32();
                        if (argc >= 6 && argv[5].ToInt32() == 1) {
                            a5 = obj->w48;
                        }
                    }
                }
            }
        }
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, a0, a1, a2v, a3, a4, a5, -1);
    if (((s32 (*)(s32 *, ResumeInfo1C268 *))func_00017C80)(obj->p28, &info) == 8) {
        ResumeInfo1C268 *arg = (ResumeInfo1C268 *)((void *(*)(s32))func_0001CC58)(sizeof(ResumeInfo1C268));
        *arg = info;
        obj->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool))func_00019EE4), (void *)(obj), (void *)(arg), (void *)(0), (bool)(false));
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001B72C(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.changeStream()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 a0 = -1, a1 = -1, a2v = -1, a3 = -1, a4 = -1, a5 = -1;
    bool replace = false;
    if (argc > 0) {
        a0 = argv[0].ToInt32();
        if (argc >= 2) {
            a1 = argv[1].ToInt32();
            if (argc >= 3) {
                a2v = argv[2].ToInt32();
                if (argc >= 4) {
                    a3 = argv[3].ToInt32();
                    if (argc >= 5) {
                        a4 = argv[4].ToInt32();
                        if (argc >= 6) {
                            if (argv[5].ToInt32() == 1) {
                                a5 = obj->w48;
                            }
                            if (argc >= 7) {
                                replace = argv[6].ToBool();
                            }
                        }
                    }
                }
            }
        }
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, a0, a1, a2v, a3, a4, a5, -1);
    if (obj->jobs.count != 0 || ((s32 (*)(s32 *, ResumeInfo1C268 *))func_00017C80)(obj->p28, &info) == 8) {
        QUEUE_JOB((JobOwner *)obj, new StreamJob(info, replace));
    }
    return 1;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
static inline void SetBoolPSJS(PSJSValue *obj, psjsname const &name, PSJSContext const &ctx, bool val) {
    obj->SetAttr(name, PSJSValue(PSJSValueImpl::NewFromPool(ctx, val)));
}

extern "C" s32 func_0001B970(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.getPlayerStatus()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    s32 p50, p54;
    s32 a[4];
    DevInfoB b;
    NamesPSJS *n = (NamesPSJS *)obj->p24;
    if (func_00017A20(obj->p28, (s32)&p50, (s32)&p54, (s32)a, (s32)&b) == 0) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Object(ctx)));
        SetBoolPSJS(retVal, n->f58, ctx, p50 == 1);
        s32 st = 2;
        if (a[0] >= 0) {
            if (a[0] < 2) st = 1;
        }
        SetIntPSJS(retVal, n->f50, ctx, st);
        if (st == 1) {
            s32 sp = 0;
            switch (a[1]) {
            case -3: sp = -3; break;
            case -2: sp = -2; break;
            case -1: sp = -1; break;
            case 1: sp = 1; break;
            case 2: sp = 2; break;
            case 3: sp = 3; break;
            }
            SetIntPSJS(retVal, n->f54, ctx, sp);
            SetIntPSJS(retVal, n->f30, ctx, a[2]);
            SetIntPSJS(retVal, n->f34, ctx, p54);
            SetIntPSJS(retVal, n->f38, ctx, ((b.w0 << 8) & 0xFF00) | b.b4);
            SetIntPSJS(retVal, n->f3C, ctx, ((b.w8 << 8) & 0xFF00) | b.bC);
            s32 v48 = 0;
            if (b.w10 == 1) {
                switch (b.w14) {
                case 0: v48 = 2; break;
                case 1: v48 = 3; break;
                case 2: v48 = 1; break;
                }
            }
            SetIntPSJS(retVal, n->f48, ctx, v48);
            SetIntPSJS(retVal, n->f40, ctx, ((b.w18 << 8) & 0xFF00) | b.b1C);
            s32 v4C = 0;
            if (b.w20 == 1) v4C = 1;
            SetIntPSJS(retVal, n->f4C, ctx, v4C);
        }
    } else {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx)));
    }
    return 1;
}
#endif

#if FW_VERSION < 201
struct ResumeInfo1BEA8 {
    s32 w0;
    s32 w4;
    s32 w8;
    u8 bC; u8 pD[3];
    s32 w10;
    u8 b14; u8 p15[3];
    s32 w18;
    s32 w1C;
    s32 w20;
    u8 b24; u8 p25[3];
    s32 w28;
    s32 w2C;
    u8 b30; u8 p31[3];
};
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_0001BEA8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.getResumeInfo()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    ResumeInfo1BEA8 info;
    NamesPSJS *n = (NamesPSJS *)obj->p24;
    if (func_00017A58(obj->p28, (s32 *)&info) != 0 || !info.b30) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx)));
        return 1;
    }
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Object(ctx)));
    s32 v54 = 0;
    if (info.w4 != 0) v54 = 2;
    SetIntPSJS(retVal, n->f54, ctx, v54);
    SetIntPSJS(retVal, n->f30, ctx, info.w0);
    SetIntPSJS(retVal, n->f38, ctx, ((info.w8 << 8) & 0xFF00) | info.bC);
    SetIntPSJS(retVal, n->f3C, ctx, ((info.w10 << 8) & 0xFF00) | info.b14);
    s32 v48 = 0;
    if (info.w18 == 1) {
        switch (info.w1C) {
        case 0: v48 = 2; break;
        case 1: v48 = 3; break;
        case 2: v48 = 1; break;
        }
    }
    SetIntPSJS(retVal, n->f48, ctx, v48);
    SetIntPSJS(retVal, n->f40, ctx, ((info.w20 << 8) & 0xFF00) | info.b24);
    s32 v4C = 0;
    if (info.w28 == 1) v4C = 1;
    SetIntPSJS(retVal, n->f4C, ctx, v4C);
    return 1;
}
#endif

#if FW_VERSION < 201
struct Obj1C268 { u8 pad[0x1C]; VidPsjsView *p1C; void *w20; u8 pad24[4]; s32 *w28; };
struct Impl1C268 { s32 w0; s32 type; Obj1C268 *obj; };
struct Val1C268 { Impl1C268 *impl; };
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001C268(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.changeResumeInfo()")));
        return 0;
    }
    Obj1C268 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (Obj1C268 *)thisVal.impl->obj : 0;
    s32 p0 = -1, p1 = -1, p2 = -1, p3 = -1, p4 = -1;
    if (argc > 0) {
        p0 = argv[0].ToInt32();
        if (argc >= 2) {
            p1 = argv[1].ToInt32();
            if (argc >= 3) {
                p2 = argv[2].ToInt32();
                if (argc >= 4) {
                    p3 = argv[3].ToInt32();
                    if (argc >= 5) {
                        p4 = argv[4].ToInt32();
                    }
                }
            }
        }
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, p0, p1, p2, p3, p4, 0, -1);
    if (func_00017CFC(obj->w28, (s32)&info) == 8) {
        ResumeInfo1C268 *copy = ((ResumeInfo1C268 *(*)(s32))func_0001CC90)(sizeof(ResumeInfo1C268));
        *copy = info;
        obj->p1C->exec.RegistExec((void (*)(void*, void*, void*, bool))((void (*)(void *, void *, void *, bool))func_00019F6C), (void *)(obj), (void *)(copy), (void *)(0), (bool)(false));
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001C268(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.changeResumeInfo()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    s32 p0 = -1, p1 = -1, p2 = -1, p3 = -1, p4 = -1;
    if (argc > 0) {
        p0 = argv[0].ToInt32();
        if (argc >= 2) {
            p1 = argv[1].ToInt32();
            if (argc >= 3) {
                p2 = argv[2].ToInt32();
                if (argc >= 4) {
                    p3 = argv[3].ToInt32();
                    if (argc >= 5) {
                        p4 = argv[4].ToInt32();
                    }
                }
            }
        }
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, p0, p1, p2, p3, p4, 0, -1);
    if (obj->jobs.count != 0 || func_00017CFC(obj->p28, (s32)&info) == 8) {
        QUEUE_JOB((JobOwner *)obj, new ResumeJob(info));
    }
    return 1;
}
#endif

#if FW_VERSION < 201
typedef DispatchLock DispatchLock1C468;

struct Obj1C468 { u8 pad[0x20]; void *w20; };
struct Impl1C468 { s32 w0; s32 type; Obj1C468 *obj; };
struct Val1C468 { Impl1C468 *impl; };
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_0001C468(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.setPos()")));
        return 0;
    }
    float x = 0.0f;
    float y = 0.0f;
    if (argc > 0) {
        x = (argv[0].ToFloat() * D_00043088) / D_0004308C;
        if (argc >= 2) {
            y = (argv[1].ToFloat() * D_00043090) / D_00043088;
        }
    }
    Obj1C468 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (Obj1C468 *)thisVal.impl->obj : 0;
    DispatchLock1C468 lock;
    func_0000A254(obj->w20, x, y, 0.0f);
    return 1;
}
#endif

#if FW_VERSION < 201
extern const float D_00043094;
extern const float D_00043098;
extern const float D_0004309C;
extern const float D_000430A0;
extern const float D_000430A4;
extern const float D_000430A8;
extern const float D_000430AC;
extern const float D_000430B0;
extern const float D_000430B4;
extern const float D_000430B8;
extern const float D_000430BC;

struct Widget1C8C8 {
    u8 pad[0x320];
    vec4 size320;
    const vec4 &GetSize() const { return size320; }
};

struct Obj1C5A4 { u8 pad[0x20]; paf::PhWidget *w20; };
struct Impl1C5A4 { s32 w0; s32 type; Obj1C5A4 *obj; };
struct Val1C5A4 { Impl1C5A4 *impl; };
#endif

#if FW_VERSION == 103
const char *func_0001CF60(void) {
    return "changeResumeInfo";
}

extern "C" s32 func_0001AFE8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.play()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 p0 = -1, p1 = -1, p2 = -1, p3 = -1, p4 = -1, p5 = -1, p6 = -1, p7 = -1, p8 = -1;
    bool replace = false;
    if (argc >= 1) {
        p0 = argv[0].ToInt32();
        if (p0 < -1 || p0 > 1) p0 = -1;
        if (argc >= 2) {
            p1 = argv[1].ToInt32();
            if (p1 < -1 || p1 > 1) p1 = -1;
            if (argc >= 3) {
                p2 = argv[2].ToInt32();
                if (p2 < -1) p2 = -1;
                if (argc >= 4) {
                    p3 = argv[3].ToInt32();
                    if (p3 < -1) p3 = -1;
                    if (argc >= 5) {
                        p4 = argv[4].ToInt32();
                        if (p4 < -2) p4 = -1;
                        if (argc >= 6) {
                            p5 = argv[5].ToInt32();
                            if (p5 < -2) p5 = -1;
                            if (argc >= 7) {
                                p6 = argv[6].ToInt32();
                                if (p6 < -1 || p6 > 3) p6 = -1;
                                if (argc >= 8) {
                                    p7 = argv[7].ToInt32();
                                    if (p7 < -2) p7 = -1;
                                    if (argc >= 9) {
                                        p8 = argv[8].ToInt32();
                                        if (p8 < -2 || p8 > 1) p8 = -1;
                                        if (argc >= 10) {
                                            replace = argv[9].ToBool();
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (argc < 3) {
        DevInfoA info;
        obj->p2C->vt->f0AC(obj->p2C);
        s32 r = obj->p2C->vt->f0F8(obj->p2C, &info);
        obj->p2C->vt->f0B0(obj->p2C);
        if (r == 0 && ((info.w0 == 1 && p0 != 0) || (info.w0 == 0 && p0 == 1))) {
            if (obj->jobs.count != 0 || func_00017C0C(obj->p28, p1) == 8) {
                QUEUE_JOB((JobOwner *)obj, new PlayJob(p1, replace));
            }
            return 1;
        }
    }
    s32 mode;
    if (p0 == 0) {
        mode = 0;
    } else {
        mode = (p0 == 1) ? 1 : 2;
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, p4, p5, p6, p7, p8, -1, -2);
    if (obj->jobs.count != 0 || ((s32 (*)(s32 *, s32, s32, s32, s32, ResumeInfo1C268 *))func_00017B14)(obj->p28, p2, p3, p1, mode, &info) == 8) {
        QUEUE_JOB((JobOwner *)obj, new PlayJob(p2, p3, p1, mode, info, replace));
    }
    return 1;
}

extern "C" s32 func_0001CD40(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.resume()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, -1)));
        return 1;
    }
    s32 res = -1;
    s32 r;
    if (obj->jobs.count != 0) {
        goto busy;
    }
    r = ((s32 (*)(s32 *))func_00017B94)(obj->p28);
    if (r == 0) {
        res = 0;
    } else if (r == 8) {
    busy:
        struct { u8 pad0[0x30]; bool b30; } info;
        if (func_00017A58(obj->p28, (s32 *)&info) == 0 && info.b30) {
            QUEUE_JOB((JobOwner *)obj, new RestartJob());
            res = 0;
        }
    }
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx, res)));
    return 1;
}

extern "C" s32 func_0001B4E8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.stop()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 mode = -1;
    bool flag = false;
    if (argc > 0) {
        mode = argv[0].ToInt32();
        if (argc >= 2) {
            flag = argv[1].ToBool();
        }
    }
    if (obj->jobs.count != 0 || func_00017C44(obj->p28, mode, flag) == 8) {
        QUEUE_JOB((JobOwner *)obj, new StopJob(mode, flag));
    }
    return 1;
}

extern "C" s32 func_0001B634(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.playStep()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    if (obj->jobs.count != 0 || func_00017BD0(obj->p28, 1) == 8) {
        QUEUE_JOB((JobOwner *)obj, new StepJob());
    }
    return 1;
}

extern "C" s32 func_0001B72C(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.changeStream()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    if (obj->p24->bAC) {
        return 1;
    }
    s32 a0 = -1, a1 = -1, a2v = -1, a3 = -1, a4 = -1, a5 = -1;
    bool replace = false;
    if (argc > 0) {
        a0 = argv[0].ToInt32();
        if (argc >= 2) {
            a1 = argv[1].ToInt32();
            if (argc >= 3) {
                a2v = argv[2].ToInt32();
                if (argc >= 4) {
                    a3 = argv[3].ToInt32();
                    if (argc >= 5) {
                        a4 = argv[4].ToInt32();
                        if (argc >= 6) {
                            if (argv[5].ToInt32() == 1) {
                                a5 = obj->w48;
                            }
                            if (argc >= 7) {
                                replace = argv[6].ToBool();
                            }
                        }
                    }
                }
            }
        }
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, a0, a1, a2v, a3, a4, a5, -1);
    if (obj->jobs.count != 0 || ((s32 (*)(s32 *, ResumeInfo1C268 *))func_00017C80)(obj->p28, &info) == 8) {
        QUEUE_JOB((JobOwner *)obj, new StreamJob(info, replace));
    }
    return 1;
}

static inline void SetBoolPSJS(PSJSValue *obj, psjsname const &name, PSJSContext const &ctx, bool val) {
    obj->SetAttr(name, PSJSValue(PSJSValueImpl::NewFromPool(ctx, val)));
}

extern "C" s32 func_0001B970(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.getPlayerStatus()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    s32 p50, p54;
    s32 a[4];
    DevInfoB b;
    NamesPSJS *n = (NamesPSJS *)obj->p24;
    if (func_00017A20(obj->p28, (s32)&p50, (s32)&p54, (s32)a, (s32)&b) == 0) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Object(ctx)));
        SetBoolPSJS(retVal, n->f58, ctx, p50 == 1);
        s32 st = 2;
        if (a[0] >= 0) {
            if (a[0] < 2) st = 1;
        }
        SetIntPSJS(retVal, n->f50, ctx, st);
        if (st == 1) {
            s32 sp = 0;
            switch (a[1]) {
            case -3: sp = -3; break;
            case -2: sp = -2; break;
            case -1: sp = -1; break;
            case 1: sp = 1; break;
            case 2: sp = 2; break;
            case 3: sp = 3; break;
            }
            SetIntPSJS(retVal, n->f54, ctx, sp);
            SetIntPSJS(retVal, n->f30, ctx, a[2]);
            SetIntPSJS(retVal, n->f34, ctx, p54);
            SetIntPSJS(retVal, n->f38, ctx, ((b.w0 << 8) & 0xFF00) | b.b4);
            SetIntPSJS(retVal, n->f3C, ctx, ((b.w8 << 8) & 0xFF00) | b.bC);
            s32 v48 = 0;
            if (b.w10 == 1) {
                switch (b.w14) {
                case 0: v48 = 2; break;
                case 1: v48 = 3; break;
                case 2: v48 = 1; break;
                }
            }
            SetIntPSJS(retVal, n->f48, ctx, v48);
            SetIntPSJS(retVal, n->f40, ctx, ((b.w18 << 8) & 0xFF00) | b.b1C);
            s32 v4C = 0;
            if (b.w20 == 1) v4C = 1;
            SetIntPSJS(retVal, n->f4C, ctx, v4C);
        }
    } else {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx)));
    }
    return 1;
}

extern "C" s32 func_0001BEA8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.getResumeInfo()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    ResumeInfo1BEA8 info;
    NamesPSJS *n = (NamesPSJS *)obj->p24;
    if (func_00017A58(obj->p28, (s32 *)&info) != 0 || !info.b30) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJSValueImpl::NewFromPool(ctx)));
        return 1;
    }
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Object(ctx)));
    s32 v54 = 0;
    if (info.w4 != 0) v54 = 2;
    SetIntPSJS(retVal, n->f54, ctx, v54);
    SetIntPSJS(retVal, n->f30, ctx, info.w0);
    SetIntPSJS(retVal, n->f38, ctx, ((info.w8 << 8) & 0xFF00) | info.bC);
    SetIntPSJS(retVal, n->f3C, ctx, ((info.w10 << 8) & 0xFF00) | info.b14);
    s32 v48 = 0;
    if (info.w18 == 1) {
        switch (info.w1C) {
        case 0: v48 = 2; break;
        case 1: v48 = 3; break;
        case 2: v48 = 1; break;
        }
    }
    SetIntPSJS(retVal, n->f48, ctx, v48);
    SetIntPSJS(retVal, n->f40, ctx, ((info.w20 << 8) & 0xFF00) | info.b24);
    s32 v4C = 0;
    if (info.w28 == 1) v4C = 1;
    SetIntPSJS(retVal, n->f4C, ctx, v4C);
    return 1;
}

extern "C" s32 func_0001C268(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.changeResumeInfo()")));
        return 0;
    }
    StopObj1B4E8 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (StopObj1B4E8 *)thisVal.impl->obj : 0;
    s32 p0 = -1, p1 = -1, p2 = -1, p3 = -1, p4 = -1;
    if (argc > 0) {
        p0 = argv[0].ToInt32();
        if (argc >= 2) {
            p1 = argv[1].ToInt32();
            if (argc >= 3) {
                p2 = argv[2].ToInt32();
                if (argc >= 4) {
                    p3 = argv[3].ToInt32();
                    if (argc >= 5) {
                        p4 = argv[4].ToInt32();
                    }
                }
            }
        }
    }
    ResumeInfo1C268 info;
    func_00019FF4(&info, p0, p1, p2, p3, p4, 0, -1);
    if (obj->jobs.count != 0 || func_00017CFC(obj->p28, (s32)&info) == 8) {
        QUEUE_JOB((JobOwner *)obj, new ResumeJob(info));
    }
    return 1;
}

extern "C" s32 func_0001C468(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.setPos()")));
        return 0;
    }
    float x = 0.0f;
    float y = 0.0f;
    if (argc > 0) {
        x = (argv[0].ToFloat() * D_00043088) / D_0004308C;
        if (argc >= 2) {
            y = (argv[1].ToFloat() * D_00043090) / D_00043088;
        }
    }
    Obj1C468 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (Obj1C468 *)thisVal.impl->obj : 0;
    DispatchLock1C468 lock;
    func_0000B7BC((Class_00041598 *) obj->w20, x, y, 0.0f);
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001C5A4(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.getPos()")));
        return 0;
    }
    Obj1C5A4 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (Obj1C5A4 *)thisVal.impl->obj : 0;
    vec4 pos;
    {
        DispatchLock1C468 lock;
        pos = obj->w20->GetPos(0, vec4(0.0f, 0.0f, 0.0f, D_00043094));
    }
    PSJSValue arr[2] = {
        PSJSValueImpl::NewFromPool(ctx, (pos.x * D_00043098) / D_0004309C),
        PSJSValueImpl::NewFromPool(ctx, (pos.y * D_0004309C) / D_000430A0)
    };
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Array(ctx, 2, (PSJSValue *)(arr))));
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000B984(paf::PhWidget *w, float x, float y, float z);
extern "C" s32 func_0001E85C(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.setSize()")));
        return 0;
    }
    float x = 0.0f;
    float y = 0.0f;
    if (argc > 0) {
        x = (argv[0].ToFloat() * D_000430A4) / D_000430A8;
        if (argc >= 2) {
            y = (argv[1].ToFloat() * D_000430AC) / D_000430A4;
        }
    }
    Obj1C5A4 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (Obj1C5A4 *)thisVal.impl->obj : 0;
    DispatchLock1C468 lock;
    func_0000B984(obj->w20, x, y, 0.0f);
    return 1;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001C760(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.setSize()")));
        return 0;
    }
    float x = 0.0f;
    float y = 0.0f;
    if (argc > 0) {
        x = (argv[0].ToFloat() * D_000430A4) / D_000430A8;
        if (argc >= 2) {
            y = (argv[1].ToFloat() * D_000430AC) / D_000430A4;
        }
    }
    Obj1C5A4 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (Obj1C5A4 *)thisVal.impl->obj : 0;
    DispatchLock1C468 lock;
    paf::PhWidget *w = obj->w20;
    vec4 v;
    v.x = x;
    v.y = y;
    v.z = 0.0f;
    v.w = D_000430B0;
    w->SetSize(v);
    return 1;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0000B860(paf::PhWidget *w, float x, float y, float z);
extern "C" s32 func_0001C760(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.setSize()")));
        return 0;
    }
    float x = 0.0f;
    float y = 0.0f;
    if (argc > 0) {
        x = (argv[0].ToFloat() * D_000430A4) / D_000430A8;
        if (argc >= 2) {
            y = (argv[1].ToFloat() * D_000430AC) / D_000430A4;
        }
    }
    Obj1C5A4 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (Obj1C5A4 *)thisVal.impl->obj : 0;
    DispatchLock1C468 lock;
    func_0000B860(obj->w20, x, y, 0.0f);
    return 1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001C8C8(const PSJSContext &ctx, const PSJSValue &thisVal, s32 a2, s32 argc, PSJSValue *argv, void *retVal) {
    if (!thisVal.IsClass((const unsigned short *)((const u16 *)&D_00042D2C))) {
        (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)(PSJS_EX_5), "MoviePlayer.prototype.getSize()")));
        return 0;
    }
    Obj1C5A4 *obj = (thisVal.impl && thisVal.impl->type == 9) ? (Obj1C5A4 *)thisVal.impl->obj : 0;
    vec4 sz;
    {
        DispatchLock1C468 lock;
        const vec4 &ref = ((Widget1C8C8 *)obj->w20)->GetSize();
        sz = ref;
    }
    PSJSValue arr[2] = {
        PSJSValueImpl::NewFromPool(ctx, (sz.x * D_000430B4) / D_000430B8),
        PSJSValueImpl::NewFromPool(ctx, (sz.y * D_000430B8) / D_000430BC)
    };
    (*(PSJSValue *)(retVal) = (PSJSValueImpl *)(PSJS_BuildValueImpl_Array(ctx, 2, (PSJSValue *)(arr))));
    return 1;
}

void func_0001CA60(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CA7C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CA98(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CAB4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CAD0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CAEC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CB08(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CB24(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void *Alloc_0001CB40::operator new(unsigned int size) {
    return (void *) ::PSJS_Malloc(size);
}

void Alloc_0001CB40::operator delete(void *p) {
    ::PSJS_Free(p);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001EC50(PsjsList *list) {
    list->count = 0;
    list->head = (PsjsListNode *) PSJSHeap::private_malloc(sizeof(PsjsListNode));
    list->head->next = list->head;
    list->head->prev = list->head;
}

extern "C" void func_0001EC8C(PsjsList *list) {
    if (list->count != 0) {
        PsjsListNode *node = list->head->next;
        node->prev->next = node->next;
        node->next->prev = node->prev;
        PSJSHeap::private_free(node);
        list->count--;
    }
}

extern "C" void func_0001ECE8(PsjsList *list) {
    if (list->count != 0) {
        PsjsListNode *node = list->head->prev;
        node->prev->next = node->next;
        node->next->prev = node->prev;
        PSJSHeap::private_free(node);
        list->count--;
    }
}

extern "C" void func_0001ED44(PsjsList *list, s32 *value) {
    PsjsListNode *node = (PsjsListNode *) PSJSHeap::private_malloc(sizeof(PsjsListNode));
    s32 *slot = &node->value;
    if (__builtin_expect(slot != 0, 1)) {
        *slot = *value;
    }
    node->next = list->head;
    list->count++;
    node->prev = list->head->prev;
    list->head->prev->next = node;
    list->head->prev = node;
}
#endif

#if FW_VERSION == 100
void *func_0001CB78(s32 arg0) {
    return ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CB94(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CBB0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CBCC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CBE8(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC04(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC20(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC3C(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC58(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CC74(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0001CC90(s32 **arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0001CCAC(s32 **arg0) {
    ::PSJS_Free((void*) (arg0));
}
#endif

#if FW_VERSION < 201
extern s32 D_000430C8;
#endif

#if FW_VERSION == 103
extern "C" void func_0001E540(PsjsList *list) {
    list->count = 0;
    list->head = (PsjsListNode *) PSJSHeap::private_malloc(sizeof(PsjsListNode));
    list->head->next = list->head;
    list->head->prev = list->head;
}

extern "C" void func_0001E57C(PsjsList *list) {
    if (list->count != 0) {
        PsjsListNode *node = list->head->next;
        node->prev->next = node->next;
        node->next->prev = node->prev;
        PSJSHeap::private_free(node);
        list->count--;
    }
}

extern "C" void func_0001E5D8(PsjsList *list) {
    if (list->count != 0) {
        PsjsListNode *node = list->head->prev;
        node->prev->next = node->next;
        node->next->prev = node->prev;
        PSJSHeap::private_free(node);
        list->count--;
    }
}

extern "C" void func_0001E634(PsjsList *list, s32 *value) {
    PsjsListNode *node = (PsjsListNode *) PSJSHeap::private_malloc(sizeof(PsjsListNode));
    s32 *slot = &node->value;
    if (__builtin_expect(slot != 0, 1)) {
        *slot = *value;
    }
    node->next = list->head;
    list->count++;
    node->prev = list->head->prev;
    list->head->prev->next = node;
    list->head->prev = node;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0001CCC8(VideoPsjsObj *arg0) {
#if FW_VERSION >= 103 && FW_VERSION < 201
    arg0->vptr = &D_000430C8;
#if FW_VERSION == 103
    func_0001EA54((void **) &arg0->m4C);
#else
    func_0001F164((void **) &arg0->m4C);
#endif
    PSJSValueImpl *temp_a0 = arg0->val44;
#else
    PSJSValueImpl *temp_a0 = arg0->val44;
    arg0->vptr = &D_000430C8;
#endif
    if (__builtin_expect(temp_a0 != 0, 0)) {
        temp_a0->DecRef();
    }
    if (arg0->val40 != 0) {
        arg0->val40->DecRef();
    }
    if (arg0->val3C != 0) {
        arg0->val3C->DecRef();
    }
    if (arg0->val38 != 0) {
        arg0->val38->DecRef();
    }
    if (arg0->val34 != 0) {
        arg0->val34->DecRef();
    }
    if (arg0->val30 != 0) {
        arg0->val30->DecRef();
    }
    arg0->vptr = (u8 *) &PRX_ZERO + 8;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" void func_0001CDC4(VideoPsjsObj *arg0) {
#if FW_VERSION >= 103 && FW_VERSION < 201
    arg0->vptr = &D_000430C8;
    func_0001F164((void **) &arg0->m4C);
    PSJSValueImpl *temp_a0 = arg0->val44;
#else
    PSJSValueImpl *temp_a0 = arg0->val44;
    arg0->vptr = &D_000430C8;
#endif
    if (__builtin_expect(temp_a0 != 0, 0)) {
        temp_a0->DecRef();
    }
    if (arg0->val40 != 0) {
        arg0->val40->DecRef();
    }
    if (arg0->val3C != 0) {
        arg0->val3C->DecRef();
    }
    if (arg0->val38 != 0) {
        arg0->val38->DecRef();
    }
    if (arg0->val34 != 0) {
        arg0->val34->DecRef();
    }
    if (arg0->val30 != 0) {
        arg0->val30->DecRef();
    }
    arg0->vptr = (u8 *) &PRX_ZERO + 8;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
    PSJSObject::operator delete((void *)(arg0));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00047FE0::~Class_00047FE0() {
}

Class_00047FC8::~Class_00047FC8() {
}

Class_00047FB0::~Class_00047FB0() {
}

Class_00047F98::~Class_00047F98() {
}

Class_00047F80::~Class_00047F80() {
}

Class_00047F68::~Class_00047F68() {
}

Class_00047F50::~Class_00047F50() {
}

void func_0001F164(void **arg0) {
    VideoListNode *temp_s0;
    VideoListNode *var_a0;
    VideoListNode *var_v0;

    var_a0 = (VideoListNode *) *arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            PSJSHeap::private_free((void*) (var_v0));
            var_a0 = (VideoListNode *) *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    PSJSHeap::private_free((void*) (var_a0));
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042F90);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042F9C);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042FAC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042FCC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043008);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043024);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043048);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043058);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043068);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043078);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043088);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_0004308C);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043090);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043094);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043098);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_0004309C);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430A0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430A4);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430A8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430B4);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430B8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430BC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00047F50);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00047F68);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00047F80);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00047F98);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00047FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00047FC8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00047FE0);
#endif

#if FW_VERSION == 103
extern "C" void func_0001A2E8(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);

extern "C" void func_0001A770(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);

extern "C" void func_0001ABF4(u8 *, PSJSContext const &, struct NamesPSJS *, PSJSValue *, s32 *);

#define PS_SELF_OFF 0x10

#define PS_EXEC_CB2(NAME, OFF, SUB, DEL) \
extern "C" void NAME(char *t, s32 p, s32 a2, u8 flag) { \
    if (flag) { \
        PSJSValue self(*(PSJSValue *)(*(char **)(t + 0x24) + PS_SELF_OFF)); \
        PSJSContext const &ctx = **(PSJSContext **)(t + 0x18); \
        PSJSValue arg = PSJS_BuildValue_TemporaryObject(ctx); \
        SUB((u8 *)p, ctx, *(struct NamesPSJS **)(t + 0x24), &arg, (s32 *)(t + 0x48)); \
        PSJSValue ret; \
        ret.impl = 0; \
        PSJS_ExecFunc(ctx, *(PSJSValue *)(t + OFF), self, 1, &arg, &ret); \
        PSJS_RecycleValue_TemporaryObject(ctx, arg); \
        *(s32 *)(t + 0x48) = -1; \
    } \
    if (__builtin_expect(p != 0, 1)) DEL(p); \
}

extern "C" void func_0001CDC4(VideoPsjsObj *arg0) {
    arg0->vptr = &D_000430C8;
    func_0001EA54((void **) &arg0->m4C);
    PSJSValueImpl *temp_a0 = arg0->val44;
    if (__builtin_expect(temp_a0 != 0, 0)) {
        temp_a0->DecRef();
    }
    if (arg0->val40 != 0) {
        arg0->val40->DecRef();
    }
    if (arg0->val3C != 0) {
        arg0->val3C->DecRef();
    }
    if (arg0->val38 != 0) {
        arg0->val38->DecRef();
    }
    if (arg0->val34 != 0) {
        arg0->val34->DecRef();
    }
    if (arg0->val30 != 0) {
        arg0->val30->DecRef();
    }
    arg0->vptr = (u8 *) &PRX_ZERO + 8;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    func_000096A4((s32) ((u8 *) arg0 + 8));
    PSJSObject::operator delete((void *)(arg0));
}

Class_00047FE0::~Class_00047FE0() {
}

Class_00047FC8::~Class_00047FC8() {
}

Class_00047FB0::~Class_00047FB0() {
}

Class_00047F98::~Class_00047F98() {
}

Class_00047F80::~Class_00047F80() {
}

Class_00047F68::~Class_00047F68() {
}

Class_00047F50::~Class_00047F50() {
}

void func_0001EA54(void **arg0) {
    VideoListNode *temp_s0;
    VideoListNode *var_a0;
    VideoListNode *var_v0;

    var_a0 = (VideoListNode *) *arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            PSJSHeap::private_free((void*) (var_v0));
            var_a0 = (VideoListNode *) *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    PSJSHeap::private_free((void*) (var_a0));
}

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042F90);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042F9C);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042FAC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042FCC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00042FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043008);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043024);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043048);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043058);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043068);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043078);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043088);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_0004308C);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043090);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043094);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00043098);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_0004309C);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430A0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430A4);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430A8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430AC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430B4);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430B8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430BC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00045F88);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00045FA0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00045FB8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00045FD0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00045FE8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00046000);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00046018);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430C8);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430B0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430B4);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430B8);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430BC);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000430C8);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" void func_0001FABC(void *, const char *);
#define MODECONTROL_INIT func_0001FABC
#elif FW_VERSION >= 103
extern "C" void func_0001F3AC(void *, const char *);
#define MODECONTROL_INIT func_0001F3AC
#else
extern "C" void func_0001D748(void *, const char *);
#define MODECONTROL_INIT func_0001D748
#endif
struct Base1_1CEC8 : CThread {
    u8 pad1[PER_FW(0x38, 0x3C, 0x3C, 0x3C) - sizeof(CThread)];
};
struct Base2_1CEC8 {
    u8 pad2[PER_FW(0x99C - 0x38, 0xA14 - 0x3C, 0xA20 - 0x3C, 0xA20 - 0x3C)];
};
struct ModeControl_1CEC8 : Base1_1CEC8, Base2_1CEC8 {
    ModeControl_1CEC8(const char *path) { MODECONTROL_INIT(this, path); }
};
#if FW_VERSION >= 103
struct ModeControlVt { u8 pad0[0xFC]; s32 (*fFC)(void *); };
struct ModeControlHead { ModeControlVt *vt; };
#endif

extern "C" Base2_1CEC8 *func_0001CEC8(s32 mode) {
    if (mode == 0) {
        D_00045B8C = new ModeControl_1CEC8("disc0:/UMD_VIDEO");
    } else if (mode == 1) {
        D_00045B8C = new ModeControl_1CEC8("disc0:/UMD_AUDIO");
    } else {
        D_00045B8C = 0;
    }
    if (D_00045B8C != 0) {
#if FW_VERSION >= 103
        if (((ModeControlHead *)D_00045B8C)->vt->fFC(D_00045B8C) == 0) {
            ((ModeControl_1CEC8 *)D_00045B8C)->Start("ModeControl", 0x8000);
            func_0002C3C8((VideoStateObj *)D_00045B8C, 0x1E);
        }
#else
        ((ModeControl_1CEC8 *)D_00045B8C)->Start("ModeControl", 0x8000);
#endif
    }
    return (ModeControl_1CEC8 *)D_00045B8C;
}
#endif

#if FW_VERSION < 201
s32 func_0001CF80(void) {
    if (D_00045B8C) { return (s32)D_00045B8C + PAF_BASE_SIZE; }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_0004805C);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_0004806C);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00048078);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00048088);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_00048090);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000480A0);

INCLUDE_RODATA("nonmatchings/video_plugin_016A98", D_000480A8);
#endif
