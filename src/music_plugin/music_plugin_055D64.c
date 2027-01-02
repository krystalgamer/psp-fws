/* cflags[100]: -O2 -ffunction-sections */
/* cflags[100]: -O2 */
/* lang: c++ */
/* cflags: -O2 */

#if FW_VERSION < 201
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#endif

#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the strings are with the vtables: "UMDFileParserBaseEventCondVar" and "UMDFileParserBaseEventLock" */
#endif

#if FW_VERSION == 103
#define UMD_PARSER_COND_NAME D_00063DB0
#define UMD_PARSER_LOCK_NAME D_00063DD0
#endif

#if FW_VERSION == 150
#define UMD_PARSER_COND_NAME D_00065A90
#define UMD_PARSER_LOCK_NAME D_00065AB0
#endif

#if FW_VERSION == 152
#define UMD_PARSER_COND_NAME D_00065428
#define UMD_PARSER_LOCK_NAME D_00065448
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" char UMD_PARSER_COND_NAME[];
extern "C" const char UMD_PARSER_LOCK_NAME[];

Class_000610E0::Class_000610E0()
    : unk8004(-1), unk8008(0), unk8018(-1), unk801C(-1), unk8020(0), unk8024(0), unk8028(0), unk802C(0x400000), evf(UMD_PARSER_COND_NAME), sema(UMD_PARSER_LOCK_NAME) {}

Class_000610E0::Class_000610E0(const VStr &s)
    : unk8004(-1), unk8008(-1), name(s), unk8018(-1), unk801C(-1), unk8020(0), unk8024(0), unk8028(0), unk802C(0x400000), evf(UMD_PARSER_COND_NAME), sema(UMD_PARSER_LOCK_NAME) {
}

Class_000610E0::~Class_000610E0() {
}
#endif

#if FW_VERSION == 100
Class_000610E0::Class_000610E0()
    : unk8004(-1), unk8008(0), unk8018(-1), unk801C(-1), unk8020(0), unk8024(0), unk8028(0), unk802C(0x400000), unk8030(-1) {}

Class_000610E0::Class_000610E0(const VStr &s)
    : unk8004(-1), unk8008(-1), name(s), unk8018(-1), unk801C(-1), unk8020(0), unk8024(0), unk8028(0), unk802C(0x400000), unk8030(-1) {
    func_00056160(this);
}
#endif

#if FW_VERSION < 201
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
    void *vptr;
#if FW_VERSION == 100
    u8 buf[0x8000];
#else
    u8 buf[0x20000];        /* the fields below are 0x18000 further on */
#endif
    volatile s32 f8004;     /* file position of buf, -1 = empty */
    volatile s32 f8008;     /* bytes in buf */
    Str56128 path;
    volatile s32 fd;
    volatile s32 size;
    volatile s32 f8020;
    volatile s32 f8024;
    volatile s32 f8028;
    s32 Open();
    volatile s32 f802C;
    s32 f8030;
    void Method_56198();
    void Method_56314(s32 a1, s32 a2, s32 a3);
    void *Method_564A0(s32 offset, s32 len, s32 whence, s32 *outErr);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0001F7E8_v150(s32);
/* result of a read (names inferred; an enum of its own, as the stores through it do not alias the int fields) */
enum ReadStatus {
    READ_FAIL = -1,
    READ_OK = 0x1000,
    READ_IO_ERROR = 0x1003,
    READ_SEEK_ERROR = 0x1004,
    READ_NOT_OPEN = 0x1005,
    READ_RANGE = 0x1007,
    READ_BAD_ARG = 0x10FF
};
struct Seek5AB0C {
    Self56128 file;
    s32 unk20034;
    volatile s32 lock;          /* +0x20038 */
    void Request(s32 mode, s32 offset, s32 length);
    void *Method_564A0(s32 offset, s32 len, s32 whence, ReadStatus *outErr);
};
#endif


#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Self56128::Open() {
    Self56128 *self = this;
    Stat56128 st;
    s32 ret = sceIoGetstat(self->path.c_str(), &st);
    if (ret < 0) {
        self->size = -1;
        return ret;
    }
    self->size = st.size;
