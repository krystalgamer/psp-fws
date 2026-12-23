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
    s32 Method_4C38C(s32 arg1, s32 *outErr);
};
extern "C" s32 func_0004BD18(s32);
extern "C" void *func_0004D020(void *, s32, s32, s32, s32 *);
extern "C" s32 func_00041CE8(void *, void *);
s32 Obj4C38C::Method_4C38C(s32 arg1, s32 *outErr) {
    if (this->f30 == 0 || this->f34 == 0) {
        *outErr = -1;
        return 0;
    }
    if (this->state == 1) {
        *outErr = 0x1000;
        return 1;
    }
    if (this->state == 0) {
        *outErr = 0x1008;
        return 0;
    }
    if (func_0004BD18((s32) this->f34) == 0) {
        return 0;
    }
    s32 pos = *(s32 *) func_0004BD08((s32) this->f34) + 4;
    u8 cnt = 0;
    do {
        if (pos < 0) {
            *outErr = 0x1006;
            return 0;
        }
        void *p = func_0004D020(this->f30, pos, 0x1A, 0, outErr);
        if (p == 0) {
            break;
        }
        if (func_00041CE8(this->f08, p) != 0) {
            this->state = 1;
            *outErr = 0x1000;
            this->pos24 = pos;
            return 1;
        }
        cnt++;
        pos++;
    } while (cnt <= 0xA0);
    s32 err = *outErr;
    this->state = 0;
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
    s32 Method_4C4C8(s32 arg1, s32 *outErr);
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

s32 Self4C4C8::Method_4C4C8(s32 arg1, s32 *outErr) {
    if (this->reader == 0 || this->unk34 == 0) {
        *outErr = -1;
        return 0;
    }
    if (this->state == 1) {
        *outErr = 0x1000;
        return 1;
    }
    if (this->state == 0) {
        *outErr = 0x1008;
        return 0;
    }
    if (!((Obj4C38C *) this)->Method_4C38C(arg1, outErr)) {
        return 0;
    }
    if ((u32) vbriEntryBytes(this->hdr) >= 5) {
        *outErr = 0x1006;
        return 0;
    }
    this->table = new s32[vbriNumEntries(this->hdr) + 1];
    if (this->table == 0) {
        *outErr = 0x100A;
        return 0;
    }
    s32 pos = this->offset + 0x1A;
    for (s32 i = 0; i <= vbriNumEntries(this->hdr); i++) {
        if (pos < 0) {
            *outErr = 0x1006;
            return 0;
        }
        u8 *p = (u8 *) func_0004D020(this->reader, pos, vbriEntryBytes(this->hdr), 0, outErr);
        if (p == 0) {
            if (this->table != 0) {
                delete[] this->table;
            }
            this->table = 0;
            return 0;
        }
        switch (vbriEntryBytes(this->hdr)) {
        case 1:
            this->table[i] = (*p) * vbriScaleFactor(this->hdr);
            break;
        case 2:
            this->table[i] = func_0001E0C8((u8 *) p) * vbriScaleFactor(this->hdr);
            break;
        case 3:
            this->table[i] = func_0001E064((u8 *) p) * vbriScaleFactor(this->hdr);
            break;
        case 4:
            this->table[i] = func_0001E000((u8 *) p) * vbriScaleFactor(this->hdr);
            break;
        default:
            if (this->table != 0) {
                delete[] this->table;
            }
            this->table = 0;
            *outErr = -1;
            return 0;
        }
        if (this->table[i] < 0) {
            if (this->table != 0) {
                delete[] this->table;
            }
            this->table = 0;
            *outErr = 0x1006;
            return 0;
        }
        pos += vbriEntryBytes(this->hdr);
    }
    this->state = 1;
    *outErr = 0x1000;
    return 1;
}

s32 func_0004C774(MusicMainObj *arg0) {
    return arg0->unk2C;
}

Class_00060938::Class_00060938() : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(0), unk2C(0), unk30(-1), unk34(-1) {
}

Class_00060938::Class_00060938(s32 arg1, s32 arg2) : unk4(0xFF), unk1C(-1), unk20(0xFF), unk24(0), unk28(arg1), unk2C(arg2), unk30(-1), unk34(-1) {
}

#endif
