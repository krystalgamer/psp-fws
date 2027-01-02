/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_0003F9D8 */
/* A unit of its own: "/HIFI/A3D%05X.MSA" is in the module twice, once for each of the two playlist classes. */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* copy constructor of the pointer array: a second instance in 1.00, one for the whole module since 1.03 */
#if FW_VERSION < 103
#define VEC_COPY_1B184 func_0001B184
#else
#define VEC_COPY_1B184 func_0001AFE4
#endif
#include "music_plugin_playlist.h"

#if FW_VERSION < 150
Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}

Class_0005F758::~Class_0005F758() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
}

/* the twin of Class_0005F6E8::Method_3D5A8; here the file is only closed after the track list was read */
s32 Class_0005F758::Method_3E0A0(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    s32 ret;
    if (flags & 2) {
        ret = Virtual2C();
        if (ret < 0) {
            return ret;
        }
    }
    if (flags & 1) {
        if (unk80 != 0) {
            delete unk80;
            unk80 = 0;
        }
    }
    Class_0005E7C8 file;
    ret = file.Class_0005E718::Open(GetPath());
    if (ret >= 0) {
        ret = file.Class_0005E7C8::Load();
        if (ret >= 0) {
            if (flags & 1) {
                char title[0x202];
                s32 titleEnc = 0;
                s32 titleLen = 0;
                s32 enc16 = file.unk1C;
                if ((enc16 >> 8) != 0) {
                    sce_paf_private_memset(title, 0, sizeof(title));
                    ret = ((Class_0005E798 *) &file)->GetString(0x120, title, 0x200);
                    if (ret >= 0) {
                        titleEnc = enc16;
                        for (titleLen = 0; titleLen < 0x200; titleLen += 2) {
                            if (title[titleLen] == 0 && title[titleLen + 1] == 0) {
                                break;
                            }
                        }
                    }
                }
                if (titleLen < 0) {
                    s32 enc8 = file.unk18;
                    if ((enc8 >> 8) != 0) {
                        sce_paf_private_memset(title, 0, sizeof(title));
                        ret = ((Class_0005E798 *) &file)->GetString(0x20, title, 0x100);
                        if (ret >= 0) {
                            titleEnc = enc8;
                            for (titleLen = 0; titleLen < 0x100; titleLen++) {
                                if (title[titleLen] == 0) {
                                    break;
                                }
                            }
                        }
                    }
                }
                if (titleLen > 0) {
                    unk80 = new Class_0005E548((s32) title, titleLen, titleEnc >> 8);
                }
            }
            if (flags & 2) {
                TrackIds ids;
                ret = func_000367B4(&file, &ids.arr);
                file.Class_0005E718::Close();
                if (ret >= 0) {
                    Class_0005CFA0 path((s32) device->GetPath());
                    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
                    if (format != 0) {
                        for (u32 i = 0; i < ids.arr.count; i++) {
                            Class_0005F588 *track = new Class_0005F588();
                            if (track != 0) {
                                char trackPath[0x410];
                                s32 id = *ids.At(i);
                                sce_paf_private_sprintf(trackPath, format, id);
                                func_0001A128(track, trackPath);
                                func_0001A66C(this, track);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct Obj3E500;
extern "C" void *func_0003E49C(u8 *, s32);
extern "C" void *func_0003E500(Obj3E500 *, s32);
#endif

#if FW_VERSION < 150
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

#if FW_VERSION < 201
extern "C" void func_000322B4(void *, s32);
#endif

#if FW_VERSION < 150
extern "C" void *func_0003E49C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x80) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x80));
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void VEC_COPY_1B184(void *, void *);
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
    Guard3E500(void *p) { VEC_COPY_1B184(this, p); }
    ~Guard3E500() { func_0001AE14((s32)this); }
};
struct Obj3E500 {
    u8 pad0[0x6C];
    Vec3E500 vec;
};
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 100 || FW_VERSION == 103
s32 func_0003E844(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = (u8 *)arg0 + 0x14;
    }
    return func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}
#endif

#if FW_VERSION < 150
s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION == 103
Class_0005F7C8::Class_0005F7C8() {
    this->unk2C = 0;
    this->unk30 = 0;
}
#endif

#if FW_VERSION < 150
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

#if FW_VERSION >= 103
void func_0003EC98(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn28)(arg0, 0x20, arg1, arg2);
}

void func_0003ECC4(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn28)(arg0, 0x120, arg1, arg2);
}
#endif
#endif

#if FW_VERSION == 100
void Class_0005F800::GetTitle(char *buf, s32 len) {
    GetString(0x20, buf, len);
}

void Class_0005F800::GetDescription(char *buf, s32 len) {
    GetString(0x120, buf, len);
}
#endif

#if FW_VERSION < 150
Class_0005F800::Class_0005F800() : unk18(0), unk1C(0), unk20(0), unk24(1), unk28(1) {
}

Class_0005F800::~Class_0005F800() {
}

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

#if FW_VERSION >= 103
void func_0003EEB4(MusicPluginVt **arg0, s32 arg1) {
    ((void (*)(MusicPluginVt **, s32, s32, s32))(*arg0)->fn2C)(arg0, arg1, 0, 0);
}

void func_0003EEDC(MusicPluginVt **arg0, s32 arg1, s32 arg2) {
    ((void (*)(MusicPluginVt **, s32, s32, s32))(*arg0)->fn2C)(arg0, arg1, 1, arg2);
}
#endif
#endif

#if FW_VERSION == 100
Class_0005F7B8 *Class_0005F800::Start(s32 type) {
    return FindEntry(type, 0, 0);
}

Class_0005F7B8 *Class_0005F800::StartEx(s32 type, s32 *outOff) {
    return FindEntry(type, 1, outOff);
}
#endif

#if FW_VERSION < 150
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
#endif

#if FW_VERSION < 150
Class_0005F860::Class_0005F860(const Class_0005F860 &o) {
    s32 t = (s32)operator new(0x4184);
    s32 v = ((s32 (*)(s32))func_000405EC)(((MusicMainObj *)&o)->unk04);
    func_000402E0(t, v);
    this->unk4 = t;
}
#endif

#if FW_VERSION < 150
Class_0005F860::Class_0005F860() : unk4(0) {
}

Class_0005F860::~Class_0005F860() {
    if (unk4) {
        delete (Class_0005D078 *) unk4;
        unk4 = 0;
    }
}
#endif

#if FW_VERSION == 100
/* the implicit copy constructor of Class_0005F880 (func_0003FA6C) is emitted here */
extern "C" Class_0005F860 *func_00041CBC(Class_0005F860 *arg0, Class_0005F860 *arg1) {
    if (arg0->unk4) {
        delete (Class_0005D078 *) arg0->unk4;
        arg0->unk4 = 0;
    }
    arg0->unk4 = (s32) new Class_0005F880(*(const Class_0005F880 *) arg1->unk4);
    return arg0;
}
#endif

#if FW_VERSION == 103
extern "C" Class_0005F860 *func_00041CBC(Class_0005F860 *arg0, Class_0005F860 *arg1) {
    if (arg0->unk4) {
        delete (Class_0005D078 *) arg0->unk4;
        arg0->unk4 = 0;
    }
    arg0->unk4 = (s32) new Class_0005F880(*(const Class_0005F880 *) arg1->unk4);
    return arg0;
}

s32 func_0003F6A0(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = func_00040608(temp_v0);
    }
    return var_v1;
}

