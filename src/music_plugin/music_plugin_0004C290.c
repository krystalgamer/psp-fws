/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0004C290(s32 *arg0) {
    void *p;
    arg0[0] = (s32)&D_00060928;
    p = (void *)arg0[11];
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    arg0[11] = 0;
}

extern "C" void _ZN14Class_00060928D2Ev(s32 *arg0) {
    void *p;
    arg0[0] = (s32)&D_00060928;
    p = (void *)arg0[11];
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    arg0[11] = 0;
}

extern "C" void func_0004C328(s32 *arg0) {
    void *p;
    arg0[0] = (s32)&D_00060928;
    p = (void *)arg0[11];
    if (__builtin_expect(p != 0, 0)) {
        operator delete[](p);
    }
    arg0[11] = 0;
    operator delete(arg0);
}
#endif
