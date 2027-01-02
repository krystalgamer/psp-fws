/* cflags: -O2 -ffunction-sections */
/* data-align: 16 */
/* lang: c++ */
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

#if FW_VERSION == 100
Class_0005F658::~Class_0005F658() {
    if (m3uPath) {
        delete[] m3uPath;
        m3uPath = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F600);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F628);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F638);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F640);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F644);
#endif

#if FW_VERSION < 201
extern "C" {
extern const char *D_00061C38[]; /* ".", ".." */
extern const char *D_00061C40[];
extern const char *D_00061C48[];
s32 func_0003B1B0(Class_0005CF20 *track);
const char *func_0003D164(const char *path);
u32 sce_paf_private_look_ctype_table(s32);
}
#endif

#if FW_VERSION < 201
inline void Class_0005F658::SetM3uPath(const char *path) {
    if (m3uPath != 0) {
        delete[] m3uPath;
        m3uPath = 0;
    }
    u32 len = sce_paf_private_strlen((s32) path);
    m3uPath = new char[len + 1];
    if (m3uPath != 0) {
        sce_paf_private_strncpy((s32) m3uPath, (s32) path, len);
        m3uPath[len] = 0;
    }
}

inline void Class_0005F658::AddTrack(const char *path) {
    Class_0005CF20 *track = (Class_0005CF20 *) operator new(0xC0);
    func_0003B1B0(track);
    if (track != 0) {
        func_0001A128(track, path);
        func_0001A66C(this, track);
    }
}
#endif

#if FW_VERSION == 100
/* list a music folder: the entries of its m3u file, or all its mp3 files; flags & 1 only looks for the m3u file */

s32 Class_0005F658::Method_3C814(s32 flags) {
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
    if (m3uPath != 0) {
        delete[] m3uPath;
        m3uPath = 0;
    }
    if (flags & 2) {
        s32 dir = sceIoDopen(buf14);
        if (dir < 0) {
            goto openError;
        }
        for (;;) {
            MusicDirEntry entry;
            entry.priv = 0;
            ret = sceIoDread(dir, &entry);
            if (ret == 0) {
                break;
            }
            if (ret < 0) {
                break;
            }
            bool skip = false;
            for (u32 i = 0; i < 2; i++) {
                if (sce_paf_private_strcmp(entry.name, D_00061C38[i]) == 0) {
                    skip = true;
                    break;
                }
            }
            if (skip) {
                continue;
            }
            if (entry.mode & 0x4000) {
                continue;
            }
            if (entry.mode & 0x1000) {
                continue;
            }
            if (m3uPath != 0) {
                continue;
            }
            if (entry.mode & 0x2000) {
                Class_0005CFA0 path((s32) GetPath());
                const char *name = func_0001B66C(&path, entry.name);
                if (name != 0) {
                    const char *ext = GetExtension(&path);
                    if (ext != 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "m3u") == 0) {
                        SetM3uPath(name);
                    }
                }
            }
        }
        sceIoDclose(dir);

        bool parsed = false;
        if (m3uPath != 0 && m3uPath[0] != 0) {
            char *text = new char[0x801];
            if (text != 0) {
                char *line = new char[0x801];
                if (line != 0) {
                    s32 fd = sceIoOpen(m3uPath, 1, 0);
                    if (fd >= 0) {
                        s32 size = 0;
                        while (children.Size() < 999) {
                            line[0] = 0;
                            s32 n = sceIoRead(fd, text + size, 0x800 - size);
                            if (n < 0) {
                                break;
                            }
                            parsed = true;
                            if (n == 0) {
                                if (size <= 0) {
                                    break;
                                }
                            }
                            size += n;
                            text[size] = 0;
                            s32 pos = 0;
                            s32 len = 0;
                            for (; pos < size; pos++) {
                                char c = text[pos];
                                if (c == '\r' || c == '\n' || c == 0) {
                                    pos++;
                                    break;
                                }
                                if (len == 0) {
                                    if (c > 0 && (sce_paf_private_look_ctype_table(c) & 8) != 0) {
                                        continue;
                                    }
                                }
                                line[len++] = text[pos];
                            }
                            if (len > 0 && line[0] != '#') {
                                line[len] = 0;
                                Class_0005CFA0 linePath((s32) line);
                                const char *ext = GetExtension(&linePath);
                                if (ext != 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "mp3") == 0) {
                                    const char *file = func_0003D164(line);
                                    if (file != 0) {
                                        Class_0005CFA0 path((s32) GetPath());
                                        const char *name = func_0001B66C(&path, file);
                                        if (name != 0 && func_0003E870(name) != 0) {
                                            AddTrack(name);
                                        }
                                    }
                                }
                            }
                            while (pos < size) {
                                char c = text[pos];
                                if (c != '\r' && c != '\n' && c != 0) {
                                    break;
                                }
                                pos++;
                            }
                            size -= pos;
                            sce_paf_private_memmove(text, text + pos, size);
                        }
                        sceIoClose(fd);
                    }
                    if (line != 0) {
                        delete[] line;
                    }
                }
                if (text != 0) {
                    delete[] text;
                }
            }
        }
        if (!parsed) {
            s32 dir = sceIoDopen(buf14);
            if (dir < 0) {
                goto openError;
            }
            while (children.Size() < 999) {
                MusicDirEntry entry;
                entry.priv = 0;
                ret = sceIoDread(dir, &entry);
                if (ret == 0) {
                    break;
                }
                if (ret < 0) {
                    break;
                }
                bool skip = false;
                for (u32 i = 0; i < 2; i++) {
                    if (sce_paf_private_strcmp(entry.name, D_00061C40[i]) == 0) {
                        skip = true;
                        break;
                    }
                }
                if (skip) {
                    continue;
                }
                if (entry.mode & 0x4000) {
                    continue;
                }
                if (entry.mode & 0x1000) {
                    continue;
                }
                if (entry.mode & 0x2000) {
                    Class_0005CFA0 path((s32) GetPath());
                    const char *name = func_0001B66C(&path, entry.name);
                    if (name != 0) {
                        const char *ext = GetExtension(&path);
                        if (ext != 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "mp3") == 0) {
                            AddTrack(name);
                        }
                    }
                }
            }
            sceIoDclose(dir);
            Virtual3C();
        }
    }
    if ((flags & 1) && m3uPath == 0) {
        s32 dir = sceIoDopen(buf14);
        if (dir < 0) {
            goto openError;
        }
        for (;;) {
            MusicDirEntry entry;
            entry.priv = 0;
            ret = sceIoDread(dir, &entry);
            if (ret == 0) {
                break;
            }
            if (ret < 0) {
                break;
            }
            bool skip = false;
            for (u32 i = 0; i < 2; i++) {
                if (sce_paf_private_strcmp(entry.name, D_00061C48[i]) == 0) {
                    skip = true;
                    break;
                }
            }
            if (skip) {
                continue;
            }
            if (entry.mode & 0x4000) {
                continue;
            }
            if (entry.mode & 0x1000) {
                continue;
            }
            if (entry.mode & 0x2000) {
                Class_0005CFA0 path((s32) GetPath());
                const char *name = func_0001B66C(&path, entry.name);
                if (name != 0) {
                    const char *ext = GetExtension(&path);
                    if (ext != 0 && sce_paf_private_strcasecmp((s32) ext, (s32) "m3u") == 0) {
                        SetM3uPath(name);
                        break;
                    }
                }
            }
        }
        sceIoDclose(dir);
    }
    return 0;
