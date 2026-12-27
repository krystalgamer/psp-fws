/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
struct Id3Out49000 {
    s32 f00;
    s32 f04;
    s32 size;
    u8 *buf;
};
struct Id3Obj49000 {
    s32 f00;
    void *f04;
    void *f08;
    s32 Method_49000(s32 tag, Id3Out49000 *out, s32 *outErr);
};
extern "C" {
s32 func_00048D60(void *, s32 *);
s32 func_0004D008(MusicIoBuf4000 *);
void *func_0004D020(void *, s32, s32, s32, s32 *);
struct Src491E8; struct StrBuf491E8;
s32 func_000491E8(Src491E8 *, StrBuf491E8 *, s32 *);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049000);
#endif

#if FW_VERSION < 152
s32 Id3Obj49000::Method_49000(s32 tag, Id3Out49000 *out, s32 *outErr) {
    if (this->f04 == 0 || this->f08 == 0) {
        *outErr = -1;
        return 0;
    }
    if (out->buf == 0) {
        *outErr = 0x10FF;
        return 0;
    }
    if (out->size < 2) {
        *outErr = 0x100B;
        return 0;
    }
    if (*(s32 *)func_00048D58((s32)this->f08) == 0xFF) {
        if (func_00048D60(this->f08, outErr) == 0) {
            return 0;
        }
    }
    if (*(s32 *)func_00048D58((s32)this->f08) == 0) {
        *outErr = 0x1008;
        return 0;
    }
    s32 off;
    s32 maxLen;
    switch (tag) {
    case 1:
        off = 3;
        maxLen = 0x1E;
        break;
    case 3:
        off = 0x3F;
        maxLen = 0x1E;
        break;
    case 0x20:
        off = 0x21;
        maxLen = 0x1E;
        break;
    case 0x30:
        return func_000491E8((Src491E8 *)this, (StrBuf491E8 *)out, outErr);
    case 0x50:
        off = 0x5D;
        maxLen = 4;
        break;
    default:
        *outErr = 0x10FF;
        return 0;
    }
    if (out->size < maxLen + 2) {
        maxLen = out->size - 2;
    }
    s32 pos = func_0004D008((MusicIoBuf4000 *)this->f04) + off - 0x80;
    if (pos < 0) {
        *outErr = 0x1006;
        return 0;
    }
    void *p = func_0004D020(this->f04, pos, maxLen, 0, outErr);
    if (p == 0) {
        return 0;
    }
    out->buf[maxLen] = 0;
    out->buf[maxLen + 1] = 0;
    sce_paf_private_memcpy(out->buf, p, maxLen);
    *outErr = 0x1000;
    out->size = maxLen + 2;
    out->f04 = 0;
    return 1;
}
#endif

#if FW_VERSION < 201
struct StrBuf491E8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char *unkC;
};
struct Src491E8 {
    s32 unk0;
    void *unk4;
    s32 unk8;
};
extern "C" void *func_0004D020(void *, s32, s32, s32, s32 *);
#endif

#if FW_VERSION < 152
extern "C" s32 func_000491E8(Src491E8 *arg0, StrBuf491E8 *arg1, s32 *arg2) {
    s32 len;
    s32 n;
    u8 *q;
    char *s;
    if (arg0->unk4 == 0 && arg0->unk8 != 0) {
        *arg2 = -1;
        return 0;
    }
    n = func_0004D008((MusicIoBuf4000 *)arg0->unk4) - 1;
    if (n < 0) {
        *arg2 = 0x1006;
        return 0;
    }
    q = (u8 *)func_0004D020(arg0->unk4, func_0004D008((MusicIoBuf4000 *)arg0->unk4) - 1, 1, 0, arg2);
    if (q == 0)
        return 0;
    s = (char *)func_000492F0(*q);
    len = sce_paf_private_strlen((s32)s);
    arg1->unk4 = 0;
    if (arg1->unk8 < len + 2)
        len = arg1->unk8 - 2;
    arg1->unkC[len] = 0;
    arg1->unkC[len + 1] = 0;
    sce_paf_private_memcpy(arg1->unkC, s, len);
    *arg2 = 0x1000;
    return 1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000491E8);
#endif

#if FW_VERSION < 201
void *func_000492F0(u8 arg0) {
    if (arg0 < 0x7E) {
        return D_0006032C[arg0];
    }
    return &D_0005FE08;
}
#endif

#if FW_VERSION == 100
Class_00060530::Class_00060530() : unk10(-1), unk14(0), unk18(0) {
}

