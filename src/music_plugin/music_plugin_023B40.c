/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);

struct S27Stat {
    s32 mode;
    s32 attr;
    long long size;
    u8 rest[0x50];
};
extern "C" s32 sceIoChstat(const char *, S27Stat *, s32);

extern "C" s32 func_0002476C(void);

extern "C" s32 func_00023B40(s32 *arg0, s32 arg1, const char *arg2) {
    S27Stat st;
    s32 r;
    s32 fd;
    *arg0 = 0;
    fd = sceIoOpen((void *)arg2, 0x602, 0x21B6);
    if (fd < 0) {
        r = fd;
    } else {
        sceIoClose(fd);
        st.attr = func_00023A1C(0);
        sceIoChstat(arg2, &st, 2);
        fd = sceIoOpen((void *)arg2, 3, 0x21B6);
        r = fd;
        if (fd >= 0) {
            *arg0 = fd;
            r = 0;
        }
    }
    r = func_0002476C() == 1 ? 0x9229 : func_00023870(r);
    return r;
}

void func_00023BFC(s32 arg0) {
    func_00023870(__builtin_allegrex_min(sceIoClose(arg0), 0));
}

s32 func_00023C28(s32 arg0) {
    return 0;
}

extern "C" s32 sceIoWrite(s32, const void *, s32);

extern "C" s32 func_00023C30(s32 arg0, s32 *arg1) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2] << 9, 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoRead(arg0, (void *)arg1[1], 0x200), 0);
    }
    return func_00023870(r);
}

extern "C" s32 func_00023CA4(s32 arg0, s32 *arg1) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2] << 9, 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoWrite(arg0, (void *)arg1[1], 0x200), 0);
    }
    return func_00023870(r);
}
#endif
