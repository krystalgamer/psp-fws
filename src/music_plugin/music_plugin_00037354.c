/* cflags[100]: -O2 */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct State37354 {
    s32 unk0;
    s32 unk4;
    volatile s32 unk8;
    volatile s32 unkC;
    volatile s32 unk10;
    s32 unk14;
    volatile s32 unk18;
    s32 unk1C;
    s32 unk20;
    volatile s32 unk24;
    volatile s32 unk28;
};
#define ST37 (*(State37354 *)&D_00063070)
extern "C" s32 func_00039228(s32, s32, s32, s32, s32, s32);

extern "C" s32 func_00037354(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = 0;
    s32 r;
    if (arg0->unk20 != 0) {
        *arg2 = 1;
        r = arg0->unk20;
        D_00063070.unk8 = arg0->unk10;
    } else {
        s32 a, b;
        if (D_00063070.unk18 > 0) {
            a = D_00063070.unkC;
            b = arg0->unk10;
        } else {
            a = -1;
            b = D_00063070.unkC;
        }
        s32 one = 1;
        r = func_00039228(0, D_00063070.unk4, one, a, b, 1);
        if (r == 0) {
            ST37.unk18 = one;
            ST37.unkC = a;
            ST37.unk10 = b;
            ST37.unk8 = a;
            ST37.unk24 = a;
            ST37.unk28 = b;
        } else {
            ST37.unk10 = -1;
            ST37.unk18 = one;
            ST37.unk8 = 0;
            ST37.unk24 = -1;
            ST37.unk28 = -1;
            ST37.unkC = -1;
            *arg2 = one;
        }
    }
    func_00038F5C((s32 *)((s32) arg3), r);
    arg3[0x2C / 4] = 0;
    return 0;
}
#undef ST37
#endif
