/* lang: c++ */
/* cflags: -O1 */
#include "common.h"
#include "pafmini_decls.h"

void func_0006598C(struct Unk_func_0006598C_0 *arg0) {
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

#if FW_VERSION == 100
struct S_0006599C { void *p; s32 n; };
extern "C" void fr_0006599C(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0006599C_s92(S_0006599C *t) __asm__("func_0006599C");
extern "C" void func_0006599C_s92(S_0006599C *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_0006599C(p);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_06598C", func_0006599C);
#endif

void func_000659DC(struct Unk_func_000659DC_0 *arg0) {
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unk4 = 0;
}

#if FW_VERSION == 100
struct S_000659EC { void *p; s32 n; };
extern "C" void fr_000659EC(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000659EC_s92(S_000659EC *t) __asm__("func_000659EC");
extern "C" void func_000659EC_s92(S_000659EC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_000659EC(p);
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

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065D04);

INCLUDE_ASM("nonmatchings/pafmini_06598C", func_00065DC8);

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
