/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct S27Stat {
    s32 mode;
    s32 attr;
    long long size;
    u8 rest[0x50];
};
extern "C" s32 sceIoChstat(const char *, S27Stat *, s32);
extern "C" s32 func_0002525C(s32 *);

extern "C" s32 func_000257B4(char *arg0) {
    S27Stat st;
    s32 out[4];
    s32 r = 0x9616;
    if (func_0002525C(out) == 0 && out[0] == 0) {
        r = sceIoGetstat(arg0, &st);
        if (r == 0) {
            s32 a = st.attr;
            if (__builtin_expect(a & 0x10, 0)) {
                r = 0x9616;
            } else if (a & 1) {
                st.attr = a & ~1;
                r = sceIoChstat(arg0, &st, 2);
                if (r != 0) {
                    r = r == 0x7FFFFFDB ? 0x9617 : 0x9616;
                }
            }
        }
    }
    return r;
}

s32 func_00025864(s32 arg0) {
    char buf[0x80];
    func_00024F5C(buf, arg0);
    return func_000257B4(buf);
}
#endif
