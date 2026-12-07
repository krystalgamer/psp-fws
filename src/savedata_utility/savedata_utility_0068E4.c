/* lang: c++ */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION >= 150
#if FW_VERSION == 282 || FW_VERSION == 300 || FW_VERSION == 301 || FW_VERSION == 302 || FW_VERSION == 303 || FW_VERSION == 310 || FW_VERSION == 311 || FW_VERSION == 330 || FW_VERSION == 340 || FW_VERSION == 350 || FW_VERSION == 351 || FW_VERSION == 352
INCLUDE_ASM("nonmatchings/savedata_utility_0068E4", _ZN5VWStr6AssignEPKt);
#else
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}
#endif

INCLUDE_ASM("nonmatchings/savedata_utility_0068E4", func_00006934);

INCLUDE_ASM("nonmatchings/savedata_utility_0068E4", func_00006964);

INCLUDE_ASM("nonmatchings/savedata_utility_0068E4", func_00006A00);
#endif

#if FW_VERSION >= 282
Class_00024D50::~Class_00024D50() {
}

/* D_00024CE8's D0 (its D1 is the first clone of Class_00024D50_3) */
Class_00024D50_9::~Class_00024D50_9() {
}

/* D_00024C80's D1/D0 */
Class_00024D50_3::~Class_00024D50_3() {
}
#endif

#if FW_VERSION >= 150
void func_00006B5C(struct Unk_func_00006B5C_0 *arg0) {
    func_000072DC(arg0->unk4);
}
#endif

#if FW_VERSION >= 282
Class_00024D50_4::~Class_00024D50_4() {
}
#endif

#if FW_VERSION >= 150
void func_00006BB0(struct Unk_func_00006BB0_0 *arg0) {
    func_000075F4(arg0->unk4);
}
#endif

#if FW_VERSION >= 282
/* D_00024BB0's D0 (its D1 is the first clone of Class_00024D50_2) */
Class_00024D50_10::~Class_00024D50_10() {
}
#endif

#if FW_VERSION >= 282
Class_00024D50_2::~Class_00024D50_2() {
}
#endif

#if FW_VERSION >= 150
void func_00006C3C(struct Unk_func_00006C3C_0 *arg0) {
    func_000072DC(arg0->unk4);
}
#endif

#if FW_VERSION >= 282
Class_00024D50_5::~Class_00024D50_5() {
}
#endif

#if FW_VERSION >= 150
void func_00006C90(struct Unk_func_00006C90_0 *arg0) {
    func_000075F4(arg0->unk4);
}

#endif

#if FW_VERSION >= 282
/* D_00024A78's D0 (its D1 is func_00006CD4) */
Class_00024D50_11::~Class_00024D50_11() {
}
#endif

#if FW_VERSION >= 150
void func_00006CD4(M2C_UNK **arg0) {
    *arg0 = &D_00024D50;
}

void func_00006CE4(struct Unk_func_00006CE4_0 *arg0) {
    arg0->unk1D = 0;
    arg0->unk20 = 0;
    func_000075F4(arg0->unk4);
}
#endif

#if FW_VERSION >= 282
Class_00024D50_6::~Class_00024D50_6() {
}
#endif

#if FW_VERSION >= 150
void func_00006D40(struct Unk_func_00006D40_0 *arg0) {
    arg0->unk1D = 0;
    arg0->unk20 = 0;
    func_000072DC(arg0->unk4);
}
#endif

#if FW_VERSION >= 282
Class_00024D50_7::~Class_00024D50_7() {
}
#endif

#if FW_VERSION >= 282
Class_00024D50_8::~Class_00024D50_8() {
}
#endif
