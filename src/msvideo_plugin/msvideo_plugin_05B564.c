/* lang: c++ */

#if FW_VERSION < 201
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"
#include "likely.h"
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 func_00040D6C(void *owner, const char *name) {
    if (name == NULL) return 0;
    u32 t = func_0005A1D0(owner, name, "M4V?nnnn.MP4");
    if (t >= 10000) t = 0;
    return t;
}

extern "C" s32 sce_paf_private_look_ctype_table(int);

extern "C" s32 func_0005A1D0(void *owner, const char *name, const char *pat) {
    if (name == NULL || pat == NULL) {
        return 0;
    }
    const char *p = name;
    s32 num = 0;
    bool err = false;
    const char *q = pat;
    if (sce_paf_private_strlen((s32)p) == sce_paf_private_strlen((s32)q)) {
        char c, pc;
        while ((c = *p++) != 0 && (pc = *q++) != 0) {
            if (pc == '?') {
                if ((sce_paf_private_look_ctype_table(c) & 7) == 0) {
                    err = true;
                    break;
                }
                if ((sce_paf_private_look_ctype_table(c) & 3) != 0) {
                    if (!(sce_paf_private_look_ctype_table(c) & 1)) {
                        err = true;
                    }
                }
            } else if (pc == 'n') {
                if ((sce_paf_private_look_ctype_table(c) & 4) != 0) {
                    num = num * 10 + (c - '0');
                } else {
                    err = true;
                }
            } else if (__builtin_expect(pc != c, 0)) {
                err = true;
            }
            if (err) {
                break;
            }
        }
    }
    return err ? 0 : num;
}

struct DirEntry40F20 {
    u8 type;
    u8 ch;
    u16 dir_num;
    u16 idx;
    u16 num;
    u32 unk8;
    u8 pad[0x10];
    u32 unk1C;
};


struct DirCtx40F20 {
    u32 unk0;
    const char *base_path;
    u8 pad[0xAB0];
    DirEntry40F20 *entries;
    u32 unkABC;
    u32 count;
    s32 Method_40F20(s32 dir_num, u32 skip);
    char *FormatPath(u32 idx, char *out, u32 out_len);
    s32 Method_41828(u32 idx, u32 *out);
};
#endif

#if FW_VERSION == 103
extern "C" {
extern char D_0008038C[];
s32 sce_paf_private_sprintf(char *, const char *, ...);
s32 sceIoDopen(const char *);
s32 sceIoDread(s32, void *);
s32 sceIoDclose(s32);
s32 func_00040D6C(void *, const char *);
}

s32 DirCtx40F20::Method_40F20(s32 dir_num, u32 skip) {
    struct {
        u32 mode;
        u8 stat_rest[0x54];
        char d_name[0x100];
        void *d_private;
        u32 dummy;
    } dir;
    u8 priv[0x110];

    if (this->entries == 0) {
        return 0;
    }
    sce_paf_private_sprintf(D_0008038C, "%s/%03dMNV01", this->base_path, dir_num);
    s32 dfd = sceIoDopen(D_0008038C);
    s32 count = 0;
    if (dfd >= 0) {
        dir.d_private = priv;
        while (sceIoDread(dfd, &dir) > 0 && this->count < 0x400) {
            if ((dir.mode & 0x2000) != 0) {
                s32 num = func_00040D6C(this, dir.d_name);
                if (num != 0) {
                    if (skip == 0) {
                        DirEntry40F20 *e = &this->entries[this->count];
                        e->type = 1;
                        e->idx = count++;
                        e->num = num;
                        e->dir_num = dir_num;
                        e->ch = dir.d_name[3];
                        e->unk1C = 0;
                        this->count++;
                    } else {
                        skip--;
                    }
                }
            }
        }
        sceIoDclose(dfd);
    }
    return count;
}
#endif

#if FW_VERSION == 150
extern "C" {
extern char D_0008128C[];
s32 sce_paf_private_sprintf(char *, const char *, ...);
s32 sceIoDopen(const char *);
s32 sceIoDread(s32, void *);
s32 sceIoDclose(s32);
s32 func_00040D6C(void *, const char *);
}

s32 DirCtx40F20::Method_40F20(s32 dir_num, u32 skip) {
    struct {
        u32 mode;
        u8 stat_rest[0x54];
        char d_name[0x100];
        void *d_private;
        u32 dummy;
    } dir;
    u8 priv[0x110];

    if (this->entries == 0) {
        return 0;
    }
    sce_paf_private_sprintf(D_0008128C, "%s/%03dMNV01", this->base_path, dir_num);
    s32 dfd = sceIoDopen(D_0008128C);
    s32 count = 0;
    if (dfd >= 0) {
        dir.d_private = priv;
        while (sceIoDread(dfd, &dir) > 0 && this->count < 0x400) {
            if ((dir.mode & 0x2000) != 0) {
                s32 num = func_00040D6C(this, dir.d_name);
                if (num != 0) {
                    if (skip == 0) {
                        DirEntry40F20 *e = &this->entries[this->count];
                        e->type = 1;
                        e->idx = count++;
                        e->num = num;
                        e->dir_num = dir_num;
                        e->ch = dir.d_name[3];
                        e->unk1C = 0;
                        this->count++;
                    } else {
                        skip--;
                    }
                }
            }
        }
        sceIoDclose(dfd);
    }
    return count;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0004CA54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0004CA6C);
#endif

#if FW_VERSION == 103
struct Ver412E8;

extern char PRX_ZERO;

extern char D_0005315C[];

extern "C" s32 func_00040C6C(void *);

extern "C" s32 func_000412E8(Ver412E8 *, Ver412E8 *);

extern "C" s32 sceIoGetstat(const char *, void *);

extern "C" void sce_paf_private_qsort(void *, u32, u32, s32 (*)(void *, void *));


struct VAlloc4105C {
    ~VAlloc4105C() {}
};


struct Str4105C {
    Str_000069E4 s;
    Str4105C(const VAlloc4105C & = VAlloc4105C()) { s.buf = &PRX_ZERO; s.len = 0; }
    Str4105C(const Str4105C &o) {
        s.buf = &PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    Str4105C &operator=(const Str4105C &o) {
        (VStr &)s = (const VStr &)o.s;
        return *this;
    }
    Str4105C &Append(const char *src) {
        return *(Str4105C *)&s.Append(src, sce_paf_private_strlen(src));
    }
    Str4105C operator+(const char *src) const {
        return Str4105C(*this).Append(src);
    }
};

struct Entry4105C {
    u8 b0;
    u8 ch1;
    u16 dir2;
    u16 pad4;
    u16 file6;
    u8 pad8[0x18];
};


struct Obj4105C {
    u32 pad0;
    Str4105C baseStr4;
    u8 padC[4];
    s32 bitmap10[0x2AA];
    Entry4105C *entriesAB8;
    u32 padABC;
    u32 wAC0;
    u32 countAC4;
};


struct IoStat4105C {
    u32 mode;
    u32 attr;
    s32 size_lo;
    s32 size_hi;
    u8 pad10[0x20];
    u16 m_year;
    u16 m_month;
    u16 m_day;
    u16 m_hour;
    u16 m_min;
    u16 m_sec;
    u8 pad3C[0x24];
};

extern "C" void func_0004105C(struct Obj4105C *obj) {
    func_00040C6C(obj);
    obj->wAC0 = 0;
    obj->countAC4 = 0;
    for (u32 d = 100; d < 1000; d++) {
        u32 bit = d - 100;
        u32 mask = 1u << (bit & 31);
        if ((obj->bitmap10[bit >> 5] & mask) != 0) {
            obj->countAC4 += ((DirCtx40F20 *)obj)->Method_40F20(d, 0);
        }
    }
    Str4105C path;
    u32 i = 0;
    s32 fileSize = 0;
    if (obj->countAC4 > 0) {
        do {
            sce_paf_private_sprintf(D_0005315C, "%03dMNV01/M4V%c%04d.MP4", obj->entriesAB8[i].dir2, obj->entriesAB8[i].ch1, obj->entriesAB8[i].file6);
            path = (Str4105C(obj->baseStr4) + "/") + D_0005315C;
            IoStat4105C st;
            if (sceIoGetstat(path.s.buf, &st) == 0) {
                fileSize = st.size_lo;
                func_000415B4((u8 *)obj, i, st.m_year, st.m_month, st.m_day, st.m_hour, st.m_min);
            }
            func_000416AC((MsvChapterList *)(obj), i, fileSize);
        } while (++i < obj->countAC4);
    }
    sce_paf_private_qsort(obj->entriesAB8, obj->countAC4, 0x20, (s32 (*)(void *, void *))func_000412E8);
}
#endif

#if FW_VERSION == 150
extern char PRX_ZERO;

extern char D_0005315C[];

struct VAlloc4105C {
    ~VAlloc4105C() {}
};


struct Str4105C {
    Str_000069E4 s;
    Str4105C(const VAlloc4105C & = VAlloc4105C()) { s.buf = &PRX_ZERO; s.len = 0; }
    Str4105C(const Str4105C &o) {
        s.buf = &PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    Str4105C &operator=(const Str4105C &o) {
        (VStr &)s = (const VStr &)o.s;
        return *this;
    }
    Str4105C &Append(const char *src) {
        return *(Str4105C *)&s.Append(src, sce_paf_private_strlen(src));
    }
    Str4105C operator+(const char *src) const {
        return Str4105C(*this).Append(src);
    }
};

struct Entry4105C {
    u8 b0;
    u8 ch1;
    u16 dir2;
    u16 pad4;
    u16 file6;
    u8 pad8[0x18];
};

struct Obj4105C {
    u32 pad0;
    Str4105C baseStr4;
    u8 padC[4];
    s32 bitmap10[0x2AA];
    Entry4105C *entriesAB8;
    u32 padABC;
    u32 wAC0;
    u32 countAC4;
    s32 wAC8;
};

struct IoStat4105C {
    u32 mode;
    u32 attr;
    s32 size_lo;
    s32 size_hi;
    u8 pad10[0x20];
    u16 m_year;
    u16 m_month;
    u16 m_day;
    u16 m_hour;
    u16 m_min;
    u16 m_sec;
    u8 pad3C[0x24];
};

extern "C" void func_00040C6C(void *);
extern "C" s32 sceIoGetstat(const char *, void *);
extern "C" void sce_paf_private_qsort(void *, u32, u32, s32 (*)(void *, void *));
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004105C);
#endif

#if FW_VERSION == 103
struct Ver412E8 { u8 p[0x14]; u16 major; u8 b16, b17, b18, b19; };

extern "C" s32 func_000412E8(Ver412E8 *a, Ver412E8 *b) {
    if (a && b) {
        if (a->major < b->major) return 1;
        if (b->major < a->major) return -1;
        if (a->b16 < b->b16) return 1;
        if (b->b16 < a->b16) return -1;
        if (a->b17 < b->b17) return 1;
        if (b->b17 < a->b17) return -1;
        if (a->b18 < b->b18) return 1;
        if (b->b18 < a->b18) return -1;
        if (a->b19 < b->b19) return 1;
        if (b->b19 < a->b19) return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00044988);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00044A74);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" {
    extern char D_00052D5C[];
    s32 sce_paf_private_sprintf(char *, const char *, ...);
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
    s32 func_00040D6C(void *, const char *);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" {
    extern char D_0005315C[];
    s32 sce_paf_private_sprintf(char *, const char *, ...);
}

