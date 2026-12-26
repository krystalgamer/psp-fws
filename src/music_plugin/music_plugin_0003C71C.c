/* cflags: -O2 -ffunction-sections */
/* data-align: 16 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" void *func_00013858(void *);

#if FW_VERSION == 100
Class_0005F658::~Class_0005F658() {
    if (unk84) {
        delete[] (char *) unk84;
        unk84 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F600);


INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F628);


INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F638);


INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F640);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F644);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003C71C", func_0003C814);

extern "C" {
    void *func_00048A6C(void *, s32);
}

extern "C" void func_00033734(void *, void *, const void *, const void *);
struct Item3D2C8 {
    virtual void v0();
    virtual void release();
    virtual void v2();
    virtual void v3();
    virtual s32 close();
};
struct Iter3D2C8 {
    Item3D2C8 **p;
    Iter3D2C8(Item3D2C8 **q) : p(q) {}
    ~Iter3D2C8() {}
    Iter3D2C8 operator++(int) { Iter3D2C8 t = *this; p++; return t; }
    Iter3D2C8 &operator+=(s32 n) { p += n; return *this; }
    Iter3D2C8 operator+(s32 n) const { Iter3D2C8 t = *this; return t += n; }
    bool operator!=(const Iter3D2C8 &o) const { return p != o.p; }
    Item3D2C8 *&operator*() const { return *p; }
};
typedef Iter3D2C8 (*Erase3D2C8Fn)(void *, Iter3D2C8, Iter3D2C8);
struct Vec3D2C8 {
    Item3D2C8 **data;
    s32 count;
    Iter3D2C8 begin() { return Iter3D2C8(data); }
    Iter3D2C8 end() { return Iter3D2C8(data + count); }
    Iter3D2C8 erase(Iter3D2C8 pos) {
        return ((Erase3D2C8Fn)func_00033734)(this, pos, pos + 1);
    }
};
struct Obj3D2C8 {
    u8 pad[0x6C];
    Vec3D2C8 vec;
    u8 pad74[0x10];
    const char *path84;
    void *Method_3D094(s32 mode);
    s32 Method_3D2C8(Item3D2C8 *target);
};

void *Obj3D2C8::Method_3D094(s32 mode) {
    void *ret = 0;
    if (mode == 2) {
        const char *p = path84;
        if (p != 0 && *p != 0) {
            Class_0005CFA0 s((s32) p);
            const char *str = (const char *) func_0001B920((s32) &s);
            if (str != 0) {
                s32 n = 0;
                for (; n < 0x400; n++) {
                    if (*str == 0) {
                        break;
                    }
                }
                void *obj = operator new(0x1C);
                new (obj) Class_0005E548((s32) str, n, 0x90);
                ret = obj;
            }
        } else {
            ret = func_00048A6C(this, mode);
        }
    }
    return ret;
}

extern "C" const char *func_0003D164(const char *path) {
    const char *p = (const char *) sce_paf_private_strrchr((s32) path, ':');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = (const char *) sce_paf_private_strrchr((s32) path, '/');
    if (p != 0) {
        path = p + 1;
        if (*path == 0) {
            return 0;
        }
    }
    p = path;
    while (*p != 0) {
        char c = *p;
        if (c == '\\') {
            path = p + 1;
            if (*path == 0) {
                return 0;
            }
        }
        u32 b = (u8) c;
        if ((b >= 0x81 && b <= 0x9E) || (b >= 0xE0 && b <= 0xEF)) {
            p += 2;
        } else {
            p += 1;
        }
    }
    return path;
}

extern "C" s32 func_0003E890(const char *);
extern "C" s32 sceIoRmdir(void *);
extern "C" s32 func_0003D234(void *arg0) {
    s32 r = 0x8000FFFF;
    char *p = *(char **)((u8 *)arg0 + 0x10);
    if (!p) p = (char *)arg0 + 0x14;
    if (p) {
        if (func_0003E870(p)) {
            if (func_0003E890(p)) {
                r = sceIoRmdir(p) < 0 ? 0x80070005 : 0;
            } else {
                r = 0x80040001;
            }
        } else {
            r = 0;
        }
    }
    return r;
}

#if FW_VERSION == 100
s32 Obj3D2C8::Method_3D2C8(Item3D2C8 *target) {
    if (target == 0) return (s32)0x80070057;
    for (Iter3D2C8 it = this->vec.begin(); it != this->vec.end(); it++) {
        Item3D2C8 *cur = *it;
        if (cur == target) {
            s32 r = cur->close();
            if (r >= 0) {
                this->vec.erase(it);
                cur->release();
            }
            return r;
        }
    }
    return (s32)0x80004005;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0003C71C", func_0003D2C8);
#endif

extern "C" s32 func_0003D3B0(MusicFileObj *arg0) {
    s32 r;
    char *p = arg0->path;
    if (p != 0) {
        if (*p != 0) {
            if (func_0003E870(p) != 0) {
                r = sceIoRemove(arg0->path) >= 0 ? 0 : 0x80070005;
            } else r = 0;
        } else r = 0;
    } else r = 0;
    return r;
}

Class_0005F6E8::Class_0005F6E8() {
    this->unk80 = 0;
    this->unk58 = 2;
}
#endif

#if FW_VERSION == 100
Class_0005F6E8::~Class_0005F6E8() {
    if (unk80) {
        delete (Class_0005D078 *) unk80;
        unk80 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F658);

#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003C71C", func_0003D5A8);
#endif

#if FW_VERSION == 100
struct Obj3DA10;
extern "C" void *func_0003D9AC(u8 *, s32);
extern "C" void *func_0003DA10(Obj3DA10 *, s32);

extern "C" s32 func_0003D960(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
    case 1:
        return (s32)func_0003D9AC((u8 *)arg0, arg1);
    case 9:
        return (s32)func_0003DA10((Obj3DA10 *)arg0, arg1);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_000322B4(void *, s32);

extern "C" void *func_0003D9AC(u8 *arg0, s32 arg1) {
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

#if FW_VERSION == 100
/* a list item that owns either a path pointer or a short path stored in place */
struct PathItem_3DB2C {
    u8 pad0[0x10];
    char *longPath;  /* 0x10 */
    char path[1];    /* 0x14 */
    inline char *GetPath() {
        return longPath != 0 ? longPath : path;
    }
};
extern "C" {
s32 func_0003E870(const char *);
s32 func_00033D30(const char *);
}
extern "C" s32 func_0003DB2C(PathItem_3DB2C *item) {
    char *path = item->GetPath();
    s32 ret;

    if (path == 0) {
        return 0x8000FFFF;
    }
    ret = func_0003E870(path);
    if (ret == 0) {
        return 0;
    }
    if (func_00033D30(path) < 0) {
        return 0x80070005;
    }
    ret = sceIoRemove(path);
    if (ret < 0) {
        return 0x80004005;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0003C71C", func_0003DB2C);
#endif

#if FW_VERSION == 100
struct S_3DDC0;
extern "C" s32 func_0003B014(void *);
extern "C" s32 func_0003DDC0(S_3DDC0 *, s32, s32);
extern "C" void func_00033734(void *, void *, const void *, const void *);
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

extern "C" s32 func_0003DBC0(struct Obj3DBC0 *obj, struct Item3DBC0 *target) {
    s32 ret;
    if (target == 0) {
        ret = (s32) 0x80070057;
    } else {
        Obj3DBC0 *root = obj->fC != 0 ? (Obj3DBC0 *) func_00013858(obj->fC) : obj;
        if (root == 0) {
            ret = (s32) 0x8000FFFF;
        } else {
            Item3DBC0 *found = 0;
            Iter3DBC0 it = obj->vec.begin();
            for (; it != obj->vec.end(); it++) {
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
                s32 err = ((s32 (*)(void *, s32 *, s32)) func_0003DD94)(obj, &id, 1);
                if (err < 0) {
                    ret = err;
                } else {
                    obj->vec.Erase(it);
                    err = func_0003DDC0((S_3DDC0 *) obj, (s32) &id, 1);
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
INCLUDE_ASM("nonmatchings/music_plugin_0003C71C", func_0003DBC0);
#endif

void func_0003DD94(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = ((u8 *)arg0) + 0x14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}

struct S_3DDC0 {
    u8 pad0[0xC];
    void *pC;
    const char *p10;
    char buf14[4];
    s32 Method_3DDC0(s32 a1, s32 a2);
};
struct Path_3DDC0 {
    Class_0005CFA0 path;
    Path_3DDC0(const char *s) : path((s32) s) {}
};
extern "C" void *func_0001B66C(void *, const char *);

s32 S_3DDC0::Method_3DDC0(s32 a1, s32 a2) {
    S_3DDC0 *p = this->pC ? (S_3DDC0 *)func_00013858(this->pC) : this;
    if (p == 0) return 0x8000FFFF;
    Path_3DDC0 path(p->p10 ? p->p10 : p->buf14);
    void *f = func_0001B66C(&path, "/HIFI/PBLIST.MSF");
    if (f == 0) return 0x8000FFFF;
    return func_00033DB0((const char *) f, (const u32 *) a1, a2);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003DE7C(s32 *arg0) {
    static const char kGP[16] = "GP";
    s32 r = 0;
    s32 src = arg0[4];
    if (__builtin_expect(src == 0, 0)) {
        src = (s32)(arg0 + 5);
    }
    Class_0005CFA0 b(src);
    char *p = (char *)func_0001B920((s32)&b);
    if (p != 0 && sce_paf_private_strncmp(p, kGP, 2) == 0) {
        r = sce_paf_private_strtol(p + 2, 0, 16);
    }
    return r;
}

Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}
#endif

#if FW_VERSION == 100
Class_0005F758::~Class_0005F758() {
    if (unk80) {
        delete (Class_0005D078 *) unk80;
        unk80 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F6E8);


#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003C71C", func_0003E0A0);
#endif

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
void func_00033734(void *, void *, const void *, const void *);
void *func_00013858(void *);
s32 func_000347F0(const char *);
s32 func_0003B014(void *);
s32 func_0002185C(void *);
s32 func_00034608(const char *);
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
        func_00033734(&ret, this, &a, &b);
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
        err = func_0003E844((MusicMainObj *)this, (s32)&id, 1);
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

s32 func_0003E844(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = (u8 *)arg0 + 0x14;
    }
    return func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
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

#if FW_VERSION == 100
Class_0005F7C8::Class_0005F7C8() : unk2C(0), unk30(0) {
}

Class_0005F7C8::~Class_0005F7C8() {
}

s32 Class_0005F7C8::Load() {
    s32 r = Class_0005F800::Load();
    if (r < 0) {
        return r;
    }
    unk2C = GetU8(0x34C);
    unk30 = GetU8(0x34D);
    unk34 = GetU8(0x36D);
    return 0;
}

void Class_0005F800::GetTitle(char *buf, s32 len) {
    GetString(0x20, buf, len);
}

void Class_0005F800::GetDescription(char *buf, s32 len) {
    GetString(0x120, buf, len);
}

Class_0005F800::Class_0005F800() : unk18(0), unk1C(0), unk20(0), unk24(1), unk28(1) {
}

Class_0005F800::~Class_0005F800() {
}
#endif

#if FW_VERSION == 100
s32 Class_0005F800::Load() {
    s32 r = Class_0005E718::Read(0x4000);
    if (r >= 0) {
        r = 0x8000FFFF;
        if (unkC != 0 && unk10 == 0x4000) {
            unk18 = GetU16(0x10);
            unk1C = GetU16(0x12);
            unk20 = GetU16(0x14);
            unk24 = GetU16(0x16);
            unk28 = GetU32(0x18);
            r = 0;
        }
    }
    return r;
}
#endif

#if FW_VERSION == 100
Class_0005F7B8 *Class_0005F800::Start(s32 type) {
    return FindEntry(type, 0, 0);
}

Class_0005F7B8 *Class_0005F800::StartEx(s32 type, s32 *outOff) {
    return FindEntry(type, 1, outOff);
}

Class_0005F7B8 *Class_0005F800::FindEntry(s32 type, u8 flag, s32 *outOff) {
    if (unkC == 0) {
        return 0;
    }
    if (unk10 < 0x4000) {
        return 0;
    }
    s32 rem = unk20;
    s32 off = unk24 * 24 + 0x370;
    while (rem > 0) {
        if (GetU8(off) != 'i') {
            return 0;
        }
        s32 len = GetU16(off + 4);
        if (len < 0x10 || len > 0x3980) break;
        if (len & 3) return 0;
        if (GetU8(off + 2) == type) {
            Class_0005F7B8 *entry = new Class_0005F7B8();
            if (__builtin_expect(entry == 0, 0)) {
                break;
            }
            const void *src = (const void *) (unkC + off);
            entry->unk4 = type;
            entry->unk8 = len;
            if (entry->Init(src, flag ? 0x10 : len) < 0) {
                delete entry;
                return 0;
            }
            entry->unkC = GetU16(off + 6);
            entry->unk10 = GetU16(off + 8);
            if (outOff != 0) {
                *outOff = off;
            }
            return entry;
        }
        off += len;
        rem -= len;
    }
    return 0;
}

s32 Class_0005F800::GetString(s32 which, char *buf, s32 len) {
    u8 *base = unkC;
    if (base == 0) {
        return 0x8000FFFF;
    }
    if (unk10 < 0x4000) {
        return 0x8000FFFF;
    }
    if (buf == 0) {
        return 0x80070057;
    }
    if (len < 0) {
        return 0x80070057;
    }
    if (len == 0) {
        return 0;
    }
    switch (which) {
    case 0x20: {
        s32 n = len < 0x100 ? len : 0x100;
        sce_paf_private_memcpy(buf, base + 0x20, n);
        buf[n - 1] = 0;
        break;
    }
    case 0x120: {
        s32 n = len < 0x200 ? len : 0x200;
        sce_paf_private_memcpy(buf, base + 0x120, n);
        buf[n - 2] = 0;
        buf[n - 1] = 0;
        break;
    }
    default:
        return 0x80070057;
    }
    return 0;
}

Class_0005F848::Class_0005F848() : unk4(0xFF) {
}

Class_0005F848::~Class_0005F848() {
}

Class_0005F838::Class_0005F838() {
    s32 unused[2]; /* dead local: the original ctor has an empty 16-byte frame */
    unused[0] = 0;
    unused[1] = 0;
    unk4 = 0;
    unk8 = 0xFF;
    unkC.buf = (char *)&PRX_ZERO;
    unk10 = 0;
    unk18 = 0xFF;
    unk1C.buf = (char *)&PRX_ZERO;
    unk20 = 0;
    unk28 = 0;
    unk2C = 0;
}

Class_0005F838::~Class_0005F838() {
    if (unk28) {
        delete unk28;
        unk28 = 0;
    }
}

Class_0005F860::Class_0005F860(s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32 *) operator new((unsigned int) (0x4184)));
    func_000402E0(temp_v0, arg1);
    this->unk4 = temp_v0;

}

Class_0005F860::Class_0005F860(const Class_0005F860 &o) {
    s32 t = (s32)operator new(0x4184);
    s32 v = ((s32 (*)(s32))func_000405EC)(((MusicMainObj *)&o)->unk04);
    func_000402E0(t, v);
    this->unk4 = t;
}

Class_0005F860::Class_0005F860() : unk4(0) {
}
#endif

#if FW_VERSION == 100
Class_0005F860::~Class_0005F860() {
    if (unk4) {
        delete (Class_0005D078 *) unk4;
        unk4 = 0;
    }
}

extern "C" void func_0003FA6C(s32, s32);
extern "C" Class_0005F860 *func_00041CBC(Class_0005F860 *arg0, Class_0005F860 *arg1) {
    if (arg0->unk4) {
        delete (Class_0005D078 *) arg0->unk4;
        arg0->unk4 = 0;
    }
    s32 t = (s32)operator new(0x4184);
    func_0003FA6C(t, arg1->unk4);
    arg0->unk4 = t;
    return arg0;
}
#endif
