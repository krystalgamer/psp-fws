/* cst: unmerged */
/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00042204(MusicWorkerLoop *arg0) {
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

s32 func_00042288(s32 arg0, s32 *arg1) {
    s32 p;

    p = *arg1;
    func_000422C8(p);
    func_0002DD6C(p + 0x24, p + 0x2C, p + 0x34);
    return 1;
}
#endif

#if FW_VERSION < 201
extern void (*D_000630D8)(s32, s32);
extern s32 D_00061C68;
extern "C" s32 func_0002D9D0(void *, void *, s32, s32);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" void func_000422C8(MusicWorkerLoop *arg0) {
    func_0002DC5C(arg0->unkC);
    for (;;) {
        if (arg0->unk18 != 0)
            break;
        if (arg0->unk20 >= 0) {
            if (D_000630D8 != 0) {
                s32 code = 0;
                switch (arg0->unk1C) {
                case 2: code = 0x961C; break;
                case 3: code = 0x960D; break;
                case 4: code = 0x960B; break;
                }
                D_000630D8(code, arg0->unk20);
            }
            arg0->unk20 = -1;
        }
        func_0002D9D0(arg0->unk4, arg0->unkC, D_00061C68, 0);
    }
    func_0002DC98((s32)arg0->unkC);
}
#endif

#if FW_VERSION < 201
extern void (*D_000630D4)(s32, s32, u32);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" void func_000423C8(s32 a, s32 b, u32 code) {
    s32 r;
    if (D_000630D4 != 0) {
        switch (code) {
        case 0: r = 0; break;
        case 4: r = 0x9624; break;
        case 0x11: r = 0x9617; break;
        case 0x13:
        case 0x14: r = 0x960A; break;
        case 0x51:
        case 0x61: r = 0x9620; break;
        case 0xF1: r = 0x9619; break;
        default: r = 0x8300; break;
        }
        D_000630D4(r, b, code);
    }
}

extern "C" void func_00042470(MusicWorkerLoop *arg0, s32 arg1, s32 arg2) {
    if (D_000630D8 != 0) {
        func_0002DC5C(arg0->unkC);
        arg0->unk1C = arg2;
        arg0->unk20 = arg1;
        func_0002DA7C((MusicMainObj *)arg0->unk4, D_00061C68);
        func_0002DC98((s32)arg0->unkC);
    }
}

void func_000424F4(s32 arg) {
    if (D_000630DC != NULL) {
        D_000630DC(arg);
    }
}

void func_00042528(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C58;
    D_00061C64 = arg1;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C6C);
    func_0002DC98((s32) &D_000630E4);
}

void func_00042594(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C59;
    D_00061C64 = arg1;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C70);
    func_0002DC98((s32) &D_000630E4);
}

void func_00042600(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5A;
    D_00061C64 = arg1;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C74);
    func_0002DC98((s32) &D_000630E4);
}

void func_0004266C(s32 arg0, s32 arg1) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5B;
    D_00061C64 = arg1;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C78);
    func_0002DC98((s32) &D_000630E4);
}

void func_000426D8(s32 arg0, s32 arg1, s32 arg2) {
    func_0002DC5C((s32) &D_000630E4);
    D_000630F4 = D_00061C5C;
    D_00061C60 = arg1;
    D_00061C64 = arg2;
    func_0002DA7C((MusicMainObj *)(&D_000630EC), D_00061C7C);
    func_0002DC98((s32) &D_000630E4);
}
#endif

