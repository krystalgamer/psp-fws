/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

void func_00001B64(void) {
    func_ptr *p;

    for (p = D_00002004 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/music_plugin_crtend", func_00001BBC);
#endif

#if FW_VERSION < 260
typedef union {
    s64 ll;
    struct {
        u32 low;
        s32 high;
    } s;
} DWunion;

extern "C" s32 func_00058054(s64 u, s64 v) {
    DWunion au, bu;
    au.ll = u;
    bu.ll = v;
    if (au.s.high < bu.s.high) {
        return 0;
    } else if (au.s.high > bu.s.high) {
        return 2;
    }
    if (au.s.low < bu.s.low) {
        return 0;
    } else if (au.s.low > bu.s.low) {
        return 2;
    }
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_crtend", func_00058090);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/music_plugin_crtend", func_00088D58);
#endif
