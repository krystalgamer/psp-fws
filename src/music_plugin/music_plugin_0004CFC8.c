/* cflags[100]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0004CFC8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(M2C_FIELD(arg0, s32 *, 0x405C));
    M2C_FIELD(arg0, s32 *, 0x405C) = -1;
    return temp_v0;
}

u32 func_0004CFF8(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x405C) >> 0x1F;
}

s32 func_0004D008(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4060);
}

s32 func_0004D010(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4048);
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
};

extern "C" s64 sceIoLseek(s32 fd, s64 offset, s32 whence);

extern "C" void *func_0004D020(Self4D020 *self, s32 offset, s32 len, s32 whence, s32 *outErr) {
    if (self->fd < 0) {
        *outErr = 0x1005;
        return 0;
    }
    if (self->fileSize < 0) {
        *outErr = -1;
        return 0;
    }
    if (offset < 0 || offset > self->fileSize) {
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
        pos = self->fileSize - offset;
        offset = pos;
    }
    if (self->bufPos >= 0 && pos >= self->bufPos) {
        s32 end = self->bufPos + self->bufLen;
        if (pos + len <= end) {
            u8 *ret = self->buf + (pos - self->bufPos);
            *outErr = 0x1000;
            return ret;
        }
    }
    if (self->fileSize >= 0x4000 && pos + 0x4000 > self->fileSize) {
        pos = self->fileSize - 0x4000;
    }
    if (sceIoLseek(self->fd, (s64) pos, 0) < 0) {
        *outErr = 0x1004;
        return 0;
    }
    s32 n = sceIoRead(self->fd, self->buf, 0x4000);
    if (n < 0) {
        *outErr = 0x1003;
        return 0;
    }
    if (n >= len) {
        *outErr = 0x1000;
        self->bufLen = n;
        self->bufPos = pos;
        return self->buf + (offset - pos);
    }
    if (n > 0) {
        self->bufLen = n;
        *outErr = 0x1007;
        self->bufPos = pos;
        return 0;
    }
    *outErr = 0x1007;
    return 0;
}

extern "C" s32 func_0004D1E4(Self4D020 *self, s32 offset, s32 size, s32 whence, void *buf, s32 *outErr) {
    s32 w;
    if (whence == 0) {
        w = 0;
    } else if (whence == 1) {
        w = 2;
    } else {
        *outErr = 0x10FF;
        return -1;
    }
    if (sceIoLseek(self->fd, (u32) offset, w) < 0) {
        *outErr = 0x1004;
        return -1;
    }
    s32 n = sceIoRead(self->fd, buf, size);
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
extern "C" void _ZN16Class_00060540_2C1Ei(void *, s32);
extern "C" void _ZN14Class_00060928C1Eii(s32 *, s32, s32);
extern "C" void _ZN14Class_00060938C1Eii(s32 *, s32, s32);
#define I(o) ((s32)(arg0 + (o)))
#define S(o) ((s32 *)(arg0 + (o)))
#define V(o) ((void *)(arg0 + (o)))

extern "C" void func_0004D2A0(char *arg0) {
    _ZN14Class_00061168C2Ev((s32 **)arg0);
    _ZN14Class_000610F0C2Ev(V(4));
    *(char **)arg0 = D_00060968;
    *(char **)(arg0 + 4) = D_00060968 + 0x20;
    func_0004CD9C(V(0x14));
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    _ZN16Class_00060540_2C1Ei(V(0x4084), I(0x14));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC(V(0x4178), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *(s32 *)(arg0 + 0x418C) = -1;
}

extern "C" void func_0004D408(char *arg0) {
    _ZN14Class_00061168C2Ev((s32 **)arg0);
    _ZN14Class_000610F0C2Ev(V(4));
    *(char **)arg0 = D_00060968;
    *(char **)(arg0 + 4) = D_00060968 + 0x20;
    func_0004CD9C(V(0x14));
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    _ZN16Class_00060540_2C1Ei(V(0x4084), I(0x14));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC(V(0x4178), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *(s32 *)(arg0 + 0x418C) = -1;
}

extern "C" char D_00060968[];
extern "C" void func_0004CE58(void *, s32);
extern "C" void _ZN16Class_00060540_2C1Ei(void *, s32);
extern "C" void _ZN14Class_00060928C1Eii(s32 *, s32, s32);
extern "C" void _ZN14Class_00060938C1Eii(s32 *, s32, s32);
#define I(o) ((s32)(arg0 + (o)))
#define S(o) ((s32 *)(arg0 + (o)))
#define V(o) ((void *)(arg0 + (o)))

extern "C" void func_0004D570(char *arg0, s32 arg1) {
    _ZN14Class_00061168C2Ev((s32 **)arg0);
    _ZN14Class_000610F0C2Ev(V(4));
    *(char **)arg0 = D_00060968;
    *(char **)(arg0 + 4) = D_00060968 + 0x20;
    func_0004CE58(V(0x14), arg1);
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    _ZN16Class_00060540_2C1Ei(V(0x4084), I(0x14));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC(V(0x4178), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *(s32 *)(arg0 + 0x418C) = -1;
}

extern "C" void func_0004D6E0(char *arg0, s32 arg1) {
    _ZN14Class_00061168C2Ev((s32 **)arg0);
    _ZN14Class_000610F0C2Ev(V(4));
    *(char **)arg0 = D_00060968;
    *(char **)(arg0 + 4) = D_00060968 + 0x20;
    func_0004CE58(V(0x14), arg1);
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    _ZN16Class_00060540_2C1Ei(V(0x4084), I(0x14));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC(V(0x4178), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *(s32 *)(arg0 + 0x418C) = -1;
}
#endif
