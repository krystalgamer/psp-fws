/* cst: unmerged */
/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_00044BE4(MusicWorkerLoop *arg0) {
    s32 r = 0;
    if (arg0->unkC[2] >= 0 && func_0002DC50((MusicMainObj *)arg0->unkC) != 0) {
        if (func_0002D9C4((MusicMainObj *)arg0->unk4) != 0 && func_0002DC50((MusicMainObj *)arg0->unk2C) != 0) {
            if (func_0002D9C4((MusicMainObj *)arg0->unk24) != 0) {
                r = 1;
            }
        }
    }
    return r;
}

s32 func_00044C68(s32 arg0, s32 *arg1) {
    s32 p;

    p = *arg1;
    func_00044CA8(p);
    func_0002DD6C(p + 0x24, p + 0x2C, p + 0x34);
    return 1;
}

extern void (*D_00063108)(s32, s32);
extern s32 D_00061C90;
extern "C" s32 func_0002D9D0(void *, void *, s32, s32);

extern "C" void func_00044CA8(MusicWorkerLoop *arg0) {
    func_0002DC5C(arg0->unkC);
    for (;;) {
        if (arg0->unk18 != 0)
            break;
        if (arg0->unk20 >= 0) {
            if (D_00063108 != 0) {
                s32 code = 0;
                switch (arg0->unk1C) {
                case 2: code = 0x961C; break;
                case 3: code = 0x960D; break;
                case 4: code = 0x960B; break;
                }
                D_00063108(code, arg0->unk20);
            }
            arg0->unk20 = -1;
        }
        func_0002D9D0(arg0->unk4, arg0->unkC, D_00061C90, 0);
    }
    func_0002DC98((s32)arg0->unkC);
}

extern void (*D_00063104)(u32);

extern "C" void func_00044DA8(s32 a0, s32 a1, u32 code) {
    if (D_00063104 == 0) return;
    u32 arg;
    switch (code) {
    case 0: arg = 0; break;
    case 4: arg = 0x9624; break;
    case 0x11: arg = 0x9617; break;
    case 0x13: case 0x14: arg = 0x9627; break;
    case 0x51: case 0x61: arg = 0x9620; break;
    case 0x71: arg = 0x800496C4; break;
    case 0xF1: arg = 0x9619; break;
    case 0xF2:
    default: arg = 0x8300; break;
    }
    D_00063104(arg);
}

extern "C" void func_00044E60(MusicWorkerLoop *arg0, s32 arg1, s32 arg2) {
    if (D_00063108 != 0) {
        func_0002DC5C(arg0->unkC);
        arg0->unk1C = arg2;
        arg0->unk20 = arg1;
        func_0002DA7C((MusicMainObj *)arg0->unk4, D_00061C90);
        func_0002DC98((s32)arg0->unkC);
    }
}

extern void (*D_0006310C)(void);
#endif

