/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void *func_0004C948(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C950(s32 arg0) {
    return arg0 + 8;
}

struct Obj4C958 {
    s32 unk0;
    s32 state4;
    u8 unk8[0x14];
    s32 pos1C;
    s32 unk20;
    s32 unk24;
    void *unk28;
    void *unk2C;
};

extern "C" {
s32 func_0004BD18(s32);
s32 func_0004D020(s32, s32, s32, s32, s32);
s32 func_00041B78(s32, s32);
}

extern "C" s32 func_0004C958(Obj4C958 *self, s32 a1, s32 *err) {
    if (self->unk28 == 0 || self->unk2C == 0) {
        *err = -1;
        return 0;
    }
    s32 st = self->state4;
    if (st == 1) {
        *err = 0x1000;
        return 1;
    }
    if (st == 0) {
        *err = 0x1008;
        return 0;
    }
    if (func_0004BD18((s32) self->unk2C) == 0) {
        return 0;
    }
    s32 *p = (s32 *) func_0004BD08((s32) self->unk2C);
    s32 pos = *p + 4;
    u8 i = 0;
    do {
        if (pos < 0) {
            *err = 0x1006;
            return 0;
        }
        s32 r = func_0004D020((s32) self->unk28, pos, 0x10, 0, (s32) err);
        if (r == 0) {
            break;
        }
        if (func_00041B78((s32) self->unk8, r) != 0) {
            self->state4 = 1;
            *err = 0x1000;
            self->pos1C = pos;
            return 1;
        }
        i++;
        pos++;
    } while (i != 0xFF);
    s32 e = *err;
    self->state4 = 0;
    if (e == 0x1007) {
        *err = 0x1008;
    }
    return 0;
}

extern "C" s32 func_0004CA9C(Obj4C958 *self, s32 a1, s32 *outErr) {
    struct Obj4CA9C {
        u8 pad0[0xF];
        u8 flagF;
        u8 pad10[0xC];
        s32 f1C;
        s32 f20;
        u8 *f24;
        s32 f28;
        s32 f2C;
    };
    Obj4CA9C *o = (Obj4CA9C *)self;
    if (o->f28 == 0 || o->f2C == 0) {
        *outErr = -1;
        return 0;
    }
    if (o->f20 == 1) {
        *outErr = 0x1000;
        return 1;
    }
    if (o->f20 == 0) {
        *outErr = 0x1008;
        return 0;
    }
    if (func_0004C958(self, a1, outErr) == 0) {
        return 0;
    }
    if (((o->flagF >> 2) & 1) == 0) {
        *outErr = 0x1008;
        return 0;
    }
    s32 off = o->f1C + 0x10;
    if (off < 0) {
        *outErr = 0x1006;
        return 0;
    }
    void *buf = (void *)func_0004D020(o->f28, off, 0x64, 0, (s32)outErr);
    if (buf == 0) {
        return 0;
    }
    o->f24 = new u8[0x64];
    if (o->f24 == 0) {
        *outErr = 0x100A;
        return 0;
    }
    sce_paf_private_memcpy(o->f24, buf, 0x64);
    *outErr = 0x1000;
    return 1;
}

s32 func_0004CBAC(void *arg0) {
    return ((MusicMainObj *)arg0)->unk24.s;
}

extern "C" s32 func_0004CBB4(Obj4C958 *self, s32 a1, s32 *outErr) {
    struct Obj4CBB4 {
        u8 pad0[0x1C];
        s32 f1C;
        u8 pad20[8];
        s32 f28;
        s32 f2C;
        s32 f30;
        s32 f34;
    };
    Obj4CBB4 *o = (Obj4CBB4 *)self;
    if (o->f28 == 0 || o->f2C == 0) {
        *outErr = -1;
        return 0;
    }
    if (o->f30 >= 0 || o->f34 >= 0) {
        *outErr = 0x1000;
        return 1;
    }
    if (func_0004C958(self, a1, outErr) == 0) {
        return 0;
    }
    s32 off = o->f1C + 0x8D;
    if (off < 0) {
        *outErr = 0x1006;
        return 0;
    }
    u8 *buf = (u8 *)func_0004D020(o->f28, off, 3, 0, (s32)outErr);
    if (buf == 0) {
        *outErr = 0x1008;
        o->f30 = 0;
        o->f34 = 0;
        return 0;
    }
    o->f30 = (buf[0] << 4) + (buf[1] >> 4);
    s32 v34 = ((buf[1] & 0xF) << 8) + buf[2];
    *outErr = 0x1000;
    o->f34 = v34;
    return 1;
}
#endif
