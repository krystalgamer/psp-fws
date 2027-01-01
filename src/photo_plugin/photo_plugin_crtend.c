/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
/* cflags: -O2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION < 201
#if FW_VERSION < 201
/* an instance of PArr<T>::PushBack (another element type: its own Reserve) */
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

Arr_0001FA64::Arr_0001FA64(const Arr_0001FA64Alloc &a) : alloc(a) {
    data = NULL;
    count = 0;
    capacity = 0;
}

Arr_0001FAA4::Arr_0001FAA4(const Arr_0001FAA4Alloc &a) : alloc(a) {
    data = NULL;
    count = 0;
    capacity = 0;
}

/* (func_0002108C still calls the C1 by its old name) */

/* an instance of PArr<T>::PushBack (another element type: its own Reserve) */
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

/* an instance of PArr<T>::PushBack (another element type: its own Reserve) */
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

/* an instance of PArr<T>::PushBack (another element type: its own Reserve) */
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

Arr_0001F994::Arr_0001F994(const Arr_0001F994Alloc &a) : alloc(a) {
    data = NULL;
    count = 0;
    capacity = 0;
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

#if FW_VERSION < 150
Class_00025020_2::~Class_00025020_2() {
}
#else
Class_00025020_3::~Class_00025020_3() {
}
#endif

#if FW_VERSION < 150
void func_00021E00(s32 **arg0) {
    *arg0 = &D_00024EC8;
    ((Str_0000389C *) ((s32) ((u8 *) arg0 + 4)))->~Str_0000389C();
    operator delete((void *) ((s32) arg0));
}

void func_00021E38(s32 **arg0) {
    *arg0 = &D_00024EC8;
    ((Str_0000389C *) ((s32) ((u8 *) arg0 + 4)))->~Str_0000389C();
}
#else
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
#endif
#endif

void func_0002D1F0(void) {
    func_ptr *p;

    for (p = D_0002E4E4 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_crtend", func_0002D7DC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* alignment word and 8-byte header (offset-to-top, RTTI) of the vtable */
extern const u32 D_000250D0_vtbl_hdr[3] = { 0, 0, 0 };
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_000250D0);

INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_000250E8);
#endif

#if FW_VERSION < 150
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025100);

INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025118);

INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025130);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025020);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_crtend", D_00025148);
#endif