char *DirCtx40F20::FormatPath(u32 idx, char *out, u32 out_len) {
    if (out != 0 && idx < count) {
        u8 *e = (u8 *) ((idx << 5) + (u32) (u8 *) entries);
        sce_paf_private_sprintf(D_0005315C, "%03dMNV01/M4V%c%04d", *(u16 *) (e + 2), *(u8 *) (e + 1), *(u16 *) (e + 6));
        if ((u32) sce_paf_private_strlen((s32) D_0005315C) < out_len) {
            sce_paf_private_strcpy(out, D_0005315C);
            goto done;
        }
    }
    out = 0;
done:
    return out;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_look_ctype_table(s32);









/* match a name against a pattern ('?' = letter or digit, 'n' = digit) and return the number formed by the 'n' digits, 0 if it differs */
#endif

#if FW_VERSION == 100
extern "C" s32 func_0005A1D0(void *owner, const char *name, const char *pat) {
    if (name == NULL || pat == NULL) {
        return 0;
    }
    const char *p = name;
    s32 num = 0;
    bool err = false;
    const char *q = pat;
    if (sce_paf_private_strlen((s32)p) == sce_paf_private_strlen((s32)q)) {
        char c, pc;
        while ((c = *p++) != 0 && (pc = *q++) != 0) {
            if (pc == '?') {
                if ((sce_paf_private_look_ctype_table(c) & 7) == 0) {
                    err = true;
                    break;
                }
                if ((sce_paf_private_look_ctype_table(c) & 3) != 0) {
                    if (!(sce_paf_private_look_ctype_table(c) & 1)) {
                        err = true;
                    }
                }
            } else if (pc == 'n') {
                if ((sce_paf_private_look_ctype_table(c) & 4) != 0) {
                    num = num * 10 + (c - '0');
                } else {
                    err = true;
                }
            } else if (unlikely(pc != c)) {
                err = true;
            }
            if (err) {
                break;
            }
        }
    }
    return err ? 0 : num;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
struct DirEntry40F20 {
    u8 type;
    u8 ch;
    u16 dir_num;
    u16 idx;
    u16 num;
    u32 unk8;
    u8 pad[0x10];
    u32 unk1C;
};

struct DirCtx40F20 {
    u32 unk0;
    const char *base_path;
    u8 pad[0xAB0];
    DirEntry40F20 *entries;
    u32 unkABC;
    u32 count;
    s32 Method_40F20(s32 dir_num, u32 skip);
    char *FormatPath(u32 idx, char *out, u32 out_len);
    s32 Method_41828(u32 idx, u32 *out);
};

extern "C" {
    extern char D_00052D5C[];
    s32 sce_paf_private_sprintf(char *, const char *, ...);
    s32 sceIoDopen(const char *);
    s32 sceIoDread(s32, void *);
    s32 sceIoDclose(s32);
    s32 func_00040D6C(void *, const char *);
}
#endif

#if FW_VERSION == 100
s32 DirCtx40F20::Method_40F20(s32 dir_num, u32 skip) {
    struct {
        u32 mode;
        u8 stat_rest[0x54];
        char d_name[0x100];
        void *d_private;
        u32 dummy;
    } dir;
    u8 priv[0x110];

    if (this->entries == 0) {
        return 0;
    }
    sce_paf_private_sprintf(D_00052D5C, "%s/%03dMNV01", this->base_path, dir_num);
    s32 dfd = sceIoDopen(D_00052D5C);
    s32 count = 0;
    if (dfd >= 0) {
        dir.d_private = priv;
        while (sceIoDread(dfd, &dir) > 0 && this->count < 0x400) {
            if ((dir.mode & 0x2000) != 0) {
                s32 num = func_00040D6C(this, dir.d_name);
                if (num != 0) {
                    if (skip == 0) {
                        DirEntry40F20 *e = &this->entries[this->count];
                        e->type = 1;
                        e->idx = count++;
                        e->num = num;
                        e->dir_num = dir_num;
                        e->ch = dir.d_name[3];
                        e->unk1C = 0;
                        this->count++;
                    } else {
                        skip--;
                    }
                }
            }
        }
        sceIoDclose(dfd);
    }
    return count;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
struct Ver412E8;
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern char PRX_ZERO;
extern char D_0005315C[];
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" void func_00040C6C(void *);
extern "C" s32 func_000412E8(Ver412E8 *, Ver412E8 *);
extern "C" s32 sceIoGetstat(const char *, void *);
extern "C" void sce_paf_private_qsort(void *, u32, u32, s32 (*)(void *, void *));
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
struct VAlloc4105C {
    ~VAlloc4105C() {}
};

struct Str4105C {
    Str_000069E4 s;
    Str4105C(const VAlloc4105C & = VAlloc4105C()) { s.buf = &PRX_ZERO; s.len = 0; }
    Str4105C(const Str4105C &o) {
        s.buf = &PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    Str4105C &operator=(const Str4105C &o) {
        (VStr &)s = (const VStr &)o.s;
        return *this;
    }
    Str4105C &Append(const char *src) {
        return *(Str4105C *)&s.Append(src, sce_paf_private_strlen(src));
    }
    Str4105C operator+(const char *src) const {
        return Str4105C(*this).Append(src);
    }
};
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
struct Entry4105C {
    u8 b0;
    u8 ch1;
    u16 dir2;
    u16 pad4;
    u16 file6;
    u8 pad8[0x18];
};

struct Obj4105C {
    u32 pad0;
    Str4105C baseStr4;
    u8 padC[4];
    s32 bitmap10[0x2AA];
    Entry4105C *entriesAB8;
    u32 padABC;
    u32 wAC0;
    u32 countAC4;
};

struct IoStat4105C {
    u32 mode;
    u32 attr;
    s32 size_lo;
    s32 size_hi;
    u8 pad10[0x20];
    u16 m_year;
    u16 m_month;
    u16 m_day;
    u16 m_hour;
    u16 m_min;
    u16 m_sec;
    u8 pad3C[0x24];
};
#endif

#if FW_VERSION == 100
extern "C" void func_0004105C(struct Obj4105C *obj) {
    func_00040C6C(obj);
    obj->wAC0 = 0;
    obj->countAC4 = 0;
    for (u32 d = 100; d < 1000; d++) {
        u32 bit = d - 100;
        u32 mask = 1u << (bit & 31);
        if ((obj->bitmap10[bit >> 5] & mask) != 0) {
            obj->countAC4 += ((DirCtx40F20 *)obj)->Method_40F20(d, 0);
        }
    }
    Str4105C path;
    u32 i = 0;
    s32 fileSize = 0;
    if (obj->countAC4 > 0) {
        do {
            sce_paf_private_sprintf(D_0005315C, "%03dMNV01/M4V%c%04d.MP4", obj->entriesAB8[i].dir2, obj->entriesAB8[i].ch1, obj->entriesAB8[i].file6);
            path = (Str4105C(obj->baseStr4) + "/") + D_0005315C;
            IoStat4105C st;
            if (sceIoGetstat(path.s.buf, &st) == 0) {
                fileSize = st.size_lo;
                func_000415B4((u8 *)obj, i, st.m_year, st.m_month, st.m_day, st.m_hour, st.m_min);
            }
            func_000416AC((MsvChapterList *)(obj), i, fileSize);
        } while (++i < obj->countAC4);
    }
    sce_paf_private_qsort(obj->entriesAB8, obj->countAC4, 0x20, (s32 (*)(void *, void *))func_000412E8);
}

struct Ver412E8 { u8 p[0x14]; u16 major; u8 b16, b17, b18, b19; };

extern "C" s32 func_000412E8(Ver412E8 *a, Ver412E8 *b) {
    if (a && b) {
        if (a->major < b->major) return 1;
        if (b->major < a->major) return -1;
        if (a->b16 < b->b16) return 1;
        if (b->b16 < a->b16) return -1;
        if (a->b17 < b->b17) return 1;
        if (b->b17 < a->b17) return -1;
        if (a->b18 < b->b18) return 1;
        if (b->b18 < a->b18) return -1;
        if (a->b19 < b->b19) return 1;
        if (b->b19 < a->b19) return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" {
    extern char D_0005315C[];
    s32 sce_paf_private_sprintf(char *, const char *, ...);
}
#endif

#if FW_VERSION == 100
char *DirCtx40F20::FormatPath(u32 idx, char *out, u32 out_len) {
    if (out != 0 && idx < count) {
        u8 *e = (u8 *) ((idx << 5) + (u32) (u8 *) entries);
        sce_paf_private_sprintf(D_0005315C, "%03dMNV01/M4V%c%04d", *(u16 *) (e + 2), *(u8 *) (e + 1), *(u16 *) (e + 6));
        if ((u32) sce_paf_private_strlen((s32) D_0005315C) < out_len) {
            sce_paf_private_strcpy(out, D_0005315C);
            goto done;
        }
    }
    out = 0;
done:
    return out;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_swprintf(s32, s32, s32, s32, s32);
extern char D_00065948[];
extern "C" void func_00041454(MsvChapterList *arg0, u32 arg1, s16 *arg2, s32 arg3);
#endif

#if FW_VERSION < 152
void func_00041454(MsvChapterList *arg0, u32 arg1, s16 *arg2, s32 arg3) {
    MsvChapterEntry *temp_v0;
    if (arg2 != NULL) {
        if (arg1 >= arg0->count) {
            *arg2 = 0;
        } else {
            temp_v0 = (MsvChapterEntry *)((arg1 << 5) + (u32) arg0->entries);
            sce_paf_private_swprintf((s32) arg2, arg3, (s32) D_00065948, (s32) temp_v0->id, (s32) temp_v0->num);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000414B8(s32 a0, u32 a1);
#endif

#if FW_VERSION < 152
s32 func_000414B8(s32 a0, u32 a1) {
    s32 r = 0;
    if (a1 < *(u32 *)(a0 + 0xAC0)) {
        *(u8 *)(*(s32 *)(a0 + 0xAB8) + a1 * 32) = 2;
        r = 1;
        *(s32 *)(a0 + 0xAC4) = *(s32 *)(a0 + 0xAC4) - 1;
    }
    return r;
}

void func_000414F8(u8 *arg0, u32 arg1, s32 arg2) {
    if (arg1 < *(u32 *) (arg0 + 0xAC0)) {
        *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) &= 0xF;
        if (arg2 == 1) {
            *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) |= 0x10;
        } else if (__builtin_expect(arg2 != 0, 0)) {
            *(*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20) |= 0x20;
        }
    }
}

extern "C" s32 func_0005A548(T5A *t, u32 i) {
    s32 r = 2;
    if (i < t->cnt) {
        s32 f = t->tab[i].f & 0xF0;
        r = 1;
        if (f != 0x10) {
            r = 0;
            if (f > 0x10) r = 2;
            else if (f != 0) r = 2;
        }
    }
    return r;
}
#endif

#if FW_VERSION < 150
void func_000415B4(u8 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg1 < *(u32 *) (arg0 + 0xAC0)) {
        *(u16 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x14) = arg2;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x16) = arg3;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x17) = arg4;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x18) = arg5;
        *(u8 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x19) = arg6;
        *(u32 *) (*(u8 **) (arg0 + 0xAB8) + arg1 * 0x20 + 0x1C) |= 4;
    }
}
#endif

#if FW_VERSION == 150
struct Ent415B4 { s32 unk00[5]; s16 unk14; u8 unk16; u8 unk17; u8 unk18; u8 unk19; u8 unk1A; u8 pad1B; s32 flags; };
struct Obj415B4 { u8 pad00[0xAB8]; Ent415B4 *ents; s32 unkABC; u32 count; };

extern "C" void func_000415B4(Obj415B4 *o, u32 idx, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (idx < o->count) {
        o->ents[idx].unk14 = a2;
        o->ents[idx].unk16 = a3;
        o->ents[idx].unk17 = a4;
        o->ents[idx].unk18 = a5;
        o->ents[idx].unk19 = a6;
        o->ents[idx].unk1A = a7;
        o->ents[idx].flags |= 4;
    }
}
#endif

#if FW_VERSION < 152
void func_00041618(MsvChapterList *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    MsvChapterEntry *temp_v0;

    if (arg1 < arg0->count) {
        temp_v0 = (MsvChapterEntry *)((arg1 << 5) + (u32) arg0->entries);
        temp_v0->pts90k = ((((arg2 * 0x3C) + arg3) * 0x3C) + arg4) * 0x15F90;
        temp_v0->flags |= 2;
    }
}

void func_00041678(MsvChapterList *arg0, u32 arg1, s32 arg2) {
    MsvChapterEntry *temp_v1;

    if (arg1 < arg0->count) {
        temp_v1 = (MsvChapterEntry *)((arg1 << 5) + (u32) arg0->entries);
        temp_v1->pts90k = arg2;
        temp_v1->flags |= 2;
    }
}

void func_000416AC(MsvChapterList *arg0, u32 arg1, s32 arg2) {
    MsvChapterEntry *temp_v1;

    if (arg1 < arg0->count) {
        temp_v1 = (MsvChapterEntry *)((arg1 << 5) + (u32) arg0->entries);
        temp_v1->unk08 = arg2;
        temp_v1->flags |= 1;
    }
}

s32 func_000416E0(MsvChapterList *arg0, u32 arg1, s32 * arg2, s32 * arg3, s32 * arg4, s32 * arg5, s32 * arg6, s32 * arg7) {
    MsvChapterEntry *temp_v1;

    if (arg1 < arg0->count) {
        temp_v1 = (MsvChapterEntry *)((arg1 << 5) + (u32) arg0->entries);
        if (temp_v1->flags & 4) {
            if (arg2 != NULL) {
                *arg2 = (s32) temp_v1->year;
            }
            if (arg3 != NULL) {
                *arg3 = (s32) temp_v1->month;
            }
            if (arg4 != NULL) {
                *arg4 = (s32) temp_v1->day;
            }
            if (arg5 != NULL) {
                *arg5 = (s32) temp_v1->hour;
            }
            if (arg6 != NULL) {
                *arg6 = (s32) temp_v1->minute;
            }
#if FW_VERSION >= 150
            if (arg7 != NULL) {
                *arg7 = (s32) temp_v1->second;
            }
#endif
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct E5A878 { u8 p0[0xC]; u32 wC; u8 p10[0xC]; u32 w1C; };
struct O5A878 { u8 p0[0xAB8]; E5A878 *arr; s32 padABC; u32 n; };
#endif

#if FW_VERSION < 152
extern "C" s32 func_0005A878(O5A878 *o, u32 idx, s32 *h, s32 *m, s32 *s, u32 *ts) {
    E5A878 *e;
    u32 secs, hours, rem, mins, sec;
    if (idx < o->n) {
        e = (E5A878 *) ((idx << 5) + (s32) o->arr);
        if ((e->w1C & 2) != 0) {
            secs = e->wC / 90000;
            hours = secs / 3600;
            rem = secs - hours * 3600;
            mins = rem / 60;
            sec = rem - mins * 60;
            if (h != 0) {
                *h = hours;
            }
            if (m != 0) {
                *m = mins;
            }
            if (s != 0) {
                *s = sec;
            }
            if (ts != 0) {
                *ts = e->wC;
            }
            return 1;
        }
    }
    return 0;
}

s32 DirCtx40F20::Method_41828(u32 idx, u32 *out) {
    if (idx < this->count) {
        DirEntry40F20 *e = (DirEntry40F20 *)((idx << 5) + (u32)this->entries);
        if ((e->unk1C & 1) != 0) {
            if (out != 0) {
                *out = e->unk8;
            }
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 150
struct Ent44FDC { s32 w[8]; };
struct Obj44FDC { u8 pad00[0xAB8]; Ent44FDC *ents; s32 unkABC; u32 count; s32 unkAC4; u32 cur; };
struct Cur44FDC { u8 valid; Ent44FDC ent; };
extern "C" Cur44FDC D_00081A8C;

extern "C" void func_00044FDC(Obj44FDC *o, u32 idx) {
    if (o->ents != 0 && idx < o->count) {
        D_00081A8C.ent = o->ents[idx];
        D_00081A8C.valid = 1;
        o->cur = idx;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00045054);

void func_000450A8(void) {
    func_00045054(1, 0xFFFF);
}

void func_000450C8(IntrusiveListHead *arg0) {
    arg0->vptr = &D_00065A58;
    arg0->count = 0;
    arg0->head = NULL;
}
#endif

#if FW_VERSION < 150
void func_00041874(IntrusiveListHead *arg0) {
    arg0->vptr = &D_00065A58;
    arg0->count = 0;
    arg0->head = NULL;
}
#endif

#if FW_VERSION < 152
void func_0004188C(IntrusiveListHead *arg0) {
    arg0->vptr = &D_00065A58;
    arg0->count = 0;
    arg0->head = NULL;
}

void func_000418A4(IntrusiveListHead *arg0) {
    IntrusiveNode8 *temp_s0;
    IntrusiveNode8 *var_v0;

    arg0->vptr = &D_00065A58;
    if (arg0->count != 0) {
        var_v0 = arg0->head;
        if (var_v0 != NULL) {
            do {
                temp_s0 = var_v0->next;
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

void func_000418FC(IntrusiveListHead *arg0) {
    IntrusiveNode8 *temp_s0;
    IntrusiveNode8 *var_v0;

    arg0->vptr = &D_00065A58;
    if (arg0->count != 0) {
        var_v0 = arg0->head;
        if (var_v0 != NULL) {
            do {
                temp_s0 = var_v0->next;
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}
#endif

/* compiler[280-352]: 1.9.2 */


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B564);

void func_0005BAA4(struct Unk_func_0005BAA4_0 *arg0) {
    arg0->unk0 = &D_00065A58;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

Class_00065A58::~Class_00065A58() {
    MsvNode5B *temp_s0;
    MsvNode5B *var_v0;

    if (this->unk4 != 0) {
        var_v0 = (MsvNode5B *)this->unk8;
        if (var_v0 != NULL) {
            do {
                temp_s0 = var_v0->next;
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0005BB6C(VideoStateObj *arg0) {
    MsvNode5B *temp_s0;
    MsvNode5B *var_v0;

    arg0->unk00 = (s32) &D_00065A58;
    if (arg0->unk04 != 0) {
        var_v0 = (MsvNode5B *)arg0->unk08;
        if (var_v0 != NULL) {
            do {
                temp_s0 = var_v0->next;
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
    operator delete((void *) (arg0));
}

struct R202 { s32 a, b; };
struct N202 { R202 r; N202 *next; };
struct L202 { s32 x; s32 count; N202 *head; };
void *operator new(unsigned int);
extern "C" s32 func_0005BBD8(L202 *l, R202 *src);

extern "C" s32 func_0005BBD8(L202 *l, R202 *src) {
    R202 t = *src;
    N202 *n = (N202 *)operator new(12);
    n->next = 0;
    n->r = t;
    if (l->head == 0) {
        l->head = n;
    } else {
        N202 *p = l->head;
        while (p->next) p = p->next;
        p->next = n;
    }
    return ++l->count;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BBD8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005BC68(u8 *a0, s32 n) {
    if (n >= 0) {
        if (n < *(s32 *)(a0 + 4)) {
            a0 = *(u8 **)(a0 + 8);
            while (n-- > 0) a0 = *(u8 **)(a0 + 8);
            return (s32)a0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BC68);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_00065948);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_00049300);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_00065968);
#endif

#if FW_VERSION < 201
_OBSERVERREC ObserverList::Remove(int i) {
    if (i < 0 || i >= count) {
        func_000267E4((s32) __PRETTY_FUNCTION__, (s32) D_000659B8, 0x51, 0);
        return (_OBSERVERREC) {0, 0};
    }
    _OBSERVERREC r;
    ObsNode *first = head;
    ObsNode *n = first->next;
    ObsNode *prev = first;
    if (i == 0) {
        r = first->r;
        operator delete(first);
        head = n;
    } else {
        for (i--; i > 0; i--) {
            prev = n;
            n = n->next;
        }
        r = n->r;
        prev->next = n->next;
        operator delete(n);
    }
    count--;
    return r;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BCB0);
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000659B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004C88C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001C8A4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001CBB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D7CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A120);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A128);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A130);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A144);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A150);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A15C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A168);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A174);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A180);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A188);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A190);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A198);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A1A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A1D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A1EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A200);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A20C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009C964);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B30C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A240);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A260);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A27C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A298);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001CBB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004CF1C);
#endif

#if FW_VERSION < 201
_OBSERVERREC ObserverList::Get(int i) {
    ObsNode *n = (ObsNode *) func_0005BC68((u8 *) this, i);
    if (n)
        return n->r;
    func_000267E4((s32) __PRETTY_FUNCTION__, (s32) D_000659B8, 0x7B, 0);
    return (_OBSERVERREC) {0, 0};
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BDC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00044708);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000447C4);
#endif

#if FW_VERSION < 201
_OBSERVERREC ObserverList::Set(int i, _OBSERVERREC rec) {
    ObsNode *n = (ObsNode *) func_0005BC68((u8 *) this, i);
    if (!n) {
        func_000267E4((s32) __PRETTY_FUNCTION__, (s32) D_000659B8, 0x8A, 0);
        return (_OBSERVERREC) {0, 0};
    }
    _OBSERVERREC old = n->r;
    n->r = rec;
    return old;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000493C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern const u32 s_05B564_rodata_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION < 201
struct ObserverNode12 {
    _OBSERVERREC val;
    ObserverNode12 *next;
    ObserverNode12() : next(0) {}
};
struct ObserverList12 {
    void *vt;
    s32 count;
    ObserverNode12 *head;
    bool Method_41CF8(s32 idx, _OBSERVERREC val);
};

bool ObserverList12::Method_41CF8(s32 idx, _OBSERVERREC val) {
    if (idx < 0 || idx > this->count) {
        return false;
    }
    ObserverNode12 *node = new ObserverNode12();
    node->val = val;
    if (idx == 0) {
        node->next = this->head;
        this->head = node;
    } else {
        ObserverNode12 *prev = (ObserverNode12 *) func_0005BC68((u8 *) this, idx - 1);
        node->next = prev->next;
        prev->next = node;
    }
    this->count++;
    return true;
}
#endif

#if FW_VERSION == 100
void func_00041DBC(s32 *a) {
    a[0] = (s32)&D_000493E0;
    func_0001DBA4(a + 1);
    func_000252FC(a[1], 0);
}

void func_00041DFC(s32 *a) {
    a[0] = (s32)&D_000493E0;
    func_0001DBA4(a + 1);
    func_000252FC(a[1], 0);
}

void func_00041E3C(s32 *a) {
    a[0] = (s32)&D_000493E0;
    ((s32 (*)(s32 *))func_0001DBF4)(a + 1);
    func_000252FC(a[1], 0);
}

void func_00041E7C(s32 *a) {
    a[0] = (s32)&D_000493E0;
    ((s32 (*)(s32 *))func_0001DBF4)(a + 1);
    func_000252FC(a[1], 0);
}

Class_000493E0::~Class_000493E0() {
    func_000252D4(this->unk4);
}

s32 func_00041F48(s32 *a0, s32 a1, s32 a2, s32 a3) { s32 buf; s32 r; if (a3 == -1) r = func_0002534C(a0[1], a1, a2, &buf); else r = func_0001DD20(a0[1], a1, a2, a3, &buf); return r == 0; }

extern "C" s32 func_00041F88_h(void *self, s32 bits) {
    return ((s32 (*)(s32, s32))func_000252FC)(((s32 *)self)[1], bits) == 0;
}

s32 func_00041FA8(VideoStateObj *arg0, s32 arg1) {
    return func_00025324(arg0->unk04, ~arg1) == 0;
}

s32 func_00041FCC(s32 arg0) {
    s32 x;
    func_00025458(*(s32 *) (arg0 + 4), &x);
    return x;
}
#endif

#if FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_00065A58);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A2B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A2BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A2C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004CF5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001CDA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D12C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D158);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D400);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D438);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D478);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000493E0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BFD4);
#endif

#if FW_VERSION < 201
void func_0005BFD4(s32 arg0) {
    sce_paf_private_printf((s32 *) "%s\n", arg0);
}
#endif

#if FW_VERSION < 250
extern "C" s32 sce_paf_private_vsprintf(char *, const char *, void *);
extern "C" void func_0005BFD4(s32);

extern "C" void func_0005BFF8(const char *fmt, ...) {
    __builtin_va_list ap;
    __builtin_va_start(ap, fmt);
    char *buf = (char *)operator new[](0x400);
    char *end = buf + sce_paf_private_vsprintf(buf, fmt, ap);
    if (end[-1] == 10) end[-1] = 0;
    func_0005BFD4((s32)buf);
}
#endif

#if FW_VERSION < 201
extern "C" s32 sce_paf_private_sprintf(char *, const char *, ...);

extern "C" void func_0005C07C(const char *fmt, s32 *a1, s32 *a2, s32 *a3, s32 a4, s32 *a5, s32 a6) {
    char *buf = (char *)operator new[](0x400);
    char *end = buf + sce_paf_private_sprintf(buf, fmt, a1, a2, a3, a4, a5, a6);
    if (end[-1] == 10) end[-1] = 0;
    func_0005BFD4((s32)buf);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C07C);
#endif

#if FW_VERSION < 250
void func_0004215C(s32 arg0) {

}
#endif

#if FW_VERSION < 201
s32 func_00042164(void) {
    return -9;
}

void func_0004216C(void) {

}

void func_00042174(void) {

}

s32 func_0004217C(void) {
    return -9;
}

s32 func_00042184(void) {
    return -9;
}

void func_0004218C(void) {

}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C148);
#endif

#if FW_VERSION == 201
s32 func_0005C148(void) {
    return -9;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D690);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056DF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DBA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056EC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056EE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071DA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056F6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056F9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056FC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005705C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057078);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000570A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000570FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000571D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000571FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057258_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057274_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000720AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000572B8_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007213C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057354);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005736C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005738C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005739C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000573C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057444);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000574C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057640);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057690);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A2E8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CA80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000576B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000577A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005796C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000579D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057A04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057A10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057A98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057AF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057C74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057D5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057DB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CAE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A328);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057E1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057F38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005804C_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058100);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058120);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058140_v271);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D8D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DB50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DBA0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DCAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DD5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DEF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DF20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DF28);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058508);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001DCA0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E290);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E41C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E5F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E6C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E758);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001E73C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E884);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E988);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E9E0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000590C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000590E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059150);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000591E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059244);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001E8C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EA08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EA58);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EAB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EAC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EB58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EC60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004ECF4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EDEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A340D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A340D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A340D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EE64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EED8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EEE4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00020F98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A340);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1898);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A18A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A18C4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00020F98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A340);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1938);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1948);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1964);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1974);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1990);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A19A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A19BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A19CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A19F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1A00);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A18D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A18F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1900);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A191C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A192C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1950);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1960);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1984);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EF6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A340);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A368);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CB30);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B468);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A380);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A460);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A4F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A590);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001FB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F188);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F1E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_0005C150(void) {
}

