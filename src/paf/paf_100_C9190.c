/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct AtokState_C9190 {
    u16 f0, f2, f4, f6, f8;
    s16 len1;
    u8 *ptrC;
    u8 pad10[8];
    s16 len2;
    u16 pad1A;
    u8 *ptr1C;
    u32 pad20;
    u8 *ptr24;
    u16 f28;
    u16 pad2A;
    u32 f2C;
    s16 f30, f32, f34, f36, f38, f3A, f3C, f3E, f40, f42;
};
struct AtokEngine_100 {
    u8 pad0[0xCC];
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *);
    u8 padD4[0xCE0];
    AtokState_C9190 *st;
    s32 Reset();
    s32 GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen);
    s32 GetDicList(long *outCount, s32 **outLens, char **outBuf);
    s32 GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34);
    s32 GetCursor(s32 *o1, s32 *o2);
    s32 InitDic();
};
extern "C" s32 func_000F5BC8(s32, s32, void *);
extern "C" void func_000F5E38(void *);

s32 AtokEngine_100::Reset() {
    u8 buf[0x70];
    AtokState_C9190 *st = this->st;
    st->f2C = 0;
    st->f0 = 0;
    st->f2 = 0;
    st->f4 = 0;
    st->f6 = 0;
    st->f8 = 0;
    st->f28 = 0;
    st->f30 = 0;
    st->f32 = 0;
    st->f34 = 0;
    st->f36 = 0;
    st->f38 = 0;
    st->f3A = 0;
    st->f3C = 0;
    st->f3E = 0;
    st->f40 = 0;
    st->f42 = 0;
    *st->ptr1C = 0;
    *st->ptrC = 0;
    *st->ptr24 = 0;
    func_0012592C((S972 *)((s32) st), 0x108, 0, 0, (u16 *)((s32) ((u8 *)this->st + 0x3C4)));
    func_0012592C((S972 *)((s32) st), 0x1A, 0, 0, (u16 *)((s32) ((u8 *)this->st + 0x3C4)));
    if (func_000F5BC8(0, 1, buf) > 0) {
        func_000F5E38(buf);
    }
    return 0;
}

s32 func_000C9274(struct PafJpegDecObj *arg0, s16 arg1) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x111, (s32) arg1, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_000C92A8(void) {
    return 0;
}

s32 func_00124CE0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x104, 0, (u16 *)(temp_a0 + 0x3C4));
    return arg0->stateDB4->unk3A != 7;
}

s32 func_00124D28(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x109, 0, (u16 *)(temp_a0 + 0x3C4));
    return arg0->stateDB4->unk3A != 1;
}

s32 func_00124D70(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x106, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00124DA0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x107, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

extern "C" void func_001220F8(char *);
extern "C" s32 func_0012203C(s32, s32);
struct St_124DD0 {
    u8 pad0[0x18];
    s16 len18;
    u16 pad1A;
    char *buf1C;
    u8 pad20[0x10];
    s16 f30;
    s16 f32;
};
s32 AtokEngine_100::GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen) {
    if (out != 0) {
        AtokState_C9190 *st = this->st;
        s32 n = outSize - 1;
        if (n > st->len2) n = st->len2;
        sce_paf_private_memcpy(out, st->ptr1C, n);
        out[n] = 0;
        if (n < this->st->len2) {
            func_001220F8(out);
        }
    }
    AtokState_C9190 *st = this->st;
    s32 len = st->f32;
    s32 pos = st->f30;
    if (len > 0) {
        len = func_0012203C((s32)(st->ptr1C + pos), len);
    }
    if (pos > 0) {
        pos = func_0012203C((s32)this->st->ptr1C, pos);
    }
    if (outPos != 0) *outPos = pos;
    if (outLen != 0) *outLen = len;
    return 0;
}

struct I_124EB8 { char pad0[0x18]; s16 len; char pad1[2]; void *buf; };
struct O_124EB8 { char pad[0xDB4]; I_124EB8 *p; };

extern "C" s32 func_00124EB8(O_124EB8 *t, char *dst, s32 max) {
    I_124EB8 *i = t->p;
    s32 n = __builtin_allegrex_min(max - 1, i->len);
    sce_paf_private_memcpy(dst, i->buf, n);
    dst[n] = 0;
    return 0;
}

s32 func_00124F0C(void) {
    return 0;
}

s32 func_00124F14(void) {
    return 0;
}

s32 func_00124F1C(void) {
    return 0;
}

s32 func_00124F24(void) {
    return 0;
}

