/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

struct Info23A2C;

#if FW_VERSION < 201
extern "C" double func_0005904C(s32);
extern "C" double func_00058AB0(double, double);
extern "C" s32 func_00059128(double);

extern "C" s32 func_00021498(s32 *arg0, s32 arg1) {
    s32 ret = 0;
    if (arg1 == 0) {
        goto zero;
    }
    ret = 0x8500;
    if (arg1 < 0) {
        goto zero;
    }
    if (__builtin_expect((arg1 & 0xFC000000) == 0, 1)) {
        *arg0 = func_00059128(func_00058AB0(func_0005904C(arg1), 23.219954648526077)) / 10;
        ret = 0;
    }
    return ret;
zero:
    *arg0 = 0;
    return ret;
}
#endif
