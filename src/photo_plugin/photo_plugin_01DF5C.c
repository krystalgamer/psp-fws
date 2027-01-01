/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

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
#if FW_VERSION == 103
    return *(s32 *)((u8 *)arg0 + 0x50);
#else
    return arg0->unk54;
#endif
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001FDF4);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001FF40);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025040);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025068);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A4);
#endif

#if FW_VERSION < 150
PhRootDir::PhRootDir(Str_0000389C p) : PhDirBase(p) {
    Str_0000389C dir = p + D_00025728 + D_00024904;

    dcim = new PhDcimDir(dir);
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020184);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020424);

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

extern const char D_000250A0[];

extern "C" bool func_000207B0(const char *name) {
    if (sce_paf_private_strlen((s32) name) != 12) {
        return false;
    }
    if (sce_paf_private_strcmp(name + 9, (const char *) D_000250A0) == 0 && name[0] != '_') {
        return true;
    }
    return false;
}

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020818);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020894);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020944);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020CE8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020184);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020424);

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

extern const char D_000250A0[];
extern "C" bool func_000207B0(const char *name) {
    if (sce_paf_private_strlen((s32) name) != 12) {
        return false;
    }
    if (sce_paf_private_strcmp(name + 9, (const char *) D_000250A0) == 0 && name[0] != '_') {
        return true;
    }
    return false;
}

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020818);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020ECC);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001F248);
#endif