void func_0005C158(void) {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F238);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F268);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F2D8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021344);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002139C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000214B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002155C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000215A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000215D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A19D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000216F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000217AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000217D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021818);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1A60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000218B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021908);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021958);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1A90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004B930);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004B9EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001B830);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021D9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021DE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021DF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021E24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021E64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1B24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021F04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021F60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00021FBC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1B68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1BA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022038);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000222A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000222D4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F31C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F470);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F634);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F774);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000223F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022424);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022464);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000224D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022524);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A1BF0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A1BF0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A1BF0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002260C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1C7C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1BDC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1BF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1C28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022760);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F794);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000227A8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F7B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F82C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F84C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F8D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F968);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FA44);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FB34);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022948);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022A00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022A98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022AD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022B40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022BC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022BDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022C08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022C98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022CDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022D10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022D84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022DA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1CC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022DF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022E20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022E28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022E88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022F00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022F18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022F44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00022FD4);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023150);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1D78);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023150);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000231BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023294);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023354);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023378);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002339C);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023424);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1DE8);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023424);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002347C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1E10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1E18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1E30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1E60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1E88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1EA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1EC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023544);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000236A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023764);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000237F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002382C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002385C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00009498);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00062180D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00062180D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00062180D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023A80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023B4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023BC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023C3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023CB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023D14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023DAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023E1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023E8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023EFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00023F7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00024010);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000240A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000241D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00024370);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2024);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1F84);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00024500);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000245CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0000019C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002465C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000246B0);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000247D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00024880);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1F90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1F94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1FB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1FC4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1FD4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A1FF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2000);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2014);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2020);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000247D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00024880);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00024920);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00024D18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025118);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000251C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002522C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000252A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002535C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000253F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000254BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000257B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025B28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025BE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025D70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025E40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025EF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00025FC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000260A0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2198);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2108);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2280);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A22B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A242C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A20F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2108);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A21E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A22B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A238C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2398);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002613C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002615C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FB44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FBC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FCB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00063FA0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00063FA0D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FDFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FE28);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00062998D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00062998D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026234);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026260);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002626C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026274);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000262EC);

Class_000A22B8::~Class_000A22B8() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000263EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026418);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026424);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026500);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00062D08D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00062D08D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00062D08D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000266D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026790);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000268A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000269CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000269E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026A5C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A24C8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2428);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2438);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2508);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2518);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2520);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2524);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A252C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2530);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2534);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2538);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A253C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2540);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2544);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2550);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026ACC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026B9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026C14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026C58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026E28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026E88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026F04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026F24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026F44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00026FA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027008);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002704C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2550D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2550D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2550D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002716C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000271EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002729C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027594);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000275B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000275EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000276A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002771C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027868);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027934);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027978);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027B28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027B98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027EDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027F5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027FF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000280A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00028148);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000282E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000213EC_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000283E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00028640);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00028E90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000292A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000293B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00029480);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002963C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002968C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000299A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00029B1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00029DF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A198);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A1FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A204);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A20C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A29C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2630D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2630D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2630D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A49C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A4BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2630);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2648);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2660);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A768);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A7E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A834);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A85C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A88C);