#if FW_VERSION < 201
extern Class_0005FA90 *D_000630F8;
extern "C" s32 func_00043138(s32 *, s32);
extern "C" s32 func_00042204(MusicWorkerLoop *);
extern "C" s32 func_00043470(void *, MusicPluginVt **);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00042758(s32 a0, s32 a1) {
    if (D_000630D0 != 0) {
        return 0x961E;
    }
    s32 *obj = func_0004312C();
    if (obj == 0) {
        return 0x9624;
    }
    D_000630D0 = func_00043138(obj, a1);
    if (D_000630D0 == 0) {
        return 0x9624;
    }
    D_000630F8 = new Class_0005FA90(0x32);
    if (D_000630F8 == 0) {
        return 0x9624;
    }
    if (func_00042204((MusicWorkerLoop *) D_000630F8) == 0) {
        func_00043470(obj, (MusicPluginVt **) D_000630D0);
        if (D_000630F8 != 0) {
            delete D_000630F8;
        }
        D_000630F8 = 0;
        return 0x9624;
    }
    func_00052EF0((MusicMainObj *) D_000630D0, (s32) D_000630F8);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00053380(s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00042858(void) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    s32 *obj = func_0004312C();
    if (obj == 0) {
        return 0x9624;
    }
    func_0002DC5C((volatile s32 *)&D_000630E4);
    func_00053380((s32) D_000630D0);
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C70, 0);
    s32 ret = 0x960E;
    switch ((u32)D_00061C64) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x21:
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98((s32)&D_000630E4);
    if (ret != 0) {
        return ret;
    }
    if (func_00043470(obj, (MusicPluginVt **)D_000630D0) != 0) {
        return 0x8300;
    }
    if (D_000630F8 != 0) {
        delete D_000630F8;
        D_000630F8 = 0;
    }
    D_000630D0 = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_00053380(s32);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00042858(void) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    s32 *obj = func_0004312C();
    if (obj == 0) {
        return 0x9624;
    }
    func_0002DC5C((volatile s32 *)&D_000630E4);
    func_00053380((MusicMainObj *)(D_000630D0));
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C70, 0);
    switch ((u32)D_00061C64) {
        case 0:
        case 0x21:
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
    func_0002DC98((s32)&D_000630E4);
    if (func_00043470(obj, (MusicPluginVt **)D_000630D0) != 0) {
        return 0x8300;
    }
    if (D_000630F8 != 0) {
        delete D_000630F8;
        D_000630F8 = 0;
    }
    D_000630D0 = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000532B4(s32, s32, s32, s32, s32);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_000429A8(s32 a0, s32 a1, s32 a2, s32 a3, s32 dir, s32 cb1, s32 cb2, s32 cb3) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    if (dir != 0) {
        a3 = -a3;
        if (dir != 1) {
            return 0x9619;
        }
    }
    func_0002DC5C((volatile s32 *) &D_000630E4);
    s32 r = func_000532B4(D_000630D0, a0, a1, a2, a3);
    s32 ret;
    if (r != 0) {
        func_0002DC98((s32) &D_000630E4);
        switch (r) {
            case 4:
                ret = 0x9624;
                break;
            case 0xF1:
                ret = 0x9619;
                break;
            default:
                ret = 0x8300;
                break;
        }
        return ret;
    }
    D_000630D4 = (void (*)(s32, s32, u32)) cb1;
    D_000630D8 = (void (*)(s32, s32)) cb2;
    D_000630DC = (void (*)(s32)) cb3;
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C6C, 0);
    switch ((u32) D_00061C64) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x21:
            ret = 0x960E;
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98((s32) &D_000630E4);
    return ret;
}

