/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0001B184(void *, void *);
extern "C" void *func_00031E7C(void *, u64);
struct Stat3DA10 {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};
struct Item3DA10 {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter3DA10 {
    Item3DA10 **p;
    s32 pad[2];
    Iter3DA10(Item3DA10 **q) : p(q) {}
    Iter3DA10(const Iter3DA10 &o) : p(o.p) {}
    bool operator!=(const Iter3DA10 &o) const { return p != o.p; }
    Iter3DA10 operator++(int) { Iter3DA10 t(*this); p++; return t; }
    Item3DA10 *operator*() const { return *p; }
};
struct Vec3DA10 {
    Item3DA10 **data;
    s32 count;
    Iter3DA10 begin() { return Iter3DA10(data); }
    Iter3DA10 end() { return Iter3DA10(data + count); }
};
struct Guard3DA10 {
    u8 buf[0x10];
    Guard3DA10(void *p) { func_0001B184(this, p); }
    ~Guard3DA10() { func_0001AE14((s32)this); }
};
struct Obj3DA10 {
    u8 pad0[0x6C];
    Vec3DA10 vec;
};

extern "C" void *func_0003DA10(Obj3DA10 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard3DA10 g(&a0->vec);
            u64 total = 0;
            for (Iter3DA10 it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item3DA10 *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                Stat3DA10 st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.st_size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003DA10", func_0003DB2C);

#if FW_VERSION == 100
struct S_3DDC0;
extern "C" S_3DDC0 *func_00013858(void *);
extern "C" s32 func_0003B014(void *);
extern "C" s32 func_0003DDC0(S_3DDC0 *, s32, s32);
extern "C" void func_00033734(void *, void *, void *, void *);
extern "C" s32 func_0002185C(void *);
extern "C" s32 func_00034608(const char *);

struct Item3DBC0 {
    void **vt;
    s32 type4;
    s32 f8;
    void *fC;
    const char *path10;
    char path14[1];
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
    void Release() { ((void (*)(Item3DBC0 *)) vt[1])(this); }
    s32 V10() { return ((s32 (*)(Item3DBC0 *)) vt[4])(this); }
};
struct Iter3DBC0 {
    Item3DBC0 **p;
    s32 pad[3];
    Iter3DBC0() {}
    Iter3DBC0(Item3DBC0 **q) : p(q) {}
    Iter3DBC0(const Iter3DBC0 &o) : p(o.p) {}
    bool operator!=(const Iter3DBC0 &o) const { return p != o.p; }
    Iter3DBC0 &operator+=(s32 n) { p += n; return *this; }
    Iter3DBC0 operator+(s32 n) const { Iter3DBC0 t(*this); return t += n; }
    Iter3DBC0 operator++(int) { Iter3DBC0 t(*this); p++; return t; }
    Item3DBC0 *operator*() const { return *p; }
};
struct Vec3DBC0 {
    void *data;
    s32 count;
    Iter3DBC0 begin() { return Iter3DBC0((Item3DBC0 **) data); }
    Iter3DBC0 end() { return Iter3DBC0((Item3DBC0 **) data + count); }
    Iter3DBC0 Erase(Iter3DBC0 a, Iter3DBC0 b) {
        Iter3DBC0 res;
        func_00033734(&res, this, &a, &b);
        return res;
    }
    Iter3DBC0 Erase(Iter3DBC0 pos) {
        return Erase(pos, pos + 1);
    }
};
struct Obj3DBC0 {
    u8 pad0[0xC];
    void *fC;
    const char *path10;
    char path14[0x58];
    Vec3DBC0 vec;
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
};
struct Pair3DBC0 {
    const char *p;
    s32 zero;
};

extern "C" s32 func_0003DBC0(s32 self_, s32 target_) {
    Obj3DBC0 *self = (Obj3DBC0 *) self_;
    Item3DBC0 *target = (Item3DBC0 *) target_;
    s32 ret;
    if (target == 0) {
        ret = (s32) 0x80070057;
    } else {
        Obj3DBC0 *root = self->fC != 0 ? (Obj3DBC0 *) func_00013858(self->fC) : self;
        if (root == 0) {
            ret = (s32) 0x8000FFFF;
        } else {
            Item3DBC0 *found = 0;
            Iter3DBC0 it = self->vec.begin();
            for (; it != self->vec.end(); it++) {
                if (*it == target) {
                    found = *it;
                    break;
                }
            }
            if (found == 0) {
                ret = (s32) 0x80070057;
            } else if (found->type4 != 2) {
                ret = (s32) 0x8000FFFF;
            } else {
                Pair3DBC0 pair;
                pair.p = found->GetPath();
                pair.zero = 0;
                s32 id = func_0003B014(found);
                s32 err = ((s32 (*)(void *, s32 *, s32)) func_0003DD94)(self, &id, 1);
                if (err < 0) {
                    ret = err;
                } else {
                    self->vec.Erase(it);
                    err = func_0003DDC0((S_3DDC0 *) self, (s32) &id, 1);
                    if (err >= 0) {
                        s32 r = func_0002185C(&pair);
                        if (r == 0) {
                            err = found->V10();
                        } else {
                            err = r | (s32) 0x80040000;
                        }
                    }
                    if (found != 0) {
                        found->Release();
                    }
                    if (err >= 0) {
                        func_00034608(root->GetPath());
                    }
                    ret = err;
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0003DA10", func_0003DBC0);
#endif

void func_0003DD94(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = ((u8 *)arg0) + 0x14;
    }
    func_00033DB0((s32) var_a0, arg1, arg2);
}

struct S_3DDC0 {
    u8 pad0[0xC];
    void *pC;
    const char *p10;
    char buf14[4];
};
struct Path_3DDC0 {
    u8 data[0x410];
    Path_3DDC0(const char *s) { func_0001B518((MusicMainObj *)((void *) this), (s32) s); }
    ~Path_3DDC0() { ((Class_0005CFA0 *) this)->Class_0005CFA0::~Class_0005CFA0(); }
};
extern "C" S_3DDC0 *func_00013858(void *);
extern "C" void *func_0001B66C(void *, const char *);

extern "C" s32 func_0003DDC0(S_3DDC0 *self, s32 a1, s32 a2) {
    S_3DDC0 *p = self->pC ? func_00013858(self->pC) : self;
    if (p == 0) return 0x8000FFFF;
    Path_3DDC0 path(p->p10 ? p->p10 : p->buf14);
    void *f = func_0001B66C(&path, "/HIFI/PBLIST.MSF");
    if (f == 0) return 0x8000FFFF;
    return func_00033DB0((s32) f, a1, a2);
}
#endif
