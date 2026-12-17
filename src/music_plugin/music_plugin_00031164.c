/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
extern "C" void func_000322B4(void *, s32);
INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031164);

struct Obj31D20;
extern "C" void *func_00031768(u8 *, s32);
extern "C" void *func_000317CC(u8 *, s32);
extern "C" void *func_00031830(u8 *, s32);
extern "C" void *func_00031894(u8 *, s32);
extern "C" void *func_000319AC(u8 *, s32);
extern "C" void *func_00031ABC(u8 *, s32);
extern "C" void *func_00031C28(char *, s32);
extern "C" void *func_00031C94(s32 *, s32);
extern "C" void *func_00031D20(Obj31D20 *, s32);

extern "C" void *func_0003169C(u8 *self, s32 a1, s32 cmd) {
    switch (cmd) {
        case 1:
            return func_00031768(self, a1);
        case 3:
            return func_000317CC(self, a1);
        case 4:
            return func_00031830(self, a1);
        case 5:
            return func_00031894(self, a1);
        case 8:
            return func_00031C94((s32 *) self, a1);
        case 9:
            return func_00031C28((char *) self, a1);
        case 10:
            return func_00031ABC(self, a1);
        case 13:
            return func_000319AC(self, a1);
        case 14:
            return func_00031D20((Obj31D20 *) self, a1);
        default:
            return 0;
    }
}

extern "C" void *func_00031768(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x6c) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x6c));
    return r;
}

extern "C" void *func_000317CC(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x70) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x70));
    return r;
}

extern "C" void *func_00031830(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x74) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x74));
    return r;
}

extern "C" void func_00031E7C(s32 *, s32, s32, s32);

extern "C" void *func_00031894(u8 *arg0, s32 arg1) {
    s32 codec = *(s32 *) (arg0 + 0x64);
    if (codec == 0) {
        return 0;
    }
    s32 type;
    switch (codec) {
    case 0:
        return 0;
    case 0x2026:
    case 0x2030:
    case 0x22018:
        type = 0;
        break;
    case 0x1002817:
    case 0x1002822:
    case 0x100282E:
    case 0x100288B:
    case 0x10028B9:
    case 0x10028FF:
        type = 1;
        break;
    case 0x4002900:
        type = 2;
        break;
    default:
        return 0;
    }
    void *r = 0;
    if (arg1 == 1) {
        r = operator new(0x18);
        ((void (*)(void *, u64)) func_00031E7C)(r, (u64) (u32) type);
    }
    return r;
}

extern const char kDurFmt[28] = "%02d:%02d:%02d";

static inline __attribute__((always_inline)) void *make_dur_319AC(u32 sec, s32 arg1) {
    char buf[0x80];
    switch (arg1) {
    case 1: {
        void *p = operator new(0x18);
        ((void (*)(void *, u64)) func_00031E7C)(p, (u64) sec);
        return p;
    }
    case 2: {
        u32 h = sec / 3600;
        u32 rem = sec - h * 3600;
        u32 m = rem / 60;
        u32 s = rem - m * 60;
        sce_paf_private_sprintf(buf, kDurFmt, h, m, s);
        void *p = operator new(0x1C);
        new (p) Class_0005E548((s32) buf, 8, 1);
        return p;
    }
    default:
        return 0;
    }
}

extern "C" void *func_000319AC(u8 *arg0, s32 arg1) {
    u32 ms = *(u32 *) (arg0 + 0x68);
    void *r = 0;
    if (ms != 0xFFFFFFFFU) {
        r = make_dur_319AC(ms / 1000, arg1);
    }
    return r;
}

extern "C" void *func_00031ABC(u8 *arg0, s32 arg1) {
    s32 codec = *(s32 *) (arg0 + 0x64);
    if (codec == 0) {
        return 0;
    }
    u32 bitrate;
    switch (codec) {
    case 0:
        return 0;
    case 0x2026:
        bitrate = 0x19A28;
        break;
    case 0x2030:
        bitrate = 0x203A0;
        break;
    case 0x22018:
        bitrate = 0x101D0;
        break;
    case 0x1002817:
        bitrate = 0x7D00;
        break;
    case 0x1002822:
        bitrate = 0xBB80;
        break;
    case 0x100282E:
        bitrate = 0xFA00;
        break;
    case 0x100288B:
        bitrate = 0x2EE00;
        break;
    case 0x10028B9:
        bitrate = 0x3E800;
        break;
    case 0x10028FF:
        bitrate = 0x55F00;
        break;
    case 0x4002900:
        bitrate = 0x1587B8;
        break;
    default:
        return 0;
    }
    void *r = 0;
    if (arg1 == 1) {
        r = operator new(0x18);
        ((void (*)(void *, u64)) func_00031E7C)(r, (u64) bitrate);
    }
    return r;
}

extern "C" void f_31E7C(void *, long long) __asm__("func_00031E7C");
extern "C" void *func_00031C28(char *arg0, s32 arg1) {
    register void *r __asm__("$16") = 0;
    if (*(s32 *) (arg0 + 0x7C) >= 0) {
        if (arg1 == 1) {
            r = operator new(0x18);
            f_31E7C(r, (long long) *(s32 *) (arg0 + 0x7C));
        }
    }
    return r;
}