#if FW_VERSION == 100
    self->f8020 = st.f40;
#else
    self->f8020 = st.f40 + 1;
#endif
    self->fd = sceIoOpen(self->path.c_str(), 1, 0x100);
    return self->fd;
}

s32 func_0005629C(MusicIoBuf8000 *arg0) {
    s32 ret = -1;

    if (arg0->fd >= 0) {
        ret = sceIoClose(arg0->fd);
        arg0->fd = -1;
    }
    return ret;
}

u32 func_000562D0(MusicIoBuf8000 *arg0) {
    return (u32) ~(arg0->fd) >> 0x1F;
}

s32 func_000562E8(MusicIoBuf8000 *arg0) {
    return arg0->unk801C;
}

s32 func_000562F8(MusicIoBuf8000 *arg0) {
    return arg0->unk8004;
}

s32 func_00056308(s32 arg0) {
    return arg0 + 0x2000C;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* asks the reader thread for a seek */
void Seek5AB0C::Request(s32 mode, s32 offset, s32 length) {
    func_0002DC5C(&this->lock);
    s32 ctrl = (s32) func_0001E318();
    switch (mode) {
    case 2:
    case 3:
        func_0001F7E8_v150(ctrl);
        this->file.f8028 = offset;
        this->file.f802C = length;
        this->file.f8004 = -1;
        this->file.f8008 = 0;
        break;
    case 1:
    default:
        func_0001F7E8_v150(ctrl);
        this->file.f8004 = -1;
        this->file.f8028 = 0;
        this->file.f802C = 0x400001;
        break;
    }
    this->file.f8024 = mode;
    func_0002DC98((s32) &this->lock);
}

/* first and last sector the drive has cached (names inferred) */
#if FW_VERSION == 103
#define CACHE_FIRST_564A0 func_0001FFD4
#define CACHE_LAST_564A0 func_0001FFDC
#elif FW_VERSION == 150
#define CACHE_FIRST_564A0 func_0001FA50
#define CACHE_LAST_564A0 func_0001FA58
#else
#define CACHE_FIRST_564A0 func_0001F910
#define CACHE_LAST_564A0 func_0001F918
#endif
extern "C" {
s32 CACHE_FIRST_564A0(MusicMainObj *);
s32 CACHE_LAST_564A0(MusicMainObj *);
s32 func_0001F9B0(MusicThreadCtrl *umd, s32 fd, s32 lbn, s32 offset, s32 size, void *buf);
void func_0001FAA0(MusicThreadCtrl *umd);
}

/* makes LEN bytes at OFFSET available in the buffer, reading ahead when the drive does not have them cached */
void *Seek5AB0C::Method_564A0(s32 offset, s32 len, s32 whence, ReadStatus *outErr) {
    if (this->file.fd < 0) {
        *outErr = READ_NOT_OPEN;
        return 0;
    }
    if (this->file.size < 0) {
        *outErr = READ_FAIL;
        return 0;
    }
    if (offset < 0 || offset > this->file.size) {
        *outErr = READ_RANGE;
        return 0;
    }
    if (len > (s32) sizeof(this->file.buf)) {
        *outErr = READ_BAD_ARG;
        return 0;
    }
    s32 pos;
    switch (whence) {
    case 0:
        pos = offset;
        break;
    case 1:
        pos = this->file.size - offset;
        offset = pos;
        break;
    default:
        *outErr = READ_BAD_ARG;
        return 0;
    }
    func_0002DC5C(&this->lock);
    if (this->file.f8004 >= 0) {
        s32 bp = this->file.f8004;
        if (pos >= this->file.f8004 && pos + len <= this->file.f8004 + this->file.f8008) {
            *outErr = READ_OK;
            func_0002DC98((s32) &this->lock);
            return &this->file.buf[pos - bp];
        }
    }
    s32 chunk;
    switch (this->file.f8024) {
    case 0:
        chunk = 0x10000;
        break;
    case 1:
        chunk = 0x20000;
        break;
    case 2:
    default:
        chunk = 0x10000;
        break;
    }
    if (this->file.size >= chunk && pos + chunk > this->file.size) {
        pos = this->file.size - chunk;
    }
    s32 lbaStart = this->file.f8020 + pos / 2048;
    s32 lbaAhead = this->file.f8020 + (pos + this->file.f802C) / 2048 - 1;
    s32 lbaEnd = this->file.f8020 + this->file.size / 2048;
    MusicThreadCtrl *umd = (MusicThreadCtrl *) func_0001E318();
    s32 start = 0;
    s32 first = -1;
    s32 last = -1;
    s32 cur = -1;
    s32 ready = 0;
    if (umd != NULL) {
        first = CACHE_FIRST_564A0((MusicMainObj *) umd);
        last = CACHE_LAST_564A0((MusicMainObj *) umd);
        ready = func_0001E47C(umd);
        cur = func_0001F85C(umd);
    }
    if (this->file.f8024 == 1) {
        if (last < 0) {
            start = 1;
        } else if (lbaStart < first) {
            func_0001F7E8_v150((s32) umd);
            start = 1;
        } else if (lbaAhead < first) {
            func_0001F7E8_v150((s32) umd);
            start = 1;
        } else if (lbaStart > last) {
            func_0001F7E8_v150((s32) umd);
            start = 1;
        } else if (!ready) {
            start = 1;
        } else if (cur < this->file.f8020) {
            start = 1;
        } else {
            s32 mid = (lbaStart + lbaAhead) / 2;
            if (last < mid) {
                start = 1;
            } else if (last < lbaEnd) {
                if (lbaEnd < mid) {
                    start = 1;
                }
            }
        }
    }
    if (sceIoLseek(this->file.fd, pos, 0) < 0) {
        *outErr = READ_SEEK_ERROR;
        func_0002DC98((s32) &this->lock);
        return 0;
    }
    s32 nRead;
    if (start) {
        nRead = func_0001F9B0(umd, this->file.fd, this->file.f8020, pos, chunk, this->file.buf);
    } else {
        nRead = sceIoRead(this->file.fd, this->file.buf, chunk);
    }
    func_0001FAA0(umd);
    if (nRead < 0) {
        *outErr = READ_IO_ERROR;
        func_0002DC98((s32) &this->lock);
        return 0;
    }
    if (nRead < len) {
        if (nRead > 0) {
            this->file.f8004 = pos;
            this->file.f8008 = nRead;
            *outErr = READ_RANGE;
            func_0002DC98((s32) &this->lock);
            return 0;
        }
        *outErr = READ_RANGE;
        func_0002DC98((s32) &this->lock);
        return 0;
    }
    this->file.f8004 = pos;
    this->file.f8008 = nRead;
    *outErr = READ_OK;
    func_0002DC98((s32) &this->lock);
    return this->file.buf + (offset - pos);
}

struct UMDFileParser_56900 {
#if FW_VERSION == 100
    u8 pad0[0x8018];
#else
    u8 pad0[0x20018];
#endif
    volatile s32 fd;
    s32 Method_56900(u32 off, s32 size, s32 whence, void *buf, s32 *status);
};

s32 UMDFileParser_56900::Method_56900(u32 off, s32 size, s32 whence, void *buf, s32 *status) {
    s32 w;
    if (whence == 0) {
        w = 0;
    } else if (whence == 1) {
        w = 2;
    } else {
        *status = 0x10FF;
        return -1;
    }
    if (sceIoLseek(this->fd, off, w) < 0) {
        *status = 0x1004;
        return -1;
    }
    s32 r = sceIoRead(this->fd, buf, size);
    if (r < 0) {
        *status = 0x1003;
        return -1;
    }
    *status = 0x1000;
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_000610F0::Class_000610F0() : unk4(-1) {
    func_00041A6C((MusicFlagObj *)((u8 *) this + 8));

}

Class_000610F0::~Class_000610F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 8));
}

