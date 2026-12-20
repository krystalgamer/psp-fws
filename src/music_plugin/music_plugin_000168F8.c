/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern "C" {
void *func_000130D8(void *, const void *);
void func_00016FB8(s32, s32);
void func_00017B44(s32, s32, s32);
void func_000185DC(s32, s32);
}

struct Obj168F8 {
    virtual ~Obj168F8();
    virtual void v8();
    virtual void *vC(s32, s32, s32);
};

struct VAlloc168F8 {
    ~VAlloc168F8() {}
};

struct StrWrap168F8 {
    Str_000012C0 s;
    s32 len;
    s32 cap;
    inline StrWrap168F8(const VAlloc168F8 &a = VAlloc168F8()) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
    }
    inline StrWrap168F8(const StrWrap168F8 &o) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
        ((void *(*)(void *, const void *))func_000130D8)(this, &o);
    }
    inline StrWrap168F8 &operator=(const StrWrap168F8 &o) {
        ((void *(*)(void *, const void *))func_000130D8)(this, &o);
        return *this;
    }
};

struct VMapVal168F8 {
    bool f00;
    StrWrap168F8 s04;
    StrWrap168F8 s10;
    s32 f1C;
    s32 f20;
    paf::SurfaceRCPtr<paf::Surface> surf24;
    paf::SurfaceRCPtr<paf::Surface> surf28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    inline VMapVal168F8() : f00(false), f1C(0), f20(0), surf24(0), surf28(0) {
        f2C = -1;
        f30 = 0;
        f34 = 0;
        f38 = 0;
    }
    inline ~VMapVal168F8() {
        surf24 = (paf::Surface *)0;
        surf28 = (paf::Surface *)0;
    }
};

struct VMapPair {
    Obj168F8 *key;
    VMapVal168F8 val;
    inline VMapPair(Obj168F8 *k, const VMapVal168F8 &v) : key(k), val(v) {}
};

struct Self168F8 {
    s32 f0;
    s32 f4;
    s32 f8;
    VMap map;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    u8 f24[4];
};

extern "C" s32 func_000168F8(s32 arg0, s32 arg1_in, s32 arg2) {
    Self168F8 *self = (Self168F8 *)arg0;
    Obj168F8 *arg1 = (Obj168F8 *)arg1_in;
    if (arg1 == NULL) {
        return 0x80070057;
    }

    MusicListIter it = ((MusicListIter (*)(void *, void *))func_0001744C)(self, arg1);
    MusicListIter end;
    end.node = 0;
    if (it.node != end.node) {
        func_00018574((MusicList *)self, it);
        func_000185DC((s32)self, (s32)&arg1);
        if (arg2 == (s32)0x80040A06) {
            u8 *v = func_000183F0((u8 *)&self->map, (s32 *)&arg1);
            arg2 = *(s32 *)(v + 0x34);
        } else {
            func_00017B44((s32)self, (s32)arg1, arg2);
        }
        return arg2;
    }

    if (self->f4 > self->f18) {
        func_00016FB8((s32)self, 0);
    }
    if (arg2 == (s32)0x80040A06) {
        arg2 = func_00017104((s32)self, (s32)arg1);
    }

    VMapVal168F8 val;
    val.s04 = ((StrWrap168F8 (*)(void *, void *, s32))func_00017F9C)(self->f24, arg1->vC(2, 1, 0), self->f1C);
    val.s10 = ((StrWrap168F8 (*)(void *, void *, s32))func_00017F9C)(self->f24, arg1->vC(2, 3, 0), self->f20);
    func_000185DC((s32)self, (s32)&arg1);
    self->map.Insert(VMapPair(arg1, val));
    func_00017B44((s32)self, (s32)arg1, arg2);
    return arg2;
}

s32 func_00016CEC(s32 arg0, s32 arg1) {
    return func_000168F8(arg0, arg1, 0x80040A06);
}
#endif
