/* lang: c++ */

#if FW_VERSION == 100
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 func_00039FE8(s32, s32);
struct T3AE64 { u8 pad[0xC]; s32 f0C; u8 pad2[8]; s32 f18; s32 f1C; };
struct O3AE64 { T3AE64 *t; };
extern "C" s32 func_0003AE64(struct O3AE64 *o, s32 a1, s32 a2) {
    T3AE64 *t = o->t;
    if (t->f0C == 0) return 0x2003;
    func_00039FE8(t->f18, a1);
    t = o->t;
    func_00039FE8(t->f1C, a2);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003AE64);
#endif

s32 func_0002DFB4(void **arg0, s32 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AEC0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unkC != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk20;
    }
    return var_v1;
}

s32 func_0002DFD8(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00043A14((Ctx43A14 *)*arg0, (u32 *)arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = 8;
        if ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) {
            var_a1 = temp_v0;
        }
    }
    return var_a1;
}

s32 func_0002E02C(void **arg0, u16 *arg1) {
    s32 var_v1;
    void *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (((VideoStateObj *)temp_a0)->unk00 != 0) {
        var_v1 = 0;
        *arg1 = (u16)((VideoStateObj *)temp_a0)->unk08;
    }
    return var_v1;
}

s32 func_0003AF58(void **arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_a2;
    u32 temp_v1;
    void *temp_a0;

    temp_v1 = arg1 & 0xFFFF;
    var_a2 = 0x200B;
    if (temp_v1 != 0) {
        temp_a0 = *arg0;
        var_a2 = 0x2003;
        if (((VideoStateObj *)temp_a0)->unk00 != 0) {
            var_a2 = 0x200B;
            if ((u32) ((VideoStateObj *)temp_a0)->unk08 >= temp_v1) {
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
#endif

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

extern "C" s32 func_0003AFC4(void **a0, s32 a1, s32 *a2) {
    s32 r = 0x2003;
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
