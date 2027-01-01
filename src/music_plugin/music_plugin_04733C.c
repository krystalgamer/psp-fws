/* lang: c++ */
/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags: -O2 */
/* cflags[100]: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
struct VAlloc5FD60 { u8 dummy; };
struct VStrTmp5FD60 {
    MuBuf_00001290 b;
    s32 len;
    s32 unk8;
    VStrTmp5FD60(const char *s, const VAlloc5FD60 &a = VAlloc5FD60()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32)this, (s32)s);
    }
};

Class_0005FD60::Class_0005FD60() : base4() {
    Class_0005FD60((const VStr &)VStrTmp5FD60(0));
    s32 unused[2];
}

Class_0005FD60::Class_0005FD60(const VStr &s)
    : base4(s), unk8038(0), unk803C(0), unk8040(0xF0000000), unk8044(0), unk8048(0), unk804C(0),
      unk8054(0), unk8058(0), unk8060(0), unk8064(0) {}

Class_0005FD60::~Class_0005FD60() {
}

s32 func_000475A0(s32 arg0) {
    return func_0005620C((Self56128 *)(arg0 + 4));
}

void func_000475BC(s32 arg0) {
    func_0005629C((MusicIoBuf8000 *)(arg0 + 4));
}

void func_000475D8(s32 arg0) {
    func_00056308(arg0 + 4);
}

struct S_475F4 {
    s32 w0;
    s32 w4;
#if FW_VERSION == 100
    u8 pad8[0x8040];
#else
    u8 pad8[0x2004C];
#endif
    volatile s32 w8048;     /* 1.03 and later: +0x20054 */
    s32 Method_475F4(s32 mode, s32 a2, s32 a3);
    s32 CheckReady();
};
extern "C" void func_00056314(void *, s32, s32, s32);
#endif

