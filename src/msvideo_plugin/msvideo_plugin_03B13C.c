/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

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

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0003B180);

s32 func_0002E310(struct Unk_func_00039644_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if ((arg0->unk7C != 0) && (arg0->unk84 != 0)) {
        var_v1 = 0;
        *arg1 = arg0->unk90;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0003B240);

s32 func_0002E414(struct Unk_func_0003969C_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkA0 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkB4;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0003B334);

s32 func_0002E4CC(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkC8 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkD8;
    }
    return var_v1;
}

extern "C" s32 func_0003E654(void *, s32, s32);
extern "C" s32 q_2E4EC(u8 *a0, s32 a1) __asm__("func_0002E4EC");

extern "C" s32 q_2E4EC(u8 *a0, s32 a1) {
    s32 r = func_0003E654(a0 + 0x178, a1, 1);
    if (r == 7) return 0x2003;
    if ((u32)(r - 0x1018) < 2 || r == 0x101B) return 8;
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E540);

s32 func_0002E5BC(s32 arg0, s32 *arg1) {
    s32 ret = 0x2003;
    if (*(s32 *) (arg0 + 0x180) != 0) {
        *arg1 = *(s32 *) (arg0 + 0x18C);
        ret = 0;
    }
    return ret;
}

extern "C" s32 func_0003522C(void *);
extern "C" s32 q_2E5DC(u8 *a0, u32 a1) __asm__("func_0002E5DC");

extern "C" s32 q_2E5DC(u8 *a0, u32 a1) {
    register s32 r __asm__("$7") = 0x2003; /* stand-in */
    if (*(s32 *)(a0 + 0x180) != 0) {
        r = 6;
        if (a1 != 0) {
            r = 0x2002;
            if (*(u32 *)(a0 + 0x18C) >= a1) {
                s32 t = func_0003522C(a0 + 0x180); r = t ? 0x2002 : 0;
            }
        }
    }
    return r;
}
#endif
