/* lang: c++ */
/* cflags[100]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "paf_decls.h"

void func_000ED8E8(struct Unk_func_000ED8E8_0 *arg0) {
#if FW_VERSION == 100
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
#else
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
#endif
}

#if FW_VERSION == 100
extern "C" void func_000ED8F8(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED8F8);
#endif

void func_000ED938(struct Unk_func_000ED938_0 *arg0) {
#if FW_VERSION == 100
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
#else
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
#endif
}

#if FW_VERSION == 100
extern "C" void func_000ED948(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED948);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_0008A1C8);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_00093294);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_0009337C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED1EC);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_00091CB4);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_00091DA4);
#endif

#if FW_VERSION == 282
void func_000ED988(struct Unk_func_000ED988_0 *arg0) {
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED998);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDA80);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDB70);
#endif

#if FW_VERSION == 100
struct VecU8_EDC60 { u8 *d; int n; int cap; };
struct VecF_EDD24 { float *d; int n; int cap; };

extern "C" void func_000EDC60(VecU8_EDC60 *a, int n) {
    typedef u8 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

extern "C" void func_000EDD24(VecF_EDD24 *a, int n) {
    typedef float T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDC60);

INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDD24);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000ED460);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDBD8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
void func_00095320(void) {
    func_000F0E94();
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_00095320);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0ED8E8", func_000EDDE4);

void func_000EDEA4(void) {
    func_000F0E94();
}

void func_000EDEC0(void) {
    func_000F0F30();
}
#endif