Class_000A2660::~Class_000A2660() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FE34);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A960);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A9BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002A9C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AA24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AA48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AA50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AAE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2718D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2718D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2718D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002ACE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AD00);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A27A0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2700);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2708);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2718);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AE00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AE78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AE80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AEFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AF1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AF3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AF74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002AFAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B020);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B04C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009B800D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009B800D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009B800D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B1AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B230);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B25C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B364);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2730);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2734);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2738);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A273C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2740);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2744);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2748);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A274C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2758);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B5A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B5EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B5F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B638);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B640);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B888);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002B9FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002BB2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002BD88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002BFB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C1B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2828D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2828D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2828D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C3B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C418);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2828);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2838);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C69C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C6BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C738);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C758);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C778);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C780);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000163A0_v260);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C87C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C8BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C8E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C928);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002C994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CA30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00016454_v250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CAA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CB18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2858);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A285C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A286C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2878);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CB9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CC44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CC64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CD14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CD8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CDAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CE2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CE9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CEBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002CF64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002D294);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002D2E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002D3C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002D528);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002D8C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DAFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DB20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DB64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DBC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DBF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DC20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DC70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DCC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DD18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DDF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DE34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DE50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DE94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DF30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002DF68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002E444);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002E654);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002E65C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002E664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002E8AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002E900);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002EB00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002ED48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002EE08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002EE10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002EE20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002EE9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002EF30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002EFF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F1A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2958D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2958D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2958D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F3A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F3E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2958);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2970);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2AA8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A08);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F680);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F6FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F71C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F73C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F76C);

Class_000A2970::~Class_000A2970() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002F9B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002FA38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002FDC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002FDC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002FEA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000300A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000300F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030124);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003012C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003018C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030194);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000301C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003023C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030244);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000302BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003034C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2A48D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2A48D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2A48D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003054C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003056C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2AC4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2ACC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A24);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A2C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030798);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000307D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000307E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003085C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003087C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003089C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000308CC);

Class_000A2A80::~Class_000A2A80() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000309A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000309C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000309CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030A2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030A34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030A3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030B8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00030D98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000310B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000312B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2A80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2B20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2B38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2BD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000314A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031650);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000318A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2B20D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2B20D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2B20D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031AA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031AB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031ABC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031AEC);

Class_000A2B38::~Class_000A2B38() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031BA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031BC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031C0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031C14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031C38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031C40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031C48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2C10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2C3C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2C68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031CBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000122A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000123D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031F90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00031FCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032008);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003208C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032110);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032188);

Class_000A2C68::~Class_000A2C68() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032288);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000322C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032404);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003244C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032568);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032584);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000325D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003267C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00032A9C);
#endif

#if FW_VERSION >= 281 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003308C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033098);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2D58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2D64);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2D70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2D7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2D88);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003308C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033098);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000330D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000332E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033378);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000333A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000333C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00048A58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000335EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00018A04);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2DE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2DF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033878);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003398C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033A00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033A1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033A78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033A94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033C4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033C64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033C6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033C74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033CB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2E98D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2E98D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2E98D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033D84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2E38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2E54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033E24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033E2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033E34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033E3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00033F40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034060);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034160);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034260);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034340);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2E98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2F08);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2F1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2F30);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034444);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034468);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003455C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034724);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003479C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2F98D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2F98D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A2F98D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000349D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034A78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2F98);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3008);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A301C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000349D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034A78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A2F98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3100);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3130);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3140);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3148);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3154);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3160);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3038);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3090);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30C0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034ADC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034B6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034BC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034BF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034C40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034C80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00034DA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000350BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000350EC);

Class_000A31C8::~Class_000A31C8() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000351A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A30F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A310C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00035320);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000355C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000355F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A31C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A460);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A4F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A590);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003565C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000357D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00035810);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FE74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FEDC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C160);
#endif

#if FW_VERSION == 201
s32 func_0005C160(void) {
    return -9;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FFC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050000);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005003C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005007C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000500A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000500C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000500E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005010C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050154);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050178);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005019C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000501B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000501D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000501F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005020C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005024C_v250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005028C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000502CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C168);
#endif

#if FW_VERSION == 201
s32 func_0005C168(void) {
    return -9;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005031C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005032C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005033C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000503D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005047C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000504A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000504B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000504D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000504F4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
void func_0005C170(void) {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050530);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050538);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005ACF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005AE54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009CDC8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009CDC8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009CDC8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B7C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B848);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B928);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C14C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003771C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CD9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CDA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CDA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CDA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CDAC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CDB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CDB4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C370);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C3B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CDC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C41C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C48C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003785C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000378A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050540);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050588);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000505D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000507AC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00037FE4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050C40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A6C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A6C0D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000512F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A6C0D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000516D0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051AB8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A343C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000524DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000524E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052604);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A600);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A604);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A608);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A60C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A610);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A614);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A618);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A61C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A620);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051C64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051D84);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052440);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00039910);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000399D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00039AF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A34F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3520);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A352C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3530);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3534);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3540);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E4A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A67C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A69C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009CF78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052524);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A67C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A69C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A6AC);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B7AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A6C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A758);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052AD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052B30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052D10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052EBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052FE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000530C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053488);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000535FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053718);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003AE84);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053794);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005397C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003B098);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000539EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053AB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053ADC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053B1C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FE78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FEEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000600C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000602D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000604D8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003BFC8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060C14);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006114C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061248);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061408);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061464);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000614C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061524);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061588);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000615EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058140);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058208);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058438);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061794);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B9CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BA68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BE94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CB68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CBE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CEA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061AC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061B24);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053B88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000228B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A7F0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A7F0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A7F0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000546D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00054730);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00054754);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00054834);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055038);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055BE8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7DC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000551E8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005522C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055294);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055328);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A8A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A8B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A8C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A8E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A900);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D164);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D174);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061B88);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061D6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003D2E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003D838);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000628F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062A90);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D198);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061D6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061F64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000624B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000628F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062A90);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062BEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062D0C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062E90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063010);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D2DC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062E90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063010);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000630EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D33C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A38A8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D34C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000635A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055404);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000554AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055540);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A8A8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A8A8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A8A8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055708);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000557F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000558D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000559A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000559DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000559E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055A44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00064400D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00064400D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00064400D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055B6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055BEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055BF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055C84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055CAC);

Class_0007A900::~Class_0007A900() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055D18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055DC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055EC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055F7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055FB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005608C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000560D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005610C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056144);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056164);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000636E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000637A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000637AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000637B4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005616C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000637DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000638F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063AD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063B24);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005618C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000561C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000561FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056234);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9A0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9A0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9A0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056358);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A9A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A9B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A9C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005637C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000563BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000563FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005643C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9B8D2Ev);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005647C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9B8D1Ev);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000564A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063BFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063C28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063C8C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9B8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056548_h);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056590);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000565B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000565D4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000565F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056614);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063D64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063E30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063E60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063F5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063FD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006401C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064064);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006406C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064074);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064128);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000641A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000641AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064268);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006437C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064384);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006438C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064394);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006442C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000644C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000645CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064610);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006466C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064728);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000647D0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056630);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064868);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064B14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064C90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E88);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A38F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3C18);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D398);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D6B0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D730);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D898);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064EF8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056680);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000566A8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064FD0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9C8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9C8D1Ev);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000566F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065020);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00040450);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9C8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005675C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056764);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000567B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000567F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056820);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056848);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056870);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000568BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056934);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005697C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000569CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056A20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056AB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056C2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056CC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056DB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056F04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056F88);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057024);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057044);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057094);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AAD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AB10);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057094);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057118);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AB50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000571E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057230);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057248);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057258);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057310);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057D74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AB8C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057374);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005747C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007ABFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057514);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000575DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000576C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057764);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000577F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057810);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000578A8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006516C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000651E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000578D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005790C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057998);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057A10);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057A8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057AAC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057ACC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005851C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AD8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007ADC4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057B1C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057C70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057CB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057CD0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057CE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057D08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE74);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AEA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AEAC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AEB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AEC4);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BF84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BF8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BF94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BF9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BFA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BFAC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BFB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BFC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057EF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007AF80D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007AF80D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007AF80D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000582D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000582E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000582EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058438);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000584AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058578);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005861C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058840);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005892C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000589F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058B24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058DA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058FE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027B64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000590BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027CC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000591FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AF80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFD0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFFC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B010);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B040);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B050);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B070);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B080);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B098);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002834C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005991C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059948);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059954);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059980);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000599AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000599B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000599C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059B88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059CD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059D0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059FB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A20C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A4BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A6A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A7D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A8B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005AD88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005AF18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B0C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B1DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B3F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B440);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B640);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B65C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065358);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B678);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B6BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B6F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00064B30_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00064B30_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00064B30_2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BB0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BB18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BB38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BE94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BEC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BF90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C04C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C1C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C37C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C464);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C518);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C550);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C5B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C5F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C730);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C77C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C7C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C878);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C918);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C934);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C950);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C96C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CA2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B098D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B098D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B098D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CC68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CC74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CCAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CEA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CF10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CF9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D0B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D0F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D13C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D18C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D4A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D504);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D594);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D63C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D694);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D6B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D6CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D6E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B120);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B168);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B178);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B188);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B198);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B1A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B1C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B200);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B214);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B228);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B23C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B250);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B268);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B2B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B2D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B120D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B120D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B120D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DCF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DD18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DF18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DF78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E040);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E104);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E148);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E1CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E244);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E250);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065488);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000654FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006558C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000655A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000655C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000655E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065600);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065620);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006563C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000656E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000656FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065718);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065734);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065750);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006576C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000657A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000657C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000657DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000657F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065830);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006584C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065868);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065884);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000658A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000658BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000658D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000658F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065910);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006592C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065948);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065964);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065980);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006599C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A60_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065AB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065AD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065AF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065B0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065B28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065B44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065B60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065B98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065BB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065BD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065BEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C74_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065CB0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000410A8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065CCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065CDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D04);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041104);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004110C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E27C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E284);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E28C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065EA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065EC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065EF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065FB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E294);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066008);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066028);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006604C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006605C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066084);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006609C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000660AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000660BC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D91C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D92C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D938);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D948);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D950);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D960);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D968);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D978);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D984);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D990);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D9A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D9B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D9C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D9D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D9E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009D9F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DA04);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DA14);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DA28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DA38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DA44);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000661F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066298);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066404_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066B60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066FE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000670C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000671A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DAFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DBF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DF18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006739C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067400);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067464);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000674C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E72C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E7B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005ED6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F5FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F6B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F9A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FFB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000600E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060ECC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060EFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061784);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061860);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067928);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067AF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067B48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067BF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000680C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000680D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000680D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006818C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000682C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068390);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068440);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DA70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DAA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DD90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DDB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DDF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DE10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DE60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DE78);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DEC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DED4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DEE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DEEC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DEF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF04);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF1C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B6F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFB8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E0B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E0BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E0C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E0D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E0E4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068440);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3F84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A3FB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A42B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DDB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DE10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DE78);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E0F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E0FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E104);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E108);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E110);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E120);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E130);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E134);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E13C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E140);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E144);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E148);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E14C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E150);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E154);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E158);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E15C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E160);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E164);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E168);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E16C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E178);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000687F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068930);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068990);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068998);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000689A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000689A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000689B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068A64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068BCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068CB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068CD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068CF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068D10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068D30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068D5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068D64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068E14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068E30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068E4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068E68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068E84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068E8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068EC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068FB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069010);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069144);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069164);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006918C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000691AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000691B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000691BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069270);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069278);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069298);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000692A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006935C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006938C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069394);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006939C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000693A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000693AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000693B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069574);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000696B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069750);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000697CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000697E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069820);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006983C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000698CC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E2C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E390);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E3AC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000699B4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E3C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B1C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B1C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B1C0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E84C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E878);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005ED6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005ED90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EDD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EEF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EF34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EFC8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F004);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000699EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F038);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F040);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F264);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F26C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F288);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F2A4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A60);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F2C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F2C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F408);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B268D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B268D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B268D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F76C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F778);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F798);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F9A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F9EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FA34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FAF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FB34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FBB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FBF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FC84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FCE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FCE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FD04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FD20);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FD3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FD8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FE08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B2D0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B2D0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B2D0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006021C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000603D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000608B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060A10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060A20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060A50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060AA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060CD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060CE4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060DD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060DF0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060E0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060E54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F140D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F140D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F140D0Ev);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060F3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061144);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000619F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061BF8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B400);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B440);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007C540);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061538);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061578);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061594);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000615B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006162C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B4E0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B4E0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B4E0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061944);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061C28);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062768);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B4E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B520);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B52C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B540);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B558);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B564);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061FCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000620EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000621B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062208);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062224);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069BC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069C3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069CB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069CCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069CE8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062240);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062290);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000622E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00065060_2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000623D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000624B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062568);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006259C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000625BC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069D40);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000625DC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000625FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000626B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000626F4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062710);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006276C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062840);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062850);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006288C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000628A8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069DD0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000628C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062944);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062978);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000629E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000629F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062AEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062AFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062B08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062B34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062B5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062BA8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063810);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062C7C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062CBC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062CDC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062CE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062D08);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063338);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063604);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000638D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063BA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063BAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063C4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063D04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063E10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B630);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B6F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064918);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064A44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064A60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064BB4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064BC0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064BDC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064D3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064D70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064DC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064EA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064EE8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F2C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069EE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069FC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069FE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069FFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A018);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A034);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A06C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A088);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A0A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A0C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A0DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A0F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A114);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A14C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A1A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A1BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A1D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A1F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A210);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A22C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A248);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A264);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A29C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A30C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A32C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A348);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A380);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A39C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A3B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A3C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A3DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A4C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DDB0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DDB0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DDB0D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F4C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F6C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A74C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A818);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A900);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AC5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ADB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ADC4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065618);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000656C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000656E8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AEB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AF14);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065708);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065850);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065978);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659A4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DE10D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DE10D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DE10D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B010);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B0EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B240);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000465F8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B25C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B76C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B7B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B86C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00046CB4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B8A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A34);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A84);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B998);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B9F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DE78D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DE78D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DE78D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BB68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BB88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BC68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BDBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BDD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C2F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C340);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C3F4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00047878);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C42C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065AA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065ACC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C520);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C8D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DF60D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DF60D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009DF60D0Ev);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065AE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C18);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C38);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063E10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D2C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D37C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C6C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D464_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D4E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D628);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D65C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D6C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D748);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C84);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066088);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000661B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000661CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066288);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066344);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006634C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D868);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D870);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D878);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D880_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D888);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D950);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066F94);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000663DC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DA1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DA24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DA30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DA38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DA40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DC18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DC20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DE00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DEC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DF60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E0D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E2C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E36C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E408);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E490);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E514);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EBC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EF58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F17C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F3EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F6DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F7F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F8C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F98C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000663E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066404);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006643C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066458);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FAC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FAE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FB24);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066474);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066604);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006660C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006661C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006662C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006663C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066644);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006664C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066654);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006665C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006666C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006667C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066684);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006668C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066694);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006669C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666EC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004B208);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FDE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FEE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FFE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070108);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070228);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007035C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004B87C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070394);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070764);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000707DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000709AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070AC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070D04);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004C394);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070DF8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000667F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006691C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000669D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066A5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066B14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066C4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066D7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066DC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000675DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000678A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067BCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067E20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006810C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000682EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000682FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006830C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006831C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006832C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006833C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068344);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006834C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000683A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000683A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000683BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068544);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000685F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068660);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006874C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000687AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000687EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068A14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068D3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068E78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068F5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000690A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000690C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000692C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069368);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069414);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006946C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000695AC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000695C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000695D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006980C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006983C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006986C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006990C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000699AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A54);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004C608);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004C71C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004C810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004CAEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004CCDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004CECC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D150);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D1A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D1EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D270);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D2FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D320);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D3D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D43C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D4B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D52C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D5D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D5F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D640);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D650);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000710C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000710F0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071120);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D728);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D76C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000716AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000719CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071BF4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D60);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D870);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DC48);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000721F4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069B68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069C38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069C9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069CB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069D6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069D7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069DCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069DDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069DEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069E14);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069E3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069E4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A0B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A128);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A248);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2E0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072650);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072678);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B86C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B894);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B8B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B8CC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A248);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2E0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A3DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A5CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A78C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A870);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A8B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A8F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AACC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AB60);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AC04);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000726CC_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072728);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000727A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072898);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072948);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E354);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E3E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E4F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E974);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072974);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072F38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AC30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AC74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AD80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ADB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ADF4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B03C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B068);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B0C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B0F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B11C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B148);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B174);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B1A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B1D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B200);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B238);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B270);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B2A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B2D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B388);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B3B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B3E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B414);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B440);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B46C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B4C0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C1B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B59C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B5C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B600);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B638);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B69C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B6D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B8AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B8EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B92C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B97C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B9CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BA04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BA3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BA74);
#endif

