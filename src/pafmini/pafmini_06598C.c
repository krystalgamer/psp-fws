/* lang: c++ */
/* cflags[100]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "pafmini_decls.h"

void func_0006598C(struct Unk_func_0006598C_0 *arg0) {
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
struct S_0006599C { void *p; s32 n; };
extern "C" void func_0006599C(S_0006599C *t);
extern "C" void func_0006599C(S_0006599C *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0006599C);
#endif

void func_000659DC(struct Unk_func_000659DC_0 *arg0) {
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
struct S_000659EC { void *p; s32 n; };
extern "C" void func_000659EC(S_000659EC *t);
extern "C" void func_000659EC(S_000659EC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_000659EC);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0007ECC4);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0007EDAC);
#endif

#if FW_VERSION < 151
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0007D810);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0007D900);
#endif

#if FW_VERSION == 282
void func_00065A2C(struct Unk_func_00065A2C_0 *arg0) {
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065A3C);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065B24);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065C14);
#endif

#if FW_VERSION == 100
struct VecU8_65D04 { u8 *d; int n; int cap; };
struct VecF_65DC8 { float *d; int n; int cap; };

extern "C" void func_00065D04(VecU8_65D04 *a, int n) {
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

extern "C" void func_00065DC8(VecF_65DC8 *a, int n) {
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
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065D04);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065DC8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00080CD4(void) {
    func_00068F38();
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065E88);

void func_00065F48(void) {
    func_00068F38();
}

void func_00065F64(void) {
    func_00068FD4();
}
#endif
