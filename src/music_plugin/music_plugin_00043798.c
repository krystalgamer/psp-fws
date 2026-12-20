/* cst: unmerged */
/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 150
Class_0005FB00::~Class_0005FB00() {
    if (unk58 != 0) {
        delete unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete unk5C;
        unk58 = 0;
    }
}

#if FW_VERSION == 100
struct Sub4392C {
    virtual ~Sub4392C();
    u8 pad4[0x418C];
};
struct Self4392C {
    u8 pad0[0x14];
    s32 lock14[3];
    s32 state20;
    u8 pad24[0x24];
    s32 unk48;
    volatile float unk4C;
    u8 pad50[0x8];
    Sub4392C *unk58;
    Sub4392C *unk5C;
};
struct Alloc4392C {
    ~Alloc4392C() {}
};
struct Str4392C {
    char *buf;
    s32 len;
    Str4392C(const char *s, const Alloc4392C &a = Alloc4392C()) : buf(&PRX_ZERO), len(0) {
        func_00001340((s32) this, (s32) s);
    }
    ~Str4392C() {
        ((MuBuf_00001290 *) this)->~MuBuf_00001290();
    }
};
extern "C" void func_0004D6E0(Sub4392C *, Str4392C *);

extern "C" s32 func_0004392C(Self4392C *self, const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C((volatile s32 *) self->lock14);
    if (self->state20 != 2) {
        func_0002DC98((s32) self->lock14);
        return 0x21;
    }
    if (self->unk58 != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(self->unk58);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.buf);
        }
        if (cmp == 0) {
            func_0002DC98((s32) self->lock14);
            return 0;
        }
        delete self->unk58;
        self->unk58 = 0;
    }
    self->unk4C = -1.0f;
    if (self->unk5C != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(self->unk5C);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.buf);
        }
        if (cmp == 0) {
            self->unk58 = self->unk5C;
            self->unk5C = 0;
            func_0002DC98((s32) self->lock14);
            return 0;
        }
        delete self->unk5C;
        self->unk5C = 0;
    }
    Str4392C tmp(path);
    Sub4392C *obj = (Sub4392C *) operator new(0x4190);
    func_0004D6E0(obj, &tmp);
    self->unk58 = obj;
    if (obj == 0) {
        func_0002DC98((s32) self->lock14);
        return 4;
    }
    self->unk48 = -1;
    func_0002DC98((s32) self->lock14);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_0004392C);
#endif

#if FW_VERSION == 100
struct VStrAlloc43B24 {
    ~VStrAlloc43B24() {}
};

struct VStr43B24 {
    const char *buf;
    s32 len;
    VStr43B24(const char *s, const VStrAlloc43B24 &a = VStrAlloc43B24()) : buf(&PRX_ZERO), len(0) {
        func_00001340((s32) this, (s32) s);
    }
    ~VStr43B24() {
        ((MuBuf_00001290 *) this)->~MuBuf_00001290();
    }
};

struct MuFile43B24 {
    virtual ~MuFile43B24();
    u8 pad4[0x4190 - 4];
    MuFile43B24(VStr43B24 &s);
};

struct Self43B24 {
    u8 pad0[0x14];
    volatile s32 lock;
    u8 pad18[0x5C - 0x18];
    MuFile43B24 *file;
};

extern "C" s32 func_00043B24(s32 self_, s32 path_) {
    Self43B24 *self = (Self43B24 *) self_;
    const char *path = (const char *) path_;
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C(&self->lock);
    if (self->file != 0) {
        func_0004DA78((s32) self->file);
        if (self->file != 0) {
            delete self->file;
        }
        self->file = 0;
    }
    VStr43B24 s(path);
    self->file = new MuFile43B24(s);
    if (self->file == 0) {
        func_0002DC98((s32) &self->lock);
        return 4;
    }
    s32 tmp20 = 0;
    u32 tmp24 = (u32) -1;
    if (func_0004DA5C((s32) self->file) < 0) {
        func_0002DC98((s32) &self->lock);
        return 0x11;
    }
    if (func_0004DAB0((s32) self->file, &tmp20, (s32 *) &tmp24) != 0) {
        func_0004DA78((s32) self->file);
        func_0002DC98((s32) &self->lock);
        return 0;
    }
    s32 err;
    switch (tmp24) {
    case 0x1003: err = 0x14; break;
    case 0x1004: err = 0x13; break;
    case 0x1006: err = 0x51; break;
    default: err = -1; break;
    }
    func_0004DA78((s32) self->file);
    func_0002DC98((s32) &self->lock);
    return err;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043B24);
#endif

s32 func_00043CB0(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}

void func_00043CBC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

s32 func_00043CC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

#if FW_VERSION == 100
extern "C" s32 func_00043CCC(char *arg0, s32 arg1) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(s32 *)(arg0 + 0x40) = arg1;
    *(float *)(arg0 + 0x4C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043CCC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00043D48(char *arg0, s32 arg1) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(s32 *)(arg0 + 0x44) = arg1;
    *(float *)(arg0 + 0x4C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043D48);
#endif

s32 func_00043DC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

s32 func_00043DCC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

#if FW_VERSION == 100
extern "C" s32 func_00043DD4(char *arg0) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x48) >= 0) {
        func_0002DC98((s32)(arg0 + 0x14));
        return *(s32 *)(arg0 + 0x48);
    }
    if (*(s32 *)(arg0 + 0x58) == 0) {
        func_0002DC98((s32)(arg0 + 0x14));
        return -1;
    }
    if (func_0004DA5C(*(s32 *)(arg0 + 0x58)) < 0) {
        func_0002DC98((s32)(arg0 + 0x14));
        return -1;
    }
    s32 tmp = -1;
    if (func_0004DAB0(*(s32 *)(arg0 + 0x58), (s32 *)(arg0 + 0x48), &tmp) == 0) {
        func_0004DA78(*(s32 *)(arg0 + 0x58));
        func_0002DC98((s32)(arg0 + 0x14));
        return -1;
    }
    func_0004DA78(*(s32 *)(arg0 + 0x58));
    func_0002DC98((s32)(arg0 + 0x14));
    return *(s32 *)(arg0 + 0x48);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043DD4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00043E88(char *arg0) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(float *)(arg0 + 0x4C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043E88);
#endif

extern "C" s32 func_0004DA5C_ret(void *) __asm__("func_0004DA5C");

extern "C" s32 func_00043EF4(void *arg0) {
    s32 ret = 4;
    void *p = M2C_FIELD(arg0, void **, 0x58);
    if (p != 0) {
        s32 r = func_0004DA5C_ret(p);
        ret = 0;
        if (r < 0) ret = 0x11;
    }
    return ret;
}

s32 func_00043F38(void *arg0) {
    s32 ret = 4;
    void *p = M2C_FIELD(arg0, void **, 0x58);
    if (p != 0) {
        func_0004DA78(p);
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043F6C);
#endif
