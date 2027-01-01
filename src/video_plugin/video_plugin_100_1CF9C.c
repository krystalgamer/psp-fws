/* cflags: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION < 201
extern "C" {
extern u8 D_0004312C[];
extern u8 D_00043138[];
extern u8 D_00043250[];
void func_00036C40(void *);
void func_00028808(void *);
void func_00035EE0(void *);
void func_00027714(void *);
void func_000352C8(void *);
void func_00026C1C(void *);
}
#endif

#if FW_VERSION < 201
Class_00043250::Class_00043250() : Class_00043FD0((M2C_UNK) D_0004312C, (M2C_UNK) D_00043138) {
}

Class_00043250::~Class_00043250() {
    if (m764 != 0) delete m764;
    if (m768 != 0) delete m768;
}
#endif

#if FW_VERSION < 201
extern char D_00043144[];
extern char D_00043154[];
extern char D_00043164[];
extern char D_00043174[];
extern char D_00043184[];
extern char D_00043194[];
extern char D_000431A4[];
extern char D_000431B4[];
extern char D_000431C4[];
extern char D_000431D4[];

extern "C" void *func_000219E4(const char *);
extern "C" void func_0003936C(void *);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 103
extern char D_000460DC[];
#define BUSY_EVF_NAME D_000460DC
#define HDL_SET_SOURCE func_0003B388
#elif FW_VERSION >= 150
extern char D_00048100[];
#define BUSY_EVF_NAME D_00048100
#define HDL_SET_SOURCE func_0003F7D4
#else
#define HDL_SET_SOURCE func_0003B37C
#endif

Class_00043250::Class_00043250(const char *path)
    : Class_00043FD0((M2C_UNK) &D_00043154, (M2C_UNK) &D_00043144),
      m76C(D_00043164)
#if FW_VERSION >= 103
      , evf_103(BUSY_EVF_NAME)
#endif
{
    f918 = 0;
    m774 = 0;
    m934 = 0;
#if FW_VERSION >= 103
    m764 = 0;
    m768 = 0;
#endif
    f7D4 = 0;
#if FW_VERSION >= 103
    func_0002E758((VideoStateObj *) &evf_103, 1);
#else
    m7D0 = 0;
#endif
    sce_paf_private_memset(m938, 0, 0x24);
    sce_paf_private_memset(m7D8, 0, 0x134);
    sce_paf_private_memset(m778, 0, 0x28);
    sce_paf_private_memset(&m91C, 0, 0xC);
    sce_paf_private_memset(m928, 0, 0xC);
    sce_paf_private_memset(m7A0, 0, 0x34);
#if FW_VERSION >= 103
    sce_paf_private_memset(m7D4_103, 0, 0x34);
#endif

    Class_00043250_Hdl2 *p768 = (Class_00043250_Hdl2 *) func_000219E4(path);
    m768 = p768;
    if (__builtin_expect(p768 == 0, 1)) {
        f918 = 0x301;
        return;
    }

    if ((u32) sce_paf_private_strlen(path) < 0x40) {
        sce_paf_private_memcpy(f95C, path, sce_paf_private_strlen(path));
        f95C[sce_paf_private_strlen(path)] = 0;
    } else {
        f95C[0] = 0;
    }

    Class_00043250_Hdl *v764 = (Class_00043250_Hdl *) operator new(PER_FW(0xAA4, 0xAC4, 0xB8C, 0xB8C));
    func_0003936C(v764);
    m764 = v764;
    if (__builtin_expect(v764 == 0, 1)) {
        f918 = 0x302;
        return;
    }

    if ((f918 = v764->GetErr()) != 0) goto done;
    if ((f918 = m40.GetErr()) != 0) goto done;
    if ((f918 = m178.GetErr()) != 0) goto done;
    if ((f918 = m29C.GetErr()) != 0) goto done;
    if ((f918 = m200.GetErr()) != 0) goto done;
    if ((f918 = m410.GetErr()) != 0) goto done;
    if ((f918 = m550.GetErr()) != 0) goto done;

    HDL_SET_SOURCE((VideoStateObj *)(v764), (s32) m768);
    m764->v64(f95C);
#if FW_VERSION >= 103
    func_0002A014((VideoStateObj *)(&m29C), (s32) m764);
    func_000290F0((VideoStateObj *)(&m550), (s32) m764);
#else
    func_0002803C((VideoStateObj *)(&m29C), (s32) m764);
    func_000272A4((VideoStateObj *)(&m550), (s32) m764);
#endif
    func_00035A7C((VideoPafBase *)&m410, (s32) m764);
    func_00035A70((VideoWorker13C *)&m410, ((s32 (*)(void)) func_00038E80)());
    m178.SetPictureSource(&m29C);
    m178.SetNodeSource(&m550);
    func_0003696C((s32) &m200, (s32) &m410);
    func_00038418((s32) &m40, (s32) &m178);
    func_00038444((s32) &m40, (s32) &m200);
    func_000383E0((s32) &m40, (s32) m764);
#if FW_VERSION >= 103
    func_00038470((VideoStateObj *)((s32) &m40), (s32) m768);
    func_0003C52C((VideoStateObj *)((s32) &m40), (s32) m938);
#else
    func_0003840C((VideoStateObj *)((s32) &m40), (s32) m768);
    func_0003847C((VideoStateObj *)((s32) &m40), (s32) m938);
#endif
    func_0002B9C0((s32) GetB3C(), (s32) &m40.m110, 0);
    func_0002B9C0((s32) GetB3C(), (s32) &m40.m124, 1);

    m178.Start(D_00043174, 0x8000);
    m200.Start(D_00043184, 0x8000);
    m29C.Start(D_00043194, 0x8000);
    m410.Start(D_000431A4, 0x8000);
    m550.Start(D_000431B4, 0x8000);
    m40.Start(D_000431C4, 0x8000);
    m764->th54.Start(D_000431D4, 0x8000);

    func_0002C3C8((VideoStateObj *)(&m178), 0x19);
    func_0002C3C8((VideoStateObj *)(&m200), 0x8);
    func_0002C3C8((VideoStateObj *)(&m29C), 0x17);
    func_0002C3C8((VideoStateObj *)(&m410), 0x14);
    func_0002C3C8((VideoStateObj *)(&m550), 0x19);
    func_0002C3C8((VideoStateObj *)(&m40), 0x16);
    func_0002C3C8((VideoStateObj *)(&m764->th54), 0x12);
done:;
}
#endif

#if FW_VERSION < 201
void func_0001DB4C(s32 arg0) {
    D_00045B88 = arg0;
}
#endif

#if FW_VERSION == 103
extern "C" {
void func_0002A0F0(s32);
void func_00038648(s32);
void func_00037A10(s32);
void func_00028510(s32);
}
#endif

#if FW_VERSION < 201
/* the member objects' flush functions have other addresses, and so other names, in each version */
#define FLUSH_178 PER_FW(func_00028A20, func_0002A0F0, func_0002AA88, func_0002AA88)
#define FLUSH_200 PER_FW(func_00036164, func_00038648, func_00039CB0, func_00039CB0)
#define FLUSH_29C PER_FW(func_000279F0, func_00026F88, func_00029910_v150, func_00029850)
#define FLUSH_410 PER_FW(func_0003563C, func_00037A10, func_00039014, func_00039014)
#define FLUSH_550 PER_FW(func_00026F88, func_00028510, func_00028D48, func_00028D48)

