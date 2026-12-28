/* cflags[103]: -O2 */
/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[100]: -O2 */
/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#define MSVIDEO_3B180_IMPL 1
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_0003B13C(s32 a0, s32 a1, u32 *a2) {
    s32 r = 0x2002;
    s32 p = *(s32 *)(a0 + 0x28C);
    if (p != 0) {
        if (__builtin_expect(a1 == 0x73796E63, 1)) {
            s32 q = *(s32 *)(p + 8);
            if (q != 0) {
                r = 0;
                *a2 = (*(u32 *)q - 8) >> 2;
            }
        }
    }
    return r;
}

struct S3_3B180 {
    u8 pad0[8];
    u16 cnt;
    u16 padA;
    void **arr;
};

struct S2_3B180 {
    u8 pad0[8];
    S3_3B180 *m08;
};

struct S1_3B180 {
    u8 pad0[0x28C];
    S2_3B180 *m28C;
    u32 pad290;
    void *m294;
};

extern "C" s32 func_00042330(void *, void *, void *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0003B180(struct S1_3B180 *a0, u32 tag, u32 idx, void *a3) {
    void *p = a0->m294;
    if (p == NULL) {
        return 4;
    }
    S2_3B180 *q = a0->m28C;
    if (q == NULL) {
        return 0x2002;
    }
    if (idx == 0) {
        return 6;
    }
    if (__builtin_expect(tag == 0x73796E63, 0)) {
        S3_3B180 *r = q->m08;
        if (r == NULL) {
            return 0x2002;
        }
        if (r->cnt < idx) {
            return 0x2002;
        }
        void *entry = r->arr[idx - 1];
        if (entry != NULL) {
            if (func_00042330(p, entry, a3) != 0) {
                return 0x2003;
            }
            return 0;
        }
    }
    return 0x2002;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0003B180);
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

#if FW_VERSION < 152
extern "C" s32 func_0003B240(u8 *obj, s32 arg1, s32 a2, s32 a3, s32 a4) {
    u32 idx = (u32) arg1;
    if (idx == 0) {
        return 6;
    }
    if (*(s32 *) (obj + 0x7C) == 0) {
        return 0x2002;
    }
    if (*(s32 *) (obj + 0x84) == 0) {
        return 0x2002;
    }
    if (*(u32 *) (obj + 0x90) < idx) {
        return 0x2002;
    }
    if (func_00042410((Unk_func_00042410_0 *) (obj + 0x84), idx - 1, 0, a2) != 0) {
        return 0x2003;
    }
    if (func_00042410((Unk_func_00042410_0 *) (obj + 0x84), idx - 1, 1, a3) != 0) {
        return 0x2003;
    }
    if (func_00042410((Unk_func_00042410_0 *) (obj + 0x84), idx - 1, 2, a4) != 0) {
        return 0x2003;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0003B240);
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

extern "C" s32 func_00035B88(s32, s32, s32);
extern "C" s32 func_0003E6F4(s32, s32, s32);
#endif

#if FW_VERSION < 152
extern "C" s32 func_0003B334(s32 a0, s32 a1) {
    s32 t = func_00035B88(a0, a1, 0);
    if (t == 2) {
        func_00043A14((Ctx43A14 *)*(s32 *)(a0 + 0x294), (u32 *)a1, 1);
        t = func_0003E6F4(a0 + 0x178, a1, 1);
    }
    if (t == 7) return 0x2003;
    if ((u32)(t - 0x1018) < 2 || t == 0x101B) return 8;
    return t;
}
#endif

#if FW_VERSION == 152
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

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E4EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E540);

s32 func_0002E5BC(s32 arg0, s32 *arg1) {
    s32 ret = 0x2003;
    if (*(s32 *) (arg0 + 0x180) != 0) {
        *arg1 = *(s32 *) (arg0 + 0x18C);
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E5DC);
#endif

#if FW_VERSION == 150
s32 func_0002E4CC(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkC8 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkD8;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E4EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E540);

s32 func_0002E5BC(s32 arg0, s32 *arg1) {
    s32 ret = 0x2003;
    if (*(s32 *) (arg0 + 0x180) != 0) {
        *arg1 = *(s32 *) (arg0 + 0x18C);
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E5DC);
#endif

#if FW_VERSION == 103
s32 func_0002E4CC(struct Unk_func_000396F4_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkC8 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkD8;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E4EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E540);

s32 func_0002E5BC(s32 arg0, s32 *arg1) {
    s32 ret = 0x2003;
    if (*(s32 *) (arg0 + 0x180) != 0) {
        *arg1 = *(s32 *) (arg0 + 0x18C);
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0002E5DC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0003B334);
#endif
