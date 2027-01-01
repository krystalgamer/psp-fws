/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p);

template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p);

#if FW_VERSION < 201
void func_000189E4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 == 0) {

    } else {
        func_0000B178((struct ObjB178 *)temp_v0);
    }
}

void func_00018A14(VideoStateObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}

struct Elem18A1C {
    s32 f0;
    u8 *f4;
    s32 f8;
};
struct Iter18A1C {
    Elem18A1C *p;
    Iter18A1C() {}
    Iter18A1C(Elem18A1C *x) : p(x) {}
    ~Iter18A1C() {}
    Iter18A1C operator++(int) {
        Iter18A1C tmp = *this;
        p++;
        return tmp;
    }
    bool operator==(const Iter18A1C &o) const { return p == o.p; }
    bool operator!=(const Iter18A1C &o) const { return p != o.p; }
};
struct Arr18A1C : public Arr_00019454 {
    Iter18A1C begin() { return Iter18A1C((Elem18A1C *)data); }
    Iter18A1C end() { return Iter18A1C((Elem18A1C *)data + count); }
};
struct Obj18A1C {
    u8 pad0[0xC];
    Arr18A1C arr;
    void Method_18A1C();
    void Method_1E1E4(const u16 *str, s32 a2);
};

void Obj18A1C::Method_18A1C() {
    Iter18A1C it;
    it = this->arr.begin();
    for (;;) {
        Iter18A1C end = this->arr.end();
        if (it == end) break;
        if (it.p->f4 != 0) {
            delete[] it.p->f4;
        }
        it++;
    }
    this->arr.Clear();
}

