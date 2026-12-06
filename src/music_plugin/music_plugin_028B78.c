/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00028BEC(Seek28A78 *, u8 *);
extern "C" void func_00028B78(Seek28A78 *arg0) {
    func_00028BEC(arg0, arg0->unk148);
    if (arg0->unk0 == 0) {
        arg0->unk118 = arg0->unkC - arg0->unk11C;
        arg0->unk140 = arg0->unk13C - arg0->unk144 + 1;
    } else {
        arg0->unk118 = arg0->unk11C - arg0->unk8 + 1;
        arg0->unk140 = arg0->unk144;
    }
}
#endif