Class_00060530::Class_00060530(Class_00060948 *arg1, Class_00060540_2 *arg2) : unk10(-1), unk14(arg1), unk18(arg2) {
}
#endif

#if FW_VERSION == 152
Class_00060530::Class_00060530() : unk10(-1), unk14(0), unk18(0) {
}

Class_00060530::Class_00060530(Class_00060948 *arg1, Class_00060540_2 *arg2) : unk10(-1), unk14(arg1), unk18(arg2) {
}
#endif

#if FW_VERSION == 150
Class_00060530::Class_00060530() : unk10(-1), unk14(0), unk18(0) {
}

Class_00060530::Class_00060530(Class_00060948 *arg1, Class_00060540_2 *arg2) : unk10(-1), unk14(arg1), unk18(arg2) {
}
#endif

#if FW_VERSION == 103
Class_00060530::Class_00060530() : unk10(-1), unk14(0), unk18(0) {
}

Class_00060530::Class_00060530(Class_00060948 *arg1, Class_00060540_2 *arg2) : unk10(-1), unk14(arg1), unk18(arg2) {
}
#endif

#if FW_VERSION < 201
Class_00060530::~Class_00060530() {
}

s32 func_000493E8(s32 arg0) {
    return arg0 + 4;
}

s32 func_000493F0(MusicMainObj *arg0) {
    return arg0->unk10;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000493F8);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004CCA4);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000495C4);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000497B0);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049808);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049860);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000498C4);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000493F8);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049504);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000495C4);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000497B0);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049808);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049860);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000498C4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000493F8);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049504);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000495C4);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000497B0);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049808);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049860);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000498C4);
#endif

#if FW_VERSION < 201
struct Obj493F8 {
    u8 pad00[0x14];
    s32 f14;
    void *f18;
    s32 ParseHeader(s32 *err);
};
extern "C" s32 func_000499F4(struct Obj499F4 *obj, u8, s32 *);
extern "C" s32 func_00049B30(struct Obj49B30 *obj, s32 *);
#endif