extern "C" s32 func_00042B60(void) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    func_0002DC5C((volatile s32 *) &D_000630E4);
    s32 ret = 0x8300;
    s32 r = func_00053380((MusicMainObj *)(D_000630D0));
    if (r != 0) {
        func_0002DC98((s32) &D_000630E4);
        if (r == 4) {
            ret = 0x9624;
        }
        return ret;
    }
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C70, 0);
    switch ((u32) D_00061C64) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x21:
            ret = 0x960E;
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98((s32) &D_000630E4);
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" u32 func_0005349C(s32, s32);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00042C88(s32 arg0) {
    if (D_000630D0 == 0) return 0x961D;
    if (arg0 == 0) return 0x9619;
    u32 r = func_0005349C(D_000630D0, arg0);
    if (r == 0) return 0;
    s32 ret;
    switch (r) {
    case 4: ret = 0x9624; break;
    case 0x11: ret = 0x9617; break;
    case 0x21: ret = 0x960E; break;
    case 0x12:
    case 0x62: ret = 0x8300; break;
    case 0x51:
    case 0x61: ret = 0x9620; break;
    default: ret = 0x8300; break;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005340C(s32, s32);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00042D34(s32 dir, s32 val) {
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    if (val <= 0) {
        return 0x9619;
    }
    if (dir != 0) {
        if (dir != 1) {
            return 0x9619;
        }
        val = -val;
    }
    func_0002DC5C((volatile s32 *) &D_000630E4);
    s32 r = func_0005340C((MusicMainObj *)(D_000630D0), val);
    s32 ret;
    if (r != 0) {
        func_0002DC98((s32) &D_000630E4);
        switch (r) {
            case 4:
                ret = 0x9624;
                break;
            case 0xF1:
                ret = 0x9619;
                break;
            default:
                ret = 0x8300;
                break;
        }
        return ret;
    }
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C78, 0);
    switch ((u32) D_00061C64) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x11:
            ret = 0x9617;
            break;
        case 0x21:
            ret = 0x960E;
            break;
        case 0x51:
        case 0x61:
            ret = 0x9620;
            break;
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98((s32) &D_000630E4);
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000534E0(s32);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00042E88(s32 *out) {
    if (out == NULL) {
        return 0x9619;
    }
    if (D_000630D0 == 0) {
        return 0x961D;
    }
    func_0002DC5C((volatile s32 *) &D_000630E4);
    if (func_000534E0((s32) D_000630D0) != 0) {
        func_0002DC98((s32) &D_000630E4);
        return 0x8300;
    }
    func_0002D9D0(&D_000630EC, &D_000630E4, D_00061C7C, 0);
    s32 v = D_00061C60;
    u32 st = (u32) D_00061C64;
    *out = v;
    s32 ret;
    switch (st) {
        case 0:
            ret = 0;
            break;
        case 4:
            ret = 0x9624;
            break;
        case 0x21:
            ret = 0x9614;
            break;
        case 0x11:
        case 0x51:
        case 0x61:
        case 0xF1:
        default:
            ret = 0x8300;
            break;
    }
    func_0002DC98((s32) &D_000630E4);
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0004669C(void) {
    s32 ret = 0x961D;
    if (D_000630D0 != 0) {
        ret = 0x961F;
    }
    return ret;
}

s32 func_000466B4(void) {
    return (D_000630D0 != 0) ? 0 : 0x961D;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
s32 func_00042F80(void) {
    return (D_000630D0 == 0) ? 0x961D : 0x961F;
}

s32 func_00042F9C(void) {
    return (-(D_000630D0 != 0) & 0xFFFF69E3) + 0x961D;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00042FC4(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F8E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F928);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F930);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F970);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F978);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F9B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F9C0);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F9DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005F9F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005FA18);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005FA38);
#endif

#if FW_VERSION == 150
extern "C" s32 D_00067C90;
#define MU_MP3_E0 D_00067C90
#endif

#if FW_VERSION == 152
extern "C" s32 D_00067610;
#define MU_MP3_E0 D_00067610
#endif

#if FW_VERSION == 100
#define MU_MP3_E0 D_000630E0
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_00042FD0(s32 init, s32 prio) {
    static const char kLock[24] = "MP3AudioApiEventLock";
    static const char kCondVar[32] = "MP3AudioApiEventCondVar";
    if ((prio == 0xFFFF) & (init == 1)) {
        new ((void *) &D_000630E4) Class_0005E098(kLock);
        new ((void *) &D_000630EC) Class_0005E088((void *) kCondVar);
        D_000630F4 = MU_MP3_E0;
    }
    if ((prio == 0xFFFF) & (init == 0)) {
        D_000630EC.Class_0005E088::~Class_0005E088();
        D_000630E4.Class_0005E098::~Class_0005E098();
    }
}

void func_00043084(void) {
    func_00042FD0(1, 0xFFFF);
}

void func_000430A4(void) {
    func_00042FD0(0, 0xFFFF);
}

Class_0005FAC0::Class_0005FAC0() {
}

