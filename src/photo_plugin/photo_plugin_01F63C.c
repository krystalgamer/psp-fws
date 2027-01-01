/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION < 201
PArr_00018B30 *func_0002108C(PArr_00018B30 *ret, const PhArrAt10 *src) {
    VAlloc a;
    u32 i;

    func_00021854(ret, &a);
    for (i = 0; i < src->arr.Size(); i++) {
        s32 v = ((Arr_0000970C &) src->arr).Word(i);

        func_000218D8(ret, &v);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct FlagItem21120 {
    u8 pad0[0x20];
    bool flag;
};
struct FlagList21120 {
    void *vptr;
    FlagItem21120 **items;
    u32 count;
    u8 padC[8];
    bool flag;
};

extern "C" void func_00021120(FlagList21120 *o, bool on) {
    o->flag = on;
    for (u32 i = 0; i < o->count; i++) {
        o->items[i]->flag = o->flag;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_01F63C", func_0002115C);

INCLUDE_ASM("nonmatchings/photo_plugin_01F63C", func_000211E4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01F63C", D_000250A8);

Class_000250E8_2::~Class_000250E8_2() {
    u32 i;

    delete this->child;
    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
}

struct PhImgItem150 {
    u8 pad0[0xC];
    PhNamedEntry *entry;
    PhNamed **objs;
    u32 nobjs;
};
struct Entry2149C {
    void *vptr;
    s32 unk4;
    s32 unk8;
};

extern "C" Str_0000389C func_0002149C(PhImgItem150 *it) {
    if (it->entry != 0 && ((Entry2149C *) it->entry)->unk8 == 0) {
        return it->entry->GetName();
    }
    if (it->nobjs != 0) {
        return it->objs[0]->GetName();
    }
    return Str_0000389C("NO IMAGE");
}

INCLUDE_ASM("nonmatchings/photo_plugin_01F63C", func_0002153C);

INCLUDE_ASM("nonmatchings/photo_plugin_01F63C", func_00021564);
#endif

#if FW_VERSION < 150
/* the base dtor is out of line in another TU and inline here */
inline Class_00024EC8::~Class_00024EC8() {
}
#endif

#if FW_VERSION == 103
struct FlagItem21120 {
    u8 pad0[0x28];
    bool flag;
};
struct FlagList21120 {
    u8 pad0[0x10];
    FlagItem21120 **items;
    u32 count;
    u8 pad18[8];
    bool flag;
};

extern "C" void func_00021768(FlagList21120 *o, bool on) {
    o->flag = on;
    for (u32 i = 0; i < o->count; i++) {
        o->items[i]->flag = o->flag;
    }
}
#endif

#if FW_VERSION < 150
Class_000250E8::Class_000250E8(s32 x) : Class_00024EC8(Str_0000389C(D_000250A8)), child(0) {
    unk10 = x;
#if FW_VERSION >= 103
    unk28 = 1;
#endif
}
#endif

#if FW_VERSION == 100
Class_000250E8::~Class_000250E8() {
    u32 i;

    delete this->child;
    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/photo_plugin_01F63C", D_000250A8);
#endif

#if FW_VERSION == 100
// symbol: func_0001FA64_v100

// symbol: func_0001FA64_v100
#endif

#if FW_VERSION == 103
Class_000250E8::~Class_000250E8() {
    u32 i;

    delete this->child;
    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
}
#endif

#if FW_VERSION < 150
Str_0000389C func_0001FA64_v100(PhImgItem *it) {
    if (it->entry != 0 && it->entry->unk20 == 0) {
        return it->entry->GetName();
    }
    if (it->nobjs != 0) {
        return it->objs[0]->GetName();
    }
    return Str_0000389C("NO IMAGE");
}
#endif

#if FW_VERSION == 100
Class_000250D0::~Class_000250D0() {
    delete this->map0;
    if (this->map1 != NULL) {
        delete this->map1;
        this->map1 = NULL;
    }
    if (this->map2 != NULL) {
        delete this->map2;
        this->map2 = NULL;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_000250D0::~Class_000250D0() {
    if (this->unk04 != 0) {
        operator delete[](this->unk04);
    }
}

struct NameOwner2165C {
    void *vptr;
    char *name;
};

extern "C" void func_0002165C(NameOwner2165C *o, const char *s) {
    if (s != 0) {
        o->name = new char[sce_paf_private_strlen((s32) s) + 1];
        if (o->name != 0) {
            ((char *(*)(char *, const char *)) sce_paf_private_strcpy)(o->name, s);
        }
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_01F63C", func_000216C4);

void func_00021790(void) {
    func_000216C4(1, 0xFFFF);
}

void func_000217B0(void) {
    func_000216C4(0, 0xFFFF);
}

void func_000217D0(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_000219E0(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_00021844(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00021854(PArr_00018B30 *arg0, const VAlloc *alloc) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00021864(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_00021AA0(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_000218D8(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_00021B60(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_0002194C(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_00021C20(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_000219C0(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_000219D0(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_000219E0(PArr_00018B30 *a, s32 n) {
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

void func_00021AA0(PArr_00018B30 *a, s32 n) {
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

void func_00021B60(PArr_00018B30 *a, s32 n) {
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

void func_00021C20(PArr_00018B30 *a, s32 n) {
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

Class_00025020_4::~Class_00025020_4() {
}

Class_00025020::~Class_00025020() {
}

Class_00025020_3::~Class_00025020_3() {
}

void func_00021E00(s32 **arg0) {
    *arg0 = &D_00025100;
    _ZN14Class_000250D0D2Ev((s32) arg0);
    operator delete((void *) ((s32) arg0));
}

void func_00021E38(s32 **arg0) {
    *arg0 = &D_00025100;
    _ZN14Class_000250D0D2Ev((s32) arg0);
}
#endif

#if FW_VERSION == 103
Class_000250D0::~Class_000250D0() {
    delete this->map0;
    if (this->map1 != NULL) {
        delete this->map1;
        this->map1 = NULL;
    }
    if (this->map2 != NULL) {
        delete this->map2;
        this->map2 = NULL;
    }
}
#endif

#if FW_VERSION < 150
void Class_000250D0::LoadExif() {
    Class_000250D0 *self = this;
    void *fp = sce_paf_private_fopen(self->GetName().buf, "rb");
    if (fp != NULL) {
        u8 hdr[2];
        sce_paf_private_fread(hdr, 2, 1, fp);
        if (((hdr[0] << 8) | hdr[1]) != 0xFFD8) goto close_fp;
        {
            u8 seg[2];
            for (;;) {
                sce_paf_private_fread(seg, 2, 1, fp);
                u32 marker = (seg[0] << 8) | seg[1];
                sce_paf_private_fread(seg, 2, 1, fp);
                u32 len = ((seg[0] << 8) | seg[1]) - 2;
                if (marker == 0xFFE1) {
                    s32 pos = sce_paf_private_ftell(fp);
                    u8 *buf = new u8[len];
                    sce_paf_private_fread(buf, len, 1, fp);
                    self->unk10 = pos + 6;
                    len = buf[6];
                    len <<= 8;
                    len |= buf[7];
                    u8 big = (len == 0x4D4D);
                    func_00020738(buf + 8, 2, big);
                    u32 ifd0 = func_00020738(buf + 10, 4, big);
                    PhOwnedMap *m0 = new PhOwnedMap();
                    self->map0 = m0;
                    u32 ifd1 = func_0001FFE4(m0, ifd0, buf + 6, big);
                    PhMapVal *exif = PhMapGetI(self->map0, 0x8769);
                    if (exif != NULL) {
                        u32 exifOff = func_0002CAA8((struct Unk_func_0002CAA8_0 *) exif);
                        PhOwnedMap *m2 = new PhOwnedMap();
                        self->map2 = m2;
                        func_0001FFE4(m2, exifOff, buf + 6, big);
                    }
                    if (ifd1 != 0) {
                        PhOwnedMap *m1 = new PhOwnedMap();
                        self->map1 = m1;
                        func_0001FFE4(m1, ifd1, buf + 6, big);
                    }
                    delete[] buf;
                    break;
                }
                sce_paf_private_fseek(fp, len, 1);
                if (marker == 0xFFDA) break;
            }
        }
    close_fp:
        sce_paf_private_fclose(fp);
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_0001FFE4
#endif

#if FW_VERSION < 150
u32 func_0001FFE4(PhOwnedMap *m, u32 off, const u8 *base, u8 big) {
    const u8 *p = base + off;
    s32 n = func_00020738(p, 2, big);
    s32 i;

    p += 2;
    for (i = 0; i < n; i++) {
        u32 tag = func_00020738(p, 2, big);
        p += 2;
        s32 type = func_00020738(p, 2, big);
        p += 2;
        s32 count = func_00020738(p, 4, big);
        p += 4;
        PhMapVal *v = new PhMapVal(type, count, p, base, big);
        func_000177B4(m, tag) = v;
        p += 4;
    }
    return func_00020738(p, 2, big);
}
#endif

#if FW_VERSION < 201
struct PhPair2010C {
    u32 first;
    u32 second;
    PhPair2010C(u32 a, u32 b) : first(a), second(b) {}
};
static inline PhPair2010C MakePair2010C(u32 a, u32 b) {
    return PhPair2010C(a, b);
}
#endif

#if FW_VERSION < 150
PhPair2010C Class_000250D0::GetPair() {
    Class_000250D0 *self = this;
    PhOwnedMap *m1 = self->map1;
    if (m1 == NULL) {
        self->LoadExif();
        m1 = self->map1;
    }
    if (__builtin_expect(self->map2 != NULL, 1)) {
        PhMapVal *mn = PhMapGetI(self->map2, 0x927C);
        if (mn != NULL) {
            const char *s = (const char *) func_0002CAFC((struct Unk_func_0002CAFC_0 *) mn);
            if (sce_paf_private_strcmp((s32 *) s, (M2C_UNK *) "SONY DSC ") == 0) {
                PhOwnedMap *m = new PhOwnedMap();
                s += 0xC;
                func_0001FFE4(m, 0, (const u8 *) s, 0);
                s8 flag = 0;
                PhMapVal *v = PhMapGetI(m, 0x1000);
                if (v != NULL) {
                    flag = *(const s8 *) func_0002CAFC((struct Unk_func_0002CAFC_0 *) v);
                }
                if (__builtin_expect(m != NULL, 0)) {
                    delete m;
                }
                if (flag == 1) {
                    return MakePair2010C(0, 0);
                }
            }
        }
    }
    if (m1 != NULL) {
        PhMapVal *vOff = PhMapGetI(m1, 0x201);
        PhMapVal *vSize = PhMapGetI(m1, 0x202);
        if (vOff != NULL && vSize != NULL) {
            u32 off = func_0002CAA8((struct Unk_func_0002CAA8_0 *) vOff);
            u32 size = func_0002CAA8((struct Unk_func_0002CAA8_0 *) vSize);
            return PhPair2010C(self->unk10 + off, size);
        }
    }
    return MakePair2010C(0, 0);
}

static inline paf::Image *OpenImage20378(const char *path, u32 off, u32 size) {
    return paf::Image::Open(path, NULL, (paf::ImageFormat) 0, off, size);
}

extern "C" paf::Image *func_00020378(Class_000250D0 *self, s32 w, s32 h) {
    if (w <= 160 && h <= 120) {
        PhOwnedMap *m2 = self->map2;
        PhOwnedMap *m1 = self->map1;
        if (m2 == NULL && m1 == NULL) {
            self->LoadExif();
            m2 = self->map2;
            m1 = self->map1;
        }
        u32 imgW = 0, imgH = 0;
        if (m2 != NULL) {
            PhMapVal *vw = PhMapGetI(m2, 0xA002);
            PhMapVal *vh = PhMapGetI(m2, 0xA003);
            if (vw != NULL && vh != NULL) {
                imgW = func_0002CAA8((struct Unk_func_0002CAA8_0 *) vw);
                imgH = func_0002CAA8((struct Unk_func_0002CAA8_0 *) vh);
            }
        }
        if (imgW == 0 && imgH == 0) {
            paf::Image *img = paf::Image::Open(self->GetName().buf, NULL, (paf::ImageFormat) 0, 0, 0);
            paf::ImageExtent ext = img->GetOriginalExtent();
            imgW = ext.w;
            imgH = ext.h;
            delete img;
        }
        if (imgW > 160 || imgH > 120) {
            if (m1 != NULL) {
                PhMapVal *vOff = PhMapGetI(m1, 0x201);
                PhMapVal *vSize = PhMapGetI(m1, 0x202);
                if (vOff != NULL && vSize != NULL) {
                    u32 off = func_0002CAA8((struct Unk_func_0002CAA8_0 *) vOff);
                    u32 size = func_0002CAA8((struct Unk_func_0002CAA8_0 *) vSize);
                    u32 base = self->unk10;
                    return OpenImage20378(self->GetName().buf, base + off, size);
                }
            }
        }
    }
    return ((paf::Image *(*)(Class_000250D0 *, s32, s32)) func_0001C3E0)(self, w, h);
}
#endif

#if FW_VERSION == 103
/* the D2/D1 pair */
PhOwnedMap::~PhOwnedMap() {
    PhMapIt it((PhIntMapNode *) func_0002CCEC((void **) this));

    for (; it != PhMapIt(0); it++) {
        delete it.Value();
    }
    func_0002CD94(this);
}

u32 func_00020738(const u8 *p, s32 n, u8 big) {
    u32 v = *p++;
    s32 i;

    if (big) {
        for (i = 0; i < n - 1; i++) {
            v = (v << 8) | *p++;
        }
    } else {
        u32 mask = 0xFF;

        for (i = 0; i < n - 1; i++) {
            mask <<= 8;
            v |= ((s8) *p++ << ((i + 1) * 8)) & mask;
        }
    }
    return v;
}

INCLUDE_ASM("nonmatchings/photo_plugin_01F63C", func_000216C4);

void func_00021790(void) {
    func_000216C4(1, 0xFFFF);
}

void func_000217B0(void) {
    func_000216C4(0, 0xFFFF);
}

void func_000217D0(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_000219E0(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_00021844(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00021854(PArr_00018B30 *arg0, const VAlloc *alloc) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00021864(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_00021AA0(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_000218D8(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_00021B60(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_0002194C(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_00021C20(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_000219C0(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_000219D0(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_000219E0(PArr_00018B30 *a, s32 n) {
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

void func_00021AA0(PArr_00018B30 *a, s32 n) {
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

void func_00021B60(PArr_00018B30 *a, s32 n) {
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

void func_00021C20(PArr_00018B30 *a, s32 n) {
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

Class_00025020_4::~Class_00025020_4() {
}

Class_00025020::~Class_00025020() {
}

Class_00025020_2::~Class_00025020_2() {
}

void func_00021E00(s32 **arg0) {
    *arg0 = &D_00024EC8;
    ((Str_0000389C *) ((s32) ((u8 *) arg0 + 4)))->~Str_0000389C();
    operator delete((void *) ((s32) arg0));
}

void func_00021E38(s32 **arg0) {
    *arg0 = &D_00024EC8;
    ((Str_0000389C *) ((s32) ((u8 *) arg0 + 4)))->~Str_0000389C();
}
#endif
