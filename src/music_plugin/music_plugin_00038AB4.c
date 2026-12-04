/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 h_375EC(s32, s32, s32 *, M2C_UNK) __asm__("func_000375EC");

extern "C" s32 h_00038264(s32, s32, s32 *, M2C_UNK) __asm__("func_00038264");

extern "C" s32 func_00038AB4(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    s32 r = 0;
    s32 s;

    *arg2 = 0;
    if (D_00063070.unk18 != 1) {
        s = M2C_VFIELD(&D_00063070, s32, 0x58);
        switch (s) {
        case 1:
            r = h_00038264(arg0, arg1, arg2, arg3);
            break;
        case 2:
            r = h_375EC(arg0, arg1, arg2, arg3);
            *arg2 = s;
            break;
        }
    }
    M2C_VFIELD(&D_00063070, s32, 0x58) = 0;
    func_00038F5C(arg3, r);
    return 0;
}

extern "C" s32 h_00038318(s32, s32, s32 *, M2C_UNK) __asm__("func_00038318");

extern "C" s32 func_00038B5C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    s32 r = 0;
    s32 s;

    *arg2 = 0;
    if (D_00063070.unk18 != 1) {
        s = M2C_VFIELD(&D_00063070, s32, 0x58);
        switch (s) {
        case 1:
            r = h_00038318(arg0, arg1, arg2, arg3);
            break;
        case 2:
            r = h_375EC(arg0, arg1, arg2, arg3);
            *arg2 = s;
            break;
        }
    }
    M2C_VFIELD(&D_00063070, s32, 0x58) = 0;
    func_00038F5C(arg3, r);
    return 0;
}
#endif