#if FW_VERSION == 100
extern "C" void func_00044EE4(void) {
    if (D_0006310C != 0) {
        D_0006310C();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001FA60(void *umd);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00044EE4(void) {
    if (D_0006310C != 0) {
        ((void (*)(void))D_0006310C)();
    }
    func_0001FA60(func_0001E318());
}
#endif

#if FW_VERSION < 201
void func_00044F18(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C80;
    D_00061C8C = arg1;
    func_0002DA7C((MusicMainObj *)(&D_0006311C), D_00061C94);
    func_0002DC98((s32) &D_00063114);
}

void func_00044F84(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C81;
    D_00061C8C = arg1;
    func_0002DA7C((MusicMainObj *)(&D_0006311C), D_00061C98);
    func_0002DC98((s32) &D_00063114);
}

void func_00044FF0(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C82;
    D_00061C8C = arg1;
    func_0002DA7C((MusicMainObj *)(&D_0006311C), D_00061C9C);
    func_0002DC98((s32) &D_00063114);
}

void func_0004505C(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C83;
    D_00061C8C = arg1;
    func_0002DA7C((MusicMainObj *)(&D_0006311C), D_00061CA0);
    func_0002DC98((s32) &D_00063114);
}

void func_000450C8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C((s32) &D_00063114);
    D_00063124 = D_00061C84;
    D_00061C88 = arg1;
    D_00061C8C = arg2;
    func_0002DA7C((MusicMainObj *)(&D_0006311C), D_00061CA4);
    func_0002DC98((s32) &D_00063114);
}

struct Deletable_45250 {
    virtual ~Deletable_45250();
};
extern Deletable_45250 *D_00063128;
extern "C" s32 func_00045C40(struct Factory45C40 *, s32, s32);
extern "C" void func_000448EC(Deletable_45250 *, s32);
extern "C" s32 func_000460E0(struct Self460E0 *, struct Deletable_45250 *);
#endif

#if FW_VERSION == 100
extern "C" u32 func_00045148(s32 a0, s32 a1, s32 a2) {
    if (D_00063100 != 0) return 0x961E;
    s32 *fac = func_00045C34();
    if (fac == 0) return 0x9624;
    D_00063100 = func_00045C40((Factory45C40 *)fac, a1, a2);
    if (D_00063100 == 0) return 0x9624;
    Deletable_45250 *cb = (Deletable_45250 *)operator new(0x38);
    func_000448EC(cb, 0x32);
    D_00063128 = cb;
    if (cb == 0) return 0x9624;
    if (func_00044BE4((MusicWorkerLoop *) cb) == 0) {
        func_000460E0((Self460E0 *)fac, (Deletable_45250 *)D_00063100);
        delete D_00063128;
        D_00063128 = 0;
        return 0x9624;
    }
    func_00052EF0((MusicMainObj *)D_00063100, (s32)D_00063128);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern Deletable_45250 *D_00063128;
extern "C" u32 func_00045148(s32 a0, s32 a1, s32 a2) {
    if (D_00063100 != 0) return 0x961E;
    s32 *fac = func_00045C34();
    if (fac == 0) return 0x9624;
    D_00063100 = func_00045C40((Factory45C40 *)fac, a1, a2);
    if (D_00063100 == 0) return 0x9624;
    Deletable_45250 *cb = (Deletable_45250 *)operator new(0x38);
    func_000448EC(cb, 0x32);
    D_00063128 = cb;
    if (cb == 0) return 0x9624;
    if (func_00044BE4((MusicWorkerLoop *) cb) == 0) {
        func_000460E0((Self460E0 *)fac, (Deletable_45250 *)D_00063100);
        delete D_00063128;
        D_00063128 = 0;
        return 0x9624;
    }
    func_00052EF0((MusicMainObj *)D_00063100, (s32)D_00063128);
    func_0001E42C((MusicThreadCtrl *) func_0001E318());
    return 0;
}
#endif

#if FW_VERSION < 201
extern Deletable_45250 *D_00063128;
extern "C" {
s32 func_00053380(s32);
s32 func_000460E0(struct Self460E0 *, struct Deletable_45250 *);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00045250(void) {
    if (D_00063100 == 0) {
        return 0x961D;
    }
    s32 *obj = func_00045C34();
    if (obj == 0) {
        return 0x9624;
    }
    func_0002DC5C((volatile s32 *)&D_00063114);
    func_00053380((MusicMainObj *)(D_00063100));
    func_0002D9D0(&D_0006311C, &D_00063114, D_00061C98, 0);
    switch ((u32)D_00061C8C) {
        case 0:
        case 0x71:
            break;
        case 4:
            return 0x9624;
        case 0x11:
            return 0x9617;
        case 0x51:
        case 0x61:
            return 0x9620;
        case 0xF1:
        default:
            return 0x8300;
    }
    func_0002DC98((s32)&D_00063114);
    if (func_000460E0((Self460E0 *)obj, (Deletable_45250 *)D_00063100) != 0) {
        return 0x8300;
    }
    if (D_00063128 != 0) {
        delete D_00063128;
        D_00063128 = 0;
    }
    D_00063100 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// music_plugin_00044BE4.c:276
extern "C" void func_0001F6D0(MusicThreadCtrl *);
extern "C" s32 func_00045250(void) {
    if (D_00063100 == 0) {
        return 0x961D;
    }
    s32 *obj = func_00045C34();
    if (obj == 0) {
        return 0x9624;
    }
    func_0002DC5C((volatile s32 *)&D_00063114);
    func_00053380((MusicMainObj *)(D_00063100));
    func_0002D9D0(&D_0006311C, &D_00063114, D_00061C98, 0);
    s32 ret;
    switch ((u32)D_00061C8C) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0x71:
            ret = 0x800496C4;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98((s32)&D_00063114);
    if (ret != 0) {
        return ret;
    }
    if (func_000460E0((Self460E0 *)obj, (Deletable_45250 *)D_00063100) != 0) {
        return 0x8300;
    }
    if (D_00063128 != 0) {
        delete D_00063128;
        D_00063128 = 0;
    }
    D_00063100 = 0;
    func_0001F6D0((MusicThreadCtrl *) func_0001E318());
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" u32 func_000532B4(s32, s32, s32, s32, s32);

extern "C" u32 func_000453A0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, void (*cb1)(u32), void (*cb2)(s32, s32), void (*cb3)(void)) {
    if (D_00063100 == 0) return 0x961D;
    if (a4 != 0) {
        a3 = -a3;
        if (a4 != 1) return 0x9619;
    }
    func_0002DC5C((volatile s32 *)&D_00063114);
    u32 r = func_000532B4(D_00063100, a0, a1, a2, a3);
    u32 ret;
    if (r != 0) {
        func_0002DC98((s32)&D_00063114);
        switch (r) {
        case 4: ret = 0x9624; break;
        case 0x71: ret = 0x800496C4; break;
        case 0xF1: ret = 0x9619; break;
        default: ret = 0x8300; break;
        }
    } else {
        D_00063104 = cb1;
        D_00063108 = cb2;
        D_0006310C = cb3;
        func_0002D9D0(&D_0006311C, &D_00063114, D_00061C94, 0);
        switch ((u32)D_00061C8C) {
        case 0: ret = 0; break;
        case 4: ret = 0x9624; break;
        case 0x11: ret = 0x9617; break;
        case 0x51: case 0x61: ret = 0x9620; break;
        case 0x71: ret = 0x800496C4; break;
        case 0xF1: case 0xF2:
        default: ret = 0x8300; break;
        }
        func_0002DC98((s32)&D_00063114);
    }
    return ret;
}

extern "C" u32 func_00045574(void) {
    if (D_00063100 == 0) return 0x961D;
    func_0002DC5C((volatile s32 *)&D_00063114);
    u32 r = func_00053380((MusicMainObj *)(D_00063100));
    u32 ret;
    if (r != 0) {
        func_0002DC98((s32)&D_00063114);
        switch (r) {
        case 4: ret = 0x9624; break;
        case 0x71: ret = 0x800496C4; break;
        default: ret = 0x8300; break;
        }
    } else {
        func_0002D9D0(&D_0006311C, &D_00063114, D_00061C98, 0);
        switch ((u32)D_00061C8C) {
        case 0: ret = 0; break;
        case 4: ret = 0x9624; break;
        case 0x11: ret = 0x9617; break;
        case 0x51: case 0x61: ret = 0x9620; break;
        case 0x71: ret = 0x800496C4; break;
        case 0xF1: case 0xF2:
        default: ret = 0x8300; break;
        }
        func_0002DC98((s32)&D_00063114);
    }
    return ret;
}

extern "C" u32 func_0005349C(s32, void *);

extern "C" u32 func_000456A8(void *arg0) {
    if (D_00063100 == 0) return 0x961D;
    if (arg0 == 0) return 0x9619;
    u32 r = func_0005349C(D_00063100, arg0);
    if (r == 0) return 0;
    u32 ret;
    switch (r) {
    case 4: ret = 0x9624; break;
    case 0x11: ret = 0x9617; break;
    case 0x21: ret = 0x960E; break;
    case 0x51: case 0x61: ret = 0x9620; break;
    case 0x71: ret = 0x800496C4; break;
    case 0x12: case 0xF1: case 0xF2:
    default: ret = 0x8300; break;
    }
    return ret;
}

extern "C" u32 func_0005340C(s32, s32);

extern "C" u32 func_0004576C(s32 dir, s32 val) {
    if (D_00063100 == 0) return 0x961D;
    if (val <= 0) return 0x9619;
    if (dir != 0) {
        if (dir != 1) return 0x9619;
        val = -val;
    }
    func_0002DC5C((volatile s32 *)&D_00063114);
    u32 r = func_0005340C((MusicMainObj *)(D_00063100), val);
    u32 ret;
    if (r != 0) {
        func_0002DC98((s32)&D_00063114);
        switch (r) {
        case 4: ret = 0x9624; break;
        case 0x71: ret = 0x800496C4; break;
        case 0xF1: ret = 0x9619; break;
        default: ret = 0x8300; break;
        }
    } else {
        func_0002D9D0(&D_0006311C, &D_00063114, D_00061CA0, 0);
        switch ((u32)D_00061C8C) {
        case 0: ret = 0; break;
        case 4: ret = 0x9624; break;
        case 0x11: ret = 0x9617; break;
        case 0x51: case 0x61: ret = 0x9620; break;
        case 0x71: ret = 0x800496C4; break;
        case 0xF1: case 0xF2:
        default: ret = 0x8300; break;
        }
        func_0002DC98((s32)&D_00063114);
    }
    return ret;
}

extern "C" u32 func_000534E0(s32);

extern "C" u32 func_000458DC(long *out) {
    if (out == 0) return 0x9619;
    if (D_00063100 == 0) return 0x961D;
    func_0002DC5C((volatile s32 *)&D_00063114);
    u32 r = func_000534E0(D_00063100);
    if (r != 0) {
        func_0002DC98((s32)&D_00063114);
        return 0x8300;
    }
    func_0002D9D0(&D_0006311C, &D_00063114, D_00061CA4, 0);
    *out = D_00061C88;
    u32 code = D_00061C8C;
    u32 ret;
    switch (code) {
    case 0: ret = 0; break;
    case 4: ret = 0x9624; break;
    case 0x21: ret = 0x9614; break;
    case 0x71: ret = 0x800496C4; break;
    case 0x11: case 0xF1: case 0xF2:
    default: ret = 0x8300; break;
    }
    func_0002DC98((s32)&D_00063114);
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00049240(void) {
    s32 ret = 0x961D;
    if (D_00063100 != 0) {
        ret = 0x961F;
    }
    return ret;
}

s32 func_00049258(void) {
    return (D_00063100 != 0) ? 0 : 0x961D;
}
#endif

#if FW_VERSION < 152
s32 func_000459E8(void) {
    return (D_00063100 == 0) ? 0x961D : 0x961F;
}

s32 func_00045A04(void) {
    return (-(D_00063100 != 0) & 0xFFFF69E3) + 0x961D;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004870C(void *, s32 *);
struct MuStr45A2C {
    MuBuf_00001290 b;
    s32 len;
    s32 pad[6];
    MuStr45A2C(const char *p) {
        b.buf = (char *) &PRX_ZERO;
        len = 0;
        func_00001340(this, p);
    }
};

extern "C" s32 func_00045A2C(const char *path, s32 *out) {
    Class_0005FD60 *p = (Class_0005FD60 *) operator new(sizeof(Class_0005FD60));
    {
        MuStr45A2C s(path);
        new (p) Class_0005FD60(*(const VStr *) &s);
    }
    s32 res;
    *out = func_0004870C(p, &res);
    if (__builtin_expect(p != 0, 0)) {
        delete p;
    }
    return res;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FAF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FB00);

INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FB70);

INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FB8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FBA8);

INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FBF0);
#endif

#if FW_VERSION == 103
extern "C" s32 D_00065E40;
#define MU_UMD_10 D_00065E40
#endif

#if FW_VERSION == 150
extern "C" s32 D_00067CC0;
#define MU_UMD_10 D_00067CC0
#endif

#if FW_VERSION == 152
extern "C" s32 D_00067640;
#define MU_UMD_10 D_00067640
#endif

#if FW_VERSION == 100
#define MU_UMD_10 D_00063110
#endif

#if FW_VERSION < 201
void func_00045AD0(s32 init, s32 prio) {
    static const char kLock[24] = "UMDAudioApiEventLock";
    static const char kCondVar[32] = "UMDAudioApiEventCondVar";
    if ((prio == 0xFFFF) & (init == 1)) {
        new ((void *) &D_00063114) Class_0005E098(kLock);
        new ((void *) &D_0006311C) Class_0005E088((void *) kCondVar);
        D_00063124 = MU_UMD_10;
    }
    if ((prio == 0xFFFF) & (init == 0)) {
        D_0006311C.Class_0005E088::~Class_0005E088();
        D_00063114.Class_0005E098::~Class_0005E098();
    }
}

void func_00045B84(void) {
    func_00045AD0(1, 0xFFFF);
}

void func_00045BA4(void) {
    func_00045AD0(0, 0xFFFF);
}

Class_0005FC88::Class_0005FC88() {
    this->unk4 = 0;
}

Class_0005FC88::~Class_0005FC88() {
}
#endif

#if FW_VERSION < 152
s32 *func_00045C34(void) {
    return (s32 *)&D_0006312C;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_00045C34(void) {
    return (M2C_UNK *)&D_0006312C;
}
#endif

#if FW_VERSION < 201
struct Node45C40 {
    virtual ~Node45C40();
    virtual void SetListener(void *p);
    virtual s32 Start();
};

struct Base0_45C40 {
    virtual ~Base0_45C40();
};

struct Sink45C40 {
    virtual ~Sink45C40();
};

struct Reader45C40 : Base0_45C40, Node45C40 {
    Reader45C40(s32);
    u8 pad8[0x6C];
};

struct Dec45C40 : Base0_45C40, Sink45C40, Node45C40 {
    Dec45C40(s32);
    u8 padC[0x4128];
};

struct Dec2_45C40 : Dec45C40 {
    Dec2_45C40(s32);
    u8 pad4134[0x4000];
};

struct Ring45C40 : Node45C40 {
    Ring45C40(s32, s32, void *, void *);
    u8 pad4[0x30];
};

struct Audio45C40 : Node45C40, Sink45C40 {
    Audio45C40(s32, s32, void *, s32);
#if FW_VERSION < 150
    u8 pad8[0x12A8];
#else
    u8 pad8[0x12B0];
#endif
};

struct Pipe45C40 {
    Pipe45C40(s32, void *, void *, void *, void *);
    virtual ~Pipe45C40();
    u8 pad4[0x154];
};

struct Factory45C40 {
    u32 w0;
    s32 mode;
    s32 Create(s32 a1, s32 mode);
};

extern "C" s32 func_00052EF8(void *);

s32 Factory45C40::Create(s32 a1, s32 mode) {
    Factory45C40 *self = this;
    self->mode = mode;
    Reader45C40 *reader = new Reader45C40(MU_READER_PRIORITY);
    Ring45C40 *ring = 0;
    Audio45C40 *aud = 0;
    Dec45C40 *dec = 0;

    switch (self->mode) {
    case 0:
    case 2: {
        if (self->mode == 2) {
            dec = new Dec2_45C40(MU_DECODER_PRIORITY);
        } else {
            dec = new Dec45C40(MU_DECODER_PRIORITY);
        }
        ring = new Ring45C40(MU_RING_SIZE, MU_RING_COUNT, reader, (Sink45C40 *)dec);
        aud = new Audio45C40(0x2000, MU_AUDIO_COUNT, dec, a1);
        if (reader != 0) {
            func_0005090C((MusicMainObj *)reader, (s32)ring);
        }
        if (dec != 0) {
            func_000501CC((MusicMainObj *) dec, (s32)ring);
            func_000501D4((MusicMainObj *) dec, (s32)(Sink45C40 *)aud);
        }
        break;
    }
    case 3: {
        aud = new Audio45C40(0x1000, 0x10, reader, a1);
        if (reader != 0) {
            func_0005090C((MusicMainObj *)reader, (s32)(Sink45C40 *)aud);
        }
        break;
    }
    }

    Pipe45C40 *pipe = new Pipe45C40(MU_PIPE_PRIORITY, reader, ring, dec, aud);

    if (pipe == 0 || reader == 0 || aud == 0 || ((dec == 0 || ring == 0) && self->mode != 3)) {
        delete pipe;
        delete reader;
        delete dec;
        delete aud;
        delete pipe;
        return 0;
    }

    if (self->mode == 3) {
        if (!func_00052EF8(pipe) || !reader->Start() || !aud->Start()) {
            delete pipe;
            delete reader;
            delete aud;
        }
    } else {
        if (!func_00052EF8(pipe) || !reader->Start() || !dec->Start() || !aud->Start() || !ring->Start()) {
            delete pipe;
            delete reader;
            delete dec;
            delete aud;
            delete ring;
        }
    }

    reader->SetListener(pipe);
    if (dec != 0) {
        dec->SetListener(pipe);
    }
    aud->SetListener(pipe);
    return (s32)pipe;
}

struct Self460E0 {
    s32 unk0;
    s32 unk4;
    s32 Destroy(Deletable_45250 *obj);
};

s32 Self460E0::Destroy(Deletable_45250 *obj) {
    Self460E0 *self = this;
    if (obj == 0) {
        return 0xF1;
    }
    Deletable_45250 *p = (Deletable_45250 *) func_00052F7C((MusicMainObj *) obj);
    if (p != 0) {
        goto L_del;
    }
L1:
    switch (self->unk4) {
    case 0:
        delete (Deletable_45250 *) func_00052F84((MusicMainObj *) obj);
        break;
    case 2:
        delete (Deletable_45250 *) func_00052F84((MusicMainObj *) obj);
        break;
    case 3:
    case 4:
        break;
    }
    delete (Deletable_45250 *) func_00052F8C((MusicMainObj *) obj);
    delete (Deletable_45250 *) func_00052F94((MusicMainObj *) obj);
    if (obj == 0) {
        goto L_ret;
    }
    delete obj;
L_ret:
    return 0;
L_del:
    delete p;
    goto L1;
}

extern "C" s32 func_000461E0(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        new (&D_0006312C) Class_0005FC88();
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        D_0006312C.Class_0005FC88::~Class_0005FC88();
    }
}

void func_0004625C(void) {
    func_000461E0(1, 0xFFFF);
}

void func_0004627C(void) {
    func_000461E0(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FC48);

INCLUDE_RODATA("nonmatchings/music_plugin_00044BE4", D_0005FC88);

Class_0005FCC0::Class_0005FCC0()
    : speed(0), startMs(-1), endMs(-1), curSpeed(0), curTime(-1.0f), unk64(0), unk68(0), unk6C(0) {}

Class_0005FCC0::Class_0005FCC0(s32 arg)
    : Class_00060C48(arg), speed(0), startMs(-1), endMs(-1), curSpeed(0), curTime(-1.0f), unk64(0), unk68(0), unk6C(0) {}

Class_0005FCC0::~Class_0005FCC0() {
    if (unk68 != 0) {
        delete unk68;
        unk68 = 0;
    }
    if (unk6C != 0) {
        delete unk6C;
        unk68 = 0;
    }
}

struct Self44BE4 {
    u8 pad0[0x14];
    s32 lock;
    u8 pad18[8];
    s32 state;
    u8 pad24[0x18];
    u8 pathStr[0x18];
    s32 unk54;
    s32 unk58;
    volatile float unk5C;
    u8 pad60[8];
    Class_0005FD60 *unk68;
    Class_0005FD60 *unk6C;
    s32 Method_4681C(const char *path);
};

extern "C" s32 func_00046618(struct Self44BE4 *ctx_obj, const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C((s32) &ctx_obj->lock);
    if (ctx_obj->state != 2) {
        func_0002DC98((s32) &ctx_obj->lock);
        return 0x21;
    }
    if (ctx_obj->unk68 != 0) {
        const char **p = ((const char **(*)(s32)) func_000475D8)((s32) ctx_obj->unk68);
        s32 cmp;
        {
            MuStr45A2C s(path);
            cmp = sce_paf_private_strcmp(*p, *(const char **) &s);
        }
        if (cmp == 0) {
            func_0002DC98((s32) &ctx_obj->lock);
            return 0;
        }
        if (ctx_obj->unk68 != 0) {
            delete ctx_obj->unk68;
        }
        ctx_obj->unk68 = 0;
    }
    ctx_obj->unk5C = -1.0f;
    if (ctx_obj->unk6C != 0) {
        const char **p = ((const char **(*)(s32)) func_000475D8)((s32) ctx_obj->unk6C);
        s32 cmp;
        {
            MuStr45A2C s(path);
            cmp = sce_paf_private_strcmp(*p, *(const char **) &s);
        }
        if (cmp == 0) {
            ctx_obj->unk68 = ctx_obj->unk6C;
            ctx_obj->unk6C = 0;
            func_0002DC98((s32) &ctx_obj->lock);
            return 0;
        }
        if (ctx_obj->unk6C != 0) {
            delete ctx_obj->unk6C;
        }
        ctx_obj->unk6C = 0;
    }
    MuStr45A2C s(path);
    Class_0005FD60 *obj = new Class_0005FD60(*(const VStr *) &s);
    ctx_obj->unk68 = obj;
    if (obj == 0) {
        func_0002DC98((s32) &ctx_obj->lock);
        return 4;
    }
    ctx_obj->unk54 = -1;
    func_00001340((s32) ctx_obj->pathStr, (s32) path);
    func_0002DC98((s32) &ctx_obj->lock);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0004681C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00055700(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 Self44BE4::Method_4681C(const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C((s32) &this->lock);
    if (this->unk6C != 0) {
        func_000475BC((s32) this->unk6C);
        delete this->unk6C;
        this->unk6C = 0;
    }
    MuStr45A2C s(path);
    Class_0005FD60 *p = new Class_0005FD60(*(const VStr *) &s);
    this->unk6C = p;
    if (p == 0) {
        func_0002DC98((s32) &this->lock);
        return 4;
    }
    s32 a = 0;
    s32 b = -1;
    if (func_000475A0((s32) p) < 0) {
        func_0002DC98((s32) &this->lock);
        return 0x11;
    }
    if (func_000477E0((MusicDec477E0 *) this->unk6C, &a, &b) == 0) {
        func_000475BC((s32) this->unk6C);
        func_0002DC98((s32) &this->lock);
        return b;
    }
    if (((s32 (*)(s32)) func_000475BC)((s32) this->unk6C) < 0) {
        func_0002DC98((s32) &this->lock);
        return 0x12;
    }
    func_0002DC98((s32) &this->lock);
    return 0;
}
#endif

#if FW_VERSION < 201
void func_0004699C(MusicDecCtx *arg0, s32 arg1) {
    arg0->unk48 = arg1;
}

s32 func_000469A4(MusicDecCtx *arg0) {
    return arg0->unk48;
}

extern "C" s32 func_000469AC(char *arg0, s32 arg1) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(s32 *)(arg0 + 0x4C) = arg1;
    *(float *)(arg0 + 0x5C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}

extern "C" s32 func_00046A28(char *arg0, s32 arg1) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(s32 *)(arg0 + 0x50) = arg1;
    *(float *)(arg0 + 0x5C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}

s32 func_00046AA4(MusicDecCtx *arg0) {
    return arg0->unk4C;
}

s32 func_00046AAC(MusicMainObj *arg0) {
    return arg0->unk50;
}
#endif

#if FW_VERSION < 201
struct Self46AB4 {
    u8 unk0[0x14];
    s32 lock[3];
    u8 unk20[0x54 - 0x20];
    s32 duration;           /* +0x54, -1: not known yet */
    u8 unk58[0x68 - 0x58];
    s32 reader;             /* +0x68 */
    s32 unk6C;
};
extern "C" s32 func_00046AB4(Self46AB4 *arg0) {
    func_0002DC5C((volatile s32 *) arg0->lock);
    if (arg0->duration >= 0) {
        func_0002DC98((s32) arg0->lock);
        return arg0->duration;
    }
    if (arg0->reader == 0) {
        func_0002DC98((s32) arg0->lock);
        return -1;
    }
    if (func_000475A0(arg0->reader) < 0) {
        func_0002DC98((s32) arg0->lock);
        return -1;
    }
    s32 tmp = -1;
    if (func_000477E0((MusicDec477E0 *) arg0->reader, &arg0->duration, &tmp) == 0) {
        func_000475BC(arg0->MU_46AB4_READER);
        func_0002DC98((s32) arg0->lock);
        return -1;
    }
    func_000475BC(arg0->MU_46AB4_READER2);
    func_0002DC98((s32) arg0->lock);
    return arg0->duration;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00046B68(char *arg0) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(float *)(arg0 + 0x5C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}

extern "C" s32 func_00046BD4(s32 *arg0) {
    s32 ret = 4;
    void *p = (void *) arg0[0x1A];
    if (p != 0) {
        if (((s32 (*)(void *))func_000475A0)(p) < 0) {
            ret = 0x11;
        } else {
            arg0[0x16] = 0;
            ret = 0;
        }
    }
    return ret;
}

extern "C" s32 func_00046C20(MusicDecCtx *arg0) {
    s32 ret = 4;
    void *p = arg0->unk68;
    if (p != 0) {
        s32 r = ((s32 (*)(void *))func_000475BC)(p);
        ret = 0;
        if (r < 0) ret = 0x12;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" {
extern s32 D_00061CA8;
extern s32 func_000475F4(void *, s32, s32, s32);
extern s32 func_00047960(void *, s32, void *, s32 *);
}

struct Out46C64;
struct Self46C64 {
    u8 pad0[0x14];
    s32 lock;                // 0x14
    u8 pad18[0x30];
    volatile s32 speed;      // 0x48
    volatile s32 startMs;    // 0x4C
    volatile s32 endMs;      // 0x50
    s32 duration;            // 0x54
    s32 curSpeed;            // 0x58
    volatile float curTime;  // 0x5C
    float step;              // 0x60
    u8 pad64[0x4];
    void *reader;            // 0x68
    u8 pad6C[0x4];
    s32 skipCount;           // 0x70
    s32 Method_46C64(Out46C64 *out);
};

struct Out46C64 {
    s32 f0;
    s32 f4;
    s32 outSize;    // 0x08
    float outTime;  // 0x0C
    float outDur;   // 0x10
    u32 outRate;    // 0x14
    s32 outCh;      // 0x18
    s32 outFlag;    // 0x1C
};

struct Pkt46C64 {
    s32 f0;         // 0x00
    s32 f4;         // 0x04
    u32 rate;       // 0x08
    u32 samples;    // 0x0C
    float frameMs;  // 0x10
    u8 chMode;      // 0x14
    u8 pad15[0xB];
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Self46C64::Method_46C64(Out46C64 *out) {
    if (this->reader == 0) {
        return 4;
    }
    if (out == 0) {
        return 0xF1;
    }

    func_0002DC5C(&this->lock);
    if (this->speed == 0) {
        func_0002DC98((s32)&this->lock);
        return 0xF1;
    }
    if (this->speed != this->curSpeed) {
        if (this->speed == 1) {
            func_000475F4(this->reader, 0, 0, 0);
        } else if (this->speed > 0) {
            func_000475F4(this->reader, 1, (this->speed - 1) * D_00061CA8, D_00061CA8);
        } else if (this->speed < 0) {
            func_000475F4(this->reader, 2, (this->speed - 1) * D_00061CA8, D_00061CA8);
        }
        this->curSpeed = this->speed;
    }
    func_0002DC98((s32)&this->lock);

    Pkt46C64 pkt;
    s32 err = -1;
    pkt.f0 = out->f0;
    pkt.f4 = out->f4;
    s32 ok;

    if (this->curTime < 0.0f) {
        if (func_000477E0((MusicDec477E0 *)this->reader, &this->duration, &err) == 0) {
            return err;
        }
        if (this->duration < 0) {
            return 0x52;
        }
        if (this->curSpeed > 0) {
            if (this->startMs >= 0) {
                ok = func_00047960(this->reader, this->startMs, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)this->startMs;
                    this->step = pkt.frameMs;
                    this->skipCount = 1;
                }
            } else {
                ok = ((s32 (*)(void *, void *, s32 *))func_000478CC)(this->reader, &pkt, &err);
                if (ok != 0) {
                    this->curTime = 0.0f;
                    this->step = pkt.frameMs;
                }
            }
        } else {
            if (this->endMs < 0) {
                float f24 = 0.0f;
                if (((s32 (*)(void *, float *, s32 *))func_00047858)(this->reader, &f24, &err) == 0) {
                    return err;
                }
                u32 seekPos = (u32)((float)(u32)this->duration - (float)D_00061CA8 * f24);
                ok = func_00047960(this->reader, (s32)seekPos, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)(u32)this->duration - f24;
                    this->step = pkt.frameMs;
                    this->skipCount = 1;
                }
            } else {
                if ((u32)this->duration < (u32)this->endMs) {
                    out->outSize = 0;
                    out->outFlag = 2;
                    return 5;
                }
                float frame = 0.0f;
                if (((s32 (*)(void *, float *, s32 *))func_00047858)(this->reader, &frame, &err) == 0) {
                    return err;
                }
                u32 seekPos = (u32)((float)this->endMs - (float)D_00061CA8 * frame);
                ok = func_00047960(this->reader, (s32)seekPos, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)this->endMs;
                    this->step = pkt.frameMs;
                    this->skipCount = 1;
                }
            }
        }
    } else {
        if (this->curSpeed > 0) {
            if (this->endMs >= 0) {
                if ((s32)this->curTime >= this->endMs) {
                    out->outSize = 0;
                    out->outFlag = 2;
                    return 5;
                }
            } else if (this->curSpeed != 1 && (u32)(s32)this->curTime >= (u32)this->duration) {
                out->outSize = 0;
                out->outFlag = 2;
                return 5;
            }
        } else {
            if ((s32)this->curTime <= this->startMs) {
                out->outSize = 0;
                out->outFlag = 2;
                return 5;
            }
        }

        if (this->curSpeed == 1) {
            ok = ((s32 (*)(void *, void *, s32 *))func_000478F0)(this->reader, &pkt, &err);
            if (ok != 0) {
                this->curTime += this->step;
            }
        } else {
            s32 nextTime = -1;
            if (this->skipCount < D_00061CA8) {
                if (this->curSpeed > 0) {
                    nextTime = (s32)(this->curTime + (float)this->curSpeed * this->step);
                    if (this->endMs >= 0 && nextTime >= this->endMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                } else if (this->curSpeed < 0) {
                    nextTime = (s32)(this->curTime + (float)this->curSpeed * this->step);
                    if (nextTime <= this->startMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                ok = ((s32 (*)(void *, void *, s32 *))func_000478F0)(this->reader, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)nextTime;
                    if (this->curTime < 0.0f) {
                        this->curTime = 0.0f;
                    }
                    this->skipCount++;
                }
            } else {
                if (this->curSpeed > 0) {
                    nextTime = (s32)(this->curTime + (float)this->curSpeed * this->step);
                    if (this->endMs >= 0 && nextTime >= this->endMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                if (this->curSpeed < 0) {
                    nextTime = (s32)(this->curTime + (float)this->curSpeed * this->step);
                    if (nextTime <= this->startMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                ok = func_00047960(this->reader, nextTime, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)nextTime;
                    if (this->curTime < 0.0f) {
                        this->curTime = 0.0f;
                    }
                    this->skipCount = 1;
                }
            }
        }
    }

    if (ok == 0) {
        if (err == 5) {
            out->outSize = 0;
            out->outFlag = 2;
            return 5;
        }
        return err;
    }

    out->outRate = pkt.rate;
    out->outSize = pkt.f4;
    out->outTime = this->curTime;
    out->outDur = (float)pkt.samples * 1000.0f / (float)pkt.rate;
    switch (pkt.chMode) {
    case 0:
        out->outCh = 0;
        break;
    case 1:
        out->outCh = 1;
        break;
    case 2:
        out->outCh = 2;
        break;
    case 3:
        out->outCh = 2;
        break;
    default:
        return -1;
    }
    if (this->curSpeed == 1) {
        out->outFlag = 0;
    } else {
        out->outFlag = 1;
    }
    return 0;
}
#endif


#if FW_VERSION == 100
s32 Self46C64::Method_46C64(Out46C64 *out) {
    if (this->reader == 0) {
        return 4;
    }
    if (out == 0) {
        return 0xF1;
    }

    func_0002DC5C(&this->lock);
    if (this->speed == 0) {
        func_0002DC98((s32)&this->lock);
        return 0xF1;
    }
    if (this->speed != this->curSpeed) {
        if (this->speed == 1) {
            func_000475F4(this->reader, 0, 0, 0);
        } else if (this->speed > 0) {
            func_000475F4(this->reader, 1, (this->speed - 1) * D_00061CA8, D_00061CA8);
        } else if (this->speed < 0) {
            func_000475F4(this->reader, 2, (this->speed - 1) * D_00061CA8, D_00061CA8);
        }
        this->curSpeed = this->speed;
    }
    func_0002DC98((s32)&this->lock);

    Pkt46C64 pkt;
    s32 err = -1;
    pkt.f0 = out->f0;
    pkt.f4 = out->f4;
    s32 ok;

    if (this->curTime < 0.0f) {
        if (func_000477E0((MusicDec477E0 *)this->reader, &this->duration, &err) == 0) {
            return err;
        }
        if (this->duration < 0) {
            return 0x52;
        }
        if (this->curSpeed > 0) {
            if (this->startMs >= 0) {
                ok = func_00047960(this->reader, this->startMs, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)this->startMs;
                    this->step = pkt.frameMs;
                    this->skipCount = 1;
                }
            } else {
                ok = ((s32 (*)(void *, void *, s32 *))func_000478CC)(this->reader, &pkt, &err);
                if (ok != 0) {
                    this->curTime = 0.0f;
                    this->step = pkt.frameMs;
                }
            }
        } else {
            if (this->endMs < 0) {
                float f24 = 0.0f;
                if (((s32 (*)(void *, float *, s32 *))func_00047858)(this->reader, &f24, &err) == 0) {
                    return err;
                }
                u32 seekPos = (u32)((float)(u32)this->duration - (float)D_00061CA8 * f24);
                ok = func_00047960(this->reader, (s32)seekPos, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)(u32)this->duration - f24;
                    this->step = pkt.frameMs;
                    this->skipCount = 1;
                }
            } else {
                if ((float)this->duration * 1000.0f < (float)this->endMs) {
                    out->outSize = 0;
                    out->outFlag = 2;
                    return 5;
                }
                ok = func_00047960(this->reader, this->endMs, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)this->endMs;
                    this->step = pkt.frameMs;
                    this->skipCount = 1;
                }
            }
        }
    } else {
        if (this->curSpeed > 0) {
            if (this->endMs >= 0 && (s32)this->curTime >= this->endMs) {
                out->outSize = 0;
                out->outFlag = 2;
                return 5;
            }
        } else {
            if ((s32)this->curTime <= this->startMs) {
                out->outSize = 0;
                out->outFlag = 2;
                return 5;
            }
        }

        if (this->curSpeed == 1) {
            ok = ((s32 (*)(void *, void *, s32 *))func_000478F0)(this->reader, &pkt, &err);
            if (ok != 0) {
                this->curTime += this->step;
            }
        } else {
            s32 nextTime = -1;
            if (this->skipCount < D_00061CA8) {
                if (this->curSpeed > 0) {
                    nextTime = (s32)(this->curTime + (float)this->curSpeed * this->step);
                    if (this->endMs >= 0 && nextTime >= this->endMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                } else if (this->curSpeed < 0) {
                    nextTime = (s32)(this->curTime + (float)this->curSpeed * this->step);
                    if (nextTime <= this->startMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                ok = ((s32 (*)(void *, void *, s32 *))func_000478F0)(this->reader, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)nextTime;
                    if (this->curTime < 0.0f) {
                        this->curTime = 0.0f;
                    }
                    this->skipCount++;
                }
            } else {
                if (this->curSpeed > 0) {
                    nextTime = (s32)(this->curTime + (float)this->curSpeed * this->step);
                    if (this->endMs >= 0 && nextTime >= this->endMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                if (this->curSpeed < 0) {
                    nextTime = (s32)(this->curTime + (float)this->curSpeed * this->step);
                    if (nextTime <= this->startMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                ok = func_00047960(this->reader, nextTime, &pkt, &err);
                if (ok != 0) {
                    this->curTime = (float)nextTime;
                    if (this->curTime < 0.0f) {
                        this->curTime = 0.0f;
                    }
                    this->skipCount = 1;
                }
            }
        }
    }

    if (ok == 0) {
        if (err == 5) {
            out->outSize = 0;
            out->outFlag = 2;
            return 5;
        }
        return err;
    }

    out->outRate = pkt.rate;
    out->outSize = pkt.f4;
    out->outTime = this->curTime;
    out->outDur = (float)pkt.samples * 1000.0f / (float)pkt.rate;
    switch (pkt.chMode) {
    case 0:
        out->outCh = 0;
        break;
    case 1:
        out->outCh = 1;
        break;
    case 2:
        out->outCh = 2;
        break;
    case 3:
        out->outCh = 2;
        break;
    default:
        return -1;
    }
    if (this->curSpeed == 1) {
        out->outFlag = 0;
    } else {
        out->outFlag = 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
u8 *func_000472B4(MusicMainObj *arg0, s32 *arg1) {
    u8 *temp_s1;

    func_000475A0(arg0->unk68);
    temp_s1 = func_00047B98((struct Oma47C28 *) arg0->unk68, arg1);
    func_000475BC(arg0->unk68);
    return temp_s1;
}
#endif
