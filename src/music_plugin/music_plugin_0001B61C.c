/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001B61C_h);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001B66C);

INCLUDE_ASM("nonmatchings/music_plugin_0001B61C", func_0001B780);

s32 func_0001B800(void) {
    s32 s;
    s8 *p;

    s = func_0001B850();
    if (s != 0) {
        p = sce_paf_private_strrchr(s, '.');
        if (p != NULL) {
            p += 1;
            if (*p != 0) {
                return (s32)p;
            }
        }
        p = 0;
        return (s32)p;
    }
    return 0;
}

extern "C" s32 func_0001BA54(char *arg0);
s32 f_1B850(char *arg0) __asm__("func_0001B850");

s32 f_1B850(char *arg0) {
    s32 r;
    if (func_0001BA54(arg0) != 0) {
        s8 *t = func_0001B8B0((s32)arg0, (s32)arg0 + 4);
        if (t != 0) {
            func_0001BAB8((s32)arg0, *(s32 *)(arg0 + 0x408), 0x401, (s32)t);
            r = *(s32 *)(arg0 + 0x408);
        } else {
            r = 0;
        }
    } else {
        r = 0;
    }
    return r;
}

s8 *func_0001B8B0(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_s0;
    s8 *temp_v0;
    s8 *temp_v0_2;

    var_s0 = arg1;
    temp_v0 = sce_paf_private_strrchr(arg1, 0x3A);
    if (((temp_v0 == NULL) || (var_s0 = (s32) (temp_v0 + 1), var_a0 = 0, (M2C_FIELD(temp_v0, s8 *, 1) != 0))) && ((temp_v0_2 = sce_paf_private_strrchr(var_s0, 0x2F), var_a0 = 0, (temp_v0_2 == NULL)) || (var_s0 = (s32) (temp_v0_2 + 1), (M2C_FIELD(temp_v0_2, s8 *, 1) != 0)))) {
        var_a0 = var_s0;
    }
    return (s8 *) var_a0;
}

s32 func_0001B920(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;
    s8 *temp_v0_2;

    temp_v0 = func_0001B850();
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = sce_paf_private_strrchr(temp_v0, 0x2E);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = 0;
        }
        var_v0 = temp_v0;
    }
    return var_v0;
}

extern "C" s32 func_0001B96C(char *arg0) {
    s32 r;
    if (func_0001BA54(arg0) != 0) {
        sce_paf_private_strcpy(*(char **)(arg0 + 0x408), arg0 + 4);
        s8 *t = sce_paf_private_strrchr(*(s32 *)(arg0 + 0x408), 0x2F);
        if (t != 0) {
            *t = 0;
            r = *(s32 *)(arg0 + 0x408);
        } else {
            r = 0;
        }
    } else {
        r = 0;
    }
    return r;
}

s32 func_0001B9C4(void) {
    return func_0001B800() != 0;
}

void func_0001B9E4(s32 arg0) {
    func_0001BA00(arg0, arg0 + 4);
}
#endif
