/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0002CBBC(s32 arg0) {
    void **p = (void **)arg0;
    if (*p) {
        sce_paf_private_free(*p);
        *p = 0;
    }
}

Class_0005E038_2::Class_0005E038_2() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E038_2::~Class_0005E038_2() {
    func_0002CD64((s32) this);
    func_0002CF3C((s32) this);
}

extern "C" s32 func_0002CCF0(u8 *arg0, const char *arg1) {
    s32 r = 0x80070057;
    if (arg1 != 0) {
        r = 0x8000FFFF;
        if (arg0[4] == 0) {
            s32 fd = sceIoOpen(arg1, 1, 0);
            *(s32 *)(arg0 + 8) = fd;
            r = 0x80070005;
            if (fd >= 0) {
                arg0[4] = 1;
                r = 0;
            }
        }
    }
    return r;
}

extern "C" s32 func_0002CD64(s32 arg0) {
    s32 ret = 0x8000FFFF;
    if (((MusicMainBytes *)arg0)->u04 != 0) {
        sceIoClose(((MusicMainObj *)arg0)->unk08.s);
        ((MusicMainBytes *)arg0)->u04 = 0;
        ((MusicMainObj *)arg0)->unk08.s = 0;
        ret = 0;
    }
    return ret;
}

s32 func_0002CDB0(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((((MusicMainBytes *)arg0)->u04 != 0) && ((((MusicMainObj *)arg0)->unk10.s >= arg1) || (func_0002CF3C((s32) arg0), temp_v0 = func_0002CECC((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        ((MusicMainObj *)arg0)->unk14 = sceIoRead(((MusicMainObj *)arg0)->unk08.s, ((MusicMainObj *)arg0)->unk0C.p, (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0002CE34(void *arg0, void *arg1, u32 arg2, s32 *arg3) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if (((MusicMainBytes *)arg0)->u04 != 0) {
        var_v1 = 0x80070057;
        if (arg1 != NULL) {
            temp_v0 = sceIoRead(((MusicMainObj *)arg0)->unk08.s, arg1, arg2);
            if (arg3 != NULL) {
                *arg3 = temp_v0;
            }
            var_v1 = 0;
        }
    }
    return var_v1;
}

extern "C" s32 func_0002CE88(s32 arg0, s32 off, s32 whence) {
    s64 r = sceIoLseek(((s32 *)arg0)[2], off, whence);
    return r < 0 ? -0x7FFFBFFB : 0;
}

extern "C" void *sce_paf_private_memalign(s32, s32);
extern "C" s32 func_0002CECC(s32 arg0, s32 arg1) {
    s32 *self = (s32 *)arg0;
    void *p;
    s32 r;
    func_0002CF3C(arg0);
    p = sce_paf_private_memalign(0x40, arg1);
    self[3] = (s32)p;
    r = 0x8007000E;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_memset(p, 0, arg1);
        self[4] = arg1;
        r = 0;
    }
    return r;
}

extern "C" s32 func_0002CF3C(s32 arg0) {
    s32 p = ((MusicMainObj *)arg0)->unk0C.s;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_free((void *)p);
        ((MusicMainObj *)arg0)->unk0C.s = 0;
        ((MusicMainObj *)arg0)->unk10.s = 0;
        ((MusicMainObj *)arg0)->unk14 = 0;
    }
    return 0;
}

u8 func_0002CF84(void *arg0, s32 arg1) {
    u8 r;
    if (arg1 < 0 || *(s32 *)((u8 *)arg0 + 0x14) < arg1 + 1) {
        r = 0;
    } else {
        r = *(u8 *)(*(s32 *)((u8 *)arg0 + 0xC) + arg1);
    }
    return r;
}

s32 func_0002CFB4(void *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (((MusicMainObj *)arg0)->unk14 >= (arg1 + 2))) {
        temp_v0 = ((MusicMainObj *)arg0)->unk0C.s + arg1;
        var_v1 = (M2C_FIELD(temp_v0, u8 *, 0) << 8) | M2C_FIELD(temp_v0, u8 *, 1);
    }
    return var_v1;
}

s32 func_0002CFF0(void *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (((MusicMainObj *)arg0)->unk14 >= (arg1 + 4))) {
        temp_v1 = ((MusicMainObj *)arg0)->unk0C.s + arg1;
        var_a2 = (M2C_FIELD(temp_v1, u8 *, 0) << 0x18) | (M2C_FIELD(temp_v1, u8 *, 1) << 0x10) | (M2C_FIELD(temp_v1, u8 *, 2) << 8) | M2C_FIELD(temp_v1, u8 *, 3);
    }
    return var_a2;
}

Class_0005E058::Class_0005E058() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}
#endif