void func_00056B9C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00056BAC(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00056BBC(MusicMainObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk08 = arg3;
}

void func_00056BCC(MusicMainObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk08 = arg3;
}

void func_00056BDC(void) {

}

void func_00056BE4(s32 arg0) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00060FB8);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061028);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065A90);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065AB0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065428);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00065448);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_000610E0);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_000610F0);

extern "C" void func_0004FFF8(void *);
#endif

#if FW_VERSION < 201
struct DevctlArg610E0 {
    u8 b0;
    u8 b1;
    u16 h2;
    s32 w4;
    s32 w8;
    s32 wC;
    s32 w10;
    s32 w14;
    s32 w18;
};
#endif

#if FW_VERSION == 100
Class_000610E0::~Class_000610E0() {
    DevctlArg610E0 arg;
    arg.wC = 0xFFFF;
    arg.w10 = 0x80;
    arg.w14 = 0x3F0;
    arg.b0 = 0;
    arg.b1 = 0;
    arg.h2 = 0;
    arg.w4 = 0;
    arg.w8 = 0;
    arg.w18 = 0;
    vshIoDevctl(&D_00061090, 0x01E180D6, &arg, 0x1C, 0, 0);
    func_00056128(this);
}

void func_00056128(void *arg0) {
    vshIoDevctl(&D_00061090, 0x01E080D4, 0, 0, 0, 0);
}

