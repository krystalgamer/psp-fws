/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION < 150
/* alignment word and 8-byte header (offset-to-top, RTTI) of the vtable that starts this unit's rodata */
extern const u32 D_00023FC0_vtbl_hdr[3] = { 0, 0, 0 };
#elif FW_VERSION < 201
extern const u32 D_00024EC8_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION < 201
Arr_0001E1E4::Arr_0001E1E4(const Arr_0001E1E4Alloc &a) : alloc(a) {
    data = NULL;
    count = 0;
    capacity = 0;
}
#endif

#if FW_VERSION < 201
Arr_0001E1E4::~Arr_0001E1E4() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0001E224::Clear() {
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
#endif

#if FW_VERSION == 100
// symbol: func_0001E278
#endif

#if FW_VERSION < 201
PhPArrIt func_0001E278(PArr_00018B30 *a, const PhPArrIt &first, const PhPArrIt &last) {
    typedef void *T;
    PhPArrIt b(a->data);
    s32 l = last - b;
    s32 f = first - b;
    s32 n = l - f;

    for (s32 i = l; i < a->count; i++) {
        ((T *) a->data)[f + (i - l)] = ((T *) a->data)[i];
    }
    for (s32 i = a->count - n; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    a->count -= n;
    if (a->count < a->capacity - 20) {
        a->Reserve(a->capacity - 10);
    }
    return PhPArrIt(a->data) + f;
}

void Arr_0001E364::Clear() {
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
#endif

#if FW_VERSION == 100
// symbol: func_0001E3B8
#endif

#if FW_VERSION < 201
PhPArrIt func_0001E3B8(PArr_00018B30 *a, const PhPArrIt &first, const PhPArrIt &last) {
    typedef void *T;
    PhPArrIt b(a->data);
    s32 l = last - b;
    s32 f = first - b;
    s32 n = l - f;

    for (s32 i = l; i < a->count; i++) {
        ((T *) a->data)[f + (i - l)] = ((T *) a->data)[i];
    }
    for (s32 i = a->count - n; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    a->count -= n;
    if (a->count < a->capacity - 20) {
        func_0001E518(a, a->capacity - 10);
    }
    return PhPArrIt(a->data) + f;
}
#endif

#if FW_VERSION == 100
/* an instance of PArr<T>::PushBack (another element type: its own Reserve) */
#endif

#if FW_VERSION < 201
void func_0001E4A4(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_0001E518(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_0001E518(PArr_00018B30 *a, s32 n) {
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
#endif

#if FW_VERSION < 150
Class_00024EC8::~Class_00024EC8() {
}

VStrC func_0001E5D8(const PhStrHolder *h) {
    return VStrC(h->str);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Str_0000389C func_0001E5D8(const PhStrHolder *h) {
    return Str_0000389C(h->str.buf);
}

Class_00025020_2::~Class_00025020_2() {
}
#endif

#if FW_VERSION == 100
/* a virtual of Class_00024EC8 (vtable slot 3); returns an empty 64-bit value */
#endif

#if FW_VERSION < 150
u64 Class_00024EC8::Method_1C9E8() {
    VAlloc a;
    return 0;
}

Class_00025008::~Class_00025008() {
}

VStrC func_0001CA60(const PhStrHolder *h) {
    return VStrC(h->str);
}
#endif

#if FW_VERSION < 201
void func_0001E674(PhCbNode *arg0) {
    PhCbNode *temp_s0;

    temp_s0 = arg0->next;
    if (__builtin_expect(temp_s0 != NULL, 0)) {
        func_0001E674(temp_s0);
        operator delete((void *) (temp_s0));
    }
}

void func_0001E6B4(PhCbNode *arg0) {
    PhCbNode *temp_s0;

    temp_s0 = arg0->next;
    if (__builtin_expect(temp_s0 != NULL, 0)) {
        func_0001E6B4(temp_s0);
        operator delete((void *) (temp_s0));
    }
}

s32 func_0001E6F4(void) {
    return 2;
}

s32 func_0001E6FC(PhotoVer150M12 *arg0) {
    return arg0->unk40 + arg0->unk50;
}

s32 func_0001E70C(PhotoVer150M12 *arg0) {
    return arg0->unk50;
}

void func_0001E714(void) {

}

void func_0001E71C(PhotoVtVer150M4 **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}

void func_0001E740(void) {
    func_00007000();
}

s32 func_0001E75C(void) {
    return 1;
}

void func_0001E764(PhCbNode *arg0) {
    PhCbNode *temp_s0;

    temp_s0 = arg0->next;
    if (__builtin_expect(temp_s0 != NULL, 0)) {
        func_0001E764(temp_s0);
        operator delete((void *) (temp_s0));
    }
}

s32 func_0001E7A4(void) {
    return 0;
}
#endif

#if FW_VERSION < 150
VStrC func_0001CBD4(void) {
    VAlloc a;

    return VStrC(D_00024E98);
}
#endif

#if FW_VERSION < 201
Class_00024EF0::~Class_00024EF0() {
}

s32 func_0001E80C(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001E814(PhotoObj *arg0) {
    return arg0->unk4C;
}

Class_00025068::Class_00025068(Str_0000389C path, s32 x) : Class_00024F30(path, x) {
}
#endif

#if FW_VERSION < 150
Class_00025068::Class_00025068(Str_0000389C path, s32 x) : Class_00024F30(path, x) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct PhScanCtx {
#if FW_VERSION < 150
    u8 unk0[0x1C];
    Str_0000389C path;
#else
    u8 unk0[0x18];
    const char *path;
#endif
    s32 unk28;
    u8 unk2C[0x10];
    Arr_0000970C items;
    void Scan(void *job);
};

/* builds the photo items of the whole DCIM tree (up to 1000) */
void PhScanCtx::Scan(void *job) {
#if FW_VERSION < 150
    PhRootDir *root = new PhRootDir(path);
#else
    PhRootDir *root = new PhRootDir(path, job);
#endif
    PhDcimDir *dcim = root->dcim;

    if (PhJobCanceled(job)) {
        Arr_0001FA64 folders(dcim->folders);
        for (u32 i = 0; i < folders.Size(); i++) {
            Arr_0001F994 files(folders.At(i)->files);
            for (u32 j = 0; j < files.Size(); j++) {
                delete files.At(j);
            }
            ((Arr_0001FAE4 *) &files)->Clear();
            delete folders.At(i);
        }
        ((Arr_0001FB38 *) &folders)->Clear();
        delete dcim;
        delete root;
        return;
    }

    Arr_0001FA64 folders(dcim->folders);
    for (u32 i = 0; i < folders.Size(); i++) {
        Arr_0001F994 files(folders.At(i)->files);
        for (u32 j = 0; j < files.Size(); j++) {
            if (PhJobCanceled(job)) {
                for (u32 k = i; k < folders.Size(); k++) {
                    Arr_0001F994 rest(folders.At(k)->files);
                    for (u32 m = j; m < rest.Size(); m++) {
                        delete rest.At(m);
                    }
                    ((Arr_0001FAE4 *) &rest)->Clear();
                    delete folders.At(k);
                }
                ((Arr_0001FB38 *) &folders)->Clear();
                delete dcim;
                delete root;
                return;
            }
            Class_000250E8 *e = files.At(j);
            PhDcfImage *image = (PhDcfImage *) e->child;
            if (image != NULL && image->unk20 == 0) {
                if (items.Size() < 1000) {
                    Class_00025040 *item = new Class_00025040((Class_00024FE0 *) files.At(j), (s32) this);
                    func_0001E4A4((PArr_00018B30 *) &items, (const s32 *) &item);
                }
            } else {
                delete files.At(j);
            }
        }
        ((Arr_0001FAE4 *) &files)->Clear();
        delete folders.At(i);
    }
    ((Arr_0001FB38 *) &folders)->Clear();
    delete dcim;
    delete root;
    if (PhJobCanceled(job)) {
        return;
    }
    unk28 = 2;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001F2A4(const void *a, const void *b);
/* sorts the items by folder and file number; job: the scan job, which may be canceled */
extern "C" void func_0001EDF8(PhSortOwner *o, void *job) {
    Arr_0001E1E4 *arr = &o->items;
    u32 n = arr->count;

    if (n != 0) {
        void *tmp[n];
        for (u32 i = 0; i < n; i++) {
            tmp[i] = o->items.At(i);
            if (PhJobCanceled(job)) {
                return;
            }
        }
        sce_paf_private_qsort(tmp, n, 4, func_0001F2A4);
        if (PhJobCanceled(job)) {
            return;
        }
        arr->Clear();
        for (u32 i = 0; i < n; i++) {
            func_0001E4A4((PArr_00018B30 *) arr, (const s32 *) &tmp[i]);
            if (PhJobCanceled(job)) {
                return;
            }
        }
    }
    o->unk28 = 4;
}
#endif

#if FW_VERSION == 103
extern "C" PhSortKey func_0001EF68(struct PhSortItem *it) {
    Str_0000389C dir = it->Parent()->GetName();
    Str_0000389C a = PhSub(&dir, dir.len - 0x15, 3);
    Str_0000389C b = PhSub(&it->GetName(), 4, 4);

    return PhSortKey(sce_paf_private_atoi(a.buf), sce_paf_private_atoi(b.buf));
}

static inline s32 PhStrCmp(const char *a, const char *b) {
    return sce_paf_private_strcmp(a, b);
}
static inline s32 PhCompareName(PhNamed *a, PhNamed *b) {
    return PhStrCmp(a->GetName().buf, b->GetName().buf);
}
extern "C" s32 func_0001F2A4(const void *a, const void *b) {
    PhNamed *pa = *(PhNamed **) a;
    PhNamed *pb = *(PhNamed **) b;
    PhSortKey x = func_0001EF68((PhSortItem *) pa);
    PhSortKey y = func_0001EF68((PhSortItem *) pb);

    if (x.hi < y.hi) {
        return -1;
    }
    if (y.hi < x.hi) {
        return 1;
    }
    if (x.lo < y.lo) {
        return -1;
    }
    if (y.lo < x.lo) {
        return 1;
    }
    return PhCompareName(pa, pb);
}
#endif

#if FW_VERSION == 100
struct PhScanCtx {
    u8 unk0[0x1C];
    Str_0000389C path;
    s32 unk28;
    u8 unk2C[0xC];
    void *job;
    PArr_00018B30 items;
    void Scan();
};

void PhScanCtx::Scan() {
    PhScanCtx *self = this;
    PhRootDir *root = new PhRootDir(self->path);
    PhDcimDir *dcim = root->dcim;

    if (PhJobCanceled(self->job)) {
        delete dcim;
        delete root;
        return;
    }

    Arr_0001FA64 folders(dcim->folders);
    for (u32 i = 0; i < folders.Size(); i++) {
        Arr_0001F994 files(folders.At(i)->files);
        for (u32 j = 0; j < files.Size(); j++) {
            if (PhJobCanceled(self->job)) {
                delete dcim;
                delete root;
                return;
            }
            Class_000250E8 *e = files.At(j);
            if (e->child != NULL && ((Class_00025020 *) e->child)->unk20 == 0) {
                Class_00025040 *item = new Class_00025040((Class_00024FE0 *) files.At(j), (s32) self);
                func_0001E4A4(&self->items, (const s32 *) &item);
            } else {
                delete files.At(j);
            }
        }
        ((Arr_0001FAE4 *) &files)->Clear();
        delete folders.At(i);
    }
    self->unk28 = 2;
}

// symbol: func_0001D1F4

void func_0001D1F4(PhSortOwner *o) {
    Arr_0001E1E4 *arr = &o->items;
    u32 n = arr->count;

    if (n != 0) {
        void *tmp[n];
        for (u32 i = 0; i < n; i++) {
            tmp[i] = o->items.At(i);
        }
        sce_paf_private_qsort(tmp, n, 4, (s32 (*)(const void *, const void *)) func_0001D3F8);
        arr->Clear();
        for (u32 i = 0; i < n; i++) {
            func_0001E4A4((PArr_00018B30 *) arr, (const s32 *) &tmp[i]);
        }
    }
    o->unk28 = 4;
}

// symbol: func_0001EF68

/* (folder number, file number) parsed from the names */
PhSortKey func_0001EF68(struct PhSortItem *it) {
    Str_0000389C dir = it->Parent()->GetName();
    Str_0000389C a = PhSub(&dir, dir.len - 0x15, 3);
    Str_0000389C b = PhSub(&it->GetName(), 4, 4);

    return PhSortKey(sce_paf_private_atoi(a.buf), sce_paf_private_atoi(b.buf));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
PhSortKey func_0001EF68(struct PhSortItem *it) {
    Str_0000389C dir = it->Parent()->GetName();
    Str_0000389C a = PhSub(&dir, dir.len - 0x15, 3);
    Str_0000389C b = PhSub(&Str_0000389C(it->name), 4, 4);

    return PhSortKey(sce_paf_private_atoi(a.buf), sce_paf_private_atoi(b.buf));
}

struct PhNamed150 {
    void *vptr;
    const char *name;
    Str_0000389C GetName() const { return Str_0000389C(name); }
};
static inline s32 PhStrCmp(const char *a, const char *b) {
    return sce_paf_private_strcmp(a, b);
}
static inline s32 PhCompareName(PhNamed150 *a, PhNamed150 *b) {
    return PhStrCmp(a->GetName().buf, b->GetName().buf);
}
extern "C" s32 func_0001F2A4(const void *a, const void *b) {
    PhNamed150 *pa = *(PhNamed150 **) a;
    PhNamed150 *pb = *(PhNamed150 **) b;
    PhSortKey x = func_0001EF68((PhSortItem *) pa);
    PhSortKey y = func_0001EF68((PhSortItem *) pb);

    if (x.hi < y.hi) {
        return -1;
    }
    if (y.hi < x.hi) {
        return 1;
    }
    if (x.lo < y.lo) {
        return -1;
    }
    if (y.lo < x.lo) {
        return 1;
    }
    return PhCompareName(pa, pb);
}

Str_0000389C PhTitleOf(Class_00024FE0 *o);

Class_00025040::Class_00025040(Class_00024FE0 *c, s32 x)
    : Class_00024FE0(PhTitleOf(c), x), child(c) {
}

extern "C" s32 func_0001F340(PhEntryUser *u) {
    s32 total = u->GetFileSize((const char **) &u->entry->child->GetName());
    Arr_0001F8C4 list(u->entry->items);

    for (u32 i = 0; i < list.Size(); i++) {
        total += u->GetFileSize((const char **) &list.At(i)->GetName());
    }
    return total;
}

extern "C" s32 func_0001E028(const char *path);
/* removes the files of an entry; 0: done, 1/2: memory stick not usable, 4: other reason, <0 error */
extern "C" s32 func_0001F428(PhEntryUser *u) {
    s32 r = 0;
    if (u->entry != 0) {
        r = func_0001E028(u->entry->child->GetName().buf);
        if (r == 0) {
            Arr_0001F8C4 list(u->entry->items);

            for (u32 i = 0; r == 0 && i < list.Size(); i++) {
                r = func_0001E028(list.At(i)->GetName().buf);
            }
        }
    }
    if (r == 0) {
        return 0;
    }
    s32 s = func_0001CB00();
    if (s > 0) {
        return 2;
    }
    if (s < 0) {
        return s;
    }
    s = func_0001CBF0();
    if (s > 0) {
        return 1;
    }
    if (s < 0) {
        return s;
    }
    s = func_0001CB60();
    if (s > 0) {
        return 2;
    }
    if (s < 0) {
        return s;
    }
    return 4;
}

/* true for a file without the owner's write permission bit */
extern "C" s32 func_0001F570(void *path) {
    PhIoStat st;
    s32 ret = 1;

    if (sceIoGetstat((const char *) path, &st) != 0 || (st.st_mode & 0x80)) {
        ret = 0;
    }
    return ret;
}

extern "C" bool func_0001F5AC(PhEntryUser *u) {
    if (u->entry != 0) {
        if (func_0001F570(u->entry->child->GetName().buf) != 0) {
            return true;
        }
        Arr_0001F8C4 list(u->entry->items);

        for (u32 i = 0; i < list.Size(); i++) {
            if (func_0001F570(list.At(i)->GetName().buf) != 0) {
                return true;
            }
        }
    }
    return false;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024EC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024EF0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024F30);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024F70);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024FA8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024FE0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00025008);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00025020);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00025030);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00026030);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024EF0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024F30);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_000260E8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024FA8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00026158);
#endif

#if FW_VERSION == 100
// symbol: func_0001D3F8

s32 func_0001D3F8(void **a, void **b) {
    void *bo = *b;
    PhSortKey x = func_0001EF68(*a);
    PhSortKey y = func_0001EF68(bo);

    if (x.hi < y.hi) {
        return -1;
    }
    if (y.hi < x.hi) {
        return 1;
    }
    if (x.lo < y.lo) {
        return -1;
    }
    return y.lo < x.lo;
}
#endif

#if FW_VERSION < 150
Str_0000389C PhTitleOf(Class_00024FE0 *o);

Class_00025040::Class_00025040(Class_00024FE0 *c, s32 x)
    : Class_00024FE0(PhTitleOf(c), x), child(c) {
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024EC8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00023FE0_v100);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024EF0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024F30);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024F70);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024FA8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024FE0);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00025008);

INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00024168);
#endif

#if FW_VERSION < 201
struct PhOrientItem2;
extern "C" {
extern char D_00024168[];
s32 func_0001DDE8(PhOrientItem2 *);
}
struct Item1D690 {
#if FW_VERSION == 100
    u8 pad0[0x54];
#elif FW_VERSION == 103
    u8 pad0[0x50];
#else
    u8 pad0[0x4C];
#endif
    Class_000250D0 **ptr;
    Str_0000389C GetTag(u32 tag);
};
static inline PhMapVal *find_tag_1d690(PhOwnedMap *m, s32 tag) {
    if (m == 0) {
        return 0;
    }
    s32 k = tag;
    PhMapIt it = PhMapFind((PhIntMap *)m, k);
    return (it != PhMapIt(0)) ? it.Value() : 0;
}
#endif

#if FW_VERSION < 150
Str_0000389C Item1D690::GetTag(u32 tag) {
    Item1D690 *self = this;
    Class_000250D0 *exif = *(Class_000250D0 **)((char *)self->ptr + 0x14);
    if (exif != 0) {
        switch (tag) {
        case 1: {
            PhMapVal *v = find_tag_1d690(exif->map2, 0x9003);
            if (v != 0) {
                return func_0002CAC0(v);
            }
            break;
        }
        case 2: {
            PhMapVal *v = find_tag_1d690(exif->map2, 0x9004);
            if (v != 0) {
                return func_0002CAC0(v);
            }
            break;
        }
        case 3: {
            PhMapVal *v = find_tag_1d690(exif->map0, 0x132);
            if (v != 0) {
                return func_0002CAC0(v);
            }
            break;
        }
        case 4: {
            PhMapVal *v = find_tag_1d690(exif->map2, 0xA002);
            if (v != 0) {
                char buf[0x10];
                sce_paf_private_sprintf(buf, "%d", func_0002CAA8((struct Unk_func_0002CAA8_0 *)v));
                return Str_0000389C(buf);
            }
            break;
        }
        case 5: {
            PhMapVal *v = find_tag_1d690(exif->map2, 0xA003);
            if (v != 0) {
                char buf[0x10];
                sce_paf_private_sprintf(buf, "%d", func_0002CAA8((struct Unk_func_0002CAA8_0 *)v));
                return Str_0000389C(buf);
            }
            break;
        }
        case 6: {
            PhMapVal *v = find_tag_1d690(exif->map0, 0x110);
            if (v != 0) {
                Str_0000389C s = func_0002CAC0(v);
                return s;
            }
            break;
        }
        case 0:
        default:
            break;
        }
        if (exif != 0) {
            Job_Start(0, (void *)func_0001DDE8, self, -1, -1, (M2C_UNK *)func_0001DE58);
        }
    }
    return Str_0000389C(D_00024168);
}

