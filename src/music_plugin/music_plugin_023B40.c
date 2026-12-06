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

INCLUDE_ASM("nonmatchings/music_plugin_023B40", func_00023D18);

extern "C" s32 func_00023DE4(s32 arg0, s32 *arg1) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2] << 14, 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoWrite(arg0, (void *)arg1[1], 0x4000), 0);
    }
    return func_00023870(r);
}

extern "C" s32 func_00023E58(s32 arg0, s32 *arg1, s32 arg2) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2], 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoRead(arg0, (void *)arg1[1], arg2), 0);
    }
    return func_00023870(r);
}

extern "C" s32 func_00023ED0(s32 arg0, s32 *arg1, s32 arg2) {
    s64 l = sceIoLseek(arg0, *(s64 *)&arg1[2], 0);
    s32 r = (s32)l;
    if (l >= 0) {
        r = __builtin_allegrex_min(sceIoWrite(arg0, (void *)arg1[1], arg2), 0);
    }
    return func_00023870(r);
}


extern "C" s32 func_00023F48(const char *arg0, s32 arg1, long long arg2) {
    S27Stat st;
    st.size = arg2;
    return func_00023870(sceIoChstat(arg0, &st, 4));
}

void func_00023F80(void *arg0) {
    func_00023870(sceIoRemove(arg0));
}

void func_00023FA4(void *arg0, void *arg1) {
    func_00023870(sceIoRename(arg0, arg1));
}

extern "C" s32 func_00023FC8(const char *arg0, u8 arg1) {
    S27Stat st;
    s32 r = sceIoGetstat(arg0, &st);
    if (r == 0) {
        s32 a = func_00023A24(st.attr);
        if (a & 0x10) arg1 |= 0x10; else arg1 &= 0xEF;
        st.attr = func_00023A1C(arg1);
        r = sceIoChstat(arg0, &st, 2);
    }
    return func_00023870(r);
}

INCLUDE_ASM("nonmatchings/music_plugin_023B40", func_00024044);

s32 func_000240C4(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/music_plugin_023B40", func_000240CC);
#endif
