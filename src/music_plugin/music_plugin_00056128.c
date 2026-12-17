/* cflags[100]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void func_00056128(s32 arg0) {
    vshIoDevctl(&D_00061090, 0x01E080D4, 0, 0, 0, 0);
}

void func_00056160(s32 arg0) {
    vshIoDevctl(&D_00061090, 0x01E000D5, 0, 0, 0, 0);
}

struct Str56128 {
    void *data;
    s32 len;
    s32 cap;
    void *c_str() const { return data; }
};

struct Stat56128 {
    s32 mode;
    s32 attr;
    s32 size;
    s32 sizeHi;
    u8 pad10[0x30];
    s32 f40;
    u8 pad44[0x1C];
};

struct Self56128 {
    u8 pad0[0x8004];
    s32 f8004;
    s32 f8008;
    Str56128 path;
    volatile s32 fd;
    volatile s32 size;
    volatile s32 f8020;
    volatile s32 f8024;
    volatile s32 f8028;
    volatile s32 f802C;
    s32 f8030;
};

extern "C" {
extern volatile u8 D_00063138;
extern volatile s32 D_00061CD4;
extern volatile s32 D_00061CD8;
}

extern "C" void func_00056198(Self56128 *self) {
    s32 buf[6];
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 2;
    buf[4] = 0;
    buf[5] = 0;
    if ((s32) vshIoDevctl((M2C_UNK *) &D_00061090, 0x01E180D3, (s32) buf, 0x18, 0, 0) >= 0) {
        D_00063138 = 0;
        D_00061CD4 = -1;
        D_00061CD8 = -1;
    }
}

extern "C" s32 func_0005620C(s32 self_) {
    Self56128 *self = (Self56128 *) self_;
    Stat56128 st;
    s32 ret = sceIoGetstat(self->path.c_str(), &st);
    if (ret < 0) {
        self->size = -1;
        return ret;
    }
    self->size = st.size;
    self->f8020 = st.f40;
    self->fd = sceIoOpen(self->path.c_str(), 1, 0x100);
    return self->fd;
}

s32 func_0005629C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(M2C_FIELD(arg0, s32 *, 0x8018));
    M2C_FIELD(arg0, s32 *, 0x8018) = -1;
    return temp_v0;
}

u32 func_000562D0(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x8018) >> 0x1F;
}

s32 func_000562E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x801C);
}

s32 func_000562F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x8004);
}

s32 func_00056308(s32 arg0) {
    return arg0 + 0x800C;
}

struct Devctl56314 {
    u8 b0;
    u8 b1;
    u16 h2;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
};

extern "C" void func_00056314(Self56128 *self, s32 a1, s32 a2, s32 a3) {
    Devctl56314 cmd;
    func_0002DC5C((volatile s32 *) &D_00063144);
    self->f8024 = a1;
    switch (self->f8024) {
    case 1:
    case 2:
        func_00056160((s32) self);
        func_00056198(self);
        self->f8028 = a2;
        self->f802C = a3;
        (void) self->f802C;
        cmd.h2 = 0;
        cmd.fC = 0xFFFF;
        self->f8004 = -1;
        cmd.f14 = self->f802C / 0x800 + 1;
        self->f8008 = 0;
        cmd.b0 = 0;
        cmd.b1 = 0;
        cmd.f4 = 0;
        break;
    case 0:
    default:
        if (D_00063138 == 0) {
            func_00056160((s32) self);
        }
        cmd.fC = 0xFFFF;
        cmd.b0 = 0;
        cmd.b1 = 0;
        cmd.f4 = 0;
        cmd.f14 = 0x800;
        cmd.h2 = 0;
        self->f8028 = 0;
        self->f802C = 0x400000;
        break;
    }
    cmd.f8 = 0;
    cmd.f10 = 0;
    cmd.f18 = 0;
    self->f8030 = -1;
    vshIoDevctl((M2C_UNK *) &D_00061090, 0x01E180D6, (s32) &cmd, 0x1C, 0, 0);
    func_0002DC98((s32) &D_00063144);
}

INCLUDE_ASM("nonmatchings/music_plugin_00056128", func_000564A0);
#endif
