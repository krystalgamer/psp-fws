/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -frename-registers */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
s32 func_00168A04(struct Unk_func_00168A04_0 *arg0) {
    s32 var_a1;

    var_a1 = 0x80615001;
    if ((arg0->unk0 & 0xF) == 0xF) {
        var_a1 = arg0->unk18;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_168A04", func_00168A28);
#endif

#if FW_VERSION == 100
struct MpegPsmf {
    s32 status;
    u32 unk04;
    u32 unk08;
    s32 curStream;
    u8 *base;
    u32 unk14;
    u32 unk18;
    u8 *epMap;
    u8 *curEntry;
    u8 *curData;
};

extern "C" s32 func_00168B34(void *, s32);

extern "C" s32 func_00168A88(MpegPsmf *self, s32 a1, s32 a2) {
    s32 ret = 0;
    s32 idx;

    if ((self->status & 0xE) != 0xE) {
        ret = 0x80615001;
        goto end;
    }
    if ((u32)(self->status >> 4) >= 3U) {
        ret = 0x80615004;
    } else {
        idx = func_00168BAC(self, a1, a2);
        if (idx >= 0) {
            ret = func_00168B34(self, idx);
        }
    }
    if (ret == 0) {
        self->status |= 1;
        self->curStream = idx;
    } else {
        self->status = (self->status >> 1) << 1;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_168A04", func_00168A88);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00168B34(void *self_v, s32 idx) {
    MpegPsmf *self = (MpegPsmf *)self_v;
    u8 *ep = self->epMap;
    if (idx >= ep[5]) {
        self->curEntry = 0;
        self->curData = 0;
        return 0x80615100;
    }
    u8 *p = &ep[6];
    p = &p[idx << 4];
    self->curEntry = p;
    u32 off = func_0016B084((s32)(p + 4));
    if (off == 0) {
        self->curData = 0;
    } else {
        self->curData = self->base + off;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_168A04", func_00168B34);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_168A04", func_00168BAC);
#else
s32 func_00168BAC(void *arg0, s32 arg1, s32 arg2) {
    s32 var_a0;
    s32 var_a4;
    u8 temp_a3;
    void *temp_a4;
    void *var_v1;

    temp_a4 = (void *) ((struct PafCmapObj *) arg0)->hdr1C;
    temp_a3 = ((struct PafCmapHdr *) temp_a4)->unk5;
    var_v1 = temp_a4 + 6;
    var_a4 = 0x80615100;
    var_a0 = 0;
    if (temp_a3 != 0) {
loop_1:
        if (((u8 *) var_v1)[0] == arg1) {
            if (((u8 *) var_v1)[1] == arg2) {
                var_a4 = var_a0;
            } else {
                goto block_4;
            }
        } else {
block_4:
            var_a0 += 1;
            var_v1 += 0x10;
            if (var_a0 < (s32) temp_a3) {
                goto loop_1;
            }
        }
    }
    return var_a4;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_168A04", func_0015FAC8);

INCLUDE_ASM("nonmatchings/paf_168A04", func_0015FB60);

INCLUDE_ASM("nonmatchings/paf_168A04", func_0015FBF8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_168A04", func_001674A4);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00167524);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_168A04", func_001690E8);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00169128);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_168A04", func_0015FD10);

INCLUDE_ASM("nonmatchings/paf_168A04", func_0015FD64);

INCLUDE_ASM("nonmatchings/paf_168A04", func_0015FE3C);

INCLUDE_ASM("nonmatchings/paf_168A04", func_0015FEE0);

INCLUDE_ASM("nonmatchings/paf_168A04", func_0015FF98);

INCLUDE_ASM("nonmatchings/paf_168A04", func_001600B0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_168A04", func_00167B78);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" s32 func_0012176C(char *p, s32 n, u32 lim);

extern "C" s32 func_001215BC(void *arg0, s32 idx, s32 *out) {
    s32 r = 0;
    if (((u32 (*)(void *)) func_0016B084)((u8 *) ((struct PafCmapObj *) arg0)->ptr20 + 8) != 0) {
        if (idx >= (s32) ((u32 (*)(void *)) func_0016B084)((u8 *) ((struct PafCmapObj *) arg0)->ptr20 + 8)) {
            r = 0x80615100;
        } else {
            u8 *e = (u8 *) (void *) ((struct PafCmapObj *) arg0)->ptr24 + idx * 10;
            out[1] = ((u32 (*)(void *)) func_0016B084)(e + 6) << 11;
            out[0] = ((u32 (*)(void *)) func_0016B084)(e + 2);
        }
    } else {
        r = 0x80615025;
    }
    return r;
}

extern "C" s32 func_00121674(void *arg0, u32 lim, s32 *out) {
    s32 r = 0;
    if (((u32 (*)(void *)) func_0016B084)((u8 *) ((struct PafCmapObj *) arg0)->ptr20 + 8) != 0) {
        s32 cnt = ((u32 (*)(void *)) func_0016B084)((u8 *) ((struct PafCmapObj *) arg0)->ptr20 + 8);
        s32 idx = func_0012176C(((struct PafCmapObj *) arg0)->ptr24, cnt, lim);
        if (idx < 0) {
            r = idx;
        } else {
            u8 *e = (u8 *) (idx * 10);
            out[1] = ((u32 (*)(void *)) func_0016B084)(e + 6) << 11;
            out[0] = ((u32 (*)(void *)) func_0016B084)(e + 2);
        }
    } else {
        r = 0x80615025;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_168A04", func_001215BC);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00121674);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0012172C(s32 a0, s32 a1) {
    if ((u32) (a0 - 0xE0) < 0x10) {
        return 0;
    }
    if (a0 == 0xBD && (u32) a1 < 0x10) {
        return 1;
    }
    return 0x80000100;
}
#else
INCLUDE_ASM("nonmatchings/paf_168A04", func_0012172C);
#endif

#if FW_VERSION == 100

extern "C" s32 func_0012176C(char *p, s32 n, u32 lim);
s32 func_0012176C(char *p, s32 n, u32 lim) {
    s32 i = 0;
    if (n > 0) {
        do {
            u32 v = ((u32(*)(char *))func_0016B084)(p + 2);
            p += 0xA;
            if (lim < v) {
                break;
            }
            i++;
        } while (i < n);
    }
    if (i > 0) {
        i--;
    } else if (i == 0) {
        i = 0x80615500;
    }
    return i;
}
#else
INCLUDE_ASM("nonmatchings/paf_168A04", func_0012176C);
#endif

s32 func_001217FC(void) {
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_168A04", func_00168BFC);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00168C94);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00168D30);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00168E44);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00168EC4);

INCLUDE_ASM("nonmatchings/paf_168A04", func_0016904C);

INCLUDE_ASM("nonmatchings/paf_168A04", func_001690BC);

INCLUDE_ASM("nonmatchings/paf_168A04", func_001690E8);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00169128);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00169194);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00169238);

INCLUDE_ASM("nonmatchings/paf_168A04", func_001692F0);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00169408);

INCLUDE_ASM("nonmatchings/paf_168A04", func_00169518);
#endif
