/* lang: c++ */
/* the movie directory code and the current entry kept by func_00044FDC; its static initialiser ends the object at 1.50 */

#include "common.h"
#include "msvideo_plugin_decls.h"
#include "likely.h"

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
    const char *c_str() const { return s.buf; }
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
extern "C" s32 Job_isCanceled(void *);
extern "C" s32 func_00044A74(Ent44FDC *a, Ent44FDC *b);

extern "C" s32 func_0004105C(Obj4105C *obj, void *job) {
    func_00040C6C(obj);
    obj->wAC8 = -1;
    obj->wAC0 = 0;
    obj->countAC4 = 0;
    for (u32 dir = 100; dir < 1000; dir++) {
        if (job != 0 && Job_isCanceled(job) != 0) {
            return 0;
        }
        u32 bit = dir - 100;
        u32 mask = 1u << (bit & 31);
        if ((obj->bitmap10[bit >> 5] & mask) != 0) {
            obj->countAC4 += ((DirCtx40F20 *) obj)->Method_40F20(dir, 0);
        }
    }

    Str4105C path;
    s32 fileSize = 0;
    for (u32 i = 0; i < obj->countAC4; i++) {
        if (job != 0 && Job_isCanceled(job) != 0) {
            return 0;
        }
        sce_paf_private_sprintf(D_0005315C, "%03dMNV01/M4V%c%04d.MP4", obj->entriesAB8[i].dir2, obj->entriesAB8[i].ch1, obj->entriesAB8[i].file6);
        path = (Str4105C(obj->baseStr4) + "/") + D_0005315C;
        IoStat4105C st;
        if (sceIoGetstat(path.c_str(), &st) == 0) {
            fileSize = st.size_lo;
            func_000415B4((Obj415B4 *) obj, i, st.m_year, st.m_month, st.m_day, st.m_hour, st.m_min, st.m_sec);
        }
        func_000416AC((MsvChapterList *) obj, i, fileSize);
    }
    sce_paf_private_qsort(obj->entriesAB8, obj->countAC4, 0x20, (s32 (*)(void *, void *)) func_00044A74);
    return 1;
}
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
extern "C" void func_00044988(Obj44FDC *o) {
    u32 i;

    if (D_00081A8C.valid) {
        for (i = 0; i < o->found; i++) {
            Ent44FDC *e = &o->ents[i];
            if (e->dir == D_00081A8C.ent.dir && e->num == D_00081A8C.ent.num && e->kind == D_00081A8C.ent.kind
                && e->unk1C == D_00081A8C.ent.unk1C && e->unk8 == D_00081A8C.ent.unk8 && e->unkC == D_00081A8C.ent.unkC
                && e->year == D_00081A8C.ent.year && e->day == D_00081A8C.ent.day && e->hour == D_00081A8C.ent.hour
                && e->min == D_00081A8C.ent.min && e->sec == D_00081A8C.ent.sec) {
                o->cur = i;
                break;
            }
        }
        if (i >= o->found) {
            D_00081A8C.valid = 0;
        }
    }
}

/* sort order of the movies: directory, file number, kind */
extern "C" s32 func_00044A74(Ent44FDC *a, Ent44FDC *b) {
    if (a && b) {
        if (a->dir < b->dir) return -1;
        if (a->dir > b->dir) return 1;
        if (a->num < b->num) return -1;
        if (a->num > b->num) return 1;
        if (a->kind < b->kind) return -1;
        if (a->kind > b->kind) return 1;
    }
    return 0;
}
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
extern "C" void func_00044FDC(Obj44FDC *o, u32 idx) {
    if (o->ents != 0 && idx < o->count) {
        D_00081A8C.ent = o->ents[idx];
        D_00081A8C.valid = 1;
        o->cur = idx;
    }
}

/* its constructor is this object's static initialiser */
Cur44FDC D_00081A8C;
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_040DA8", D_00065948);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_040DA8", D_00049300);
#endif