Class_0005FAC0::~Class_0005FAC0() {
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 150
s32 *func_0004312C(void) {
    return (s32 *)&D_000630FC;
}
#endif

#if FW_VERSION == 152
M2C_UNK *func_0004312C(void) {
    return (M2C_UNK *)&D_000630FC;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00052EF8(void *);

struct BaseA43138 {
    virtual ~BaseA43138();
};

struct BaseI43138 {
    virtual ~BaseI43138();
    virtual void v8(void *);
    virtual s32 vC();
};

struct Base4_43138 {
    virtual ~Base4_43138();
};

struct ObjA43138 : public BaseA43138, public BaseI43138 {
    u8 pad8[0x5C];
    ObjA43138(s32);
};

struct ObjB43138 : public BaseA43138, public Base4_43138, public BaseI43138 {
    u8 padC[0x4128];
    ObjB43138(s32);
};

struct ObjC43138 : public BaseI43138 {
    u8 pad4[0x30];
    ObjC43138(s32, s32, ObjA43138 *, Base4_43138 *);
};

struct ObjD43138 : public BaseI43138, public Base4_43138 {
#if FW_VERSION < 150
    u8 pad8[0x12A8];
#else
    u8 pad8[0x12B0];
#endif
    ObjD43138(s32, s32, ObjB43138 *, s32);
};

struct ObjE43138 : public BaseA43138 {
    u8 pad4[0x154];
    ObjE43138(s32, ObjA43138 *, ObjC43138 *, ObjB43138 *, ObjD43138 *);
};
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" s32 func_00043138(s32 *arg0, s32 arg1) {
    /* the first argument is the thread priority */
#if FW_VERSION == 100
    ObjA43138 *a = new ObjA43138(0x1E);
    ObjB43138 *b = new ObjB43138(0x28);
#else
    ObjA43138 *a = new ObjA43138(0x19);
    ObjB43138 *b = new ObjB43138(0x14);
#endif
    ObjC43138 *c = new ObjC43138(0x5A1, 6, a, b);
#if FW_VERSION == 100
    ObjD43138 *d = new ObjD43138(0x1200, 6, b, arg1);
#else
    ObjD43138 *d = new ObjD43138(0x1200, 0x10, b, arg1);
#endif

    if (a != NULL) {
        func_0005090C((MusicMainObj *) a, (s32)c);
    }
    if (b != NULL) {
        func_000501CC((MusicMainObj *) b, (s32)c);
        func_000501D4((MusicMainObj *) b, (s32)(Base4_43138 *)d);
    }

#if FW_VERSION == 100
    ObjE43138 *e = new ObjE43138(0x14, a, c, b, d);
#else
    ObjE43138 *e = new ObjE43138(0x1E, a, c, b, d);
#endif

    if (e == NULL || a == NULL || b == NULL || d == NULL || c == NULL) {
        delete e;
        delete a;
        delete b;
        delete d;
        delete e;
        return 0;
    }

    if (!func_00052EF8(e)) {
        goto err;
    }
    if (a->vC() && b->vC() && d->vC() && c->vC()) {
        a->v8(e);
        b->v8(e);
        d->v8(e);
        return (s32)e;
    }

err:
    delete e;
    delete a;
    delete b;
    delete d;
    delete c;
    return 0;
}

extern "C" s32 func_00043470(void *arg0, MusicPluginVt **arg1) {
    s32 var_v0;
    MusicPluginVt **temp_v0;
    MusicPluginVt **temp_v0_2;
    MusicPluginVt **temp_v0_3;
    MusicPluginVt **temp_v0_4;

    var_v0 = 0xF1;
    if (arg1 != NULL) {
        temp_v0 = func_00052F7C((MusicMainObj *) arg1);
        if (temp_v0 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0)->fn04)(temp_v0);
        }
        temp_v0_2 = func_00052F84((MusicMainObj *) arg1);
        if (temp_v0_2 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_2)->fn04)(temp_v0_2);
        }
        temp_v0_3 = func_00052F8C((MusicMainObj *) arg1);
        if (temp_v0_3 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_3)->fn04)(temp_v0_3);
        }
        temp_v0_4 = func_00052F94((MusicMainObj *) arg1);
        if (temp_v0_4 != NULL) {
            ((M2C_UNK (*)(MusicPluginVt **))(*temp_v0_4)->fn04)(temp_v0_4);
        }
        ((M2C_UNK (*)(MusicPluginVt **))(*arg1)->fn04)(arg1);
        var_v0 = 0;
    }
    return var_v0;
}