s32 func_00124F34(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x100, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00124F64(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x101, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00124F94(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x10B, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00124FC4(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x10C, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00124FF4(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x104, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00125024(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->stateDB4;
    func_0012592C((S972 *)(temp_a0), 0x109, 0x105, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

extern "C" s32 func_000C961C(char *arg0, s32 arg1, s8 *arg2, s32 *arg3);

s32 func_000C961C(char *arg0, s32 arg1, s8 *arg2, s32 *arg3) {
    char *s = *(char **)(arg0 + 0xDB4);
    *arg3 = 0;
    *arg2 = 0;
    *(s8 **)(s + 0x2C) = arg2;
    if (func_0012592C((S972 *)((s32)s), 0x109, 0x10D, arg1, (u16 *)((s32)(*(s8 **)(arg0 + 0xDB4) + 0x3C4))) == 0 && *(s8 **)(s + 0x2C) != 0) {
        *arg3 = *(s16 *)(s + 0x28);
    }
    return 0;
}

struct DicEntry_C9694 {
    u8 pad[0x1F];
    char name[0x64 - 0x1F];
};
s32 AtokEngine_100::GetDicList(long *outCount, s32 **outLens, char **outBuf) {
    DicEntry_C9694 entries[50];
    s32 st;
    s32 count;
    s32 i;
    s32 total;
    char *dst;

    *outCount = 0;
    *outLens = 0;
    *outBuf = 0;
    st = (s32) this->st;
    count = func_000F5BC8(0, 50, entries);
    if (count <= 0) {
        return 0;
    }
    *outCount = count;
    *outLens = (s32 *) this->alloc(this, count * 4);
    if (*outLens == 0) {
        return 1;
    }
    total = 0;
    for (i = 0; i < count; i++) {
        s32 *lp = (s32 *) ((u32) (i * 4) + (u32) *outLens);
        *lp = sce_paf_private_strlen(entries[i].name);
        total += (*outLens)[i] + 1;
    }
    *outBuf = (char *) this->alloc(this, total);
    if (*outBuf == 0) {
        this->free(this, *outLens);
        *outLens = 0;
        return 1;
    }
    dst = *outBuf;
    for (i = 0; i < count; i++) {
        sce_paf_private_strcpy(dst, entries[i].name);
        dst += (*outLens)[i] + 1;
    }
    func_000F5E38(entries);
    func_0012592C((S972 *)(st), 0x109, 0x107, 0, (u16 *)((s32) this->st + 0x3C4));
    return 0;
}

extern "C" s32 func_0012203C(s32, s32);
s32 AtokEngine_100::GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34) {
    AtokState_C9190 *st = this->st;
    if (out36 != 0) {
        if (st->f3A == 7) {
            *out36 = st->f36;
        } else {
            *out36 = 0;
        }
    }
    if (out34 != 0) {
        if (st->f3A == 7) {
            *out34 = st->f34;
        } else {
            *out34 = 0;
        }
    }
    s32 len1 = st->len1;
    if (outLen1 != 0) {
        if (len1 != 0) {
            *outLen1 = func_0012203C((s32) st->ptrC, len1);
        } else {
            *outLen1 = 0;
        }
    }
    if (outBuf1 != 0) {
        if (buf1Size < len1) {
            len1 = buf1Size - 1;
            if (outLen1 != 0) {
                if (len1 != 0) {
                    *outLen1 = func_0012203C((s32) st->ptrC, len1);
                } else {
                    *outLen1 = 0;
                }
            }
        }
        sce_paf_private_strncpy(outBuf1, (char *) st->ptrC, len1);
        outBuf1[len1] = 0;
    }
    s32 len2 = st->len2;
    if (outLen2 != 0) {
        if (len2 != 0) {
            *outLen2 = func_0012203C((s32) st->ptr1C, len2);
        } else {
            *outLen2 = 0;
        }
    }
    if (outBuf2 != 0) {
        if (buf2Size < len2) {
            len2 = buf2Size - 1;
            if (outLen2 != 0) {
                if (len2 != 0) {
                    *outLen2 = func_0012203C((s32) st->ptr1C, len2);
                } else {
                    *outLen2 = 0;
                }
            }
        }
        sce_paf_private_strncpy(outBuf2, (char *) st->ptr1C, len2);
        outBuf2[len2] = 0;
    }
    if (out34 != 0 && out36 != 0) {
        if (*out34 < 2) {
            *out36 = 0;
        }
    }
    return 0;
}

extern "C" s32 func_0012203C(s32, s32);

s32 AtokEngine_100::GetCursor(s32 *o1, s32 *o2) {
    AtokState_C9190 *p = this->st;
    s32 x = p->f32;
    s32 y = p->f30;
    if (x > 0) {
        x = func_0012203C((s32) p->ptr1C + y, x);
    }
    if (y > 0) {
        y = func_0012203C((s32) p->ptr1C, y);
    }
    if (o1) *o1 = y;
    if (o2) *o2 = x;
    return 0;
}

INCLUDE_RODATA("nonmatchings/paf_100_C9190", D_0019D43C);

extern "C" {
s32 func_0012597C(const char *path, s32 mode);
s32 func_00125A04(s32 fd, s32 offset, s32 whence);
}
struct AtokIoCb {
    void *open;
    void *close;
    void *read;
    void *seek;
};
struct AtokDicEntry {
    const char *path;
    s32 f04;
    s32 f08;
    AtokIoCb *io;
};
struct AtokInitParam {
    AtokDicEntry mainDic;
    s32 numAux;
    AtokDicEntry *auxList;
    s32 size18;
    void *buf1C;
    s32 size20;
    void *buf24;
    s32 size28;
    void *buf2C;
    s32 size30;
    void *buf34;
    AtokDicEntry userDic;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
};
s32 AtokEngine_100::InitDic() {
    AtokInitParam param;
    AtokIoCb io;
    AtokDicEntry aux[4];

    io.open = (void *) func_0012597C;
    io.close = (void *) func_001259CC;
    io.read = (void *) func_00125A04;
    io.seek = (void *) func_00125A9C;
    sce_paf_private_memset(&param, 0xFF, sizeof(param));
    func_00125B30(&D_0019D43C, &D_0013BAEC, 0x3C00);

    param.mainDic.path = "flash0:/dic/atokp.dic";
    param.mainDic.f08 = 0;
    param.mainDic.f04 = 0;
    param.mainDic.io = &io;

    param.userDic.path = "flash0:/dic/apotp.dic";
    param.userDic.f08 = 0;
    param.userDic.f04 = 0;
    param.userDic.io = &io;

    u8 *p = (u8 *) &D_0013BAEC;
    param.buf1C = p;
    param.size18 = 0x400;
    p += 0x1000;
    param.buf24 = p;
    param.size20 = 0x400;
    p += 0x400;
    param.buf2C = p;
    param.size28 = 0x800;
    p += 0x800;
    param.buf34 = p;
    param.size30 = 0x2000;

    aux[0].path = "flash0:/dic/aux0.dic";
    aux[0].f08 = 0;
    aux[0].f04 = 0;
    aux[0].io = &io;
    aux[1].path = "flash0:/dic/aux1.dic";
    aux[1].f08 = 0;
    aux[1].f04 = 0;
    aux[1].io = &io;
    aux[2].path = "flash0:/dic/aux2.dic";
    aux[2].f08 = 0;
    aux[2].f04 = 0;
    aux[2].io = &io;
    aux[3].path = "flash0:/dic/aux3.dic";
    aux[3].f08 = 0;
    aux[3].f04 = 0;
    aux[3].io = &io;

    param.numAux = 4;
    param.auxList = aux;
    param.f50 = 1;
    param.f54 = 0xB;

    if (func_000CB778((s32) &param) != -1) {
        func_0012592C((S972 *)(this->st), 0x108, 0, 0, (u16 *)(0));
        func_0012592C((S972 *)(this->st), 0x107, 0, 1, (u16 *)(0));
        func_0012592C((S972 *)(this->st), 0x104, 0, 0, (u16 *)(0));
        func_0012592C((S972 *)(this->st), 0x113, 0, 1, (u16 *)(0));
        func_0012592C((S972 *)(this->st), 0x101, 0, 0, (u16 *)(0));
        func_0012592C((S972 *)(this->st), 0x11, 0, 0x1E, (u16 *)(0));
        func_0012592C((S972 *)(this->st), 0x17, 0, 1, (u16 *)(0));
        func_0012592C((S972 *)(this->st), 0x112, 0, 0, (u16 *)(0));
    }
    return 0;
}

s32 func_000C9CE4(void *) {
    func_001269B8();
    func_000C9FC0((char *) &D_0019D43C, (char *) &D_0013BAEC, 0x3C00);
    return 0;
}

struct S972 { s16 a, b, c, d; s16 e; u8 pad[0x30]; u16 f; };

s32 func_0012592C(S972 *st, s32 a, s32 b, s32 c, u16 *out) {
    st->a = a;
    st->b = b;
    st->c = c;
    func_0012698C((s32)st);
    if (out != NULL) {
        *out = st->f;
    }
    return st->e;
}

struct AtokVtbl_C9190 {
    u32 pad[0x37];
    s32 (*open)(void *, const char *, const char *);
    u32 pad2[2];
    s32 (*seek)(void *, s32, s32, s32);
    s32 (*tell)(void *, s32);
};

extern const char D_00131A48[4] = "rb";
extern const char k_atok_ver_C9190[0x30] = "ATOK Engine Ver00.00 The Aug 12 15:50:05 2004";
extern const u16 D_00131A7C[8] = {
    0x201A, 0x2575, 0x1A20, 0x2575, 0x201B, 0x2576, 0x1B20, 0x2576
};

extern "C" s32 func_0012597C(const char *path, s32 mode) {
    if (mode != 1) return -1;
    Unk_D_001A7EE0 *v = D_001A7EE0;
    s32 r = v->unkDC(v, path, D_00131A48);
    if (r == 0) return -1;
    return r;
}

s32 func_001259CC(s32 arg0) {
    bool b = D_001A7EE0->unkE0(D_001A7EE0, arg0) != 0;
    return -(s32) b;
}

extern "C" s32 func_00125A04(s32 fd, s32 offset, s32 whence) {
    s32 w;
    switch (whence) {
        case 0:
        default: w = 0; break;
        case 1: w = 1; break;
        case 2: w = 2; break;
    }
    if (((AtokVtbl_C9190 *)D_001A7EE0)->seek(D_001A7EE0, fd, offset, w) != 0) return -1;
    return ((AtokVtbl_C9190 *)D_001A7EE0)->tell(D_001A7EE0, fd);
}

s32 func_00125A9C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s4;

    temp_s4 = D_001A7EE0->unkEC(D_001A7EE0, arg0);
    D_001A7EE0->unkE4(D_001A7EE0, arg0, arg1, arg2, 1);
    return D_001A7EE0->unkEC(D_001A7EE0, arg0) - temp_s4;
}

s32 func_00125B30(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s2;
    s32 var_v1;

    var_s2 = 0;
    temp_v0 = sceIoOpen(arg0, 1, 0);
    if (temp_v0 >= 0) {
        var_s2 = sceIoRead(temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    var_v1 = 0;
    if (var_s2 < arg2) {
        sce_paf_private_memset(arg1, 0, arg2);
        var_v1 = -1;
    }
    return var_v1;
}

extern "C" s32 sceKernelPowerLock(s32);
extern "C" s32 sceKernelPowerUnlock(s32);

s32 func_000C9FC0(char *path, char *buf, s32 len) {
    s32 w;
    sceKernelPowerLock(0);
    s32 fd = sceIoOpen(path, 0x602, 0x180);
    w = 0;
    if (fd >= 0) {
        w = sceIoWrite(fd, buf, len);
        sceIoClose(fd);
    }
    sceKernelPowerUnlock(0);
    s32 c = w < len;
    return -c;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00124BD8(void) {
    return 0;
}

s32 func_000CD8B4(struct PafImeObj *eng) {
    struct PafImeCtx *temp_s0;

    temp_s0 = eng->ime;
    temp_s0->unk2C = 0;
    temp_s0->unk00 = 0;
    temp_s0->unk02 = 0;
    temp_s0->unk04 = 0;
    temp_s0->unk06 = 0;
    temp_s0->unk08 = 0;
    temp_s0->unk28 = 0;
    temp_s0->unk30 = 0;
    temp_s0->unk32 = 0;
    temp_s0->unk34 = 0;
    temp_s0->unk36 = 0;
    temp_s0->unk38 = 0;
    temp_s0->unk3A = 0;
    temp_s0->unk3C = 0;
    temp_s0->unk3E = 0;
    temp_s0->unk40 = 0;
    temp_s0->unk42 = 0;
    *temp_s0->unk1C = 0;
    *temp_s0->unk0C = 0;
    *temp_s0->unk24 = 0;
    func_0012592C((s32) temp_s0, 0x108, 0, 0, (s32) ((u8 *) eng->ime + 0x3C4));
    func_0012592C((s32) temp_s0, 0x1A, 0, 0, (s32) ((u8 *) eng->ime + 0x3C4));
    return 0;
}

s32 func_000CD978(struct PafImeObj *arg0, s16 arg1) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->ime;
    func_0012592C(temp_a0, 0x109, 0x111, (s32) arg1, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124CD8(void) {
    return 0;
}

s32 func_00124CE0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x104, 0, temp_a0 + 0x3C4);
    return ((struct PafImeCtx *) arg0->unkDBC)->unk3A != 7;
}

s32 func_00124D28(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x109, 0, temp_a0 + 0x3C4);
    return ((struct PafImeCtx *) arg0->unkDBC)->unk3A != 1;
}

s32 func_00124D70(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x106, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124DA0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x107, 0, temp_a0 + 0x3C4);
    return 0;
}

struct AtokState_150 {
    u16 f0, f2, f4, f6, f8;
    s16 len1;
    u8 *ptrC;
    u8 pad10[8];
    s16 len2;
    u16 pad1A;
    u8 *ptr1C;
    u32 pad20;
    u8 *ptr24;
    s16 f28;
    u16 pad2A;
    union {
        u32 f2C;
        char *buf2C;
    };
    s16 f30, f32, f34, f36, f38, f3A, f3C, f3E, f40, f42;
    u8 pad44[0x380];
    s16 f3C4;
};
struct AtokDicEntry_150 {
    u8 unk0[0x1F];
    char name[0x45];
};
struct AtokEngine_150 {
    u8 pad0[0xCC];
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *);
    u8 padD4[0xCE8];
    AtokState_150 *st;
    s32 fDC0[2];
    s32 fDC8;
    s32 GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen);
    s32 GetDicList(long *outCount, u32 **outLens, char **outBuf);
    s32 GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34);
    s32 GetCursor(s32 *o1, s32 *o2);
};
extern "C" s32 func_0012203C(s32, s32);
extern "C" void func_001220F8(char *);

s32 AtokEngine_150::GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen) {
    if (out != 0) {
        AtokState_150 *st = this->st;
        s32 n = outSize - 1;
        if (n > st->len2) n = st->len2;
        sce_paf_private_memcpy(out, st->ptr1C, n);
        out[n] = 0;
        if (n < this->st->len2) {
            func_001220F8(out);
        }
    }
    AtokState_150 *st = this->st;
    s32 len = st->f32;
    s32 pos = st->f30;
    if (len > 0) {
        len = func_0012203C((s32)(st->ptr1C + pos), len);
    }
    if (pos > 0) {
        pos = func_0012203C((s32)this->st->ptr1C, pos);
    }
    if (outPos != 0) *outPos = pos;
    if (outLen != 0) *outLen = len;
    return 0;
}
struct I_EB8_150 { char pad0[0x18]; s16 len; char pad1[2]; void *buf; };
struct O_EB8_150 { char pad[0xDBC]; I_EB8_150 *p; };
extern "C" s32 func_00124EB8(void *t, char *dst, s32 max) {
    I_EB8_150 *i = ((O_EB8_150 *) t)->p;
    s32 n = __builtin_allegrex_min(max - 1, i->len);
    sce_paf_private_memcpy(dst, i->buf, n);
    dst[n] = 0;
    return 0;
}

s32 func_00124F0C(void) {
    return 0;
}

s32 func_00124F14(void) {
    return 0;
}

s32 func_00124F1C(void) {
    return 0;
}

s32 func_00124F24(void) {
    return 0;
}

s32 func_000CDC00(void) {
    return 0;
}

s32 func_00124F34(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x100, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124F64(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x101, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124F94(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x10B, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124FC4(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x10C, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124FF4(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x104, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00125024(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x105, 0, temp_a0 + 0x3C4);
    return 0;
}

extern "C" s32 func_000CDD28(AtokEngine_150 *engine, s32 no, char *buf, s32 *len) {
    AtokState_150 *st = engine->st;
    s32 ret = 0;
    *len = 0;
    *buf = 0;
    if (engine->st->f3C4 != 7) {
        return -1;
    }
    st->buf2C = buf;
    if (func_0012592C((s32) st, 0x109, 0x10D, no, (s32) &engine->st->f3C4) != 0) {
        ret = -1;
    } else if (st->buf2C != 0) {
        *len = st->f28;
    }
    return ret;
}

extern "C" {
void func_000E9F0C(u8 *);
extern AtokDicEntry_150 D_0012D0DC[5];
}
s32 AtokEngine_150::GetDicList(long *outCount, u32 **outLens, char **outBuf) {
    s32 count;
    s32 i;
    s32 total;
    char *dst;

    *outCount = 0;
    *outLens = 0;
    *outBuf = 0;
    count = func_000E9D64(0, 5, D_0012D0DC);
    if (count <= 0) {
        return 0;
    }
    *outCount = count;
    *outLens = (u32 *)this->alloc(this, count * 4);
    if (*outLens == 0) {
        return 1;
    }
    total = 0;
    for (i = 0; i < count; i++) {
        (*outLens)[i] = sce_paf_private_strlen(D_0012D0DC[i].name);
        total += (*outLens)[i] + 1;
    }
    *outBuf = (char *)this->alloc(this, total);
    if (*outBuf == 0) {
        this->free(this, *outLens);
        *outLens = 0;
        return 1;
    }
    dst = *outBuf;
    for (i = 0; i < count; i++) {
        sce_paf_private_strcpy(dst, D_0012D0DC[i].name);
        dst += (*outLens)[i] + 1;
    }
    return 0;
}

extern "C" s32 func_000CDF5C(s32 a0, s32 a1) {
    if (a1 < 0) {
        return 1;
    }
    if (a1 < 5) {
        func_000E9F0C((u8 *)&D_0012D0DC[a1]);
        return 0;
    }
    return 1;
}

s32 AtokEngine_150::GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34) {
    AtokState_150 *st = this->st;
    if (out36 != 0) {
        if (st->f3A == 7) {
            *out36 = st->f36;
        } else {
            *out36 = 0;
        }
    }
    if (out34 != 0) {
        if (st->f3A == 7) {
            *out34 = st->f34;
        } else {
            *out34 = 0;
        }
    }
    s32 len1 = st->len1;
    if (outLen1 != 0) {
        if (len1 != 0) {
            *outLen1 = func_0012203C((s32) st->ptrC, len1);
        } else {
            *outLen1 = 0;
        }
    }
    if (outBuf1 != 0) {
        if (buf1Size < len1) {
            len1 = buf1Size - 1;
            if (outLen1 != 0) {
                if (len1 != 0) {
                    *outLen1 = func_0012203C((s32) st->ptrC, len1);
                } else {
                    *outLen1 = 0;
                }
            }
        }
        sce_paf_private_strncpy(outBuf1, (char *) st->ptrC, len1);
        outBuf1[len1] = 0;
    }
    s32 len2 = st->len2;
    if (outLen2 != 0) {
        if (len2 != 0) {
            *outLen2 = func_0012203C((s32) st->ptr1C, len2);
        } else {
            *outLen2 = 0;
        }
    }
    if (outBuf2 != 0) {
        if (buf2Size < len2) {
            len2 = buf2Size - 1;
            if (outLen2 != 0) {
                if (len2 != 0) {
                    *outLen2 = func_0012203C((s32) st->ptr1C, len2);
                } else {
                    *outLen2 = 0;
                }
            }
        }
        sce_paf_private_strncpy(outBuf2, (char *) st->ptr1C, len2);
        outBuf2[len2] = 0;
    }
    if (out34 != 0 && out36 != 0) {
        if (*out34 < 2) {
            *out36 = 0;
        }
    }
    return 0;
}

s32 AtokEngine_150::GetCursor(s32 *o1, s32 *o2) {
    AtokState_150 *p = this->st;
    s32 x = p->f32;
    s32 y = p->f30;
    if (x > 0) {
        x = func_0012203C((s32) p->ptr1C + y, x);
    }
    if (y > 0) {
        y = func_0012203C((s32) p->ptr1C, y);
    }
    if (o1) *o1 = y;
    if (o2) *o2 = x;
    return 0;
}

INCLUDE_RODATA("nonmatchings/paf_100_C9190", D_0019D43C);

extern u8 D_001294DC[];
extern void *D_001294D8;
extern void *D_001294D4;
extern void *D_001294D0;
extern void *D_001294CC;
extern void *D_001294C8;
extern void *D_001294C4;
extern "C" {
void *File_AllocLoad(void *, s32, s32, u32 *, s32);
s32 func_0012597C(const char *path, s32 mode);
s32 func_00125A04(s32 fd, s32 offset, s32 whence);
}
extern "C" s32 func_000CE200(AtokEngine_150 *engine) {
    ImeInitParam param;
    s32 version[4];
    ImeFileOps io;
    u32 size;

    func_001083F0(func_000F4B48(), version);
    bool load = version[0] > 0x26E1DE;
    io.open = func_0012597C;
    io.close = func_001259CC;
    io.seek = func_00125A04;
    io.read = func_00125A9C;
    sce_paf_private_memset(&param, 0xFF, sizeof(param));
    func_00125B30(&D_0019D43C, D_001294DC, 0x3C00);

    param.fileId = (s32) "flash0:/dic/atokp.dic";
    D_001294C4 = 0;
    param.data = 0;
    if (load) {
        param.data = (u8 *) (D_001294C4 = File_AllocLoad((void *) param.fileId, 0, 0, &size, 0));
    }
    if (param.data != 0) {
        param.fileId = -1;
        param.size = size;
    } else {
        param.size = 0;
    }
    param.file = &io;

    if (engine->fDC8 != 0) {
        param.range.unk0 = (s32) "flash0:/dic/apotp.dic";
        D_001294C8 = 0;
        param.range.unk8 = 0;
        if (load) {
            param.range.unk8 = (s32) (D_001294C8 = File_AllocLoad((void *) param.range.unk0, 0, 0, &size, 0));
        }
        if (param.range.unk8 != 0) {
            param.range.unk0 = -1;
            param.range.unk4 = size;
        } else {
            param.range.unk4 = 0;
        }
        param.unk44 = &io;
    } else {
        param.range.unk0 = -1;
        param.range.unk8 = (s32) "";
        param.range.unk4 = 0;
        param.unk44 = 0;
    }

    u8 *p = D_001294DC;
    param.bufs[0].data = p;
    param.bufs[0].size = 0x400;
    p += 0x1000;
    param.bufs[1].data = p;
    param.bufs[1].size = 0x400;
    p += 0x400;
    param.userData = p;
    param.userSize = 0x800;
    p += 0x800;
    param.work = p;
    param.workSize = 0x2000;
    param.dictCount = 0;
    param.dicts = 0;
    param.unk50 = 1;
    param.unk54 = 0xB;

    if (func_000CF614(&param) != -1) {
        func_0012592C((s32) engine->st, 0x108, 0, 0, 0);
        func_0012592C((s32) engine->st, 0x107, 0, 1, 0);
        func_0012592C((s32) engine->st, 0x104, 0, 0, 0);
        func_0012592C((s32) engine->st, 0x113, 0, 1, 0);
        func_0012592C((s32) engine->st, 0x101, 0, 0, 0);
        func_0012592C((s32) engine->st, 0x11, 0, 0x1E, 0);
        func_0012592C((s32) engine->st, 0x17, 0, 1, 0);
        func_0012592C((s32) engine->st, 0x112, 0, 0, 0);
    }
    return 0;
}

extern "C" s32 func_000CE4C4(s32 a0, s32 a1, s32 a2, s32 a3) {
    ((void (*)(s32))func_001269B8)(a0);
    if (a1 == 0) {
        if (__builtin_expect(a2 != 0, 1)) ((void (*)(void))a2)();
        func_000C9FC0((char *)&D_0019D43C, (char *)D_001294DC, 0x3C00);
        if (__builtin_expect(a3 != 0, 1)) ((void (*)(void))a3)();
    }
    if (D_001294D8 != NULL) { sce_paf_private_free(D_001294D8); D_001294D8 = NULL; }
    if (D_001294D4 != NULL) { sce_paf_private_free(D_001294D4); D_001294D4 = NULL; }
    if (D_001294D0 != NULL) { sce_paf_private_free(D_001294D0); D_001294D0 = NULL; }
    if (D_001294CC != NULL) { sce_paf_private_free(D_001294CC); D_001294CC = NULL; }
    if (D_001294C8 != NULL) { sce_paf_private_free(D_001294C8); D_001294C8 = NULL; }
    if (D_001294C4 != NULL) { sce_paf_private_free(D_001294C4); D_001294C4 = NULL; }
    return 0;
}

struct AtokState_C9190 {
    u16 f0, f2, f4, f6, f8;
    s16 len1;
    u8 *ptrC;
    u8 pad10[8];
    s16 len2;
    u16 pad1A;
    u8 *ptr1C;
    u32 pad20;
    u8 *ptr24;
    u16 f28;
    u16 pad2A;
    u32 f2C;
    s16 f30, f32, f34, f36, f38, f3A, f3C, f3E, f40, f42;
};
struct AtokEngine_100 {
    u8 pad0[0xCC];
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *);
    u8 padD4[0xCE0];
    AtokState_C9190 *st;
    s32 Reset();
    s32 GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen);
    s32 GetDicList(long *outCount, u32 **outLens, char **outBuf);
    s32 GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34);
    s32 GetCursor(s32 *o1, s32 *o2);
    s32 InitDic();
};
extern "C" s32 func_000F5BC8(s32, s32, void *);
extern "C" void func_000F5E38(void *);

extern "C" void func_001220F8(char *);
extern "C" s32 func_0012203C(s32, s32);
struct St_124DD0 {
    u8 pad0[0x18];
    s16 len18;
    u16 pad1A;
    char *buf1C;
    u8 pad20[0x10];
    s16 f30;
    s16 f32;
};

struct I_124EB8 { char pad0[0x18]; s16 len; char pad1[2]; void *buf; };
struct O_124EB8 { char pad[0xDB4]; I_124EB8 *p; };

extern "C" s32 func_000C961C(char *arg0, s32 arg1, s8 *arg2, s32 *arg3);

struct DicEntry_C9694 {
    u8 pad[0x1F];
    char name[0x64 - 0x1F];
};

extern "C" s32 func_0012203C(s32, s32);

extern "C" s32 func_0012203C(s32, s32);

extern "C" {
s32 func_0012597C(const char *path, s32 mode);
s32 func_00125A04(s32 fd, s32 offset, s32 whence);
}
struct AtokIoCb {
    void *open;
    void *close;
    void *read;
    void *seek;
};
struct AtokDicEntry {
    const char *path;
    s32 f04;
    s32 f08;
    AtokIoCb *io;
};
struct AtokInitParam {
    AtokDicEntry mainDic;
    s32 numAux;
    AtokDicEntry *auxList;
    s32 size18;
    void *buf1C;
    s32 size20;
    void *buf24;
    s32 size28;
    void *buf2C;
    s32 size30;
    void *buf34;
    AtokDicEntry userDic;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
};

struct S972 { s16 a, b, c, d; s16 e; u8 pad[0x30]; u16 f; };

extern "C" s32 sceKernelPowerLock(s32);
extern "C" s32 sceKernelPowerUnlock(s32);

s32 func_0012592C(S972 *st, s32 a, s32 b, s32 c, u16 *out) {
    st->a = a;
    st->b = b;
    st->c = c;
    func_0012698C((s32)st);
    if (out != NULL) {
        *out = st->f;
    }
    return st->e;
}

extern "C" s32 func_0012597C(const char *path, s32 mode) {
    if (mode != 1) {
        return -1;
    }
    s32 fd = D_001A7EE0->unkDC(D_001A7EE0, path, "rb");
    if (fd == 0) {
        return -1;
    }
    return fd;
}

extern const char k_atok_ver[0x30] = "ATOK Engine Ver00.00 Tue Sep 21 21:56:42 2004";



#if FW_VERSION >= 151
s32 func_001259CC(s32 arg0) {
    return (D_001A7EE0->unkE0(D_001A7EE0, arg0) == 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 150
s32 func_001259CC(s32 arg0) {
    bool b = D_001A7EE0->unkE0(D_001A7EE0, arg0) != 0;
    return -(s32) b;
}
#endif

extern "C" s32 func_00125A04(s32 fd, s32 offset, s32 whence) {
    s32 w;
    switch (whence) {
        case 0:
        default: w = 0; break;
        case 1: w = 1; break;
        case 2: w = 2; break;
    }
    if (D_001A7EE0->seek(D_001A7EE0, fd, offset, w) != 0) return -1;
    return D_001A7EE0->unkEC(D_001A7EE0, fd);
}

s32 func_00125A9C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s4;

    temp_s4 = D_001A7EE0->unkEC(D_001A7EE0, arg0);
    D_001A7EE0->unkE4(D_001A7EE0, arg0, arg1, arg2, 1);
    return D_001A7EE0->unkEC(D_001A7EE0, arg0) - temp_s4;
}

s32 func_00125B30(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s2;
    s32 var_v1;

    var_s2 = 0;
    temp_v0 = sceIoOpen(arg0, 1, 0);
    if (temp_v0 >= 0) {
        var_s2 = sceIoRead(temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    var_v1 = 0;
    if (var_s2 < arg2) {
        sce_paf_private_memset(arg1, 0, arg2);
        var_v1 = -1;
    }
    return var_v1;
}

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" s32 func_000C9FC0(char *arg0, char *arg1, int arg2) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = sceIoOpen(arg0, 0x602, 0x180);
    var_s0 = 0;
    if (temp_v0 >= 0) {
        var_s0 = sceIoWrite((u32) temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    return (var_s0 >= arg2) ? 0 : -1;
}
#elif FW_VERSION == 150
s32 func_000C9FC0(char *path, char *buf, s32 len) {
    s32 fd = sceIoOpen(path, 0x602, 0x180);
    s32 written = 0;
    if (fd >= 0) {
        written = sceIoWrite((u32) fd, buf, len);
        sceIoClose(fd);
    }
    bool failed = written < len;
    return -(s32) failed;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_100_C9190", func_000C9FC0);
#endif
#endif