openError:
    return 0x80070005;
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003E890(const char *);
extern "C" s32 sceIoRmdir(void *);
#endif

#if FW_VERSION == 100
struct PathObj3D234 {
    u8 unk0[0x10];
    char *path;         /* +0x10, 0: the buffer below */
    char buf[4];
};

extern "C" s32 func_0003D234(PathObj3D234 *arg0) {
    s32 r = 0x8000FFFF;
    char *p = arg0->path;
    if (!p) p = arg0->buf;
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

Class_0005F6E8::~Class_0005F6E8() {
    if (unk80) {
        delete unk80;
        unk80 = 0;
    }
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F650);

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F658);

/* read the title (flags & 1) and the track list (flags & 2) of a playlist file */

s32 Class_0005F6E8::Method_3D5A8(s32 flags) {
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
    Class_0005E738 file;
    ret = file.Class_0005E718::Open(GetPath());
    if (ret >= 0) {
        ret = file.Class_0005E738::Load();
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
                ret = func_00035EF0(&file, &ids.arr);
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
        file.Class_0005E718::Close();
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct Obj3DA10;
extern "C" void *func_0003D9AC(u8 *, s32);
extern "C" void *func_0003DA10(Obj3DA10 *, s32);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION < 201
extern "C" void func_000322B4(void *, s32);
#endif

#if FW_VERSION == 100
extern "C" void *func_0003D9AC(u8 *arg0, s32 arg1) {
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
    Guard3DA10(void *p) { VEC_COPY_1B184(this, p); }
    ~Guard3DA10() { func_0001AE14((s32)this); }
};
struct Obj3DA10 {
    u8 pad0[0x6C];
    Vec3DA10 vec;
};
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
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

void func_0003DD94(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = ((u8 *)arg0) + 0x14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION == 100
s32 S_3DDC0::Method_3DDC0(s32 a1, s32 a2) {
    S_3DDC0 *p = this->pC ? (S_3DDC0 *)func_00013858(this->pC) : this;
    if (p == 0) return 0x8000FFFF;
    Path_3DDC0 path(p->p10 ? p->p10 : p->buf14);
    void *f = func_0001B66C(&path, "/HIFI/PBLIST.MSF");
    if (f == 0) return 0x8000FFFF;
    return func_00033DB0((const char *) f, (const u32 *) a1, a2);
}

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

INCLUDE_RODATA("nonmatchings/music_plugin_0003C71C", D_0005F6E8);
#endif