#if FW_VERSION < 280
s32 func_0005C178(struct Unk_func_0005C178_0 *arg0) {
    func_0005C1B0((s32 *) arg0->unk4, arg0->unk0);
    func_00041C08(arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_0005C1B0(s32 *p, u8 arg1) {
    if (arg1 == 3) {
        if (p[6] != 0) {
            func_00041C08((void *) p[6]);
        }
        if (p[13] != 0) {
            func_00041C08((void *) p[13]);
        }
        func_00041C08(p);
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C1B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B988);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B9B0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BBA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BBFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BD38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BD88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BE20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BE54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BF5C);
#endif

#if FW_VERSION < 201
struct BitReader5CAB0;
struct Dcd5C4FC;
struct SlCfg5C6FC;
extern "C" s32 func_0005CA10(u8 *, u32, u8 *, u32 *, u8 *);
extern "C" u32 func_0005CAB0(BitReader5CAB0 *, u8);
extern "C" s32 func_0005C4FC(Dcd5C4FC *, u32, u8 *);
extern "C" s32 func_0005C6FC(SlCfg5C6FC *, u32, u8 *);
struct Bs5C228 { u32 w[4]; };
struct EsDescr5C228 {
    u8 tag;
    u8 pad1;
    u16 esId;
    u32 streamDependenceFlag;
    u32 urlFlag;
    u32 ocrStreamFlag;
    u8 pad10[2];
    u16 dependsOnEsId;
    u8 urlLength;
    u8 pad15[3];
    u8 *urlString;
    u16 ocrEsId;
    u8 pad1E[0x6A];
};
struct Wrap5C228 {
    u8 tag;
    u8 pad[3];
    EsDescr5C228 *descr;
};

extern "C" s32 func_0005C228(u32 rem, u8 *buf, Wrap5C228 **out) {
    Bs5C228 bs;
    Bs5C228 *bsp = &bs;
    u8 tag, hdrLen;
    u8 *pTag = &tag;
    u8 *pHdrLen = &hdrLen;
    u32 size;
    s32 r;
    s32 found = 0;
    while (!found) {
        r = func_0005CA10(buf, rem, pTag, &size, pHdrLen);
        if (r != 0) return r;
        rem -= hdrLen;
        buf += hdrLen;
        if (rem < size) return 0x2003;
        if (tag == 3) {
            found = 1;
        } else {
            buf += size;
            rem -= size;
        }
    }
    func_0005CAA0((struct Unk_func_0005CAA0_0 *)bsp, (s32)buf);
    Wrap5C228 *wrap = (Wrap5C228 *)func_00041908(8);
    if (wrap == NULL) return 1;
    wrap->tag = 3;
    EsDescr5C228 *es = (EsDescr5C228 *)func_00041908(0x88);
    wrap->descr = es;
    if (es == NULL) {
        func_00041C08(wrap);
        return 1;
    }
    es->tag = 3;
    if (rem < 3) return 0x2003;
    es->esId = func_0005CAB0((BitReader5CAB0 *)bsp, 16);
    es->streamDependenceFlag = func_0005CAB0((BitReader5CAB0 *)bsp, 1);
    es->urlFlag = func_0005CAB0((BitReader5CAB0 *)bsp, 1);
    es->ocrStreamFlag = func_0005CAB0((BitReader5CAB0 *)bsp, 1);
    func_0005CAB0((BitReader5CAB0 *)bsp, 5);
    buf += 3;
    rem -= 3;
    if (es->streamDependenceFlag == 1) {
        es->dependsOnEsId = (buf[0] << 8) + buf[1];
        rem -= 2;
        buf += 2;
    }
    if (es->urlFlag == 1) {
        es->urlLength = buf[0];
        rem--;
        buf++;
        es->urlString = (u8 *)func_00041908(es->urlLength);
        if (es->urlString == NULL) {
            func_0005C178((struct Unk_func_0005C178_0 *)wrap);
            return 1;
        }
        func_0003A288((s32)es->urlString, (s32)buf, es->urlLength);
        rem -= es->urlLength;
    }
    if (es->ocrStreamFlag == 1) {
        es->ocrEsId = (buf[0] << 8) + buf[1];
        rem -= 2;
        buf += 2;
    }
    while (rem >= 3) {
        r = func_0005CA10(buf, rem, pTag, &size, pHdrLen);
        if (r != 0) return r;
        rem -= hdrLen;
        buf += hdrLen;
        if (rem < size) return 0x2003;
        if (tag == 4) {
            r = func_0005C4FC((Dcd5C4FC *)es, size, buf);
            if (r != 0) return r;
        } else if (tag == 6) {
            r = func_0005C6FC((SlCfg5C6FC *)es, size, buf);
            if (r != 0) return r;
        }
        rem -= size;
        buf += size;
    }
    if (rem != 0) return 0x2003;
    *out = wrap;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C228);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C4C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C5F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C6D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C7B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C97C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006CA54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006CB14);
#endif

#if FW_VERSION < 201
struct Dcd5C4FC {
    u8 pad0[0x20];
    u8 tag;
    u8 objType;
    u8 streamType;
    u8 pad23;
    u32 upStream;
    u32 bufSize;
    u32 maxBitrate;
    u32 avgBitrate;
    s32 Method_5C4FC(u32 rem, u8 *ptr);
};
struct BitReader5CAB0;
extern "C" u32 func_0005CAB0(BitReader5CAB0 *, u8);
extern "C" s32 func_0005CA10(u8 *, u32, u8 *, u32 *, u8 *);
extern "C" s32 func_0005C67C(s32 *, s32, void *);

s32 Dcd5C4FC::Method_5C4FC(u32 rem, u8 *ptr) {
    u32 bs[4];
    u8 subTag;
    u8 hdrLen;
    u32 subLen;
    func_0005CAA0((struct Unk_func_0005CAA0_0 *)bs, (s32)ptr);
    this->tag = 4;
    if (rem < 13) {
        return 0x2003;
    }
    this->objType = func_0005CAB0((BitReader5CAB0 *)bs, 8);
    this->streamType = func_0005CAB0((BitReader5CAB0 *)bs, 6);
    this->upStream = func_0005CAB0((BitReader5CAB0 *)bs, 1);
    func_0005CAB0((BitReader5CAB0 *)bs, 1);
    this->bufSize = func_0005CAB0((BitReader5CAB0 *)bs, 24);
    this->maxBitrate = func_0005CAB0((BitReader5CAB0 *)bs, 32);
    this->avgBitrate = func_0005CAB0((BitReader5CAB0 *)bs, 32);
    rem -= 13;
    ptr += 13;
    while (rem >= 3) {
        s32 r = func_0005CA10(ptr, rem, &subTag, &subLen, &hdrLen);
        if (r != 0) {
            return r;
        }
        rem -= hdrLen;
        ptr += hdrLen;
        if (rem < subLen) {
            return 0x2003;
        }
        if (subTag == 5) {
            r = func_0005C67C((s32 *)this, subLen, ptr);
            if (r != 0) {
                return r;
            }
        }
        rem -= subLen;
        ptr += subLen;
    }
    if (rem != 0) return 0x2003;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C4FC);
#endif

#if FW_VERSION < 280
extern "C" s32 func_0005C67C(s32 *a0, s32 a1, void *a2) {
    if (a0[13] != 0) return 0;
    void *p = func_00041908(a1);
    a0[13] = (s32)p;
    if (p == 0) return 1;
    func_0003A288((s32)p, (s32)a2, a1);
    a0[14] = a1;
    return 0;
}
#endif

#if FW_VERSION < 201
struct Bs5C6FC { u32 w[4]; };
struct SlCfg5C6FC {
    u8 pad0[0x3C];
    u8 tag;
    u8 predefined;
    u8 pad3E[2];
    u32 useAccessUnitStartFlag;
    u32 useAccessUnitEndFlag;
    u32 useRandomAccessPointFlag;
    u32 hasRandomAccessUnitsOnlyFlag;
    u32 usePaddingFlag;
    u32 useTimeStampsFlag;
    u32 useIdleFlag;
    u32 durationFlag;
    u32 timeStampResolution;
    u32 ocrResolution;
    u8 timeStampLength;
    u8 ocrLength;
    u8 auLength;
    u8 instantBitrateLength;
    u8 degradationPriorityLength;
    u8 auSeqNumLength;
    u8 packetSeqNumLength;
    u8 pad6F;
    u32 timeScale;
    u16 accessUnitDuration;
    u16 compositionUnitDuration;
    u32 startDecodingTimeStampLo;
    u32 startDecodingTimeStampHi;
    u32 startCompositionTimeStampLo;
    u32 startCompositionTimeStampHi;
    s32 Method_5C6FC(u32 len_in, u8 *buf);
};

s32 SlCfg5C6FC::Method_5C6FC(u32 len_in, u8 *buf) {
    Bs5C6FC bs;
    BitReader5CAB0 *bsp = (BitReader5CAB0 *)&bs;
    u32 len = len_in;
    func_0005CAA0((struct Unk_func_0005CAA0_0 *)&bs, (s32)buf);
    this->tag = 6;
    if (len == 0) {
        return 0x2003;
    }
    this->predefined = func_0005CAB0(bsp, 8);
    len--;
    if (this->predefined == 0) {
        if (len < 15) {
            return 0x2003;
        }
        this->useAccessUnitStartFlag = func_0005CAB0(bsp, 1);
        this->useAccessUnitEndFlag = func_0005CAB0(bsp, 1);
        this->useRandomAccessPointFlag = func_0005CAB0(bsp, 1);
        this->hasRandomAccessUnitsOnlyFlag = func_0005CAB0(bsp, 1);
        this->usePaddingFlag = func_0005CAB0(bsp, 1);
        this->useTimeStampsFlag = func_0005CAB0(bsp, 1);
        this->useIdleFlag = func_0005CAB0(bsp, 1);
        this->durationFlag = func_0005CAB0(bsp, 1);
        this->timeStampResolution = func_0005CAB0(bsp, 32);
        this->ocrResolution = func_0005CAB0(bsp, 32);
        this->timeStampLength = func_0005CAB0(bsp, 8);
        this->ocrLength = func_0005CAB0(bsp, 8);
        this->auLength = func_0005CAB0(bsp, 8);
        this->instantBitrateLength = func_0005CAB0(bsp, 8);
        this->degradationPriorityLength = func_0005CAB0(bsp, 4);
        this->auSeqNumLength = func_0005CAB0(bsp, 5);
        this->packetSeqNumLength = func_0005CAB0(bsp, 5);
        func_0005CAB0(bsp, 2);
        len -= 15;
    } else if (this->predefined == 1) {
        this->timeStampResolution = 1000;
        this->timeStampLength = 32;
        this->useTimeStampsFlag = 0;
    } else if (this->predefined == 2) {
        this->useTimeStampsFlag = 1;
    }
    if (this->durationFlag == 1) {
        if (len < 8) {
            return 0x2003;
        }
        this->timeScale = func_0005CAB0(bsp, 32);
        this->accessUnitDuration = func_0005CAB0(bsp, 16);
        this->compositionUnitDuration = func_0005CAB0(bsp, 16);
        len -= 8;
    }
    if (this->useTimeStampsFlag == 0) {
        u32 bytes = ((s32)(this->timeStampLength * 2 - 1)) / 8 + 1;
        if (len < bytes) {
            return 0x2003;
        }
        if (this->timeStampLength <= 32) {
            this->startDecodingTimeStampLo = func_0005CAB0(bsp, this->timeStampLength);
        } else if (this->timeStampLength <= 64) {
            this->startDecodingTimeStampHi = func_0005CAB0(bsp, (u8)(this->timeStampLength - 32));
            this->startDecodingTimeStampLo = func_0005CAB0(bsp, 32);
        } else {
            return 0x2003;
        }
        if (this->timeStampLength <= 32) {
            this->startCompositionTimeStampLo = func_0005CAB0(bsp, this->timeStampLength);
        } else if (this->timeStampLength <= 64) {
            this->startCompositionTimeStampHi = func_0005CAB0(bsp, (u8)(this->timeStampLength - 32));
            this->startCompositionTimeStampLo = func_0005CAB0(bsp, 32);
        } else {
            return 0x2003;
        }
        len -= ((s32)(this->timeStampLength * 2 - 1)) / 8 + 1;
    }
    if (len != 0) {
        return 0x2003;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C6FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D10C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005CA10(u8 *arg0, u32 arg1, u8 *arg2, u32 *arg3, u8 *arg4) {
    if (arg1 < 2) {
        return 0x2003;
    }
    *arg3 = 0;
    *arg4 = 0;
    *arg2 = *arg0++;
    arg1--;
    (*arg4)++;
    while (arg1 != 0) {
        u8 b = *arg0++;
        arg1--;
        *arg3 = (*arg3 << 7) + (b & 0x7F);
        (*arg4)++;
        if ((b >> 7) == 0) {
            return 0;
        }
        if (*arg4 == 5) {
            return 0x2003;
        }
    }
    return 0x2003;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CA10);
#endif

#if FW_VERSION < 280
s32 func_0005CAA0(struct Unk_func_0005CAA0_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
struct BitReader5CAB0 {
    u8 *ptr;
    u8 bitPos;
};
#endif

#if FW_VERSION < 152
extern "C" u32 func_0005CAB0(BitReader5CAB0 *r, u8 nbits) {
    u32 val = 0;
    while (nbits != 0) {
        u8 rem = 8 - r->bitPos;
        u8 take = (nbits < rem) ? nbits : rem;
        u8 b = (u8)(*r->ptr << r->bitPos) >> (8 - take);
        val = (val << take) + b;
        nbits -= take;
        r->bitPos += take;
        if (r->bitPos == 8) {
            r->ptr++;
            r->bitPos = 0;
        }
    }
    return val;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CAB0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D320);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D350);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D464);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D5A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D618);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D880);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DA10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DC14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DDA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DEF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DF64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E48C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E5FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E6E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E798);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E7F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E898);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E92C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E974);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E9E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EA00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EA68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EB0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EB40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ED30);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005CB34(SampleTable *a0, u32 a1, u32 a2, u32 a3, u32 *out) {
    *out = 0;
    u32 idx = a1;
    SampleTable *node = func_0005D0EC(a0, &idx);
    if (node == 0) {
        return 0x5001;
    }
    for (u32 i = a1; i <= a2; i++) {
        if (node->count == idx) {
            node = node->next;
            idx = 0;
            if (node == 0) {
                return 0x5001;
            }
        }
        *out += node->data[node->cols * idx + a3];
        idx++;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CB34);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005CC0C(SampleTable *blk, u32 key, u32 col, u32 *outIdx) {
    u32 base = 0;
    if (blk == 0) {
        return 0x5001;
    }
    if (blk->count == 0) {
        return 0x5001;
    }
    while (blk != 0) {
        u32 *p = blk->data;
        u32 n = blk->count;
        for (u32 i = 0; i < n; i++) {
            if (key < p[i * blk->cols + col]) {
                if (base == 0 && i == 0) {
                    return 0x5001;
                }
                *outIdx = base + i - 1;
                return 0;
            }
        }
        base += n;
        blk = blk->next;
    }
    *outIdx = base - 1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CC0C);
#endif

#if FW_VERSION == 100
/* finds the row whose running total of column `col` reaches *key; *key becomes the rest */
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005CCA4(SampleTable *table, u32 *key, u32 col, u32 *outIdx) {
    u32 val;
    u32 idx = 0;
    s32 r;
    s32 ret;

    goto start;
    for (;;) {
        idx++;
start:
        val = 0;
        r = func_0005CFDC(table, idx, col, &val);
        ret = 0x5001;
        if (*key > val) {
            if (r != 0) {
                ret = 0x5001; /* set again: reproduces the original source */
                goto end;
            }
            *key -= val;
        } else {
            break;
        }
    }
    *outIdx = idx;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CCA4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005D490(SampleTable *, s32, s32);

/* appends a row; *head is the first chunk and is allocated here when it is NULL */
extern "C" s32 func_0005CD48(SampleTable **head, s32 ncols, u32 *vals, s32 capacity) {
    u32 nvals = ncols;
    u32 cap = capacity;
    SampleTable *orig = *head;
    SampleTable *node = orig;
    if (node == NULL) {
        node = (SampleTable *)func_00041908(0x18);
        *head = node;
        if (node == NULL) {
            return 1;
        }
    } else if (node->cols < nvals) {
        return 0x5001;
    }
    if (node->data == NULL) {
        if (func_0005D490(node, cap, nvals) != 0) {
            if (orig == NULL) {
                func_00041C08(node);
            }
            *head = NULL;
            return 1;
        }
    }
    while (node->next != NULL) {
        node = node->next;
    }
    if (node->cap == node->count) {
        node->next = (SampleTable *)func_00041908(0x18);
        if (node->next == NULL) {
            return 1;
        }
        if (func_0005D490(node->next, cap, node->cols) != 0) {
            func_00041C08(node->next);
            node->next = NULL;
            return 1;
        }
        node = node->next;
    }
    for (u32 i = 0; i < nvals; i++) {
        node->data[node->count * node->cols + i] = vals[i];
    }
    for (u32 i = nvals; i < node->cols; i++) {
        node->data[node->count * node->cols + i] = 0;
    }
    node->count++;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CD48);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005CF38(SampleTable **head, u32 row, u32 cols, u32 col, u32 val) {
    SampleTable *table = *head;
    if (table == NULL) goto fail;
    if (table->cols < cols || col >= cols) return 0x5001;
    table = func_0005D0EC(table, &row);
    if (table == NULL) goto fail;
    table->data[row * cols + col] = val;
    return 0;
fail:
    return 0x5001;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CF38);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005CFDC(SampleTable *a, u32 row, u32 col, u32 *out) {
    if (a != 0 && col >= a->cols) return 0x5001;
    SampleTable *m = func_0005D0EC(a, &row);
    if (m == 0) return 0x5001;
    *out = m->data[row * m->cols + col];
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CFDC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005D064(SampleTable *a, u32 row, u32 *out) {
    SampleTable *m = func_0005D0EC(a, &row);
    if (m == 0) return 0x5001;
    for (u32 i = 0; i < m->cols; i++) out[i] = m->data[row * m->cols + i];
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D064);
#endif

#if FW_VERSION < 201
SampleTable *func_0005D0EC(SampleTable *head, u32 *row) {
    SampleTable *n = head;
    if (n == NULL) {
        return NULL;
    }
    while (n->count < *row + 1) {
        SampleTable *next = n->next;
        if (next == NULL) {
            return NULL;
        }
        *row -= n->count;
        n = next;
    }
    return n;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D0EC);
#endif

#if FW_VERSION < 201
s32 func_00043180(VideoStateObj *arg0, s32 * arg1) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk08;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0005D148(struct Unk_func_0005D148_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk8;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005D164(SampleTable **head, u32 newCols) {
    if (*head == NULL) {
        return 0;
    }
    void *tmp;
    if ((*head)->cols > newCols) {
        tmp = ((void *(*)(u32))func_00041928)((*head)->cols * 4);
    } else {
        tmp = ((void *(*)(u32))func_00041928)(newCols * 4);
    }
    if (tmp == NULL) {
        return 1;
    }
    while (*head != NULL) {
        SampleTable *cur = *head;
        SampleTable *newNode = NULL;
        for (u32 i = 0; i < cur->count; i++) {
            func_0005D064(cur, i, (u32 *)tmp);
            if (func_0005CD48(&newNode, newCols, (u32 *)tmp, cur->cap) != 0) {
                func_00041C08(tmp);
                return 1;
            }
        }
        *head = newNode;
        newNode->next = cur->next;
        if (cur->data != NULL) {
            func_00041C08(cur->data);
        }
        func_00041C08(cur);
        head = &newNode->next;
    }
    func_00041C08(tmp);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D164);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00043658(SampleTable **head, u32 startIdx, u32 endIdx, u32 stride);

/* drops every run of rows whose column `col` is 0 */
extern "C" s32 func_000432DC(SampleTable **head, u32 cols, u32 col, u32 *count) {
    SampleTable *table = *head;
    if (table == NULL) {
        return 0;
    }
    if (table->cols < cols || col >= cols) {
        return 0x5001;
    }
    for (u32 i = 0; i < *count; i++) {
        u32 val;
        /* the second test repeats the first: reproduces the original source */
        if (func_0005CFDC(table, i, col, &val) == 0 && val != 0) continue;
        if (val != 0) continue;
        u32 j = i;
        while (1) {
            func_0005CFDC(table, j, col, &val);
            if (val != 0 || j >= *count) {
                j--;
                break;
            }
            j++;
        }
        func_00043658(head, i, j, cols);
        table = *head;
        *count = *count + (i - j) - 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000432DC);
#endif

#if FW_VERSION < 201
extern "C" SampleTable *func_0005D3DC(SampleTable *head) {
    SampleTable *prev;
    while (head->count == 0) {
        prev = head->next;
        func_00041C08(head->data);
        func_00041C08(head);
        head = prev;
        if (prev == 0) return 0;
    }
    prev = head;
    while (prev->next != 0) {
        SampleTable *cur = prev->next;
        if (cur->count == 0) {
            SampleTable *next = cur->next;
            func_00041C08(cur->data);
            func_00041C08(prev->next);
            prev->next = next;
        } else {
            prev = cur;
        }
    }
    return head;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D3DC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0005D490(SampleTable *o, s32 a, s32 b) {
    s32 r;
    u32 *p = ((u32 *(*)(s32)) func_00041928)(a * b * 4);
    o->data = p;
    r = 1;
    if (p != 0) {
        o->cols = b;
        o->cap = a;
        o->count = 0;
        o->next = 0;
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D490);
#endif

#if FW_VERSION < 201
struct S_5D500 {
    u8 pad0[0x98];
    s32 w98;
    u8 pad9C[0x24];
    void *pC0;
    void *pC4;
    void *pC8;
    s32 wCC;
    u8 padD0[0x10];
    void *pE0;
    u8 padE4[8];
    void *pEC;
    void Method_5D500();
};
extern "C" void func_0005D5C4(void *);
extern "C" void func_0003F960(void *);

void S_5D500::Method_5D500() {
    if (this == 0) return;
    if (this->wCC != 0 && this->pE0 != 0) func_00041C08(this->pE0);
    if (this->w98 != 0) {
        if (this->pC0 != 0) func_00041C08(this->pC0);
        if (this->pC4 != 0) func_00041C08(this->pC4);
        if (this->pC8 != 0) func_00041C08(this->pC8);
    }
    func_0005D5C4(this);
    func_0003F960(this->pEC);
    func_00041C08(this);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D500);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F818);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D5C4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0005D648(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D68C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F9A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0005D6FC(s32 arg0) {
    func_0005D718(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D718);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D748);
#endif

#if FW_VERSION == 201
void func_0005D748(struct Unk_func_0005D748_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 != 0) {
        func_0005D78C((VideoStateObj *)(temp_v0));
    }
    func_00041C08(arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D78C);

void func_0005D7D0(s32 arg0) {
    func_0005D7EC(arg0 + 0x94);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D7EC);

void func_0005D86C(s32 arg0) {
    func_0005D888(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D888);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D8C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0005D904(s32 arg0) {
    func_00049388();
    func_0005DB50(arg0 + 0x14);
    func_0005D9EC((VideoStateObj *)(arg0 + 0x2C));
    func_0005DA1C((VideoStateObj *)(arg0 + 0x50));
    func_0005DA4C((VideoStateObj *)(arg0 + 0x74));
    func_0005DA7C((VideoStateObj *)(arg0 + 0x98));
    func_0005DAAC((VideoStateObj *)(arg0 + 0xBC));
    func_0005D9BC((VideoStateObj *)(arg0 + 0xE0));
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D904);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D964);

s32 func_0005D9BC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005D9EC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA1C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA4C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA7C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DAAC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DADC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DB50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DB88);

void func_0005DC4C(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DC90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DCD4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070120);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070154);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DE98);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000702A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DF48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DFFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E090);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
s32 func_0005E0E4(struct Unk_func_0005E0E4_0 *arg0, M2C_UNK arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 3, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E134(struct Unk_func_0005E134_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 2, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E184(struct Unk_func_0005E184_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 2, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 func_0005E0E4(struct Unk_func_0005E0E4_0 *arg0, M2C_UNK arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 3, arg1, 0x2710) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E134(struct Unk_func_0005E134_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 2, arg1, 0x2710) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E184(struct Unk_func_0005E184_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 2, arg1, 0x2710) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E1D4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
s32 func_0005E228(struct Unk_func_0005E228_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 3, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unkC = (s32) (arg0->unkC + 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 func_0005E228(struct Unk_func_0005E228_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 3, arg1, 0x2710) == 0) {
        var_v1 = 0;
        arg0->unkC = (s32) (arg0->unkC + 1);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E278);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E398);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E480);
#endif

#if FW_VERSION == 201
void func_0005E480(struct Unk_func_0005E480_0 *arg0) {
    s32 temp_v1;
    struct Unk_func_0005E480_temp_a1 *temp_a1;

    temp_a1 = arg0->unk8;
    arg0->unk0 = 8;
    if (temp_a1 != NULL) {
        temp_v1 = (temp_a1->unk8 * 4) + 8;
        temp_a1->unk0 = temp_v1;
        arg0->unk0 = (s32) (arg0->unk0 + temp_v1);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
void func_0005E4B4(struct Unk_func_0005E4B4_0 *arg0) {
    arg0->unk0 = 8;
    if (arg0->unk8 != 0) {
        func_0005E504((Unk_func_0005E504_0*) &arg0->unk8);
        arg0->unk0 = (s32) (arg0->unk0 + arg0->unk8);
    }
}

void func_0005E504(struct Unk_func_0005E504_0 *arg0) {
    arg0->unk0 = (s32) ((arg0->unkC * 0xC) + 0x10);
}

void func_0005E520(Mp4MdiaBox *arg0_) {
    s32 temp_v0;

    arg0_->size = 8;
    if (arg0_->minfSize != 0) {
        func_0005E5BC((Mp4MinfBox *)((u8 *)arg0_ + 0x94));
        arg0_->size = (s32) (arg0_->size + arg0_->minfSize);
    }
    if (arg0_->mdhdSize != 0) {
        arg0_->mdhdSize = 0x20;
        arg0_->size = (s32) (arg0_->size + 0x20);
    }
    if (arg0_->hdlrSize != 0) {
        temp_v0 = sce_paf_private_strlen((s32) arg0_->hdlrName) + 0x21;
        arg0_->hdlrSize = temp_v0;
        arg0_->size = (s32) (arg0_->size + temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E5BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E698);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E6E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E854);

void func_0005E964(Mp4UdtaBox *arg0_) {
    arg0_->size = 0x18;
    if (arg0_->sub18Size != 0) {
        func_0005E9DC((u8 *)arg0_ + 0x18);
        arg0_->size = (s32) (arg0_->size + arg0_->sub18Size);
    }
    if (arg0_->sub2CSize != 0) {
        func_0005EA1C((u8 *)arg0_ + 0x2C);
        arg0_->size = (s32) (arg0_->size + arg0_->sub2CSize);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E9DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EA1C);

void func_0005EA5C(Mp4DinfBox *arg0_) {
    arg0_->size = 8;
    if (arg0_->drefSize != 0) {
        func_0005EAAC((struct O5EAAC *)((u8 *)arg0_ + 8));
        arg0_->size = (s32) (arg0_->size + arg0_->drefSize);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EAAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EB40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EBB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EC60);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005ECC4);
#endif

#if FW_VERSION == 201
s32 func_0005ECC4(struct Unk_func_0005ECC4_0 *arg0) {
    return arg0->unk10C->unk298->unk8C->unkFC->unk4->unk28;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071144);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000711F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B988D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B988D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B988D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071418);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00079CEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007142C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071518);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071690);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000717BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007186C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000718C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071A04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071C34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071CE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D08);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007A6CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007A6D4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071DA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071DF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071E24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071EB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071F0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071FE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072008);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007205C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072078);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000720AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000720BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007213C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072158);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072170);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072190);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000721A0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000721C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000721F8);

