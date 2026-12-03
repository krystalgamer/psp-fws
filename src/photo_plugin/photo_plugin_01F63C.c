/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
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

INCLUDE_RODATA("nonmatchings/photo_plugin_01F63C", D_000250A8);

// symbol: func_0001FA64_v100
#endif
