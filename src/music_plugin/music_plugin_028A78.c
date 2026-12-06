/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_00027554(s32, s32, s32);
extern "C" void func_00028BEC(Seek28A78 *, u8 *);
extern "C" void func_00028A78(Seek28A78 *arg0, u32 arg1) {
    s32 a, b;
    if (arg0->unk8 < 0) {
        arg0->unk8 = 0;
        func_00027554(0, 0, 0);
    }
    a = arg0->unkC;
    if (a < 0 || a >= arg0->unk114) {
        arg0->unkC = arg0->unk114 - 1;
        func_00027554(0, 0, 0);
        a = arg0->unkC;
    }
    b = arg0->unk8;
    if (b >= arg0->unk114) {
        arg0->unk8 = a;
        b = a;
    }
    arg0->unk118 = a - b + 1;
    if (arg0->unk0 == 0)
        arg0->unk11C = b;
    else
        arg0->unk11C = a;
    func_00028BEC(arg0, arg0->unk148);
    b = (arg1 >> 14) - 1;
    arg0->unk13C = b;
    if (arg0->unk0 == 0)
        arg0->unk140 = b - arg0->unk144 + 1;
    else
        arg0->unk140 = arg0->unk144;
    arg0->unk130 = -1;
}

#endif
