/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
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

s32 func_0001FCBC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x54 + LAYOUT_150_M8));
}

s32 func_0001FCC4(void) {
    return 2;
}

// symbol: func_0001FCCC
Str_0000389C PhJoinPath(const char *dir, const char *name) __asm__("func_0001FCCC");
Str_0000389C PhJoinPath(const char *dir, const char *name) {
    return Str_0000389C(dir) + D_00025728 + Str_0000389C(name);
}

PhRootDir::PhRootDir(Str_0000389C p) : PhDirBase(p) {
    Str_0000389C dir = p + D_00025728 + D_00024904;

    dcim = new PhDcimDir(dir);
}

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001E778);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", _ZN9PhDcimDirC2E12Str_0000389C);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", _ZN9PhDcimDirC1E12Str_0000389C);

// symbol: func_000206C4
/* (ctype-style range macros: the range test is folded to an unsigned-char compare) */
#define PH_ISUPPER(c) ((c) >= 'A' && (c) <= 'Z')
#define PH_ISDIGIT(c) ((c) >= '0' && (c) <= '9')
s32 PhParseDcfName(const char *name) __asm__("func_000206C4");
/* the file number of a DCF name "XXXXnnnn.JPG" (1..9999), else -1 */
s32 PhParseDcfName(const char *name) {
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

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001EDA4);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001EE54);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001F248);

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

__asm__(".globl _ZN12Arr_0001F8C4C1ERK17Arr_0001F8C4Alloc\n_ZN12Arr_0001F8C4C1ERK17Arr_0001F8C4Alloc = func_000219D0\n");

/* the base dtor is out of line in another TU and inline here */
inline Class_00024EC8::~Class_00024EC8() {
}

/* func_0001F6D0 (C2) and func_0001F770 (C1) */
Class_000250E8::Class_000250E8(s32 x) : Class_00024EC8(Str_0000389C(D_000250A8)), child(0) {
    unk10 = x;
}

__asm__(".globl func_0001F6D0\nfunc_0001F6D0 = _ZN14Class_000250E8C2Ei\n"
        ".globl func_0001F770\nfunc_0001F770 = _ZN14Class_000250E8C1Ei\n");

Class_000250E8::~Class_000250E8() {
    u32 i;

    delete this->child;
    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025040);

__asm__(".globl _ZTV14Class_00025040\n_ZTV14Class_00025040 = D_00025040 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025068);

__asm__(".globl _ZTV14Class_00025068\n_ZTV14Class_00025068 = D_00025068 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A8);

// symbol: func_0001FA64_v100
#endif
