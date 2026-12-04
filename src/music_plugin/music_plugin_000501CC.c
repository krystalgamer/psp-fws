/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_000501CC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

void func_000501D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

s32 func_000501DC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_0005022C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 4U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_0005027C(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 2U);
    func_0002DC98(temp_s1);
    return 0;
}

s32 func_000502CC(s32 arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x18;
    func_0002DC5C(temp_s1);
    func_0002DA7C(arg0 + 0x10, 2U);
    func_0002DC98(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000501CC", func_0005031C);
#endif
