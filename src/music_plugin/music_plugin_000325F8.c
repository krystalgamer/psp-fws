/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

extern "C" s32 func_000363AC(void *arg0);

#if FW_VERSION == 100
extern "C" s32 D_0005E618;
void func_000325F8(void *a0) {
    char *arg0 = (char *)a0;
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x80) = 1;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}


void func_0003266C(void *a0) {
    char *arg0 = (char *)a0;
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = (char *)&D_0005E618;
    *(s32 *)(arg0 + 0x80) = 1;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema((char *)&D_0005E5A8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}

Class_00062130_b3::~Class_00062130_b3() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E500);



INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E528);


INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E538);


INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E5BC);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00032768);

extern "C" s32 func_00032C90(s32, s32);

extern "C" s32 func_00032C5C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1 = 0;
    if (arg2 == 1) {
        var_v1 = func_00032C90(arg0, arg1);
    }
    return var_v1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E5E4);

extern const char D_0005E5F8[4] = "/";
extern const char D_0005E5FC[20] = "/HIFI/GPLIST.MSF";
extern "C" s32 func_00032C90(s32 arg0, s32 arg1) {
    s32 r = 0;
    if (arg1 == 2) {
        r = (s32)new (operator new(0x1C)) Class_0005E548((s32)D_0005E5F8, 1, 1);
    }
    return r;
}

s32 func_00032CEC(void) {
    return 0x8000FFFF;
}

#if FW_VERSION == 100
struct Item32CF8 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 v10();
    virtual s32 v14(s32);
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual Item32CF8 *v24(s32);
    virtual s32 v28();
    u8 pad04[0xC];
    const char *p10;
    char buf14[0x44];
    s32 f58;
    u8 pad5C[0x24];
    s32 f80;
    const char *f84;
    const char *path() const { return p10 != NULL ? p10 : buf14; }
};

struct Iter32CF8 {
    Item32CF8 **p;
    Iter32CF8() {}
    Iter32CF8(Item32CF8 **x) : p(x) {}
    Iter32CF8(const Iter32CF8 &o) : p(o.p) {}
    ~Iter32CF8() {}
    Iter32CF8 operator++(int) {
        Iter32CF8 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const Iter32CF8 &o) const { return p != o.p; }
    Iter32CF8 operator+(s32 n) const { Iter32CF8 t(p + n); return Iter32CF8(t); }
};

struct Arr32CF8 : public Arr_0001AEA8 {
    Iter32CF8 begin() { return Iter32CF8((Item32CF8 **)data); }
    Iter32CF8 end() { return Iter32CF8((Item32CF8 **)data + count); }
};

struct Iter6C {
    Item32CF8 **p;
    Iter6C() {}
    Iter6C(Item32CF8 **x) : p(x) {}
    Iter6C(const Iter6C &o) : p(o.p) {}
    ~Iter6C() {}
    Iter6C operator++(int) {
        Iter6C tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const Iter6C &o) const { return p != o.p; }
    Iter6C operator+(s32 n) const { Iter6C t(p + n); return Iter6C(t); }
};

struct Arr6C : public Arr_0001AEA8 {
    Iter6C begin() { return Iter6C((Item32CF8 **)data); }
    Iter6C end() { return Iter6C((Item32CF8 **)data + count); }
};

struct Self32CF8 {
    u8 pad0[0x10];
    const char *p10;
    char buf14[0x48];
    Arr32CF8 arr5C;
    u8 pad68[4];
    Arr6C arr6C;
    const char *path() const { return p10 != NULL ? p10 : buf14; }
};

struct V_33734;
struct It_33734;
extern "C" {
It_33734 func_00033648(V_33734 *, const It_33734 &, const It_33734 &);
It_33734 func_00033734(V_33734 *, const It_33734 &, const It_33734 &);
extern const char D_0005E5E4[];
const char *func_0001B66C(void *, const char *);
s32 func_0003B014(Item32CF8 *);
s32 func_0003DE7C(Item32CF8 *);
s32 func_0002185C(const char **);
s32 func_00034608(const char *);
s32 func_000347F0(void *);
s32 func_00034274(const char *);
s32 func_000348C8(const char *);
s32 func_0003D3B0(Item32CF8 *);
}

static inline Iter32CF8 erase5C(Arr32CF8 *a, Iter32CF8 it) {
    return ((Iter32CF8 (*)(Arr32CF8 *, Iter32CF8, Iter32CF8))func_00033648)(a, it, it + 1);
}

static inline Iter6C erase6C(Arr6C *a, Iter6C it) {
    return ((Iter6C (*)(Arr6C *, Iter6C, Iter6C))func_00033734)(a, it, it + 1);
}

struct Mgr32CF8 {
    u8 buf[0x410];
    Mgr32CF8(const char *p) { func_0001B518((MusicMainObj *)(this), (s32)p); }
    ~Mgr32CF8() { ((Class_0005CFA0 *)this)->Class_0005CFA0::~Class_0005CFA0(); }
};