/* the alignment word and 8-byte header (offset-to-top, RTTI) of the vtable at D_0005F758 */
extern "C" const u32 D_0005F758_vtbl_hdr[3] = { 0, 0, 0 };

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F758);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F7B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F7C8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F800);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F848);

extern "C" s32 func_0003F6D4(s32 arg0) {
    s32 r = -1;
    s32 p = M2C_VFIELD(arg0, s32, 4);
    if (__builtin_expect(p != 0, 1)) {
        r = ((s32 (*)(s32))func_00040624)(p);
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Item3E500_150 {
    u8 pad0[0x10];
    const char *path10;
    char path14[1];
};
struct Iter3E500_150 {
    Item3E500_150 **p;
    s32 pad[2];
    Iter3E500_150(Item3E500_150 **q) : p(q) {}
    Iter3E500_150(const Iter3E500_150 &o) : p(o.p) {}
    bool operator!=(const Iter3E500_150 &o) const { return p != o.p; }
    Iter3E500_150 operator++(int) { Iter3E500_150 t(*this); p++; return t; }
    Item3E500_150 *operator*() const { return *p; }
};
struct Vec3E500_150 {
    Item3E500_150 **data;
    s32 count;
    Iter3E500_150 begin() { return Iter3E500_150(data); }
    Iter3E500_150 end() { return Iter3E500_150(data + count); }
};
struct Guard3E500_150 {
    u8 buf[0x10];
#if FW_VERSION == 150
    Guard3E500_150(void *p) { func_0001AFE4((PushArr *) this, (const PushArr *) p); }
#elif FW_VERSION == 152
    Guard3E500_150(void *p) { func_0001AFE4((PushArr *) this, (const PushArr *) p); }
#endif
    ~Guard3E500_150() { func_0001AE14((s32)this); }
};
struct Obj3E500_150 {
    u8 pad0[0x70];
    Vec3E500_150 vec;
};

struct Item3E628_150 {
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
struct Iter3E628_150 {
    Item3E628_150 **p;
    s32 pad[2];
    Iter3E628_150() {}
    Iter3E628_150(Item3E628_150 **q) : p(q) {}
    Iter3E628_150(const Iter3E628_150 &o) : p(o.p) {}
    bool operator!=(const Iter3E628_150 &o) const { return p != o.p; }
    Iter3E628_150 operator++(int) { Iter3E628_150 t(*this); p++; return t; }
    Item3E628_150 *operator*() const { return *p; }
};
struct Vec3E628_150 {
    Item3E628_150 **data;
    s32 count;
    Iter3E628_150 begin() { return Iter3E628_150(data); }
    Iter3E628_150 end() { return Iter3E628_150(data + count); }
    Iter3E628_150 erase(Iter3E628_150 pos) {
        Iter3E628_150 a(pos);
        Iter3E628_150 b;
        Iter3E628_150 c;
        c.p = pos.p + 1;
        b.p = pos.p + 1;
        Iter3E628_150 ret;
        func_00033734(&ret, this, &a, &b);
        return ret;
    }
};
struct Obj3E628_150 {
    u8 pad0[0xC];
    void *f0C;
    const char *path10;
    char path14[0x5C];
    Vec3E628_150 vec;
    const char *GetPath() const { return path10 != 0 ? path10 : path14; }
    s32 Method_3E628(Item3E628_150 *target, u8 flag);
};
struct PathArg3E628_150 {
    const char *s;
    s32 zero;
};
#endif

#if FW_VERSION == 152
Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}

Class_0005F758::~Class_0005F758() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
}

/* read the title (flags & 1) and the track list (flags & 2) of a playlist file */
s32 Class_0005F758::Method_3E0A0(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    s32 ret;
    if (flags & 2) {
        ret = Virtual2C();
        if (ret < 0) {
            return ret;
        }
    }
    if (flags & 1) {
        if (unk80 != 0) {
            delete unk80;
            unk80 = 0;
        }
    }
    Class_0005E7C8 file;
    ret = file.Class_0005E718::Open(GetPath());
    if (ret >= 0) {
        ret = file.Class_0005E7C8::Load();
        if (ret >= 0) {
            if (flags & 1) {
                char title[0x202];
                s32 titleEnc = 0;
                s32 titleLen = -1;
                s32 enc16 = file.unk1C;
                if ((enc16 >> 8) != 0) {
                    sce_paf_private_memset(title, 0, sizeof(title));
                    ret = ((Class_0005E798 *) &file)->GetString(0x120, title, 0x200);
                    if (ret >= 0) {
                        titleEnc = enc16;
                        for (titleLen = 0; titleLen < 0x200; titleLen += 2) {
                            if (title[titleLen] == 0 && title[titleLen + 1] == 0) {
                                break;
                            }
                        }
                    }
                }
                if (titleLen < 0) {
                    s32 enc8 = file.unk18;
                    if ((enc8 >> 8) != 0) {
                        sce_paf_private_memset(title, 0, sizeof(title));
                        ret = ((Class_0005E798 *) &file)->GetString(0x20, title, 0x100);
                        if (ret >= 0) {
                            titleEnc = enc8;
                            for (titleLen = 0; titleLen < 0x100; titleLen++) {
                                if (title[titleLen] == 0) {
                                    break;
                                }
                            }
                        }
                    }
                }
                if (titleLen > 0) {
                    unk80 = new Class_0005E548((s32) title, titleLen, titleEnc >> 8);
                }
            }
            if (flags & 2) {
                TrackIds ids;
                ret = func_000367B4(&file, &ids.arr);
                file.Class_0005E718::Close();
                if (ret >= 0) {
                    Class_0005CFA0 path((s32) device->GetPath());
                    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
                    if (format != 0) {
                        for (u32 i = 0; i < ids.arr.count; i++) {
                            Class_0005F588 *track = new Class_0005F588();
                            if (track != 0) {
                                char trackPath[0x410];
                                s32 id = *ids.At(i);
                                sce_paf_private_sprintf(trackPath, format, id);
                                func_0001A128(track, trackPath);
                                func_0001A66C(this, track);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

#if FW_VERSION < 152
extern "C" void *func_00041C68(u8 *arg0, s32 arg1);
struct Obj3E500_150;
extern "C" void *func_00041CCC_v150(Obj3E500_150 *a0, s32 a1);
#else
extern "C" void *func_000417D0(u8 *arg0, s32 arg1);
struct Obj3E500_150;
extern "C" void *func_00041834(Obj3E500_150 *a0, s32 a1);
#endif
extern "C" s32 func_00041784(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
#if FW_VERSION < 152
    case 1:
        return (s32) func_00041C68((u8 *) arg0, arg1);
    case 9:
        return (s32) func_00041CCC_v150((Obj3E500_150 *) arg0, arg1);
#else
    case 1:
        return (s32) func_000417D0((u8 *) arg0, arg1);
    case 9:
        return (s32) func_00041834((Obj3E500_150 *) arg0, arg1);
#endif
    }
    return 0;
}

extern "C" void func_000322B4(void *, s32);

extern "C" void *func_000417D0(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x84) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x84));
    return r;
}

extern "C" void *func_00041834(Obj3E500_150 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard3E500_150 g(&a0->vec);
            u64 total = 0;
            for (Iter3E500_150 it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item3E500_150 *item = *it;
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

s32 func_00041948(void) {
    return 0x8000FFFF;
}

s32 Obj3E628_150::Method_3E628(Item3E628_150 *target, u8 flag) {
    s32 err = 0;
    if (target == 0) {
        return (s32)0x80070057;
    }
    Item3E628_150 *found = 0;
    Iter3E628_150 it = this->vec.begin();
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
        Obj3E628_150 *parent = this;
        if (this->f0C != 0) {
            parent = (Obj3E628_150 *)func_00013858(this->f0C);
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
        err = ((s32 (*)(void *, s32, s32))func_00041B5C)(this, (s32)&id, 1);
        if (__builtin_expect(err < 0, 0)) {
            return err;
        }
        this->vec.erase(it);
        PathArg3E628_150 pa;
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
        if (flag != 0) {
            err = func_000348C8(parent->GetPath());
        }
        return err;
    }
    return (s32)0x8000FFFF;
}

void func_00041B5C(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = (void *)arg0->unk10;
    func_00033DB0((const char *) ((temp_v0 == NULL) ? (void *) &arg0->unk14 : temp_v0), (const u32 *) arg1, arg2);
}

s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}

extern const char *D_00065FE4[2];

extern "C" s32 func_00041BA4(const char *path) {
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
            if (__builtin_expect(sce_paf_private_strcmp(ent.name, D_00065FE4[i]) == 0, 1)) {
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

extern "C" void func_00041C68(s32 *arg0) {
    arg0[0] = (s32) &D_0005F638;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void func_0003C3A4(s32 *arg0) {
    arg0[0] = (s32) &D_0005F638;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void func_0003C61C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
}

void func_0003C644(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
}

void func_0003C66C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
    operator delete((void *) ((s32) arg0));
}

extern "C" s32 func_0003C3BC(UrlName3C3BC *path) {
    if (path->url != NULL) {
        delete[] path->url;
        path->url = NULL;
    }
    if (path->name != NULL) {
        delete[] path->name;
        path->name = NULL;
    }
    path->urlSize = 0;
    path->nameSize = 0;
    return 0;
}

extern "C" s32 func_0004253C(const u16 *str);

extern "C" s32 func_0004224C(UrlName3C3BC *path, const u16 *url) {
    func_0003C3BC(path);
    if (url == NULL) {
        return 0;
    }
    s32 size = func_0004253C(url) + 1;
    path->url = new u16[size];
    if (path->url == NULL) {
        return 0x8007000E;
    }
    path->urlSize = size;
    sce_paf_private_memcpy(path->url, url, size * 2);
    return 0;
}

extern "C" u16 *func_00042590(u16 *str, u16 c);
extern "C" u16 *func_00042330(UrlName3C3BC *path);

extern "C" s32 func_000422E0(UrlName3C3BC *path) {
    u16 *s = func_00042330(path);
    u16 *p;

    if (__builtin_expect(s != 0, 1)) {
        p = func_00042590(s, '.');
        if (p != NULL) {
            p += 1;
            if (*p != 0) {
                return (s32) p;
            }
        }
        p = 0;
        return (s32) p;
    }
    return 0;
}

extern "C" s32 func_00042478(UrlName3C3BC *path);
extern "C" u16 *func_0004238C(UrlName3C3BC *path, u16 *url);
extern "C" s32 func_000424F0(void *path, u16 *dst, s32 size, const u16 *src);

extern "C" u16 *func_00042330(UrlName3C3BC *path) {
    if (func_00042478(path) == 0) {
        return NULL;
    }
    u16 *name = func_0004238C(path, path->url);
    if (name == NULL) {
        return NULL;
    }
    func_000424F0(path, path->name, path->nameSize, name);
    return path->name;
}

/* the file name part of an url: behind the drive's ':' and the last '/' (NULL: none) */
extern "C" u16 *func_0004238C(UrlName3C3BC *path, u16 *url) {
    if (url == NULL) {
        return NULL;
    }
    u16 *s = url;
    u16 *p = func_00042590(s, ':');
    if (p != NULL) {
        s = p + 1;
        if (*s == 0) {
            return NULL;
        }
    }
    p = func_00042590(s, '/');
    if (p != NULL) {
        s = p + 1;
        if (*s == 0) {
            return NULL;
        }
    }
    return s;
}

extern "C" u16 *func_00042330(UrlName3C3BC *path);
extern "C" u16 *func_00042590(u16 *str, u16 c);

extern "C" u16 *func_0004240C(UrlName3C3BC *path) {
    u16 *s = func_00042330(path);
    u16 *r = 0;
    if (__builtin_expect(s != 0, 1)) {
        u16 *p = func_00042590(s, '.');
        if (__builtin_expect(p != 0, 1)) {
            *p = 0;
        }
        r = s;
    }
    return r;
}

s32 func_0003E844(s32 arg0) {
    return func_000422E0((UrlName3C3BC *) arg0) != 0;
}

extern "C" s32 func_00042478(UrlName3C3BC *path) {
    s32 ret = 1;
    if (path->name == NULL) {
        s32 size = path->urlSize;
        path->name = new u16[size];
        ret = 0;
        if (path->name != NULL) {
            path->nameSize = size;
            sce_paf_private_memset(path->name, 0, size * 2);
            ret = 1;
        }
    }
    return ret;
}

extern "C" u16 *func_00042560(u16 *dst, const u16 *src, s32 n);

extern "C" s32 func_000424F0(void *name, u16 *dst, s32 size, const u16 *src) {
    func_00042560(dst, src, size - 1);
    dst[size - 1] = 0;
    return 0;
}

extern "C" s32 func_0004253C(const u16 *str) {
    s32 n = 0;
    while (*str != 0) {
        str++;
        n++;
    }
    return n;
}

extern "C" u16 *func_00042560(u16 *dst, const u16 *src, s32 n) {
    u16 *p = dst;
    while (n > 0) {
        u16 c = *src;
        n--;
        src++;
        *p = c;
        p++;
        if (c == 0) {
            break;
        }
    }
    return dst;
}

/* the last c in str after its first character */
extern "C" u16 *func_00042590(u16 *str, u16 c) {
    if (str == NULL || *str == 0) {
        return NULL;
    }
    u16 *p = str;
    do {
        p++;
    } while (*p != 0);
    p--;
    while (p != str) {
        if (*p == c) {
            return p;
        }
        p--;
    }
    return NULL;
}
#endif

#if FW_VERSION == 150
Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}

Class_0005F758::~Class_0005F758() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
}

/* read the title (flags & 1) and the track list (flags & 2) of a playlist file */
s32 Class_0005F758::Method_3E0A0(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    s32 ret;
    if (flags & 2) {
        ret = Virtual2C();
        if (ret < 0) {
            return ret;
        }
    }
    if (flags & 1) {
        if (unk80 != 0) {
            delete unk80;
            unk80 = 0;
        }
    }
    Class_0005E7C8 file;
    ret = file.Class_0005E718::Open(GetPath());
    if (ret >= 0) {
        ret = file.Class_0005E7C8::Load();
        if (ret >= 0) {
            if (flags & 1) {
                char title[0x202];
                s32 titleEnc = 0;
                s32 titleLen = -1;
                s32 enc16 = file.unk1C;
                if ((enc16 >> 8) != 0) {
                    sce_paf_private_memset(title, 0, sizeof(title));
                    ret = ((Class_0005E798 *) &file)->GetString(0x120, title, 0x200);
                    if (ret >= 0) {
                        titleEnc = enc16;
                        for (titleLen = 0; titleLen < 0x200; titleLen += 2) {
                            if (title[titleLen] == 0 && title[titleLen + 1] == 0) {
                                break;
                            }
                        }
                    }
                }
                if (titleLen < 0) {
                    s32 enc8 = file.unk18;
                    if ((enc8 >> 8) != 0) {
                        sce_paf_private_memset(title, 0, sizeof(title));
                        ret = ((Class_0005E798 *) &file)->GetString(0x20, title, 0x100);
                        if (ret >= 0) {
                            titleEnc = enc8;
                            for (titleLen = 0; titleLen < 0x100; titleLen++) {
                                if (title[titleLen] == 0) {
                                    break;
                                }
                            }
                        }
                    }
                }
                if (titleLen > 0) {
                    unk80 = new Class_0005E548((s32) title, titleLen, titleEnc >> 8);
                }
            }
            if (flags & 2) {
                TrackIds ids;
                ret = func_000367B4(&file, &ids.arr);
                file.Class_0005E718::Close();
                if (ret >= 0) {
                    Class_0005CFA0 path((s32) device->GetPath());
                    const char *format = func_0001B66C(&path, "/HIFI/A3D%05X.MSA");
                    if (format != 0) {
                        for (u32 i = 0; i < ids.arr.count; i++) {
                            Class_0005F588 *track = new Class_0005F588();
                            if (track != 0) {
                                char trackPath[0x410];
                                s32 id = *ids.At(i);
                                sce_paf_private_sprintf(trackPath, format, id);
                                func_0001A128(track, trackPath);
                                func_0001A66C(this, track);
                            }
                        }
                    }
                }
            }
        }
    }
    return ret;
}

#if FW_VERSION < 152
extern "C" void *func_00041C68(u8 *arg0, s32 arg1);
struct Obj3E500_150;
extern "C" void *func_00041CCC_v150(Obj3E500_150 *a0, s32 a1);
#else
extern "C" void *func_000417D0(u8 *arg0, s32 arg1);
struct Obj3E500_150;
extern "C" void *func_00041834(Obj3E500_150 *a0, s32 a1);
#endif
extern "C" s32 func_00041C1C(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
#if FW_VERSION < 152
    case 1:
        return (s32) func_00041C68((u8 *) arg0, arg1);
    case 9:
        return (s32) func_00041CCC_v150((Obj3E500_150 *) arg0, arg1);
#else
    case 1:
        return (s32) func_000417D0((u8 *) arg0, arg1);
    case 9:
        return (s32) func_00041834((Obj3E500_150 *) arg0, arg1);
#endif
    }
    return 0;
}

extern "C" void func_000322B4(void *, s32);

extern "C" void *func_00041C68(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
    if (*(s32 *)(arg0 + 0x84) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x84));
    return r;
}

extern "C" void *func_00041CCC_v150(Obj3E500_150 *a0, s32 a1) {
    void *res = 0;
    switch (a1) {
        case 1: {
            Guard3E500_150 g(&a0->vec);
            u64 total = 0;
            for (Iter3E500_150 it = a0->vec.begin(); it != a0->vec.end(); it++) {
                Item3E500_150 *item = *it;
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

s32 func_00041DE8(void) {
    return 0x8000FFFF;
}

s32 Obj3E628_150::Method_3E628(Item3E628_150 *target, u8 flag) {
    s32 err = 0;
    if (target == 0) {
        return (s32)0x80070057;
    }
    Item3E628_150 *found = 0;
    Iter3E628_150 it = this->vec.begin();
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
        Obj3E628_150 *parent = this;
        if (this->f0C != 0) {
            parent = (Obj3E628_150 *)func_00013858(this->f0C);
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
        err = ((s32 (*)(void *, s32, s32))func_00042010)(this, (s32)&id, 1);
        if (__builtin_expect(err < 0, 0)) {
            return err;
        }
        this->vec.erase(it);
        PathArg3E628_150 pa;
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

void func_00042010(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = &arg0->unk14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}

s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}

extern const char *D_00066654[2];

extern "C" s32 func_0004205C(const char *path) {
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
            if (__builtin_expect(sce_paf_private_strcmp(ent.name, D_00066654[i]) == 0, 1)) {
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

extern "C" void func_00042120(s32 *arg0) {
    arg0[0] = (s32) &D_0005F638;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void func_0003C3A4(s32 *arg0) {
    arg0[0] = (s32) &D_0005F638;
    arg0[1] = 0;
    arg0[2] = 0;
    arg0[3] = 0;
    arg0[4] = 0;
}

void func_0003C61C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
}

void func_0003C644(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
}

void func_0003C66C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC((UrlName3C3BC *) arg0);
    operator delete((void *) ((s32) arg0));
}

extern "C" s32 func_0003C3BC(UrlName3C3BC *path) {
    if (path->url != NULL) {
        delete[] path->url;
        path->url = NULL;
    }
    if (path->name != NULL) {
        delete[] path->name;
        path->name = NULL;
    }
    path->urlSize = 0;
    path->nameSize = 0;
    return 0;
}

extern "C" s32 func_0004253C(const u16 *str);

extern "C" s32 func_0004224C(UrlName3C3BC *path, const u16 *url) {
    func_0003C3BC(path);
    if (url == NULL) {
        return 0;
    }
    s32 size = func_0004253C(url) + 1;
    path->url = new u16[size];
    if (path->url == NULL) {
        return 0x8007000E;
    }
    path->urlSize = size;
    sce_paf_private_memcpy(path->url, url, size * 2);
    return 0;
}

extern "C" u16 *func_00042590(u16 *str, u16 c);
extern "C" u16 *func_00042330(UrlName3C3BC *path);

extern "C" s32 func_000422E0(UrlName3C3BC *path) {
    u16 *s = func_00042330(path);
    u16 *p;

    if (__builtin_expect(s != 0, 1)) {
        p = func_00042590(s, '.');
        if (p != NULL) {
            p += 1;
            if (*p != 0) {
                return (s32) p;
            }
        }
        p = 0;
        return (s32) p;
    }
    return 0;
}

extern "C" s32 func_00042478(UrlName3C3BC *path);
extern "C" u16 *func_0004238C(UrlName3C3BC *path, u16 *url);
extern "C" s32 func_000424F0(void *path, u16 *dst, s32 size, const u16 *src);

extern "C" u16 *func_00042330(UrlName3C3BC *path) {
    if (func_00042478(path) == 0) {
        return NULL;
    }
    u16 *name = func_0004238C(path, path->url);
    if (name == NULL) {
        return NULL;
    }
    func_000424F0(path, path->name, path->nameSize, name);
    return path->name;
}

/* the file name part of an url: behind the drive's ':' and the last '/' (NULL: none) */
extern "C" u16 *func_0004238C(UrlName3C3BC *path, u16 *url) {
    if (url == NULL) {
        return NULL;
    }
    u16 *s = url;
    u16 *p = func_00042590(s, ':');
    if (p != NULL) {
        s = p + 1;
        if (*s == 0) {
            return NULL;
        }
    }
    p = func_00042590(s, '/');
    if (p != NULL) {
        s = p + 1;
        if (*s == 0) {
            return NULL;
        }
    }
    return s;
}

extern "C" u16 *func_00042330(UrlName3C3BC *path);
extern "C" u16 *func_00042590(u16 *str, u16 c);

extern "C" u16 *func_0004240C(UrlName3C3BC *path) {
    u16 *s = func_00042330(path);
    u16 *r = 0;
    if (__builtin_expect(s != 0, 1)) {
        u16 *p = func_00042590(s, '.');
        if (__builtin_expect(p != 0, 1)) {
            *p = 0;
        }
        r = s;
    }
    return r;
}

s32 func_0003E844(s32 arg0) {
    return func_000422E0((UrlName3C3BC *) arg0) != 0;
}

extern "C" s32 func_00042478(UrlName3C3BC *path) {
    s32 ret = 1;
    if (path->name == NULL) {
        s32 size = path->urlSize;
        path->name = new u16[size];
        ret = 0;
        if (path->name != NULL) {
            path->nameSize = size;
            sce_paf_private_memset(path->name, 0, size * 2);
            ret = 1;
        }
    }
    return ret;
}

extern "C" u16 *func_00042560(u16 *dst, const u16 *src, s32 n);

extern "C" s32 func_000424F0(void *name, u16 *dst, s32 size, const u16 *src) {
    func_00042560(dst, src, size - 1);
    dst[size - 1] = 0;
    return 0;
}

extern "C" s32 func_0004253C(const u16 *str) {
    s32 n = 0;
    while (*str != 0) {
        str++;
        n++;
    }
    return n;
}

extern "C" u16 *func_00042560(u16 *dst, const u16 *src, s32 n) {
    u16 *p = dst;
    while (n > 0) {
        u16 c = *src;
        n--;
        src++;
        *p = c;
        p++;
        if (c == 0) {
            break;
        }
    }
    return dst;
}

/* the last c in str after its first character */
extern "C" u16 *func_00042590(u16 *str, u16 c) {
    if (str == NULL || *str == 0) {
        return NULL;
    }
    u16 *p = str;
    do {
        p++;
    } while (*p != 0);
    p--;
    while (p != str) {
        if (*p == c) {
            return p;
        }
        p--;
    }
    return NULL;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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

extern "C" s32 func_0003EAF4(MusicMainObj *arg0) {
    s32 p = arg0->unk14;
    if (__builtin_expect(p != 0, 0)) {
        operator delete[]((void *)p);
        arg0->unk14 = 0;
        arg0->unk18 = 0;
    }
    return 0;
}

Class_0005F7C8::Class_0005F7C8() {
    this->unk2C = 0;
    this->unk30 = 0;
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

void func_0003EC98(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn28)(arg0, 0x20, arg1, arg2);
}

void func_0003ECC4(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn28)(arg0, 0x120, arg1, arg2);
}

Class_0005F800::Class_0005F800() : unk18(0), unk1C(0), unk20(0), unk24(1), unk28(1) {
}

Class_0005F800::~Class_0005F800() {
}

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

void func_0003EEB4(MusicPluginVt **arg0, s32 arg1) {
    ((void (*)(MusicPluginVt **, s32, s32, s32))(*arg0)->fn2C)(arg0, arg1, 0, 0);
}

void func_0003EEDC(MusicPluginVt **arg0, s32 arg1, s32 arg2) {
    ((void (*)(MusicPluginVt **, s32, s32, s32))(*arg0)->fn2C)(arg0, arg1, 1, arg2);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0003DF18", func_0003EF04);
#endif

#if FW_VERSION == 150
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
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

Class_0005F860::~Class_0005F860() {
    if (unk4) {
        delete (Class_0005D078 *) unk4;
        unk4 = 0;
    }
}

extern "C" Class_0005F860 *func_00041CBC(Class_0005F860 *arg0, Class_0005F860 *arg1) {
    if (arg0->unk4) {
        delete (Class_0005D078 *) arg0->unk4;
        arg0->unk4 = 0;
    }
    arg0->unk4 = (s32) new Class_0005F880(*(const Class_0005F880 *) arg1->unk4);
    return arg0;
}

s32 func_0003F6A0(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = func_00040608(temp_v0);
    }
    return var_v1;
}

s32 func_0003F6D4(s32 arg0) {
    s32 r = -1;
    s32 p = M2C_VFIELD(arg0, s32, 4);
    if (__builtin_expect(p != 0, 1)) {
        r = ((s32 (*)(s32))func_00040624)(p);
    }
    return r;
}

/* alignment word and 8-byte header (offset-to-top, RTTI) of the vtable below */
extern const u32 D_0005F758_vtbl_hdr[3] = { 0, 0, 0 };
INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F758);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F7AC);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F638);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F7B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F7C8);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F800);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_0003DF18", D_0005F848);
#endif
