/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct UMDFileParser_56900 {
    u8 pad0[0x8018];
    volatile s32 fd;
};

extern "C" s32 func_00056900(UMDFileParser_56900 *self, u32 off, s32 size, s32 whence, void *buf, s32 *status) {
    s32 w;
    if (whence == 0) {
        w = 0;
    } else if (whence == 1) {
        w = 2;
    } else {
        *status = 0x10FF;
        return -1;
    }
    if (sceIoLseek(self->fd, off, w) < 0) {
        *status = 0x1004;
        return -1;
    }
    s32 r = sceIoRead(self->fd, buf, size);
    if (r < 0) {
        *status = 0x1003;
        return -1;
    }
    *status = 0x1000;
    return r;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_00060FB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_00061028);

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_00061090);

void func_000569C0(s32 init, s32 prio) {
    static const char kCondVar[32] = "UMDFileParserBaseEventCondVar";
    static const char kLock[40] = "UMDFileParserBaseEventLock";
    if ((prio == 0xFFFF) & (init == 1)) {
        new ((void *) &D_0006313C) Class_0005E088((void *) kCondVar);
        new ((void *) &D_00063144) Class_0005E098(kLock);
    }
    if ((prio == 0xFFFF) & (init == 0)) {
        ((Class_0005E098 *) &D_00063144)->Class_0005E098::~Class_0005E098();
        ((Class_0005E088 *) &D_0006313C)->Class_0005E088::~Class_0005E088();
    }
}

void func_00056A68(void) {
    func_000569C0(1, 0xFFFF);
}

void func_00056A88(void) {
    func_000569C0(0, 0xFFFF);
}

Class_000610F0::Class_000610F0() : unk4(-1) {
    func_00041A6C((u8 *) this + 8);

}

Class_000610F0::~Class_000610F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 8));
}

void func_00056B9C(void *arg0) {
    ((RawVec3 *)arg0)->data = 0;
    ((RawVec3 *)arg0)->count = 0;
    ((RawVec3 *)arg0)->capacity = 0;
}

void func_00056BAC(void *arg0) {
    ((RawVec3 *)arg0)->data = 0;
    ((RawVec3 *)arg0)->count = 0;
    ((RawVec3 *)arg0)->capacity = 0;
}

void func_00056BBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)arg0)->unk00.s = arg1;
    ((MusicMainObj *)arg0)->unk04.s = arg2;
    ((MusicMainObj *)arg0)->unk08.s = arg3;
}

void func_00056BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((MusicMainObj *)arg0)->unk00.s = arg1;
    ((MusicMainObj *)arg0)->unk04.s = arg2;
    ((MusicMainObj *)arg0)->unk08.s = arg3;
}

void func_00056BDC(void) {

}

void func_00056BE4(s32 arg0) {

}

#if FW_VERSION == 100
extern "C" {
s32 func_0005757C(void *, s32, s32, s32 *, s32 *, s32 *);
s32 func_0005710C(void *, s32, s32, s32 *, s32 *, s32 *);
s32 func_00056E08(void *, s32, s32, s32 *, s32 *, s32 *);
s32 func_00041800(s32);
}
struct Obj56BEC {
    void *unk0;
    void *unk4;
    void *unk8;
};
extern "C" s32 func_00056BEC(Obj56BEC *self, s32 a1, s32 a2, s32 *a3, s32 *a4, u8 *outFlag, s32 *outErr) {
    if (self->unk0 == 0 || self->unk4 == 0 || self->unk8 == 0) {
        *outErr = -1;
        return 0;
    }
    if (func_0005757C(self->unk4, a1, a2, a3, a4, outErr) != 0) {
        if (*a3 + func_00041800(*a4) >= a2) {
            *outFlag = 1;
        } else {
            *outFlag = 0;
        }
        *outErr = 0x1000;
        return 1;
    }
    if (*outErr == 0x1007) {
        return 0;
    }
    if (func_0005710C(self->unk8, a1, a2, a3, a4, outErr) != 0) {
        if (*a3 + func_00041800(*a4) >= a2) {
            *outFlag = 1;
        } else {
            *outFlag = 0;
        }
        *outErr = 0x1000;
        return 1;
    }
    if (*outErr == 0x1007) {
        return 0;
    }
    if (func_00056E08(self->unk0, a1, a2, a3, a4, outErr) == 0) {
        return 0;
    }
    if (*a3 + func_00041800(*a4) >= a2) {
        *outFlag = 1;
    } else {
        *outFlag = 0;
    }
    *outErr = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00056900", func_00056BEC);
#endif

Class_00061108::Class_00061108() : unk4(0), unk8(0) {
}

Class_00061108::Class_00061108(s32 arg1, s32 arg2) {
    ((MusicMainObj *)this)->unk04.s = arg1;
    ((MusicMainObj *)this)->unk08.s = arg2;
}

Class_00061108::~Class_00061108() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_000610E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_000610F0);

#if FW_VERSION == 100
struct Obj56E08 {
    void *vt;
    void *f04;
    void *f08;
};
extern "C" {
s32 func_0004BD18(s32, s32, s32);
s32 func_0004BF64(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

extern "C" s32 func_00056E08(void *self_, s32 ms_, s32 a2, s32 *a3, s32 *a4, s32 *err) {
    Obj56E08 *self = (Obj56E08 *) self_;
    u32 ms = (u32) ms_;
    if (self->f04 == 0 || self->f08 == 0) {
        *err = -1;
        return 0;
    }
    if (*(s32 *) func_0004BD00((s32) self->f04) == 0xFF) {
        if (!func_0004BD18((s32) self->f04, a2, (s32) err)) {
            return 0;
        }
    }
    if (*(s32 *) func_0004BD00((s32) self->f04) != 1) {
        *err = 0x1006;
        return 0;
    }
    void *hdr = (void *) func_0004BD10((s32) self->f04);
    float spf = (float) (u16) func_0004178C(*(u32 *) hdr);
    float ms_per_frame = (spf / (float) ((s32 (*)(s32)) func_00041B00)((s32) hdr)) * 1000.0f;
    s32 frame_idx = (s32) ((float) ms / ms_per_frame);
    u32 *data_start = (u32 *) func_0004BD08((s32) self->f04);
    float spf2 = (float) (u16) func_0004178C(*(u32 *) hdr);
    float fb = (spf2 * (float) ((u32 (*)(s32)) func_00041AE4)((s32) hdr)) * 0.125f;
    s32 frame_bytes = (s32) (fb / (float) ((s32 (*)(s32)) func_00041B00)((s32) hdr));
    s32 off = *data_start + frame_idx * frame_bytes;
    s32 dummy = 0;
    void *hdr2 = (void *) func_0004BD10((s32) self->f04);
    if (!func_0004BF64((s32) self->f08, off, off + 0xB41, (s32) hdr2, 3, a2, (s32) a3, (s32) a4, (s32) &dummy, (s32) err)) {
        *a3 = -1;
        return 0;
    }
    *err = 0x1000;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00056900", func_00056E08);
#endif

#endif
