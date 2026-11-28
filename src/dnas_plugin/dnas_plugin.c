/* lang: c++ */
#include "common.h"
#include "dnas_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000000);
#endif

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000024);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_000000AC);

INCLUDE_ASM("nonmatchings/dnas_plugin", module_start);

s32 module_stop(void) {
    func_0000161C();
    return 0;
}

void func_0000015C(void) {
    ((paf::View *) (D_00001F4C))->paf::View::PageOpen((char const*) (&D_00001AB4), 0, 0);
    ((paf::View *) (D_00001F4C))->paf::View::PageActivate((char const*) (&D_00001AB4));
}

void func_000001AC(void) {
    D_00001F50 = -1;
}

s32 func_000001BC(void) {
    ((paf::View *) (D_00001F4C))->paf::View::PageOpen((char const*) (&D_00001AB4), 0, 0);
    ((paf::View *) (D_00001F4C))->paf::View::PageActivate((char const*) (&D_00001AB4));
    return 0;
}

s32 func_00000210(void) {
    return D_00001F50 != 0;
}

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001884);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001888);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_0000189C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000018B4);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000018C0);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000018D8);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000018E8);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000018F4);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001914);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001918);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001934);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001940);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_0000199C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000019CC);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000019D0);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000019E0);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_000019EC);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A24);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A34_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A34_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A34_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A30);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A34);
#endif

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A38);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A4C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A64);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A78);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001A90);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001AA0);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001AB4);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000220);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/dnas_plugin", func_000002B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dnas_plugin", func_000003CC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/dnas_plugin", func_000002C4);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_0000036C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dnas_plugin", func_000003E8);
#endif

#if FW_VERSION < 350
void func_00000448(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00001E4C));
}
#else
void func_00000448(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00001E50));
}
#endif

INCLUDE_ASM("nonmatchings/dnas_plugin", func_0000046C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001AE4);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001B08);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001B28);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001B48);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001B6C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001B90);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001BB4);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001BD0);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001BF4);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001C0C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001C28);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001C40);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001C54);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001C6C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001C88);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001CA0);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_0000049C);

void func_00000810(void) {
}

#if FW_VERSION != 250
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D1C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001940);
#endif

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D20);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D30);

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001970);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D04);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D1C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D28);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D44);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D48_v250);
#endif

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D3C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D48);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D50);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D58);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D70);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001D8C);

INCLUDE_RODATA("nonmatchings/dnas_plugin", D_00001DA0);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000818);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_000009FC);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000B14);

void func_00000C50(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00000C6C(arg3);
}

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000C6C);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000D84);

void func_00000F58(void) {
}

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000E08);
#else
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000F60);
#endif

void func_00001068(void) {
}

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00001064);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00000F9C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00001070);
#endif

INCLUDE_ASM("nonmatchings/dnas_plugin", func_0000112C);

void func_0000117C(void) {
    func_00001198();
}

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00001198);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_0000122C);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00001248);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/dnas_plugin", func_000010A0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00001254);
#endif

void func_000013B4(void **arg0, void **arg1) {
    *arg0 = *arg1;
    func_000014F0(arg0);
}

INCLUDE_ASM("nonmatchings/dnas_plugin", func_000013D4);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00001404);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/dnas_plugin", func_00001454);
#endif

void func_000014F0(void **arg0) {
    struct Unk_func_000014F0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    if (temp_a0 != NULL) {
        temp_a0->unk4 = (s32) (temp_a0->unk4 + 1);
    }
}

INCLUDE_ASM("nonmatchings/dnas_plugin", func_00001510);

INCLUDE_ASM("nonmatchings/dnas_plugin", func_000015C4);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/dnas_plugin", func_0000161C);
#endif
