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

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001FBFC);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001FC58);

s32 func_0001FCBC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x54 + LAYOUT_150_M8));
}

s32 func_0001FCC4(void) {
    return 2;
}

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001FCCC);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001E4C8);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001E620);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001E778);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001E878);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001EA98);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_000206C4);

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
Class_000250E8::Class_000250E8(s32 x) : Class_00024EC8(PhStrTmp14(D_000250A8).str), child(0) {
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

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_00025068);

__asm__(".globl _ZTV14Class_00025068\n_ZTV14Class_00025068 = D_00025068 - 8\n");

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A0);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01DF5C", D_000250A8);

// symbol: func_0001FA64_v100
Str_0000389C PhImgItemName(PhImgItem *it) {
    if (it->entry != 0 && it->entry->unk20 == 0) {
        return it->entry->GetName();
    }
    if (it->nobjs != 0) {
        return it->objs[0]->GetName();
    }
    return Str_0000389C("NO IMAGE");
}

__asm__(".globl _ZN10PhOwnedMapD1Ev\n_ZN10PhOwnedMapD1Ev = func_000206AC\n");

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

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001FD28);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0001FFE4);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_0002010C);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020378);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_00020620);

INCLUDE_ASM("nonmatchings/photo_plugin_01DF5C", func_000206AC);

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

/* two path strings, constructed and destroyed by this TU's static initialization (func_000216C4, called by
   _GLOBAL__I/_D func_00021790/func_000217B0 from .ctors/.dtors) */
Str_0000389C D_00025728(D_00024240);
Str_0000389C D_00024904(D_00024244);
#endif

/* the static initialization's strings, at the end of this TU's rodata with zero words after them */
__asm__(".section .rodata\n.align 2\nD_00024240: .asciz \"/\"\n.align 2\nD_00024244: .asciz \"DCIM\"\n.align 2\n.space 12\n.previous");