extern "C" s32 func_0004352C(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 == 1) {
        new (&D_000630FC) Class_0005FAC0();
    }
    if (arg1 == 0xFFFF && arg0 == 0) {
        D_000630FC.Class_0005FAC0::~Class_0005FAC0();
    }
}

void func_000435A8(void) {
    func_0004352C(1, 0xFFFF);
}

void func_000435C8(void) {
    func_0004352C(0, 0xFFFF);
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005FA90);

INCLUDE_RODATA("nonmatchings/music_plugin_00043798", D_0005FAC0);

Class_0005FB00::Class_0005FB00()
    : speed(0), startMs(-1), endMs(-1), duration(-1), curTime(-1.0f), unk54(0), reader(0), unk5C(0), seeked(1) {}

Class_0005FB00::Class_0005FB00(s32 arg)
    : Class_00060C48(arg), speed(0), startMs(-1), endMs(-1), duration(-1), curTime(-1.0f), unk54(0), reader(0), unk5C(0), seeked(1) {}

Class_0005FB00::~Class_0005FB00() {
    if (reader != 0) {
        delete reader;
#if FW_VERSION >= 150
        if (unk5C == reader) {
            unk5C = 0;
        }
#endif
        reader = 0;
    }
    if (unk5C != 0) {
        delete unk5C;
#if FW_VERSION >= 150
        unk5C = 0;
#else
        reader = 0;
#endif
    }
}
#endif

#if FW_VERSION < 201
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
    s32 Method_4392C(const char *path);
};
struct Alloc4392C {
    ~Alloc4392C() {}
};
struct Str4392C {
    MuBuf_00001290 b;
    s32 len;
    Str4392C(const char *s, const Alloc4392C &a = Alloc4392C()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32) this, (s32) s);
    }
};
extern "C" void func_0004D6E0(Sub4392C *, Str4392C *);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00059320(u32);

s32 Self4392C::Method_4392C(const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C((volatile s32 *) this->lock14);
    if (this->state20 != 2) {
        func_0002DC98((s32) this->lock14);
        return 0x21;
    }
    if (this->unk58 != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(this->unk58);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.b.buf);
        }
        if (cmp == 0) {
            if (this->unk58 == this->unk5C) {
                this->unk5C = 0;
            }
            func_0002DC98((s32) this->lock14);
            func_00059320(20000);
            return 0;
        }
        delete this->unk58;
        if (this->unk5C == this->unk58) {
            this->unk5C = 0;
        }
        this->unk58 = 0;
    }
    this->unk4C = -1.0f;
    if (this->unk5C != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(this->unk5C);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.b.buf);
        }
        if (cmp == 0) {
            this->unk58 = this->unk5C;
            this->unk5C = 0;
            func_0002DC98((s32) this->lock14);
            return 0;
        }
        delete this->unk5C;
        this->unk5C = 0;
    }
    Str4392C tmp(path);
    Sub4392C *obj = (Sub4392C *) operator new(0x4190);
    func_0004D6E0(obj, &tmp);
    this->unk58 = obj;
    if (obj == 0) {
        func_0002DC98((s32) this->lock14);
        return 4;
    }
    this->unk48 = -1;
    func_0002DC98((s32) this->lock14);
    return 0;
}
#endif


