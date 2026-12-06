/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003AF58(void **arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_a2;
    u32 temp_v1;
    struct Unk_func_0003AF58_temp_a0 *temp_a0;

    temp_v1 = arg1 & 0xFFFF;
    var_a2 = 0x200B;
    if (temp_v1 != 0) {
        temp_a0 = *arg0;
        var_a2 = 0x2003;
        if (temp_a0->unk0 != 0) {
            var_a2 = 0x200B;
            if ((u32) temp_a0->unk8 >= temp_v1) {
                temp_v0 = func_00042278((s32) temp_a0, temp_v1 - 1);
                var_a2 = 0x2003;
                if (temp_v0 != 0) {
                    *arg2 = temp_v0;
                    var_a2 = 0;
                }
            }
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00042330(void *, s32, void *);
extern "C" s32 q_3AFC4(void **a0, s32 a1, s32 *a2) __asm__("func_0003AFC4");

extern "C" s32 q_3AFC4(void **a0, s32 a1, s32 *a2) {
    register s32 r __asm__("$3") = 0x2003;
    s32 buf[4];
    void *o = *a0;
    if (*(s32 *)o != 0) {
        if (a1 == 0) {
            r = 6;
        } else {
            s32 t = func_00042330(o, a1, buf);
            r = 0x2002;
            if (t == 0) {
                r = 0;
                *a2 = buf[0];
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003AFC4);
#endif

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B020);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B13C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B180);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002E310(struct Unk_func_00039644_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if ((arg0->unk7C != 0) && (arg0->unk84 != 0)) {
        var_v1 = 0;
        *arg1 = arg0->unk90;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003B214(struct Unk_func_00039644_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if ((arg0->unk7C != 0) && (arg0->unk84 != 0)) {
        var_v1 = 0;
        *arg1 = arg0->unk90;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B240);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002E414(struct Unk_func_0003969C_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkA0 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkB4;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003B314(struct Unk_func_0003969C_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkA0 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkB4;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B334);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002E4CC(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkC8 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkD8;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0002E4EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0002E540);

s32 func_0002E5BC(s32 arg0, s32 *arg1) {
    s32 ret = 0x2003;
    if (*(s32 *) (arg0 + 0x180) != 0) {
        *arg1 = *(s32 *) (arg0 + 0x18C);
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0002E5DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003B3C8(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkC8 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkD8;
    }
    return var_v1;
}

s32 func_0003B3E8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_0004D028(arg0 + (0x174 + LAYOUT_250_P12), arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B438);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B4AC);
#endif

#if FW_VERSION == 201
s32 func_0003B4AC(struct Unk_func_00039778_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unk188 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unk194;
    }
    return var_v1;
}
#endif
