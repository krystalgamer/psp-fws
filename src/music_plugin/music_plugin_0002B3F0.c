/* cflags: -O2 -ffunction-sections */
/* cflags[100,103,150,152]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"
#include "music_plugin_playlist.h"

/* The songs of a UMD group (Class_0005DFA0). Its own object: the string "/UMD_AUDIO/06DTCH01.DAT"
 * is in the image twice, for Class_0005DE90::Method_2AA24 and for Method_2C124 below. */

#if FW_VERSION < 201
Class_0005DFA0::Class_0005DFA0() {
    this->unk90 = -1;
    this->unk80 = 0;
    this->unk84 = 0;
    this->unk88 = 0;
    this->unk8C = 0;
    this->unk94 = 0;
    this->unk98 = 0;
    this->unk9C = 0;
    this->unkA0 = 0;
    this->unkA4 = 0;
#if FW_VERSION >= 103
    this->unkA8 = 0;
#endif
    this->unk58 = 5;
}
#endif

#if FW_VERSION < 201
Class_0005DFA0::~Class_0005DFA0() {
    if (this->unk94) {
        delete this->unk94;
        this->unk94 = 0;
    }
    if (this->unk98) {
        delete this->unk98;
        this->unk98 = 0;
    }
    if (this->unk9C) {
        delete this->unk9C;
        this->unk9C = 0;
    }
    if (this->unkA0) {
        delete this->unkA0;
        this->unkA0 = 0;
    }
    if (this->unkA4) {
        delete this->unkA4;
        this->unkA4 = 0;
    }
    if (this->unk8C) {
        delete[] this->unk8C;
        this->unk8C = 0;
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002C124(MusicDeviceNode *device, Class_0005E078 *text, Class_0005D078 **out);

/* the text of an entry, always terminated */
static inline char *cutText(Class_0005E078 *entry) {
    entry->text[0x7A] = 0;
    entry->text[0x7B] = 0;
    entry->text[0x7C] = 0;
    return entry->text;
}
static inline s32 GetTag(const Class_0005E078 *entry) {
    return (((((entry->tag[0] << 8) | entry->tag[1]) << 8) | entry->tag[2]) << 8) | entry->tag[3];
}

/* flags & 2: add the songs of the group; flags & 1: read its texts and pictures from 03GINF01.DAT */
#endif

#if FW_VERSION == 100
s32 Class_0005DFA0::Method_2B790(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    s32 ret = 0;
    if ((flags & 2) && unk84 > 0 && Virtual28() <= 0 && unk88 > 0 && unk8C != 0) {
        for (s32 i = 0; i < unk88; i++) {
            s32 id = unk8C[i];
            if (id <= 0) {
                continue;
            }
            Class_0005CFA0 path((s32) device->GetPath());
            char dir[0x410];
            sce_paf_private_sprintf(dir, "/UMD_AUDIO/10F%02X", id / 256);
            func_0001B66C(&path, dir);
            const char *format = func_0001B66C(&path, "1000%04X.OMA");
            if (format != 0) {
                Class_0005E500_2 *song = new Class_0005E500_2();
                if (song == 0) {
                    return 0x8007000E;
                }
                char name[0x410];
                sce_paf_private_sprintf(name, format, id);
                func_0001A128(song, name);
                song->unk5C = id;
                func_0001A66C(this, song);
            }
        }
    }
    if (flags & 1) {
        unk90 = -1;
        if (unk94 != 0) {
            delete unk94;
            unk94 = 0;
        }
        if (unk98 != 0) {
            delete unk98;
            unk98 = 0;
        }
        if (unk9C != 0) {
            delete unk9C;
            unk9C = 0;
        }
        if (unkA0 != 0) {
            delete unkA0;
            unkA0 = 0;
        }
        if (unkA4 != 0) {
            delete unkA4;
            unkA4 = 0;
        }
        Class_0005E058 info;
        ret = func_0002CCF0(&info, GetPath());
        if (ret < 0) {
            return ret;
        }
        if (device != 0 && device->unk80 == 2 && device->unk90 > 0) {
            ret = func_0002CE88((s32) &info, device->unk90 + (unk80 - 1) * device->unk94 + 0x10, 0);
        } else {
            ret = func_0002D258(&info);
            if (ret < 0) {
                return ret;
            }
            Class_0005E7F8 *table = 0;
            ret = func_0002D41C(&info, 'GPFB', &table, 0);
            if (ret < 0) {
                return ret;
            }
            ret = func_0002D67C(&info, 'GPFB', unk80);
        }
        if (ret < 0) {
            return ret;
        }
        ret = func_0002CDB0(&info, 0x390);
        if (ret < 0) {
            return ret;
        }
        func_0002CD64(&info);
        unk90 = func_0002CFF0((MusicMainObj *) &info, 8);
        if (func_0002CFB4((MusicMainObj *) &info, 0xE) != 0x80) {
            return 0x8000FFFF;
        }
        s32 count = func_0002CFB4((MusicMainObj *) &info, 0xC);
        if (count >= 8) {
            count = 7;
        }
        for (s32 i = 0; i < count; i++) {
            Class_0005E078 *entry = func_0002D7AC(&info, 0x10 + i * 0x80);
            if (entry == 0) {
                break;
            }
            s32 encoding;
            switch (entry->encoding) {
            case 0:
                encoding = 3;
                break;
            case 2:
                encoding = 0x84;
                break;
            default:
                encoding = 0;
                break;
            }
            Class_0005D078 **text = 0;
            Class_0005D078 **picture = 0;
            switch (GetTag(entry)) {
            case 'TIT2':
                if (unk94 != 0) {
                    break;
                }
                text = &unk94;
                break;
            case 'TPE1':
                if (unk98 != 0) {
                    break;
                }
                text = &unk98;
                break;
            case 'TCON':
                if (unk9C != 0) {
                    break;
                }
                text = &unk9C;
                break;
            case 'DTCH':
            case 'PICP':
                if (unkA0 != 0) {
                    break;
                }
                picture = &unkA0;
                break;
            case 'PIC0':
                if (unkA4 != 0) {
                    break;
                }
                picture = &unkA4;
                break;
            default:
                text = 0;
                picture = 0;
                break;
            }
            if (text != 0) {
                *text = (Class_0005D078 *) new Class_0005E548((s32) cutText(entry), 0x7A, encoding);
                if (*text == 0) {
                    ret = 0x8007000E;
                }
            }
            if (picture != 0) {
                if (encoding == 0x84) {
                    s32 start = 0;
                    const char *name = 0;
                    switch (GetTag(entry)) {
                    case 'DTCH':
                        if (device->unk80 == 2) {
                            ret = func_0002C124(device, entry, picture);
                            if (ret < 0) {
                                ret = 0;
                                *picture = 0;
                            }
                        }
                        break;
                    case 'PICP':
                        name = cutText(entry);
                        if (name != 0) {
                            for (s32 j = 0; j < 0x78; j += 2) {
                                if (name[j] == 0 && name[j + 1] == ';') {
                                    start = j + 2;
                                    break;
                                }
                            }
                        }
                        break;
                    case 'PIC0':
                        name = cutText(entry);
                        if (name != 0) {
                            /* "480272;" in UTF-16BE */
                            char prefix[] = "\0" "4\0" "8\0" "0\0" "2\0" "7\0" "2\0;";
                            bool found = false;
                            if (sce_paf_private_memcmp((s32) name, (s32) prefix, 14) == 0) {
                                start = 14;
                                found = true;
                            } else {
                                for (u32 j = 0; j < 0x6A; j += 2) {
                                    if (name[j] == 0 && name[j + 1] == '|') {
                                        if (sce_paf_private_memcmp((s32) (name + j + 2), (s32) prefix, 14) == 0) {
                                            start = j + 16;
                                            found = true;
                                        }
                                        break;
                                    }
                                }
                            }
                            if (!found) {
                                name = 0;
                            }
                        }
                        break;
                    default:
                        name = 0;
                        break;
                    }
                    if (name != 0 && (name[0] != 0 || name[1] != 0)) {
                        const char *src = name + start;
                        /* "disc0:/UMD_AUDIO" in UTF-16BE */
                        char root[] = "\0d\0i\0s\0c\0" "0\0:\0/\0U\0M\0D\0_\0A\0U\0D\0I\0O";
                        s32 length = 0xA0; /* variable length array: sp is saved and restored around it */
                        char path[length];
                        sce_paf_private_memset(path, 0, length);
                        sce_paf_private_memcpy(path, root, sizeof(root));
                        path[0x20] = 0;
                        path[0x21] = '/';
                        sce_paf_private_memcpy(path + 0x22, src, 0x7A - start);
                        for (s32 j = 0; j < 0x9E; j += 2) {
                            if (path[j] == 0 && path[j + 1] == '\\') {
                                path[j + 1] = '/';
                            }
                        }
                        for (s32 j = 0; j < 0x9E; j += 2) {
                            if (path[j] == 0 && path[j + 1] == '|') {
                                path[j + 1] = 0;
                                break;
                            }
                        }
                        *picture = (Class_0005D078 *) new Class_0005E538_b2((s32) path, 0x9E, encoding, 0, -1);
                        if (*picture == 0) {
                            ret = 0x8007000E;
                        }
                    }
                }
            }
            if (entry != 0) {
                delete entry;
            }
            if (unk94 != 0 && unk98 != 0 && unk9C != 0 && unkA0 != 0 && unkA4 != 0) {
                break;
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct Info2C124;
struct Self2C124 {
    u8 pad0[0x10];
    const char *f10;
    char f14[0x74];
    s32 f88;
    s32 f8C;
    s32 Method_2C124(Info2C124 *info, Class_0005E538_b2 **out);
};

struct Info2C124 {
    u8 pad0[9];
    u8 f9;
    u8 fA[7];
    u8 f11[0x73];
    u8 f84;
    u8 f85;
    u8 f86;
};
#endif

#if FW_VERSION == 100
s32 Self2C124::Method_2C124(Info2C124 *info, Class_0005E538_b2 **out) {
    if (this == NULL) {
        return 0x80070057;
    }
    if (info == NULL) {
        return 0x80070057;
    }
    if (out == NULL) {
        return 0x80070057;
    }
    s32 ret = 0x80004005;
    if (this->f88 > 0 && info->f9 == 2) {
        info->f84 = 0;
        info->f85 = 0;
        info->f86 = 0;
        char magic[6] = { 0x00, 0x30, 0x00, 0x31, 0x00, 0x3B };
        if (sce_paf_private_memcmp(info->fA, magic, 6) == 0) {
            char buf[0x10];
            sce_paf_private_memset(buf, 0, 0x10);
            for (s32 i = 0; i < 4; i++) {
                u8 c = info->f11[i * 2];
                buf[i] = c;
                if (c == 0) {
                    break;
                }
            }
            buf[4] = 0;
            s32 idx = sce_paf_private_strtol(buf, NULL, 16);
            if (idx > 0) {
                s32 off = this->f88 + (idx - 1) * this->f8C;
                s32 hdrOff = off + 0x10;
                const char *root = (this->f10 != NULL) ? this->f10 : this->f14;
                Class_0005CFA0 path((s32) root);
                const char *full = func_0001B66C(&path, "/UMD_AUDIO/06DTCH01.DAT");
                if (full != NULL) {
                    Class_0005E058 reader;
                    ret = func_0002CCF0(&reader, full);
                    if (ret >= 0) {
                        ret = func_0002CE88((s32) &reader, hdrOff, 0);
                        if (ret >= 0) {
                            ret = func_0002CDB0((Class_0005E038_2 *)&reader, 4);
                            if (ret >= 0) {
                                s32 sz = func_0002CFF0((MusicMainObj *)(&reader), 0);
                                Class_0005E538_b2 *obj = new Class_0005E538_b2((s32) full, sce_paf_private_strlen((s32) full), 1, off + 0x20, sz);
                                *out = obj;
                                if (obj == NULL) {
                                    ret = 0x8007000E;
                                }
                            }
                        }
                        func_0002CD64((Class_0005E038_2 *) &reader);
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct VItem2C38C {
    virtual void v0();
    virtual ~VItem2C38C();
    virtual void v8();
    virtual void vC();
    virtual void v10();
    virtual void v18();
};
struct VObj2C38C {
    virtual ~VObj2C38C();
};
struct VecIter2C38C {
    VItem2C38C **p;
    VecIter2C38C(VItem2C38C **q) : p(q) {}
    VecIter2C38C(const VecIter2C38C &o) : p(o.p) {}
    VecIter2C38C operator++(int) { VecIter2C38C t(*this); p++; return t; }
    bool operator!=(const VecIter2C38C &o) const { return p != o.p; }
    VItem2C38C *&operator*() { return *p; }
};
struct Vec2C38C {
    VItem2C38C **data;
    s32 count;
    VecIter2C38C begin() { return VecIter2C38C(data); }
    VecIter2C38C end() { return VecIter2C38C(data + count); }
};
struct Self2C38C {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB();
    virtual void vC(); virtual void vD(); virtual void vE(); virtual void vF();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v4C();
#if FW_VERSION < 150
    u8 pad4[0x58];
#else
    u8 pad4[0x5C];
#endif
    Vec2C38C vec;
    u8 pad64[0x2C];
    s32 unk90;
    VObj2C38C *unk94;
    VObj2C38C *unk98;
    VObj2C38C *unk9C;
    VObj2C38C *unkA0;
    VObj2C38C *unkA4;
    s32 Method_2C38C();
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0002DEC4(Class_0005E078 *entry);

s32 Class_0005DFA0::Method_2B790(s32 flags) {
    MusicDeviceNode *device = GetDevice(this);
    if (device == 0) {
        return 0x8000FFFF;
    }
    DeviceLock lock(device->sema);
    s32 ret = 0;
    if ((flags & 2) && unk84 > 0 && Virtual28() <= 0 && unk88 > 0 && unk8C != 0) {
        for (s32 i = 0; i < unk88; i++) {
            s32 id = unk8C[i];
            if (id <= 0) {
                continue;
            }
            Class_0005CFA0 path((s32) device->GetPath());
            char dir[0x410];
            sce_paf_private_sprintf(dir, "/UMD_AUDIO/10F%02X", id / 256);
            func_0001B66C(&path, dir);
            const char *format = func_0001B66C(&path, "1000%04X.OMA");
            if (format != 0) {
                Class_0005E500_2 *song = new Class_0005E500_2();
                if (song == 0) {
                    return 0x8007000E;
                }
                char name[0x410];
                sce_paf_private_sprintf(name, format, id);
                func_0001A128(song, name);
                song->unk5C = id;
                func_0001A66C(this, song);
            }
        }
    }
    if (flags & 1) {
        unk90 = -1;
        if (unk94 != 0) {
            delete unk94;
            unk94 = 0;
        }
        if (unk98 != 0) {
            delete unk98;
            unk98 = 0;
        }
        if (unk9C != 0) {
            delete unk9C;
            unk9C = 0;
        }
        if (unkA0 != 0) {
            delete unkA0;
            unkA0 = 0;
        }
        if (unkA4 != 0) {
            delete unkA4;
            unkA4 = 0;
        }
        unkA8 = 0;
        Class_0005E058 info;
        ret = func_0002CCF0(&info, GetPath());
        if (ret < 0) {
            return ret;
        }
        if (device != 0 && device->unk80 == 2 && device->unk90 > 0) {
            ret = func_0002CE88((s32) &info, device->unk90 + (unk80 - 1) * device->unk94 + 0x10, 0);
        } else {
            ret = func_0002D258(&info);
            if (ret < 0) {
                return ret;
            }
            Class_0005E7F8 *table = 0;
            ret = func_0002D41C(&info, 'GPFB', &table, 0);
            if (ret < 0) {
                return ret;
            }
            ret = func_0002D67C(&info, 'GPFB', unk80);
        }
        if (ret < 0) {
            return ret;
        }
        ret = func_0002CDB0(&info, 0x390);
        if (ret < 0) {
            return ret;
        }
        func_0002CD64(&info);
        unk90 = func_0002CFF0((MusicMainObj *) &info, 8);
        if (func_0002CFB4((MusicMainObj *) &info, 0xE) != 0x80) {
            return 0x8000FFFF;
        }
        s32 count = func_0002CFB4((MusicMainObj *) &info, 0xC);
        if (count >= 8) {
            count = 7;
        }
        for (s32 i = 0; i < count; i++) {
            Class_0005E078 *entry = func_0002D7AC(&info, 0x10 + i * 0x80);
            if (entry == 0) {
                break;
            }
            s32 encoding;
            switch (entry->encoding) {
            case 0:
                encoding = 3;
                break;
            case 2:
                encoding = 0x84;
                break;
            default:
                encoding = 0;
                break;
            }
            Class_0005D078 **text = 0;
            Class_0005D078 **picture = 0;
            switch (GetTag(entry)) {
            case 'TIT2':
                if (unk94 != 0) {
                    break;
                }
                text = &unk94;
                break;
            case 'TPE1':
                if (unk98 != 0) {
                    break;
                }
                text = &unk98;
                break;
            case 'TCON':
                if (unk9C != 0) {
                    break;
                }
                text = &unk9C;
                break;
            case 'DTCH':
                if (unkA8 == 0) {
                    unkA8 = func_0002DEC4(entry);
                }
                break;
            case 'PICP':
                if (unkA8 != 0) {
                    break;
                }
                if (unkA0 != 0) {
                    break;
                }
                picture = &unkA0;
                break;
            case 'PIC0':
                if (unkA4 != 0) {
                    break;
                }
                picture = &unkA4;
                break;
            default:
                text = 0;
                picture = 0;
                break;
            }
            if (text != 0) {
                *text = (Class_0005D078 *) new Class_0005E548((s32) cutText(entry), 0x7A, encoding);
                if (*text == 0) {
                    ret = 0x8007000E;
                }
            }
            if (picture != 0) {
                if (encoding == 0x84) {
                    s32 start = 0;
                    const char *name = 0;
                    switch (GetTag(entry)) {
                    case 'DTCH':
                        break;
                    case 'PICP':
                        name = cutText(entry);
                        if (name != 0) {
                            for (s32 j = 0; j < 0x78; j += 2) {
                                if (name[j] == 0 && name[j + 1] == ';') {
                                    start = j + 2;
                                    break;
                                }
                            }
                        }
                        break;
                    case 'PIC0':
                        name = cutText(entry);
                        if (name != 0) {
                            /* "480272;" in UTF-16BE */
                            char prefix[] = "\0" "4\0" "8\0" "0\0" "2\0" "7\0" "2\0;";
                            bool found = false;
                            if (sce_paf_private_memcmp((s32) name, (s32) prefix, 14) == 0) {
                                start = 14;
                                found = true;
                            } else {
                                for (u32 j = 0; j < 0x6A; j += 2) {
                                    if (name[j] == 0 && name[j + 1] == '|') {
                                        if (sce_paf_private_memcmp((s32) (name + j + 2), (s32) prefix, 14) == 0) {
                                            start = j + 16;
                                            found = true;
                                        }
                                        break;
                                    }
                                }
                            }
                            if (!found) {
                                name = 0;
                            }
                        }
                        break;
                    default:
                        name = 0;
                        break;
                    }
                    if (name != 0 && (name[0] != 0 || name[1] != 0)) {
                        const char *src = name + start;
                        /* "disc0:/UMD_AUDIO" in UTF-16BE */
                        char root[] = "\0d\0i\0s\0c\0" "0\0:\0/\0U\0M\0D\0_\0A\0U\0D\0I\0O";
                        s32 length = 0xA0; /* variable length array: sp is saved and restored around it */
                        char path[length];
                        sce_paf_private_memset(path, 0, length);
                        sce_paf_private_memcpy(path, root, sizeof(root));
                        path[0x20] = 0;
                        path[0x21] = '/';
                        sce_paf_private_memcpy(path + 0x22, src, 0x7A - start);
                        for (s32 j = 0; j < 0x9E; j += 2) {
                            if (path[j] == 0 && path[j + 1] == '\\') {
                                path[j + 1] = '/';
                            }
                        }
                        for (s32 j = 0; j < 0x9E; j += 2) {
                            if (path[j] == 0 && path[j + 1] == '|') {
                                path[j + 1] = 0;
                                break;
                            }
                        }
                        *picture = (Class_0005D078 *) new Class_0005E538_b2((s32) path, 0x9E, encoding, 0, -1);
                        if (*picture == 0) {
                            ret = 0x8007000E;
                        }
                    }
                }
            }
            if (entry != 0) {
                delete entry;
            }
            if (unk94 != 0 && unk98 != 0 && unk9C != 0 && unkA0 != 0 && unkA4 != 0) {
                break;
            }
        }
    }
    return ret;
}

/* picture INDEX of the device's picture file */
extern "C" s32 func_0002DD3C(MusicDeviceNode *device, s32 index, Class_0005E538_b2 **out) {
    if (device == 0) {
        return 0x80070057;
    }
    if (out == 0) {
        return 0x80070057;
    }
    s32 ret = 0x80004005;
    if (device->unk88[0] > 0) {
        if (index > 0) {
            Class_0005CFA0 path((s32) device->GetPath());
            const char *full = func_0001B66C(&path, "/UMD_AUDIO/06DTCH01.DAT");
            if (full != 0) {
                Class_0005E058 info;
                ret = func_0002CCF0(&info, full);
                if (ret >= 0) {
                    if (device->unk88[0] > 0) {
                        s32 off = device->unk88[0] + (index - 1) * device->unk88[1];
                        ret = func_0002CE88((s32) &info, off + 0x10, 0);
                        if (ret >= 0) {
                            ret = func_0002CDB0(&info, 4);
                            if (ret >= 0) {
                                s32 size = func_0002CFF0((MusicMainObj *) &info, 0);
                                *out = new Class_0005E538_b2((s32) full, sce_paf_private_strlen((s32) full), 1, off + 0x20, size);
                                if (*out == 0) {
                                    ret = 0x8007000E;
                                }
                            }
                        }
                    }
                    func_0002CD64(&info);
                }
            }
        }
    }
    return ret;
}

/* the picture number in a DTCH entry, 4 hex digits in UTF-16BE behind a fixed mark (0: none) */
extern "C" s32 func_0002DEC4(Class_0005E078 *entry) {
    if (entry->encoding == 2) {
        entry->text[0x7A] = 0;
        entry->text[0x7B] = 0;
        entry->text[0x7C] = 0;
        char mark[6] = { 0, '0', 0, '1', 0, ';' };
        if (sce_paf_private_memcmp((s32) entry->text, (s32) mark, 6) == 0) {
            const u8 *p = (const u8 *) &entry->text[7];
            s32 number = 0;
            for (s32 i = 0; i < 4; i++) {
                if (*p == 0) {
                    break;
                }
                number <<= 4;
                if (*p >= '0' && *p <= '9') {
                    number += *p - '0';
                } else if (*p >= 'A' && *p <= 'F') {
                    number += *p - 'A' + 10;
                } else if (*p >= 'a' && *p <= 'f') {
                    number += *p - 'a' + 10;
                } else {
                    number = 0;
                    break;
                }
                p += 2;
            }
            return number;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 Self2C38C::Method_2C38C() {
    for (VecIter2C38C it = this->vec.begin(); it != this->vec.end(); it++) {
        (*it)->v18();
    }
    this->unk90 = -1;
    if (this->unk94 != 0) { delete this->unk94; this->unk94 = 0; }
    if (this->unk98 != 0) { delete this->unk98; this->unk98 = 0; }
    if (this->unk9C != 0) { delete this->unk9C; this->unk9C = 0; }
    if (this->unkA0 != 0) { delete this->unkA0; this->unkA0 = 0; }
    if (this->unkA4 != 0) { delete this->unkA4; this->unkA4 = 0; }
    this->v4C();
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_0002C564(u8 *, s32);
extern "C" void *func_0002C5C8(u8 *, s32);
extern "C" void *func_0002C62C(u8 *, s32);
#if FW_VERSION == 103
extern "C" void *func_0002C690(struct Item2C690 *, s32);
#else
extern "C" void *func_0002C690(s32 *, s32);
#endif
extern "C" void *func_0002C71C(s32 *, s32);
#endif

#if FW_VERSION < 150
extern "C" void *func_0002C4D8(u8 *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
    case 1: return func_0002C564(arg0, arg1);
    case 3: return func_0002C5C8(arg0, arg1);
    case 4: return func_0002C62C(arg0, arg1);
#if FW_VERSION == 103
    case 8: return func_0002C690((struct Item2C690 *)arg0, arg1);
#else
    case 8: return func_0002C690((s32 *)arg0, arg1);
#endif
    case 15: return func_0002C71C((s32 *)arg0, arg1);
    }
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0002B3F0", D_0005DF98);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0002B3F0", D_00060C00_v103);
#endif

#if FW_VERSION < 201
extern "C" void func_000322B4(void *, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION == 150
extern "C" void *func_0002F208(struct Item2C690 *, s32);
#else
extern "C" void *func_0002EF38(struct Item2C690 *, s32);
#endif
extern "C" void *func_0002C4D8(u8 *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
    case 1: return func_0002C564(arg0, arg1);
    case 3: return func_0002C62C(arg0, arg1);
    case 4: return func_0002C690((s32 *)arg0, arg1);
#if FW_VERSION == 150
    case 8: return func_0002F208((struct Item2C690 *)arg0, arg1);
#else
    case 8: return func_0002EF38((struct Item2C690 *)arg0, arg1);
#endif
    case 15: return func_0002C71C((s32 *)arg0, arg1);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002B3F0", D_0005DF98);
#endif

#if FW_VERSION < 201
extern "C" void *func_0002C564(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (arg1 != 2) return r;
#if FW_VERSION >= 150
    if (*(s32 *)(arg0 + 0x98) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x98));
#else
    if (*(s32 *)(arg0 + 0x94) == 0) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x94));
#endif
    return r;
}
#endif

#if FW_VERSION < 150
extern "C" void *func_0002C5C8(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x98) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x98));
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_0002C62C(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0x9c) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0x9c));
    return r;
}

extern "C" void func_0003221C(void *, void *);
#endif

#if FW_VERSION == 100
extern "C" void *func_0002C690(s32 *arg0, s32 arg1) {
    s32 *r = 0;
    if (arg0[0x28] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            s32 *src = (s32 *)arg0[0x28];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void *func_0002C690(u8 *arg0, s32 arg1) {
    void *r = 0;
    if (*(s32 *)(arg0 + 0xA0) == 0) return r;
    if (arg1 != 2) return r;
    r = operator new(28);
    func_000322B4(r, *(s32 *)(arg0 + 0xA0));
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* a list entry of the music list; it may stand for another one */
struct Item2C690 {
    u8 pad0[4];
    s32 type4;
    u8 pad8[4];
    void *linkC;
#if FW_VERSION < 150
    u8 pad10[0x48];
#else
    u8 pad10[0x4C];
#endif
    s32 unk58;
    u8 pad5C[0x24];
    s32 unk80;
    u8 pad84[0x1C];
    Class_0005E538_b2 *cover;
    s32 unkA4;
    s32 pictureIndex;
};

static inline Item2C690 *ResolveTrack(Item2C690 *item) {
    if (item->linkC != 0) {
        item = (Item2C690 *) func_00013858(item->linkC);
    }
    if (item != 0 && item->type4 == 1 && (item->unk58 ^ 0x80) == 0) {
        return item;
    }
    return 0;
}

#if FW_VERSION < 150
#define GET_COVER_2C690 func_0002C690
#elif FW_VERSION < 152
#define GET_COVER_2C690 func_0002F208
#else
#define GET_COVER_2C690 func_0002EF38
#endif
extern "C" void *GET_COVER_2C690(Item2C690 *item, s32 type) {
    if (item->cover == 0 && item->pictureIndex > 0) {
        Item2C690 *track = ResolveTrack(item);
        if (track != 0 && track->unk80 == 2) {
            func_0002DD3C((MusicDeviceNode *) track, item->pictureIndex, &item->cover);
        }
    }
    if (item->cover == 0) {
        return 0;
    }
    void *copy = 0;
    switch (type) {
    case 6:
        copy = new Class_0005E538_b2(*item->cover);
        break;
    }
    return copy;
}
#endif

#if FW_VERSION < 150
extern "C" void *func_0002C71C(s32 *arg0, s32 arg1) {
    s32 *r = 0;
    if (arg0[0x29] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            s32 *src = (s32 *)arg0[0x29];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void *func_0002C71C(s32 *arg0, s32 arg1) {
    s32 *r = 0;
    if (arg0[0x2A] != 0) {
        s32 *t = 0;
        if (arg1 == 6) {
            s32 *n = (s32 *)operator new(0x24);
            s32 *src = (s32 *)arg0[0x2A];
            func_0003221C(n, src);
            s32 d = src[7];
            s32 e = src[8];
            n[0] = (s32)&D_0005E538;
            n[7] = d;
            n[8] = e;
            t = n;
        }
        r = t;
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_0002C7A8(void) {
    return 0x80070005;
}

s32 func_0002C7B4(void) {
    return 0x80070005;
}

Class_0005DFF8::Class_0005DFF8() : unk4(0), unk8(0) {
}

Class_0005DFF8::~Class_0005DFF8() {
    Close();
}

s32 Class_0005DFF8::Close() {
    return func_0002C894((MusicMainObj *)(this));
}

extern "C" s32 func_0002C894(MusicMainObj *arg0) {
    s32 p = arg0->unk08;
    if (__builtin_expect(p != 0, 0)) {
        ((void (*)(s32))((MusicPluginVt *)*(void **)p)->fn04)(p);
        arg0->unk08 = 0;
    }
    return 0;
}
#endif
