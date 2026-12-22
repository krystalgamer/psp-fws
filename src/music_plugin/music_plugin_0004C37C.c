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

struct Self4C4C8 {
    u8 pad0[8];
    u8 hdr[0x1C];
    s32 offset;
    s32 state;
    s32 *table;
    void *reader;
    void *unk34;
};

static inline s32 vbriNumEntries(void *hdr) {
    return ((s32 (*)(void *)) func_00041DE0)(hdr);
}

static inline s32 vbriScaleFactor(void *hdr) {
    return ((s32 (*)(void *)) func_00041DFC)(hdr);
}

static inline s32 vbriEntryBytes(void *hdr) {
    return ((s32 (*)(void *)) func_00041E18)(hdr);
}

extern "C" s32 func_0004C4C8(Self4C4C8 *self, s32 arg1, s32 *outErr) {
    if (self->reader == 0 || self->unk34 == 0) {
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
    if (!func_0004C38C((Obj4C38C *) self, arg1, outErr)) {
        return 0;
    }
    if ((u32) vbriEntryBytes(self->hdr) >= 5) {
        *outErr = 0x1006;
        return 0;
    }
    self->table = new s32[vbriNumEntries(self->hdr) + 1];
    if (self->table == 0) {
        *outErr = 0x100A;
        return 0;
    }
    s32 pos = self->offset + 0x1A;
    for (s32 i = 0; i <= vbriNumEntries(self->hdr); i++) {
        if (pos < 0) {
            *outErr = 0x1006;
            return 0;
        }
        u8 *p = (u8 *) func_0004D020(self->reader, pos, vbriEntryBytes(self->hdr), 0, outErr);
        if (p == 0) {
            if (self->table != 0) {
                delete[] self->table;
            }
            self->table = 0;
            return 0;
        }
        switch (vbriEntryBytes(self->hdr)) {
        case 1:
            self->table[i] = (*p) * vbriScaleFactor(self->hdr);
            break;
        case 2:
            self->table[i] = func_0001E0C8((s32) p) * vbriScaleFactor(self->hdr);
            break;
        case 3:
            self->table[i] = func_0001E064((s32) p) * vbriScaleFactor(self->hdr);
            break;
        case 4:
            self->table[i] = func_0001E000((s32) p) * vbriScaleFactor(self->hdr);
            break;
        default:
            if (self->table != 0) {
                delete[] self->table;
            }
            self->table = 0;
            *outErr = -1;
            return 0;
        }
        if (self->table[i] < 0) {
            if (self->table != 0) {
                delete[] self->table;
            }
            self->table = 0;
            *outErr = 0x1006;
            return 0;
        }
        pos += vbriEntryBytes(self->hdr);
    }
    self->state = 1;
    *outErr = 0x1000;
    return 1;
}

s32 func_0004C774(void *arg0) {
    return ((MusicMainObj *)arg0)->unk2C;
}

Class_00060938::Class_00060938() : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(-1) {
}

Class_00060938::Class_00060938(s32 arg1, s32 arg2) : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(arg1), unk2C(arg2), unk30(-1), unk34(-1) {
}

#endif