extern "C" s32 func_00032CF8(Self32CF8 *self, Item32CF8 *child, u8 force) {
    if (child == NULL) {
        return 0x80070057;
    }

    Iter32CF8 it = self->arr5C.begin();
    for (; it != self->arr5C.end(); it++) {
        if (*it.p == child) {
            s32 n;
            switch (child->f58) {
            case 2: {
                child->v14(-1);
                s32 ids[0x190];
                const char *paths[0x191];
                s32 cnt = 0;
                sce_paf_private_memset(ids, 0, sizeof(ids));
                sce_paf_private_memset(paths, 0, sizeof(paths));
                s32 n = child->v28();
                for (s32 i = 0; i < n; i++) {
                    Item32CF8 *sub = child->v24(i);
                    if (sub != NULL && sub->f58 == 2) {
                        ids[cnt] = func_0003B014(sub);
                        paths[cnt] = sub->path();
                        cnt++;
                    }
                }
                paths[cnt] = NULL;
                const char *p1 = self->path();
                Mgr32CF8 mgr(p1);
                const char *f = func_0001B66C(&mgr, D_0005E5FC);
                if (f == NULL) {
                    return 0x8000FFFF;
                }
                s32 id = func_0003DE7C(child);
                s32 r = func_00033DB0((s32)f, (s32)&id, 1);
                if (r >= 0) {
                    erase5C(&self->arr5C, it);
                    r = child->v10();
                    if (r >= 0) {
                        if (cnt > 0) {
                            const char *p2 = self->path();
                            Mgr32CF8 mgr2(p2);
                            const char *f2 = func_0001B66C(&mgr2, D_0005E5E4);
                            if (f2 != NULL) {
                                r = func_00033DB0((s32)f2, (s32)ids, cnt);
                                if (r >= 0) {
                                    s32 err = func_0002185C(paths);
                                    if (err == 0) {
                                        s32 n2 = child->v28();
                                        for (s32 i = 0; i < n2; i++) {
                                            Item32CF8 *sub = child->v24(i);
                                            if (sub != NULL && sub->f58 == 2) {
                                                r = sub->v10();
                                                if (r < 0) break;
                                            }
                                        }
                                    } else {
                                        r = err | 0x80040000;
                                    }
                                }
                            } else {
                                r = 0x8000FFFF;
                            }
                        }
                    }
                    child->v04();
                    if (r >= 0) {
                        func_00034608(self->path());
                    }
                }
                return r;
            }
            case 3: {
                if (force == 0) {
                    s32 r = func_000347F0((void *)self->path());
                    if (r < 0) return r;
                    if (r != 0) return 0x80040002;
                }
                child->v14(-1);
                s32 ids[0x190];
                const char *paths[0x191];
                s32 cnt = 0;
                sce_paf_private_memset(ids, 0, sizeof(ids));
                sce_paf_private_memset(paths, 0, sizeof(paths));
                n = child->v28();
                for (s32 i = 0; i < n; i++) {
                    Item32CF8 *sub = child->v24(i);
                    if (sub != NULL && sub->f58 == 2) {
                        ids[cnt] = func_0003B014(sub);
                        paths[cnt] = sub->path();
                        cnt++;
                    }
                }
                paths[cnt] = NULL;
                s32 r = func_00034274(child->path());
                if (r >= 0) {
                    if (cnt > 0) {
                        s32 err = func_0002185C(paths);
                        if (err == 0) {
                            s32 n2 = child->v28();
                            for (n = 0; n < n2; n++) {
                                Item32CF8 *sub = child->v24(n);
                                if (sub != NULL && sub->f58 == 2) {
                                    r = sub->v10();
                                    if (r < 0) goto done3;
                                }
                            }
                        } else {
                            r = err | 0x80040000;
                        }
                    }
                    if (r >= 0) {
                        func_00034608(self->path());
                        if (force != 0) {
                            r = func_000348C8(self->path());
                        }
                    }
                }
            done3:
                child->v14(-1);
                return r;
            }
            case 4: {
                child->v14(-1);
                if (child->f80 == 1 && child->f84 != NULL && *child->f84 != '\0') {
                    s32 r = func_0003D3B0(child);
                    if (r < 0) return r;
                }
                s32 n4 = child->v28();
                for (s32 i = 0; i < n4; i++) {
                    Item32CF8 *sub = child->v24(i);
                    if (sub != NULL && sub->f58 == 1) {
                        s32 r = sub->v10();
                        if (r < 0) {
                            child->v14(-1);
                            return r;
                        }
                    }
                }
                s32 r = child->v10();
                if (r < 0) return r;
                erase5C(&self->arr5C, it);
                child->v04();
                return r;
            }
            default:
                return 0x8000FFFF;
            }
        }
    }

    Iter6C it2 = self->arr6C.begin();
    for (; it2 != self->arr6C.end(); it2++) {
        if (*it2.p == child) {
            s32 r = child->v10();
            if (r >= 0) {
                erase6C(&self->arr6C, it2);
                child->v04();
            }
            return r;
        }
    }
    return 0x80004005;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00032CF8);
#endif

#if FW_VERSION == 100
extern "C" {
void func_0001AFE4(void *, void *);
void func_0001AEFC(void *, void *);
void func_0001B074(void *, void *, void *, void *);
}

struct Item33488 {
    u8 pad0[0x10];
    const char *p10;
    char buf14[0x44];
    s32 f58;
};

struct Iter33488 {
    Item33488 **p;
    Iter33488() {}
    Iter33488(Item33488 **x) : p(x) {}
    ~Iter33488() {}
    Iter33488 operator++(int) {
        Iter33488 tmp = *this;
        p++;
        return tmp;
    }
    bool operator!=(const Iter33488 &o) const { return p != o.p; }
};

struct Arr33488 : public Arr_0001AEA8 {
    Iter33488 begin() { return Iter33488((Item33488 **)data); }
    Iter33488 end() { return Iter33488((Item33488 **)data + count); }
};

struct Self33488 {
    u8 pad0[0x5C];
    Arr33488 arr5C;
};

