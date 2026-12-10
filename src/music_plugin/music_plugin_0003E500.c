/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void func_0001B184(void *, void *);
extern "C" void *func_00031E7C(void *, u64);
struct Stat3E500 {
    u8 pad0[8];
    u64 st_size;
    u8 pad10[0x50];
};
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
                Stat3E500 st;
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

s32 func_0003E61C(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003E500", func_0003E628);

void func_0003E844(void *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = M2C_FIELD(arg0, void **, 0x10);
    if (var_a0 == NULL) {
        var_a0 = arg0 + 0x14;
    }
    func_00033DB0((s32) var_a0, arg1, arg2);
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