void func_00056160(void *arg0) {
    vshIoDevctl(&D_00061090, 0x01E000D5, 0, 0, 0, 0);
}
#endif

#if FW_VERSION < 201
extern "C" {
extern volatile u8 D_00063138;
extern volatile s32 D_00061CD4;
extern volatile s32 D_00061CD8;
}
#endif

#if FW_VERSION == 100
void Self56128::Method_56198() {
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

s32 Self56128::Open() {
    Self56128 *self = this;
    Stat56128 st;
    s32 ret = sceIoGetstat(self->path.c_str(), &st);
    if (ret < 0) {
        self->size = -1;
        return ret;
    }
    self->size = st.size;
#if FW_VERSION == 100
    self->f8020 = st.f40;
#else
    self->f8020 = st.f40 + 1;
#endif
    self->fd = sceIoOpen(self->path.c_str(), 1, 0x100);
    return self->fd;
}

s32 func_0005629C(MusicIoBuf8000 *arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(arg0->fd);
    arg0->fd = -1;
    return temp_v0;
}

u32 func_000562D0(MusicIoBuf8000 *arg0) {
    return (u32) ~arg0->fd >> 0x1F;
}

s32 func_000562E8(MusicIoBuf8000 *arg0) {
    return arg0->unk801C;
}

s32 func_000562F8(MusicIoBuf8000 *arg0) {
    return arg0->unk8004;
}

s32 func_00056308(s32 arg0) {
    return arg0 + 0x800C;
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
void Self56128::Method_56314(s32 a1, s32 a2, s32 a3) {
    Devctl56314 cmd;
    func_0002DC5C((volatile s32 *) &D_00063144);
    this->f8024 = a1;
    switch (this->f8024) {
    case 1:
    case 2:
        func_00056160(this);
        this->Method_56198();
        this->f8028 = a2;
        this->f802C = a3;
        (void) this->f802C;
        cmd.h2 = 0;
        cmd.fC = 0xFFFF;
        cmd.b0 = 0;
        cmd.b1 = 0;
        cmd.f4 = 0;
        cmd.f14 = this->f802C / 0x800 + 1;
        this->f8004 = -1;
        this->f8008 = 0;
        break;
    case 0:
    default:
        if (D_00063138 == 0) {
            func_00056160(this);
        }
        cmd.fC = 0xFFFF;
        cmd.b0 = 0;
        cmd.b1 = 0;
        cmd.f4 = 0;
        cmd.f14 = 0x800;
        cmd.h2 = 0;
        this->f8028 = 0;
        this->f802C = 0x400000;
        break;
    }
    cmd.f8 = 0;
    cmd.f10 = 0;
    cmd.f18 = 0;
    this->f8030 = -1;
    vshIoDevctl((M2C_UNK *) &D_00061090, 0x01E180D6, (s32) &cmd, 0x1C, 0, 0);
    func_0002DC98((s32) &D_00063144);
}

// symbol: func_000564A0

void *Self56128::Method_564A0(s32 offset, s32 len, s32 whence, s32 *outErr) {
    if (this->fd < 0) {
        *outErr = 0x1005;
        return 0;
    }
    if (this->size < 0) {
        *outErr = -1;
        return 0;
    }
    if (offset < 0 || offset > this->size) {
        *outErr = 0x1007;
        return 0;
    }
    if (len > 0x8000) {
        *outErr = 0x10FF;
        return 0;
    }

    s32 pos;
    if (whence == 0) {
        pos = offset;
    } else {
        if (whence != 1) {
            *outErr = 0x10FF;
            return 0;
        }
        pos = this->size - offset;
        offset = pos;
    }

    func_0002DC5C((volatile s32 *) &D_00063144);
    if (this->f8004 >= 0) {
        s32 bp = this->f8004;
        if (pos >= this->f8004 && pos + len <= this->f8004 + this->f8008) {
            *outErr = 0x1000;
            func_0002DC98((s32) &D_00063144);
            return &this->buf[pos - bp];
        }
    }

    if (this->size >= 0x8000 && pos + 0x8000 > this->size) {
        pos = this->size - 0x8000;
    }

    s32 lbaStart = this->f8020 + pos / 2048;
    s32 lbaAhead = this->f8020 + (pos + this->f802C) / 2048;
    s32 lbaEnd = this->f8020 + this->size / 2048;

    if (this->f8024 == 0 && !D_00063138) {
        s32 doStart = 0;
        if (D_00061CD8 < 0) {
            doStart = 1;
        } else if (lbaStart < D_00061CD4 || lbaAhead < D_00061CD4) {
            this->Method_56198();
            doStart = 1;
        } else if (lbaStart > D_00061CD8) {
            this->Method_56198();
            doStart = 1;
        } else if (!func_0001E47C(func_0001E318())) {
            doStart = 1;
        } else {
            s32 mid = (lbaStart + lbaAhead) / 2;
            if (D_00061CD8 < mid || (D_00061CD8 < lbaEnd && lbaEnd < mid)) {
                doStart = 1;
            }
        }
        if (doStart) {
            func_00056128(this);
            D_00061CD4 = lbaStart;
            D_00061CD8 = lbaAhead;
            D_00063138 = 1;
        }
    }

    if (func_0001E47C(func_0001E318()) && D_00063138) {
        u8 devOut[0x18];
        if ((s32) vshIoDevctl((M2C_UNK *) &D_00061090, 0x01E280D9, 0, 0, (s32) devOut, 0x18) >= 0) {
            s32 cur = (devOut[2] << 16) + (devOut[3] << 8) + devOut[4];
            if (cur >= D_00061CD8) {
                s32 cmd = 8;
                if ((s32) vshIoDevctl((M2C_UNK *) &D_00061090, 0x01E18021, (s32) &cmd, 4, 0, 0) >= 0) {
                    D_00063138 = 0;
                }
            }
        }
    }

    if (sceIoLseek(this->fd, pos, 0) < 0) {
        *outErr = 0x1004;
        func_0002DC98((s32) &D_00063144);
        return 0;
    }

    s32 nRead = sceIoRead(this->fd, this->buf, 0x8000);
    if (nRead < 0) {
        *outErr = 0x1003;
        func_0002DC98((s32) &D_00063144);
        return 0;
    }

    if (D_00063138) {
        func_00056160(this);
    }

    if (nRead >= len) {
        this->f8004 = pos;
        *outErr = 0x1000;
        this->f8008 = nRead;
        func_0002DC98((s32) &D_00063144);
        return this->buf + (offset - pos);
    }
    if (nRead > 0) {
        this->f8004 = pos;
        *outErr = 0x1007;
        this->f8008 = nRead;
        func_0002DC98((s32) &D_00063144);
        return 0;
    }
    *outErr = 0x1007;
    func_0002DC98((s32) &D_00063144);
    return 0;
}

struct UMDFileParser_56900 {
#if FW_VERSION == 100
    u8 pad0[0x8018];
#else
    u8 pad0[0x20018];
#endif
    volatile s32 fd;
    s32 Method_56900(u32 off, s32 size, s32 whence, void *buf, s32 *status);
};

s32 UMDFileParser_56900::Method_56900(u32 off, s32 size, s32 whence, void *buf, s32 *status) {
    s32 w;
    if (whence == 0) {
        w = 0;
    } else if (whence == 1) {
        w = 2;
    } else {
        *status = 0x10FF;
        return -1;
    }
    if (sceIoLseek(this->fd, off, w) < 0) {
        *status = 0x1004;
        return -1;
    }
    s32 r = sceIoRead(this->fd, buf, size);
    if (r < 0) {
        *status = 0x1003;
        return -1;
    }
    *status = 0x1000;
    return r;
}

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00060FB8);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061028);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_00061090);

