/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct Obj3E500;
extern "C" void *func_0003E49C(u8 *, s32);
extern "C" void *func_0003E500(Obj3E500 *, s32);

extern "C" s32 func_0003E450(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return (s32)func_0003E49C((u8 *)arg0, arg1);
    case 9:
        return (s32)func_0003E500((Obj3E500 *)arg0, arg1);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_000322B4(void *, s32);

extern "C" void *func_0003E49C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x80) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x80));
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" void func_0001B184(void *, void *);
extern "C" void *func_00031E7C(void *, u64);
struct Item3E500 {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter3E500 {
    Item3E500 **p;
    s32 pad[2];
    Iter3E500(Item3E500 **q) : p(q) {}
    Iter3E500(const Iter3E500 &o) : p(o.p) {}
    bool operator!=(const Iter3E500 &o) const { return p != o.p; }
    Iter3E500 operator++(int) { Iter3E500 t(*this); p++; return t; }
    Item3E500 *operator*() const { return *p; }
};
struct Vec3E500 {
    Item3E500 **data;
    s32 count;
    Iter3E500 begin() { return Iter3E500(data); }
    Iter3E500 end() { return Iter3E500(data + count); }
};
struct Guard3E500 {
    u8 buf[0x10];
    Guard3E500(void *p) { func_0001B184(this, p); }
    ~Guard3E500() { func_0001AE14((s32)this); }
};
struct Obj3E500 {
    u8 pad0[0x6C];
    Vec3E500 vec;
};

extern "C" void *func_0003E500(Obj3E500 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard3E500 g(&a0->vec);
            u64 total = 0;
            for (Iter3E500 it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item3E500 *item = *it;
                const char *p = item->path10 != 0 ? item->path10 : item->path14;
                SceIoStat st;
                if (sceIoGetstat(p, &st) == 0) {
                    total += st.size;
                }
            }
            res = operator new(0x18);
            func_00031E7C(res, total);
        } break;
    }
    return res;
}

s32 func_0003E61C(void) {
    return 0x8000FFFF;
}

struct Item3E628 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 v10();
    s32 type04;
    u8 pad08[8];
    const char *path10;
    char path14[1];
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
};
struct Iter3E628 {
    Item3E628 **p;
    s32 pad[2];
    Iter3E628() {}
    Iter3E628(Item3E628 **q) : p(q) {}
    Iter3E628(const Iter3E628 &o) : p(o.p) {}
    bool operator!=(const Iter3E628 &o) const { return p != o.p; }
    Iter3E628 operator++(int) { Iter3E628 t(*this); p++; return t; }
    Item3E628 *operator*() const { return *p; }
};
struct Vec3E628;
extern "C" {
void func_00033734(Iter3E628 *ret, Vec3E628 *v, const Iter3E628 &first, const Iter3E628 &last);
void *func_00013858(void *);
s32 func_000347F0(const char *);
s32 func_0003B014(Item3E628 *);
s32 func_0002185C(void *);
void func_00034608(const char *);
s32 func_000348C8(const char *);
}
struct Vec3E628 {
    Item3E628 **data;
    s32 count;
    Iter3E628 begin() { return Iter3E628(data); }
    Iter3E628 end() { return Iter3E628(data + count); }
    Iter3E628 erase(Iter3E628 pos) {
        Iter3E628 a(pos);
        Iter3E628 b;
        Iter3E628 c;
        c.p = pos.p + 1;
        b.p = pos.p + 1;
        Iter3E628 ret;
        func_00033734(&ret, this, a, b);
        return ret;
    }
};
struct Obj3E628 {
    u8 pad0[0xC];
    void *f0C;
    const char *path10;
    char path14[0x58];
    Vec3E628 vec;
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
    s32 Method_3E628(Item3E628 *target, u8 flag);
};
struct PathArg3E628 {
    const char *s;
    s32 zero;
};