Class_0007BA30::~Class_0007BA30() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000722B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000722FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072338);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000723F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B9FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BA30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072590);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072674);

Class_0007BAC8::~Class_0007BAC8() {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007272C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072778);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000727B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072870);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000735A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000735EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073628);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000736E4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BA94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BAC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072A0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072AF0);

Class_0007BB60::~Class_0007BB60() {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072BA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072BF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072C30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072CEC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A68);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B184);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073AA4_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073B60);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BB2C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A43D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A43E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A43EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A43F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4404);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4410);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A441C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009DF54);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4460);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B6F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A45B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A45C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A45D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A45DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A45EC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BB60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072E8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072F70);

Class_0007BBF8::~Class_0007BBF8() {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073028);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073074);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000730B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007316C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073EE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073F24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073FE0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B870);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BBC4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BBF8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4620);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4624);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4628);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A462C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4630);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4634);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4638);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A463C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4640);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4644);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4648);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A464C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4650);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4654);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4658);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A465C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4668);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B924);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E510);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E520);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E548);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E568);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BA00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BAA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BB3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E510D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E510D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E510D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BD04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BDF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BF9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BFD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BFE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C040);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00064400D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00064400D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00064400D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C1E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C1F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C278);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C2A8);

Class_0009E568::~Class_0009E568() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C314);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007330C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000733D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000733F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073448);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00065A58D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007350C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007359C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000735E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BC40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000736FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073844);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C85C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C908);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C9A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CA04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CAC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CAEC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BCE0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CAF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CBD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CC18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CC50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CC88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CCA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CCB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CCD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CD08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CD40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CD78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E6D8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E6D8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E6D8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CE9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E6F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CEC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CF00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CF40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CF80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E6F0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E6F0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009E6F0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D04C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D08C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D0D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D0F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D118);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D13C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D158);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D174);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D19C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D1C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D1EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9C8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9C8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007A9C8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D2A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D2A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D2F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D33C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D38C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D3B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D400);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D478);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D4C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D510);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D564);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D5F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D6B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D770);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D808);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D8F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D9A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DA48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DAC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DACC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DB48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DB68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DB88);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DBD8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E810);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E848);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DBD8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DC5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E888);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DD2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DD74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DD8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DD9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DDC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DE54);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051228);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E8C4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DEB8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DFC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009E934);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E058);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E120);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E1A8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A4C4C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E20C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E2A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E354);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E3EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E418);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E450);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E4DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E554);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E5D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E5F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E610);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000519D0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EAC4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EAFC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E660);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E6E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EB48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E7B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E7FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E84C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EB80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EB90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBAC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBBC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBC4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBCC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBD4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBDC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBE4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EBFC);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EA38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007AF80D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007AF80D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007AF80D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EE1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EE28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EE30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F028);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F0E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F1BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F260);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F480);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F56C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F764);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F8BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F9E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FC28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FC44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FC60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FCFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FDC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FE3C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ECB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ECE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ECF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ED08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ED18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ED24);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ED38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ED68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ED78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ED88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009ED94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EDA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EDC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080504);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080560);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008058C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080598);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000805F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080620);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008062C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080638);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000807FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000808C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080944);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080980);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080C20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080E68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008110C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000812F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081424);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081500);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000819D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081B64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081D14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081E30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008209C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000555F8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008228C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000822A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000822C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000822E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082358);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000823D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000824EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00064B30_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00064B30_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00064B30_2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000827E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000827F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082B9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082BC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082C98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082D54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082ED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008305C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008306C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083084);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008316C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083210);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083220);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083258);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000832E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083320);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083460);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000834AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000834F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083544);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000835A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083680);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008369C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008378C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009EDC0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009EDC0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009EDC0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083A70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083A7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083AB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083CC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083D38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083DC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083EF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083F3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083FD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000842A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084384);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084414);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084494);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000844BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084514);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084530);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008454C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084568);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EE48);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5048);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5058);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5068);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5088);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5098);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A509C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A50F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5100);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EFA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A51F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A520C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5228);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EE98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EEA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EEB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EEC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EED8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EEF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF4C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF74);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EF88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EFA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009EFE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F008);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B120D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B120D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B120D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084B98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084D94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084DF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084DFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084EC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084F04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084F6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084FE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084FF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008501C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085058);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085060);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085068);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085148);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085160);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008517C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085198);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058550);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058774);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000851B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085320);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5100D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B1C0D2Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5100D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B1C0D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5100D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B1C0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085638);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085B84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085BA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085BF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085D08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085D4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085DDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085E18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085E44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085E4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085E54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085E64);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000595C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000597D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059874);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000860B0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008614C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086184);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059E44);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000861A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000861A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000862E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B268D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B268D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0007B268D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008664C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086678);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086880);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000868CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086914);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000869D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086A14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086A98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086AD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086B64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086BC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086BC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086BE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086C00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086C1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086C98);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5228D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F008D2Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5228D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F008D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5228D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F008D0Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005AF6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B108);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000870AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087260);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087748);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000878A8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B684);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000878B8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000878E8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087B5C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087B68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087C58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087C74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087C90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087CD8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN20Class_0009F140_b2_b2D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F140D2Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN20Class_0009F140_b2_b2D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F140D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN20Class_0009F140_b2_b2D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F140D0Ev);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BA54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BC54);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B9B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BBB0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087DC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087FC0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F140);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F188);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088448);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088488);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000884A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000884C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008853C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5430D2Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F228D2Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5430D1Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F228D1Ev);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5430D0Ev);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_0009F228D0Ev);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088854);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C5B0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C50C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5430);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F270);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F27C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F290);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A54B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A54BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A54C8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088B30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F228);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F270);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F27C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F290);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F2A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F2B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F2C0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088F2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088FB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008904C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089110);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000891A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000891F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089240);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089290);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00065060_2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089338);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089410);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089494);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000894C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000894FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008951C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008953C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008955C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089618);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089654);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000896CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000897A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000897B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000897EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089808);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000898A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000898D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000898E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089944);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089954);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089A58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089A64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089A90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089AB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089BD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089C90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089CD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089CF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089CFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089D1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089D3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008A04C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008A35C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008A648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008A934);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008AC28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008AC30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008ADDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008AE94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008AFA0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5588);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5648);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A564C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F380);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BAA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BBD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BBF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BD48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BD54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BD70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BF04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BF54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BF98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BFF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C034);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C07C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C0C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C0E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C100);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C11C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C7B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C8A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C8CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C8EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CA34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CB5C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000605F8);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CB88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CBA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CBAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CBE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CC18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CC44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CC68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CC8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CCB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CCCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CDFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CE1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CE40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CE50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CE58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CE60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CE68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CE70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CEEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CF38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CF80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CFE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D12C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D26C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D394);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D3B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D4B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D5C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D5C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D5EC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061094);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D5F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D64C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D668);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D684);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D780);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D8A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D960);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D9E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DAA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DBD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DCB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DD44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DDC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DE14);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061908);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DE5C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E0C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E18C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E76C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008EA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008ED68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008EFBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F000);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F2A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F48C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F49C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F540);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F548);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F55C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F6E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F798);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F86C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F958);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F9B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FA50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FC78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FFA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000900DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000901C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090524);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000905CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090678);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000906D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009082C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090834);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090A70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090AA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090AD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090C10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090CA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090CB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090CD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090CE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090D68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090D84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090DCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090DE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090EB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090F00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090F14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090FD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090FE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091040);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091078);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000910A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000910B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091180);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009130C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091384);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006518C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065224);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F534);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F55C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F57C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F594);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000914A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009153C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091558);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091638);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000918B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000919E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091AC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091B08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091B50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091B90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091C9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091D24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091DB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091E5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091E88);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073908);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5820);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A58C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A58CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A58D0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5828);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A582C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5830);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5848);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5850);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5DF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5E18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5E30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5E3C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F600);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F7A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F7B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007392C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000739B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073AA4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D58);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065DD4_v280);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00002F88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00002FC4);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5820D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5820D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_000A5820D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065ECC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F0C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0000313C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0000317C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F4C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F68);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00003604);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000660C0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0000331C);
#endif

