/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_000AE7C0(void *arg0, s16 arg1) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x111, (s32) arg1, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_000AE7F4(void) {
    return 0;
}

s32 func_0009665C(struct Unk_func_0009665C_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x104, 0, (u16 *)(temp_a0 + 0x3C4));
    return ((struct PafJpegDecObj *) arg0)->stateDB4->unk3A != 7;
}

s32 func_000966A4(struct Unk_func_000966A4_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x109, 0, (u16 *)(temp_a0 + 0x3C4));
    return ((struct PafJpegDecObj *) arg0)->stateDB4->unk3A != 1;
}

s32 func_000966EC(struct Unk_func_000966EC_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x106, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_0009671C(struct Unk_func_0009671C_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x107, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

extern "C" void func_00093A74(char *);
struct St_9674C {
    u8 pad0[0x18];
    s16 len18;
    u16 pad1A;
    char *buf1C;
    u8 pad20[0x10];
    s16 f30;
    s16 f32;
};
struct Obj_9674C {
    u8 pad0[0xDB4];
    St_9674C *st;
    s32 GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen);
};
s32 Obj_9674C::GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen) {
    if (out != 0) {
        St_9674C *st = this->st;
        s32 n = outSize - 1;
        if (n > st->len18) n = st->len18;
        sce_paf_private_memcpy(out, st->buf1C, n);
        out[n] = 0;
        if (n < this->st->len18) {
            func_00093A74(out);
        }
    }
    St_9674C *st = this->st;
    s32 len = st->f32;
    s32 pos = st->f30;
    if (len > 0) {
        len = func_000939B8(st->buf1C + pos, len);
    }
    if (pos > 0) {
        pos = func_000939B8(this->st->buf1C, pos);
    }
    if (outPos != 0) *outPos = pos;
    if (outLen != 0) *outLen = len;
    return 0;
}

struct I_96834 { char pad0[0x18]; s16 len; char pad1[2]; void *buf; };
struct O_96834 { char pad[0xDB4]; I_96834 *p; };

extern "C" s32 func_00096834(void *p, char *dst, s32 max) {
    O_96834 *t = (O_96834 *)p;
    I_96834 *i = t->p;
    s32 n = __builtin_allegrex_min(max - 1, i->len);
    sce_paf_private_memcpy(dst, i->buf, n);
    dst[n] = 0;
    return 0;
}

s32 func_00096888(void) {
    return 0;
}

s32 func_00096890(void) {
    return 0;
}

s32 func_00096898(void) {
    return 0;
}

s32 func_000968A0(void) {
    return 0;
}

s32 func_000968B0(struct Unk_func_000968B0_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x100, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_000968E0(struct Unk_func_000968E0_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x101, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00096910(struct Unk_func_00096910_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x10B, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00096940(struct Unk_func_00096940_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x10C, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_00096970(struct Unk_func_00096970_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x104, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

s32 func_000969A0(struct Unk_func_000969A0_0 *arg0) {
    s32 temp_a0;

    temp_a0 = (s32) ((struct PafJpegDecObj *) arg0)->stateDB4;
    func_000972A8((S972 *)(temp_a0), 0x109, 0x105, 0, (u16 *)(temp_a0 + 0x3C4));
    return 0;
}

extern "C" s32 func_000AEB68(char *arg0, s32 arg1, s8 *arg2, s32 *arg3) {
    char *s = *(char **)(arg0 + 0xDB4);
    *arg3 = 0;
    *arg2 = 0;
    *(s8 **)(s + 0x2C) = arg2;
    if (func_000972A8((S972 *)((s32)s), 0x109, 0x10D, arg1, (u16 *)((s32)(*(s8 **)(arg0 + 0xDB4) + 0x3C4))) == 0 && *(s8 **)(s + 0x2C) != 0) {
        *arg3 = *(s16 *)(s + 0x28);
    }
    return 0;
}

struct DicEntry_AEBE0 {
    u8 pad[0x1F];
    char name[0x64 - 0x1F];
};
struct Obj_AEBE0 {
    u8 pad0[0xCC];
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *);
    u8 padD4[0xCE0];
    s32 st;
    s32 GetDicList(long *outCount, s32 **outLens, char **outBuf);
};
extern "C" s32 func_000DB114(s32, s32, DicEntry_AEBE0 *);
extern "C" void func_000DB384(DicEntry_AEBE0 *);
s32 Obj_AEBE0::GetDicList(long *outCount, s32 **outLens, char **outBuf) {
    DicEntry_AEBE0 entries[50];
    s32 st;
    s32 count;
    s32 i;
    s32 total;
    char *dst;

    *outCount = 0;
    *outLens = 0;
    *outBuf = 0;
    st = this->st;
    count = func_000DB114(0, 50, entries);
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
    func_000DB384(entries);
    func_000972A8((S972 *)(st), 0x109, 0x107, 0, (u16 *)(this->st + 0x3C4));
    return 0;
}

struct St_96C4C {
    u8 pad0[0xA];
    s16 len1;
    char *buf1;
    u8 pad10[0x8];
    s16 len2;
    u16 pad1A;
    char *buf2;
    u8 pad20[0x14];
    s16 f34;
    s16 f36;
    u16 pad38;
    s16 state;
};
struct Obj_96C4C {
    u8 pad0[0xDB4];
    St_96C4C *st;
    s32 GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34);
};
s32 Obj_96C4C::GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34) {
    St_96C4C *st = this->st;
    if (out36 != 0) {
        if (st->state == 7) {
            *out36 = st->f36;
        } else {
            *out36 = 0;
        }
    }
    if (out34 != 0) {
        if (st->state == 7) {
            *out34 = st->f34;
        } else {
            *out34 = 0;
        }
    }
    s32 len1 = st->len1;
    if (outLen1 != 0) {
        if (len1 != 0) {
            *outLen1 = func_000939B8(st->buf1, len1);
        } else {
            *outLen1 = 0;
        }
    }
    if (outBuf1 != 0) {
        if (buf1Size < len1) {
            len1 = buf1Size - 1;
            if (outLen1 != 0) {
                if (len1 != 0) {
                    *outLen1 = func_000939B8(st->buf1, len1);
                } else {
                    *outLen1 = 0;
                }
            }
        }
        sce_paf_private_strncpy(outBuf1, st->buf1, len1);
        outBuf1[len1] = 0;
    }
    s32 len2 = st->len2;
    if (outLen2 != 0) {
        if (len2 != 0) {
            *outLen2 = func_000939B8(st->buf2, len2);
        } else {
            *outLen2 = 0;
        }
    }
    if (outBuf2 != 0) {
        if (buf2Size < len2) {
            len2 = buf2Size - 1;
            if (outLen2 != 0) {
                if (len2 != 0) {
                    *outLen2 = func_000939B8(st->buf2, len2);
                } else {
                    *outLen2 = 0;
                }
            }
        }
        sce_paf_private_strncpy(outBuf2, st->buf2, len2);
        outBuf2[len2] = 0;
    }
    if (out34 != 0 && out36 != 0) {
        if (*out34 < 2) {
            *out36 = 0;
        }
    }
    return 0;
}

struct S96_00096E18 { char p0[0x1C]; char *base; };
struct O96_00096E18 { char p[0xDB4]; S96_00096E18 *s; };
extern "C" int func_00096E18(O96_00096E18 *o, int *pa, int *pb);

extern "C" int func_00096E18(O96_00096E18 *o, int *pa, int *pb) {
    S96_00096E18 *s = o->s;
    int h = *(short *)((char *)s + 0x32);
    int w = *(short *)((char *)s + 0x30);
    if (h > 0) h = func_000939B8(s->base + w, h);
    if (w > 0) w = func_000939B8(s->base, w);
    if (pa) *pa = w;
    if (pb) *pb = h;
    return 0;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_AE7C0", D_000DB1EC);

extern "C" {
s32 func_000972F8(const char *path, s32 mode);
s32 func_00097380(s32 fd, s32 offset, s32 whence);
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
struct Obj_AEFEC {
    u8 pad[0xDB4];
    s32 st;
    s32 InitDic();
};
s32 Obj_AEFEC::InitDic() {
    AtokInitParam param;
    AtokIoCb io;
    AtokDicEntry aux[4];

    io.open = (void *) func_000972F8;
    io.close = (void *) func_00097348;
    io.read = (void *) func_00097380;
    io.seek = (void *) func_00097418;
    sce_paf_private_memset(&param, 0xFF, sizeof(param));
    func_000974AC(&D_000DB1EC, &D_0010FCFC, 0x3C00);

    param.mainDic.path = "flash0:/dic/atokp.dic";
    param.mainDic.f08 = 0;
    param.mainDic.f04 = 0;
    param.mainDic.io = &io;

    param.userDic.path = "flash0:/dic/apotp.dic";
    param.userDic.f08 = 0;
    param.userDic.f04 = 0;
    param.userDic.io = &io;

    u8 *p = (u8 *) &D_0010FCFC;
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

    if (func_000B0CC4((s32) &param) != -1) {
        func_000972A8((S972 *)(this->st), 0x108, 0, 0, (u16 *)(0));
        func_000972A8((S972 *)(this->st), 0x107, 0, 1, (u16 *)(0));
        func_000972A8((S972 *)(this->st), 0x104, 0, 0, (u16 *)(0));
        func_000972A8((S972 *)(this->st), 0x113, 0, 1, (u16 *)(0));
        func_000972A8((S972 *)(this->st), 0x101, 0, 0, (u16 *)(0));
        func_000972A8((S972 *)(this->st), 0x11, 0, 0x1E, (u16 *)(0));
        func_000972A8((S972 *)(this->st), 0x17, 0, 1, (u16 *)(0));
        func_000972A8((S972 *)(this->st), 0x112, 0, 0, (u16 *)(0));
    }
    return 0;
}

s32 func_000AF230(void *) {
    func_00098334();
    func_000AF50C(&D_000DB1EC, &D_0010FCFC, 0x3C00U);
    return 0;
}

struct S972 { s16 a, b, c, d; s16 e; u8 pad[0x30]; u16 f; };

s32 func_000972A8(S972 *st, s32 a, s32 b, s32 c, u16 *out) {
    st->a = a;
    st->b = b;
    st->c = c;
    func_00098308((s32)st);
    if (out != NULL) {
        *out = st->f;
    }
    return st->e;
}

struct AtokVtbl_AE7C0 {
    u32 pad[0x37];
    s32 (*open)(void *, const char *, const char *);
    u32 pad2[2];
    s32 (*seek)(void *, s32, s32, s32);
    s32 (*tell)(void *, s32);
};

extern const char D_00108370[4] = "rb";
extern const char k_atok_ver_AE7C0[0x30] = "ATOK Engine Ver00.00 The Aug 12 15:50:05 2004";
extern const u16 D_001083A4[8] = {
    0x201A, 0x2575, 0x1A20, 0x2575, 0x201B, 0x2576, 0x1B20, 0x2576
};

extern "C" s32 func_000972F8(const char *path, s32 mode) {
    if (mode != 1) return -1;
    AtokVtbl_AE7C0 *v = (AtokVtbl_AE7C0 *)D_000E2220;
    s32 r = v->open(v, path, D_00108370);
    if (r == 0) return -1;
    return r;
}

s32 func_00097348(s32 arg0) {
    bool b = D_000E2220->unkE0(D_000E2220, arg0) != 0;
    return -(s32) b;
}

extern "C" s32 func_00097380(s32 fd, s32 offset, s32 whence) {
    s32 w;
    switch (whence) {
        case 0:
        default: w = 0; break;
        case 1: w = 1; break;
        case 2: w = 2; break;
    }
    if (((AtokVtbl_AE7C0 *)D_000E2220)->seek(D_000E2220, fd, offset, w) != 0) return -1;
    return ((AtokVtbl_AE7C0 *)D_000E2220)->tell(D_000E2220, fd);
}

s32 func_00097418(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s4;

    temp_s4 = D_000E2220->unkEC(D_000E2220, arg0);
    D_000E2220->unkE4(D_000E2220, arg0, arg1, arg2, 1);
    return D_000E2220->unkEC(D_000E2220, arg0) - temp_s4;
}

s32 func_000974AC(void *arg0, void *arg1, u32 arg2) {
    s32 temp_v0;
    s32 var_s2;
    s32 var_v1;

    var_s2 = 0;
    temp_v0 = sceIoOpen(arg0, 1, 0);
    if (temp_v0 >= 0) {
        var_s2 = sceIoRead((u32) temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    var_v1 = 0;
    if (var_s2 < (s32) arg2) {
        sce_paf_private_memset(arg1, 0, arg2);
        var_v1 = -1;
    }
    return var_v1;
}

extern "C" int sceKernelPowerLock(int);
extern "C" int sceKernelPowerUnlock(int);

s32 func_000AF50C(void *arg0, void *arg1, u32 arg2) {
    sceKernelPowerLock(0);
    s32 fd = sceIoOpen(arg0, 0x602, 0x180);
    s32 n = 0;
    if (fd >= 0) {
        n = sceIoWrite(fd, arg1, arg2);
        sceIoClose(fd);
    }
    sceKernelPowerUnlock(0);
    bool b = n < (s32) arg2;
    return -(s32) b;
}
#endif
