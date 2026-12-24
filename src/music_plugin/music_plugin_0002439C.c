/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00022598(s32, s32 *);
struct Obj2461C;
extern "C" s32 func_0002461C(Obj2461C *);
extern "C" void func_00022B40(s32);
extern "C" s32 func_0002439C(s32 arg0, s32 arg1, s32 arg2) {
    s32 st[5];
    u32 c = arg1 & 0xFF;
    s32 r = func_00022598(arg0, &st[4]);
    if (r == 0) {
        u8 *base = (u8 *)st[4];
        *(s16 *)&st[2] = 0;
        u32 h = *(u16 *)(base + 0x16);
        st[3] = c;
        u32 idx = ((h & 0xFF) << 8) | (h >> 8);
        st[0] = (s32)(base + idx * 24 + 0x370);
        st[1] = arg2;
        r = func_0002461C((Obj2461C *)st);
        func_00022B40(arg0);
    }
    return r;
}
#endif

#if FW_VERSION == 100
struct IoReq2444C {
    s32 f00;
    u8 *buf;
    s64 pos;
};
extern "C" {
s32 func_0002A5E4(u8 **, s32, const char *, s32);
s32 func_00023A2C(s32 *, u8 *, const char *, s32);
s32 func_00023D18(s32, IoReq2444C *, s32 *);
s32 func_00024D50(s32);
s32 func_000248FC(s32);
}

extern "C" s32 func_0002444C(const char *path, s32 *outStart, s32 *outLen) {
    u8 hdr[0x10];
    IoReq2444C req;
    u8 info[0x10];
    u8 *buf;
    s32 handle;
    s32 readSize;
    void *codec;
    *outLen = 0;
    *outStart = 0;
    s32 ret = func_0002A5E4(&buf, 0x4000, "msau/msau_infio.cpp", 0x92);
    if (ret != 0) {
        return ret;
    }
    s32 r = func_00023A2C(&handle, info, path, 4);
    if (r == 0) {
        req.buf = buf;
        req.pos = 0;
        r = func_00023D18(handle, &req, &readSize);
        if (r == 0) {
            if (readSize < 0x4000) {
                ret = 0x9651;
            } else {
                ret = func_0002716C(buf, (s32 *)&codec, hdr);
                if (ret == 0) {
                    u8 *p = buf;
                    u32 start = ((u32)p[0x1C] << 8) | p[0x1D];
                    u32 len = ((u32)p[0x1E] << 8) | p[0x1F];
                    if (len == 0) {
                        ret = 0x9651;
                    } else {
                        start <<= 2;
                        if (len == 0xFFFF) {
                            u32 total = ((u32)p[0x18] << 24) | ((u32)p[0x19] << 16) | ((u32)p[0x1A] << 8) | p[0x1B];
                            len = total - start;
                        } else {
                            len <<= 2;
                        }
                        ret = 0;
                        *outStart = func_00024BE0(start, func_00024D50((s32)codec));
                        *outLen = func_00024BE0(len, func_00024D50((s32)codec));
                    }
                }
            }
        } else {
            ret = func_000248FC(r);
        }
        func_00023BFC(handle);
    } else {
        ret = func_000248FC(r);
    }
    func_0002A6A8((void *)((s32)buf), (M2C_UNK *)"msau/msau_infio.cpp", 0xC2);
    return ret;
}

struct Obj2461C {
    u8 *ptr;
    u8 *dst;
    u32 unk8;
    u8 unkC;
};
extern "C" s32 func_0002461C(Obj2461C *arg0) {
    u32 ret = 0x96A9;
    s32 done = 0;
    u8 *p = arg0->ptr;
    u8 *dst = arg0->dst;
    u8 target = arg0->unkC;
    while (*p == 0x69 && done == 0) {
        u32 len = (p[4] << 8) | p[5];
        if (p[2] == target) {
            sce_paf_private_memmove(dst, p, len);
            dst[len] = 0;
            done = 1;
            ret = 0;
        } else if (len - 1 >= 0x4000) {
            ret = 0x96B2;
            done = 1;
        } else {
            p += len;
        }
    }
    return ret;
}

s32 func_000246F4(u32 arg0) {
    s32 old = D_00062BD8;
    if (arg0 < 2) {
        D_00062BD8 = arg0;
    }
    return old;
}

s32 func_00024710(void) {
    return func_00024734() == 2;
}

s32 func_00024734(void) {
    if (D_00062BD8 != 1) {
        func_000247A8();
    }
    return D_00062BE0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002476C(void) {
    if (D_00062BDC == 0) {
        func_000247A8();
    }
    return D_00062BE4;
}
#endif

#if FW_VERSION == 100

extern "C" s32 func_000247A8(void) {
    s32 r = 0;
    if (__builtin_expect(D_00062BDC == 0, 0)) {
        r = ((s32 (*)(void *, void *))func_00024250)(&D_00062BE0, &D_00062BE4);
        if (r == 0) {
            D_00062BDC = 1;
        } else {
            D_00062BE0 = 0;
            D_00062BE4 = 0;
        }
    }
    return r;
}
#endif