extern char D_0004DFCC[0x400];
extern char D_00063EF0[];
extern char D_00063EF4[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0004105C(void *, s32);
#endif

#if FW_VERSION < 150
extern "C" void func_0004105C(void *, s32);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000413A8(s32, s32, char *, s32);
extern "C" s32 func_00019744(const char *);
extern "C" s32 func_00019844(u16 *, s32);
extern "C" s32 func_00019914(s32 *);
extern "C" void func_00041678(MsvChapterList *, u32, s32);
extern "C" void func_0001E1E4(u8 *, const u16 *, s32);

struct AllocC18AAC {
    ~AllocC18AAC() {}
};
struct AllocW18AAC {
    ~AllocW18AAC() {}
};
struct VStr18AAC {
    Str_000069E4 s;
    s32 cap;
    inline VStr18AAC(const AllocC18AAC & = AllocC18AAC()) {
        s.buf = (char *) &PRX_ZERO;
        s.len = 0;
    }
    inline VStr18AAC(const VStr18AAC &o) {
        s.buf = (char *) &PRX_ZERO;
        s.len = 0;
        (VStr &)s = (const VStr &)o.s;
    }
    inline VStr18AAC(const char *p, const AllocC18AAC & = AllocC18AAC()) {
        s.buf = (char *) &PRX_ZERO;
        s.len = 0;
        s.Assign(p);
    }
    inline VStr18AAC &operator=(const VStr18AAC &o) {
        (VStr &)s = (const VStr &)o.s;
        return *this;
    }
    inline VStr18AAC &append(const char *p, s32 n) {
        return *(VStr18AAC *) &s.Append(p, n);
    }
};
static inline VStr18AAC operator+(const VStr18AAC &a, const char *b) {
    return VStr18AAC(a).append(b, sce_paf_private_strlen(b));
}
static inline VStr18AAC operator+(const VStr18AAC &a, const VStr18AAC &b) {
    return ((VStr18AAC &) ((VStr &) VStr18AAC(a).s).Append(b.s.buf, b.s.len));
}
extern char PRX_ZERO_W;
struct WStr18AAC {
    Str_00006A14 s;
    s32 len;
    s32 cap;
    inline WStr18AAC(const AllocW18AAC & = AllocW18AAC()) {
        s.buf = (char *) &PRX_ZERO_W;
        len = 0;
    }
};
struct Dir18AAC {
    u8 pad0[0x4];
    VStr18AAC path;
    u8 pad10[0xAB4];
    u32 count;
    inline VStr18AAC getPath() { return path; }
};
struct Obj18AAC {
    u8 pad0[0x1C];
    Dir18AAC *dir;
#if FW_VERSION >= 150 && FW_VERSION < 201
    void Method_18AAC(void *job);
#else
    void Method_18AAC();
#endif
};
#endif

#if FW_VERSION == 100
void Obj18AAC::Method_18AAC() {
    WStr18AAC wdummy;
    VStr18AAC fullPath;
    if (this->dir != 0) {
        func_0004105C(this->dir, 0);
        u32 n = this->dir->count;
        for (u32 i = 0; i < n; i++) {
            func_000413A8((s32) this->dir, (s32) i, D_0004DFCC, 0x400);
            fullPath = this->dir->getPath() + D_00063EF0 + VStr18AAC(D_0004DFCC) + D_00063EF4;
            s32 type = func_00019744(fullPath.s.buf);
            if (type == 0) {
                func_000414F8((u8 *) this->dir, i, 0);
            } else if (type == 1) {
                func_000414F8((u8 *) this->dir, i, 1);
            } else {
                func_000414F8((u8 *) this->dir, i, 2);
            }
            u16 titleBuf[0x80];
            u16 *titlePtr = 0;
            if (func_00019844(titleBuf, 0x80) > 0) {
                titlePtr = titleBuf;
            }
            s32 extra;
            if (func_00019914(&extra) != 0) {
                func_00041678((MsvChapterList *)(this->dir), i, extra);
            }
            func_0001E1E4((u8 *) this, titlePtr, (s32) i);
        }
    }
    func_000189E4((VideoStateObj *)(this));
}
#endif

#if FW_VERSION < 201
struct E18D88 { s32 a, b, c; };
struct Iter18D88 {
    E18D88 *p;
    Iter18D88() : p(0) {}
    Iter18D88(E18D88 *x) : p(x) {}
    ~Iter18D88() {}
    Iter18D88 operator+(s32 n) const { Iter18D88 a(*this); a.p += n; return Iter18D88(a.p); }
    void operator++() { p++; }
    Iter18D88 operator++(int) { Iter18D88 old = *this; p++; return old; }
    bool operator==(const Iter18D88 &o) const { return p == o.p; }
    E18D88 &operator*() const { return *p; }
};
typedef Iter18D88 (*Erase18D88Fn)(void *, Iter18D88, Iter18D88);
struct V_195C8;
struct It_194A8;
extern "C" It_194A8 func_000194A8(V_195C8 *, const It_194A8 &, const It_194A8 &);
extern "C" void func_000414B8(struct Obj44FDC *, s32);
struct Vec18D88 {
    E18D88 *data;
    s32 count;
    s32 cap;
    s32 unkC;
    s32 size() const { return count; }
    E18D88 &operator[](s32 i) { return data[i]; }
    Iter18D88 begin() { return Iter18D88(data); }
    Iter18D88 end() { return Iter18D88(data + count); }
    Iter18D88 erase(Iter18D88 pos) {
        return ((Erase18D88Fn)func_000194A8)(this, pos, pos + 1);
    }
};
struct Obj18D88 {
    s32 f0, f4, f8;
    Vec18D88 vec;
    struct Obj44FDC *f1C;
    void Method_18D88(s32 idx);
#if FW_VERSION >= 150
    s32 FindCurrent();
#endif
};
#endif

#if FW_VERSION == 103
void Obj18AAC::Method_18AAC() {
    WStr18AAC wdummy;
    VStr18AAC fullPath;
    if (this->dir != 0) {
        func_0004105C(this->dir, 0);
        u32 n = this->dir->count;
        for (u32 i = 0; i < n; i++) {
            func_000413A8((s32) this->dir, (s32) i, D_0004DFCC, 0x400);
            fullPath = this->dir->getPath() + D_00063EF0 + VStr18AAC(D_0004DFCC) + D_00063EF4;
            s32 type = func_00019744(fullPath.s.buf);
            if (type == 0) {
                func_000414F8((u8 *) this->dir, i, 0);
            } else if (type == 1) {
                func_000414F8((u8 *) this->dir, i, 1);
            } else {
                func_000414F8((u8 *) this->dir, i, 2);
            }
            u16 titleBuf[0x80];
            u16 *titlePtr = 0;
            if (func_00019844(titleBuf, 0x80) > 0) {
                titlePtr = titleBuf;
            }
            s32 extra;
            if (func_00019914(&extra) != 0) {
                func_00041678((MsvChapterList *)(this->dir), i, extra);
            }
            func_0001E1E4((u8 *) this, titlePtr, (s32) i);
        }
    }
    func_000189E4((VideoStateObj *)(this));
}
#endif

#if FW_VERSION < 150
void Obj18D88::Method_18D88(s32 idx) {
    if (idx < 0 || idx >= this->vec.size()) return;
    s32 item = this->vec[idx].c;
    if (this->f1C != 0) {
        func_000414B8(this->f1C, item);
    }
    Iter18D88 it = this->vec.begin();
    for (s32 i = idx; i > 0; i--) {
        ++it;
    }
    this->vec.erase(it);
    func_000189E4((VideoStateObj *)((s32)this));
}
#endif

#if FW_VERSION < 201
struct V_195C8;
struct E_195C8;
struct Node1E1E4 { u32 f0; u16 *f4; s32 f8; };
extern "C" void func_000195C8(V_195C8 *, E_195C8 *);
extern "C" u16 *sce_paf_private_wcscpy(u16 *, const u16 *);
#endif

#if FW_VERSION == 150
extern "C" s32 Job_isCanceled(void *);
extern "C" void func_00044988(void *);

void Obj18AAC::Method_18AAC(void *job) {
    WStr18AAC wdummy;
    VStr18AAC fullPath;
    if (this->dir != 0 && func_0004105C(this->dir, (s32) job) != 0) {
        u32 n = this->dir->count;
        for (u32 i = 0; i < n; i++) {
            if (job != 0 && Job_isCanceled(job) != 0) {
                return;
            }
            func_000413A8((s32) this->dir, (s32) i, D_0004DFCC, 0x400);
            fullPath = this->dir->getPath() + D_00063EF0 + VStr18AAC(D_0004DFCC) + D_00063EF4;
            s32 type = func_00019744(fullPath.s.buf);
            if (type == 0) {
                func_000414F8((u8 *) this->dir, i, 0);
            } else if (type == 1) {
                func_000414F8((u8 *) this->dir, i, 1);
            } else {
                func_000414F8((u8 *) this->dir, i, 2);
            }
            u16 titleBuf[0x80];
            u16 *titlePtr = 0;
            if (func_00019844(titleBuf, 0x80) > 0) {
                titlePtr = titleBuf;
            }
            s32 extra;
            if (func_00019914(&extra) != 0) {
                func_00041678((MsvChapterList *)(this->dir), i, extra);
            }
            func_0001E1E4((u8 *) this, titlePtr, (s32) i);
        }
        func_00044988(this->dir);
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 Job_isCanceled(void *);
extern "C" void func_00044988(void *);
void Obj18AAC::Method_18AAC(void *job) {
    WStr18AAC wdummy;
    VStr18AAC fullPath;
    if (this->dir != 0 && func_0004105C(this->dir, (s32) job) != 0) {
        u32 n = this->dir->count;
        for (u32 i = 0; i < n; i++) {
            if (job != 0 && Job_isCanceled(job) != 0) {
                return;
            }
            func_000413A8((s32) this->dir, (s32) i, D_0004DFCC, 0x400);
            fullPath = this->dir->getPath() + D_00063EF0 + VStr18AAC(D_0004DFCC) + D_00063EF4;
            s32 type = func_00019744(fullPath.s.buf);
            if (type == 0) {
                func_000414F8((u8 *) this->dir, i, 0);
            } else if (type == 1) {
                func_000414F8((u8 *) this->dir, i, 1);
            } else {
                func_000414F8((u8 *) this->dir, i, 2);
            }
            u16 titleBuf[0x80];
            u16 *titlePtr = 0;
            if (func_00019844(titleBuf, 0x80) > 0) {
                titlePtr = titleBuf;
            }
            s32 extra;
            if (func_00019914(&extra) != 0) {
                func_00041678((MsvChapterList *)(this->dir), i, extra);
            }
            func_0001E1E4((u8 *) this, titlePtr, (s32) i);
        }
        func_00044988(this->dir);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void Obj18D88::Method_18D88(s32 idx) {
    if (idx < 0 || idx >= this->vec.size()) return;
    s32 item = this->vec[idx].c;
    if (this->f1C != 0) {
        func_000414B8(this->f1C, item);
    }
    if (this->vec[idx].b != 0) {
        operator delete[]((void *)this->vec[idx].b);
    }
    Iter18D88 it = this->vec.begin();
    for (s32 i = idx; i > 0; i--) {
        ++it;
    }
    this->vec.erase(it);
    func_000189E4((VideoStateObj *)((s32)this));
}
#endif

#if FW_VERSION < 201
void Obj18A1C::Method_1E1E4(const u16 *str, s32 a2) {
    Node1E1E4 n;
    n.f0 = 0;
    if (str != 0 && str[0] != 0) {
        u16 *buf = new u16[sce_paf_private_wcslen((s32) str) + 1];
        n.f4 = buf;
        sce_paf_private_wcscpy(buf, str);
        n.f0 |= 1;
    } else {
        n.f4 = 0;
    }
    n.f8 = a2;
    func_000195C8((V_195C8 *) &arr, (E_195C8 *) &n);
}

struct Item18EF0 { s32 w0, w4, w8; };
struct Vec18EF0 {
    Item18EF0 *begin;
    s32 count;
    Item18EF0 &operator[](s32 i) { return *(begin + i); }
};
struct Out18EF0;
struct Obj18EF0 {
    u8 pad0[0xC];
    Vec18EF0 vec;
    s32 m14, m18;
    void *m1C;
    bool Method_18EF0(s32 idx, Out18EF0 *out);
};
struct Out18EF0 {
    u32 flags;
    s32 w4;
    u8 b8, b9, bA, bB;
    s32 wC;
    s32 w10, w14, w18, w1C;
};
extern "C" s32 func_00041828(void *, s32, s32 *);
extern "C" s32 func_0005A878(void *, s32, s32 *, s32 *, s32 *, s32 *);

bool Obj18EF0::Method_18EF0(s32 idx, Out18EF0 *out) {
    if (out == 0 || idx < 0 || idx >= this->vec.count || this->m1C == 0) return false;
    s32 id = this->vec[idx].w8;
    out->flags = 0;
    s32 a0, a4, a8, aC, a10;
#if FW_VERSION >= 150
    if (func_000416E0((MsvChapterList *)this->m1C, id, &a0, &a4, &a8, &aC, &a10, 0) != 0) {
#else
    if (((s32 (*)(void *, s32, s32 *, s32 *, s32 *, s32 *, s32 *))func_000416E0)(this->m1C, id, &a0, &a4, &a8, &aC, &a10) != 0) {
#endif
        out->w4 = a0;
        out->b8 = (u8)a4;
        out->b9 = (u8)a8;
        out->bA = (u8)aC;
        out->bB = (u8)a10;
        out->flags |= 2;
    }
    s32 a14;
    if (func_00041828(this->m1C, id, &a14) != 0) {
        out->wC = a14;
        out->flags |= 8;
    }
    s32 a18, a1C, a20, a24;
    if (func_0005A878(this->m1C, id, &a18, &a1C, &a20, &a24) != 0) {
        out->flags |= 4;
        out->w14 = a1C;
        out->w18 = a20;
        out->w1C = a24;
        out->w10 = a18;
    }
    return true;
}

struct Item1E474 { s32 w0, w4, w8; };
struct Sub1E474 {
    s32 w0;
    VStr18AAC dir;
    VStr18AAC getDir() const { return dir; }
};
struct Vec1E474 {
    Item1E474 *begin;
    s32 count;
    Item1E474 &operator[](s32 i) { return *(begin + i); }
};
struct Obj1E474 {
    u8 pad0[0xC];
    Vec1E474 vec;
    s32 m14, m18;
    Sub1E474 *m1C;
    VStr18AAC Method_1E474(s32 idx);
};
extern "C" char D_0004DFCC[];

VStr18AAC Obj1E474::Method_1E474(s32 idx) {
    if (idx >= 0 && idx < this->vec.count) {
        func_000413A8((s32)this->m1C, this->vec[idx].w8, D_0004DFCC, 0x400);
        return this->m1C->getDir() + D_00063EF0 + VStr18AAC(D_0004DFCC) + D_00063EF4;
    }
    return VStr18AAC((const char *)0);
}

struct Item_19250 { s32 a, b, f8; };
struct VStrR_19250;
struct S_19250 {
    u8 pad0[0xC];
    Item_19250 *arr;
    s32 count;
    u8 pad14[8];
    s32 f1C;
    inline Item_19250 &at(s32 i) { return arr[i]; }
    VStrR_19250 Method_19250(s32 idx);
};
extern char D_0004DFCC[0x400];
extern "C" s32 func_000413A8(s32, s32, char *, s32);
struct Alloc_19250 { ~Alloc_19250() {} };
struct VStrR_19250 {
    VStr s;
    VStrR_19250(const char *str, const Alloc_19250 & = Alloc_19250()) {
        s.buf = &PRX_ZERO;
        s.len = 0;
        s.Assign(str);
    }
    VStrR_19250(const VStrR_19250 &o) : s(o.s) {}
};

VStrR_19250 S_19250::Method_19250(s32 idx) {
    if (idx >= 0 && idx < this->count) {
        func_000413A8(this->f1C, this->at(idx).f8, D_0004DFCC, 0x400);
        return VStrR_19250(D_0004DFCC);
    }
    return VStrR_19250(0);
}

struct Ent192F4 { s32 a, b, c; };
struct Obj192F4 {
    s32 pad[3];
    Ent192F4 *arr;
    s32 count;
    s32 pad14[2];
    s32 flag1C;
    inline Ent192F4 &at(s32 i) { return arr[i]; }
};
#endif

#if FW_VERSION < 152
extern "C" s32 func_000192F4(Obj192F4 *arg0, s32 arg1) {
    if ((arg0->flag1C != 0) && (arg1 >= 0) && (arg1 < arg0->count)) {
        s32 r = func_0005A548(arg0->flag1C, arg0->at(arg1).c);
        if (r == 1) return 1;
        if (r == 0) return 0;
        return 2;
    }
    return 2;
}
#endif

#if FW_VERSION < 201
struct O19370 { u8 pad0[0xC]; u8 *w0C; s32 n10; u8 pad14[8]; u8 *w1C; };
#endif

#if FW_VERSION == 152
extern "C" s32 func_000192F4(Obj192F4 *arg0, s32 arg1) {
    s32 ret;
    if (arg0->flag1C != 0 && arg1 >= 0 && arg1 < arg0->count) {
        s32 r = func_0005A548(arg0->flag1C, arg0->at(arg1).c);
        if (r == 1) {
            ret = 1;
        } else if (r == 0) {
            ret = 0;
        } else {
            ret = r; /* redundant: reproduces the original source */
            ret = 2;
        }
    } else {
        ret = 2;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" M2C_UNK func_00019370(struct O19370 *o, s32 idx, s32 mode) {
    u8 *t = o->w1C;
    if (t != 0 && idx >= 0 && idx < o->n10) {
        s32 off = idx * 12;
        u32 x = *(u32 *) (o->w0C + off + 8);
        switch (mode) {
        case 0:
            func_000414F8(t, x, mode);
            break;
        case 1:
            func_000414F8(t, x, mode);
            break;
        case 2:
            func_000414F8(t, x, mode);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Ent1B700 { s32 unk0; s32 unk4; u32 unk8; };
struct Obj1B700 { u8 pad00[0xC]; Ent1B700 *tab; s32 count; u8 pad14[8]; struct Obj44FDC *unk1C; };
extern "C" void func_00044FDC(struct Obj44FDC *, u32);

extern "C" void func_0001B700(Obj1B700 *o, s32 idx) {
    if (o->unk1C != 0 && idx >= 0 && idx < o->count) {
        Ent1B700 *e = o->tab + idx;
        func_00044FDC(o->unk1C, e->unk8);
    }
}

/* position in the list of the directory's current movie, -1 if it has none */
s32 Obj18D88::FindCurrent() {
    s32 ret = -1;

    if (this->f1C != 0 && this->f1C->cur != -1) {
        s32 cur = this->f1C->cur;
        s32 i = 0;
        Iter18D88 it;
        it = this->vec.begin();
        while (!(it == this->vec.end())) {
            if ((*it).c == cur) {
                ret = i;
                break;
            }
            i++;
            it++;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
void func_00019404(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

Arr_00019414::~Arr_00019414() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_00019454::Clear() {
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

struct E_195C8 { int a[3]; ~E_195C8() {} };
struct V_195C8 { E_195C8 *d; int n; int cap; };
extern "C" void func_0001965C(V_195C8 *, int);
struct It_194A8 {
    E_195C8 *p;
    It_194A8(E_195C8 *q) : p(q) {}
    It_194A8(const It_194A8 &o) : p(o.p) {}
    int operator-(const It_194A8 &o) const { return p - o.p; }
    It_194A8 operator+(int n) const { return It_194A8(p + n); }
};

extern "C" It_194A8 func_000194A8(V_195C8 *a, const It_194A8 &first, const It_194A8 &last) {
    typedef E_195C8 T;
    It_194A8 b(a->d);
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
        func_0001965C(a, a->cap - 10);
    }
    return It_194A8(a->d) + f;
}

extern "C" void func_000195C8(V_195C8 *v, E_195C8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0001965C(v, v->cap + 10);
    E_195C8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

extern "C" void func_0001965C(V_195C8 *a, int n) {
    typedef E_195C8 T;
    if (a->d == 0) {
        a->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

extern u16 D_0004E3CC[];
extern "C" s32 func_00013974(const char *, s32 *);
extern "C" s32 func_00018954(s32);
extern "C" s32 func_00038890(void **);
extern "C" s32 func_000199A0(s32);
extern "C" s32 func_00019AAC(s32);
extern "C" s32 func_00019B70(s32);
extern "C" s32 func_00019C30(s32 *);
extern "C" void func_000389A4(s32);

extern "C" s32 func_00019744(const char *path) {
    s32 fd;
    void *ctx;
    s32 tmp;
    s32 ret = -1;
    ((u16 *)D_0004E3CC)[0] = 0;
    D_0004E4D4 = -1;
    D_0004E4D0 = -1;
    D_0004E4CC = (void *)-1;
    D_0004E4D8 = -1;
    if (func_00013974(path, &fd) == 0) {
        if (func_00038890(&ctx) == 0) {
            if (func_0002BAE0((VideoStateObj *) ctx, fd) == 0 && func_0002C33C((VideoStateObj *)(ctx), 15, (s32)&tmp) == 0) {
                ret = func_00019934((s32)ctx);
                if (ret == 0) {
                    ret = func_00019970((s32)ctx);
                    if (ret == 0) {
                        ret = func_000199A0((s32)ctx);
                        if (ret == 0) {
                            ret = func_00019AAC((s32)ctx);
                        }
                    }
                }
            } else {
                ret = -1;
            }
            func_00019B70((s32)ctx);
            func_00019C30((s32 *)ctx);
            func_000389A4((s32)ctx);
        }
        func_00018954(fd);
    }
    return ret;
}

extern u16 D_0004E3CC[];
extern "C" u16 *sce_paf_private_wcsncpy(u16 *, const u16 *, s32);

extern "C" s32 func_00019844(u16 *dst, s32 n) {
    s32 len = 0;
    if (dst == 0 || n == 0)
        return len;
    len = sce_paf_private_wcslen((s32)D_0004E3CC) + 1;
    sce_paf_private_wcsncpy(dst, D_0004E3CC, n);
    dst[n - 1] = 0;
    return len;
}

extern "C" s32 func_000198D0(void **a, s32 *b, s32 *c) {
    if (a) *a = D_0004E4CC;
    if (b) *b = D_0004E4D0;
    if (c) *c = D_0004E4D4;
    return D_0004E4CC != (void *)-1;
}

s32 func_00019914(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0004E4D8;
    }
    return ~D_0004E4D8 != 0;
}

s32 func_00019934(s32 a) {
    s32 x;
    s32 r = -1;
    if (((s32 (*)(s32, s32, s32 *))func_0002C18C)(a, 0x4D534E56, &x) == 0) {
        r = (x ^ 1) != 0;
    }
    return r;
}

int func_00019970(int a) {
    s32 x;
    int r = -1;
    if (((int (*)(int, s32 *))func_0002CACC)(a, &x) == 0) {
        r = x != 0;
    }
    return r;
}

struct Info199A0 {
    u32 w0;
    u32 fourcc;
    u32 profile;
    u32 wC;
    u32 w10;
    u32 w14;
    u32 w18;
    u32 fps;
    u32 res;
    u32 pad[3];
};

extern "C" s32 func_000199A0(s32 ctx) {
    Info199A0 info;
    s32 ret = -1;
    if (((s32 (*)(s32, s32, Info199A0 *))func_0002CA94)(ctx, 1, &info) == 0) {
        u32 prof = info.profile;
        u32 p = prof & 0xFF;
        ret = 1;
        if (((info.fourcc == 0x6D703476) & (((prof >> 8) & 0xFF) == 1))
            && (p < 4 || (p >= 0xF0 && p <= 0xF3))
            && (info.wC & ~6) == 0
            && info.w10 <= 0x302
            && info.fps <= 0x1E0000
            && (info.res == 0x00A00070 || info.res == 0x014000F0)) {
            if (((s32 (*)(s32, s32, Info199A0 *))func_0002CA94)(ctx, 2, &info) == 0x2002) {
                ret = 0;
            } else {
                ret = -1;
            }
        }
    }
    return ret;
}

/* audio track parameters returned by func_0002CA5C */
struct AudioInfo19AAC {
    u32 w0;
    u32 type;
    u32 w8;
    u32 wC;
    u32 w10;
    u32 w14;
    u32 rate;
    u32 channels;
};

/* 0: exactly one playable AAC track, 1: unsupported parameters, -1: error */
extern "C" s32 func_00019AAC(s32 mp4) {
    AudioInfo19AAC info;
    if (((s32 (*)(s32, s32, AudioInfo19AAC *)) func_0002CA5C)(mp4, 1, &info) != 0) return -1;
    if (info.type != 0x6D703461) return 1;
    if ((info.w8 & 0xFFF) != 0x20F) return 1;
    if ((info.wC & ~2U) != 0) return 1;
    if (info.w10 >= 0x83) return 1;
    if (info.rate != 24000) goto unsupported;
    if (info.channels >= 3) goto unsupported;
    if (((s32 (*)(s32, s32, AudioInfo19AAC *)) func_0002CA5C)(mp4, 2, &info) == 0x2002) return 0;
    return -1;
unsupported:
    return 1;
}

extern "C" s32 func_000399F0(s32, s32, s32, s32, s32, s32 *, u16 *);

/* big-endian UTF-16 to host order */
static inline void SwapUtf16Bytes(u8 *p, u32 count) {
    if (count != 0) {
        for (u32 i = count; i != 0; i--) {
            u8 b0 = p[0];
            u8 b1 = p[1];
            p[1] = b0;
            p[0] = b1;
            p += 2;
        }
    }
}

extern "C" s32 func_00019B70(s32 a0) {
    u16 len;
    s32 id;
    if (func_000399F0(a0, 0, 1, 0x2A0E, 1, &id, &len) != 0) {
        return 0;
    }
    D_0004E3CC[0] = 0;
    if (len != 0) {
        if (len <= 0x100) {
            typedef s32 (*Fn2C8E0)(s32, u16 *);
            if (((Fn2C8E0)func_0002C8E0)(id, D_0004E3CC) != 0) {
                return 1;
            }
            len >>= 1;
            SwapUtf16Bytes((u8 *) D_0004E3CC, len);
            D_0004E3CC[0x80] = 0;
        }
    }
    return 1;
}

extern "C" s32 func_00019C30(s32 *arg0) {
    u32 scale;
    s32 r = func_0002C41C(arg0, (s32)&D_0004E4D8);
    if (r != 0 || (r = func_0002C3E4(arg0, (s32 *)&scale)) != 0) {
        D_0004E4D8 = -1;
    } else if (scale != 0) {
        u32 dur = (u32)D_0004E4D8;
        u32 secs = dur / scale;
        u32 mins = secs / 60;
        secs %= 60;
        u32 hrs = mins / 60;
        mins %= 60;
        D_0004E4CC = hrs;
        D_0004E4D0 = mins;
        D_0004E4D4 = secs;
        D_0004E4D8 = dur * (90000U / scale);
    }
    return r == 0;
}

Class_000481D0::Class_000481D0(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_000481D0::~Class_000481D0() {
    D_0004E4DC = 0;
}

void *func_00019DB8(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = (s32) D_0004E4DC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_000481D0((int) (arg0), (int) (arg1));
        D_0004E4DC = (MsvObj19E38 *) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00019E2C(s32 arg0) {
    return (s32) D_0004E4DC;
}

struct MsvEv19E38 {
    u8 pad0[0x1C];
    s32 unk1C;
};

extern "C" void func_00019E38(paf::PhWidget *, paf::PhTimer *timer, int id, void *) {
    if (((MsvEv19E38 *) timer)->unk1C != 2) return;
    if (D_0004E4DC == 0) return;
    if (id == 0x300000A) {
        D_0004E4DC->flags |= 2;
        D_0004E4DC->v6();
    } else if (id == 0x300000B) {
        D_0004E4DC->flags |= 8;
        D_0004E4DC->v7();
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063EE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063EF4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063F38);

struct KO1F9F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    u32 flags;
    paf::PhWidget *w;
    s32 Method_1F9F8(paf::PhEvent *ev);
};
struct K1F9F8 {
    float v;
    s32 pad[3];
};
extern "C" const K1F9F8 D_000481C0 = {500.0f, {0, 0, 0}};

s32 KO1F9F8::Method_1F9F8(paf::PhEvent *ev) {
    s32 r = 1;
    s32 ret = 0;
    u32 k = ev->unk8;
    if (!((k >> 8) & 0x80)) {
        u32 f = this->flags;
        ret = 1;
        if (!(f & 0xF)) {
            switch (k & 0xFF) {
            case 0x50:
                this->v2();
                break;
            case 0x51:
                this->v3();
                break;
            case 0x52:
                this->flags = f | 1;
                if (this->w != 0) this->w->SetTimeout(0x300000A, D_000481C0.v, func_00019E38, this);
                break;
            case 0x53:
                this->flags = f | 4;
                if (this->w != 0) this->w->SetTimeout(0x300000B, D_000481C0.v, func_00019E38, this);
                break;
            default:
                r = 0;
                break;
            }
            ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
struct Ev_1FB04 {
    u8 pad0[8];
    u8 key;
};
struct Obj_1FB04 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24();
    u32 flags;
    paf::PhHandler *handler;
    s32 Method_1FB04(Ev_1FB04 *ev);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct KO1F9F8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    u32 flags;
    paf::PhWidget *w;
    s32 Method_1F9F8(paf::PhEvent *ev);
};

struct K1F9F8 {
    float v;
    s32 pad[3];
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" const K1F9F8 D_000481C0 = {500.0f, {0, 0, 0}};
#endif

#if FW_VERSION == 152
extern "C" const K1F9F8 D_000481C0;

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_0004B728);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 KO1F9F8::Method_1F9F8(paf::PhEvent *ev) {
    s32 r = 1;
    s32 ret = 0;
    u32 k = ev->unk8;
    if (!((k >> 8) & 0x80)) {
        u32 f = this->flags;
        ret = 1;
        if (!(f & 0xF)) {
            switch (k & 0xFF) {
            case 0x50:
                this->v2();
                break;
            case 0x51:
                this->v3();
                break;
            case 0x52:
                this->flags = f | 1;
                if (this->w != 0) this->w->SetTimeout(0x300000A, D_000481C0.v, func_00019E38, this);
                break;
            case 0x53:
                this->flags = f | 4;
                if (this->w != 0) this->w->SetTimeout(0x300000B, D_000481C0.v, func_00019E38, this);
                break;
            default:
                r = 0;
                break;
            }
            ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 Obj_1FB04::Method_1FB04(Ev_1FB04 *ev) {
    s32 ret = 1;
    switch (ev->key) {
        case 0x52:
            if (this->handler != 0) {
                this->handler->KillTimerCB(0x300000A);
            }
            if (this->flags & 1) {
                if (this->flags & 2) {
                    this->v20();
                } else {
                    this->v10();
                }
            }
            this->flags &= ~3U;
            break;
        case 0x53:
            if (this->handler != 0) {
                this->handler->KillTimerCB(0x300000B);
            }
            if (this->flags & 4) {
                if (this->flags & 8) {
                    this->v24();
                } else {
                    this->v14();
                }
            }
            this->flags &= ~0xCU;
            break;
        default:
            ret = 0;
            break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00003AA0(struct Obj464C *, void (*)(void));
extern "C" void func_0000399C(MsvPlayerCtrl *);
#endif

#if FW_VERSION == 103
extern "C" s32 func_000039B4(struct Obj464C *, void (*)(void));
extern "C" void func_000038B0(MsvPlayerCtrl *);
#endif

#if FW_VERSION < 201
void func_0001FC14(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if (func_00004B24(temp_v0) == 0) {
#if FW_VERSION >= 150
        ((void (*)(struct Obj464C *))func_00003AA0)((struct Obj464C *) arg0->unk0C);
#elif FW_VERSION >= 103
        ((void (*)(struct Obj464C *))func_000039B4)((struct Obj464C *) arg0->unk0C);
#else
        func_00003238(arg0->unk0C);
#endif
    } else {
#if FW_VERSION >= 150
        ((void (*)(s32, s32))func_0000399C)(arg0->unk0C, 0);
#elif FW_VERSION >= 103
        ((void (*)(s32, s32))func_000038B0)(arg0->unk0C, 0);
#else
        func_00003194(arg0->unk0C);
#endif
    }
}

void func_0001FC74(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00003EFC(temp_v0);
    }
}

void func_0001A17C(void) {

}
#endif

#if FW_VERSION < 150
void func_0001A184(s32 a0) {
    s32 o;
    func_00000480();
    o = *(s32 *)(a0 + 0xC);
    if (o != 0) func_0000464C(o);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001A184(void) {

}
#endif

#if FW_VERSION < 201
void func_0001A1C4(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00003684(temp_v0);
    }
}

void func_0001FCF4(VideoStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = func_00004B24(temp_v0);
        if (temp_v0_2 == 4) {
#if FW_VERSION >= 150
            func_0000399C((MsvPlayerCtrl *) arg0->unk0C);
#elif FW_VERSION >= 103
            func_000038B0((MsvPlayerCtrl *) arg0->unk0C);
#else
            func_00003194(arg0->unk0C);
#endif
        } else if (temp_v0_2 == 5) {
#if FW_VERSION >= 150
            ((void (*)(s32, s32))func_00003AA0)(arg0->unk0C, 0);
#elif FW_VERSION >= 103
            ((void (*)(s32, s32))func_000039B4)(arg0->unk0C, 0);
#else
            func_00003238(arg0->unk0C);
#endif
        }
    }
}

void func_0001FD64(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00004208((struct Obj4208 *)temp_v0, 0);
    }
}

void func_0001FDA8(VideoStateObj *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else if ((u32) (func_00004B24(temp_v0) - 2) < 2U) {
        func_00004608(arg0->unk0C);
    }
}
#endif

#if FW_VERSION < 150
extern "C" void *func_0001A300(const char *arg0, s32 w, s32 h) {
    paf::Image *o = 0;
    if (arg0) {
        o = paf::Image::Open(arg0, 0, (paf::ImageFormat)0, 0, 0);
        if (o) {
            paf::ImageExtent e;
            e.w = w;
            e.h = h;
            o->SetExtent(e, (paf::OpResizeType)0);
            o->Load(true);
        }
    }
    return o;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_000481D0);
#endif

#if FW_VERSION == 152
/* opens an icon and scales it; only 160x120 ones are accepted */
extern "C" void *func_0001C6B0(const char *path, s32 w, s32 h) {
    paf::Image *o = 0;
    if (path) {
        o = paf::Image::Open(path, 0, (paf::ImageFormat)0, 0, 0);
        if (o) {
            if (o->info.GetType() == 2 && o->GetExtent().w == 160 && o->GetExtent().h == 120) {
                paf::ImageExtent e;
                e.w = w;
                e.h = h;
                o->SetExtent(e, (paf::OpResizeType)0);
                o->Load(true);
                return o;
            }
            delete o;
            o = 0;
        }
    }
    return o;
}
#endif

#if FW_VERSION < 201
struct Ext1A384 {
    s32 w;
    s32 h;
};

struct Info1A384 {
    Ext1A384 ext;
    u8 pad8[0x30];
    ImageMode mode;
    ImageOrder order;
    Ext1A384 GetExt() const { return ext; }
};

struct Buf1A384 {
    void *ptr;
    u32 size;
};

struct Image1A384 {
    u8 pad0[0x2C];
    Info1A384 info2C;
    Ext1A384 GetSize() const {
        Ext1A384 e = info2C.GetExt();
        return e;
    }
};

struct Surf1A384 {
    virtual void v0();
    virtual void v4();
    s32 refcnt;
    u8 pad8[0x50];
    s32 mem58;
    s32 unk5C;
    s32 mem60;
};

struct SurfRC1A384 {
    Surf1A384 *ptr;
    SurfRC1A384(Surf1A384 *p) { func_00002868((s32 *) this, (s32) p); }
    SurfRC1A384(const SurfRC1A384 &o) { func_0000D428((s32 *) this, (s32 *) &o); }
    ~SurfRC1A384() {
        if (ptr != 0 && --ptr->refcnt <= 0) {
            ptr->v4();
        }
    }
    SurfRC1A384 &operator=(Surf1A384 *p) {
        func_0000E7B0((s32) this, (s32) p);
        return *this;
    }
};

struct Img200C0;
extern "C" void func_000200C0(void *, void **, Img200C0 *);
#endif

#if FW_VERSION == 100
extern "C" SurfRC1A384 func_0001A384(void *view, Image1A384 *img) {
    SurfRC1A384 res(0);
    if (view != 0 && img != 0) {
        void *pool = *(void **) ((u8 *) view + (0x1B4 + LAYOUT_103_P4));
        Surf1A384 *surf = (Surf1A384 *) ::operator new(0x78);
        const Info1A384 *info = &img->info2C;
        Ext1A384 ext = info->ext;
        new (surf) paf::Surface(
            (paf::SurfacePool *)pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 1, false, 1);
        res = surf;

        Surf1A384 *s = res.ptr;
        if (s == 0) {
            return res;
        }
        if (s->mem58 == 0 && s->mem60 == 0) {
            ((void (*)(const char *)) sce_paf_private_printf)("Failed to allocate surface.\n");
            return res;
        }
        paf::Image::ImageBuffer ibuf = ((paf::Image *)img)->ToBuffer(true);
        ImageOrder order = info->order;
        s32 pitch = ((paf::SurfaceBase *)res.ptr)->PixelsToBytes(img->GetSize().w);
        ((paf::Surface *)s)->Copy(0, ibuf.ptr, order, pitch);

        if (__builtin_expect(info->mode >= 4 && info->mode <= 7, 0)) {
            SurfRC1A384 copy(res);
            func_000200C0(pool, (void **)&copy, (Img200C0 *)img);
        }
    }

    return res;
}
#endif

#if FW_VERSION < 201
struct Buf200C0 { void *ptr; u32 size; };
struct Img200C0 {
    u8 pad0[0x7C];
    s32 mode;
};

struct Rc200C0 {
    virtual void v0();
    virtual void v4();
    s32 ref;
};
struct RCPtr200C0 {
    Rc200C0 *p;
    RCPtr200C0(Rc200C0 *x) { new (this) paf::SurfaceRCPtr<Rc_000202B8>((Rc_000202B8 *)x); }
    ~RCPtr200C0() {
        if (p != 0) {
            if (--p->ref <= 0) {
                p->v4();
            }
        }
    }
    void operator=(Rc200C0 *x) { *(paf::SurfaceRCPtr<Rc_000202B8> *)this = (Rc_000202B8 *)x; }
};
#endif

#if FW_VERSION == 150
/* opens an icon and scales it; only 160x120 ones are accepted */
extern "C" void *func_0001C6B0(const char *path, s32 w, s32 h) {
    paf::Image *o = 0;
    if (path) {
        o = paf::Image::Open(path, 0, (paf::ImageFormat)0, 0, 0);
        if (o) {
            if (o->info.GetType() == 2 && o->GetExtent().w == 160 && o->GetExtent().h == 120) {
                paf::ImageExtent e;
                e.w = w;
                e.h = h;
                o->SetExtent(e, (paf::OpResizeType)0);
                o->Load(true);
                return o;
            }
            delete o;
            o = 0;
        }
    }
    return o;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" SurfRC1A384 func_0001A384(void *view, Image1A384 *img) {
    SurfRC1A384 res(0);
    if (view != 0 && img != 0) {
        void *pool = *(void **) ((u8 *) view + (0x1B4 + LAYOUT_103_P4));
        Surf1A384 *surf = (Surf1A384 *) ::operator new(0x78);
        const Info1A384 *info = &img->info2C;
        Ext1A384 ext = info->ext;
        new (surf) paf::Surface(
            (paf::SurfacePool *)pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 1, false, 1);
        res = surf;

        Surf1A384 *s = res.ptr;
        if (s == 0) {
            return res;
        }
        if (s->mem58 == 0 && s->mem60 == 0) {
            ((void (*)(const char *)) sce_paf_private_printf)("Failed to allocate surface.\n");
            return res;
        }
        paf::Image::ImageBuffer ibuf = ((paf::Image *)img)->ToBuffer(true);
        ImageOrder order = info->order;
        s32 pitch = ((paf::SurfaceBase *)res.ptr)->PixelsToBytes(img->GetSize().w);
        ((paf::Surface *)s)->Copy(0, ibuf.ptr, order, pitch);

        if (__builtin_expect(info->mode >= 4 && info->mode <= 7, 0)) {
            SurfRC1A384 copy(res);
            func_000200C0(pool, (void **)&copy, (Img200C0 *)img);
        }
    }

    return res;
}
#endif

#if FW_VERSION < 201
extern "C" void func_000200C0(void *pool, void **surfPtr, Img200C0 *img) {
    paf::Image::ImageBuffer buf = ((paf::Image *)img)->ToCLUTBuffer(true);
    if (buf.ptr == 0) return;
    RCPtr200C0 clut(0);
    switch (img->mode) {
    case 0:
    case 1:
    case 2: {
        Rc200C0 *c = (Rc200C0 *)operator new(0x28);
        new (c) paf::SurfaceCLUT((paf::SurfacePool *)pool, (ImageMode)img->mode, buf.size >> 1);
        clut = c;
        break;
    }
    case 3: {
        Rc200C0 *c = (Rc200C0 *)operator new(0x28);
        new (c) paf::SurfaceCLUT((paf::SurfacePool *)pool, (ImageMode)img->mode, buf.size >> 2);
        clut = c;
        break;
    }
    }
    if (clut.p != 0) {
        ((paf::SurfaceCLUT *)clut.p)->Copy(buf.ptr);
    }
    ((paf::Surface *)*surfPtr)->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0000D428(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<Rc_00002888> *) arg0)->AddRef();
}
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

Class_00063FA0::Class_00063FA0(paf::PhWidget *parent, paf::PhAppear *appear)
    : paf::PhWidget(parent, appear) {
    s32 tmp;
    ((void (*)(VecHeader *, void *))func_0001AA28)((VecHeader *)&this->unk330, &tmp);
    *(s32 *)((char *)this + 0x340) = 0;
#if FW_VERSION >= 103
    *(s32 *)((char *)this + 0x344) = 0;
#endif
}

struct Pair20360 { s32 a, b; };
struct Iter20360 {
    Pair20360 *p;
    Iter20360() : p(0) {}
    Iter20360(Pair20360 *x) : p(x) {}
    ~Iter20360() {}
    bool operator!=(const Iter20360 &o) const { return p != o.p; }
    Pair20360 &operator*() { return *p; }
    Iter20360 operator++(int) { Iter20360 tmp(*this); p++; return tmp; }
};
struct Vec20360 {
    void *data;
    s32 count;
    Iter20360 begin() { return Iter20360((Pair20360 *) data); }
    Iter20360 end() { return Iter20360((Pair20360 *) data + count); }
};
struct V_205D0;
struct E_205D0;
extern "C" void func_000205D0(V_205D0 *, E_205D0 *);

struct Obj20360 {
    u8 pad0[0x330];
    Vec20360 vec;
};
#endif

#if FW_VERSION == 100
extern "C" void func_00020360(Obj20360 *obj, s32 a, s32 b) {
    s32 found = 0;
    for (Iter20360 it = obj->vec.begin(); it != obj->vec.end(); it++) {
        if ((*it).a == a && (*it).b == b) {
            found = 1;
            break;
        }
    }
    if (!found) {
        Pair20360 item;
        item.a = a;
        item.b = b;
        func_000205D0((V_205D0 *) &obj->vec, (E_205D0 *) &item);
    }
}
#endif

#if FW_VERSION < 201
struct E_205D0 { void *a[2]; ~E_205D0() {} };
struct V_205D0 { E_205D0 *d; int n; int cap; };
struct It_2064C {
    E_205D0 *p;
    It_2064C() {}
    It_2064C(E_205D0 *q) : p(q) {}
    It_2064C(const It_2064C &o) : p(o.p) {}
    ~It_2064C() {}
    E_205D0 &operator*() const { return *p; }
    bool operator!=(const It_2064C &o) const { return p != o.p; }
    It_2064C &operator++() { p++; return *this; }
    It_2064C operator++(int) { It_2064C t; t = *this; p++; return t; }
    int operator-(const It_2064C &o) const { return p - o.p; }
    It_2064C operator+(int n) const { return It_2064C(p + n); }
};
extern "C" It_2064C func_0002064C(V_205D0 *a, It_2064C first, It_2064C last);
struct Arr203F4 {
    E_205D0 *data;
    s32 count;
    s32 cap;
    It_2064C begin() { return It_2064C(data); }
    It_2064C end() { return It_2064C(data + count); }
    It_2064C erase(It_2064C pos) {
        return func_0002064C((V_205D0 *)this, pos, ++It_2064C(pos));
    }
};
struct Obj203F4 {
    u8 pad0[0x330];
    Arr203F4 arr;
    void Method_203F4(void *a1, void *a2);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00020360(Obj20360 *obj, s32 a, s32 b) {
    s32 found = 0;
    for (Iter20360 it = obj->vec.begin(); it != obj->vec.end(); it++) {
        if ((*it).a == a && (*it).b == b) {
            found = 1;
            break;
        }
    }
    if (!found) {
        Pair20360 item;
        item.a = a;
        item.b = b;
        func_000205D0((V_205D0 *) &obj->vec, (E_205D0 *) &item);
    }
}
#endif

#if FW_VERSION < 201
void Obj203F4::Method_203F4(void *a1, void *a2) {
    It_2064C it;
    it = this->arr.begin();
    while (it != this->arr.end()) {
        if ((*it).a[0] == a1 && (*it).a[1] == a2) {
            it = this->arr.erase(it);
        } else {
            it++;
        }
    }
}

typedef void (*Cb204D0)(void *, s32);
struct E204D0 { Cb204D0 fn; s32 user; };
struct Iter204D0 {
    E204D0 *p;
    Iter204D0() : p(0) {}
    Iter204D0(E204D0 *x) : p(x) {}
    ~Iter204D0() {}
    Iter204D0 operator++(int) { Iter204D0 t(*this); p++; return t; }
    bool operator!=(const Iter204D0 &o) const { return p != o.p; }
    E204D0 *operator->() const { return p; }
};
struct Vec204D0 {
    E204D0 *data;
    s32 count;
    s32 cap;
    s32 unkC;
    s32 size() const { return count; }
    Iter204D0 begin() { return Iter204D0(data); }
    Iter204D0 end() { return Iter204D0(data + count); }
};
struct Obj204D0 {
    u8 pad0[0x330];
    Vec204D0 vec;
#if FW_VERSION >= 103
    void (*cb340)(s32, s32);
    s32 user344;
#else
    void (*cb340)(s32);
#endif
    s32 f344;
    void Method_204D0();
};
extern "C" s32 func_0000299C(s32);
extern "C" s32 func_000036E8(s32, void *);
#endif

#if FW_VERSION == 100
void Obj204D0::Method_204D0() {
    if (this->f344 != 0) {
        s32 st = func_0000299C(this->f344);
        if (this->vec.size() != 0) {
            s32 buf[4];
            if (func_000036E8(this->f344, buf) != 0) {
                for (Iter204D0 it = this->vec.begin(); it != this->vec.end(); it++) {
                    if (it->fn != 0) {
                        it->fn(buf, it->user);
                    }
                }
            }
        }
        if (st != 0 && this->cb340 != 0) {
            this->cb340(st == 2);
        }
    }
}

void func_0001AA28(VecHeader *arg0, void *arg1) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00002DA8(s32);

void Obj204D0::Method_204D0() {
    if (this->f344 != 0) {
        s32 st = func_00002DA8(this->f344);
        if (this->vec.size() != 0) {
            s32 buf[4];
            if (func_000036E8(this->f344, buf) != 0) {
                for (Iter204D0 it = this->vec.begin(); it != this->vec.end(); it++) {
                    if (it->fn != 0) {
                        it->fn(buf, it->user);
                    }
                }
            }
        }
        if (st != 0 && this->cb340 != 0) {
            this->cb340(st, this->user344);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00002DD4(s32);

void Obj204D0::Method_204D0() {
    if (this->f344 != 0) {
        s32 st = func_00002DD4(this->f344);
        if (this->vec.size() != 0) {
            s32 buf[4];
            if (func_000036E8(this->f344, buf) != 0) {
                for (Iter204D0 it = this->vec.begin(); it != this->vec.end(); it++) {
                    if (it->fn != 0) {
                        it->fn(buf, it->user);
                    }
                }
            }
        }
        if (st != 0 && this->cb340 != 0) {
            this->cb340(st, this->user344);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001AA28(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00020740(V_205D0 *, int);

extern "C" void func_000205D0(V_205D0 *v, E_205D0 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_00020740(v, v->cap + 10);
    E_205D0 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

extern "C" It_2064C func_0002064C(V_205D0 *a, It_2064C first, It_2064C last) {
    typedef E_205D0 T;
    It_2064C b(a->d);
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
        func_00020740(a, a->cap - 10);
    }
    return It_2064C(a->d) + f;
}

extern "C" void func_00020740(V_205D0 *a, int n) {
    typedef E_205D0 T;
    if (a->d == 0) {
        a->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

Class_00063FA0::~Class_00063FA0() {
}

extern "C" int func_00020888(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065D48 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}

s32 func_0001AD1C(void) {
    return D_00065D48;
}

Arr_000208C0::~Arr_000208C0() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00048218);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063FA0);
#endif

#if FW_VERSION < 201
struct MsvMovieRenderer;
extern char D_00048360[];
extern "C" s32 func_0001B7A4(MsvMovieRenderer *);
extern "C" void sceMpegBaseCscInit(s32);

struct Render1AD68 {
    void *vt;
    long unk4;
    long unk8;
    long unkC;
    long unk10;
};

struct Obj1AD68 {
    void *vt0;
    s32 unk4;
    Render1AD68 render;
    u8 pad1C[0x24];
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 prim[7][0xC0];
#else
    u8 prim[6][0xC0];
#endif
    s32 unk4C0;
    s32 unk4C4;
    s32 unk4C8;
#if FW_VERSION >= 103 && FW_VERSION < 201
    s32 rc58C;
    s32 rc590;
    s32 rc594;
    bool unk598;
    bool unk599;
    u8 pad59A[2];
#else
    s32 rc4CC;
    s32 rc4D0;
    u8 unk4D4;
    u8 pad4D5[3];
#endif
    s32 rc4D8;
    void Method_1AD68(s32 arg1);
    void Method_1AEA4(s32 arg1);
};
#endif

#if FW_VERSION == 152
void Obj1AD68::Method_1AD68(s32 arg1) {
    Obj1AD68 *self = this;
    self->unk4 = arg1;
    Render1AD68 *r = &self->render;
    r->vt = &D_00062A70;
    r->unkC = 0x1110140;
    r->unk4 = 1;
    r->unk8 = 1;
    r->unk10 = 0;
    self->vt0 = &D_00048360;
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[4])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[5])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[6])) paf::PhSPrim(*(paf::PhSRender *)(r));
    self->unk4C0 = 0;
    self->unk4C4 = 0;
    self->unk4C8 = 0;
    func_00002868(&self->rc58C, 0);
    func_00002868(&self->rc590, 0);
    func_00002868(&self->rc594, 0);
    self->unk598 = 0;
    self->unk599 = 0;
    func_00002868(&self->rc4D8, 0);
    func_0001B7A4((MsvMovieRenderer *)self);
    /* a counter imported from paf */
    (*(s32 *)&PRX_ZERO)++;
    void *lockSurf = operator new(0x78);
    new (lockSurf) paf::Surface(0x1E0, 0x110, (ImageMode)3, (ImageOrder)1, true, 1, 0, 0);
    func_0000E7B0((s32)&self->rc594, (s32)lockSurf);
    void *pixels = (void *)((paf::Surface *)self->rc594)->Lock();
    void *surf = operator new(0x78);
    new (surf) paf::Surface(0x200, 0xF0, (ImageMode)3, (ImageOrder)1, false, 1, pixels, 0);
    func_0000E7B0((s32)&self->rc58C, (s32)surf);
    ((paf::Surface *)self->rc594)->Unlock();
    sceMpegBaseCscInit(0x200);
}
#endif

#if FW_VERSION < 201
struct MsvCamera {
    u8 pad[0x454];
    paf::SurfaceRCPtr<paf::Surface> surface;
};
/* decoded picture: the planes are in the ME's memory */
struct MsvPicture {
    u8 pad00[0x30];
    u32 width;
    u32 height;
    u8 pad38[0x1C];
    u8 *y;
    u32 u;
    u32 v;
};
struct MsvPictureItem {
    u8 pad00[0x10];
    MsvPicture *pic;
};
struct MsvPictureSlot {
    MsvPictureItem *item;
    s32 unk04;
    s32 state;
};
/* the widget that shows the movie */
class MsvMovieWidget : public paf::PhWidget {
public:
    u8 pad330[0x338 - sizeof(paf::PhWidget)];
    s32 zoomMode;
    bool zoomDirty;
    u8 pad33D[7];
    MsvPictureSlot slot;
};
/* draws the movie, its black borders and the last picture (same object as Obj1AD68 / Class_00048360) */
class MsvMovieRenderer {
public:
    void *vt0;
    MsvMovieWidget *widget;
    u8 pad08[0x28];
    vec4 size;
#if FW_VERSION >= 103
    paf::PhSPrim prims[7]; /* 0: movie, 1-4: borders, 5: last picture, 6: black screen */
    u32 width;
    u32 height;
    s32 unk588;
    Rc2888_E7B0 *frame;
    s32 unk590;
    paf::SurfaceRCPtr<paf::Surface> back;
    bool backValid;
    bool backStale;
#else
    paf::PhSPrim prims[6]; /* 0: movie, 1-4: borders, 5: last picture */
    u32 width;
    u32 height;
    s32 unk4C8;
    Rc2888_E7B0 *frame;
    paf::SurfaceRCPtr<paf::Surface> back;
    bool backValid;
    bool backStale;
#endif
    inline void DrawSprite(s32 n) {
        paf::PhWidget *w = widget;
        vec4 col = w->color;
        col.w *= w->metaAlpha;
        prims[n].Sprite(w, 480, 272, col);
    }
    void Method_1B858();
#if FW_VERSION >= 103
    void DrawPicture(MsvPictureSlot *slot);
    void DrawCopy();
    void DrawBlack();
#endif
    void Method_1C260();
    void Method_1C384();
};
#endif

#if FW_VERSION == 100
static inline __attribute__((always_inline)) void init_1AD68(Obj1AD68 *self, s32 arg1) {
    self->unk4 = arg1;
    Render1AD68 *r = &self->render;
    r->vt = &D_00062A70;
    r->unkC = 0x1110140;
    r->unk4 = 1;
    r->unk8 = 1;
    r->unk10 = 0;
    self->vt0 = &D_00048360;
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[4])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[5])) paf::PhSPrim(*(paf::PhSRender *)(r));
    self->unk4C0 = 0;
    self->unk4C4 = 0;
    self->unk4C8 = 0;
    func_00002868(&self->rc4CC, 0);
    func_00002868(&self->rc4D0, 0);
    self->unk4D4 = 0;
    func_00002868(&self->rc4D8, 0);
    func_0001B7A4((MsvMovieRenderer *)self);
    void *surf = operator new(0x78);
    new (surf) paf::Surface(0x200, 0xF0, (ImageMode)3, (ImageOrder)1, false, 1, 0, 0);
    func_0000E7B0((s32)&self->rc4CC, (s32)surf);
    sceMpegBaseCscInit(0x200);
}

void Obj1AD68::Method_1AD68(s32 arg1) {
    init_1AD68(this, arg1);
}

void Obj1AD68::Method_1AEA4(s32 arg1) {
    init_1AD68(this, arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
void Obj1AD68::Method_1AD68(s32 arg1) {
    Obj1AD68 *self = this;
    self->unk4 = arg1;
    Render1AD68 *r = &self->render;
    r->vt = &D_00062A70;
    r->unkC = 0x1110140;
    r->unk4 = 1;
    r->unk8 = 1;
    r->unk10 = 0;
    self->vt0 = &D_00048360;
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[4])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[5])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[6])) paf::PhSPrim(*(paf::PhSRender *)(r));
    self->unk4C0 = 0;
    self->unk4C4 = 0;
    self->unk4C8 = 0;
    func_00002868(&self->rc58C, 0);
    func_00002868(&self->rc590, 0);
    func_00002868(&self->rc594, 0);
    self->unk598 = 0;
    self->unk599 = 0;
    func_00002868(&self->rc4D8, 0);
    func_0001B7A4((MsvMovieRenderer *)self);
#if FW_VERSION >= 150
    /* a counter imported from paf */
    (*(s32 *)&PRX_ZERO)++;
#endif
    void *lockSurf = operator new(0x78);
    new (lockSurf) paf::Surface(0x1E0, 0x110, (ImageMode)3, (ImageOrder)1, true, 1, 0, 0);
    func_0000E7B0((s32)&self->rc594, (s32)lockSurf);
    void *pixels = (void *)((paf::Surface *)self->rc594)->Lock();
    void *surf = operator new(0x78);
    new (surf) paf::Surface(0x200, 0xF0, (ImageMode)3, (ImageOrder)1, false, 1, pixels, 0);
    func_0000E7B0((s32)&self->rc58C, (s32)surf);
    ((paf::Surface *)self->rc594)->Unlock();
    sceMpegBaseCscInit(0x200);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void Obj1AD68::Method_1AEA4(s32 arg1) {
    Obj1AD68 *self = this;
    self->unk4 = arg1;
    Render1AD68 *r = &self->render;
    r->vt = &D_00062A70;
    r->unkC = 0x1110140;
    r->unk4 = 1;
    r->unk8 = 1;
    r->unk10 = 0;
    self->vt0 = &D_00048360;
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[4])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[5])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[6])) paf::PhSPrim(*(paf::PhSRender *)(r));
    self->unk4C0 = 0;
    self->unk4C4 = 0;
    self->unk4C8 = 0;
    func_00002868(&self->rc58C, 0);
    func_00002868(&self->rc590, 0);
    func_00002868(&self->rc594, 0);
    self->unk598 = 0;
    self->unk599 = 0;
    func_00002868(&self->rc4D8, 0);
    func_0001B7A4((MsvMovieRenderer *)self);
#if FW_VERSION >= 150
    /* a counter imported from paf */
    (*(s32 *)&PRX_ZERO)++;
#endif
    void *lockSurf = operator new(0x78);
    new (lockSurf) paf::Surface(0x1E0, 0x110, (ImageMode)3, (ImageOrder)1, true, 1, 0, 0);
    func_0000E7B0((s32)&self->rc594, (s32)lockSurf);
    void *pixels = (void *)((paf::Surface *)self->rc594)->Lock();
    void *surf = operator new(0x78);
    new (surf) paf::Surface(0x200, 0xF0, (ImageMode)3, (ImageOrder)1, false, 1, pixels, 0);
    func_0000E7B0((s32)&self->rc58C, (s32)surf);
    ((paf::Surface *)self->rc594)->Unlock();
    sceMpegBaseCscInit(0x200);
}
#endif

#if FW_VERSION < 201
static inline void release_rc48360(Rc48360 *r) {
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
}

static inline void destroy_prim48360(Class_00048360 *o, s32 idx) {
    void **b = &o->prims[idx].vptr;
    Rc48360 *r = o->prims[idx].rc;
    *b = (char *)&PRX_ZERO + 8;
    release_rc48360(r);
    *b = &D_000641B0;
}

Class_00048360::~Class_00048360() {
#if FW_VERSION >= 150 && FW_VERSION < 201
    /* a counter imported from paf */
    if (*(s32 *)&PRX_ZERO != 0) {
        (*(s32 *)&PRX_ZERO)--;
    }
#endif
    release_rc48360(this->rc4D8);
    release_rc48360(this->rc4D0);
    release_rc48360(this->rc4CC);
#if FW_VERSION >= 103 && FW_VERSION < 201
    release_rc48360(this->rc58C);
    destroy_prim48360(this, 6);
#endif
    destroy_prim48360(this, 5);
    destroy_prim48360(this, 4);
    destroy_prim48360(this, 3);
    destroy_prim48360(this, 2);
    destroy_prim48360(this, 1);
    destroy_prim48360(this, 0);
    *(void **)this = &D_00064118;
    this->vptr08 = &D_00062A70;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00048218);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063FA0);

extern "C" s32 func_0001B7A4(MsvMovieRenderer *arg0) {
    arg0->prims[5].SetStyle(0x12, vec4(480.0f, 272.0f, 0.0f, 1.0f));
    arg0->prims[5].SetStyle(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    return 1;
}
#endif

#if FW_VERSION < 201
struct SceMpegBaseCscParam {
    s32 bufferHeight16;
    s32 bufferWidth16;
    s32 unk08;
    s32 unk0C;
    u8 *y;
    u8 *y2;
    u8 *cr;
    u8 *cb;
    u8 *cr2;
    u8 *cb2;
    s32 height;
    s32 width;
};
#if FW_VERSION >= 103
/* a copy of the picture on screen: its parameters and the planes of both halves */
extern "C" {
extern SceMpegBaseCscParam D_0005DAA0;
extern u8 D_0005DAD0[0xA500]; /* y */
extern u8 D_00067FD0[0x2940]; /* cr */
extern u8 D_0006A910[0x2940]; /* cb */
extern u8 D_0006D250[0xA500]; /* y2 */
extern u8 D_00077750[0x2940]; /* cr2 */
extern u8 D_0007A090[0x2940]; /* cb2 */
}
extern "C" s32 sceMpegBaseYCrCbCopyVme(SceMpegBaseCscParam *dst, SceMpegBaseCscParam *src, s32 mode);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001B7A4(MsvMovieRenderer *arg0) {
    arg0->prims[5].SetStyle(0x12, vec4(480.0f, 272.0f, 0.0f, 1.0f));
    arg0->prims[5].SetStyle(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    D_0005DAA0.y = D_0005DAD0;
    D_0005DAA0.cr = D_00067FD0;
    D_0005DAA0.cb = D_0006A910;
    D_0005DAA0.y2 = D_0006D250;
    D_0005DAA0.cr2 = D_00077750;
    D_0005DAA0.cb2 = D_0007A090;
    D_0005DAA0.unk08 = 0;
    D_0005DAA0.unk0C = 1;
    return 1;
}
#endif

#if FW_VERSION < 201
void func_0001B834(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk30 = arg1->w[0];
    arg0->unk34 = arg1->w[1];
    arg0->unk38 = arg1->w[2];
    arg0->unk3C = arg1->w[3];
}

extern "C" {
s32 sceMpegBaseCscVme(void *, void *, s32, SceMpegBaseCscParam *);
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelChangeThreadPriority(s32, s32);
extern const char D_00063F88[];
}

/* texture rectangle of a primitive, in texels */
#define SET_PRIM_UV(prim, px, py, pw, ph) \
    { \
        vec4 *uv = &(prim).uv; \
        paf::Surface *t = (paf::Surface *) (prim).tex; \
        float invW = 1.0f / (float) t->width; \
        float invH = 1.0f / (float) t->height; \
        uv->x = (px) * invW; \
        uv->y = (py) * invH; \
        uv->z = (pw) * invW; \
        uv->w = (ph) * invH; \
    }

/* draw the current picture; without one, a black screen or the copy of the last picture */
#endif

#if FW_VERSION == 100
void MsvMovieRenderer::Method_1B858() {
    if (widget == NULL) {
        return;
    }
    s32 pri = sceKernelGetThreadCurrentPriority();
    if (pri > 0) {
        if (sceKernelChangeThreadPriority(0, 0x10) != 0) {
            pri = 0;
        }
    }
    if (widget->vIsInherit((const char *) D_000495C8) != 0) {
        MsvMovieWidget *scr = widget;
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        scr->DoCallBack(0x80002, &ev);
        MsvPictureSlot *slot = &scr->slot;
        if (slot == NULL || slot->state == 2) {
            func_0000E7B0((s32) &prims[0].tex, 0);
            prims[0].SetStyle(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            prims[0].SetStyle(0x12, size);
            prims[0].Render(widget, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            Method_1C384();
        } else {
            MsvPictureItem *item = slot->item;
            bool dirty = scr->zoomDirty;
            bool changed = false;
            MsvPicture *pic;
            if (item != 0 && (pic = item->pic) != 0) {
                if (pic->width != width || pic->height != height) {
                    width = pic->width;
                    changed = true;
                    height = pic->height;
                    unk4C8 = 0;
                }
            }
            if (dirty || changed) {
                if (width == 320 && height == 240) {
                    switch (scr->zoomMode) {
                    case 0:
                    default:
                        size.x = 360.0f;
                        size.y = 270.0f;
                        break;
                    case 1:
                        size.x = 480.0f;
                        size.y = 360.0f;
                        break;
                    case 2:
                        size.x = 480.0f;
                        size.y = 270.0f;
                        break;
                    case 3:
                        size.x = 320.0f;
                        size.y = 240.0f;
                        break;
                    }
                } else if (width == 160 && height == 112) {
                    switch (scr->zoomMode) {
                    case 0:
                    default:
                        size.x = 380.0f;
                        size.y = 266.0f;
                        break;
                    case 1:
                        size.x = 480.0f;
                        size.y = 336.0f;
                        break;
                    case 2:
                        size.x = 480.0f;
                        size.y = 270.0f;
                        break;
                    case 3:
                        size.x = 160.0f;
                        size.y = 112.0f;
                        break;
                    }
                } else {
                    size.x = 480.0f;
                    size.y = 270.0f;
                }
                func_0000D944((MsvZoomCtrl *) scr, width, height, unk4C8);
                prims[1].SetStyle(0x12, vec4(480.0f, (272.0f - size.y) * 0.5f, 0.0f, 1.0f));
                prims[2].SetStyle(0x12, vec4(480.0f, (272.0f - size.y) * 0.5f, 0.0f, 1.0f));
                prims[3].SetStyle(0x12, vec4((480.0f - size.x) * 0.5f, size.y, 0.0f, 1.0f));
                prims[4].SetStyle(0x12, vec4((480.0f - size.x) * 0.5f, size.y, 0.0f, 1.0f));
                prims[1].SetStyle(0x10, vec4(0.0f, (size.y + 272.0f) * 0.25f, 0.0f, 1.0f));
                prims[2].SetStyle(0x10, vec4(0.0f, -(size.y + 272.0f) * 0.25f, 0.0f, 1.0f));
                prims[3].SetStyle(0x10, vec4((size.x + 480.0f) * 0.25f, 0.0f, 0.0f, 1.0f));
                prims[4].SetStyle(0x10, vec4(-(size.x + 480.0f) * 0.25f, 0.0f, 0.0f, 1.0f));
                vec4 black(0.0f, 0.0f, 0.0f, widget->metaAlpha);
                prims[1].Render(widget, black);
                prims[2].Render(widget, black);
                prims[3].Render(widget, black);
                prims[4].Render(widget, black);
            }
            SceMpegBaseCscParam csc;
            if (item == NULL || slot->state == 3) {
                Method_1C384();
                MsvCamera *cam = (MsvCamera *) ((paf::PhScene *) widget->unk1D0)->GetCamera(0);
                paf::SurfaceRCPtr<paf::Surface> surf(cam->surface);
                if (backValid) {
                    paf::SurfaceRCPtr<paf::Surface> *src = &back;
                    if (src->ptr != NULL) {
                        if (widget->metaAlpha == 1.0f) {
                            func_0001C3F4(0);
                            paf::Surface *s = surf.ptr;
                            s->Copy(s->GetActivePage((paf::Surface::PageMode) 1), *src, 0);
                        } else {
                            func_0000E7B0((s32) &prims[5].tex, *(Rc2888_E7B0 **) src);
                            prims[5].render->SetStyle(7, 0x10);
                            s32 u = 0;
                            prims[5].SetStyle(0x12, vec4(60.0f, 272.0f, 0.0f, 1.0f));
                            float x = -210.0f;
                            for (s32 i = 0; i < 8; i++) {
                                SET_PRIM_UV(prims[5], (float) u, 0.0f, 60.0f, 272.0f);
                                prims[5].SetStyle(0x10, vec4(x, 0.0f, 0.0f, 1.0f));
                                DrawSprite(5);
                                u += 60;
                                x += 60.0f;
                            }
                        }
                    }
                }
            } else {
                pic = item->pic;
                prims[0].render->SetStyle(7, 0x11);
                csc.bufferWidth16 = (pic->width >> 4) + 2;
                csc.bufferHeight16 = pic->height >> 4;
                csc.unk08 = 0;
                csc.unk0C = 1;
                vec4 quarter(size.x * 0.25f, size.y, size.z, 1.0f);
                prims[0].SetStyle(0x12, quarter);
                func_0000E7B0((s32) &prims[0].tex, frame);
                u32 w = pic->width;
                u32 h = pic->height;
                paf::Surface *tex = (paf::Surface *) prims[0].tex;
                vec4 pos(prims[0].pos);
                /* lines are 32 (luma) and 16 (chroma) bytes longer than the picture; the second set of planes starts half way down */
                u32 luma = (w + 0x20) * (h >> 1);
                u32 chroma = ((w >> 1) + 0x10) * (h >> 2);
                csc.y = pic->y;
                csc.cr = (u8 *) pic->u;
                csc.cb = (u8 *) pic->v;
                csc.y2 = csc.y + luma;
                csc.cr2 = csc.cr + chroma;
                csc.cb2 = csc.cb + chroma;
                u8 *dst = (u8 *) tex->Lock();
                s32 r = sceMpegBaseCscVme(dst, dst + ((pic->height >> 1) << 11), 0x200, &csc);
                if (r != 0) {
                    sce_paf_private_printf((M2C_UNK *) D_00063F88, r);
                }
                ((paf::Surface *) prims[0].tex)->Unlock();
                s32 strip = pic->width >> 2;
                pos.x = -prims[0].size.x * 0.5f * 3.0f;
                s32 u = 0;
                for (s32 i = 0; i < 4; i++) {
                    prims[0].SetStyle(0x10, pos);
                    SET_PRIM_UV(prims[0], (float) u, 0.0f, (float) strip, (float) (s32) pic->height);
                    DrawSprite(0);
                    pos.x += prims[0].size.x;
                    u += strip;
                }
                func_0001C3F4(0);
                Method_1C384();
                Method_1C260();
            }
        }
    }
    if (pri > 0) {
        sceKernelChangeThreadPriority(0, pri);
    }
}

/* keep a copy of the page on screen, to be shown while the next movie is opened */
void MsvMovieRenderer::Method_1C260() {
    MsvCamera *cam = (MsvCamera *) ((paf::PhScene *) widget->unk1D0)->GetCamera(0);
    paf::SurfaceRCPtr<paf::Surface> rc(cam->surface);
    if (rc.ptr != 0) {
        paf::Surface *dst = back.ptr;
        if (dst != 0 && widget->metaAlpha == 1.0f) {
            s32 page = rc.ptr->GetActivePage((paf::Surface::PageMode)1);
            dst->Copy(0, rc, page);
            backValid = 1;
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001C340(s32 a0, s32 *a1, s32 a2);
#endif

#if FW_VERSION == 100
s32 func_0001C340(s32 a0, s32 *a1, s32 a2) {
    if (a2 == 0) func_0000E7B0(a0 + 0x4D8, *a1);
    else if (a2 == 2) func_0000E7B0(a0 + 0x4D0, *a1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* draw the current picture; without one, a black screen */
void MsvMovieRenderer::Method_1B858() {
    if (widget == NULL) {
        return;
    }
    if (widget->vIsInherit((const char *) D_000495C8) != 0) {
        MsvMovieWidget *scr = widget;
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        scr->DoCallBack(0x80002, &ev);
        MsvPictureSlot *slot = &scr->slot;
        if (slot == NULL || slot->state == 2) {
            DrawBlack();
        } else {
            DrawPicture(slot);
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* draw a picture, and the black borders when the picture size or the zoom has changed */
void MsvMovieRenderer::DrawPicture(MsvPictureSlot *slot) {
    MsvMovieWidget *scr = widget;
    MsvPictureItem *item = slot->item;
    bool dirty = scr->zoomDirty;
    bool changed = false;
    MsvPicture *pic;
    if (item != 0 && (pic = item->pic) != 0) {
        if (pic->width != width || pic->height != height) {
            width = pic->width;
            changed = true;
            height = pic->height;
            unk588 = 0;
            D_0005DAA0.bufferWidth16 = (pic->width >> 4) + 2;
            D_0005DAA0.bufferHeight16 = pic->height >> 4;
        }
    }
    if (dirty || changed) {
        if (width == 320 && height == 240) {
            switch (scr->zoomMode) {
            case 0:
            default:
                size.x = 360.0f;
                size.y = 270.0f;
                break;
            case 1:
                size.x = 480.0f;
                size.y = 360.0f;
                break;
            case 2:
                size.x = 480.0f;
                size.y = 270.0f;
                break;
            case 3:
                size.x = 320.0f;
                size.y = 240.0f;
                break;
            }
        } else if (width == 160 && height == 112) {
            switch (scr->zoomMode) {
            case 0:
            default:
                size.x = 380.0f;
                size.y = 266.0f;
                break;
            case 1:
                size.x = 480.0f;
                size.y = 336.0f;
                break;
            case 2:
                size.x = 480.0f;
                size.y = 270.0f;
                break;
            case 3:
                size.x = 160.0f;
                size.y = 112.0f;
                break;
            }
        } else {
            size.x = 480.0f;
            size.y = 270.0f;
        }
        func_0000F280_v150((MsvZoomCtrl *) scr, width, height, unk588);
        prims[1].SetStyle(0x12, vec4(480.0f, (272.0f - size.y) * 0.5f, 0.0f, 1.0f));
        prims[2].SetStyle(0x12, vec4(480.0f, (272.0f - size.y) * 0.5f, 0.0f, 1.0f));
        prims[3].SetStyle(0x12, vec4((480.0f - size.x) * 0.5f, size.y, 0.0f, 1.0f));
        prims[4].SetStyle(0x12, vec4((480.0f - size.x) * 0.5f, size.y, 0.0f, 1.0f));
        prims[1].SetStyle(0x10, vec4(0.0f, (size.y + 272.0f) * 0.25f, 0.0f, 1.0f));
        prims[2].SetStyle(0x10, vec4(0.0f, -(size.y + 272.0f) * 0.25f, 0.0f, 1.0f));
        prims[3].SetStyle(0x10, vec4((size.x + 480.0f) * 0.25f, 0.0f, 0.0f, 1.0f));
        prims[4].SetStyle(0x10, vec4(-(size.x + 480.0f) * 0.25f, 0.0f, 0.0f, 1.0f));
        vec4 black(0.0f, 0.0f, 0.0f, widget->metaAlpha);
        prims[1].Render(widget, black);
        prims[2].Render(widget, black);
        prims[3].Render(widget, black);
        prims[4].Render(widget, black);
    }
    prims[0].render->SetStyle(7, 0x11);
    if (slot->state == 3 && backValid) {
        DrawCopy();
        vec4 black(0.0f, 0.0f, 0.0f, widget->metaAlpha);
        prims[1].Render(widget, black);
        prims[2].Render(widget, black);
        prims[3].Render(widget, black);
        prims[4].Render(widget, black);
    } else if (item == NULL || item->pic == NULL) {
        DrawBlack();
    } else {
        pic = item->pic;
        SceMpegBaseCscParam csc;
        u32 luma, chroma;
        u8 *y, *u, *v;
        y = pic->y;
        csc.bufferWidth16 = pic->width;
        csc.bufferHeight16 = pic->height;
        csc.unk08 = 0;
        csc.unk0C = 1;
        luma = (pic->width + 0x20) * (pic->height >> 1);
        chroma = ((pic->width >> 1) + 0x10) * (pic->height >> 2);
        v = (u8 *) pic->v;
        csc.y = y;
        csc.y2 = y + luma;
        u = (u8 *) pic->u;
        csc.cr = u;
        csc.cb = v;
        csc.cr2 = u + chroma;
        csc.cb2 = v + chroma;
        sceMpegBaseYCrCbCopyVme(&D_0005DAA0, &csc, 3);
        backValid = true;
        DrawCopy();
    }
}

/* draw the copied picture in four strips */
void MsvMovieRenderer::DrawCopy() {
    Method_1C384();
    func_0000E7B0((s32) &prims[0].tex, frame);
    u8 *dst = (u8 *) ((paf::Surface *) prims[0].tex)->Lock();
    s32 r = sceMpegBaseCscVme(dst, dst + ((height >> 1) << 11), 0x200, &D_0005DAA0);
    if (r != 0) {
        sce_paf_private_printf((M2C_UNK *) D_00063F88, r);
    }
    ((paf::Surface *) prims[0].tex)->Unlock();
    vec4 pos(prims[0].pos);
    vec4 quarter(size.x * 0.25f, size.y, size.z, 1.0f);
    prims[0].SetStyle(0x12, quarter);
    s32 strip = width >> 2;
    pos.x = -prims[0].size.x * 0.5f * 3.0f;
    s32 u = 0;
    for (s32 i = 0; i < 4; i++) {
        prims[0].SetStyle(0x10, pos);
        SET_PRIM_UV(prims[0], (float) u, 0.0f, (float) strip, (float) (s32) height);
        DrawSprite(0);
        pos.x += prims[0].size.x;
        u += strip;
    }
    func_0001C3F4(0);
}
#endif

#if FW_VERSION == 103
/* draw a picture, and the black borders when the picture size or the zoom has changed */
void MsvMovieRenderer::DrawPicture(MsvPictureSlot *slot) {
    MsvMovieWidget *scr = widget;
    MsvPictureItem *item = slot->item;
    bool dirty = scr->zoomDirty;
    bool changed = false;
    MsvPicture *pic;
    if (item != 0 && (pic = item->pic) != 0) {
        if (pic->width != width || pic->height != height) {
            width = pic->width;
            changed = true;
            height = pic->height;
            unk588 = 0;
            D_0005DAA0.bufferWidth16 = (pic->width >> 4) + 2;
            D_0005DAA0.bufferHeight16 = pic->height >> 4;
        }
    }
    if (dirty || changed) {
        if (width == 320 && height == 240) {
            switch (scr->zoomMode) {
            case 0:
            default:
                size.x = 360.0f;
                size.y = 270.0f;
                break;
            case 1:
                size.x = 480.0f;
                size.y = 360.0f;
                break;
            case 2:
                size.x = 480.0f;
                size.y = 270.0f;
                break;
            case 3:
                size.x = 320.0f;
                size.y = 240.0f;
                break;
            }
        } else if (width == 160 && height == 112) {
            switch (scr->zoomMode) {
            case 0:
            default:
                size.x = 380.0f;
                size.y = 266.0f;
                break;
            case 1:
                size.x = 480.0f;
                size.y = 336.0f;
                break;
            case 2:
                size.x = 480.0f;
                size.y = 270.0f;
                break;
            case 3:
                size.x = 160.0f;
                size.y = 112.0f;
                break;
            }
        } else {
            size.x = 480.0f;
            size.y = 270.0f;
        }
        func_0000F280_v150((MsvZoomCtrl *) scr, width, height, unk588);
        prims[1].SetStyle(0x12, vec4(480.0f, (272.0f - size.y) * 0.5f, 0.0f, 1.0f));
        prims[2].SetStyle(0x12, vec4(480.0f, (272.0f - size.y) * 0.5f, 0.0f, 1.0f));
        prims[3].SetStyle(0x12, vec4((480.0f - size.x) * 0.5f, size.y, 0.0f, 1.0f));
        prims[4].SetStyle(0x12, vec4((480.0f - size.x) * 0.5f, size.y, 0.0f, 1.0f));
        prims[1].SetStyle(0x10, vec4(0.0f, (size.y + 272.0f) * 0.25f, 0.0f, 1.0f));
        prims[2].SetStyle(0x10, vec4(0.0f, -(size.y + 272.0f) * 0.25f, 0.0f, 1.0f));
        prims[3].SetStyle(0x10, vec4((size.x + 480.0f) * 0.25f, 0.0f, 0.0f, 1.0f));
        prims[4].SetStyle(0x10, vec4(-(size.x + 480.0f) * 0.25f, 0.0f, 0.0f, 1.0f));
        vec4 black(0.0f, 0.0f, 0.0f, widget->metaAlpha);
        prims[1].Render(widget, black);
        prims[2].Render(widget, black);
        prims[3].Render(widget, black);
        prims[4].Render(widget, black);
    }

    if (slot->state == 3 && backValid) {
        prims[0].render->SetStyle(7, 0x11);
        DrawCopy();
        vec4 black(0.0f, 0.0f, 0.0f, widget->metaAlpha);
        prims[1].Render(widget, black);
        prims[2].Render(widget, black);
        prims[3].Render(widget, black);
        prims[4].Render(widget, black);
    } else if (item == NULL || item->pic == NULL) {
        DrawBlack();
    } else {
        pic = item->pic;
        SceMpegBaseCscParam csc;
        u32 luma, chroma;
        u8 *y, *u, *v;
        y = pic->y;
        csc.bufferWidth16 = pic->width;
        csc.bufferHeight16 = pic->height;
        csc.unk08 = 0;
        csc.unk0C = 1;
        luma = (pic->width + 0x20) * (pic->height >> 1);
        chroma = ((pic->width >> 1) + 0x10) * (pic->height >> 2);
        v = (u8 *) pic->v;
        csc.y = y;
        csc.y2 = y + luma;
        u = (u8 *) pic->u;
        csc.cr = u;
        csc.cb = v;
        csc.cr2 = u + chroma;
        csc.cb2 = v + chroma;
        sceMpegBaseYCrCbCopyVme(&D_0005DAA0, &csc, 3);
        backValid = true;
        DrawCopy();
    }
}

/* draw the copied picture in four strips */
void MsvMovieRenderer::DrawCopy() {
    func_0000E7B0((s32) &prims[0].tex, frame);
    u8 *dst = (u8 *) ((paf::Surface *) prims[0].tex)->Lock();
    s32 r = sceMpegBaseCscVme(dst, dst + ((height >> 1) << 11), 0x200, &D_0005DAA0);
    if (r != 0) {
        sce_paf_private_printf((M2C_UNK *) D_00063F88, r);
    }
    ((paf::Surface *) prims[0].tex)->Unlock();
    vec4 pos(prims[0].pos);
    vec4 quarter(size.x * 0.25f, size.y, size.z, 1.0f);
    prims[0].SetStyle(0x12, quarter);
    s32 strip = width >> 2;
    pos.x = -prims[0].size.x * 0.5f * 3.0f;
    s32 u = 0;
    for (s32 i = 0; i < 4; i++) {
        prims[0].SetStyle(0x10, pos);
        SET_PRIM_UV(prims[0], (float) u, 0.0f, (float) strip, (float) (s32) height);
        DrawSprite(0);
        pos.x += prims[0].size.x;
        u += strip;
    }
    func_0001C3F4(0);
    Method_1C384();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* keep a copy of the page on screen, to be shown while the next movie is opened */
void MsvMovieRenderer::Method_1C260() {
    MsvCamera *cam = (MsvCamera *) ((paf::PhScene *) widget->unk1D0)->GetCamera(0);
    paf::SurfaceRCPtr<paf::Surface> rc(cam->surface);
    if (rc.ptr != 0) {
        paf::Surface *dst = back.ptr;
        if (dst != 0) {
            if (widget->metaAlpha == 1.0f) {
                s32 page = rc.ptr->GetActivePage((paf::Surface::PageMode)1);
                dst->Copy(0, rc, page);
                backStale = 0;
            }
            backValid = 1;
        }
    }
}

s32 func_0001C340(s32 arg0, s32 *arg1, s32 arg2) {
    if (arg2 != 0) {

    } else {
        func_0000E7B0(arg0 + 0x59C, *arg1);
    }
    return 0;
}

void MsvMovieRenderer::DrawBlack() {
    prims[6].SetStyle(0x12, size);
    prims[6].Render(widget, vec4(0.0f, 0.0f, 0.0f, 1.0f));
}
#endif

#if FW_VERSION < 201
void MsvMovieRenderer::Method_1C384() {
    paf::PhHandler *h = widget;
    if (h) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        h->DoCallBack(0x80003, &ev);
    }
}

void func_0001C3F4(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

Class_000641B0::~Class_000641B0() {
}

Class_00064118::~Class_00064118() {
    this->unk8 = &D_00062A70;
}

void func_0001C4A0(VideoStateObj *arg0, s32 arg1) {
    arg0->unk04 = arg1;
}

void func_00020994(PhSRenderWrap *arg0, s32 arg1, bool arg2) {
    arg0->render.SetStyle((int) (arg1), arg2);
}

void func_0001C4C8(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), (int) (arg2));
}

void func_0001C4E4(PhSRenderWrap *arg0, s32 arg1, float farg0) {
    arg0->render.SetStyle((int) (arg1), (float) (farg0));
}

void func_0001C500(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" s32 func_00020A08(void ***a0, s32 a1, s32 a2, u8 a3) {
    s32 r = -1;
    if (__builtin_expect(a1 == 0, 1)) {
        r = ((s32 (*)(void *, s32, s32))(*a0)[3])(a0, a2, a3);
    }
    return r;
}

s32 func_00020A4C(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x10 / 4])(a, b, c);
}

s32 func_00020A8C(s32 a, s32 f, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32))(*(s32 **)a)[0x14 / 4])(a, c);
}

s32 func_00020AC8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x18 / 4])(a, b, c);
}

void func_00020B08(VideoPluginVt **arg0, s32 arg1, s32 arg2) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn0C)(arg0, arg1, arg2 & 0xFF);
}

void func_0001C640(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn10)();
}

void func_0001C664(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn14)();
}

void func_0001C688(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}

void func_00020B98(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0001C6D0(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn20)();
}

void func_0001C6F4(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn24)();
}

void func_0001C718(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn28)();
}

void func_0001C73C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0001C758(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(int *) (arg2));
}

void func_0001C774(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0001C790(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00020C98(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x4c / 4])(a, b, c);
}

s32 func_00020CD8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x50 / 4])(a, b, c);
}

s32 func_00020D18(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x54 / 4])(a, b, c);
}

s32 func_00020D58(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x58 / 4])(a, b, c);
}

void func_0001C8AC(void) {

}

s32 func_0001C8B4(void) {
    return -1;
}

s32 func_0001C8BC(void) {
    return -1;
}

s32 func_0001C8C4(void) {
    return -1;
}

s32 func_0001C8CC(void) {
    return -1;
}

s32 func_0001C8D4(void) {
    return 0;
}

s32 func_0001C8DC(void) {
    return 0;
}

s32 func_0001C8E4(void) {
    return 1;
}

void func_0001C8EC(void) {

}

struct PrimHolder1C8F4 { u8 pad0[4]; paf::PhWidget *w; u8 pad8[0x18]; paf::PhSPrim prim; 
 void draw(paf::PhWidget *w) {
    if (__builtin_expect(w != 0, 0)) {
        vec4 v = *(vec4 *)((char *)w + 0x210);
        v.w *= *(float *)((char *)w + 0x208);
        prim.Render(w, v);
    }
 }
    void Method_1C8F4();
};

void PrimHolder1C8F4::Method_1C8F4() { this->draw(this->w); }

s32 func_0001C95C(s32 arg0, s32 *arg1) {
    func_0000E7B0(arg0 + 0x84, *arg1);
    return 0;
}

extern s32 D_00064080;
struct RC_20DC8 { void (**vt)(RC_20DC8 *); int cnt; };
struct O_20DC8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_20DC8 *p84; };

extern "C" void func_00020DC8(O_20DC8 *t) {
    void **b = &t->vt20;
    t->vt0 = &D_00064080;
    RC_20DC8 *r = t->p84;
    *b = (char *)&PRX_ZERO + 8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = &D_000641B0;
    t->vt0 = &D_00064118;
    t->vt8 = &D_00062A70;
}

struct RC_1CA1C { void (**vt)(RC_1CA1C *); int cnt; };
struct O_1CA1C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1CA1C *p84; };

extern "C" void func_0001CA1C(O_1CA1C *t) {
    void **b = &t->vt20;
    t->vt0 = &D_00064080;
    RC_1CA1C *r = t->p84;
    *b = (char *)&PRX_ZERO + 8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = &D_000641B0;
    t->vt0 = &D_00064118;
    t->vt8 = &D_00062A70;
    ::operator delete((void *)(t));
}

void func_0001CAC0(VideoStateObj *arg0, VideoQuad4 *arg1) {
    arg0->unk50 = arg1->w[0];
    arg0->unk54 = arg1->w[1];
    arg0->unk58 = arg1->w[2];
    arg0->unk5C = arg1->w[3];
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00063F88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00048360);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00064118);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_000641B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_000189E4", D_00064080);
#endif

#if FW_VERSION == 100
extern const char D_00048538[0x20] = "CMsgQue : Queue Full\n";
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern const char D_00048538[0x28] = "CMsgQue : Queue Full[%s]\n";
#endif

#if FW_VERSION < 201
s32 CMsgQue::Push(CMsg *msg) {
    s32 ret = 0;
    this->mtx.Lock();
    s32 pos = this->tail;
    s32 next = pos + 1;
    if (!(next == this->head || (next == this->cap && this->head == 0))) {
        this->tail = next;
        this->buf[pos] = *msg;
        if (next >= this->cap) this->tail = 0;
        ret = 1;
        ((s32 (*)(s32, s32)) func_000252FC)(this->ev.id, 1);
    } else {
#if FW_VERSION == 100
        func_0001D0D4(D_00048538);
#else
        func_0001D0D4(D_00048538, *(const char **) ((u8 *) this + 0x24));
#endif
    }
    this->mtx.Unlock();
    return ret;
}

struct Item23FAC { long a, b, c, d; };
struct Q23FAC { u8 p0[4]; s32 head; u8 p8[8]; Item23FAC *buf; s32 tail; s32 cap; CMutex mtx; };

extern "C" s32 func_00023FAC(Q23FAC *q, Item23FAC *out) {
    q->mtx.Lock();
    s32 r = 0;
    s32 h = q->head;
    if (h != q->tail) {
        s32 nh = h + 1;
        q->head = nh;
        Item23FAC *e = (Item23FAC *)(h * 16 + (s32)q->buf);
        r = 1;
        *out = *e;
        if (nh >= q->cap) q->head = 0;
    }
    q->mtx.Unlock();
    return r;
}

extern s32 D_000643C8;
extern s32 D_000643D8;
#endif

#if FW_VERSION == 100
extern "C" void func_00024054(s32 *a0, s32 a1, s32 a2, s32 a3) {
    a0[0] = (s32)&D_000643C8;
    a0[2] = (s32)&D_000643D8;
    func_0001DBF4(a0 + 3, a3);
    func_00025184(a0 + 7, a2);
    a0[6] = a1;
    a0[4] = (s32)operator new[](a1 * 16);
    a0[5] = 0;
    a0[1] = 0;
}
#endif

#if FW_VERSION < 201
extern s32 D_000643C8;
extern s32 D_000643D8;
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00024054(s32 *a0, s32 a1, s32 a2, s32 a3) {
    a0[0] = (s32)&D_000643C8;
    a0[2] = (s32)&D_000643D8;
    func_0001DBF4(a0 + 3, a3);
    func_00025184(a0 + 7, a2);
    a0[6] = a1;
    a0[4] = (s32)operator new[](a1 * 16);
    a0[9] = a3;
    a0[1] = 0;
    a0[5] = 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000240E8(s32 *a0, s32 a1, s32 a2, s32 a3) {
    a0[0] = (s32)&D_000643C8;
    a0[2] = (s32)&D_000643D8;
    func_0001DBF4(a0 + 3, a3);
    func_00025184(a0 + 7, a2);
    a0[6] = a1;
    a0[4] = (s32)operator new[](a1 * 16);
#if FW_VERSION >= 103 && FW_VERSION < 201
    a0[9] = a3;
    a0[1] = 0;
    a0[5] = 0;
#else
    a0[5] = 0;
    a0[1] = 0;
#endif
}
#endif
