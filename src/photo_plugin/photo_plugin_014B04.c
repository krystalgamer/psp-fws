/* lang: c++ */
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00014B04);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00014D3C);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_000150F0);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_000151D8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_000152E4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015354);
#endif

#if FW_VERSION >= 350
void func_00015390(void) {
    if (func_00012D5C() == 0) {
        if (D_00031B40 == NULL) {

        } else {
            func_0001B7B4((s32) D_00031B40);
        }
    } else {
        func_0000B8A4();
        ((paf::View *) (D_00032F68))->paf::View::PageActivate((void*) (((s32) ((paf::View *) (D_00032F68))->paf::View::GetTopPage())));
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
void func_00015390(void) {
    if (func_00012D5C() == 0) {
        if (D_00031B40 == NULL) {

        } else {
            func_0001B7B4((s32) D_00031B40);
        }
    } else {
        func_0000B8A4();
        ((paf::View *) (D_00031B30))->paf::View::PageActivate((void*) (((s32) ((paf::View *) (D_00031B30))->paf::View::GetTopPage())));
    }
}
#endif

#if FW_VERSION == 201
void func_00015390(void) {
    if (func_00012D5C() == 0) {
        if (D_00031B40 == 0) {

        } else {
            func_0001B7B4(D_00031B40);
        }
    } else {
        func_0000B8A4();
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_000153E0);
#endif

#if FW_VERSION >= 250
void func_00015440(void) {
    func_00015390();
}
#endif

#if FW_VERSION == 201
void func_00015440(void) {
    func_00015390();
    ((paf::View *) (D_00031B30))->paf::View::PageActivate((void*) (((s32) ((paf::View *) (D_00031B30))->paf::View::GetTopPage())));
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015478);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_000156F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
s32 func_000155C0(void) {
    s32 var_v1;
    struct Unk_vt_func_000155C0_temp_v0 **temp_v0;

    D_00031BE4 = 1;
    temp_v0 = ((void **) ((paf::View *) (D_00031B30))->paf::View::FindWidget((char const*) (&D_0002FEDC)));
    var_v1 = 0;
    if (temp_v0 != NULL) {
        (*temp_v0)->unkBC(temp_v0, 0, 0);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015620);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015760);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_0001584C);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015980);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015A84);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015CAC);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_000160F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015EB8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015ED4);

void func_000160D4(void) {
    if (D_00031BE8 == 0) {

    } else {
        sceNetAdhocTransferAbortReplySession();
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00016108);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00015FE8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00016284);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00016760);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00016C38);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_000169B0);

INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00016B54);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_014B04", func_00016BC4);
#endif