#if FW_VERSION == 100
s32 Obj493F8::ParseHeader(s32 *err) {
    Obj493F8 *self = this;
    if (self->f14 == 0 || self->f18 == 0) {
        *err = -1;
        return 0;
    }
    if (func_000499B4((MusicMainObj *)self->f18) != 0) {
        *err = 0x1000;
        return 1;
    }
    if (func_000499F4(self->f18, 1, err) == 0 && func_000499F4(self->f18, 0, err) == 0) {
        switch ((u32) *err) {
            case (u32) -1:
            case 0x1003:
            case 0x1004:
            case 0x1005:
            case 0x10FF:
                break;
            default:
                *err = 0x1008;
                break;
        }
        return 0;
    }
    if (func_0004BA14((MusicFlags *) func_000499D4((s32) self->f18)) != 0) {
        if (func_00049B30(self->f18, err) == 0) {
            return 0;
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
struct S_49504 {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    void *p18;
    s32 Method_49504(s32 a1, s32 *err);
};
extern "C" s32 func_000493F8(Obj493F8 *, s32 *);
extern "C" s32 func_000495C4(struct Self495C4 *, const char *, s32 *);
#endif

#if FW_VERSION == 100
s32 S_49504::Method_49504(s32 a1, s32 *err) {
    if (this->w14 == 0 || this->p18 == 0) {
        *err = -1;
        return 0;
    }
    if (func_000499B4((MusicMainObj *)this->p18) == 0) {
        if (func_000493F8((Obj493F8 *)this, err) == 0) {
            return 0;
        }
    }
    s32 old = this->w10;
    this->w10 = *(s32 *) func_000499DC((s32) this->p18) + 10;
    if (func_000495C4((Self495C4 *)this, (const char *)a1, err) != 0) {
        return 1;
    }
    this->w10 = old;
    return 0;
}
#endif

#if FW_VERSION < 201
struct Self495C4 {
    void *vt;
    u8 unk4[0xC];
    s32 pos;
    s32 unk14;
    s32 unk18;
    s32 FindTag(const char *tag, s32 *outErr);
};
extern "C" {
s32 func_000499D4(s32);
void *func_0004D020(void *, s32, s32, s32, s32 *);
s32 func_0004B244(void *, s32, s32 *);
}
#endif

#if FW_VERSION == 100
s32 Self495C4::FindTag(const char *tag, s32 *outErr) {
    Self495C4 *self = this;
    if (self->unk14 == 0 || self->unk18 == 0) {
        *outErr = -1;
        return 0;
    }
    if (func_000499B4((MusicMainObj *) self->unk18) == 0) {
        if (func_000493F8((Obj493F8 *)self, outErr) == 0) {
            return 0;
        }
    }
    s32 pos = self->pos;
    s32 *hdr = (s32 *) func_000499E4(self->unk18);
    s32 origPos = pos;
    s32 limit = *hdr + func_0004B9F8(func_000499D4(self->unk18)) + 0xA;
    s32 frameSize = 0;
    void *p = 0;
    s32 found = 0;
    while (pos > 0 && pos < limit) {
        p = func_0004D020(self->unk14, pos, func_0004BAC8((void *) func_000499D4(self->unk18)), 0, outErr);
        if (p == 0) {
            self->pos = origPos;
            return 0;
        }
        if (sce_paf_private_memcmp((s32) p, (s32) tag, sce_paf_private_strlen(tag)) == 0) {
            found = 1;
            break;
        }
        if (__builtin_expect(func_0004B244(p, func_0004B9C0((void *) func_000499D4(self->unk18)), &frameSize) == 0, 1)) {
            *outErr = 0x1006;
            return 0;
        }
        pos += func_0004BAC8((void *) func_000499D4(self->unk18)) + frameSize;
    }
    if (found == 0) {
        self->pos = origPos;
        *outErr = 0x1008;
        return 0;
    }
    sce_paf_private_memcpy(self->unk4, p, func_0004BAC8((void *) func_000499D4(self->unk18)));
    self->pos = pos;
    *outErr = 0x1000;
    return 1;
}

Class_00060540_2::Class_00060540_2() {
    this->unk1C = -1;
    this->unk10 = TAG_STATE_UNREAD;
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk20 = TAG_STATE_UNREAD;
    this->unk24 = TAG_STATE_UNREAD;
    this->unk28 = 0;
}

Class_00060540_2::Class_00060540_2(Class_00060948 *arg1) {
    this->unk1C = -1;
    this->unk10 = TAG_STATE_UNREAD;
    this->unk14 = 0;
    this->unk18 = 0;
    this->unk20 = TAG_STATE_UNREAD;
    this->unk24 = TAG_STATE_UNREAD;
    this->unk28 = arg1;
}
#endif

#if FW_VERSION < 201
Class_00060540_2::~Class_00060540_2() {
}

s32 func_000499B4(MusicMainObj *arg0) {
    return (u32) (arg0->unk10 - 1) < 2U;
}

s32 func_000499C4(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_000499CC(s32 arg0) {
    return arg0 + 0x24;
}

s32 func_000499D4(s32 arg0) {
    return arg0 + 4;
}

s32 func_000499DC(s32 arg0) {
    return arg0 + 0x14;
}

s32 func_000499E4(s32 arg0) {
    return arg0 + 0x1C;
}

s32 func_000499EC(s32 arg0) {
    return arg0 + 0x10;
}

extern "C" s32 func_0004B930(void *, void *);
struct Obj499F4 {
    s32 unk0;
    u8 unk4[0xC];
    s32 unk10;
    u8 pad14[8];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
};
#endif

#if FW_VERSION < 150
extern "C" s32 func_000499F4(struct Obj499F4 *obj, u8 flag, s32 *out) {
    s32 h = obj->unk28;
    if (h == 0) {
        *out = -1;
        return 0;
    }
    void *p;
    if (flag != 0) {
        if (obj->unk20 == 0) {
            *out = 0x1008;
            return 0;
        }
        if (obj->unk20 == 1) {
            *out = 0x1000;
            return 1;
        }
        p = func_0004D020(h, 0, 10, 0, out);
    } else {
        if (obj->unk24 == 0) {
            *out = 0x1008;
            return 0;
        }
        if (obj->unk24 == 1) {
            *out = 0x1000;
            return 1;
        }
        p = func_0004D020(h, 10, 10, 1, out);
    }
    if (p == 0) {
        if (*out != 0x1007) {
            return 0;
        }
        if (flag != 0) {
            obj->unk20 = 0;
        } else {
            obj->unk24 = 0;
        }
        *out = 0x1006;
        return 0;
    }
    if (func_0004B930(obj->unk4, p) == 0) {
        if (flag != 0) {
            obj->unk20 = 0;
        } else {
            obj->unk24 = 0;
        }
        *out = 0x1006;
        return 0;
    }
    if (flag != 0) {
        obj->unk20 = 1;
        obj->unk10 = 1;
        obj->unk1C = 0;
    } else {
        obj->unk24 = 1;
        obj->unk10 = 2;
        obj->unk1C = func_0004D008((MusicIoBuf4000 *)obj->unk28) - 0x14;
    }
    *out = 0x1000;
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_000499F4);
#endif

#if FW_VERSION < 201
struct Obj49B30 {
    s32 unk0;
    u8 unk4[0xC];
    s32 unk10;
    s32 unk14;
    u8 unk18;
    u8 pad19[0x7];
    s32 unk20;
    s32 unk24;
    s32 unk28;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00049B30(struct Obj49B30 *obj, s32 *out) {
    s32 h = obj->unk28;
    if (h == 0) {
        goto err;
    }
    if (!func_000499B4((MusicMainObj *)obj)) {
err:
        *out = -1;
        return 0;
    }
    u8 *p;
    if (obj->unk10 == 1) {
        p = (u8 *) func_0004D020(h, 10, 6, 0, out);
    } else if (obj->unk10 == 2) {
        func_0004B9F8((s32) obj->unk4);
        p = (u8 *) func_0004D020(obj->unk28, func_0004B9F8((s32) obj->unk4) + 10, 6, 1, out);
    } else {
        *out = 0x10FF;
        return 0;
    }
    if (p == 0) {
        if (*out != 0x1007) {
            return 0;
        }
        *out = 0x1006;
        return 0;
    }
    switch (func_0004BA80((MusicFlags *)obj->unk4)) {
    case 2:
        obj->unk14 = 0;
        obj->unk18 = 0;
        break;
    case 3:
        obj->unk14 = func_0004B03C((s32) p);
        obj->unk18 = p[4];
        break;
    case 4:
        obj->unk14 = func_0004AFCC(p);
        obj->unk18 = p[5];
        break;
    default:
        *out = 0x1006;
        return 0;
    }
    *out = 0x1000;
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049B30);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00049C90(struct Obj49B30 *obj, s32 flag_, s32 *out) {
    u8 flag = (u8) flag_;
    if (obj->unk28 == 0) {
        *out = -1;
        return 0;
    }
    s32 st = (flag != 0) ? obj->unk20 : obj->unk24;
    if (st != 0xFF) {
        *out = 0x1000;
        return 1;
    }
    if (flag != 0) {
        void *p = func_0004D020(obj->unk28, 0, 10, 0, out);
        if (p == 0) {
            if (*out != 0x1007) {
                return 0;
            }
            *out = 0x1000;
            obj->unk20 = 0;
            return 1;
        }
        if (func_0004AD0C(p) != 0) {
            obj->unk20 = 1;
            *out = 0x1000;
            return 1;
        }
        *out = 0x1000;
        obj->unk20 = 0;
        return 1;
    } else {
        if (func_0004D008((MusicIoBuf4000 *)obj->unk28) - 10 < 0) {
            *out = 0x1006;
            return 0;
        }
        void *p = func_0004D020(obj->unk28, func_0004D008((MusicIoBuf4000 *)obj->unk28) - 10, 10, 0, out);
        if (p == 0) {
            if (*out != 0x1007) {
                return 0;
            }
            *out = 0x1000;
            obj->unk20 = 0;
            return 1;
        }
        if (func_0004AD44((s32) p) == 0) {
            *out = 0x1000;
            obj->unk24 = 0;
            return 1;
        }
        obj->unk24 = 1;
        *out = 0x1000;
        return 1;
    }
}
#endif

#if FW_VERSION == 100
Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 152
Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 150
Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 103
Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION < 201
Class_00060578::~Class_00060578() {
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049E98);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004A3A8);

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

Class_00060588::~Class_00060588() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004A9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060540);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060588);

s32 func_0004AD0C(const void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != 0) {
        var_v1 = sce_paf_private_memcmp((s32) arg0, (s32) "ID3", 3) == 0;
    }
    return var_v1;
}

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

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004ADA8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049E98);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004A3A8);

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

Class_00060588::~Class_00060588() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004A9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060540);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060588);

s32 func_0004AD0C(const void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != 0) {
        var_v1 = sce_paf_private_memcmp((s32) arg0, (s32) "ID3", 3) == 0;
    }
    return var_v1;
}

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

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004ADA8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_00049E98);

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004A3A8);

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

Class_00060588::~Class_00060588() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004A9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060540);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_00049000", D_00060588);

s32 func_0004AD0C(const void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != 0) {
        var_v1 = sce_paf_private_memcmp((s32) arg0, (s32) "ID3", 3) == 0;
    }
    return var_v1;
}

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

INCLUDE_ASM("nonmatchings/music_plugin_00049000", func_0004ADA8);
#endif
