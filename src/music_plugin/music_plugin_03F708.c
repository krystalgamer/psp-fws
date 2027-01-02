/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern char D_0005F850[];
struct VAlloc3F708 { u8 dummy; };
struct VStr3F708 {
    MuBuf_00001290 b;
    s32 len;
    VStr3F708(const char *s, const VAlloc3F708 &a = VAlloc3F708()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32)this, (s32)s);
    }
    VStr3F708(const VStr &s) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_0003F9D8((VStr *)this, &s);
    }
};
extern "C" VStr3F708 func_0003F708(Class_0005F860 *a0) {
    s32 unused[2];
    if (a0->reader == 0) {
        return VStr3F708(D_0005F850);
    }
    return VStr3F708(*a0->reader->GetPath());
}
#endif

#if FW_VERSION < 201
s32 Class_0005F860::v0(s32 id, void *out) {
    s32 ret = 0x100A;
    Class_0005F880 *p = reader;
    if (p != 0) {
        s32 err = -1;
        p->v0(id, out, &err);
        ret = err;
    }
    return ret;
}

s32 Class_0005F860::v1(s32 id, void *out) {
    s32 ret = 0x100A;
    Class_0005F880 *p = reader;
    if (p != 0) {
        s32 err = -1;
        p->v1(id, out, &err);
        ret = err;
    }
    return ret;
}

s32 Class_0005F860::GetPicture(s32 index, s32 *offset, s32 *size) {
    s32 err;
    if (reader == 0) {
        return 0x100A;
    }
    err = -1;
    reader->GetPicture(index, offset, size, &err);
    return err;
}

s32 Class_0005F860::GetFileSize(s32 *size) {
    s32 ret = 0x100A;
    Class_0005F880 *p = reader;
    if (p != 0) {
        s32 err = -1;
        p->GetFileSize(size, &err);
        ret = err;
    }
    return ret;
}

s32 Class_0005F860::GetBitRate(u32 *rate) {
    s32 ret = 0x100A;
    Class_0005F880 *p = reader;
    if (p != 0) {
        s32 err = -1;
        p->GetBitRate(rate, &err);
        ret = err;
    }
    return ret;
}

s32 Class_0005F860::GetSampleRate(u16 *rate) {
    s32 ret = 0x100A;
    Class_0005F880 *p = reader;
    if (p != 0) {
        s32 err = -1;
        p->GetSampleRate(rate, &err);
        ret = err;
    }
    return ret;
}

s32 Class_0005F860::GetDuration(u32 *seconds) {
    s32 ret = 0x100A;
    Class_0005F880 *p = reader;
    if (p != 0) {
        s32 err = -1;
        p->GetDuration(seconds, &err);
        ret = err;
    }
    return ret;
}

s32 Class_0005F860::GetFrameCount(u32 *frames) {
    s32 ret = 0x100A;
    Class_0005F880 *p = reader;
    if (p != 0) {
        s32 err = -1;
        p->GetFrameCount(frames, &err);
        ret = err;
    }
    return ret;
}

s32 Class_0005F860::GetAudioSize(u32 *size) {
    s32 ret = 0x100A;
    Class_0005F880 *p = reader;
    if (p != 0) {
        s32 err = -1;
        p->GetAudioSize(size, &err);
        ret = err;
    }
    return ret;
}

#if FW_VERSION >= 103
INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F860);
#endif
#endif