extern "C" void func_0003221C(void *, void *);
extern "C" void *func_00031C94(s32 *arg0, s32 arg1) {
    register s32 *self __asm__("$16") = arg0;
    s32 *r = 0;
    if (self[0x1E] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            r = n;
            s32 *src = (s32 *)self[0x1E];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}

#if FW_VERSION == 100
struct Obj31D20 {
    u8 pad[0x64];
    s32 f64;
};
extern "C" void func_00031E7C(s32 *, s32, s32, s32);

extern "C" void *func_00031D20(Obj31D20 *self, s32 a1) {
    s32 t = self->f64;
    if (t == 0) return 0;
    switch (t) {
    case 0x0:
        break;
    case 0x2026:
    case 0x2030:
    case 0x22018:
    case 0x1002817:
    case 0x1002822:
    case 0x100282E:
    case 0x100288B:
    case 0x10028B9:
    case 0x10028FF:
    case 0x4002900: {
        void *p = 0;
        if (a1 == 1) {
            p = ::operator new(0x18);
            typedef void (*Ctor31E7CFn)(void *, s64);
            ((Ctor31E7CFn)func_00031E7C)(p, 0xAC44LL);
        }
        return p;
    }
    default:
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00031164", func_00031D20);
#endif

s32 func_00031E10(void) {
    return 0x80070005;
}

s32 func_00031E1C(void) {
    return 0;
}

extern "C" void func_00031E24(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 *self __asm__("$18") = arg0;
    _ZN14Class_0005F628C2Ev(arg0);
    self[5] = arg3;
    self[0] = (s32)&D_0005E528;
    self[1] = 1;
    self[4] = arg2;
}

extern "C" void func_00031E7C(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 *self __asm__("$18") = arg0;
    _ZN14Class_0005F628C2Ev(arg0);
    self[5] = arg3;
    self[0] = (s32)&D_0005E528;
    self[1] = 1;
    self[4] = arg2;
}

Class_0005E528_b2::~Class_0005E528_b2() {
}

Class_0005E538_b2::Class_0005E538_b2(s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) : Class_0005E548(arg1, arg2, arg3) {
    this->unk1C = arg4;
    this->unk20 = arg5;
    this->unk4 = 6;
}

Class_0005E538_b2::~Class_0005E538_b2() {
}

Class_0005E548::Class_0005E548(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = 2;
    M2C_FIELD(this, s32 *, 0x14) = 0;
    M2C_FIELD(this, char **, 0xC) = 0;
    M2C_FIELD(this, s32 *, 0x10) = 0;
    M2C_FIELD(this, s32 *, 0x18) = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        M2C_FIELD(this, char **, 0xC) = new char[arg2 + 3];
        if (M2C_FIELD(this, char **, 0xC)) {
            sce_paf_private_memset(M2C_FIELD(this, char **, 0xC), 0, arg2 + 3);
            sce_paf_private_memcpy(M2C_FIELD(this, char **, 0xC), (void *)arg1, arg2);
            M2C_FIELD(this, s32 *, 0x10) = arg2;
            M2C_FIELD(this, s32 *, 0x18) = arg2 + 3;
        }
    }
    M2C_FIELD(this, s32 *, 0x14) = arg3;
}

extern "C" char D_0005E548[];
struct S3221C {
    const void *vptr;
    s32 unk4;
    s32 pad8;
    char *buf;
    s32 unk10;
    s32 unk14;
    u32 len;
};

extern "C" void func_0003221C(void *dst, void *src) {
    S3221C *t = (S3221C *) dst;
    const S3221C *o = (const S3221C *) src;
    _ZN14Class_0005F628C2Ev(t);
    t->buf = 0;
    t->unk4 = 2;
    t->vptr = D_0005E548;
    t->unk14 = 0;
    t->len = 0;
    t->unk10 = 0;
    if (o->buf != 0) {
        t->buf = new char[o->len];
        if (t->buf != 0) {
            sce_paf_private_memcpy(t->buf, o->buf, o->len);
            t->unk10 = o->unk10;
            t->len = o->len;
        }
    }
    t->unk14 = o->unk14;
}

extern "C" void func_000322B4(void *dst, s32 src) {
    S3221C *t = (S3221C *) dst;
    const S3221C *o = (const S3221C *) src;
    _ZN14Class_0005F628C2Ev(t);
    t->buf = 0;
    t->unk4 = 2;
    t->vptr = D_0005E548;
    t->unk14 = 0;
    t->len = 0;
    t->unk10 = 0;
    if (o->buf != 0) {
        t->buf = new char[o->len];
        if (t->buf != 0) {
            sce_paf_private_memcpy(t->buf, o->buf, o->len);
            t->unk10 = o->unk10;
            t->len = o->len;
        }
    }
    t->unk14 = o->unk14;
}
#endif