extern "C" void func_0001DB58(Class_00043250 *t, u32 flags) {
    if (flags & 1)
        func_00036F68((s32)&t->m40);
    if (flags & 2)
        FLUSH_178((s32)&t->m178);
    if (flags & 4)
        FLUSH_200((s32)&t->m200);
    if (flags & 8)
        FLUSH_29C((s32)&t->m29C);
    if (flags & 0x10)
        FLUSH_410((s32)&t->m410);
    if (flags & 0x20)
        FLUSH_550((s32)&t->m550);
    if (flags & 0x40)
#if FW_VERSION >= 150
        t->m764->v3_150();
#elif FW_VERSION == 103
        func_0003CBF8((struct Obj3A028 *)t->m764);
#else
        func_0003A028((s32)t->m764);
#endif
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001DC44(Class_00043250 *t, s32 a, s32 b, s32 c, s32 d, S40 e) {
    t->v46();
    s32 r = t->v26(a, b, c, d, e);
    t->v47();
    return r;
}

extern "C" s32 func_0001DD24(Class_00043250 *t, s32 a, s32 b, s32 c, s32 d, S40 e) {
    t->v46();
    s32 r = t->v27(a, b, c, d, e);
    t->v47();
    return r;
}

s32 func_0001DE04(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc70((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001DE60(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc74((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

extern "C" s32 func_0001DEBC(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x78 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_0001DF20(s32 arg0, s32 arg1) {
    (*(VideoPlayerVt **)arg0)->lock();
    (*(VideoPlayerVt **)arg0)->vfunc7C((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return 0;
}

s32 func_0001DF80(s32 arg0, s32 arg1) {
    (*(VideoPlayerVt **)arg0)->lock();
    (*(VideoPlayerVt **)arg0)->vfunc80((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return 0;
}

extern "C" s32 func_0001DFE0(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x84 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_0001E044(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc88((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E0B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc8C((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E12C(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc90((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

extern "C" s32 func_0001E188(Class_00043250 *t, S40 a) {
    t->v46();
    s32 r = t->v37(a);
    t->v47();
    return r;
}

s32 func_0001E234(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc98((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E2A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc9C((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E31C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA0((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E390(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA4((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E3F4(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA8((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E458(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncAC((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E4BC(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncB0((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E520(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncB4((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION < 201
struct VObj76C_1E9DC {
    virtual void v0();
    virtual void v4();
    virtual s32 v8(s32, s32, s32, s32, s32, s32, s32, s32);
    virtual s32 v0C(s32, s32, s32, s32, s32, s32, s32, s32, bool);
    virtual s32 v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C(s32, s32);
    virtual s32 v20(s32 *, s32 *);
};
struct VObj7AC_1E9DC {
    virtual void v0();
    virtual void v4();
    virtual s32 v08();
};
struct Sub40_1E9DC {
    u8 pad0[0x60];
    volatile s32 state;
    u8 pad64[0x84];
    s32 fE8;
    s32 GetState() const { return state; }
    s32 GetFE8() const { return fE8; }
};
/* play state kept with a saved position; the same values as the player's own state field */
enum PlayState_1E9DC { PLAY_STATE_1E9DC_PLAY = 0, PLAY_STATE_1E9DC_PAUSE = 2 };
/* where playback stopped, for resuming it (0x34 bytes) */
struct SavedPlay_1E9DC {
    s32 title; /* 0x0 */
    PlayState_1E9DC state; /* 0x4 */
    S40 param; /* 0x8, w[9] = position */
    bool valid; /* 0x30 */
};
struct PlayObj1E9DC {
    u8 pad0[0x40];
    Sub40_1E9DC sub40;
    u8 pad12C[0x178 - 0x40 - sizeof(Sub40_1E9DC)];
    u8 sub178[0x88];
    u8 sub200[0x564];
    VObj76C_1E9DC *v76c;
    VObj7AC_1E9DC *v7ac;
    u8 pad76C[0x8];
    volatile s32 f7B8;
    u8 pad778[0x28];
    SavedPlay_1E9DC saved;
    s32 StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param);
    s32 StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param);
};
extern "C" void func_00028C2C(char *a0);
extern "C" void func_00036328(void *);
extern "C" s32 func_000372F0(void *, s32);
extern "C" void func_00037238(void *, s32);
extern "C" void func_00028D60(void *, s32);

/* starts playback of a title at a position; startMode 3 resumes at the saved position */
#endif

#if FW_VERSION == 100
s32 PlayObj1E9DC::StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param) {
    PlayObj1E9DC *self = this;
    if (title == 0) {
        return 1;
    }
    switch (startMode) {
    case 0:
        break;
    /* case 3 stands before 1 and 2: reproduces the original source */
    case 3:
        if (self->saved.valid) {
            param = self->saved.param;
            title = self->saved.title;
            pos = self->saved.param.w[9];
            playMode = self->saved.state == PLAY_STATE_1E9DC_PLAY;
        }
        self->saved.valid = false;
        break;
    case 1:
        func_0002091C((Class_00043250 *) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_1E9DC *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_0003797C((Class_00043250_Sub *) sub40, &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (pos == -1) {
        if (title != curTitle || curState == 3) {
            pos = 0;
        } else {
            func_0003790C((Class_00043250_Sub *) sub40, &pos);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_00028C2C(self->sub178);
        func_00036328(self->sub200);
    } else {
        self->v76c->v10();
        func_000372F0(sub40, 0);
    }
    func_00037238(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_00028D60(self->sub178, param.w[8] != 0);
    }
    if (self->v76c->v8(title, pos, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7]) == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_000365B8((Class_00044F70 *)(self->sub200));
            break;
        case 1:
            func_000365C8((Class_00044F70 *) self->sub200);
            break;
        }
    }
    return 0;
}

s32 PlayObj1E9DC::StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param) {
    PlayObj1E9DC *self = this;
    if (title == 0) {
        return 1;
    }
    switch (startMode) {
    case 0:
        break;
    case 1:
        func_0002091C((Class_00043250 *) self);
        break;
    case 2:
        self->saved.valid = false;
        break;
    }
    Sub40_1E9DC *sub40 = &self->sub40;
    s32 curState = sub40->GetState();
    if (title == 0 || self->v7ac->v08() < title) {
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_0003797C((Class_00043250_Sub *) sub40, &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (chapter == -1) {
        if (title != curTitle || curState == 3) {
            chapter = 1;
        } else {
            func_00037A34((Class_00043250_Sub *) sub40, &chapter);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->f7B8 = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->f7B8 = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->v76c->v20(&p48, &p4C);
        break;
    default:
        nextState = sub40->GetState();
        break;
    }
    if (curState == 3) {
        func_00028C2C(self->sub178);
        func_00036328(self->sub200);
    } else {
        func_000372F0(sub40, 0);
    }
    func_00037238(sub40, nextState);
    self->v76c->v1C(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_00028D60(self->sub178, param.w[8] != 0);
    }
    if (self->v76c->v0C(title, chapter, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7], sub40->GetFE8() == 2) == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_000365B8((Class_00044F70 *)(self->sub200));
            break;
        case 1:
            func_000365C8((Class_00044F70 *) self->sub200);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct ChapterInfo1EDBC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
};

struct ChapterDst1EDBC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
};

struct ChapterV768 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual s32 v30(u32, u32 *);
    virtual void v34();
    virtual u32 v38();
};

#if FW_VERSION >= 103
struct ChapterV764 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void v9_103();
#if FW_VERSION >= 150
    virtual void v9_150();
#endif
    virtual s32 v24(ChapterInfo1EDBC *);
};

struct ChapterSub1EDBC {
    u8 pad0[0x6C];
    volatile s32 f60;
};

/* the object of Class_00043250 */
struct ChapterSelf1EDBC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A();
    virtual s32 v6C(u32, u32, s32, s32, ChapterDst1EDBC *);

    u8 pad4[0x40];
    ChapterSub1EDBC f40;
    u8 padB4[0x18C - 0xB4];
    Class_00043B98 m178;
    Class_00044F70 m200;
    u8 pad2C4[PER_FW(0, 0x7A0, 0x7AC, 0x7AC) - 0x18C - sizeof(Class_00043B98) - sizeof(Class_00044F70)];
    ChapterV764 *f764;
    ChapterV768 *f768;
    u8 pad7B4[0x10];
    volatile s32 f774;

    s32 PrevChapter();
    s32 NextChapter();
};
#else
struct ChapterSub1EDBC {
    u8 pad0[0x60];
    volatile s32 f60;
};

struct ChapterV764 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual s32 v24(ChapterInfo1EDBC *);
};

struct ChapterSelf1EDBC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A();
    virtual s32 v6C(u32, u32, s32, s32, ChapterDst1EDBC *);

    u8 pad4[0x3C];
    ChapterSub1EDBC f40;
    u8 padA4[0x1D0 - 0xA4];
    u8 f1D0;
    u8 pad1D1[0x764 - 0x1D1];
    ChapterV764 *f764;
    ChapterV768 *f768;
    u8 pad76C[0x774 - 0x76C];
    volatile s32 f774;

    inline bool Get1D0() const { return f1D0 != 0; }
    s32 PrevChapter();
    s32 NextChapter();
};
#endif
#endif

#if FW_VERSION == 100
s32 ChapterSelf1EDBC::PrevChapter() {
    ChapterSelf1EDBC *self = this;
    s32 ret = 0x101;
    ChapterSub1EDBC *sub = &self->f40;
    if (sub->f60 != 3) {
        u32 title, chap, curTime, chapTime;
        ret = func_0003797C((Class_00043250_Sub *) sub, (s32 *) &title);
        if (ret == 0) {
            ret = func_00037A34((Class_00043250_Sub *) sub, (s32 *) &chap);
            if (ret == 0) {
                ret = func_0003790C((Class_00043250_Sub *) sub, (s32 *) &curTime);
                if (ret == 0) {
                    ret = self->f768->v30(chap, &chapTime);
                    if (ret == 0) {
                        if (curTime - chapTime <= 0x15F8F) {
                            if (chap == 1) {
                                ret = 0x101;
                            } else {
                                chap--;
                            }
                        }
                        if (ret == 0) {
                            ChapterDst1EDBC dst;
                            ChapterInfo1EDBC src;
                            ret = self->f764->v24(&src);
                            if (ret == 0) {
                                dst.f0 = src.f0;
                                dst.f4 = src.f4;
                                dst.f8 = src.f8;
                                dst.fC = src.fC;
                                dst.f1C = src.f14;
                                dst.f10 = (src.f8 != 0);
                                dst.f14 = 2;
                                dst.f18 = src.f10;
                                dst.f20 = (src.f10 != 0) ? (s32) self->Get1D0() : 0;
                            }
                            if (ret == 0) {
                                ret = self->v6C(title, chap, 0, self->f774 == 0, &dst);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

s32 ChapterSelf1EDBC::NextChapter() {
    ChapterSelf1EDBC *self = this;
    s32 ret = 0x102;
    ChapterSub1EDBC *sub = &self->f40;
    if (sub->f60 != 3) {
        u32 title, chap;
        ret = func_0003797C((Class_00043250_Sub *) sub, (s32 *) &title);
        if (ret == 0) {
            ret = func_00037A34((Class_00043250_Sub *) sub, (s32 *) &chap);
            if (ret == 0) {
                if (chap >= self->f768->v38()) {
                    ret = 0x102;
                }
                if (ret == 0) {
                    chap++;
                    ChapterDst1EDBC dst;
                    ChapterInfo1EDBC src;
                    ret = self->f764->v24(&src);
                    if (ret == 0) {
                        dst.f0 = src.f0;
                        dst.f4 = src.f4;
                        dst.f8 = src.f8;
                        dst.fC = src.fC;
                        dst.f1C = src.f14;
                        dst.f10 = (src.f8 != 0);
                        dst.f14 = 2;
                        dst.f18 = src.f10;
                        dst.f20 = (src.f10 != 0) ? (s32) self->Get1D0() : 0;
                    }
                    if (ret == 0) {
                        ret = self->v6C(title, chap, 0, self->f774 == 0, &dst);
                    }
                }
            }
        }
    }
    return ret;
}

extern "C" void func_0001F088(Class_00043250 *t, u8 a1) {
    volatile s32 *ps = &t->m774;
    s32 s = *ps;
    if (s < -3) goto skip;
    if (s < 0) goto call;
    if (s != 3) goto skip;
call:
    t->m764->v7(0, 1);
skip:
    if (func_00037684(t->sub40()) == 0) {
        t->m774 = 0;
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000372F0(void *, s32);
#endif

#if FW_VERSION == 100
s32 Class_00043250::Method_1F0FC(s32 mode) {
    Class_00043250 *self = this;
    Class_00043250_Evt ev;
    switch (mode) {
    case 0:
        break;
    case 1:
        func_0002091C(self);
        break;
    case 2:
        self->m7D0 = 0;
        break;
    }
    ev.kind = 3;
    ev.f = 0;
    s32 r = func_0003790C(self->sub40(), &ev.d);
    self->m764->v4();
    if (r == 0) {
        if (func_0003797C(self->sub40(), &ev.b) == 0) {
            func_00037A34(self->sub40(), &ev.c);
        }
    }
    ev.e = 6;
    func_000372F0(&self->m40, 1);
    self->m774 = 0;
    if (self->m934 != 0) {
        self->m934->v3(&ev);
    }
    return 0;
}

s32 Class_00043250::Method_1F1F8(s32 mode) {
    Class_00043250 *self = this;
    switch (self->m774) {
    case -3:
    case -2:
    case -1:
    case 3:
        self->m764->v7(0, 1);
        break;
    }
    s32 ret;
    switch (mode) {
    case 0:
        ret = func_000375EC((u8 *)&self->m40);
        if (ret == 0) {
            goto set0;
        }
        break;
    case 1:
        ret = func_000375EC((u8 *)&self->m40);
        if (ret == 0) {
            self->m774 = 0;
            func_0002091C(self);
        }
        break;
    case 2:
        ret = func_000375EC((u8 *)&self->m40);
        if (ret == 0) {
            self->m7D0 = 0;
        set0:
            self->m774 = 0;
        }
        break;
    default:
        ret = 1;
        break;
    }
    return ret;
}

s32 Class_00043250::Method_1F2E8(u8 arg1) {
    Class_00043250 *self = this;
    switch (self->m774) {
    case -3:
    case -2:
    case -1:
    case 3:
        self->m764->v7(0, 1);
        break;
    }
    s32 ret = func_0003772C(self->sub40());
    if (ret == 0) {
        self->m774 = 1;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_0004312C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043138);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043144);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043154);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043164);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043174);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043184);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043194);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431A4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431C4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431D4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431E0);
#endif

#if FW_VERSION < 201
struct V764_1F364 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v1C(s32, s32);
    virtual s32 v20(s32 *, s32 *);
};

struct Sub1F364 {
    u8 pad0[0x60];
    u32 f60;
};

struct Obj1F364 {
    u8 pad0[0x40];
    Sub1F364 f40;
    u8 padA4[0x764 - 0xA4];
    V764_1F364 *f764;
    u8 pad768[0x774 - 0x768];
    volatile s32 f774;
    s32 SetSpeed(s32 mode, s32 speed);
};
#endif

#if FW_VERSION == 100
s32 Obj1F364::SetSpeed(s32 mode, s32 speed) {
    Obj1F364 *self = this;
    Tbl4 tbl = D_000431E0;
    s32 curMode, curSpeed;
    self->f764->v20(&curMode, &curSpeed);
    s32 ret = 0;
    switch (mode) {
    case 2: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_000377DC((Class_00043250_Sub *) sub, 0);
        }
        if (ret == 0 && curMode != 0) {
            self->f764->v1C(0, 1);
        }
        break;
    }
    case -3: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_000377DC((Class_00043250_Sub *) sub, 1);
            self->f774 = 2;
        }
        if (ret == 0) {
            if ((u32)(speed - 1) < 3) {
                self->f764->v1C(3, tbl.w[speed]);
            } else {
                ret = 1;
            }
        }
        break;
    }
    case 0: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 < 3) {
            ret = func_000375EC((u8 *) sub);
        }
        if (ret == 0 && curMode != 0) {
            self->f764->v1C(0, 1);
        }
        break;
    }
    case 1: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 < 3) {
            ret = func_0003772C((Class_00043250_Sub *) sub);
        }
        if (ret == 0 && curMode != 0) {
            self->f764->v1C(0, 1);
        }
        break;
    }
    case 3: {
        Sub1F364 *sub = &self->f40;
        if (sub->f60 == 1 || sub->f60 == 2) {
            ret = func_000377DC((Class_00043250_Sub *) sub, 0);
            if (ret == 0) {
                self->f774 = 2;
            }
        }
        if (ret == 0) {
            if ((u32)(speed - 1) >= 3) {
                ret = 1;
            } else {
                self->f764->v1C(2, tbl.w[speed]);
            }
        }
        break;
    }
    default:
        ret = 1;
        break;
    }
    if (ret == 0) {
        self->f774 = mode;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000378D4(Class_00043250_Sub *);
extern "C" s32 func_000378F0(Class_00043250_Sub *);
#endif

#if FW_VERSION == 100
s32 Class_00043250::GetPos(s32 *outA, s32 *outB) {
    Class_00043250 *self = this;
    Tbl4 tbl = D_000431E0;
    if (outA == 0 || outB == 0) return 1;
    Class_00043250_Sub *sub = self->sub40();
    switch (*(s32 *)((u8 *)sub + (0x60 + LAYOUT_103_P12))) {
    case 0:
        switch (func_000378D4(sub)) {
        case 0:
            *outA = 2;
            *outB = 1;
            break;
        case 2:
            *outA = 3;
            *outB = tbl.w[func_000378F0(sub)];
            break;
        case 3:
            *outA = -3;
            *outB = tbl.w[func_000378F0(sub)];
            break;
        }
        break;
    case 1:
        *outB = 1;
        *outA = 1;
        break;
    case 2:
    case 3:
        *outB = 1;
        *outA = 0;
        break;
    }
    return 0;
}

/* merged from video_plugin_0001F6B8.c */
s32 func_0001F6B8(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION < 201
/* merged from video_plugin_0001F6C0.c */

struct Blk28 { s32 w[10]; };
struct Cls1F6C0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual s32 v68(s32, s32, s32, s32, Blk28 *);
#if FW_VERSION >= 150
    u8 pad04_150[0x40];
    struct State { u8 pad0[0x6C]; volatile s32 state; s32 Get() const { return state; } } m44;
    u8 padB4[0x18C - 0xB4];
#else
    u8 pad04[PER_FW(0x178, 0x18C, 0, 0) - 4];
#endif
    s32 m178;
};
extern "C" void func_00028D60(void *, s32);
#endif

#if FW_VERSION == 100
/* the new states of 1.50 refuse a new position */
extern "C" void func_0001F6C0(Cls1F6C0 *a0, Blk28 b) {
    if (b.w[8] != -1) func_00028D60(&a0->m178, b.w[8] != 0);
    a0->v68(-1, b.w[9], 0, 2, &b);
}

/* merged from video_plugin_0001F764.c */
s32 func_0001F764(s32 arg0) {
    return 0;
}

s32 func_0001F76C(s32 arg0) {
    return 0;
}

s32 func_0001F774(s32 arg0) {
    return 0;
}

s32 func_0001F77C(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION < 201
/* merged from video_plugin_0001F784.c */

class Sub768 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual s32 v30(s32, u32 *);
    virtual void v34();
    virtual s32 v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
#if FW_VERSION >= 103
    virtual void v5C_103();
#endif
    virtual s32 v5C();
    virtual s32 v60();
};
struct Obj1F784 {
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 pad0[0x44];
    u8 m40[0x76C];
    Sub768 *p768;
    u8 pad7B4[0x1EC];
#elif FW_VERSION == 103
    u8 pad0[0x44];
    u8 m40[0x760];
    Sub768 *p768;
    u8 pad7A8[0x1EC];
#else
    u8 pad0[0x40];
    u8 m40[0x728];
    Sub768 *p768;
    u8 pad76C[0x1B0];
#endif
    u32 w91C;
    u32 w920;
    s32 w924;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001F784(Obj1F784 *a, u32 *out) {
    s32 ret = func_0003790C((Class_00043250_Sub *)a->m40, (s32 *)&a->w920);
    if (ret == 0) {
        ret = func_0003797C((Class_00043250_Sub *)a->m40, (s32 *)&a->w91C);
        if (ret == 0) {
            a->p768->v5C();
            a->w924 = 1;
            s32 n = a->p768->v38();
            for (s32 i = n; i > 0; i--) {
                u32 pts;
                a->p768->v30(i, &pts);
                if (a->w920 >= pts) {
                    a->w924 = i;
                    break;
                }
            }
            a->p768->v60();
        }
    }
    if (out != 0) {
        *out = a->w920;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct Pt1F890 {
    u32 w0;
    u32 pts;
    s32 w8;
};
class Sub764 {
public:
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC(); virtual void v10();
#if FW_VERSION >= 150 && FW_VERSION < 201
    virtual void v14_150();
#endif
    virtual void v14(s32, u32);
};
struct Obj1F890 {
#if FW_VERSION >= 150 && FW_VERSION < 201
    u8 pad0[0x44];
    u8 m40[0x768];
    Sub764 *p764;
    Sub768 *p768;
    u8 pad7B4[0x1EC];
#elif FW_VERSION == 103
    u8 pad0[0x44];
    u8 m40[0x75C];
    Sub764 *p764;
    Sub768 *p768;
    u8 pad7A8[0x1EC];
#else
    u8 pad0[0x40];
    u8 m40[0x724];
    Sub764 *p764;
    Sub768 *p768;
    u8 pad76C[0x1B0];
#endif
    Pt1F890 ptA;
    Pt1F890 ptB;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001F890(Obj1F890 *a, u32 *out) {
    s32 ret = func_0003790C((Class_00043250_Sub *)a->m40, (s32 *)&a->ptB.pts);
    if (ret == 0) {
        ret = func_0003797C((Class_00043250_Sub *)a->m40, (s32 *)&a->ptB.w0);
        if (ret == 0) {
            a->p768->v5C();
            a->ptB.w8 = 1;
            s32 n = a->p768->v38();
            for (s32 i = n; i > 0; i--) {
                u32 pts;
                a->p768->v30(i, &pts);
                if (a->ptB.pts >= pts) {
                    a->ptB.w8 = i;
                    break;
                }
            }
            a->p768->v60();
        }
        if (ret == 0) {
            if (a->ptA.pts > a->ptB.pts) {
                Pt1F890 tmp = a->ptB;
                a->ptB.pts = a->ptA.pts;
                a->ptB.w0 = a->ptA.w0;
                a->ptB.w8 = a->ptA.w8;
                a->ptA = tmp;
            }
            if (out != 0) {
                *out = a->ptB.pts;
            }
            ret = func_00037524((Class_00043250_Sub *)a->m40, 3, a->ptA.pts, a->ptB.pts);
            if (ret == 0) {
                a->p764->v14(0, a->ptA.pts);
                a->p764->v14(1, a->ptB.pts);
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" const s32 D_0004320C[4];
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FA40(void **a0, s32 a1) {
    s32 v[4];
    v[0] = D_0004320C[0]; v[1] = D_0004320C[1]; v[2] = D_0004320C[2]; v[3] = D_0004320C[3];
    return ((s32 (*)(void **, s32))(*(char ***)a0)[0xB4 / 4])(a0, v[a1]);
}
#endif

#if FW_VERSION < 201
struct VObj1FA94 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
#if FW_VERSION >= 150
    virtual void v18_150();
#endif
    virtual s32 v18(s32);
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001FA94(VideoCoreEngine *arg0, s32 mode) {
    switch (mode) {
    case 0: {
        s32 r = ((VObj1FA94 *)arg0->unk764)->v18(mode);
        if (r != 0) {
            return r;
        }
        r = ((VObj1FA94 *)arg0->unk764)->v18(1);
        if (r != 0) {
            return r;
        }
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 0, 0, 0);
    }
    case 1:
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 1, 0, 0);
    case 2:
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 2, 0, 0);
    default:
        return 1;
    }
}

s32 func_0001FB38(s32 arg0) {
    func_0002C600(arg0 + 0x76C);
    return 0;
}

s32 func_0001FB58(s32 arg0) {
    func_0002C61C(arg0 + 0x76C);
    return 0;
}

s32 func_0001FB78(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_a0;
    VideoCoreSlots *temp_v0;

    temp_v0 = (VideoCoreSlots *)((arg1 * 0xC) + arg0);
    var_a0 = 1;
    if (arg1 < 3U) {
        var_a0 = 0;
        temp_v0->slots[0].unk4 = arg1;
        temp_v0->slots[0].unk0 = arg2;
        temp_v0->slots[0].unk8 = arg3;
    }
    return var_a0;
}

s32 func_0001FBAC(s32 arg0, s32 arg1) {
    ((VideoCoreSlots *)arg0)->unk934 = arg1;
    func_00038470((VideoStateObj *)(arg0 + 0x40), arg1);
    return 0;
}

void func_0001FBD0(s32 arg0, s32 arg1) {
    ((Class_00043250_Sub *)(arg0 + 0x40))->Method_37A98((VidFrame *)arg1);
}

void func_0001FBEC(s32 arg0) {
    func_00038384(arg0 + (PAF_BASE_SIZE + 0x8));
}

void func_0001FC08(s32 arg0) {
    func_000369B0(arg0 + 0x200, 0x800);
}

void func_0001FC28(s32 arg0) {
    func_000369B0(arg0 + 0x200, 0x800);
}

void func_0001FC48(s32 arg0) {
    func_00036A38(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8));
}

// symbol: func_0001FC64

s32 Class_00043250::Method_1FC64(Out1FC64 *out) {
    if (out == NULL) {
        return 1;
    }
    HdlInfo9 info;
    if (this->m764->v9(&info) == 0) {
        s32 f8 = info.f8;
        s32 f10 = info.f10;
        s32 f4 = info.f4;
        s32 fC = info.fC;
        s32 f0 = info.f0;
        s32 f14 = info.f14;
        out->f14 = 2;
        out->f0 = f0;
        out->f4 = f4;
        out->fC = fC;
        out->f1C = f14;
        out->f8 = f8;
        out->f18 = f10;
        out->f10 = f8 != 0;
        s32 flag = 0;
        if (f10 != 0) {
            flag = this->m178.unk58 != 0;
        }
        out->f20 = flag;
    }
    return func_0003790C(this->sub40(), &out->f24);
}

s32 func_0001FD1C(s32 arg0, s32 arg1) {
    s32 r = 1;
    if (__builtin_expect(arg1 != 0, 1)) {
        r = func_0003790C((void *)(arg0 + 0x40), (s32 *)arg1);
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct Out1FD4C {
    u32 mode;
    s32 status;
    s32 title;
    s32 time;
};

extern s32 D_00045910[];
#endif

#if FW_VERSION == 100
s32 Class_00043250::Method_1FD4C(Out1FD4C *out) {
    s32 ret = 0;
    if (out != 0) {
        Class_00043250_Sub *sub = this->sub40();
        switch (sub->m60) {
        case 0:
            out->mode = 0;
            ret = func_0003797C(sub, &out->title);
            if (ret != 0) {
                func_0003790C(sub, &out->time);
            } else {
                out->time = 0;
            }
            out->status = D_00045910[func_000378D4(sub)];
            break;
        case 2:
            out->mode = 1;
            out->status = 0;
            ret = func_0003797C(sub, &out->title);
            if (ret != 0) {
                func_0003790C(sub, &out->time);
            } else {
                out->time = 0;
            }
            break;
        case 3:
            out->mode = 2;
            out->status = 0;
            out->title = 0;
            out->time = 0;
            break;
        case 1:
            out->status = 1;
            out->mode = 0;
            ret = func_0003797C(sub, &out->title);
            if (ret != 0) {
                func_0003790C(sub, &out->time);
            } else {
                out->time = 0;
            }
            break;
        }
    }
    return ret;
}

s32 func_0001FE68(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
        r = func_0003797C((void *)(a0 + (0x40 + LAYOUT_103_P4)), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}

s32 func_0001FEB0(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
        r = func_00037A34((Class_00043250_Sub *)(a0 + 0x40), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}

/* merged from video_plugin_0001FEF8.c */
s32 func_0001FEF8(s32 arg0) {
    return 0;
}

/* merged from video_plugin_0001FF00.c */
extern "C" s32 func_0001FF00(VideoCoreEngine *a0, s32 *a1) {
    if (__builtin_expect(a1 != 0, 1)) {
        s32 *p = a0->unk768;
        *a1 = ((s32 (*)(s32 *))(*(s32 **)p)[2])(p);
    }
    return 0;
}

/* merged from video_plugin_0001FF40.c */
s32 func_0001FF40(s32 arg0) {
    return 0;
}

s32 func_0001FF48(s32 arg0) {
    return 0;
}

/* merged from video_plugin_0001FF50.c */
s32 Q1FF50::Method_1FF50(s32 a1, s32 a2) {
    s32 r = 0;
    if (a2 && a1) {
        this->obj->v23();
        s32 t = this->obj->v8(a2, a1);
        this->obj->v24();
        if (t) r = 1;
    } else {
        r = 1;
    }
    return r;
}

s32 Q1FF50::Method_20004(s32 a1, s32 a2) {
    s32 r = 1;
    if (a2 && a1) {
        this->obj->v23();
        r = func_00021D38((s32)this->obj, a1, (s32 *)a2);
        this->obj->v24();
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct VObj200A4 {
    virtual s32 v0();
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual s32 v6();
    virtual s32 v7();
    virtual s32 v8();
    virtual s32 v9();
    virtual s32 v10();
    virtual s32 v11();
    virtual s32 v12();
    virtual s32 v13();
    virtual s32 v14();
    virtual s32 v15();
    virtual s32 v16();
    virtual s32 v17();
    virtual s32 v18();
    virtual s32 v19();
    virtual s32 v20();
    virtual s32 v21();
    virtual s32 v22();
#if FW_VERSION >= 103
    virtual s32 v22_103();
#endif
    virtual s32 v23();
    virtual s32 v24();
};
struct Q200A4 {
#if FW_VERSION == 100
    u8 pad0[0x768];
#elif FW_VERSION == 103
    u8 pad0[0x7A4];
#else
    u8 pad0[0x7B0];
#endif
    VObj200A4 *obj;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000200A4(struct Q200A4 *ctx_obj, s32 *out) {
    if (__builtin_expect(out != 0, 1)) {
        ctx_obj->obj->v23();
        s32 r = ctx_obj->obj->v14();
        *out = r;
        ctx_obj->obj->v24();
    }
    return 1;
}

/* merged from video_plugin_00020118.c */
s32 func_00020118(s32 arg0) {
    return 0;
}

/* merged from video_plugin_00020120.c */
s32 Q1FF50::Method_20120(s32 a1, s32 a2) {
    s32 r = 1;
    if (__builtin_expect(a2 != 0, 1)) {
        this->obj->v23();
        if (this->obj->v14() >= (u32)a1) r = this->obj->v12(a1, a2);
        this->obj->v24();
    }
    return r;
}
#endif

#if FW_VERSION < 201
struct VObj201DC {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual s32 v24(s32, u32 *, u32 *);
    virtual void v28(); virtual void v2C(); virtual void v30();
    virtual s32 v34(s32, u32 *, u32 *);
    virtual s32 v38();
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
#if FW_VERSION >= 103
    virtual void v58_103();
#endif
    virtual void v5C();
    virtual void v60();
};

struct Obj201DC {
#if FW_VERSION == 100
    u8 pad0[0x768];
#elif FW_VERSION == 103
    u8 pad0[0x7A4];
#else
    u8 pad0[0x7B0];
#endif
    VObj201DC *obj768;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000201DC(struct Obj201DC *obj, s32 a1, s32 *out) {
    s32 ret = 1;
    if (__builtin_expect(out != 0, 1)) {
        obj->obj768->v5C();
        u32 sp0, sp4;
        ret = obj->obj768->v24(a1, &sp0, &sp4);
        if (ret != 0) {
            ret = 1;
        } else {
            s32 n = obj->obj768->v38();
            ret = 0x302;
            for (s32 i = n; i > 0; i--) {
                u32 sp8, spC;
                ret = obj->obj768->v34(i, &sp8, &spC);
                if (ret != 0) {
                    continue;
                }
                if (sp8 == sp0 && sp4 >= spC) {
                    *out = i;
                    break;
                }
            }
        }
        obj->obj768->v60();
    }
    return ret;
}

/* merged from video_plugin_000202F0.c */
s32 func_000202F0(s32 arg0) {
    return 0;
}

s32 func_000202F8(s32 arg0, s32 arg1, s8 arg2) {
    return 0;
}

s32 func_00020300(s32 arg0) {
    return 0;
}

/* merged from video_plugin_00020308.c (20308..20A68) */




// symbol: func_00020308

s32 Class_00043250::Method_20308(Out20308 *out) {
    HdlInfo10 info;
    s32 ret = this->m764->v10(&info);
    out->f0 = info.f0;
    out->f4 = info.f4;
    out->f8 = info.f8;
    out->fC = info.fC;
    out->f10 = info.f10;
    out->f14 = 0;
    if (ret == 0) {
        ret = func_0003790C(this->sub40(), &out->f18);
    } else {
        out->f18 = 0;
    }
    return ret;
}

// symbol: func_000203A0

s32 Class_00043250::Method_203A0(Out20308 *out) {
    HdlInfo10 info;
    s32 ret = this->m764->v11(&info);
    out->f0 = info.f0;
    out->f4 = info.f4;
    out->f8 = info.f8;
    out->fC = info.fC;
    out->f10 = info.f10;
    out->f14 = 0;
    if (ret == 0) {
        ret = func_0003790C(this->sub40(), &out->f18);
    } else {
        out->f18 = 0;
    }
    return ret;
}

// symbol: func_00020438

s32 Class_00043250::Method_20438(Out20308 *out) {
    s32 ret;
    HdlInfo12 info;
    if (this->m178.IsBusy()) {
        ret = this->m764->v12(&info);
        out->f0 = info.f0;
        out->f4 = info.f4;
        out->f8 = info.f8;
        out->fC = info.fC;
        out->f10 = info.f10;
        if (info.f14) {
            out->f14 = 0;
        }
    } else {
        ret = this->m764->v13(&info);
        out->f0 = info.f0;
        out->f4 = info.f4;
        out->f8 = info.f8;
        out->fC = info.fC;
        out->f10 = info.f10;
        out->f14 = 1;
    }
    if (ret == 0) {
        ret = func_0003790C(this->sub40(), &out->f18);
    } else {
        out->f18 = 0;
    }
    return ret;
}

s32 func_00020534(VideoCoreBuf *arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 1;
    if ((u32) arg2 < 0x41U) {
        arg0->unk808 = arg2;
        sce_paf_private_memcpy((u8 *)arg0 + (0x80C + LAYOUT_150_P132), arg1, arg2 * 4);
        var_a4 = 0;
    }
    return var_a4;
}
#endif

#if FW_VERSION < 201
extern "C" void *sce_paf_private_memcpy(void *, const void *, u32);
#endif

#if FW_VERSION == 100
s32 func_00020578(s32 a0, void *a1, s32 *a2) {
    if (a2 != 0 && a1 != 0) {
        *a2 = *(s32 *)(a0 + 0x808);
        sce_paf_private_memcpy(a1, (void *)(a0 + 0x80C), *(s32 *)(a0 + 0x808) << 2);
        return 0;
    }
    return 1;
}

u8 func_000205CC(VideoCoreEngine *arg0) {
    return arg0->unk7D0;
}
#endif

#if FW_VERSION < 201
struct S34 {
    s32 w[12];
    u8 valid;
    u8 pad31[3];
};
/* the title information of the player */
struct Core205D4 {
#if FW_VERSION == 100
    u8 pad0[0x7A0];
    S34 cur;
#else
    u8 pad0[0x7E4 + PER_FW(0, 0, 0xC, 0xC)];
    S34 cur;
    S34 next;
    u8 useNext;
#endif
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000205D4(s32 a0, S34 *a1) {
    if (a1 == 0) {
        return 1;
    }
    if (((Core205D4 *) a0)->cur.valid == 0) {
        return 0x401;
    }
    *a1 = ((Core205D4 *) a0)->cur;
    return 0;
}
#endif

#if FW_VERSION < 201
struct Blk34 { s32 w[13]; };
#endif

#if FW_VERSION < 201
/* the demuxer interface; the names of the three calls are guessed */
struct Demux206DC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
#if FW_VERSION >= 103
    virtual void v17_103();
#endif
#if FW_VERSION >= 150
    virtual void v18_150();
#endif
    /* stream selection (names inferred) */
    virtual s32 SetVideo(s32);
    virtual s32 SetAudio(s32);
    virtual s32 SetSubtitle(s32);
};
struct Obj206DC {
    u8 pad0[0x764 + LAYOUT_103_P60 + LAYOUT_150_P12];
    Demux206DC *demux;
    u8 pad768[0x90C - 0x768 + LAYOUT_103_P120 - LAYOUT_103_P60];
    s32 stream[3];
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00020634(u8 *a, struct Blk34 *b) {
    s32 r = 1;
    if (b != 0) {
        *(Blk34 *)(a + 0x7A0) = *b;
        void **o = *(void ***)(a + 0x768);
        u32 v = ((u32 (*)(void *))((void **)*o)[2])(o);
        r = 0;
        if (v < (u32)b->w[0]) {
            a[0x7D0] = 0;
            r = 1;
        }
    }
    return r;
}

extern "C" s32 func_000206DC(Obj206DC *obj, s32 *stream) {
    obj->stream[0] = stream[0];
    obj->stream[1] = stream[1];
    obj->stream[2] = stream[2];
    obj->demux->SetVideo(obj->stream[0]);
    obj->demux->SetAudio(obj->stream[1]);
    obj->demux->SetSubtitle(obj->stream[2]);
    return 0;
}

void func_00020758(s32 arg0, s32 arg1) {
    func_000365E0((Class_00044F70 *)(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8)), arg1);
}

extern "C" void func_00020774(Class_00043250 *t, s32 mode) {
    S40 k = D_0004321C;
    s32 v;
    switch (mode) {
    case 1:
        break;
    case 2: {
        Class_00043250_Sub *s = t->sub40();
        s32 repeat = s->mE8;
        if (repeat == mode) {
            if (func_0003797C(s, &v) == 0)
                t->v7(v, s->m10C, 0, 0, k);
        } else if (repeat == 3) {
            if (func_0003797C(s, &v) == 0)
                t->v6(v, t->m920, 0, 0, k);
        }
        break;
    }
    }
}

void Class_00043250::Method_2087C(s32 a1, s32 a2, s32 a3) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            this->m774 = 2;
            break;
        case 1:
            break;
        case 2:
        case 3:
            this->m774 = 0;
            break;
        }
        break;
    case 1: {
        CMsg msg;
        if (a3 == 0) {
            msg.type = 1;
        } else if (a3 == 1) {
            msg.type = 2;
        }
        msg.arg0 = 0;
        msg.arg1 = 0;
        msg.arg2 = 0;
        this->que.Push(&msg);
        break;
    }
    }
}
#endif

#if FW_VERSION < 201
struct S2091C_Out {
    s32 f0, f4, f8, fC, f10, f14, f18, f1C, f20, f24, f28, f2C, f30;
};
#endif

#if FW_VERSION == 100
s32 Class_00043250::Method_2091C() {
    S2091C_Out out;
    HdlInfo9 in;
    if (func_0003790C(this->sub40(), &out.f2C) == 0) {
        s32 r = this->m764->v9(&in);
        if (r == 0) {
            out.f8 = in.f0;
            out.fC = in.f4;
            out.f10 = in.f8;
            out.f14 = in.fC;
            out.f24 = in.f14;
            out.f18 = (in.f8 != 0);
            out.f1C = 2;
            out.f20 = in.f10;
            s32 b;
            if (in.f10 != 0) {
                b = this->m178.unk58 != 0;
            } else {
                b = 0;
            }
            out.f28 = b;
        }
        if (r == 0) {
            r = func_0003797C(this->sub40(), &out.f0);
            if (r == 0) {
                out.f4 = (this->m774 != 0) ? 2 : this->m774;
            }
            if (r == 0) {
                *(S2091C_Out *)((u8 *)this + 0x7A0) = out;
                *((u8 *)this + 0x7D0) = 1;
            }
        }
    }
    return 0;
}

s32 func_00020A48(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_0004312C);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043138);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043144);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043154);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043164);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00048100);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000460DC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043174);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043184);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_00043194);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431A4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431B4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431C4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431D4);

INCLUDE_RODATA("nonmatchings/video_plugin_100_1CF9C", D_000431E0);

extern "C" s32 func_0001DC44(Class_00043250 *t, s32 a, s32 b, s32 c, s32 d, S40 e) {
    t->v46();
    s32 r = t->v26(a, b, c, d, e);
    t->v47();
    return r;
}

extern "C" s32 func_0001DD24(Class_00043250 *t, s32 a, s32 b, s32 c, s32 d, S40 e) {
    t->v46();
    s32 r = t->v27(a, b, c, d, e);
    t->v47();
    return r;
}

s32 func_0001DE04(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc70((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001DE60(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc74((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

extern "C" s32 func_0001DEBC(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x78 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_0001DF20(s32 arg0, s32 arg1) {
    (*(VideoPlayerVt **)arg0)->lock();
    (*(VideoPlayerVt **)arg0)->vfunc7C((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return 0;
}

s32 func_0001DF80(s32 arg0, s32 arg1) {
    (*(VideoPlayerVt **)arg0)->lock();
    (*(VideoPlayerVt **)arg0)->vfunc80((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return 0;
}

extern "C" s32 func_0001DFE0(s32 a0, u8 arg1) {
    void **arg0 = (void **)a0;
    typedef void (*F0)(void *);
    typedef s32 (*F1)(void *, s32);
    ((F0)(*(void ***)arg0)[0xB8 / 4])(arg0);
    s32 r = ((F1)(*(void ***)arg0)[0x84 / 4])(arg0, arg1);
    ((F0)(*(void ***)arg0)[0xBC / 4])(arg0);
    return r;
}

s32 func_0001E044(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc88((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E0B8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc8C((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E12C(s32 arg0) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc90((void *)arg0);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

extern "C" s32 func_0001E188(Class_00043250 *t, S40 a) {
    t->v46();
    s32 r = t->v37(a);
    t->v47();
    return r;
}

s32 func_0001E234(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc98((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E2A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfunc9C((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E31C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA0((void *)arg0, arg1, arg2);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E390(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA4((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E3F4(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncA8((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E458(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncAC((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E4BC(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncB0((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}

s32 func_0001E520(s32 arg0, s32 arg1) {
    s32 temp_s1;

    (*(VideoPlayerVt **)arg0)->lock();
    temp_s1 = (*(VideoPlayerVt **)arg0)->vfuncB4((void *)arg0, arg1);
    (*(VideoPlayerVt **)arg0)->unlock((void *)arg0);
    return temp_s1;
}
#endif

#if FW_VERSION == 150
struct Posfunc_00020938 { s32 w[10]; };
extern "C" s32 func_0002E6C4(s32 *, s32, s32, s32);
extern "C" s32 func_00020B48(PlayerEngineEvents *, s32, s32, s32, s32, Posfunc_00020938);

extern "C" s32 func_00020938(PlayerEngineEvents *obj, s32 a1, s32 a2, s32 a3, s32 a4, Posfunc_00020938 pos) {
    if (a1 == 0) {
        return 1;
    }
    if (func_0002E6C4(obj->events, 1, 0x11, 0) == 0) {
        return 8;
    }
    s32 ret = func_00020B48(obj, a1, a2, a3, a4, pos);
    if (ret != 0) {
        func_0002E758((VideoStateObj *) obj->events, 1);
    }
    return ret;
}
#endif

#if FW_VERSION == 152
struct Posfunc_00020938 { s32 w[10]; };


extern "C" s32 func_0002E6C4(s32 *, s32, s32, s32);


extern "C" s32 func_00020B48(PlayerEngineEvents *, s32, s32, s32, s32, Posfunc_00020938);

extern "C" s32 func_00020938(PlayerEngineEvents *obj, s32 a1, s32 a2, s32 a3, s32 a4, Posfunc_00020938 pos) {
    if (a1 == 0) {
        return 1;
    }
    if (func_0002E6C4(obj->events, 1, 0x11, 0) == 0) {
        return 8;
    }
    s32 ret = func_00020B48(obj, a1, a2, a3, a4, pos);
    if (ret != 0) {
        func_0002DC44((VideoStateObj *) obj->events, 1);
    }
    return ret;
}
#endif

#if FW_VERSION == 150
struct Posfunc_00020A40 { s32 w[10]; };
extern "C" s32 func_0002E6C4(s32 *, s32, s32, s32);
extern "C" s32 func_00021068(PlayerEngineEvents *, s32, s32, s32, s32, Posfunc_00020A40);

extern "C" s32 func_00020A40(PlayerEngineEvents *obj, s32 a1, s32 a2, s32 a3, s32 a4, Posfunc_00020A40 pos) {
    if (a1 == 0) {
        return 1;
    }
    if (func_0002E6C4(obj->events, 1, 0x11, 0) == 0) {
        return 8;
    }
    s32 ret = func_00021068(obj, a1, a2, a3, a4, pos);
    if (ret != 0) {
        func_0002E758((VideoStateObj *) obj->events, 1);
    }
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002E6C4(s32 *, s32, s32, s32);

struct Posfunc_00020A40 { s32 w[10]; };


extern "C" s32 func_00021068(PlayerEngineEvents *, s32, s32, s32, s32, Posfunc_00020A40);

extern "C" s32 func_00020A40(PlayerEngineEvents *obj, s32 a1, s32 a2, s32 a3, s32 a4, Posfunc_00020A40 pos) {
    if (a1 == 0) {
        return 1;
    }
    if (func_0002E6C4(obj->events, 1, 0x11, 0) == 0) {
        return 8;
    }
    s32 ret = func_00021068(obj, a1, a2, a3, a4, pos);
    if (ret != 0) {
        func_0002DC44((VideoStateObj *) obj->events, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the player as seen by the functions below: the picture engine, its A/V device and two saved positions */
enum PlayState21018 { PLAY_STATE_21018_PLAY = 0, PLAY_STATE_21018_PAUSE = 2 };
struct ClipEnd21018 {
    s32 title;
    PlayState21018 state;
    S40 param;              /* w[9] = position */
    bool valid;
};
struct Engine21018 {
    u8 pad00[0x44];
    s32 engine[0x52];       /* 0x44 */
#if FW_VERSION >= 150
    s32 sync[0x25];         /* 0x18C */
    s32 output[0x28];       /* 0x220 */
    s32 picQueue[0x60];     /* 0x2C0 */
    s32 atrac[0x53];        /* 0x440 */
    s32 nodeQueue[0x88];    /* 0x58C */
#else
    s32 sync[0x23];         /* 0x18C */
    s32 output[0x162];      /* 0x218 */
#endif
    Class_00043250_Hdl *dev;
    Class_00043250_Hdl2 *titles;
    u8 pad7A8[8];
    s32 evf[2];
    volatile s32 mode;      /* play mode, -3..3 */
    u8 pad7BC[0x28];
    ClipEnd21018 next;      /* 0x7E4 */
    ClipEnd21018 current;   /* 0x818 */
    bool repeat;            /* 0x84C */
    u8 pad84D[0x14B];
    s32 repeatPos;          /* 0x998 */
    u8 pad99C[0x10];
    Class_00043250_Obs *obs;
    Class_00043250_Sub *Engine() { return (Class_00043250_Sub *) engine; }
    Class_00043B98 *Sync() { return (Class_00043B98 *) sync; }
    Class_00044F70 *Output() { return (Class_00044F70 *) output; }
    s32 SavePosition(ClipEnd21018 *dst);
    void OnCommand(s32 cmd);
    /* names as in 1.00 (Class_00043250) */
    s32 Method_1F088();
    s32 Method_1F0FC(s32 mode);
    s32 Method_1F1F8(s32 mode);
    s32 Method_1F2E8();
    s32 SetSpeed(s32 mode, s32 speed);
    s32 StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param);
    s32 StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param);
};

extern "C" {
s32 func_0002E6C4(s32 *, s32, s32, s32);
s32 func_00039C2C(Class_00043250_Sub *);
s32 func_00039D34(Class_00043250_Sub *);
s32 func_00039E2C(Class_00043250_Sub *);
s32 func_00039F2C(Class_00043250_Sub *, s32, s32);
s32 func_00038BE0(s32 *, s32);
#if FW_VERSION >= 150
void func_00029E1C(s32 *);
void func_00028F50(s32 *);
void func_0002ACBC(s32 *);
void func_00039364(s32 *);
void func_0003A244(s32 *);
#endif
}
#endif

#if FW_VERSION == 103
struct Posfunc_00020938 { s32 w[10]; };

extern "C" s32 func_0002DC04(s32 *, s32, s32, s32);

extern "C" s32 func_00020430(PlayerEngineEvents *, s32, s32, s32, s32, Posfunc_00020938);

extern "C" s32 func_00020220(PlayerEngineEvents *obj, s32 a1, s32 a2, s32 a3, s32 a4, Posfunc_00020938 pos) {
    if (a1 == 0) {
        return 1;
    }
    if (func_0002DC04(obj->events, 1, 0x11, 0) == 0) {
        return 8;
    }
    s32 ret = func_00020430(obj, a1, a2, a3, a4, pos);
    if (ret != 0) {
        func_0002DC44((VideoStateObj *) obj->events, 1);
    }
    return ret;
}

struct Posfunc_00020A40 { s32 w[10]; };

extern "C" s32 func_00020924(PlayerEngineEvents *, s32, s32, s32, s32, Posfunc_00020A40);

extern "C" s32 func_00020328(PlayerEngineEvents *obj, s32 a1, s32 a2, s32 a3, s32 a4, Posfunc_00020A40 pos) {
    if (a1 == 0) {
        return 1;
    }
    if (func_0002DC04(obj->events, 1, 0x11, 0) == 0) {
        return 8;
    }
    s32 ret = func_00020924(obj, a1, a2, a3, a4, pos);
    if (ret != 0) {
        func_0002DC44((VideoStateObj *) obj->events, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Engine21018::StartPlayAt(s32 title, s32 pos, s32 startMode, s32 playMode, S40 param) {
    Engine21018 *self = this;
    switch (startMode) {
    case 3:
        if (self->next.valid) {
            param = self->next.param;
            title = self->next.title;
            pos = self->next.param.w[9];
            playMode = self->next.state == PLAY_STATE_21018_PLAY;
        }
        self->current = self->next;
        self->next.valid = false;
        break;
    case 1:
        self->SavePosition(&self->next);
        self->current.valid = false;
        break;
    case 2:
        self->next.valid = false;
        self->current.valid = false;
        break;
    case 0:
    default:
        self->SavePosition(&self->current);
        break;
    }
    Class_00043250_Sub *sub40 = self->Engine();
    s32 curState = sub40->m60;
    if (title == 0 || self->titles->v2() < title) {
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_0003797C(sub40, &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (pos == -1) {
        if (title != curTitle || curState == 3) {
            pos = 0;
        } else {
            func_0003790C(sub40, &pos);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    s32 p48, p4C;
    switch (playMode) {
    case 0:
        self->mode = 2;
        p4C = 1;
        p48 = 0;
        nextState = 0;
        break;
    case 1:
        p4C = 1;
        self->mode = 0;
        p48 = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        self->dev->v8(&p48, &p4C);
        break;
    default:
        nextState = sub40->m60;
        break;
    }
    if (curState == 3) {
        func_00028C2C((char *) self->sync);
        func_00036328(self->output);
    } else {
        self->dev->v4();
        func_000372F0(sub40, 0);
#if FW_VERSION >= 150
        func_00029E1C(self->picQueue);
        func_00028F50(self->nodeQueue);
        func_0002ACBC(self->sync);
        func_00039364(self->atrac);
        func_0003A244(self->output);
#endif
    }
    func_00037238(sub40, nextState);
    self->dev->v7(p48, p4C);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_00028D60(self->sync, param.w[8] != 0);
    }
    s32 ret = self->dev->v2(title, pos, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7]);
    if (ret == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00038BE0(self->output, 0);
            break;
        case 1:
            func_00038BE0(self->output, 1);
            break;
        }
    } else if (ret == 0x601) {
        if (self->obs != 0) {
            Class_00043250_Evt ev = { 3, 0, 0, 0, 6, ret };
            self->obs->v3(&ev);
        }
    }
    return ret;
}

s32 Engine21018::StartPlay(s32 title, s32 chapter, s32 startMode, s32 playMode, S40 param) {
    Engine21018 *self = this;
    switch (startMode) {
    case 1:
        self->SavePosition(&self->next);
        self->current.valid = false;
        break;
    case 2:
        self->next.valid = false;
        self->current.valid = false;
        break;
    case 0:
    default:
        self->SavePosition(&self->current);
        break;
    }
    Class_00043250_Sub *sub40 = self->Engine();
    s32 curState = sub40->m60;
    if (title == 0 || self->titles->v2() < title) {
        return 1;
    }
    s32 curTitle;
    if (curState == 3) {
        curTitle = 1;
    } else {
        func_0003797C(sub40, &curTitle);
    }
    if (title == -1) {
        title = curTitle;
    }
    if (chapter == -1) {
        if (title != curTitle || curState == 3) {
            chapter = 1;
        } else {
            func_00037A34(sub40, &chapter);
        }
    }
    if (title != curTitle || curState == 3) {
        if (param.w[4] == -1) {
            param.w[4] = 1;
        }
        if (param.w[8] == -1) {
            param.w[8] = 1;
        }
    }
    s32 nextState;
    switch (playMode) {
    case 0:
        self->mode = 2;
        nextState = 0;
        break;
    case 1:
        self->mode = 0;
        nextState = 2;
        break;
    case 2:
        nextState = (curState == 2) ? 2 : 0;
        break;
    default:
        nextState = sub40->m60;
        break;
    }
    if (curState == 3) {
        func_00028C2C((char *) self->sync);
        func_00036328(self->output);
    } else {
#if FW_VERSION >= 150
        self->dev->v4();
#endif
        func_000372F0(sub40, 0);
#if FW_VERSION >= 150
        func_00029E1C(self->picQueue);
        func_00028F50(self->nodeQueue);
        func_0002ACBC(self->sync);
        func_00039364(self->atrac);
        func_0003A244(self->output);
#endif
    }
    func_00037238(sub40, nextState);
    param.w[0] = (u8) param.w[0];
    param.w[1] = (u8) param.w[1];
    param.w[2] = (u8) param.w[2];
    param.w[3] = (u8) param.w[3];
    param.w[6] = (u8) param.w[6];
    param.w[7] = (u8) param.w[7];
    if (title != curTitle || curState == 3) {
        if ((param.w[0] << 8) + param.w[1] == 0xFFFF) {
            param.w[1] = 0xFE;
        }
        if ((param.w[2] << 8) + param.w[3] == 0xFFFF) {
            param.w[3] = 0xFE;
        }
        if ((param.w[6] << 8) + param.w[7] == 0xFFFF) {
            param.w[7] = 0xFE;
        }
    }
    if (param.w[8] != -1) {
        func_00028D60(self->sync, param.w[8] != 0);
    }
    s32 ret = self->dev->v3(title, chapter, param.w[0], param.w[1], param.w[2], param.w[3], param.w[6], param.w[7], sub40->mE8 == 2);
    if (ret == 0) {
        switch (param.w[4]) {
        case -1:
            break;
        case 0:
            func_00038BE0(self->output, 0);
            break;
        case 1:
            func_00038BE0(self->output, 1);
            break;
        }
    } else if (ret == 0x601) {
        if (self->obs != 0) {
            Class_00043250_Evt ev = { 3, 0, 0, 0, 6, ret };
            self->obs->v3(&ev);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 ChapterSelf1EDBC::PrevChapter() {
    ChapterSelf1EDBC *self = this;
    s32 ret = 0x101;
    ChapterSub1EDBC *sub = &self->f40;
    if (sub->f60 != 3) {
        u32 title, chap, curTime, chapTime;
        ret = func_0003797C((Class_00043250_Sub *) sub, (s32 *) &title);
        if (ret == 0) {
            ret = func_00037A34((Class_00043250_Sub *) sub, (s32 *) &chap);
            if (ret == 0) {
                ret = func_0003790C((Class_00043250_Sub *) sub, (s32 *) &curTime);
                if (ret == 0) {
                    ret = self->f768->v30(chap, &chapTime);
                    if (ret == 0) {
                        if (curTime - chapTime <= 0x15F8F) {
                            if (chap == 1) {
                                ret = 0x101;
                            } else {
                                chap--;
                            }
                        }
                        if (ret == 0) {
                            ChapterDst1EDBC dst;
                            ChapterInfo1EDBC src;
                            ret = self->f764->v24(&src);
                            if (ret == 0) {
                                dst.f0 = src.f0;
                                dst.f4 = src.f4;
                                dst.f8 = src.f8;
                                dst.fC = src.fC;
                                dst.f18 = src.f10;
                                dst.f1C = src.f14;
                                dst.f10 = (src.f8 != 0) ? (s32) self->m200.IsAudible() : 0;
                                dst.f14 = 2;
                                dst.f20 = (src.f10 != 0) ? (s32) self->m178.IsBusy() : 0;
                            }
                            if (ret == 0) {
                                ret = self->v6C(title, chap, 0, self->f774 == 0, &dst);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

s32 ChapterSelf1EDBC::NextChapter() {
    ChapterSelf1EDBC *self = this;
    s32 ret = 0x102;
    ChapterSub1EDBC *sub = &self->f40;
    if (sub->f60 != 3) {
        u32 title, chap;
        ret = func_0003797C((Class_00043250_Sub *) sub, (s32 *) &title);
        if (ret == 0) {
            ret = func_00037A34((Class_00043250_Sub *) sub, (s32 *) &chap);
            if (ret == 0) {
                if (chap >= self->f768->v38()) {
                    ret = 0x102;
                }
                if (ret == 0) {
                    chap++;
                    ChapterDst1EDBC dst;
                    ChapterInfo1EDBC src;
                    ret = self->f764->v24(&src);
                    if (ret == 0) {
                        dst.f0 = src.f0;
                        dst.f4 = src.f4;
                        dst.f8 = src.f8;
                        dst.fC = src.fC;
                        dst.f18 = src.f10;
                        dst.f1C = src.f14;
                        dst.f10 = (src.f8 != 0) ? (s32) self->m200.IsAudible() : 0;
                        dst.f14 = 2;
                        dst.f20 = (src.f10 != 0) ? (s32) self->m178.IsBusy() : 0;
                    }
                    if (ret == 0) {
                        ret = self->v6C(title, chap, 0, self->f774 == 0, &dst);
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 103
s32 ChapterSelf1EDBC::PrevChapter() {
    ChapterSelf1EDBC *self = this;
    s32 ret = 0x101;
    ChapterSub1EDBC *sub = &self->f40;
    if (sub->f60 != 3) {
        u32 title, chap, curTime, chapTime;
        ret = func_0003797C((Class_00043250_Sub *) sub, (s32 *) &title);
        if (ret == 0) {
            ret = func_00037A34((Class_00043250_Sub *) sub, (s32 *) &chap);
            if (ret == 0) {
                ret = func_0003790C((Class_00043250_Sub *) sub, (s32 *) &curTime);
                if (ret == 0) {
                    ret = self->f768->v30(chap, &chapTime);
                    if (ret == 0) {
                        if (curTime - chapTime <= 0x15F8F) {
                            if (chap == 1) {
                                ret = 0x101;
                            } else {
                                chap--;
                            }
                        }
                        if (ret == 0) {
                            ChapterDst1EDBC dst;
                            ChapterInfo1EDBC src;
                            ret = self->f764->v24(&src);
                            if (ret == 0) {
                                dst.f0 = src.f0;
                                dst.f4 = src.f4;
                                dst.f8 = src.f8;
                                dst.fC = src.fC;
                                dst.f18 = src.f10;
                                dst.f1C = src.f14;
                                dst.f10 = (src.f8 != 0) ? (s32) self->m200.IsAudible() : 0;
                                dst.f14 = 2;
                                dst.f20 = (src.f10 != 0) ? (s32) self->m178.IsBusy() : 0;
                            }
                            if (ret == 0) {
                                ret = self->v6C(title, chap, 0, self->f774 == 0, &dst);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

s32 ChapterSelf1EDBC::NextChapter() {
    ChapterSelf1EDBC *self = this;
    s32 ret = 0x102;
    ChapterSub1EDBC *sub = &self->f40;
    if (sub->f60 != 3) {
        u32 title, chap;
        ret = func_0003797C((Class_00043250_Sub *) sub, (s32 *) &title);
        if (ret == 0) {
            ret = func_00037A34((Class_00043250_Sub *) sub, (s32 *) &chap);
            if (ret == 0) {
                if (chap >= self->f768->v38()) {
                    ret = 0x102;
                }
                if (ret == 0) {
                    chap++;
                    ChapterDst1EDBC dst;
                    ChapterInfo1EDBC src;
                    ret = self->f764->v24(&src);
                    if (ret == 0) {
                        dst.f0 = src.f0;
                        dst.f4 = src.f4;
                        dst.f8 = src.f8;
                        dst.fC = src.fC;
                        dst.f18 = src.f10;
                        dst.f1C = src.f14;
                        dst.f10 = (src.f8 != 0) ? (s32) self->m200.IsAudible() : 0;
                        dst.f14 = 2;
                        dst.f20 = (src.f10 != 0) ? (s32) self->m178.IsBusy() : 0;
                    }
                    if (ret == 0) {
                        ret = self->v6C(title, chap, 0, self->f774 == 0, &dst);
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Engine21018::Method_1F088() {
    Engine21018 *o = this;
#if FW_VERSION >= 150
    Class_00043250_Sub *engine = o->Engine();
    if (engine->m60 == VID_STOPPED) {
        return 2;
    }
#endif
    if (func_0002E6C4(o->evf, 1, 0x11, 0) == 0) {
        return 8;
    }
#if FW_VERSION >= 150
    o->dev->v7(0, 1);
    s32 ret = func_00039D34(engine);
#else
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v7(0, 1);
        break;
    }
    s32 ret = func_00039D34(o->Engine());
#endif
    if (ret == 0) {
        o->mode = 0;
    } else {
        func_0002E758((VideoStateObj *) o->evf, 1);
    }
    return ret;
}

s32 Engine21018::Method_1F0FC(s32 which) {
    Engine21018 *o = this;
    Class_00043250_Evt ev;
    if (func_0002E6C4(o->evf, 1, 1, 0) == 0) {
        return 8;
    }
    switch (which) {
    case 1:
        o->SavePosition(&o->next);
        if (!o->repeat) {
            o->current.valid = false;
        }
        break;
    case 2:
        o->next.valid = false;
        o->current.valid = false;
        break;
    case 0:
    default:
        o->SavePosition(&o->current);
        break;
    }
    ev.kind = 3;
    ev.f = 0;
    s32 ret = func_0003790C(o->Engine(), &ev.d);
    o->dev->v4();
    if (ret == 0) {
        ret = func_0003797C(o->Engine(), &ev.b);
    } else {
        ev.d = 0;
    }
    if (ret == 0) {
        ret = func_00037A34(o->Engine(), &ev.c);
    } else {
        ev.b = 0;
    }
    if (ret != 0) {
        ev.c = 0;
    }
    ev.e = 6;
    func_000372F0(o->Engine(), 1);
#if FW_VERSION >= 150
    func_00029E1C(o->picQueue);
    func_00028F50(o->nodeQueue);
    func_0002ACBC(o->sync);
    func_00039364(o->atrac);
    func_0003A244(o->output);
#endif
    o->mode = 0;
    if (o->obs != 0) {
        o->obs->v3(&ev);
    }
    return 0;
}

s32 Engine21018::Method_1F1F8(s32 which) {
    Engine21018 *o = this;
    s32 ret;
#if FW_VERSION >= 150
    Class_00043250_Sub *engine = o->Engine();
    if (engine->m60 == VID_STOPPED) {
        return 2;
    }
#endif
    if (func_0002E6C4(o->evf, 1, 0x11, 0) == 0) {
        return 8;
    }
#if FW_VERSION >= 150
    o->dev->v7(0, 1);
#define PLAY_OK(r) ((r) == 0 || (r) == 2)
#define PLAY_ENGINE engine
#else
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v7(0, 1);
        break;
    }
#define PLAY_OK(r) ((r) == 0)
#define PLAY_ENGINE o->Engine()
#endif
    switch (which) {
    case 0:
        ret = func_00039C2C(PLAY_ENGINE);
        if (PLAY_OK(ret)) {
            o->mode = 0;
        }
        break;
    case 1:
        ret = func_00039C2C(PLAY_ENGINE);
        if (PLAY_OK(ret)) {
#if FW_VERSION >= 150
            o->SavePosition(&o->next);
            o->current.valid = false;
            o->mode = 0;
#else
            o->mode = 0;
            o->SavePosition(&o->next);
            o->current.valid = false;
#endif
        }
        break;
    case 2:
        ret = func_00039C2C(PLAY_ENGINE);
        if (PLAY_OK(ret)) {
            o->mode = 0;
            o->next.valid = false;
            o->current.valid = false;
        }
        break;
    default:
        ret = 1;
        break;
    }
    if (ret != 0) {
        func_0002E758((VideoStateObj *) o->evf, 1);
    }
    return ret;
}

s32 Engine21018::Method_1F2E8() {
    Engine21018 *o = this;
#if FW_VERSION >= 150
    Class_00043250_Sub *engine = o->Engine();
    if (engine->m60 == VID_STOPPED) {
        return 2;
    }
#endif
    if (func_0002E6C4(o->evf, 1, 0x11, 0) == 0) {
        return 8;
    }
#if FW_VERSION >= 150
    o->dev->v7(0, 1);
    s32 ret = func_00039E2C(engine);
#else
    switch (o->mode) {
    case -3:
    case -2:
    case -1:
    case 3:
        o->dev->v7(0, 1);
        break;
    }
    s32 ret = func_00039E2C(o->Engine());
#endif
    if (ret == 0) {
        o->mode = 1;
    } else {
        func_0002E758((VideoStateObj *) o->evf, 1);
    }
    return ret;
}

s32 Engine21018::SetSpeed(s32 mode, s32 speed) {
    Engine21018 *o = this;
    Tbl4 tbl = D_000431E0;
    s32 ret = 0;
    s32 cur;
    s32 curSpeed;
    s32 pos;
    u32 len;
    if (func_0002E6C4(o->evf, 1, 0x11, 0) == 0) {
        return 8;
    }
    o->dev->v8(&cur, &curSpeed);
    Class_00043250_Sub *engine = o->Engine();
    s32 state = engine->m60;
    if (state == VID_STOPPED) {
        func_0002E758((VideoStateObj *) o->evf, 1);
        return 2;
    }
    switch (mode) {
    case 2:
        switch (state) {
        case 1:
        case 2:
            ret = func_00039F2C(engine, 0, 0);
            break;
        case 0:
            if (cur == 0) {
                ret = 2;
            }
            break;
        }
        if (ret == 0 && cur != 0) {
            o->dev->v7(0, 1);
        }
        break;
    case -3:
        if (!engine->mE5) {
            func_0003790C(engine, &pos);
            o->dev->v9_103(2, &len);
            if (pos >= len) {
                func_0002E758((VideoStateObj *) o->evf, 1);
                return 2;
            }
        }
        switch (state) {
        case 1:
        case 2:
            ret = func_00039F2C(engine, 1, 1);
            o->mode = 2;
            break;
        case 3:
            ret = 2;
            break;
        }
        if (ret == 0) {
            if (speed >= 1 && speed <= 3) {
                o->dev->v7(3, tbl.w[speed]);
            } else {
                ret = 1;
            }
        }
        break;
    case 0:
        switch (state) {
        case 0:
        case 1:
        case 2:
            ret = func_00039C2C(engine);
            break;
        }
        if (ret == 0 && cur != 0) {
            o->dev->v7(0, 1);
        }
        break;
    case 1:
        switch (state) {
        case 0:
        case 2:
            ret = func_00039E2C(engine);
            break;
        case 1:
            ret = 2;
            break;
        }
        if (ret == 0 && cur != 0) {
            o->dev->v7(0, 1);
        }
        break;
    case 3:
        func_0003790C(engine, &pos);
        o->dev->v9_103(2, &len);
        if (pos >= len) {
            func_0002E758((VideoStateObj *) o->evf, 1);
            return 2;
        }
        switch (state) {
        case 1:
        case 2:
            ret = func_00039F2C(engine, 1, 0);
            if (ret == 0) {
                o->mode = 2;
            }
            break;
        case 3:
            ret = 2;
            break;
        }
        if (ret == 0) {
            if (speed >= 1 && speed <= 3) {
                o->dev->v7(2, tbl.w[speed]);
            } else {
                ret = 1;
            }
        }
        break;
    default:
        ret = 1;
        break;
    }
    if (ret == 0) {
        o->mode = mode;
    } else {
        func_0002E758((VideoStateObj *) o->evf, 1);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Class_00043250::GetPos(s32 *outA, s32 *outB) {
    Class_00043250 *self = this;
    Tbl4 tbl = D_000431E0;
    if (outA == 0 || outB == 0) return 1;
    Class_00043250_Sub *sub = self->sub40();
    switch (*(s32 *)((u8 *)sub + (0x60 + LAYOUT_103_P12))) {
    case 0:
        switch (func_000378D4(sub)) {
        case 0:
            *outA = 2;
            *outB = 1;
            break;
        case 2:
            *outA = 3;
            *outB = tbl.w[func_000378F0(sub)];
            break;
        case 3:
            *outA = -3;
            *outB = tbl.w[func_000378F0(sub)];
            break;
        }
        break;
    case 1:
        *outB = 1;
        *outA = 1;
        break;
    case 2:
    case 3:
        *outB = 1;
        *outA = 0;
        break;
    }
    return 0;
}

s32 func_0001F6B8(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0001F6C0(Cls1F6C0 *a0, Blk28 b) {
    if (b.w[8] != -1) func_00028D60((char *)a0 + (0x178 + LAYOUT_103_P20 + LAYOUT_150_M20), b.w[8] != 0);
    a0->v68(-1, b.w[9], 0, 2, &b);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the new states of 1.50 refuse a new position */
extern "C" s32 func_0001F6C0(Cls1F6C0 *a0, Blk28 b) {
    s32 r = 2;
    if (a0->m44.Get() == 3) return r;
    if (b.w[8] != -1) func_00028D60(&a0->m178, b.w[8] != 0);
    return a0->v68(-1, b.w[9], 0, 2, &b);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001F764(s32 arg0) {
    return 0;
}

s32 func_0001F76C(s32 arg0) {
    return 0;
}

s32 func_0001F774(s32 arg0) {
    return 0;
}

s32 func_0001F77C(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0002217C(Obj1F784 *a, u32 *out) {
    Class_00043250_Sub *sub = (Class_00043250_Sub *)a->m40;
    if (sub->m60 == VID_STOPPED) {
        return 2;
    }
    s32 ret = func_0003790C(sub, (s32 *)&a->w920);
    if (ret == 0) {
        ret = func_0003797C(sub, (s32 *)&a->w91C);
        if (ret == 0) {
            a->p768->v5C();
            a->w924 = 1;
            s32 n = a->p768->v38();
            for (s32 i = n; i > 0; i--) {
                u32 pts;
                a->p768->v30(i, &pts);
                if (a->w920 >= pts) {
                    a->w924 = i;
                    break;
                }
            }
            a->p768->v60();
        }
    }
    if (out != 0) {
        *out = a->w920;
    }
    return ret;
}

extern "C" s32 func_00022294(Obj1F890 *a, u32 *out) {
    Class_00043250_Sub *sub = (Class_00043250_Sub *)a->m40;
    if (sub->m60 == VID_STOPPED) {
        return 2;
    }
    s32 ret = func_0003790C(sub, (s32 *)&a->ptB.pts);
    if (ret == 0) {
        ret = func_0003797C(sub, (s32 *)&a->ptB.w0);
        if (ret == 0) {
            a->p768->v5C();
            a->ptB.w8 = 1;
            s32 n = a->p768->v38();
            for (s32 i = n; i > 0; i--) {
                u32 pts;
                a->p768->v30(i, &pts);
                if (a->ptB.pts >= pts) {
                    a->ptB.w8 = i;
                    break;
                }
            }
            a->p768->v60();
        }
        if (ret == 0) {
            if (a->ptA.pts > a->ptB.pts) {
                Pt1F890 tmp = a->ptB;
                a->ptB.pts = a->ptA.pts;
                a->ptB.w0 = a->ptA.w0;
                a->ptB.w8 = a->ptA.w8;
                a->ptA = tmp;
            }
            if (out != 0) {
                *out = a->ptB.pts;
            }
            ret = func_00037524(sub, 3, a->ptA.pts, a->ptB.pts);
            if (ret == 0) {
                a->p764->v14(0, a->ptA.pts);
                a->p764->v14(1, a->ptB.pts);
            }
        }
    }
    return ret;
}

extern "C" s32 func_0001FA40(void **a0, s32 a1) {
    s32 v[4];
    v[0] = D_0004320C[0]; v[1] = D_0004320C[1]; v[2] = D_0004320C[2]; v[3] = D_0004320C[3];
    return ((s32 (*)(void **, s32))(*(char ***)a0)[0xB4 / 4])(a0, v[a1]);
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0001F784(Obj1F784 *a, u32 *out) {
    s32 ret = func_0003790C((Class_00043250_Sub *)a->m40, (s32 *)&a->w920);
    if (ret == 0) {
        ret = func_0003797C((Class_00043250_Sub *)a->m40, (s32 *)&a->w91C);
        if (ret == 0) {
            a->p768->v5C();
            a->w924 = 1;
            s32 n = a->p768->v38();
            for (s32 i = n; i > 0; i--) {
                u32 pts;
                a->p768->v30(i, &pts);
                if (a->w920 >= pts) {
                    a->w924 = i;
                    break;
                }
            }
            a->p768->v60();
        }
    }
    if (out != 0) {
        *out = a->w920;
    }
    return ret;
}

extern "C" s32 func_0001F890(Obj1F890 *a, u32 *out) {
    s32 ret = func_0003790C((Class_00043250_Sub *)a->m40, (s32 *)&a->ptB.pts);
    if (ret == 0) {
        ret = func_0003797C((Class_00043250_Sub *)a->m40, (s32 *)&a->ptB.w0);
        if (ret == 0) {
            a->p768->v5C();
            a->ptB.w8 = 1;
            s32 n = a->p768->v38();
            for (s32 i = n; i > 0; i--) {
                u32 pts;
                a->p768->v30(i, &pts);
                if (a->ptB.pts >= pts) {
                    a->ptB.w8 = i;
                    break;
                }
            }
            a->p768->v60();
        }
        if (ret == 0) {
            if (a->ptA.pts > a->ptB.pts) {
                Pt1F890 tmp = a->ptB;
                a->ptB.pts = a->ptA.pts;
                a->ptB.w0 = a->ptA.w0;
                a->ptB.w8 = a->ptA.w8;
                a->ptA = tmp;
            }
            if (out != 0) {
                *out = a->ptB.pts;
            }
            ret = func_00037524((Class_00043250_Sub *)a->m40, 3, a->ptA.pts, a->ptB.pts);
            if (ret == 0) {
                a->p764->v14(0, a->ptA.pts);
                a->p764->v14(1, a->ptB.pts);
            }
        }
    }
    return ret;
}

extern "C" s32 func_0001FA40(void **a0, s32 a1) {
    s32 v[4];
    v[0] = D_0004320C[0]; v[1] = D_0004320C[1]; v[2] = D_0004320C[2]; v[3] = D_0004320C[3];
    return ((s32 (*)(void **, s32))(*(char ***)a0)[0xB4 / 4])(a0, v[a1]);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001FA94(VideoCoreEngine *arg0, s32 mode) {
    switch (mode) {
    case 0: {
#if FW_VERSION >= 150
        s32 r = ((VObj1FA94 *)arg0->unk7AC)->v18(mode);
        if (r != 0) {
            return r;
        }
        r = ((VObj1FA94 *)arg0->unk7AC)->v18(1);
#else
        s32 r = ((VObj1FA94 *)arg0->unk764)->v18(mode);
        if (r != 0) {
            return r;
        }
        r = ((VObj1FA94 *)arg0->unk764)->v18(1);
#endif
        if (r != 0) {
            return r;
        }
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 0, 0, 0);
    }
    case 1:
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 1, 0, 0);
    case 2:
        return func_00037524((Class_00043250_Sub *)((char *)arg0 + (0x40 + LAYOUT_103_P4)), 2, 0, 0);
    default:
        return 1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001FB38(s32 arg0) {
    func_0002C600(arg0 + 0x7B4);
    return 0;
}

s32 func_0001FB58(s32 arg0) {
    func_0002C61C(arg0 + 0x7B4);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_0001FB38(s32 arg0) {
    func_0002C600(arg0 + 0x7A8);
    return 0;
}

s32 func_0001FB58(s32 arg0) {
    func_0002C61C(arg0 + 0x7A8);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002258C(VideoCoreFlag *arg0) {
    arg0->unk858 = 1;
    func_0002E758((VideoStateObj *)((u8 *)arg0 + ((0x7BC + LAYOUT_103_M12 + LAYOUT_150_P12) + LAYOUT_250_P592)), 1U);
    return 0;
}

s32 func_0001FB78(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_a0;
    VideoCoreSlots *temp_v0;

    temp_v0 = (VideoCoreSlots *)((arg1 * 0xC) + arg0);
    var_a0 = 1;
    if (arg1 < 3U) {
        var_a0 = 0;
        temp_v0->slots[0].unk4 = arg1;
        temp_v0->slots[0].unk0 = arg2;
        temp_v0->slots[0].unk8 = arg3;
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000225EC(s32 arg0, s32 arg1) {
    void **temp_a0;

    ((VideoCoreState *)arg0)->unk9B8 = arg1;
    func_0003847C((VideoStateObj *)(arg0 + 0x44), arg1);
    temp_a0 = ((VideoCoreEngine *)arg0)->unk7AC;
    ((M2C_UNK (*)(void **, s32))((VideoPluginVt *)(*temp_a0))->fn6C)(temp_a0, arg1);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00021DF0(Engine21DF0 *engine, s32 mode) {
    engine->mode = mode;
    func_0003847C((VideoStateObj *) engine->stream, mode);
    engine->dev->vt->fn68(engine->dev, mode);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001FBD0(s32 arg0, s32 arg1) {
    func_0003B950(arg0 + 0x44, arg1);
}

void func_0001FBEC(s32 arg0) {
    func_00038384(arg0 + (PAF_BASE_SIZE + 0x8));
}

void func_0001FC08(s32 arg0) {
    func_000369B0(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8), 0x800);
}

void func_0001FC28(s32 arg0) {
    func_000369B0(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8), 0x800);
}

void func_0001FC48(s32 arg0) {
    func_00036A38(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_00043250::Method_1FC64(Out1FC64 *out) {
    if (out == NULL) {
        return 1;
    }
    HdlInfo9 info;
    if (this->m764->v9(&info) == 0) {
        out->f8 = info.f8;
        out->f0 = info.f0;
        out->f18 = info.f10;
        out->f4 = info.f4;
        out->fC = info.fC;
        out->f1C = info.f14;
        out->f10 = info.f8 != 0 ? (s32) this->m200.IsAudible() : 0;
        out->f14 = 2;
        out->f20 = info.f10 != 0 ? (s32) this->m178.IsBusy() : 0;
    }
    return func_0003790C(this->sub40(), &out->f24);
}

s32 func_0001FD1C(s32 arg0, s32 arg1) {
    s32 r = 1;
    if (__builtin_expect(arg1 != 0, 1)) {
        r = func_0003790C((void *)(arg0 + 0x44), (s32 *)arg1);
    }
    return r;
}
#endif

#if FW_VERSION == 103
s32 Class_00043250::Method_1FC64(Out1FC64 *out) {
    if (out == NULL) {
        return 1;
    }
    HdlInfo9 info;
    if (this->m764->v9(&info) == 0) {
        out->f8 = info.f8;
        out->f0 = info.f0;
        out->f18 = info.f10;
        out->f4 = info.f4;
        out->fC = info.fC;
        out->f1C = info.f14;
        out->f10 = info.f8 != 0 ? (s32) this->m200.IsAudible() : 0;
        out->f14 = 2;
        out->f20 = info.f10 != 0 ? (s32) this->m178.IsBusy() : 0;
    }
    return func_0003790C(this->sub40(), &out->f24);
}

s32 func_0001FD1C(s32 arg0, s32 arg1) {
    s32 r = 1;
    if (__builtin_expect(arg1 != 0, 1)) {
        r = func_0003790C((void *)(arg0 + 0x44), (s32 *)arg1);
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 Class_00043250::Method_1FD4C(Out1FD4C *out) {
    s32 ret = 0;
    if (out != 0) {
        Class_00043250_Sub *sub = this->sub40();
        switch (sub->m60) {
        case 0:
            out->mode = 0;
            ret = func_0003797C(sub, &out->title);
            if (ret == 0) {
                func_0003790C(sub, &out->time);
            } else {
                out->time = 0;
            }
            out->status = D_00045910[func_000378D4(sub)];
            break;
        case 2:
            out->mode = 1;
            out->status = 0;
            ret = func_0003797C(sub, &out->title);
            if (ret == 0) {
                func_0003790C(sub, &out->time);
            } else {
                out->time = 0;
            }
            break;
        case 3:
            out->mode = 2;
            out->status = 0;
            out->title = 0;
            out->time = 0;
            break;
        case 1:
            out->status = 1;
            out->mode = 0;
            ret = func_0003797C(sub, &out->title);
            if (ret == 0) {
                func_0003790C(sub, &out->time);
            } else {
                out->time = 0;
            }
            break;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000228E8(s32 a0, s32 *a1) {
    s32 r = 1;
    if (func_0002E6C4((s32 *)&((Class_00043250 *)a0)->evf_103, 1, 1, 0) == 0) return 8;
    if (a1 != 0) {
        r = func_0003797C((void *)(a0 + (0x40 + LAYOUT_103_P4)), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}
#endif

#if FW_VERSION == 103
s32 func_000220EC(s32 a0, s32 *a1) {
    s32 r = 1;
    if (func_0002DC04((s32 *)&((Class_00043250 *)a0)->evf_103, 1, 1, 0) == 0) return 8;
    if (a1 != 0) {
        r = func_0003797C((void *)(a0 + (0x40 + LAYOUT_103_P4)), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001FEB0(s32 a0, s32 *a1) {
    s32 r = 1;
    if (a1 != 0) {
        r = func_00037A34((Class_00043250_Sub *)(a0 + 0x44), a1);
        if (*a1 == 0) r = 6;
    }
    return r;
}

s32 func_0001FEF8(s32 arg0) {
    return 0;
}

extern "C" s32 func_0001FF00(VideoCoreEngine *a0, s32 *a1) {
    if (__builtin_expect(a1 != 0, 1)) {
        s32 *p = (s32 *)((Q1FF50 *)a0)->obj;
        *a1 = ((s32 (*)(s32 *))(*(s32 **)p)[2])(p);
    }
    return 0;
}

s32 func_0001FF40(s32 arg0) {
    return 0;
}

s32 func_0001FF48(s32 arg0) {
    return 0;
}

s32 Q1FF50::Method_1FF50(s32 a1, s32 a2) {
    s32 r = 0;
    if (a2 && a1) {
        this->obj->v23();
        s32 t = this->obj->v8(a2, a1);
        this->obj->v24();
        if (t) r = 1;
    } else {
        r = 1;
    }
    return r;
}

s32 Q1FF50::Method_20004(s32 a1, s32 a2) {
    s32 r = 1;
    if (a2 && a1) {
        this->obj->v23();
        r = func_00021D38((s32)this->obj, a1, (s32 *)a2);
        this->obj->v24();
    }
    return r;
}

extern "C" s32 func_000200A4(struct Q200A4 *ctx_obj, s32 *out) {
    if (__builtin_expect(out != 0, 1)) {
        ctx_obj->obj->v23();
        s32 r = ctx_obj->obj->v14();
        *out = r;
        ctx_obj->obj->v24();
    }
    return 1;
}

s32 func_00020118(s32 arg0) {
    return 0;
}

s32 Q1FF50::Method_20120(s32 a1, s32 a2) {
    s32 r = 1;
    if (__builtin_expect(a2 != 0, 1)) {
        this->obj->v23();
        if (this->obj->v14() >= (u32)a1) r = this->obj->v12(a1, a2);
        this->obj->v24();
    }
    return r;
}

extern "C" s32 func_000201DC(struct Obj201DC *obj, s32 a1, s32 *out) {
    s32 ret = 1;
    if (__builtin_expect(out != 0, 1)) {
        obj->obj768->v5C();
        u32 sp0, sp4;
        ret = obj->obj768->v24(a1, &sp0, &sp4);
        if (ret != 0) {
            ret = 1;
        } else {
            s32 n = obj->obj768->v38();
            ret = 0x302;
            for (s32 i = n; i > 0; i--) {
                u32 sp8, spC;
                ret = obj->obj768->v34(i, &sp8, &spC);
                if (ret != 0) {
                    continue;
                }
                if (sp8 == sp0 && sp4 >= spC) {
                    *out = i;
                    break;
                }
            }
        }
        obj->obj768->v60();
    }
    return ret;
}

s32 func_000202F0(s32 arg0) {
    return 0;
}

s32 func_000202F8(s32 arg0, s32 arg1, s8 arg2) {
    return 0;
}

s32 func_00020300(s32 arg0) {
    return 0;
}

s32 Class_00043250::Method_20308(Out20308 *out) {
    HdlInfo10 info;
    s32 ret = this->m764->v10(&info);
    out->f0 = info.f0;
    out->f4 = info.f4;
    out->f8 = info.f8;
    out->fC = info.fC;
    out->f10 = info.f10;
    out->f14 = 0;
    if (ret == 0) {
        ret = func_0003790C(this->sub40(), &out->f18);
    } else {
        out->f18 = 0;
    }
    return ret;
}

s32 Class_00043250::Method_203A0(Out20308 *out) {
    HdlInfo10 info;
    s32 ret = this->m764->v11(&info);
    out->f0 = info.f0;
    out->f4 = info.f4;
    out->f8 = info.f8;
    out->fC = info.fC;
    out->f10 = info.f10;
    out->f14 = 0;
    if (ret == 0) {
        ret = func_0003790C(this->sub40(), &out->f18);
    } else {
        out->f18 = 0;
    }
    return ret;
}

s32 Class_00043250::Method_20438(Out20308 *out) {
    s32 ret;
    HdlInfo12 info;
    if (this->m178.IsBusy()) {
        ret = this->m764->v12(&info);
        out->f0 = info.f0;
        out->f4 = info.f4;
        out->f8 = info.f8;
        out->fC = info.fC;
        out->f10 = info.f10;
        if (info.f14) {
            out->f14 = 0;
        } else {
            out->f14 = 1;
        }
    } else {
        ret = this->m764->v13(&info);
        out->f0 = info.f0;
        out->f4 = info.f4;
        out->f8 = info.f8;
        out->fC = info.fC;
        out->f10 = info.f10;
        out->f14 = 1;
    }
    if (ret == 0) {
        ret = func_0003790C(this->sub40(), &out->f18);
    } else {
        out->f18 = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00020534(VideoCoreBuf *arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 1;
    if ((u32) arg2 < 0x41U) {
        arg0->unk808 = arg2;
        sce_paf_private_memcpy((u8 *)arg0 + (0x80C + LAYOUT_150_P132), arg1, arg2 * 4);
        var_a4 = 0;
    }
    return var_a4;
}

s32 func_00020578(s32 a0, void *a1, s32 *a2) {
    if (a2 != 0 && a1 != 0) {
        *a2 = *(s32 *)(a0 + (0x808 + LAYOUT_150_P132));
        sce_paf_private_memcpy(a1, (void *)(a0 + (0x80C + LAYOUT_150_P132)), *(s32 *)(a0 + (0x808 + LAYOUT_150_P132)) << 2);
        return 0;
    }
    return 1;
}

u8 func_000205CC(VideoCoreEngine *arg0) {
    return arg0->unk7D0;
}

extern "C" s32 func_00023090(s32 a0, S34 *a1) {
    if (a1 == 0) {
        return 1;
    }
    if (((Core205D4 *) a0)->useNext && ((Core205D4 *) a0)->next.valid) {
        *a1 = ((Core205D4 *) a0)->next;
        return 0;
    }
    if (((Core205D4 *) a0)->cur.valid == 0) {
        return 0x401;
    }
    *a1 = ((Core205D4 *) a0)->cur;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00020534(VideoCoreBuf *arg0, s32 arg1, s32 arg2) {
    s32 var_a4;

    var_a4 = 1;
    if ((u32) arg2 < 0x41U) {
        *(s32 *)((u8 *)arg0 + 0x880) = arg2;
        sce_paf_private_memcpy((u8 *)arg0 + 0x884, (const void *)arg1, arg2 * 4);
        var_a4 = 0;
    }
    return var_a4;
}

s32 func_00020578(s32 a0, void *a1, s32 *a2) {
    if (a2 != 0 && a1 != 0) {
        *a2 = *(s32 *)(a0 + 0x880);
        sce_paf_private_memcpy(a1, (void *)(a0 + 0x884), *(s32 *)(a0 + 0x880) << 2);
        return 0;
    }
    return 1;
}

u8 func_000205CC(VideoCoreEngine *arg0) {
    return *((u8 *)arg0 + 0x814);
}

extern "C" s32 func_00022894(s32 a0, S34 *a1) {
    if (a1 == 0) {
        return 1;
    }
    if (((Core205D4 *) a0)->useNext && ((Core205D4 *) a0)->next.valid) {
        *a1 = ((Core205D4 *) a0)->next;
        return 0;
    }
    if (((Core205D4 *) a0)->cur.valid == 0) {
        return 0x401;
    }
    *a1 = ((Core205D4 *) a0)->cur;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00020634(s32 a_i, struct Blk34 *b) {
    s32 r = 1;
    if (b != 0) {
#if FW_VERSION == 103
        *(Blk34 *)(a_i + 0x7E4) = *b;
        void **o = *(void ***)(a_i + 0x7A4);
#else
        *(Blk34 *)(a_i + 0x7F0) = *b;
        void **o = *(void ***)(a_i + 0x7B0);
#endif
        u32 v = ((u32 (*)(void *))((void **)*o)[2])(o);
        r = 0;
        if (v < (u32)b->w[0]) {
#if FW_VERSION == 103
            *(u8 *)(a_i + 0x814) = 0;
#else
            *(u8 *)(a_i + 0x820) = 0;
#endif
            r = 1;
        }
    }
    return r;
}

extern "C" s32 func_000206DC(Obj206DC *obj, s32 *stream) {
    obj->stream[0] = stream[0];
    obj->stream[1] = stream[1];
    obj->stream[2] = stream[2];
    obj->demux->SetVideo(obj->stream[0]);
    obj->demux->SetAudio(obj->stream[1]);
    obj->demux->SetSubtitle(obj->stream[2]);
    return 0;
}

void func_00020758(s32 arg0, s32 arg1) {
    func_000365E0((Class_00044F70 *)(arg0 + (0x200 + LAYOUT_103_P24 + LAYOUT_150_P8)), arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* a queued command: 1 = the end of a stop, 2 = repeat */
void Engine21018::OnCommand(s32 cmd) {
    Engine21018 *self = this;
    S40 param = D_0004321C;
    s32 title, pos;
    s32 r;
    switch (cmd) {
    case 1:
        sceKernelDelayThread(0x104AD);
        func_0002E758((VideoStateObj *) self->evf, 1);
        break;
    case 2: {
        Class_00043250_Sub *engine = self->Engine();
        s32 repeat = engine->mE8;
        if (repeat == 2) {
            r = func_0003797C(engine, &title);
            if (r == 0) {
                s32 chapter = engine->m10C;
                r = func_0003790C(engine, &pos);
                if (r == 0) {
                    ((Class_00043250 *) self)->v46();
#if FW_VERSION >= 150
                    func_0002E6C4(self->evf, 1, 0x11, 0);
#endif
                    r = self->StartPlay(title, chapter, 0, 0, param);
                    ((Class_00043250 *) self)->v47();
                    if (r == 0) {
                        if (self->obs != 0) {
                            Class_00043250_Evt ev = { 1, title, chapter, pos, repeat, 0 };
                            self->obs->v3(&ev);
                        }
                    }
                }
            }
        } else if (repeat == 3) {
            r = func_0003797C(engine, &title);
            if (r == 0) {
                ((Class_00043250 *) self)->v46();
                self->StartPlayAt(title, self->repeatPos, 0, 0, param);
                ((Class_00043250 *) self)->v47();
            }
        }
        break;
    }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void Class_00043250::Method_2087C(s32 a1, s32 a2, s32 a3) {
    switch (a2) {
    case 0:
        switch (a3) {
        case 0:
            this->m774 = 2;
            break;
        case 1:
            break;
        case 2:
        case 3:
            this->m774 = 0;
            break;
        }
        func_0002DC44((VideoStateObj *)&this->evf_103, 1);
        break;
    case 1: {
        CMsg msg;
        if (a3 == 0) {
            msg.type = 1;
        } else if (a3 == 1) {
            msg.type = 2;
        }
        msg.arg0 = 0;
        msg.arg1 = 0;
        msg.arg2 = 0;
        this->que.Push(&msg);
        break;
    }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* remembers the position being played in *dst */
s32 Engine21018::SavePosition(ClipEnd21018 *dst) {
    Engine21018 *self = this;
    ClipEnd21018 clip;
    HdlInfo9 in;
    u32 pos;
    s32 r = func_0003790C(self->Engine(), &clip.param.w[9]);
    if (r == 0) {
        r = self->dev->v9(&in);
        if (r == 0) {
            clip.param.w[0] = in.f0;
            clip.param.w[1] = in.f4;
            clip.param.w[2] = in.f8;
            clip.param.w[3] = in.fC;
            clip.param.w[7] = in.f14;
            clip.param.w[6] = in.f10;
            clip.param.w[4] = (in.f8 != 0) ? (s32) self->Output()->IsAudible() : 0;
            clip.param.w[5] = 2;
            clip.param.w[8] = (in.f10 != 0) ? (s32) self->Sync()->IsBusy() : 0;
        }
        if (r == 0) {
            r = func_0003797C(self->Engine(), &clip.title);
            if (r == 0) {
                self->titles->v24();
                r = self->titles->v8(&pos, clip.title);
                self->titles->v25();
                if (r != 0) {
                    if (pos > 0xBBB) {
                        pos -= 0xBBB;
                    }
                    if (pos < (u32) clip.param.w[9]) {
                        clip.param.w[9] = pos;
                    }
                }
                if (r == 0) {
                    clip.state = (self->mode != 0) ? PLAY_STATE_21018_PAUSE : (PlayState21018) self->mode;
                }
                if (r == 0) {
                    *dst = clip;
                    dst->valid = true;
                }
            }
        }
    }
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00023688(void) {
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_00023718(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00022F08(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00020A50(void) {
    return 0;
}

s32 func_00020A58(void) {
    return 0;
}

s32 func_00020A60(void) {
    return 0;
}

s32 func_00020A68(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* cflags: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "video_plugin_decls.h"

/* merged from video_plugin_0001F6B8.c */

/* merged from video_plugin_0001F6C0.c */

/* merged from video_plugin_0001F764.c */

/* merged from video_plugin_0001F784.c */

/* merged from video_plugin_0001FEF8.c */

/* merged from video_plugin_0001FF00.c */

/* merged from video_plugin_0001FF40.c */

/* merged from video_plugin_0001FF50.c */

/* merged from video_plugin_00020118.c */

/* merged from video_plugin_00020120.c */

/* merged from video_plugin_000202F0.c */

/* merged from video_plugin_00020308.c (20308..20A68) */
#endif
