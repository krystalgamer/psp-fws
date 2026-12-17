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
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00056BAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00056BBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}

void func_00056BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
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
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
}

Class_00061108::~Class_00061108() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_000610E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_000610F0);

INCLUDE_ASM("nonmatchings/music_plugin_00056900", func_00056E08);

Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00061128::~Class_00061128() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_00061108);

INCLUDE_ASM("nonmatchings/music_plugin_00056900", func_0005710C);

Class_00061148::Class_00061148() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
    M2C_FIELD(this, s32 *, 0xC) = 0;
}

Class_00061148::Class_00061148(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00061148::~Class_00061148() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_00056900", D_00061128);

INCLUDE_ASM("nonmatchings/music_plugin_00056900", func_0005757C);

Class_00061158::Class_00061158() {
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_00061158::Class_00061158(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
}

Class_00061158::~Class_00061158() {
}

#if FW_VERSION == 100
struct Obj57A14 { s32 f0; s32 f4; };
struct Out57A14 { void *buf; s32 cap; u32 f8; u32 fC; u8 f10; };
extern "C" void *func_0004D020(s32, s32, s32, s32, s32 *);

extern "C" s32 func_00057A14(Obj57A14 *self, s32 a1, s32 a2, u16 a3, u16 a4, u8 a5, Out57A14 *out, s32 *err) {
    if (self->f4 == 0) {
        *err = -1;
        return 0;
    }
    if (out->buf == 0) {
        *err = 0x10FF;
        return 0;
    }
    if (out->cap < a2) {
        *err = 0x100B;
        return 0;
    }
    if (a1 < 0) {
        *err = 0x1006;
        return 0;
    }
    void *src = func_0004D020(self->f4, a1, a2, 0, err);
    if (src == 0) return 0;
    sce_paf_private_memcpy(out->buf, src, a2);
    out->f10 = a5;
    *err = 0x1000;
    out->f8 = a3;
    out->fC = a4;
    out->cap = a2;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00056900", func_00057A14);
#endif

Class_00061168::Class_00061168() {
}

Class_00061168::~Class_00061168() {
}

Class_00061188::Class_00061188() {
    M2C_FIELD(this, s32 *, 4) = 0;
}

Class_00061188::Class_00061188(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
}

Class_00061188::~Class_00061188() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00056900", func_00057C04);

void func_00057D04(s32 *arg0) {
    func_0004FF48(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

void func_00057D44(s32 *arg0) {
    func_0004FF48(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

extern "C" void func_0004FFF8(void *);

extern "C" void func_00057D84(s32 *arg0) {
    func_0004FFF8(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

extern "C" void func_00057DC4(s32 *arg0) {
    func_0004FFF8(arg0);
    arg0[0] = (s32) D_00061198;
    arg0[1] = (s32) (D_00061198 + 0x34);
    arg0[2] = (s32) (D_00061198 + 0x4C);
}

Class_00061198::~Class_00061198() {
}
#endif