extern "C" s32 func_00033488(Self33488 *self) {
    Arr33488 tmp;
    func_0001AFE4(&tmp, &self->arr5C);
    self->arr5C.Clear();
    for (Iter33488 it = tmp.begin(); it != tmp.end(); it++) {
        s32 inserted = 0;
        if ((*it.p)->f58 == 4) {
            for (Iter33488 it2 = self->arr5C.begin(); it2 != self->arr5C.end(); it2++) {
                if ((*it2.p)->f58 == 4) {
                    Item33488 *item = *it.p;
                    Item33488 *cur = *it2.p;
                    const char *s1 = (item->p10 != 0) ? item->p10 : item->buf14;
                    const char *s2 = (cur->p10 != 0) ? cur->p10 : cur->buf14;
                    s32 cmp = sce_paf_private_strcasecmp((s32)s1, (s32)s2);
                    if (cmp == 0) {
                        cmp = sce_paf_private_strcmp((s32)s1, (s32)s2);
                    }
                    if (cmp < 0) {
                        Iter33488 ret;
                        Iter33488 pos = it2;
                        func_0001B074(&ret, &self->arr5C, &pos, it.p);
                        inserted = 1;
                        break;
                    }
                }
            }
        }
        if (!inserted) {
            func_0001AEFC(&self->arr5C, it.p);
        }
    }
    func_0001AC18((struct Self1AA9C *)self);
    func_0001ADC4((s32)&tmp);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033488);
#endif

struct V_33734 { void **d; int n; int cap; };
struct It_33734 { void **p; It_33734(void **q) : p(q) {} It_33734(const It_33734 &o) : p(o.p) {}
    int operator-(const It_33734 &o) const { return p - o.p; }
    It_33734 operator+(int n) const { return It_33734(p + n); } };
extern "C" void func_0001B324(void *, s32);
extern "C" It_33734 func_00033648(V_33734 *a, const It_33734 &first, const It_33734 &last);
extern "C" It_33734 func_00033648(V_33734 *a, const It_33734 &first, const It_33734 &last) {
    typedef void *T;
    It_33734 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0001B324(a, a->cap - 10);
    }
    return It_33734(a->d) + f;
}


extern "C" void func_0001B3E4(void *, s32);
extern "C" void func_0001B3E4(void *, s32);
extern "C" It_33734 func_00033734(V_33734 *a, const It_33734 &first, const It_33734 &last);
extern "C" It_33734 func_00033734(V_33734 *a, const It_33734 &first, const It_33734 &last) {
    typedef void *T;
    It_33734 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0001B3E4(a, a->cap - 10);
    }
    return It_33734(a->d) + f;
}

Class_0005E670::Class_0005E670() {
    this->unk58 = 0;
    this->unk4 = 2;
}

Class_0005E670::~Class_0005E670() {
}

Class_0005E708::Class_0005E708() {
}

Class_0005E708::~Class_0005E708() {
}

extern const s32 kVtblHdr_5E618[2] = { 0, 0 };
INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E618);


INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E670);


#if FW_VERSION == 100
extern "C" {
const char *func_0001B66C(void *, const char *);
s32 func_000367B4(void *, s32);
}
extern "C" s32 func_00033988(void *arg0, void *arg1) {
    Class_0005CFA0 path((s32) arg0);
    const char *p = func_0001B66C(&path, "/HIFI/PBLIST.MSF");
    if (p == 0) {
        return 0x8000FFFF;
    }
    SceIoStat st;
    if (sceIoGetstat(p, &st) != 0) {
        return 0x8000FFFF;
    }
    if (st.size != 0x4000) {
        return 1;
    }
    Class_0005E7C8 loader;
    s32 r = loader.Open(p);
    s32 ok = 0;
    if (r < 0) {
        return r;
    }
    r = loader.Load();
    if (r >= 0) {
        r = func_000367B4(&loader, (s32) arg1);
        if (r >= 0) {
            ok = 1;
        }
    }
    loader.Close();
    if (r < 0) {
        return r;
    }
    return ok == 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033988);
#endif

#if FW_VERSION == 100
extern char D_0005E6A4[], D_0005E6B8[];
struct Arr33AA8 {
    u32 *data;
    u32 count;
    u32 cap;
    u32 &operator[](u32 i) { return data[i]; }
};
struct Alloc33AA8 { ~Alloc33AA8() {} };
struct Tracks33AA8 {
    u32 *data;
    u32 count;
    u32 cap;
    Tracks33AA8(const Alloc33AA8 &a = Alloc33AA8()) {
        ((void (*)(void *, const Alloc33AA8 &)) func_00013548)(this, a);
    }
    ~Tracks33AA8() {
        ((Arr_00013558 *) this)->~Arr_00013558();
    }
};

struct Arr_00035FC8;
extern "C" {
s32 func_000361BC(Class_0005E718 *, Arr_00035FC8 *);
s32 func_00035EF0(Class_0005E718 *, Arr_00035FC8 *);
}