#if FW_VERSION < 150
s32 Self4392C::Method_4392C(const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C((volatile s32 *) this->lock14);
    if (this->state20 != 2) {
        func_0002DC98((s32) this->lock14);
        return 0x21;
    }
    if (this->unk58 != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(this->unk58);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.b.buf);
        }
        if (cmp == 0) {
            func_0002DC98((s32) this->lock14);
            return 0;
        }
        delete this->unk58;
        this->unk58 = 0;
    }
    this->unk4C = -1.0f;
    if (this->unk5C != 0) {
        const char **s = ((const char **(*)(Sub4392C *)) func_0004DA94)(this->unk5C);
        s32 cmp;
        {
            Str4392C tmp(path);
            cmp = sce_paf_private_strcmp(*s, tmp.b.buf);
        }
        if (cmp == 0) {
            this->unk58 = this->unk5C;
            this->unk5C = 0;
            func_0002DC98((s32) this->lock14);
            return 0;
        }
        delete this->unk5C;
        this->unk5C = 0;
    }
    Str4392C tmp(path);
    Sub4392C *obj = (Sub4392C *) operator new(0x4190);
    func_0004D6E0(obj, &tmp);
    this->unk58 = obj;
    if (obj == 0) {
        func_0002DC98((s32) this->lock14);
        return 4;
    }
    this->unk48 = -1;
    func_0002DC98((s32) this->lock14);
    return 0;
}
#endif

#if FW_VERSION < 201
struct VStrAlloc43B24 {
    ~VStrAlloc43B24() {}
};

struct VStr43B24 {
    MuBuf_00001290 b;
    s32 len;
    VStr43B24(const char *s, const VStrAlloc43B24 &a = VStrAlloc43B24()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32) this, (s32) s);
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
    u8 pad18[0x58 - 0x18];
    MuFile43B24 *current;
    MuFile43B24 *file;
};
#endif

