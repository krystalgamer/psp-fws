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
    return ((MusicMainObj *)arg0)->unk10.s;
}

struct Obj493F8 {
    u8 pad00[0x14];
    s32 f14;
    void *f18;
};
extern "C" s32 func_000499F4(void *, u8, s32 *);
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

Class_00060540_2::Class_00060540_2() {
    func_0004B918((u8 *) this + 4);
    ((MusicMainObj *)this)->unk1C = -1;
    ((MusicMainObj *)this)->unk10.s = 0xFF;
    ((MusicMainObj *)this)->unk14 = 0;
    M2C_FIELD(this, s8 *, 0x18) = 0;
    ((MusicMainObj *)this)->unk20.s = 0xFF;
    ((MusicMainObj *)this)->unk24.s = 0xFF;
    ((MusicMainObj *)this)->unk28 = 0;
}

Class_00060540_2::Class_00060540_2(s32 arg1) {
    func_0004B918((u8 *) this + 4);
    ((MusicMainObj *)this)->unk1C = -1;
    ((MusicMainObj *)this)->unk10.s = 0xFF;
    ((MusicMainObj *)this)->unk14 = 0;
    M2C_FIELD(this, s8 *, 0x18) = 0;
    ((MusicMainObj *)this)->unk20.s = 0xFF;
    ((MusicMainObj *)this)->unk24.s = 0xFF;
    ((MusicMainObj *)this)->unk28 = arg1;
}

Class_00060540_2::~Class_00060540_2() {
    func_0004B928((s32) ((u8 *) (u8 *) this + 4));
}

s32 func_000499B4(void *arg0) {
    return (u32) (((MusicMainObj *)arg0)->unk10.s - 1) < 2U;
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

#if FW_VERSION == 100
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
extern "C" s32 func_000499F4(void *self_, u8 flag, s32 *out) {
    Obj499F4 *self = (Obj499F4 *) self_;
    s32 h = self->unk28;
    if (h == 0) {
        *out = -1;
        return 0;
    }
    void *p;
    if (flag != 0) {
        if (self->unk20 == 0) {
            *out = 0x1008;
            return 0;
        }
        if (self->unk20 == 1) {
            *out = 0x1000;
            return 1;
        }
        p = func_0004D020(h, 0, 10, 0, out);
    } else {
        if (self->unk24 == 0) {
            *out = 0x1008;
            return 0;
        }
        if (self->unk24 == 1) {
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
            self->unk20 = 0;
        } else {
            self->unk24 = 0;
        }
        *out = 0x1006;
        return 0;
    }
    if (func_0004B930(self->unk4, p) == 0) {
        if (flag != 0) {
            self->unk20 = 0;
        } else {
            self->unk24 = 0;
        }
        *out = 0x1006;
        return 0;
    }
    if (flag != 0) {
        self->unk20 = 1;
        self->unk10 = 1;
        self->unk1C = 0;
    } else {
        self->unk24 = 1;
        self->unk10 = 2;
        self->unk1C = func_0004D008((void *)self->unk28) - 0x14;
    }
    *out = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0492F0", func_000499F4);
#endif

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

Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
    ((MusicMainObj *)this)->unk0C.s = arg3;
}

Class_00060578::~Class_00060578() {
}
#endif