void func_000569C0(s32 init, s32 prio) {
    static const char kCondVar[32] = "UMDFileParserBaseEventCondVar";
    static const char kLock[40] = "UMDFileParserBaseEventLock";
    if ((prio == 0xFFFF) & (init == 1)) {
        new ((void *) &D_0006313C) Class_0005E088((void *) kCondVar);
        new ((void *) &D_00063144) Class_0005E098(kLock);
    }
    if ((prio == 0xFFFF) & (init == 0)) {
        D_00063144.Class_0005E098::~Class_0005E098();
        D_0006313C.Class_0005E088::~Class_0005E088();
    }
}

void func_00056A68(void) {
    func_000569C0(1, 0xFFFF);
}

void func_00056A88(void) {
    func_000569C0(0, 0xFFFF);
}

Class_000610F0::Class_000610F0() : unk4(-1) {
    func_00041A6C((MusicFlagObj *)((u8 *) this + 8));

}

Class_000610F0::~Class_000610F0() {
    func_00041A80((s32) ((u8 *) (u8 *) this + 8));
}

void func_00056B9C(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00056BAC(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

void func_00056BBC(MusicMainObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk08 = arg3;
}

void func_00056BCC(MusicMainObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk08 = arg3;
}

void func_00056BDC(void) {

}

void func_00056BE4(s32 arg0) {

}
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_0005757C(struct Obj5757C *obj, s32, s32, s32 *, s32 *, s32 *);
s32 func_00056E08(struct Obj56E08 *, s32, s32, s32 *, s32 *, s32 *);
s32 func_00041800(s32);
}
struct Obj56BEC {
    void *unk0;
    void *unk4;
    Class_00061128 *unk8;
    s32 Method_56BEC(s32 a1, s32 a2, s32 *a3, s32 *a4, u8 *outFlag, s32 *outErr);
};

s32 Obj56BEC::Method_56BEC(s32 a1, s32 a2, s32 *a3, s32 *a4, u8 *outFlag, s32 *outErr) {
    if (this->unk0 == 0 || this->unk4 == 0 || this->unk8 == 0) {
        *outErr = -1;
        return 0;
    }
    if (func_0005757C(this->unk4, a1, a2, a3, a4, outErr) != 0) {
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
    if (this->unk8->Method_5710C(a1, a2, a3, a4, outErr) != 0) {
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
    if (func_00056E08((Obj56E08 *)this->unk0, a1, a2, a3, a4, outErr) == 0) {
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00061108::Class_00061108() : unk4(0), unk8(0) {
}

Class_00061108::Class_00061108(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}

Class_00061108::~Class_00061108() {
}
#endif

#if FW_VERSION == 100
Class_00061108::Class_00061108() : unk4(0), unk8(0) {
}

Class_00061108::Class_00061108(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}

Class_00061108::~Class_00061108() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_000610E0);

INCLUDE_RODATA("nonmatchings/music_plugin_055D64", D_000610F0);
#endif

#if FW_VERSION < 201
struct Obj56E08 {
    void *vt;
    void *f04;
    void *f08;
    s32 SeekMs(s32 ms_, s32 a2, s32 *a3, s32 *a4, s32 *err);
};
extern "C" {
s32 func_0004BD18(s32, s32, s32);
s32 func_0004BF64(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

s32 Obj56E08::SeekMs(s32 ms_, s32 a2, s32 *a3, s32 *a4, s32 *err) {
    Obj56E08 *self = this;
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
#endif
