/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* data-align: 16 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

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

extern "C" void func_00033734();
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

extern "C" s32 func_0003D3B0(s32 arg0) {
    s32 r;
    char *p = ((MusicFileObj *)arg0)->path;
    if (p != 0) {
        if (*p != 0) {
            if (func_0003E870(p) != 0) {
                r = sceIoRemove(((MusicFileObj *)arg0)->path) >= 0 ? 0 : 0x80070005;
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
