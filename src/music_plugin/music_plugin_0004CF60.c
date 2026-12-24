/* cflags: -O2 -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct IoFile4CF60 {
    char pad[0x405C];
    volatile s32 h;
    volatile s32 size;
};

s32 func_0004CF60(IoFile4CF60 *f) {
    s32 st[24];
    s32 r = sceIoGetstat(*(char **)((u8 *)f + 0x4050), st);
    if (r < 0) {
        f->size = -1;
        return r;
    }
    f->size = st[2];
    f->h = sceIoOpen(*(char **)((u8 *)f + 0x4050), 1, 0x100);
    return f->h;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0004CF60", func_0004CF60);
#endif

#if FW_VERSION == 100
s32 func_0004CFC8(MusicIoBuf4000 *arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(arg0->fd);
    arg0->fd = -1;
    return temp_v0;
}

u32 func_0004CFF8(MusicIoBuf4000 *arg0) {
    return (u32) ~arg0->fd >> 0x1F;
}

s32 func_0004D008(MusicIoBuf4000 *arg0) {
    return arg0->unk4060;
}

s32 func_0004D010(MusicIoBuf4000 *arg0) {
    return arg0->unk4048;
}

s32 func_0004D018(s32 arg0) {
    return arg0 + 0x4050;
}

struct Self4D020 {
    u8 pad0[4];
    u8 *buf;
    u8 pad8[0x4040];
    s32 bufPos;
    volatile s32 bufLen;
    u8 pad4050[0xC];
    volatile s32 fd;
    volatile s32 fileSize;
    void *Method_4D020(s32 offset, s32 len, s32 whence, s32 *outErr);
    s32 Method_4D1E4(s32 offset, s32 size, s32 whence, void *buf, s32 *outErr);
};

extern "C" s64 sceIoLseek(s32 fd, s64 offset, s32 whence);

void *Self4D020::Method_4D020(s32 offset, s32 len, s32 whence, s32 *outErr) {
    if (this->fd < 0) {
        *outErr = 0x1005;
        return 0;
    }
    if (this->fileSize < 0) {
        *outErr = -1;
        return 0;
    }
    if (offset < 0 || offset > this->fileSize) {
        *outErr = 0x1007;
        return 0;
    }
    if (len > 0x4000) {
        *outErr = 0x10FF;
        return 0;
    }
    s32 pos = offset;
    if (whence != 0) {
        if (whence != 1) {
            *outErr = 0x10FF;
            return 0;
        }
        pos = this->fileSize - offset;
        offset = pos;
    }
    if (this->bufPos >= 0 && pos >= this->bufPos) {
        s32 end = this->bufPos + this->bufLen;
        if (pos + len <= end) {
            u8 *ret = this->buf + (pos - this->bufPos);
            *outErr = 0x1000;
            return ret;
        }
    }
    if (this->fileSize >= 0x4000 && pos + 0x4000 > this->fileSize) {
        pos = this->fileSize - 0x4000;
    }
    if (sceIoLseek(this->fd, (s64) pos, 0) < 0) {
        *outErr = 0x1004;
        return 0;
    }
    s32 n = sceIoRead(this->fd, this->buf, 0x4000);
    if (n < 0) {
        *outErr = 0x1003;
        return 0;
    }
    if (n >= len) {
        *outErr = 0x1000;
        this->bufLen = n;
        this->bufPos = pos;
        return this->buf + (offset - pos);
    }
    if (n > 0) {
        this->bufLen = n;
        *outErr = 0x1007;
        this->bufPos = pos;
        return 0;
    }
    *outErr = 0x1007;
    return 0;
}

s32 Self4D020::Method_4D1E4(s32 offset, s32 size, s32 whence, void *buf, s32 *outErr) {
    s32 w;
    if (whence == 0) {
        w = 0;
    } else if (whence == 1) {
        w = 2;
    } else {
        *outErr = 0x10FF;
        return -1;
    }
    if (sceIoLseek(this->fd, (u32) offset, w) < 0) {
        *outErr = 0x1004;
        return -1;
    }
    s32 n = sceIoRead(this->fd, buf, size);
    if (n < 0) {
        *outErr = 0x1003;
        return -1;
    }
    *outErr = 0x1000;
    return n;
}

extern "C" char D_00060968[];
extern "C" void func_0004CE58(void *, s32);
extern "C" void func_0004CD9C(void *);
#define I(o) ((s32)((char *)this + (o)))
#define S(o) ((s32 *)((char *)this + (o)))
#define V(o) ((void *)((char *)this + (o)))

Class_00060968::Class_00060968() {
    func_0004CD9C(V(0x14));
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    new ((void *) (V(0x4084))) Class_00060540_2((s32) (I(0x14)));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC((MusicMainObj *)(V(0x4178)), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *S(0x418C) = -1;
}

Class_00060968::Class_00060968(s32 arg1) {
    func_0004CE58(V(0x14), arg1);
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    new ((void *) (V(0x4084))) Class_00060540_2((s32) (I(0x14)));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC((MusicMainObj *)(V(0x4178)), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *S(0x418C) = -1;
}
#endif

/* linkonce: after music_plugin_04DA94 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100

Class_00060968::~Class_00060968() {
    ((Class_00061158 *) ((char *) this + 0x4184))->Class_00061158::~Class_00061158();
    func_00056BE4((s32) ((char *) this + 0x4178));
    ((Class_00061128 *) ((char *) this + 0x4168))->Class_00061128::~Class_00061128();
    ((Class_00060928 *) ((char *) this + 0x4130))->Class_00060928::~Class_00060928();
    ((Class_00061148 *) ((char *) this + 0x4120))->Class_00061148::~Class_00061148();
    ((Class_00060938 *) ((char *) this + 0x40E8))->Class_00060938::~Class_00060938();
    ((Class_00061108 *) ((char *) this + 0x40DC))->Class_00061108::~Class_00061108();
    ((Class_00061188 *) ((char *) this + 0x40D4))->Class_00061188::~Class_00061188();
    ((Class_000608F0 *) ((char *) this + 0x40B4))->Class_000608F0::~Class_000608F0();
    func_0004BF5C((s32) ((char *) this + 0x40B0));
    ((Class_00060540_2 *) ((char *) this + 0x4084))->Class_00060540_2::~Class_00060540_2();
    ((Class_0005FDF0 *) ((char *) this + 0x4078))->Class_0005FDF0::~Class_0005FDF0();
    ((Class_00060948 *) ((char *) this + 0x14))->Class_00060948::~Class_00060948();
}

#endif