s32 Obj3E628::Method_3E628(Item3E628 *target, u8 flag) {
    s32 err = 0;
    if (target == 0) {
        return (s32)0x80070057;
    }
    Item3E628 *found = 0;
    Iter3E628 it = this->vec.begin();
    for (; it != this->vec.end(); it++) {
        if (*it == target) {
            found = *it;
            break;
        }
    }
    if (found == 0) {
        return (s32)0x80070057;
    }
    if (__builtin_expect(found->type04 == 2, 0)) {
        Obj3E628 *parent = this;
        if (this->f0C != 0) {
            parent = (Obj3E628 *)func_00013858(this->f0C);
        }
        if (__builtin_expect(parent == 0, 0)) {
            return (s32)0x8000FFFF;
        }
        if (__builtin_expect(flag == 0, 1)) {
            err = func_000347F0(parent->GetPath());
            if (__builtin_expect(err < 0, 0)) {
                return err;
            }
            if (__builtin_expect(err != 0, 0)) {
                return (s32)0x80040002;
            }
        }
        s32 id = func_0003B014(found);
        err = func_0003E844(this, (s32)&id, 1);
        if (__builtin_expect(err < 0, 0)) {
            return err;
        }
        this->vec.erase(it);
        PathArg3E628 pa;
        pa.s = found->GetPath();
        pa.zero = 0;
        s32 r2 = func_0002185C(&pa);
        if (r2 != 0) {
            err = r2 | (s32)0x80040000;
        } else {
            err = found->v10();
        }
        if (found != 0) {
            found->v04();
        }
        if (__builtin_expect(err < 0, 0)) {
            return err;
        }
        if (__builtin_expect(parent != 0, 1)) {
            func_00034608(parent->GetPath());
        }
        if (__builtin_expect(flag != 0, 1)) {
            err = func_000348C8(parent->GetPath());
        }
        return err;
    }
    return (s32)0x8000FFFF;
}

s32 func_0003E844(void *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)((MusicMainObj *)arg0)->unk10;
    if (var_a0 == NULL) {
        var_a0 = arg0 + 0x14;
    }
    return func_00033DB0((s32) var_a0, arg1, arg2);
}

s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}

extern "C" {
    extern const char *D_00061C50[2];
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
}

struct MuDirEnt {
    u8 stat[0x58];
    char name[0x100];
    void *priv;
    u32 pad;
};

extern "C" s32 func_0003E890(const char *path) {
    s32 empty = 1;
    s32 dfd = sceIoDopen(path);
    if (__builtin_expect(dfd < 0, 0)) {
        return 1;
    }
    MuDirEnt ent;
    for (;;) {
        ent.priv = 0;
        s32 r = sceIoDread(dfd, &ent);
        if (__builtin_expect(r == 0, 0)) {
            break;
        }
        if (__builtin_expect(r < 0, 0)) {
            break;
        }
        s32 skip = 0;
        for (u32 i = 0; i < 2; i++) {
            if (__builtin_expect(sce_paf_private_strcmp(ent.name, D_00061C50[i]) == 0, 1)) {
                skip = 1;
                break;
            }
        }
        if (!skip) {
            empty = 0;
            break;
        }
    }
    sceIoDclose(dfd);
    return empty;
}

Class_0005F7B8::Class_0005F7B8() : unk4(-1), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0) {
}

Class_0005F7B8::~Class_0005F7B8() {
    Clear();
}

s32 Class_0005F7B8::Init(const void *src, s32 len) {
    Clear();
    if (len < 0) {
        return 0x80070057;
    }
    unk14 = new char[len + 2];
    if (unk14 == 0) {
        return 0x8007000E;
    }
    if (src != 0) {
        sce_paf_private_memcpy(unk14, src, len);
        unk18 = len;
        unk14[len] = 0;
        unk14[len + 1] = 0;
    } else {
        sce_paf_private_memset(unk14, 0, len + 2);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003EAF4(MusicMainObj *arg0) {
    s32 p = arg0->unk14;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[]((void *)p);
        arg0->unk14 = 0;
        arg0->unk18 = 0;
    }
    return 0;
}
#endif