#if FW_VERSION >= 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066194);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000661C0);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066234);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066254);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000663A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006650C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000665C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066798);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000667F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066894);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000668E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066AAC);

Class_000A5848::~Class_000A5848() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066B6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066BBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066BF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066EF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066F08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006703C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000389A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00038A08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000671A8_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000676BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000676F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00038FF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00039020);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003904C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00039078);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000677DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067808);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000679F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067B14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067C24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067C94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067CCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067D04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067D3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067D98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067DC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067E00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067E38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067EA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067ED4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00039644);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00039670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067F58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000396C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067FB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067FDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068008);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068034);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068060);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006808C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000680B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000680E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068110);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00039880);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000398AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000398DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003990C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0003993C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068228);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068254);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000682AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000682D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006835C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000683B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068404);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068458);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000684AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000684E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006851C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068554);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068580);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000685AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000685D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068610);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006864C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068678);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000686A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000686D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068710);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006873C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068768);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000687A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000687C8);

s32 func_00068810(struct Unk_func_00059EE4_0 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk4;
    if (temp_a1 != -1) {
        arg0->unk0 = temp_a1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006882C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068850);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068860);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068870);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068880);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068888);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000688D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068C08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068DEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068EA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068FBC);

s32 func_00069004(void **arg0) {
    s32 var_v1;
    struct Unk_func_0003A3E4_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unk0 != 0) {
        var_v1 = (temp_a0->unkC != 0) ? 0 : 0x2003;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069084);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000690A0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069164_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069164_v280);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069298_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000691FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069298_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000693B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069440);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000694D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069BC4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069CE8_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069CE8_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069D18);

s32 func_00069D74(void **arg0, s32 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AEC0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unkC != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk20;
    }
    return var_v1;
}

