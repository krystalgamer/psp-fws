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

INCLUDE_ASM("nonmatchings/music_plugin_0004C948", func_0004CA9C);

s32 func_0004CBAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

INCLUDE_ASM("nonmatchings/music_plugin_0004C948", func_0004CBB4);
#endif
