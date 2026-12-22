/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION >= 260
void func_00016C00(void) {
    void *temp_v0;

    temp_v0 = func_00012DE4();
    if (temp_v0 != NULL) {
        ((M2C_UNK (*)(M2C_UNK))((PhotoVt *)(temp_v0))->fn10)(0xD);
        ((M2C_UNK (*)(M2C_UNK))((PhotoVt *)(temp_v0))->fn00)(6);
    }
    func_00016ECC();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00016C00(void) {
    struct Unk_func_00016C00_temp_v0 *temp_v0;

    temp_v0 = func_00012DE4();
    if (temp_v0 != NULL) {
        temp_v0->unk14(0xD);
        temp_v0->unk0(6);
    }
    func_00016ECC();
}
#endif

#if FW_VERSION >= 201
void func_00016C50(void) {
    func_0000B8A4();
    func_00016ECC();
}

INCLUDE_ASM("nonmatchings/photo_plugin_016C00", func_00016C74);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/photo_plugin_016C00", func_00017004);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/photo_plugin_016C00", func_00016E18);
#endif

#if FW_VERSION >= 260
s32 func_00016E94(void) {
    s32 var_v1;
    void *temp_v0;

    temp_v0 = func_00012DE4();
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = ((s32 (*)())((PhotoVt *)(temp_v0))->fn38)();
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00016E94(void) {
    s32 var_v1;
    struct Unk_func_00016E94_temp_v0 *temp_v0;

    temp_v0 = func_00012DE4();
    var_v1 = 0;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0->unk3C();
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_016C00", func_00016ECC);

INCLUDE_ASM("nonmatchings/photo_plugin_016C00", func_00016F70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00016FF0(s32 arg0) {
    void *sp0;
    s32 temp_v0;

    if (arg0 != 0) {
        temp_v0 = ((s32) paf::View::Find((char const*) (&D_0002FF34)));
        if (temp_v0 != 0) {
            new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (scePaf_BB3CBD19(temp_v0, arg0, -1))));
            ((Str_000038CC *) (&sp0))->~Str_000038CC();
        }
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_016C00", func_00017288);

INCLUDE_ASM("nonmatchings/photo_plugin_016C00", func_00017310);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/photo_plugin_016C00", D_000314E0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/photo_plugin_016C00", D_00031188);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_016C00", func_00017050);

void func_00017138(void) {
    func_00017050(1, 0xFFFF);
}

void func_00017158(void) {
    func_00017050(0, 0xFFFF);
}
#endif
