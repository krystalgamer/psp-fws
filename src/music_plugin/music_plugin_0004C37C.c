/* cflags[100]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void *func_0004C37C(void *arg0) {
    return (u8 *) arg0 + 4;
}

s32 func_0004C384(s32 arg0) {
    return arg0 + 8;
}

struct Obj4C38C {
    s32 f00;
    s32 state;
    u8 f08[0x1C];
    s32 pos24;
    u8 pad28[8];
    void *f30;
    void *f34;
};
extern "C" s32 func_0004BD18(s32);
extern "C" void *func_0004D020(void *, s32, s32, s32, s32 *);
extern "C" s32 func_00041CE8(void *, void *);
extern "C" s32 func_0004C38C(Obj4C38C *self, s32 arg1, s32 *outErr) {
    if (self->f30 == 0 || self->f34 == 0) {
        *outErr = -1;
        return 0;
    }
    if (self->state == 1) {
        *outErr = 0x1000;
        return 1;
    }
    if (self->state == 0) {
        *outErr = 0x1008;
        return 0;
    }
    if (func_0004BD18((s32) self->f34) == 0) {
        return 0;
    }
    s32 pos = *(s32 *) func_0004BD08((s32) self->f34) + 4;
    u8 cnt = 0;
    do {
        if (pos < 0) {
            *outErr = 0x1006;
            return 0;
        }
        void *p = func_0004D020(self->f30, pos, 0x1A, 0, outErr);
        if (p == 0) {
            break;
        }
        if (func_00041CE8(self->f08, p) != 0) {
            self->state = 1;
            *outErr = 0x1000;
            self->pos24 = pos;
            return 1;
        }
        cnt++;
        pos++;
    } while (cnt <= 0xA0);
    s32 err = *outErr;
    self->state = 0;
    if (err == 0x1007) {
        *outErr = 0x1008;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004C37C", func_0004C4C8);

s32 func_0004C774(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

Class_00060938::Class_00060938() : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(-1) {
}

Class_00060938::Class_00060938(s32 arg1, s32 arg2) : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(arg1), unk2C(arg2), unk30(-1), unk34(-1) {
}

#endif
