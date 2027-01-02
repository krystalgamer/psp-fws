/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after photo_plugin_0217D0 */
/* comdat-elsewhere: _ZTV14Class_00024EC8 _ZN14Class_00024EC8D2Ev _ZN14Class_00024EC8D1Ev _ZN14Class_00024EC8D0Ev _ZTV14Class_00025040 _ZTV14Class_00025068 _ZTV14Class_00025020 _ZN14Class_00025020D1Ev _ZN14Class_00025020D0Ev */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define PAF_NO_PRAGMA_INTERFACE
#include "common.h"
#include "photo_plugin_decls.h"
#include "photo_plugin_dcf.h"

#if FW_VERSION < 150
/* the base dtor is out of line in another TU and inline here */
inline Class_00024EC8::~Class_00024EC8() {
}
#endif

#if FW_VERSION < 201
void func_0001F834(PArr_00018B30 *d, const PArr_00018B30 *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

Arr_0001F8C4::~Arr_0001F8C4() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_0001F904(PArr_00018B30 *d, const PArr_00018B30 *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

Arr_0001F994::~Arr_0001F994() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void func_0001F9D4(PArr_00018B30 *d, const PArr_00018B30 *o) {
    typedef void *T;

    d->data = (s32 *) sce_paf_private_malloc2(o->capacity * sizeof(T));
    d->count = o->count;
    d->capacity = o->capacity;
    for (s32 i = 0; i < d->count; i++) {
        T *p = &((T *) d->data)[i];
        if (p != 0) {
            *p = ((T *) o->data)[i];
        }
    }
}

Arr_0001FA64::~Arr_0001FA64() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

Arr_0001FAA4::~Arr_0001FAA4() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0001FAE4::Clear() {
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

#if FW_VERSION >= 103 && FW_VERSION < 201
void Arr_0001FB38::Clear() {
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

#if FW_VERSION < 201
Class_00025068::~Class_00025068() {
}

s32 func_0001FBEC(void) {
    return 0;
}

s32 func_0001FBF4(void) {
    return 0;
}

Class_00025040::~Class_00025040() {
    delete child;
    child = NULL;
}

s32 func_0001FCBC(PhotoVer150M8 *arg0) {
    return arg0->unk54;
}

s32 func_0001FCC4(void) {
    return 2;
}

// symbol: func_0001FCCC
extern "C" Str_0000389C func_0001FCCC(const char *dir, const char *name);

extern "C" Str_0000389C func_0001FCCC(const char *dir, const char *name) {
    return Str_0000389C(dir) + D_00025728 + Str_0000389C(name);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025040);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025068);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A4);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 150
PhRootDir::PhRootDir(Str_0000389C p) : PhDirBase(p) {
#else
PhRootDir::PhRootDir(Str_0000389C p, void *job) : PhDirBase(p) {
#endif
    Str_0000389C dir = p + D_00025728 + D_00024904;

#if FW_VERSION < 150
    dcim = new PhDcimDir(dir);
#else
    dcim = new PhDcimDir(dir, job);
#endif
}
#endif

#if FW_VERSION < 201
/* a DCF folder name "NNNXXXXX" (NNN = 100..999) */
// symbol: func_0001E778
extern "C" s32 func_0001E778(const char *name);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001E778(const char *name) {
    s32 i;
    s32 n;

    if (name[0] == '.') {
        return 0;
    }
    if (sce_paf_private_strlen((s32) name) != 8) {
        return 0;
    }
    n = 0;
    for (i = 0; i < 3; i++) {
        if (!PH_ISDIGIT((u8) name[i])) {
            return 0;
        }
        n *= 10;
        n += name[i] - '0';
    }
    if (n >= 100 && n <= 999) {
        for (s32 j = 3; j < 8; j++) {
            if (!PH_ISUPPER((u8) name[j]) && !PH_ISDIGIT((u8) name[j]) && name[j] != '_') {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

PhDcimDir::PhDcimDir(Str_0000389C p) : PhDirBase(p) {
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 dfd;

    dent.d_private = priv;
    dfd = sceIoDopen(p.buf);
    if (dfd < 0) {
        goto done;
    }
    while (sceIoDread(dfd, pd) > 0) {
        Str_0000389C full = func_0001FCCC(p.buf, pd->d_name);
        st = pd->d_stat;
        const char *shortName = (const char *) pd->d_private;
        if ((st.st_mode & 0x1000) != 0) {
            if (func_0001E778(shortName) != 0) {
                PhDcfDir *dcf = new PhDcfDir(full);
                func_00021864((PArr_00018B30 *) &folders, (const s32 *) &dcf);
                Arr_0001FAA4 sub = dcf->GetFiles();
                for (u32 i = 0; i < (u32) sub.count; i++) {
                    func_000218D8((PArr_00018B30 *) &files, &((s32 *) sub.data)[i]);
                }
            }
        }
    }
    sceIoDclose(dfd);
done:;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025040);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025068);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002008C(const char *name) {
    s32 i;
    s32 n;

    if (name[0] == '.') {
        return -1;
    }
    if (sce_paf_private_strlen((s32) name) != 8) {
        return -1;
    }
    n = 0;
    for (i = 0; i < 3; i++) {
        if (!PH_ISDIGIT((u8) name[i])) {
            return -1;
        }
        n *= 10;
        n += name[i] - '0';
    }
    if (n >= 100 && n <= 999) {
        for (s32 j = 3; j < 8; j++) {
            if (!PH_ISUPPER((u8) name[j]) && !PH_ISDIGIT((u8) name[j]) && name[j] != '_') {
                return -1;
            }
        }
        return n;
    }
    return -1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION == 103
PhDcimDir::PhDcimDir(Str_0000389C p) : PhDirBase(p) {
#else
PhDcimDir::PhDcimDir(Str_0000389C p, void *job) : PhDirBase(p) {
#endif
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 dfd;

    dent.d_private = priv;
    dfd = sceIoDopen(p.buf);
    if (dfd < 0) {
        return;
    }
    while (sceIoDread(dfd, pd) > 0) {
#if FW_VERSION == 103
        Str_0000389C full = func_0001FCCC(p.buf, pd->d_name);
        st = pd->d_stat;
        const char *shortName = (const char *) pd->d_private;
#else
        const char *shortName = (const char *) pd->d_private;
        Str_0000389C full = func_0001FCCC(p.buf, shortName);
        st = pd->d_stat;
        if (PhJobCanceled(job)) {
            break;
        }
#endif
        if ((st.st_mode & 0x1000) != 0) {
            s32 num = func_0002008C(shortName);
            if (num > 0) {
                bool unique = true;
                for (u32 i = 0; i < folders.Size(); i++) {
                    PhDcfDir *dir = folders.At(i);
                    if (dir->num == num) {
                        if (dir->unique) {
                            dir->SetUnique(false);
                        }
                        unique = false;
                    }
                }
#if FW_VERSION == 103
                PhDcfDir *dcf = new PhDcfDir(full, num);
#else
                PhDcfDir *dcf = new PhDcfDir(full, num, job);
#endif
                if (!unique) {
                    dcf->SetUnique(false);
                }
                func_00021864((PArr_00018B30 *) &folders, (const s32 *) &dcf);
                Arr_0001FAA4 sub = dcf->GetFiles();
                for (u32 i = 0; i < (u32) sub.count; i++) {
                    func_000218D8((PArr_00018B30 *) &files, &((s32 *) sub.data)[i]);
                }
            }
        }
    }
    sceIoDclose(dfd);
}

extern "C" s32 func_000206C4(const char *name) {
    s32 i;
    s32 n;

    if (sce_paf_private_strlen((s32) name) != 12) {
        return -1;
    }
    for (i = 0; i < 4; i++) {
        if (!PH_ISUPPER((u8) name[i]) && !PH_ISDIGIT((u8) name[i]) && name[i] != '_') {
            return -1;
        }
    }
    n = 0;
    for (s32 j = 4; j < 8; j++) {
        if (!PH_ISDIGIT((u8) name[j])) {
            return -1;
        }
        n *= 10;
        n += name[j] - '0';
    }
    if (n >= 1 && n <= 9999) {
        return n;
    }
    return -1;
}

extern const char D_000250A0[], D_000250A4[];

extern "C" bool func_000207B0(const char *name) {
    if (sce_paf_private_strlen((s32) name) != 12) {
        return false;
    }
    if (sce_paf_private_strcmp(name + 9, (const char *) D_000250A0) == 0 && name[0] != '_') {
        return true;
    }
    return false;
}

/* the entry of a file name's number, a new one if there is none yet */
Class_000250E8 *PhDcfDir::GetEntry(const char *name) {
    s32 num = func_000206C4(name);
    bool first = true;

    if (num == -1) {
        return NULL;
    }
    for (s32 i = 0; i < files.Count(); i++) {
        Class_000250E8 *e = files.At(i);
        if (num == e->unk10) {
            first = false;
            if (func_000207B0(name) == 0 || e->child == NULL) {
                return files.At(i);
            }
            files.At(i)->unk28 = false;
        }
    }
    Class_000250E8 *ne = new Class_000250E8(num);
    if (!first) {
        ne->unk28 = false;
    }
    func_0002194C((PArr_00018B30 *) &files, (const s32 *) &ne);
    return ne;
}

static inline const char *PhStrCStr(const Str_0000389C &s) {
    return s.buf;
}

static inline void PhAddItem(Class_000250E8 *e, Class_00025100 *v) {
    func_000217D0((PArr_00018B30 *) &e->items, (const s32 *) &v);
}

#if FW_VERSION < 150
PhDcfDir::PhDcfDir(Str_0000389C p, s32 n) : PhDirBase(p), num(n), unique(true) {
#else
PhDcfDir::PhDcfDir(Str_0000389C p, s32 n, void *job) : PhDirBase(p), num(n), unique(true) {
#endif
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 dfd;

    dent.d_private = priv;
    dfd = sceIoDopen(PhStrCStr(p));
    if (dfd < 0) {
        return;
    }
    while (sceIoDread(dfd, pd) > 0) {
#if FW_VERSION < 150
        Str_0000389C full = func_0001FCCC(PhStrCStr(p), pd->d_name);
        st = pd->d_stat;
#else
        const char *shortName = (const char *) pd->d_private;
        Str_0000389C full = func_0001FCCC(PhStrCStr(p), shortName);
        st = pd->d_stat;
        if (PhJobCanceled(job)) {
            break;
        }
#endif
        if ((st.st_mode & 0x2000) != 0) {
#if FW_VERSION < 150
            const char *shortName = (const char *) pd->d_private;
#endif
            Class_000250E8 *e = GetEntry(shortName);
            if (e != NULL) {
                const char *ext = shortName + 9;
                if (sce_paf_private_strncmp(ext, D_000250A0, 3) == 0) {
                    Class_00025130 *c = new Class_00025130(full);
                    e->child = (PhOwned *) c;
                } else if (sce_paf_private_strncmp(ext, D_000250A4, 3) == 0) {
                    Class_00025118 *c = new Class_00025118(full);
                    e->child = (PhOwned *) c;
                } else {
                    Class_00025100 *o = new Class_00025100(full);
                    PhAddItem(e, o);
                }
            }
        }
    }
    sceIoDclose(dfd);
}
#endif

#if FW_VERSION == 100
// symbol: func_000206C4
extern "C" s32 func_000206C4(const char *name);
/* the file number of a DCF name "XXXXnnnn.JPG" (1..9999), else -1 */

extern "C" s32 func_000206C4(const char *name) {
    s32 i;
    s32 n;

    if (sce_paf_private_strlen((s32) name) != 12) {
        return -1;
    }
    for (i = 0; i < 4; i++) {
        if (!PH_ISUPPER((u8) name[i]) && !PH_ISDIGIT((u8) name[i]) && name[i] != '_') {
            return -1;
        }
    }
    n = 0;
    for (s32 j = 4; j < 8; j++) {
        if (!PH_ISDIGIT((u8) name[j])) {
            return -1;
        }
        n *= 10;
        n += name[j] - '0';
    }
    if (n >= 1 && n <= 9999) {
        return n;
    }
    return -1;
}

// symbol: func_0001EDA4

Class_000250E8 *PhDcfDir::GetEntry(const char *name) {
    s32 num = func_000206C4(name);

    if (num == -1) {
        return NULL;
    }
    for (s32 i = 0; i < files.Count(); i++) {
        Class_000250E8 *e = files.At(i);
        if (num == e->unk10) {
            return e;
        }
    }
    Class_000250E8 *ne = new Class_000250E8(num);
    func_0002194C((PArr_00018B30 *) &files, (const s32 *) &ne);
    return ne;
}

extern "C" Str_0000389C func_0001FCCC(const char *dir, const char *name);

static inline const char *PhStrCStr(const Str_0000389C &s) {
    return s.buf;
}

static inline void PhAddItem(Class_000250E8 *e, Class_00024EC8 *v) {
    func_000217D0((PArr_00018B30 *) &e->items, (const s32 *) &v);
}

PhDcfDir::PhDcfDir(Str_0000389C p) : PhDirBase(p) {
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 dfd;

    dent.d_private = priv;
    dfd = sceIoDopen(PhStrCStr(p));
    if (dfd < 0) {
        goto done;
    }
    while (sceIoDread(dfd, pd) > 0) {
        Str_0000389C full = func_0001FCCC(PhStrCStr(p), pd->d_name);
        st = pd->d_stat;
        if ((st.st_mode & 0x2000) != 0) {
            const char *shortName = (const char *) pd->d_private;
            Class_000250E8 *e = GetEntry(shortName);
            if (e != NULL) {
                const char *ext = shortName + 9;
                if (sce_paf_private_strncmp(ext, "JPG", 3) == 0) {
                    Class_00025130 *c = new Class_00025130(full);
                    e->child = (PhOwned *) c;
                } else if (sce_paf_private_strncmp(ext, "THM", 3) == 0) {
                    Class_00025118 *c = new Class_00025118(full);
                    e->child = (PhOwned *) c;
                } else {
                    Class_00025100 *o = new Class_00025100(full);
                    PhAddItem(e, o);
                }
            }
        }
    }
    sceIoDclose(dfd);
done:;
}
#endif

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
void PhDcfDir::SetUnique(bool on) {
    unique = on;
    for (u32 i = 0; i < files.Size(); i++) {
        files.At(i)->unk28 = unique;
    }
}

Class_000250E8::Class_000250E8(s32 x) : Class_000250D0(Str_0000389C(D_000250A8)), child(0) {
    unk10 = x;
    unk28 = 1;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A8);

Class_000250E8::~Class_000250E8() {
    u32 i;

    delete this->child;
    for (i = 0; i < this->items.Size(); i++) {
        delete (Class_00025100 *) this->items.At(i);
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

Class_000250D0::Class_000250D0(Str_0000389C n) {
    SetName(n.c_str());
}
#endif

#if FW_VERSION < 150
#endif

#if FW_VERSION == 103
void PhDcfDir::SetUnique(bool on) {
    unique = on;
    for (u32 i = 0; i < files.Size(); i++) {
        files.At(i)->unk28 = unique;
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
        delete (Class_00025100 *) this->items.At(i);
    }
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A8);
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
        delete (Class_00025100 *) this->items.At(i);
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
    if (name != 0) {
        delete[] name;
    }
}

void Class_000250D0::SetName(const char *s) {
    if (s != 0) {
        name = new char[sce_paf_private_strlen((s32) s) + 1];
        if (name != 0) {
            sce_paf_private_strcpy(name, s);
        }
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
            if (sce_paf_private_strcmp((const char *) s, "SONY DSC ") == 0) {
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

paf::Image *Class_000250D0::OpenImage(s32 w, s32 h) {
    Class_000250D0 *self = this;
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
    return Class_00024EC8::OpenImage(w, h);
}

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
#endif

#if FW_VERSION < 201
/* two path strings, constructed and destroyed by this TU's static initialization (func_000216C4, called by
   _GLOBAL__I/_D func_00021790/func_000217B0 from .ctors/.dtors) */
Str_0000389C D_00025728("/");
Str_0000389C D_00024904("DCIM");
#endif
