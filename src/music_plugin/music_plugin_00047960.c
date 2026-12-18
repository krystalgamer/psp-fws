/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00047960(s32 arg0, u32 arg1, s32 arg2, s32 *arg3) {
    if (M2C_VFIELD(arg0, f32, 0x8060) <= 0.0f) {
        *arg3 = 0xF1;
        return 0;
    }
    return func_00047A00(arg0, __builtin_allegrex_max((s32)((f32)arg1 / M2C_VFIELD(arg0, f32, 0x8060)) - 1, 0), arg2, arg3);
}

INCLUDE_ASM("nonmatchings/music_plugin_00047960", func_00047A00);

INCLUDE_ASM("nonmatchings/music_plugin_00047960", func_00047B98);

INCLUDE_RODATA("nonmatchings/music_plugin_00047960", D_0005FCC0);

INCLUDE_ASM("nonmatchings/music_plugin_00047960", func_00047C28);

INCLUDE_ASM("nonmatchings/music_plugin_00047960", func_00048124);

extern "C" s32 func_0004839C(void *self, const u8 *buf, s32 maxLen, const char *str, s32 enc) {
    s32 matched = 1;
    s32 pos = 0;
    switch (enc) {
    case 0:
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*str != *buf) {
                matched = 0;
            }
            str++;
            buf++;
            pos++;
        }
        pos++;
        break;
    case 1:
        matched = (*buf == 0xFE);
        buf++;
        if (*buf != 0xFF) {
            matched = 0;
        }
        buf++;
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*str != *buf) {
                matched = 0;
            }
            buf++;
            if (*buf != 0) {
                matched = 0;
            }
            str++;
            buf++;
            pos += 2;
        }
        pos += 2;
        break;
    case 2:
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*buf != 0) {
                matched = 0;
            }
            buf++;
            if (*str != *buf) {
                matched = 0;
            }
            str++;
            buf++;
            pos += 2;
        }
        pos += 2;
        break;
    default:
        break;
    }
    return matched ? pos : -1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00047960", func_00048568);

extern "C" s32 func_0004870C(s32 self, s32 *out) {
    *out = 0;
    if (M2C_VFIELD(self, s32, 0x8040) == (s32)0xF0000000) {
        if (func_000562D0((void *)(self + 4)) == 0) {
            func_000475A0(self);
            *out = func_00047C28(self);
            func_000475BC(self);
        } else {
            *out = func_00047C28(self);
        }
    }
    return M2C_VFIELD(self, s32, 0x8058);
}
#endif