extern "C" s32 func_00033AA8(void *root, void *outList_v, s32 *outTotal) {
    Arr33AA8 *outList = (Arr33AA8 *) outList_v;
    Class_0005CFA0 path((s32) root);
    const char *p = func_0001B66C(&path, D_0005E6A4);
    if (p == NULL) {
        return 0x8000FFFF;
    }
    SceIoStat st;
    if (sceIoGetstat(p, &st) != 0) {
        return 0x80070005;
    }
    if (st.size != 0x4000) {
        return 1;
    }
    Class_0005E768 f;
    s32 ret = f.Open(p);
    s32 done = 0;
    if (ret < 0) {
        return ret;
    }
    ret = f.Class_0005E768::Load();
    if (ret >= 0) {
        ret = func_000361BC(&f, (Arr_00035FC8 *) outList);
        f.Close();
        if (ret >= 0) {
            Class_0005CFA0 dir((s32) root);
            const char *fmt = func_0001B66C(&dir, D_0005E6B8);
            if (fmt != NULL) {
                u32 ok = 0;
                s32 total = 0;
                for (u32 i = 0; i < outList->count; i++) {
                    char buf[0x410];
                    sce_paf_private_sprintf(buf, fmt, (*outList)[i]);
                    Class_0005E738 pl;
                    ret = pl.Open(buf);
                    if (ret >= 0) {
                        ret = pl.Class_0005E738::Load();
                        if (ret >= 0) {
                            Tracks33AA8 tracks;
                            ret = func_00035EF0(&pl, (Arr_00035FC8 *) &tracks);
                            if (ret >= 0) {
                                ok++;
                                total += tracks.count;
                            }
                        }
                        pl.Close();
                        if (ok == outList->count) {
                            done = 1;
                            if (outTotal != NULL) {
                                *outTotal = total;
                            }
                        }
                    }
                }
            }
        }
    }
    f.Close();
    if (ret < 0) {
        return ret;
    }
    return (done == 0) ? 1 : 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033AA8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033D30(const char *path) {
    u32 st[24];
    s32 r = sceIoGetstat(path, (SceIoStat *)st);
    if (r < 0) {
        return (s32)0x80070005;
    }
    if ((st[1] & 1) == 0) {
        return 0;
    }
    st[1] &= ~1U;
    r = sceIoChstat(path, (SceIoStat *)st, 2);
    if (r < 0) {
        return (s32)0x80070005;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033D30);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00033DB0);

#if FW_VERSION == 100
extern "C" s32 sceIoWrite(s32, const void *, u32);
extern "C" const char *func_0001B66C(void *, const char *);
extern "C" s32 func_0001B96C(s32);
extern "C" s32 func_00033D30(const char *);
extern char D_0005E6CC[];

struct Stat34274 {
    u32 mode;
    u32 attr;
    u8 pad[0x50];
};

extern "C" s32 func_00034274(const char *path) {
    Class_0005CFA0 p1((s32) path);
    const char *dir = (const char *) func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    Class_0005E7C8 f;
    s32 ret = f.Class_0005E718::Open(path);
    if (ret >= 0) {
        ret = f.Class_0005E7C8::Load();
    }
    if (ret < 0) {
        return ret;
    }
    f.Class_0005E718::Close();
    u32 rev = f.Class_0005E718::GetU32(8) + 1;
    Class_0005CFA0 p2((s32) dir);
    char tmpName[0x20];
    const char *tmpPath;
    s32 fd;
    for (s32 i = 0; i < 100; i++) {
        sce_paf_private_sprintf(tmpName, D_0005E6CC, i);
        tmpPath = (const char *) func_0001B66C(&p2, tmpName);
        fd = sceIoOpen(tmpPath, 0xA03, 0x1B6);
        if (fd >= 0) {
            break;
        }
    }
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memcpy(buf, (void *) f.unkC, 0x4000);
        u16 h0 = 0x23;
        sce_paf_private_memcpy(buf + 6, &h0, 2);
        sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
        rev = ((rev << 24) | ((rev << 8) & 0xFF0000) | ((rev >> 8) & 0xFF00) | (rev >> 24));
        sce_paf_private_memcpy(buf + 8, &rev, 4);
        sce_paf_private_memcpy(buf + 0x3FF8, &rev, 4);
        sce_paf_private_memset(buf + 0x10, 0, 2);
        sce_paf_private_memset(buf + 0x12, 0, 2);
        sce_paf_private_memset(buf + 0x14, 0, 2);
        sce_paf_private_memset(buf + 0x16, 0, 2);
        sce_paf_private_memset(buf + 0x20, 0, 0x100);
        sce_paf_private_memset(buf + 0x120, 0, 0x100);
        sce_paf_private_memset(buf + 0x350, 0, 0x320);
        sce_paf_private_memset(buf + 0x670, 0, 0x3980);
        s32 wr = sceIoWrite(fd, buf, 0x4000);
        if (wr < 0) {
            ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret < 0) {
        goto rm_tmp;
    }
    ret = func_00033D30(path);
    if (ret < 0) {
        goto rm_tmp;
    }
    sceIoRemove(path);
    if (sceIoRename(tmpPath, path) < 0) {
        ret = 0x80070005;
rm_tmp:
        sceIoRemove(tmpPath);
    } else {
        Stat34274 st;
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {
            ret = 0x80070005;
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {
            st.attr |= 0x20;
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {
                ret = 0x80070005;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00034274);
#endif

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E6CC);

#if FW_VERSION == 100
extern "C" s32 sceIoWrite(s32, const void *, u32);
extern "C" s32 func_00034608(const char *root) {
    Class_0005CFA0 path((s32) root);
    const char *full = func_0001B66C(&path, "/HIFI/MGCRL.MSF");
    if (full == 0) {
        return 0x8000FFFF;
    }
    SceIoStat st;
    if (sceIoGetstat(full, &st) == 0) {
        return 0;
    }
    s32 fd = sceIoOpen(full, 0xA03, 0x1B6);
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x400);
    if (buf != 0) {
        sce_paf_private_memset(buf, 0, 0x400);
        char sig[4] = { 'C', 'R', 'L', 'F' };
        sce_paf_private_memcpy(buf, sig, 4);
        u16 v6 = 0x23;
        sce_paf_private_memcpy(buf + 6, &v6, 2);
        sce_paf_private_memset(buf + 0x10, 0xFF, 8);
        sce_paf_private_memset(buf + 0x20, 0xFF, 8);
        sce_paf_private_memset(buf + 0x30, 0xFF, 0x30);
        u16 v60 = 0x1800;
        sce_paf_private_memcpy(buf + 0x60, &v60, 2);
        sce_paf_private_memset(buf + 0x70, 0xFF, 1);
        sceIoWrite(fd, buf, 0x400);
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (sceIoGetstat(full, &st) < 0) {
        return 0x80070005;
    }
    if ((st.attr & 0x23) != 0x23) {
        st.attr |= 0x23;
        if (sceIoChstat(full, &st, 2) < 0) {
            return 0x80070005;
        }
    }
    return 0;
}
#else
INCLUDE_RODATA("nonmatchings/music_plugin_000325F8", D_0005E6D8);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00034608);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00033988(void *, void *);
extern "C" s32 func_00033AA8(void *, void *, s32 *);
struct Alloc_347F0 { ~Alloc_347F0() {} };
struct Arr_347F0 {
    s32 w0, w4, w8, wC;
    Arr_347F0(const Alloc_347F0 &a = Alloc_347F0()) { ((void (*)(void *, const void *)) func_00013548)(this, &a); }
    ~Arr_347F0() { ((Arr_00013558 *)this)->~Arr_00013558(); }
};
extern "C" s32 func_000347F0(void *a0) {
    Arr_347F0 arr0;
    s32 r = func_00033988(a0, &arr0);
    if (r != 0) {
        return r;
    }
    Arr_347F0 arr1;
    s32 cnt = 0;
    if (func_00033AA8(a0, &arr1, &cnt) == 0 && cnt == arr0.w4) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000347F0);
#endif

#if FW_VERSION == 100
extern char D_0005E6A4[];
extern char D_0005E6B8[];

struct List34CA8;
struct Arr_00035FC8;

extern "C" {
const char *func_0001B66C(void *, const char *);
s32 sce_paf_private_sprintf(char *, const char *, ...);
s32 sceIoGetstat(const char *, void *);
s32 func_00033D30(const char *);
s32 func_00034CA8(const char *, List34CA8 *);
void func_00013598(Arr_00035FC8 *, const s32 *);
s32 func_00035030(const char *, List34CA8 *);
s32 func_000353B8(const char *, u32);
}

struct Alloc348C8 {
    ~Alloc348C8() {}
};

struct Arr348C8 {
    s32 *data;
    u32 count;
    u32 cap;
    u32 pad;
    Arr348C8(const Alloc348C8 &a = Alloc348C8()) {
        ((void (*)(void *, const Alloc348C8 *))func_00013548)(this, &a);
    }
    ~Arr348C8() {
        ((Arr_00013558 *)this)->~Arr_00013558();
    }
    u32 size() const { return count; }
    s32 operator[](u32 i) const { return *(const s32 *)((const u8 *)data + (i << 2)); }
    void push_back(const s32 &v) { ((void (*)(void *, const s32 *))func_00013598)(this, &v); }
};

struct PathObj348C8 {
    u8 buf[0x410];
    PathObj348C8(const char *a0) { func_0001B518((MusicMainObj *)(this), (s32)a0); }
    ~PathObj348C8() { ((Class_0005CFA0 *)this)->Class_0005CFA0::~Class_0005CFA0(); }
    const char *get(const char *s) { return func_0001B66C(this, s); }
};

struct Stat348C8 {
    u8 pad[0x60];
};

extern "C" s32 func_000348C8(const char *arg0) {
    Arr348C8 arr0;
    s32 ret = func_00033988((void *)arg0, &arr0);
    if (ret < 0) {
        return ret;
    }
    if (ret != 0) {
        return 0x8000FFFF;
    }

    PathObj348C8 po1(arg0);
    const char *fmt = po1.get(D_0005E6B8);
    if (fmt == NULL) {
        return 0x8000FFFF;
    }

    s32 flag = 0;
    Arr348C8 arr1;
    char path[0x410];
    Stat348C8 st;
    if (func_00033AA8((void *)arg0, &arr1, &flag) == 0 && arr1.size() < 400) {
        s32 slot = 0;
        s32 ok = 1;
        for (s32 i = 1; i <= 400; i++) {
            s32 found = 0;
            for (u32 j = 0; j < arr1.size(); j++) {
                if (arr1[j] == i) {
                    found = 1;
                    break;
                }
            }
            u32 s0 = (slot == 0);
            u32 nf = (found == 0);
            if (s0 & nf) {
                slot = i;
            }
            sce_paf_private_sprintf(path, fmt, i);
            s32 sr = sceIoGetstat(path, &st);
            u32 z = (sr == 0);
            if (z & nf) {
                ok = 0;
                break;
            }
            u32 nz = (sr != 0);
            if (nz & (u32)found) {
                ok = 0;
                break;
            }
        }
        if (ok) {
            sce_paf_private_sprintf(path, fmt, slot);
            ret = func_00034CA8(path, (List34CA8 *)&arr0);
            if (ret < 0) {
                return ret;
            }
            PathObj348C8 po2(arg0);
            const char *p2 = po2.get(D_0005E6A4);
            if (p2 != NULL) {
                ret = func_000353B8(p2, (u32)slot);
                if (ret < 0) {
                    return ret;
                }
            } else {
                return 0x8000FFFF;
            }
            for (u32 i = 0; i < arr1.size(); i++) {
                char path2[0x410];
                sce_paf_private_sprintf(path2, fmt, arr1[i]);
                ret = func_00033DB0((s32)path2, 0, -1);
                if (ret < 0) {
                    return ret;
                }
            }
            return 0;
        }
    }

    char path1[0x410];
    sce_paf_private_sprintf(path1, fmt, 1);
    ret = func_00034CA8(path1, (List34CA8 *)&arr0);
    if (ret < 0) {
        return ret;
    }
    for (s32 i = 2; i < 400; i++) {
        sce_paf_private_sprintf(path, fmt, i);
        if (sceIoGetstat(path, &st) == 0) {
            func_00033D30(path);
            sceIoRemove(path);
        }
    }
    {
        PathObj348C8 po2(arg0);
        const char *p2 = po2.get(D_0005E6A4);
        if (p2 == NULL) {
            return 0x8000FFFF;
        }
        Arr348C8 arr2;
        ((void (*)(Arr348C8 *, const s32 &))func_00013598)(&arr2, 1);
        ret = func_00035030(p2, (List34CA8 *)&arr2);
        if (ret < 0) {
            return ret;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000348C8);
#endif

#if FW_VERSION == 100
extern "C" const char *func_0001B66C(void *, const char *);
extern "C" s32 func_0001B96C(s32);
extern "C" s32 func_00033D30(const char *);
extern char D_0005E6CC[];
struct Magic4_34CA8 {
    char b[4];
};
extern const Magic4_34CA8 D_0005E6EC;
extern const Magic4_34CA8 D_0005E6F0;

struct Item34CA8 {
    u16 val;
    u16 pad;
};
struct List34CA8 {
    Item34CA8 *items;
    u32 count;
};
struct Stat34CA8 {
    u32 mode;
    u32 attr;
    u8 pad[0x50];
};

#define DEFINE_WRITE_34CA8(NAME, MAGIC)                                                         \
extern "C" s32 NAME(const char *path, List34CA8 *data) {                                        \
    if (path == NULL) {                                                                         \
        return 0x80070057;                                                                      \
    }                                                                                           \
    Class_0005CFA0 p1((s32) path);                                                              \
    const char *dir = (const char *) func_0001B96C((s32) &p1);                                  \
    if (dir == NULL) {                                                                          \
        return 0x8000FFFF;                                                                      \
    }                                                                                           \
    Class_0005CFA0 p2((s32) dir);                                                               \
    char tmpName[0x20];                                                                         \
    const char *tmpPath;                                                                        \
    s32 fd;                                                                                     \
    for (s32 i = 0; i < 100; i++) {                                                             \
        sce_paf_private_sprintf(tmpName, D_0005E6CC, i);                                        \
        tmpPath = (const char *) func_0001B66C(&p2, tmpName);                                   \
        fd = sceIoOpen(tmpPath, 0xA03, 0x1B6);                                                  \
        if (fd >= 0) {                                                                          \
            break;                                                                              \
        }                                                                                       \
    }                                                                                           \
    if (fd < 0) {                                                                               \
        return 0x80070005;                                                                      \
    }                                                                                           \
    s32 ret = 0;                                                                                \
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);                                    \
    if (buf == NULL) {                                                                          \
        ret = 0x8007000E;                                                                       \
    } else {                                                                                    \
        sce_paf_private_memset(buf, 0, 0x4000);                                                 \
        u16 *arr = new u16[0x190];                                                              \
        if (arr == NULL) {                                                                      \
            ret = 0x8007000E;                                                                   \
        } else {                                                                                \
            sce_paf_private_memset(arr, 0, 0x320);                                              \
            Magic4_34CA8 magic = MAGIC;                                                         \
            sce_paf_private_memcpy(buf, magic.b, 4);                                            \
            sce_paf_private_memcpy(buf + 0x3FF0, magic.b, 4);                                   \
            u16 h0 = 0x23;                                                                      \
            sce_paf_private_memcpy(buf + 6, &h0, 2);                                            \
            sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);                                       \
            u16 cnt = (u16) data->count;                                                        \
            u16 h1 = (cnt << 8) | (cnt >> 8);                                                   \
            sce_paf_private_memcpy(buf + 0x16, &h1, 2);                                         \
            u16 h2 = 0x102;                                                                     \
            sce_paf_private_memcpy(buf + 0x18, &h2, 2);                                         \
            for (u32 j = 0; j < data->count; j++) {                                             \
                u16 v = data->items[j].val;                                                     \
                arr[j] = ((v << 8) & 0xFF00) | (v >> 8);                                        \
            }                                                                                   \
            sce_paf_private_memcpy(buf + 0x350, arr, 0x320);                                    \
            s32 wr = sceIoWrite(fd, buf, 0x4000);                                               \
            if (wr < 0) {                                                                       \
                ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;           \
            }                                                                                   \
            if (arr != NULL) {                                                                  \
                delete[] arr;                                                                   \
            }                                                                                   \
        }                                                                                       \
        sce_paf_private_free(buf);                                                              \
    }                                                                                           \
    sceIoClose(fd);                                                                             \
    if (ret < 0) {                                                                              \
        goto rm_tmp;                                                                            \
    }                                                                                           \
    func_00033D30(path);                                                                        \
    sceIoRemove(path);                                                                          \
    if (sceIoRename(tmpPath, path) < 0) {                                                       \
        ret = 0x80070005;                                                                       \
rm_tmp:                                                                                         \
        sceIoRemove(tmpPath);                                                                   \
    } else {                                                                                    \
        Stat34CA8 st;                                                                           \
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {                                        \
            ret = 0x80070005;                                                                   \
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {                                \
            st.attr |= 0x20;                                                                    \
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {                                  \
                ret = 0x80070005;                                                               \
            }                                                                                   \
        }                                                                                       \
    }                                                                                           \
    return ret;                                                                                 \
}

DEFINE_WRITE_34CA8(func_00034CA8, D_0005E6EC)
DEFINE_WRITE_34CA8(func_00035030, D_0005E6F0)
#undef DEFINE_WRITE_34CA8
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00034CA8);

INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_00035030);
#endif

#if FW_VERSION == 100
struct Arr_00035FC8;
extern "C" s32 func_000361BC(Class_0005E718 *, Arr_00035FC8 *);
extern "C" void func_00013598(Arr_00035FC8 *, const s32 *);

struct ArrAlloc353B8 {
    u8 pad[0x10];
};
struct Arr353B8 {
    Arr_00013558 arr;
    Arr353B8() {
        ArrAlloc353B8 a;
        ((void (*)(void *, void *)) func_00013548)(&arr, &a);
    }
};

extern "C" s32 func_000353B8(const char *path, u32 val) {
    Class_0005CFA0 p1((s32) path);
    const char *dir = (const char *) func_0001B96C((s32) &p1);
    if (dir == NULL) {
        return 0x8000FFFF;
    }
    Class_0005E768 f;
    s32 ret = f.Class_0005E718::Open(path);
    if (ret >= 0) {
        ret = f.Class_0005E768::Load();
    }
    if (ret < 0) {
        return ret;
    }
    f.Class_0005E718::Close();
    Arr353B8 arrList;
    ret = func_000361BC(&f, (Arr_00035FC8 *) &arrList.arr);
    if (ret < 0) {
        return ret;
    }
    if ((u32) arrList.arr.count >= 0x190) {
        return 0x8000FFFF;
    }
    func_00013598((Arr_00035FC8 *) &arrList.arr, (const s32 *) &val);
    u32 rev = f.Class_0005E718::GetU32(8) + 1;
    Class_0005CFA0 p2((s32) dir);
    char tmpName[0x20];
    const char *tmpPath;
    s32 fd;
    for (s32 i = 0; i < 100; i++) {
        sce_paf_private_sprintf(tmpName, D_0005E6CC, i);
        tmpPath = (const char *) func_0001B66C(&p2, tmpName);
        fd = sceIoOpen(tmpPath, 0xA03, 0x1B6);
        if (fd >= 0) {
            break;
        }
    }
    if (fd < 0) {
        return 0x80070005;
    }
    u8 *buf = (u8 *) sce_paf_private_memalign(0x40, 0x4000);
    if (buf == NULL) {
        ret = 0x8007000E;
    } else {
        sce_paf_private_memcpy(buf, (void *) f.unkC, 0x4000);
        u16 *arr = new u16[0x190];
        if (arr == NULL) {
            ret = 0x8007000E;
        } else {
            sce_paf_private_memset(arr, 0, 0x320);
            u16 h0 = 0x23;
            sce_paf_private_memcpy(buf + 6, &h0, 2);
            sce_paf_private_memcpy(buf + 0x3FF6, &h0, 2);
            rev = ((rev << 24) | ((rev << 8) & 0xFF0000) | ((rev >> 8) & 0xFF00) | (rev >> 24));
            sce_paf_private_memcpy(buf + 8, &rev, 4);
            sce_paf_private_memcpy(buf + 0x3FF8, &rev, 4);
            u16 cnt = (u16) arrList.arr.count;
            u16 h1 = (cnt << 8) | (cnt >> 8);
            sce_paf_private_memcpy(buf + 0x16, &h1, 2);
            for (u32 j = 0; j < (u32) arrList.arr.count; j++) {
                u16 v = (u16) arrList.arr.data[j].v;
                arr[j] = ((v << 8) & 0xFF00) | (v >> 8);
            }
            sce_paf_private_memcpy(buf + 0x350, arr, 0x320);
            s32 wr = sceIoWrite(fd, buf, 0x4000);
            if (wr < 0) {
                ret = (wr == (s32) 0x8001001C) ? (s32) 0x80040000 : (s32) 0x80070005;
            }
            if (arr != NULL) {
                delete[] arr;
            }
        }
        sce_paf_private_free(buf);
    }
    sceIoClose(fd);
    if (ret < 0) {
        goto rm_tmp;
    }
    ret = func_00033D30(path);
    if (ret < 0) {
        goto rm_tmp;
    }
    sceIoRemove(path);
    if (sceIoRename(tmpPath, path) < 0) {
        ret = 0x80070005;
rm_tmp:
        sceIoRemove(tmpPath);
    } else {
        Stat34CA8 st;
        if (sceIoGetstat(path, (SceIoStat *) &st) < 0) {
            ret = 0x80070005;
        } else if (__builtin_expect((st.attr & 0x20) == 0, 1)) {
            st.attr |= 0x20;
            if (sceIoChstat(path, (SceIoStat *) &st, 2) < 0) {
                ret = 0x80070005;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000353B8);
#endif

#if FW_VERSION == 100
struct Dirent357DC {
    u32 attr;
    u8 pad4[0x54];
    char name[0x100];
    void *priv;
    u32 pad15C;
};

extern "C" {
s32 sceIoDopen(const char *);
s32 sceIoDclose(s32);
s32 sceIoRmdir(const char *);
s32 sce_paf_private_strcmp(const char *, const char *);
const char *func_0001B66C(void *, const char *);
s32 func_00033D30(const char *);
extern const char *D_00061B60[2];
}

extern "C" s32 func_000357DC(const char *path, s32 depth) {
    if (path == 0) {
        return 0x80070057;
    }
    s32 dfd = sceIoDopen(path);
    if (dfd < 0) {
        return 0x80070005;
    }
    Dirent357DC ent;
    while (true) {
        ent.priv = 0;
        s32 r = sceIoDread(dfd, &ent);
        if (r == 0) break;
        if (r < 0) break;
        bool skip = false;
        for (u32 i = 0; i < 2; i++) {
            if (sce_paf_private_strcmp(ent.name, D_00061B60[i]) == 0) {
                skip = true;
                break;
            }
        }
        if (skip) {
            continue;
        }
        if (ent.attr & 0x1000) {
            if (depth > 0) {
                Class_0005CFA0 *sub = new Class_0005CFA0((s32) path);
                if (sub != 0) {
                    const char *subpath = func_0001B66C(sub, ent.name);
                    if (subpath != 0) {
                        func_000357DC(subpath, depth - 1);
                    }
                    delete sub;
                }
            }
        } else if (ent.attr & 0x2000) {
            Class_0005CFA0 sub((s32) path);
            const char *subpath = func_0001B66C(&sub, ent.name);
            if (subpath != 0 && func_00033D30(subpath) >= 0) {
                sceIoRemove((void *) subpath);
            }
        }
    }
    sceIoDclose(dfd);
    return sceIoRmdir(path) == 0 ? 0 : 0x80070005;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000357DC);
#endif

Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E718::~Class_0005E718() {
    Close();
    Free();
}

s32 Class_0005E718::Open(const char *path) {
    s32 r = 0x80070057;
    if (path != 0) {
        r = 0x8000FFFF;
        if (unk4 == 0) {
            s32 fd = sceIoOpen(path, 1, 0);
            unk8 = fd;
            r = 0x80070005;
            if (fd >= 0) {
                unk4 = 1;
                r = 0;
            }
        }
    }
    return r;
}

s32 Class_0005E718::Close() {
    s32 ret = 0x8000FFFF;
    if (unk4 != 0) {
        sceIoClose(unk8);
        unk4 = 0;
        unk8 = 0;
        ret = 0;
    }
    return ret;
}

s32 Class_0005E718::Read(s32 size) {
    s32 r = 0x8000FFFF;
    if (unk4 != 0 && (unk10 >= size || (Free(), r = Alloc(size), r >= 0))) {
        unk14 = sceIoRead(unk8, (void *)unkC, (u32)size);
        r = 0;
    }
    return r;
}

s32 Class_0005E718::Seek(s32 off, s32 whence) {
    s64 r = sceIoLseek(unk8, off, whence);
    return r < 0 ? -0x7FFFBFFB : 0;
}

s32 Class_0005E718::Alloc(s32 size) {
    void *p;
    s32 r;
    Free();
    p = sce_paf_private_memalign(0x40, size);
    unkC = (s32)p;
    r = 0x8007000E;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_memset(p, 0, size);
        unk10 = size;
        r = 0;
    }
    return r;
}

s32 Class_0005E718::Free() {
    s32 p = unkC;
    if (__builtin_expect(p != 0, 0)) {
        sce_paf_private_free((void *)p);
        unkC = 0;
        unk10 = 0;
        unk14 = 0;
    }
    return 0;
}

u8 Class_0005E718::GetU8(s32 off) {
    u8 r = 0;
    if (off >= 0 && unk14 >= off + 1) {
        r = ((u8 *)unkC)[off];
    }
    return r;
}

s32 Class_0005E718::GetU16(s32 off) {
    s32 v = 0;
    if (off >= 0 && unk14 >= off + 2) {
        u8 *p = (u8 *)unkC + off;
        v = (p[0] << 8) | p[1];
    }
    return v;
}

s32 Class_0005E718::GetU32(s32 off) {
    s32 v = 0;
    if (off >= 0 && unk14 >= off + 4) {
        u8 *p = (u8 *)unkC + off;
        v = (p[0] << 0x18) | (p[1] << 0x10) | (p[2] << 8) | p[3];
    }
    return v;
}

s32 func_00035D8C(const char *arg0) {
    s32 buf[0x18];
    s32 r = sceIoGetstat(arg0, buf);
    if (r < 0) {
        return r;
    }
    return buf[2];
}

Class_0005E738::Class_0005E738() : unk28(0) {
}

Class_0005E738::~Class_0005E738() {
}

s32 Class_0005E738::Load() {
    s32 r;
    if ((r = Class_0005E798::Load()) < 0) {
        return r;
    }
    unk28 = GetU16(0x16);
    return 0;
}

extern "C" void func_00013598(Arr_00035FC8 *, const s32 *);

extern "C" s32 func_00035EF0(Class_0005E718 *arg0, Arr_00035FC8 *arg1) {
    arg1->Clear();
    s32 off = 0x350;
    for (s32 i = 0x190; i > 0; i--) {
        s32 val = arg0->GetU16(off);
        if (val >= 1 && val <= 0x190) {
            bool found = false;
            for (u32 j = 0; j < (u32)arg1->count; j++) {
                if (val == ((s32 *)arg1->data)[j]) {
                    found = true;
                    break;
                }
            }
            if (found) {
                continue;
            }
            func_00013598(arg1, &val);
        } else if (val == 0) {
            break;
        }
        off += 2;
    }
    return 0;
}

void Arr_00035FC8::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void Class_0005E798::GetTitle(char *buf, s32 len) {
    GetString(0x20, buf, len);
}

void Class_0005E798::GetDescription(char *buf, s32 len) {
    GetString(0x120, buf, len);
}

Class_0005E768::Class_0005E768() : unk28(0), unk2C(0x190) {
}

Class_0005E768::~Class_0005E768() {
}

s32 Class_0005E768::Load() {
    s32 r;
    if ((r = Class_0005E798::Load()) < 0) {
        return r;
    }
    unk28 = GetU16(0x16);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000361BC(Class_0005E718 *self, Arr_00035FC8 *arr) {
    arr->Clear();
    s32 off = 0x350;
    s32 cnt = *(s32 *)((u8 *)self + 0x2C);
    for (; cnt > 0; cnt--) {
        s32 v = self->GetU16(off);
        if (v > 0 && v <= *(s32 *)((u8 *)self + 0x2C)) {
            u32 n = arr->count;
            bool found = false;
            for (u32 i = 0; i < n; i++) {
                if (v == ((s32 *)arr->data)[i]) {
                    found = true;
                    break;
                }
            }
            if (found) continue;
            func_00013598(arr, &v);
            off += 2;
        } else {
            if (v == 0) break;
            off += 2;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000325F8", func_000361BC);
#endif

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif
