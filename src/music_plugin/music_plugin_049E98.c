/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
struct S_49504;
extern "C" {
extern const char D_00060548[];
extern const char D_0006054C[];
extern const char D_00060558[];
extern const char D_0006055C[];
extern const char D_00060568[];
s32 func_000493E8(s32);
s32 func_000493F0(MusicMainObj *);
s32 func_000493F8(void *, s32 *);
s32 func_00049504(S_49504 *, s32, s32 *);
s32 func_0004B244(void *, s32, s32 *);
void *func_0004D020(s32, s32, s32, s32, s32 *);
const char *func_0004AF78(s32);
s32 func_0004B2E0(s32, s32, u8 *);
s32 func_0004B3F8(s32, s32, u8 *);
s32 func_0004B504(s32, s32, u8 *);
s32 func_0004B57C(s32, s32, s32 *);
s32 func_0004B650(u8 *, s32, s32, s32, s32 *, void *);
s32 func_0004D1E4(s32, s32, s32, s32, u8 *, s32 *);
const char *func_0004ADA8(s32 id, u16 ver);
}

struct VAlloc4A3A8 {
    inline ~VAlloc4A3A8() {}
};

struct VStr4A3A8 {
    MuBuf_00001290 b;
    s32 len;
    s32 unk8;
    inline VStr4A3A8(const VAlloc4A3A8 &a = VAlloc4A3A8()) { b.buf = &PRX_ZERO; len = 0; }
};

struct TextOut4A9E0 {
    u8 pad0[4];
    s32 encoding;   /* +0x04 */
    s32 bufSize;    /* +0x08 */
    void *buf;      /* +0x0C */
};

struct ApicOut49E98 {
    u8 pad0[8];
    s32 encoding;
    VStr mime;
    s32 mimePad;
    s32 picType;
    VStr desc;
    s32 descPad;
    u8 *data;
    s32 size;
};
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_049E98", func_00049E98);

INCLUDE_ASM("nonmatchings/music_plugin_049E98", func_0004A3A8);
#endif

#if FW_VERSION < 152
s32 Class_00060578::Method_49E98(s32 arg1, ApicOut49E98 *out, s32 *outErr) {
    if (this->unk4 == 0 || this->unk8 == 0 || this->unkC == 0) {
        *outErr = -1;
        return 0;
    }
    if (!func_000493F8((void *)this->unkC, outErr)) {
        *outErr = 0x1006;
        return 0;
    }
    const char *tag = func_0004AF78(func_0004B9C0((void *)func_000499D4((s32) this->unk8)));
    if (tag == 0) {
        *outErr = 0x10FF;
        return 0;
    }
    if (!func_00049504((S_49504 *)this->unkC, (s32)tag, outErr)) {
        return 0;
    }
    s32 frameSize = 0;
    if (!func_0004B244((void *)func_000493E8((s32) this->unkC), func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &frameSize)) {
        *outErr = 0x1006;
        return 0;
    }
    u8 extra = 0;
    u16 flags = (((u8 *)func_000493E8((s32) this->unkC))[8] << 8) + ((u8 *)func_000493E8((s32) this->unkC))[9];
    u8 flag = 0;
    if (!func_0004B2E0(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra = 1;
    }
    if (!func_0004B3F8(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra += 1;
    }
    if (!func_0004B504(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra += 4;
    }
    s32 off = func_000493F0((MusicMainObj *)this->unkC) + func_0004BAC8((void *)func_000499D4((s32) this->unk8)) + extra;
    if (off < 0) {
        *outErr = 0x1006;
        return 0;
    }
    u8 *enc = (u8 *)func_0004D020(this->unk4, off, 1, 0, outErr);
    if (enc == 0) {
        return 0;
    }
    if (!func_0004B57C(*enc, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &out->encoding)) {
        *outErr = 0x1006;
        return 0;
    }
    off++;
    s32 rem = frameSize - extra - 1;
    s32 ver = (s32)func_0004B098(func_0004B9C0((void *)func_000499D4((s32) this->unk8)));
    s32 len = 0;
    u8 *p;
    switch (ver) {
    case 2: {
        if (off < 0) {
            *outErr = 0x1006;
            return 0;
        }
        p = (u8 *)func_0004D020(this->unk4, off, 3, 0, outErr);
        if (p == 0) {
            return 0;
        }
        if (sce_paf_private_memcmp((s32)p, (s32)D_00060548, 3) == 0) {
            func_00001340((s32)&out->mime, (s32)D_0006054C);
        } else if (sce_paf_private_memcmp((s32)p, (s32)D_00060558, 3) == 0) {
            func_00001340((s32)&out->mime, (s32)D_0006055C);
        } else {
            func_00001340((s32)&out->mime, (s32)D_00060568);
            out->mime.Append((const char *)p, 3);
        }
        rem -= 3;
        off += 3;
        break;
    }
    case 3:
    case 4: {
        char *ch = 0;
        while (rem != 0) {
            ch = (char *)func_0004D020(this->unk4, off + len, 1, 0, outErr);
            if (ch == 0) {
                return 0;
            }
            len++;
            if ((u8)*ch == 0) {
                break;
            }
        }
        if (*ch != 0) {
            *outErr = 0x1006;
            return 0;
        }
        p = (u8 *)func_0004D020(this->unk4, off, len, 0, outErr);
        if (p == 0) {
            return 0;
        }
        func_00001340((s32)&out->mime, (s32)p);
        rem -= len;
        off += len;
        break;
    }
    default:
        *outErr = 0x10FF;
        return 0;
    }
    if (off < 0) {
        *outErr = 0x1006;
        return 0;
    }
    p = (u8 *)func_0004D020(this->unk4, off, 1, 0, outErr);
    if (p == 0) {
        return 0;
    }
    if (!func_0004B640(*p, &out->picType)) {
        *outErr = 0x1006;
        return 0;
    }
    rem--;
    off++;
    {
        len = 0;
        char *ch = 0;
        while (rem != 0) {
            ch = (char *)func_0004D020(this->unk4, off + len, 1, 0, outErr);
            if (ch == 0) {
                return 0;
            }
            len++;
            rem--;
            if ((u8)*ch == 0) {
                break;
            }
        }
        if (*ch != 0) {
            *outErr = 0x1006;
            return 0;
        }
        p = (u8 *)func_0004D020(this->unk4, off, len, 0, outErr);
        if (p == 0) {
            return 0;
        }
        func_00001340((s32)&out->desc, (s32)p);
        off += len;
    }
    out->data = new u8[rem];
    if (out->data == 0) {
        *outErr = -1;
        return 0;
    }
    s32 n = func_0004D1E4((s32) this->unk4, off, rem, 0, out->data, outErr);
    if (n < 0) {
        delete out->data;
        return 0;
    }
    if (n == 0) {
        delete out->data;
        *outErr = 0x1006;
        return 0;
    }
    out->size = n;
    *outErr = 0x1000;
    return 1;
}

s32 Class_00060578::Method_4A3A8(s32 arg1, s32 *outOff, s32 *outSize, s32 *outErr) {
    if (this->unk4 == 0 || this->unk8 == 0 || this->unkC == 0) {
        *outErr = -1;
        return 0;
    }
    if (!func_000493F8((void *)this->unkC, outErr)) {
        *outErr = 0x1006;
        return 0;
    }
    const char *tag = func_0004AF78(func_0004B9C0((void *)func_000499D4((s32) this->unk8)));
    if (tag == 0) {
        *outErr = 0x10FF;
        return 0;
    }
    if (!func_00049504((S_49504 *)this->unkC, (s32)tag, outErr)) {
        return 0;
    }
    s32 frameSize = 0;
    if (!func_0004B244((void *)func_000493E8((s32) this->unkC), func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &frameSize)) {
        *outErr = 0x1006;
        return 0;
    }
    u8 extra = 0;
    u16 flags = (((u8 *)func_000493E8((s32) this->unkC))[8] << 8) + ((u8 *)func_000493E8((s32) this->unkC))[9];
    u8 flag = 0;
    if (!func_0004B2E0(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra = 1;
    }
    if (!func_0004B3F8(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra += 1;
    }
    if (!func_0004B504(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra += 4;
    }
    s32 off = func_000493F0((MusicMainObj *)this->unkC) + func_0004BAC8((void *)func_000499D4((s32) this->unk8)) + extra;
    u8 *enc = (u8 *)func_0004D020(this->unk4, off, 1, 0, outErr);
    if (enc == 0) {
        return 0;
    }
    s32 encoding = 0xFF;
    if (!func_0004B57C(*enc, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &encoding)) {
        *outErr = 0x1006;
        return 0;
    }
    s32 rem = frameSize - extra - 1;
    off++;
    VStr4A3A8 mime;
    s32 ver = (s32)func_0004B098(func_0004B9C0((void *)func_000499D4((s32) this->unk8)));
    s32 len = 0;
    u8 *p;
    switch (ver) {
    case 2: {
        p = (u8 *)func_0004D020(this->unk4, off, 3, 0, outErr);
        if (p == 0) {
            return 0;
        }
        if (sce_paf_private_memcmp((s32)p, (s32)D_00060548, 3) == 0) {
            func_00001340((s32)&mime, (s32)D_0006054C);
        } else if (sce_paf_private_memcmp((s32)p, (s32)D_00060558, 3) == 0) {
            func_00001340((s32)&mime, (s32)D_0006055C);
        } else {
            func_00001340((s32)&mime, (s32)D_00060568);
            ((VStr *)&mime)->Append((const char *)p, 3);
        }
        rem -= 3;
        off += 3;
        break;
    }
    case 3:
    case 4: {
        char *ch = 0;
        while (rem != 0) {
            ch = (char *)func_0004D020(this->unk4, off + len, 1, 0, outErr);
            if (ch == 0) {
                return 0;
            }
            len++;
            if ((u8)*ch == 0) {
                break;
            }
        }
        if (*ch != 0) {
            *outErr = 0x1006;
            return 0;
        }
        p = (u8 *)func_0004D020(this->unk4, off, len, 0, outErr);
        if (p == 0) {
            return 0;
        }
        func_00001340((s32)&mime, (s32)p);
        rem -= len;
        off += len;
        break;
    }
    default:
        *outErr = 0x10FF;
        return 0;
    }
    u8 *pt = (u8 *)func_0004D020(this->unk4, off, 1, 0, outErr);
    if (pt == 0) {
        return 0;
    }
    s32 picType = 0xFF;
    if (!func_0004B640(*pt, &picType)) {
        *outErr = 0x1006;
        return 0;
    }
    rem--;
    off++;
    {
        s32 dlen = 0;
        char *ch = 0;
        while (rem != 0) {
            ch = (char *)func_0004D020(this->unk4, off, 1, 0, outErr);
            if (ch == 0) {
                return 0;
            }
            rem--;
            dlen++;
            if ((u8)*ch == 0) {
                break;
            }
        }
        if (*ch != 0) {
            *outErr = 0x1006;
            return 0;
        }
        off += dlen;
        *outOff = off;
        *outSize = rem;
        *outErr = 0x1000;
        return 1;
    }
}
#endif

#if FW_VERSION < 201
VStr &VStr::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}
#endif

#if FW_VERSION == 100
Class_00060588::Class_00060588() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00060588::Class_00060588(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 152
Class_00060588::Class_00060588() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00060588::Class_00060588(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 150
Class_00060588::Class_00060588() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00060588::Class_00060588(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 103
Class_00060588::Class_00060588() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00060588::Class_00060588(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION < 201
Class_00060588::~Class_00060588() {
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_049E98", func_0004A9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060588);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060588);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060588);
#endif

#if FW_VERSION < 152
s32 Class_00060578::Method_4A9E0(s32 id, TextOut4A9E0 *out, s32 *outErr) {
    if (this->unk4 == 0 || this->unk8 == 0 || this->unkC == 0) {
        *outErr = -1;
        return 0;
    }
    if (!func_000493F8((void *)this->unkC, outErr)) {
        *outErr = 0x1006;
        return 0;
    }
    const char *tag = ((const char *(*)(s32, s32))func_0004ADA8)(id, func_0004B9C0((void *)func_000499D4((s32) this->unk8)));
    if (tag == 0) {
        *outErr = 0x1006;
        return 0;
    }
    if (!func_00049504((S_49504 *)this->unkC, (s32)tag, outErr)) {
        return 0;
    }
    s32 frameSize = 0;
    if (!func_0004B244((void *)func_000493E8((s32) this->unkC), func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &frameSize)) {
        *outErr = 0x1006;
        return 0;
    }
    u8 extra = 0;
    u16 flags = (((u8 *)func_000493E8((s32) this->unkC))[8] << 8) + ((u8 *)func_000493E8((s32) this->unkC))[9];
    u8 flag = 0;
    if (!func_0004B2E0(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra = 1;
    }
    if (!func_0004B3F8(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra += 1;
    }
    if (!func_0004B504(flags, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &flag)) {
        *outErr = 0x1006;
        return 0;
    }
    if (flag != 0) {
        extra += 4;
    }
    s32 off = func_000493F0((MusicMainObj *)this->unkC) + func_0004BAC8((void *)func_000499D4((s32) this->unk8)) + extra;
    u8 *enc = (u8 *)func_0004D020(this->unk4, off, 1, 0, outErr);
    if (enc == 0) {
        return 0;
    }
    if (!func_0004B57C(*enc, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &out->encoding)) {
        *outErr = 0x1006;
        return 0;
    }
    s32 readLen = frameSize - extra - 1;
    if (readLen > out->bufSize - 2) {
        readLen = out->bufSize - 2;
    }
    u8 tmp[readLen + 2];
    off++;
    s32 n = func_0004D1E4((s32) this->unk4, off, readLen, 0, tmp, outErr);
    if (n < 0) {
        return 0;
    }
    if (n != readLen) {
        *outErr = 0x1006;
        return 0;
    }
    tmp[n] = 0;
    tmp[n + 1] = 0;
    if (!func_0004B650(tmp, n + 2, id, func_0004B9C0((void *)func_000499D4((s32) this->unk8)), &out->bufSize, out->buf)) {
        *outErr = 0x1006;
        return 0;
    }
    *outErr = 0x1000;
    return 1;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FD60);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FD70);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FDD0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FDF0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE00);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060530);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060540);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_049E98", D_00060588);

s32 func_0004AD0C(const void *p) {
    if (p == 0) {
        return 0;
    }
    return sce_paf_private_memcmp((s32) p, (s32) "ID3", 3) == 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0004AD0C(const void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != 0) {
        var_v1 = sce_paf_private_memcmp((s32) arg0, (s32) "ID3", 3) == 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_0004AD44(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "3DI", 3) == 0;
}

s32 func_0004AD6C(MusicFlags *arg0) {
    return (arg0->unk04 + (arg0->unk03 << 8)) & 0xFFFF;
}

u8 func_0004AD84(MusicFlags *arg0) {
    return arg0->unk05;
}

void func_0004AD8C(s32 arg0) {
    func_0004AFCC((const u8 *)(arg0 + 6));
}

extern "C" const char *func_0004ADA8(s32 id, u16 ver) {
    u32 v = func_0004B098(ver);
    if ((u8) v == 3 || (u8) v == 4) {
        switch (id) {
        case 0x00: return "TIT1";
        case 0x01: return "TIT2";
        case 0x02: return "TIT3";
        case 0x03: return "TALB";
        case 0x10: return "TRCK";
        case 0x11: return "TPOS";
        case 0x12: return "TSST";
        case 0x20: return "TPE1";
        case 0x21: return "TPE2";
        case 0x2A:
        case 0x30: return "TCON";
        case 0x40: return "TPUB";
        case 0x50: return "TYER";
        }
    }
    if (v == 2) {
        switch (id) {
        case 0x00: return "TT1";
        case 0x01: return "TT2";
        case 0x02: return "TT3";
        case 0x03: return "TAL";
        case 0x10: return "TRK";
        case 0x11: return "TPA";
        case 0x12: return "XXX";
        case 0x20: return "TP1";
        case 0x21: return "TP2";
        case 0x2A: return "TCM";
        case 0x30: return "TCO";
        case 0x40: return "TPB";
        case 0x50: return "TYE";
        }
    }
    return 0;
}
#endif
