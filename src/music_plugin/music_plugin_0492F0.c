/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void *func_000492F0(u8 arg0) {
    if (arg0 < 0x7E) {
        return D_0006032C[arg0];
    }
    return &D_0005FE08;
}

Class_00060530::Class_00060530() : unk10(-1), unk14(0), unk18(0) {
}

Class_00060530::Class_00060530(s32 arg1, s32 arg2) : unk10(-1), unk14(arg1), unk18(arg2) {
}

Class_00060530::~Class_00060530() {
}

s32 func_000493E8(s32 arg0) {
    return arg0 + 4;
}

s32 func_000493F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

#if FW_VERSION == 100
struct Obj493F8 {
    u8 pad00[0x14];
    s32 f14;
    void *f18;
};
extern "C" s32 func_000499F4(void *, s32, s32 *);
extern "C" s32 func_00049B30(void *, s32 *);

extern "C" s32 func_000493F8(void *self_v, s32 *err) {
    Obj493F8 *self = (Obj493F8 *) self_v;
    if (self->f14 == 0 || self->f18 == 0) {
        *err = -1;
        return 0;
    }
    if (func_000499B4(self->f18) != 0) {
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
    if (func_0004BA14((void *) func_000499D4((s32) self->f18)) != 0) {
        if (func_00049B30(self->f18, err) == 0) {
            return 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_000493F8);
#endif

struct S_49504 {
    u8 pad0[0x10];
    s32 w10;
    s32 w14;
    void *p18;
};
extern "C" s32 func_000493F8(void *, s32 *);
extern "C" s32 func_000495C4(void *, s32, s32 *);

extern "C" s32 func_00049504(S_49504 *self, s32 a1, s32 *err) {
    if (self->w14 == 0 || self->p18 == 0) {
        *err = -1;
        return 0;
    }
    if (func_000499B4(self->p18) == 0) {
        if (func_000493F8(self, err) == 0) {
            return 0;
        }
    }
    s32 old = self->w10;
    self->w10 = *(s32 *) func_000499DC((s32) self->p18) + 10;
    if (func_000495C4(self, a1, err) != 0) {
        return 1;
    }
    self->w10 = old;
    return 0;
}

#if FW_VERSION == 100
struct Self495C4 {
    void *vt;
    u8 unk4[0xC];
    s32 pos;
    s32 unk14;
    s32 unk18;
};
extern "C" {
s32 func_000499D4(s32);
void *func_0004D020(s32, s32, s32, s32, s32 *);
s32 func_0004B244(void *, s32, s32 *);
}
extern "C" s32 func_000495C4(void *self_, s32 tag_, s32 *outErr) {
    Self495C4 *self = (Self495C4 *) self_;
    const char *tag = (const char *) tag_;
    if (self->unk14 == 0 || self->unk18 == 0) {
        *outErr = -1;
        return 0;
    }
    if (func_000499B4((void *) self->unk18) == 0) {
        if (func_000493F8(self, outErr) == 0) {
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
#else
INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_000495C4);
#endif

Class_00060540_2::Class_00060540_2() {
    func_0004B918((u8 *) this + 4);
    M2C_FIELD(this, s32 *, 0x1C) = -1;
    M2C_FIELD(this, s32 *, 0x10) = 0xFF;
    M2C_FIELD(this, s32 *, 0x14) = 0;
    M2C_FIELD(this, s8 *, 0x18) = 0;
    M2C_FIELD(this, s32 *, 0x20) = 0xFF;
    M2C_FIELD(this, s32 *, 0x24) = 0xFF;
    M2C_FIELD(this, s32 *, 0x28) = 0;
}

Class_00060540_2::Class_00060540_2(s32 arg1) {
    func_0004B918((u8 *) this + 4);
    M2C_FIELD(this, s32 *, 0x1C) = -1;
    M2C_FIELD(this, s32 *, 0x10) = 0xFF;
    M2C_FIELD(this, s32 *, 0x14) = 0;
    M2C_FIELD(this, s8 *, 0x18) = 0;
    M2C_FIELD(this, s32 *, 0x20) = 0xFF;
    M2C_FIELD(this, s32 *, 0x24) = 0xFF;
    M2C_FIELD(this, s32 *, 0x28) = arg1;
}

Class_00060540_2::~Class_00060540_2() {
    func_0004B928((s32) ((u8 *) (u8 *) this + 4));
}

s32 func_000499B4(void *arg0) {
    return (u32) (M2C_FIELD(arg0, s32 *, 0x10) - 1) < 2U;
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

INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_000499F4);

#if FW_VERSION == 100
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

extern "C" s32 func_00049B30(void *self_, s32 *out) {
    Obj49B30 *self = (Obj49B30 *) self_;
    s32 h = self->unk28;
    if (h == 0) {
        goto err;
    }
    if (!func_000499B4(self)) {
err:
        *out = -1;
        return 0;
    }
    u8 *p;
    if (self->unk10 == 1) {
        p = (u8 *) func_0004D020(h, 10, 6, 0, out);
    } else if (self->unk10 == 2) {
        func_0004B9F8((s32) self->unk4);
        p = (u8 *) func_0004D020(self->unk28, func_0004B9F8((s32) self->unk4) + 10, 6, 1, out);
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
    switch (func_0004BA80(self->unk4)) {
    case 2:
        self->unk14 = 0;
        self->unk18 = 0;
        break;
    case 3:
        self->unk14 = func_0004B03C((s32) p);
        self->unk18 = p[4];
        break;
    case 4:
        self->unk14 = func_0004AFCC((s32) p);
        self->unk18 = p[5];
        break;
    default:
        *out = 0x1006;
        return 0;
    }
    *out = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_00049B30);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00049C90(void *self_, s32 flag_, s32 *out) {
    Obj49B30 *self = (Obj49B30 *) self_;
    u8 flag = (u8) flag_;
    if (self->unk28 == 0) {
        *out = -1;
        return 0;
    }
    s32 st = (flag != 0) ? self->unk20 : self->unk24;
    if (st != 0xFF) {
        *out = 0x1000;
        return 1;
    }
    if (flag != 0) {
        void *p = func_0004D020(self->unk28, 0, 10, 0, out);
        if (p == 0) {
            if (*out != 0x1007) {
                return 0;
            }
            *out = 0x1000;
            self->unk20 = 0;
            return 1;
        }
        if (func_0004AD0C((s32) p) != 0) {
            self->unk20 = 1;
            *out = 0x1000;
            return 1;
        }
        *out = 0x1000;
        self->unk20 = 0;
        return 1;
    } else {
        if (func_0004D008(self->unk28) - 10 < 0) {
            *out = 0x1006;
            return 0;
        }
        void *p = func_0004D020(self->unk28, func_0004D008(self->unk28) - 10, 10, 0, out);
        if (p == 0) {
            if (*out != 0x1007) {
                return 0;
            }
            *out = 0x1000;
            self->unk20 = 0;
            return 1;
        }
        if (func_0004AD44((s32) p) == 0) {
            *out = 0x1000;
            self->unk24 = 0;
            return 1;
        }
        self->unk24 = 1;
        *out = 0x1000;
        return 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_00049C90);
#endif

Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00060578::~Class_00060578() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_00049E98);

INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_0004A3A8);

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
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
    M2C_FIELD(this, s32 *, 0xC) = 0;
}

Class_00060588::Class_00060588(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00060588::~Class_00060588() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_0004A9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FD60);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FD70);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FDD0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FDF0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE00);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060530);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060540);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_0492F0", D_00060588);

s32 func_0004AD0C(s32 arg0) {
    const void *p = (const void *) arg0;
    if (p == 0) {
        return 0;
    }
    return sce_paf_private_memcmp((s32) p, (s32) "ID3", 3) == 0;
}

s32 func_0004AD44(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "3DI", 3) == 0;
}

s32 func_0004AD6C(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 4) + (M2C_FIELD(arg0, u8 *, 3) << 8)) & 0xFFFF;
}

u8 func_0004AD84(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 5);
}

void func_0004AD8C(s32 arg0) {
    func_0004AFCC(arg0 + 6);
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
