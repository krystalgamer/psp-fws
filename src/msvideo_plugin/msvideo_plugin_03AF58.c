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

#if FW_VERSION < 280
#if FW_VERSION == 100
extern "C" s32 q_42330(void *, s32, void *) __asm__("func_00042330");
extern "C" s32 q_3AFC4(void **a0, s32 a1, s32 *a2) __asm__("func_0003AFC4");
extern "C" s32 q_3AFC4(void **a0, s32 a1, s32 *a2) {
    register s32 r __asm__("$3") = 0x2003;
    s32 buf[4];
    void *o = *a0;
    if (*(s32 *)o != 0) {
        if (a1 == 0) {
            r = 6;
        } else {
            s32 t = q_42330(o, a1, buf);
            r = 0x2002;
            if (t == 0) {
                r = 0;
                *a2 = buf[0];
            }
        }
    }
    return r;
}
#else
#if FW_VERSION == 100
extern "C" s32 q_3A404(u8 **a0, s32 a1, s32 *a2) __asm__("func_0003A404");
extern "C" s32 q_3A404(u8 **a0, s32 a1, s32 *a2) {
    u8 *o = *a0;
    s32 r = 0x2003;
    if (*(s32 *)(o + 0xCC) != 0) {
        u32 n = *(u16 *)(o + 0xDC);
        u32 i = 0;
        *a2 = 0;
        if (n != 0) {
            s32 *p = *(s32 **)(o + 0xE0);
            do {
                s32 v = *p;
                i++;
                if (__builtin_expect(v == a1, 0)) {
                    *a2 = 1;
                    return 0;
                }
                p++;
            } while (i < n);
            r = 0;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003AFC4);
#endif
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B020);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B094);

#if FW_VERSION == 100
extern "C" s32 func_0003B13C_v100(s32 a0, s32 a1, u32 *a2) __asm__("func_0003B13C");
s32 func_0003B13C_v100(s32 a0, s32 a1, u32 *a2) {
    s32 r = 0x2002;
    s32 p = *(s32 *)(a0 + 0x28C);
    if (p != 0) {
        if (a1 == 0x73796E63) {
            s32 q = *(s32 *)(p + 8);
            if (q != 0) {
                r = 0;
                *a2 = (*(u32 *)q - 8) >> 2;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B13C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B180);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B240);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0003B334);
#endif

#if FW_VERSION < 201
s32 func_0002E4CC(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkC8 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkD8;
    }
    return var_v1;
}

#if FW_VERSION == 100
extern "C" s32 q_3E654(void *, s32, s32) __asm__("func_0003E654");
extern "C" s32 q_2E4EC(u8 *a0, s32 a1) __asm__("func_0002E4EC");
extern "C" s32 q_2E4EC(u8 *a0, s32 a1) {
    s32 r = q_3E654(a0 + 0x178, a1, 1);
    if (r == 7) return 0x2003;
    if ((u32)(r - 0x1018) < 2 || r == 0x101B) return 8;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0002E4EC);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0002E540);

s32 func_0002E5BC(s32 arg0, s32 *arg1) {
    s32 ret = 0x2003;
    if (*(s32 *) (arg0 + 0x180) != 0) {
        *arg1 = *(s32 *) (arg0 + 0x18C);
        ret = 0;
    }
    return ret;
}

#if FW_VERSION == 100
extern "C" s32 q_3522C(void *) __asm__("func_0003522C");
extern "C" s32 q_2E5DC(u8 *a0, u32 a1) __asm__("func_0002E5DC");
extern "C" s32 q_2E5DC(u8 *a0, u32 a1) {
    register s32 r __asm__("$7") = 0x2003;
    if (*(s32 *)(a0 + 0x180) != 0) {
        r = 6;
        if (a1 != 0) {
            r = 0x2002;
            if (*(u32 *)(a0 + 0x18C) >= a1) {
                s32 t = q_3522C(a0 + 0x180); r = t ? 0x2002 : 0;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03AF58", func_0002E5DC);
#endif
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