s32 func_00069D98(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00073538(*arg0, arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}

s32 func_00069DE8(void **arg0, u16 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AF34_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unk0 != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk8;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069E0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069EA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069ED4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A010);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A114_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A0BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A114_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A1E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A20C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2E0_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2E0_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A300);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A394);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A3B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A404);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A478);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A498);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A4E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A588);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A5E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A6A8);

s32 func_0006A6D4(struct Unk_func_00039854_0 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a3;
    u32 temp_a2;
    struct Unk_func_0003B708_temp_v1 *temp_v1;

    var_a3 = 0x2003;
    temp_v1 = arg0->unk28;
    if (temp_v1 != NULL) {
        temp_a2 = temp_v1->unk0;
        if (temp_a2 >= 0xCU) {
            temp_v0 = temp_v1->unkC;
            if (temp_v0 != 0) {
                func_00068EA8(arg1, temp_v0, temp_a2 - 0xC);
                var_a3 = 0;
            }
        }
    }
    return var_a3;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A72C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A7E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AA08);

s32 func_0006AAD0(struct Unk_func_0003996C_0 *arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unkC;
    if (temp_v0 == 0) {
        *arg1 = 0;
    } else {
        *arg1 = sce_paf_private_strlen(temp_v0) + 1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AB18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AB50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AC78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ACB8);

s32 func_0006AD88(struct Unk_func_00039A48_0 *arg0, s32 arg1) {
    s32 var_a2;
    u16 temp_v1;

    var_a2 = 0x2003;
    temp_v1 = arg0->unk0;
    if (temp_v1 >= 0xAU) {
        if (temp_v1 != 0xA) {
            func_00068EA8(arg1, arg0->unkC, temp_v1 - 0xA);
        }
        var_a2 = 0;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ADD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AE34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AF0C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B030_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B030_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B170);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B200);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B2A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B2D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B320);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B34C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B3FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B448);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B4BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B5D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B6E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B778);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B7F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B840);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B8E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B930);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B98C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BA38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BA84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BAD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BB20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BB70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BCD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BCF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BF30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C100);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C268);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C3C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C524);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C854);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006CB78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006CE8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D680);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D7D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DB3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DD4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E17C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E4AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E6A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ED58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EDD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EE88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EF3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EFBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F074);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F1AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F348);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F3C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F448);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F47C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F4D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F59C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F610);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F698);

void func_0006F750(struct Unk_func_0003FCE8_0 *arg0) {
    arg0->unk0 = 0x10;
    if (func_00073118(arg0->unkB, 0) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 8);
    }
    if (func_00073118(arg0->unkB, 1) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 4);
    }
    if (func_00073118(arg0->unkB, 3) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 4);
    }
    if (func_00073118(arg0->unkB, 4) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 4);
    }
    if (func_00073118(arg0->unkB, 5) != 0) {
        arg0->unk0 = (s32) (arg0->unk0 + 4);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F8EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F960);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F9E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FA88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FAD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FB64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FBAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FCD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FE08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FE80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FF18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006FFD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007023C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000702CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070300);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000705A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000705F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070744);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007077C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000707B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000707EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007083C);

s32 func_0007089C(MsvAtomTable *arg0, s32 arg1, s32 *arg2) {
    s32 var_v1;

    var_v1 = 0x500F;
    if (arg0 != 0) {
        var_v1 = 0;
        *arg2 = arg0->entries[arg1];
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000708C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000708DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000708F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070914);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070960);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007097C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000710BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000711D4);

void func_0007137C(s32 arg0) {
    sce_paf_private_calloc(1, arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007139C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000713B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071434);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000716AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000716D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071724);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000717D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000717FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071A28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071AE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071DCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071EA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071EF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000720E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072270);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072434);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007247C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000725A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000726C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000727BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007283C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000728FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072A78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072A98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072AF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073020);

s32 func_00073118(u8 arg0, s32 arg1) {
    return (s32) (arg0 & 0xFF & (1 << arg1)) >> arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007315C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073354);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073450);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073490);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000734E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073898);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073934);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073B80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073BE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073C1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073CC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073D14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073D54);

s32 func_00073D98(u32 *arg0, u32 arg1) {
    s32 var_a2;
    u32 temp_v0;
    u32 temp_v1;

    temp_v0 = *arg0;
    temp_v1 = temp_v0 + arg1;
    var_a2 = 0x500E;
    if ((temp_v1 >= temp_v0) & (temp_v1 >= arg1)) {
        *arg0 = temp_v1;
        var_a2 = 0;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073DCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073E7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007400C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00074194);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007421C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00074874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00074A8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00075048);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000753B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000757E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00075AE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00075D38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00076080);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000764FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007667C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00076A4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00076AA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00076B3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00076BF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00076C6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00077018);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00077224);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00077558);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00077AA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00077BD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00077F84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00078514);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00078650);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00078900);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00078D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00078E00);

void func_00078ECC(struct Unk_func_00048D54_0 *arg0, s32 arg1) {
    func_0006B930((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_0006B8E0(arg1);
    arg0->unkE = func_0006B8E0(arg1);
    arg0->unk10 = func_0006B8E0(arg1);
    arg0->unk12 = func_0006B8E0(arg1);
}

void func_00078F38(struct Unk_func_00048DC0_0 *arg0, s32 arg1) {
    func_0006B930((u8 *)arg0 + 9, 3, arg1);
    arg0->unkC = func_0006B8E0(arg1);
    arg0->unkE = func_0006B890(arg1);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00078F8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00078FB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00079034);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007916C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000792C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000792DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00079388);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00079454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007946C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000798D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000799FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00079A68);

s32 func_00079AB8(void **arg0, void **arg1) {
    s32 var_a2;
    struct Unk_func_000515F4_temp_v0 *temp_v0;

    temp_v0 = *arg1;
    var_a2 = 0xA;
    if (temp_v0 != NULL) {
        var_a2 = 0;
        temp_v0->unk1C = (void *) *arg0;
        *arg0 = *arg1;
        *arg1 = NULL;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00079AE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00079CB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00079DAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007A19C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007A358);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007A554);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007A958);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007AB48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007AD78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B12C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B244);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B340);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B5E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B704);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007B804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BB70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BD2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007BF1C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C278_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C278_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C404);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C5BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007C7B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CA20);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CAF4_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CAF4_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CBC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CD74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007CEB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D0BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D1E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D27C);

void **func_0007D2CC(void **arg0) {
    void **var_a0;
    void *temp_v0;
    struct Unk_func_00054DDC_var_v1 *var_v1;

    var_a0 = arg0;
    var_v1 = *var_a0;
    if (var_v1 != NULL) {
        do {
            temp_v0 = var_v1->unk1C;
            var_a0 = &var_v1->unk1C;
            var_v1 = temp_v0;
        } while (temp_v0 != NULL);
    }
    return var_a0;
}

void *func_0007D2F0(void *arg0) {
    void *temp_v0;
    struct Unk_func_00054E00_var_a0 *var_a0;
    struct Unk_func_00054E00_var_a0 *var_v1;

    var_a0 = arg0;
    var_v1 = var_a0->unk1C;
    if (var_v1 != NULL) {
        do {
            temp_v0 = var_v1->unk1C;
            var_a0 = var_v1;
            var_v1 = temp_v0;
        } while (temp_v0 != NULL);
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D320);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D32C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D550);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D64C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D728);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007D794);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DABC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DB98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DC14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007DED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E2D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007E78C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EA38_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EA38_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EA6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EA78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EA84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EA90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EA9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EAA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EAB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EB24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EB2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EB9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EBA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EBAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EBF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EC3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EC64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EC8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007ECB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007ECDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EE34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EEC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EF30);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F028_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EF88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007EFE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F028_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F0C0);

void func_0007F110(void **arg0, void **arg1) {
    void *temp_s0;
    struct Unk_func_00056BD4_var_v0 *var_v0;

    var_v0 = *arg1;
    if (var_v0 != NULL) {
        do {
            temp_s0 = var_v0->unk1C;
            func_00079AB8(arg0, arg1);
            *arg1 = temp_s0;
            var_v0 = temp_s0;
        } while (temp_s0 != NULL);
        *arg1 = NULL;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F16C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F1DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F24C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F2AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F30C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F3E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F3EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F488);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F494);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F53C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F5C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F730);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F770);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F790);

s32 func_0007F7B0(struct Unk_func_00057274_0 *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk14 != 0) {
        var_v1 = arg0->unk24 == 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F7CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F7F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F8C4);

void func_0007F90C(struct Unk_func_000573D0_0 *arg0, s32 arg1, s32 arg2) {
    func_0007D1E0(arg0->unk18, arg0->unk20, arg1, 0, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007F93C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FA98);

s32 func_0007FABC(struct Unk_func_00057540_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = arg0->unk0;
    if (var_v1 != 0) {
        var_v1 = (arg0->unk10 * 0xC) + 0x10;
        arg0->unk0 = var_v1;
    }
    *arg1 = var_v1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FAEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FB30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FB54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FB78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FB9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FCC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FD64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FE40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007FE74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080054);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080110);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008018C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080554);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008069C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000807DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080A80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080E18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080ED4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00080FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008119C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000815DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008191C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081988);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081B94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081BA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081BB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081BC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081C44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081D20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081DF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00081E84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000824F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082740_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082740_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00082D80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000831B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083240);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008358C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008361C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000836A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083A14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083AEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083B38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083B74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083BAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083BE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083C28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083C64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083CAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083CE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083DDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083E30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083F04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083F58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00083FC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084048);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084068);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084160);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000841E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000842C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000843BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084490);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084590);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084710);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084A54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084DE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00084EF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085154);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000851D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085444);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000856E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000857AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008586C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000858DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085904);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085930);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008595C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000859D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085A44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085AA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085D0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085D18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085EB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085F64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00085FE8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086184_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086184_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000861BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000861FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086344);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000864EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086808);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008698C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086C6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086DFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086EA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00086F4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000870A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000872CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087428);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000875FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008775C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000878DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000879D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087A5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087BA0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087C58_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087C58_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087D90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087EEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00087F4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088058);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088100);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088210);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000882A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088318);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008837C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000883DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000884B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088568);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000886A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008891C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088978);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088B5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088BE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088CC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088D78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088E68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00088F44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008900C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089100);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000891F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089308);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089488);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089504);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000895C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000896A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089778);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089854);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000898B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000898BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089AE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089BC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089C48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00089EE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008A4C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008A694);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008A764);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008A8BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008AABC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008AB5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008AC10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008ACC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008AEA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B088);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B0FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B2B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B388);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B520);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B580);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B7FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008B914);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BA2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BBA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BDA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BDCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BEB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008BFE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C060);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C078);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C1D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C25C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C268);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C2E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C694);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C754);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008C8FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CA1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CA8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CAC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CB68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008CFDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D1F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D2CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D2EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D6AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D748);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008D80C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DAE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DBB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DDB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008DFD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E268);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E3FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E50C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E71C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008E938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008EAFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008ECD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008EEEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008EF24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008EF60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F278);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F2A4_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F2D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F300);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F32C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F358);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F384);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F3B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F3E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F410);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F448);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F480);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F4E4_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F514);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F540_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F598);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F5C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F5F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F650);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F67C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F830);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F85C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F888);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F8C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F8F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F930);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F95C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008F9C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FB34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FB6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FBAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FBEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FC3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FC8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FCC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FCFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FD34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FDBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FE20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FE30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FECC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0008FF68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009025C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000902E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090384);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090430);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000904BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090510);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090518);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090520);

s32 func_00090528(struct Unk_func_00059CAC_0 *arg0, u32 arg1, s32 *arg2) {
    s32 var_v1;

    var_v1 = 0xC;
    if (arg1 < (u32) arg0->unk0) {
        var_v1 = 0;
        *arg2 = arg0->unk4 + arg1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090550);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000905A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000905F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009066C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000906C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000906E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090718);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A5EE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A6084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A6098);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000907F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090994);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000909E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090A80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090AB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090B30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090BBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00090E50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091124);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091254);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091414);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000915DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000916B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091774);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000919D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091A58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091D6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091E5C_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091E5C_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091EEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091EFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091F80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00091FB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000920C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092200);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092278);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092294);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000924E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092A08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092B54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092BC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000930EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009325C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000932D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093344);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000933F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093458);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093464);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093484);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000934F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009358C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000935D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093644);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093660);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000936C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009376C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000937A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093894);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000938BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000938FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093990);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000939E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093AC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093B58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093BFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093DEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093E90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093F18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093FA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093FFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094018);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094290);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094344);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000943B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094478);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094578);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094604);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094694);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000946F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094738);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094754);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000947D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000947F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009486C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000948CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094924);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094954);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000949B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000949E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094A14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094A44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094AB8_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094AF0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094C58_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094BD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094C14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094C58_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094D80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094DB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094E50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094F00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094F78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009502C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000950C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095114);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095204_v282);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095164);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000951B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095204_v280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095258);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000952A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000953E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000954CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009553C);

void func_0009558C(struct Unk_func_0005E504_0 *arg0) {
    arg0->unk0 = (s32) ((arg0->unkC * 0xC) + 0x10);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000955A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095644);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095740);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000957A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009593C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095A4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095AC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095B08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095B4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095B9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095C30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095CA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095DB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095DD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000963D8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092694);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092DE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092DEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092DF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092EA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092EAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092EB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092EBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00092EC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009301C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000939D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093C78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093D14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093EE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093F20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093F3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00093FBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009401C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000940E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000941D8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A625C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A6274);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A61BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A61D4);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A63D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A63E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A63EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A63F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000A63F4);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F8DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009F8F4);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009FAF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009FAFC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009FB00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0009FB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094688);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000948E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094A60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094AB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094B88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094C58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00094D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000950E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000951D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000951F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000951FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095204);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009520C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095214);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0009521C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00095318);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00099070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000990E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00099240);
#endif