#if FW_VERSION < 150
extern "C" s32 func_00043B24(struct Self43B24 *obj, const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C(&obj->lock);
    if (obj->file != 0) {
        func_0004DA78((s32) obj->file);
        if (obj->file != 0) {
            delete obj->file;
        }
        obj->file = 0;
    }
    VStr43B24 s(path);
    obj->file = new MuFile43B24(s);
    if (obj->file == 0) {
        func_0002DC98((s32) &obj->lock);
        return 4;
    }
    s32 tmp20 = 0;
    u32 tmp24 = (u32) -1;
    if (func_0004DA5C((s32) obj->file) < 0) {
        func_0002DC98((s32) &obj->lock);
        return 0x11;
    }
    if (func_0004DAB0((s32) obj->file, &tmp20, (s32 *) &tmp24) != 0) {
        func_0004DA78((s32) obj->file);
        func_0002DC98((s32) &obj->lock);
        return 0;
    }
    s32 err;
    switch (tmp24) {
    case 0x1003: err = 0x14; break;
    case 0x1004: err = 0x13; break;
    case 0x1006: err = 0x51; break;
    default: err = -1; break;
    }
    func_0004DA78((s32) obj->file);
    func_0002DC98((s32) &obj->lock);
    return err;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline bool samePath(const char **a, const char **b) {
    s32 r = 0;
    if (**a == **b && sce_paf_private_strcmp(*a, *b) == 0) {
        r = 1;
    }
    return r;
}

extern "C" s32 func_00043B24(struct Self43B24 *obj, const char *path) {
    if (path == 0) {
        return 0xF1;
    }
    func_0002DC5C(&obj->lock);
    if (obj->file != 0) {
        const char **name = ((const char **(*)(MuFile43B24 *)) func_0004DA94)(obj->file);
        s32 cmp;
        {
            VStr43B24 tmp(path);
            cmp = sce_paf_private_strcmp(*name, tmp.b.buf);
        }
        if (cmp == 0) {
            func_0002DC98((s32) &obj->lock);
            return 0;
        }
        if (samePath(((const char **(*)(MuFile43B24 *)) func_0004DA94)(obj->file),
                     ((const char **(*)(MuFile43B24 *)) func_0004DA94)(obj->current))) {
            obj->file = obj->current;
            func_0002DC98((s32) &obj->lock);
            return 0;
        }
        func_0004DA78((s32) obj->file);
        if (obj->current == obj->file) {
            obj->file = 0;
        } else {
            if (obj->file != 0) {
                delete obj->file;
            }
            obj->file = 0;
        }
    }
    VStr43B24 s(path);
    obj->file = new MuFile43B24(s);
    if (obj->file == 0) {
        func_0002DC98((s32) &obj->lock);
        return 4;
    }
    s32 tmp20 = 0;
    u32 tmp24 = (u32) -1;
    if (func_0004DA5C((s32) obj->file) < 0) {
        func_0002DC98((s32) &obj->lock);
        return 0x11;
    }
    if (func_0004DAB0((s32) obj->file, &tmp20, (s32 *) &tmp24) != 0) {
        func_0004DA78((s32) obj->file);
        func_0002DC98((s32) &obj->lock);
        return 0;
    }
    s32 err;
    switch (tmp24) {
    case 0x1003: err = 0x14; break;
    case 0x1004: err = 0x13; break;
    case 0x1006: err = 0x51; break;
    default: err = -1; break;
    }
    func_0004DA78((s32) obj->file);
    func_0002DC98((s32) &obj->lock);
    return err;
}
#endif

#if FW_VERSION < 201
s32 func_00043CB0(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}

void func_00043CBC(MusicMainObj *arg0, s32 arg1) {
    arg0->unk3C = arg1;
}

s32 func_00043CC4(MusicMainObj *arg0) {
    return arg0->unk3C;
}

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

s32 func_00043DC4(MusicMainObj *arg0) {
    return arg0->unk40;
}

s32 func_00043DCC(MusicMainObj *arg0) {
    return arg0->unk44;
}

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

extern "C" s32 func_00043EF4(MusicCommonObj *arg0) {
    s32 ret = 4;
    void *p = arg0->unk58;
    if (p != 0) {
        s32 r = ((s32 (*)(void *))func_0004DA5C)(p);
        ret = 0;
        if (r < 0) ret = 0x11;
    }
    return ret;
}

s32 func_00043F38(MusicCommonObj *arg0) {
    s32 ret = 4;
    void *p = arg0->unk58;
    if (p != 0) {
        func_0004DA78(p);
        ret = 0;
    }
    return ret;
}

struct Mp3Frame {
    s32 buf;
    s32 size;
    u32 rate;
    u32 samples;
    u8 chMode;
    u8 unk11;
    u16 delay;
    u16 padding;
    u8 unk16[0xA];
};
struct Mp3FrameOut {
    s32 buf;
    s32 size;
    s32 outSize;
    float outTime;
    float outDur;
    u32 outRate;
    s32 outCh;
    s32 outFlag; /* 0: normal speed, 1: other speed, 2: end */
    bool seeked;
    u16 delay;   /* samples to skip at the start and at the end of the frame */
    u16 padding;
};

/* read the next frame; at any other speed than 1 the frames in between are skipped */
s32 Class_0005FB00::Method_43F6C(Mp3FrameOut *out) {
    if (reader == 0) {
        return 4;
    }
    if (out == 0) {
        return 0xF1;
    }
    if (speed == 0) {
        return 0;
    }
    Mp3Frame frame;
    u32 err = -1;
    frame.buf = out->buf;
    frame.size = out->size;
    if (speed == 0) {
        return 0xF1;
    }
    s32 ok;

    if (curTime < 0.0f) {
        ok = reader->GetDuration(&duration, &err);
        if (ok == 0) {
            switch (err) {
            case 0x1003:
                return 0x14;
            case 0x1004:
                return 0x11;
            case 0x1006:
                return 0x51;
            default:
                return -1;
            }
        }
        if (duration < 0) {
            return 0x52;
        }
        if (speed > 0) {
            if (startMs < 0) {
                ok = reader->ReadFirst(&frame, &err);
                if (ok != 0) {
                    curTime = 0.0f;
                    step = (float)frame.samples * 1000.0f / (float)frame.rate;
                    out->seeked = 0;
                    seeked = 0;
                }
            } else {
                ok = reader->ReadAt(startMs, &frame, &err);
                if (ok != 0) {
                    curTime = (float)startMs;
                    step = (float)frame.samples * 1000.0f / (float)frame.rate;
                    out->seeked = 1;
                    seeked = 1;
                }
            }
        } else {
            if (endMs < 0) {
                u16 frameSamples = 0;
                u16 rate = 0;
                ok = reader->GetSampleRate(&rate, &err);
                if (ok == 0) {
                    switch (err) {
                    case 0x1003:
                        return 0x14;
                    case 0x1004:
                        return 0x13;
                    case 0x1006:
                        return 0x51;
                    default:
                        return -1;
                    }
                }
                ok = reader->GetFrameSamples(&frameSamples, &err);
                if (ok == 0) {
                    switch (err) {
                    case 0x1003:
                        return 0x14;
                    case 0x1004:
                        return 0x13;
                    case 0x1006:
                        return 0x51;
                    default:
                        return -1;
                    }
                }
                ok = reader->ReadAt((u32)((float)(u32)duration - (float)frameSamples * 2000.0f / (float)rate), &frame, &err);
                if (ok != 0) {
                    curTime = (float)(u32)duration - (float)frame.samples * 1000.0f / (float)frame.rate;
                    step = (float)frame.samples * 1000.0f / (float)frame.rate;
                    out->seeked = 1;
                    seeked = 1;
                }
            } else {
                if ((float)endMs > (float)duration * 1000.0f) {
                    out->outSize = 0;
                    out->outFlag = 2;
                    return 5;
                }
                ok = reader->ReadAt(endMs, &frame, &err);
                if (ok != 0) {
                    curTime = (float)endMs;
                    step = (float)frame.samples * 1000.0f / (float)frame.rate;
                    out->seeked = 1;
                    seeked = 1;
                }
            }
        }
    } else {
        if (speed > 0) {
            if (endMs >= 0 && (s32)curTime >= endMs) {
                out->outSize = 0;
                out->outFlag = 2;
                return 5;
            }
        } else {
            if ((s32)curTime <= startMs) {
                out->outSize = 0;
                out->outFlag = 2;
                return 5;
            }
        }

        if (speed == 1) {
            ok = reader->ReadNext(&frame, &err);
            if (ok != 0) {
                curTime += (float)(s32)step;
                out->seeked = 0;
                seeked = 0;

            }
        } else {
            s32 nextTime = -1;
            if (seeked) {
                if (speed > 0) {
                    nextTime = (s32)(curTime + step);
                    if (endMs >= 0 && nextTime >= endMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                if (speed < 0) {
                    nextTime = (s32)(curTime - step);
                    if (nextTime <= startMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                ok = reader->ReadNext(&frame, &err);
                if (ok != 0) {
                    curTime = (float)nextTime;
                    if (curTime < 0.0f) {
                        curTime = 0.0f;
                    }
                    out->seeked = 0;
                    seeked = 0;
                }
            } else {
                if (speed > 0) {
                    nextTime = (s32)(curTime + step * (float)(speed - 1));
                    if (endMs >= 0 && nextTime >= endMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                if (speed < 0) {
                    nextTime = (s32)(curTime + step * (float)(speed + 1));
                    if (nextTime <= startMs) {
                        out->outSize = 0;
                        out->outFlag = 2;
                        return 5;
                    }
                }
                ok = reader->ReadAt(nextTime, &frame, &err);
                if (ok != 0) {
                    curTime = (float)nextTime;
                    if (curTime < 0.0f) {
                        curTime = 0.0f;
                    }
                    out->seeked = 1;
                    seeked = 1;
                }
            }
        }
    }

    if (ok == 0) {
        if (err == 0x1007) {
            out->outSize = 0;
            out->outFlag = 2;
            return 5;
        }
        switch (err) {
        case 0x1003:
            return 0x14;
        case 0x1004:
            return 0x13;
        case 0x1008:
            return 0x51;
        case 0x100B:
            return 0x45;
        default:
            return -1;
        }
    }

    out->outRate = frame.rate;
    out->outSize = frame.size;
    out->outTime = curTime;
    out->outDur = (float)(frame.samples - frame.delay - frame.padding) * 1000.0f / (float)frame.rate;
    switch (frame.chMode) {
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
    out->delay = frame.delay;
    out->padding = frame.padding;
    if (speed == 1) {
        out->outFlag = 0;
    } else {
        out->outFlag = 1;
    }
    return 0;
}
#endif