#if FW_VERSION == 100
s32 S_475F4::Method_475F4(s32 mode, s32 a2, s32 a3) {
    if (CheckReady() < 0) {
        return 0;
    }
    switch (mode) {
    case 0:
        func_00056314(&this->w4, MU_SEEK_MODE(0), 0, 0);
        return 1;
    case 1:
        func_00056314(&this->w4, MU_SEEK_MODE(1), a2 * this->w8048, a3 * this->w8048);
        return 1;
    case 2:
        func_00056314(&this->w4, MU_SEEK_MODE(2), a2 * this->w8048, a3 * this->w8048);
        return 1;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00058FF4(void *, s32, s32, s32);

s32 S_475F4::Method_475F4(s32 mode, s32 a2, s32 a3) {
    if (CheckReady() < 0) {
        return 0;
    }
    switch (mode) {
    case 0:
        func_00058FF4(&this->w4, MU_SEEK_MODE(0), 0, 0);
        return 1;
    case 1:
        func_00058FF4(&this->w4, MU_SEEK_MODE(1), a2 * this->w8048, a3 * this->w8048);
        return 1;
    case 2:
        func_00058FF4(&this->w4, MU_SEEK_MODE(2), a2 * this->w8048, a3 * this->w8048);
        return 1;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION == 150
extern "C" void func_0005AB0C(void *, s32, s32, s32);

s32 S_475F4::Method_475F4(s32 mode, s32 a2, s32 a3) {
    if (CheckReady() < 0) {
        return 0;
    }
    switch (mode) {
    case 0:
        func_0005AB0C(&this->w4, MU_SEEK_MODE(0), 0, 0);
        return 1;
    case 1:
        func_0005AB0C(&this->w4, MU_SEEK_MODE(1), a2 * this->w8048, a3 * this->w8048);
        return 1;
    case 2:
        func_0005AB0C(&this->w4, MU_SEEK_MODE(2), a2 * this->w8048, a3 * this->w8048);
        return 1;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION == 152
extern "C" void func_0005A4B4(void *, s32, s32, s32);

s32 S_475F4::Method_475F4(s32 mode, s32 a2, s32 a3) {
    if (CheckReady() < 0) {
        return 0;
    }
    switch (mode) {
    case 0:
        func_0005A4B4(&this->w4, MU_SEEK_MODE(0), 0, 0);
        return 1;
    case 1:
        func_0005A4B4(&this->w4, MU_SEEK_MODE(1), a2 * this->w8048, a3 * this->w8048);
        return 1;
    case 2:
        func_0005A4B4(&this->w4, MU_SEEK_MODE(2), a2 * this->w8048, a3 * this->w8048);
        return 1;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION < 201
s32 func_000476D8(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return 0;
    case 0x96B2:
        return 0x51;
    case 0x800496C4:
        return 0x71;
    case 0x80041005:
        return 0x11;
    }
    return -1;
}

struct Oma47C28 {
    s32 Method_4771C(u32 code);
};

s32 Oma47C28::Method_4771C(u32 code) {
    s32 r = -1;
    if (code == 0x1005) {
        return r;
    }
    if (code < 0x1006) {
        if (code == 0x1003) {
            return 0x14;
        }
        if (code >= 0x1004) {
            return 0x13;
        }
        r = 0;
        if (code != 0x1000) {
            r = -1;
        }
    } else {
        if (code == 0x10FF) {
            return 0xF1;
        }
        if (code >= 0x1100) {
            goto fail;
        }
        r = 5;
        if (code != 0x1007) {
            goto fail;
        }
    }
    return r;
fail:
    return -1;
}

extern "C" s32 func_00047784(void *arg0, s32 status);

/* decoder status -> error code.
 * The last case pair repeats the default: the compare tree needs a two-value case above 0x10FF whose code is
 * the same as the default's, so the values 0x1100/0x1101 are a guess. */
s32 func_00047784(void *arg0, s32 status) {
    switch ((u32)status) {
    case 0x1000:
        return 0;
    case 0x1003:
    case 0x1004:
        return 0x9627;
    case 0x1005:
        return 0x80041005;
    case 0x10FF:
        return 0x9619;
    case 0x1100:
    case 0x1101:
        return 0x8300;
    default:
        return 0x8300;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000477E0(MusicDec477E0 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00047C28((struct Oma47C28 *) arg0);
    *arg2 = func_000476D8((s32) arg0, temp_v0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        var_v1 = 1;
        *arg1 = arg0->unk804C;
    }
    return var_v1;
}

extern "C" s32 func_00047858(MusicDec477E0 *arg0, f32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00047C28((struct Oma47C28 *) arg0);
    *arg2 = func_000476D8((s32) arg0, temp_v0);
    var_v0 = 0;
    if (temp_v0 >= 0) {
        var_v0 = 1;
        *arg1 = arg0->unk8060;
    }
    return var_v0;
}

void func_000478CC(s32 arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *)arg0, 0, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}

void func_000478F0(MusicDec477E0 *a0, s32 a1, s32 a2) {
    func_00047A00((Oma47C28 *)a0, a0->unk8068 + 1, (FrameOut47A00 *)a1, (s32 *)a2);
}

void func_00047928(MusicDec477E0 *a0, s32 a1, s32 a2) {
    func_00047A00((Oma47C28 *)a0, a0->unk8068 - 1, (FrameOut47A00 *)a1, (s32 *)a2);
}

/* 8-byte header (offset-to-top, RTTI) of the vtable at D_0005FCC0 */
extern const u32 D_0005FCC0_vtbl_hdr[2] = { 0, 0 };

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FCC0);

/* read an ID3v2 "syncsafe" integer: four bytes of seven bits each */
#endif

#if FW_VERSION == 100
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_0005FCC0 */
extern const u32 D_0005FCB8[2] = { 0, 0 };

s32 func_000477E0(MusicDec477E0 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00047C28((struct Oma47C28 *) arg0);
    *arg2 = func_000476D8((s32) arg0, temp_v0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        var_v1 = 1;
        *arg1 = arg0->unk804C;
    }
    return var_v1;
}

s32 func_00047858(MusicDec477E0 *arg0, f32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00047C28((struct Oma47C28 *) arg0);
    *arg2 = func_000476D8((s32) arg0, temp_v0);
    var_v0 = 0;
    if (temp_v0 >= 0) {
        var_v0 = 1;
        *arg1 = arg0->unk8060;
    }
    return var_v0;
}

void func_000478CC(s32 arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *)arg0, 0, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}

void func_000478F0(MusicDec477E0 *arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *) arg0, arg0->unk8068 + 1, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}

void func_00047928(MusicDec477E0 *arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *) arg0, arg0->unk8068 - 1, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}
#endif