void func_0001D8DC(void **arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    temp_v0 = (void **)((PhotoObj *)((PhotoVer103M4 *)arg0)->unk54)->unk14;
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(void **))((PhotoVt *)(*temp_v0))->fn0C)(temp_v0);
    } else {
        func_000181BC(arg0, arg1, arg2);
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_0001D924

u16 PhOrientItem2::GetOrient2() {
    Class_000250D0 *s = info->state;

    if (s != 0) {
        if (__builtin_expect(s->map0 == 0, 0)) {
            func_0001FD28(s);
        }
        if (__builtin_expect(s->map0 != 0, 1)) {
            PhMapVal *v = PhMapGetI(s->map0, 0x112);
            if (v != 0) {
                return func_0002CA9C((Unk_func_0002CA9C_0 *) v);
            }
        }
    }
    return GetOrient();
}

// symbol: func_0001D9C8

s32 func_0001D9C8(PhEntryUser *u) {
    s32 total = u->GetFileSize((const char **) &u->entry->child->GetName());
    Arr_0001F8C4 list(u->entry->items);

    for (u32 i = 0; i < list.Size(); i++) {
        total += u->GetFileSize((const char **) &list.At(i)->GetName());
    }
    return total;
}

s32 Class_00025040::GetCount() {
    Class_00025040 *self = this;
    s32 r;

    if (self->child != NULL) {
        r = sceIoRemove(((Class_000250E8 *) self->child)->child->GetName().buf);
        if (r == 0) {
            Arr_0001F8C4 items(((Class_000250E8 *) self->child)->items);
            for (u32 i = 0; r == 0 && i < items.Size(); i++) {
                PhOwned *p = items.At(i);
                r = sceIoRemove(p->GetName().buf);
            }
        }
    }
    if (r == 0) {
        return 0;
    }
    s32 s = func_0001CB00();
    if (s > 0) {
        return 2;
    }
    if (s < 0) {
        return s;
    }
    s = func_0001CBF0();
    if (s > 0) {
        return 1;
    }
    if (s < 0) {
        return s;
    }
    s = func_0001CB60();
    if (s > 0) {
        return 2;
    }
    if (s < 0) {
        return s;
    }
    return 4;
}

s32 func_0001DBF8(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceIoOpen(arg0, 2, 0);
    var_v1 = 1;
    if (temp_v0 >= 0) {
        sceIoClose((u32) temp_v0);
        var_v1 = 0;
    }
    return var_v1;
}

// symbol: func_0001DC34

bool func_0001DC34(PhEntryUser *u) {
    if (u->entry != 0) {
        if (func_0001DBF8(u->entry->child->GetName().buf) != 0) {
            return true;
        }
        Arr_0001F8C4 list(u->entry->items);

        for (u32 i = 0; i < list.Size(); i++) {
            if (func_0001DBF8(list.At(i)->GetName().buf) != 0) {
                return true;
            }
        }
    }
    return false;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/photo_plugin_01C544", D_00025030);
#endif

#if FW_VERSION == 100
VStrN func_0001F6A8(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00025030, -1, sce_paf_private_strlen((s32) D_00025030));
    s32 b = func_00011334(&name, ".", -1, sce_paf_private_strlen((s32) "."));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" VStrN func_0001F6A8(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00025030, -1, sce_paf_private_strlen((s32) D_00025030));
    s32 b = func_00011334(&name, ".", -1, sce_paf_private_strlen((s32) "."));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}
#endif

#if FW_VERSION < 201
// symbol: func_0001DDE8
/* -1: no loader, already loaded or failed; 1: the load ran now */
extern "C" s32 func_0001DDE8(PhOrientItem2 *o);
#endif

#if FW_VERSION == 100
s32 func_0001DDE8(PhOrientItem2 *o) {
    Class_000250D0 *l = o->info->state;

    if (l == NULL) {
        return -1;
    }
    if (__builtin_expect(l->map0 == NULL && l->map1 == 0, 0)) {
        func_0001FD28(l);
        if (l->map0 != NULL || l->map1 != 0) {
            return 1;
        }
    }
    return -1;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0001D9C8(PhEntryUser *u) {
    s32 total = u->GetFileSize((const char **) &u->entry->child->GetName());
    Arr_0001F8C4 list(u->entry->items);

    for (u32 i = 0; i < list.Size(); i++) {
        total += u->GetFileSize((const char **) &list.At(i)->GetName());
    }
    return total;
}

extern "C" s32 func_0001DF9C(const char *path);
/* removes the files of an entry; 0: done, 1/2: memory stick not usable, 4: other reason, <0 error */
extern "C" s32 func_0001DAB0(PhEntryUser *u) {
    s32 r = 0;
    if (u->entry != 0) {
        r = func_0001DF9C(u->entry->child->GetName().buf);
        if (r == 0) {
            Arr_0001F8C4 list(u->entry->items);

            for (u32 i = 0; r == 0 && i < list.Size(); i++) {
                r = func_0001DF9C(list.At(i)->GetName().buf);
            }
        }
    }
    if (r == 0) {
        return 0;
    }
    s32 s = func_0001CB00();
    if (s > 0) {
        return 2;
    }
    if (s < 0) {
        return s;
    }
    s = func_0001CBF0();
    if (s > 0) {
        return 1;
    }
    if (s < 0) {
        return s;
    }
    s = func_0001CB60();
    if (s > 0) {
        return 2;
    }
    if (s < 0) {
        return s;
    }
    return 4;
}

/* true for a file without the owner's write permission bit */
extern "C" s32 func_0001FA80(void *path) {
    PhIoStat st;
    s32 ret = 1;

    if (sceIoGetstat((const char *) path, &st) != 0 || (st.st_mode & 0x80)) {
        ret = 0;
    }
    return ret;
}

extern "C" bool func_0001DC34(PhEntryUser *u) {
    if (u->entry != 0) {
        if (func_0001FA80(u->entry->child->GetName().buf) != 0) {
            return true;
        }
        Arr_0001F8C4 list(u->entry->items);

        for (u32 i = 0; i < list.Size(); i++) {
            if (func_0001FA80(list.At(i)->GetName().buf) != 0) {
                return true;
            }
        }
    }
    return false;
}

extern "C" VStrN func_0001F6A8(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00025030, -1, sce_paf_private_strlen((s32) D_00025030));
    s32 b = func_00011334(&name, ".", -1, sce_paf_private_strlen((s32) "."));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}

s32 func_0001DDE8(PhOrientItem2 *o) {
    Class_000250D0 *l = *(Class_000250D0 **) (*(u8 **) ((u8 *) o + 0x50) + 0x14);

    if (l == NULL) {
        return -1;
    }
    if (__builtin_expect(l->map0 == NULL && l->map1 == 0, 0)) {
        func_0001FD28(l);
        if (l->map0 != NULL || l->map1 != 0) {
            return 1;
        }
    }
    return -1;
}

void func_0001DE58(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

}
#endif

#if FW_VERSION == 100
void func_0001DE58(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3 != 1) {

    } else {
        func_00017DC4(arg1);
    }
}
#endif

#if FW_VERSION < 201
/* a path string, constructed and destroyed by this TU's static initialization (func_0001F760, called by
   _GLOBAL__I/_D func_0001F7F4/func_0001F814 from .ctors/.dtors) */
Str_0000389C D_0002571C(D_00025030);
#endif

#if FW_VERSION == 100
/* the alignment word and 8-byte header (offset-to-top, RTTI) of the vtable that starts the next object's rodata */
__asm__(".section .rodata\n.space 12\n.previous");
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* 8-byte header (offset-to-top, RTTI) of the vtable that starts the next object's rodata, after its
   alignment word in 1.00/1.03 */
#endif

#if FW_VERSION == 103
extern const u32 D_000261E0_vtbl_hdr[3] = { 0, 0, 0 };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern const u32 D_00025040_vtbl_hdr[2] = { 0, 0 };
#endif
