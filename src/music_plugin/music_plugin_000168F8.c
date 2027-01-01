/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
extern "C" {
void *func_000130D8(void *, const void *);
s32 func_00016FB8(void *, s32);
void func_00017B44(s32, s32, s32);
void func_000185DC(s32, s32);
}

struct Obj168F8 {
    virtual ~Obj168F8();
    virtual void v8();
    virtual void *vC(s32, s32, s32);
};

struct VAlloc168F8 {
    ~VAlloc168F8() {}
};

struct StrWrap168F8 {
    Str_000012C0 s;
    s32 len;
    s32 cap;
    inline StrWrap168F8(const VAlloc168F8 &a = VAlloc168F8()) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
    }
    inline StrWrap168F8(const StrWrap168F8 &o) {
        s.buf = (char *)&PRX_ZERO;
        len = 0;
        ((void *(*)(void *, const void *))func_000130D8)(this, &o);
    }
    inline StrWrap168F8 &operator=(const StrWrap168F8 &o) {
        ((void *(*)(void *, const void *))func_000130D8)(this, &o);
        return *this;
    }
};

#if FW_VERSION == 100
struct VMapVal168F8 {
    bool f00;
    StrWrap168F8 s04;
    StrWrap168F8 s10;
    s32 f1C;
    s32 f20;
    paf::SurfaceRCPtr<paf::Surface> surf24;
    paf::SurfaceRCPtr<paf::Surface> surf28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    inline VMapVal168F8() : f00(false), f1C(0), f20(0), surf24(0), surf28(0) {
        f2C = -1;
        f30 = 0;
        f34 = 0;
        f38 = 0;
    }
    inline ~VMapVal168F8() {
        surf24 = (paf::Surface *)0;
        surf28 = (paf::Surface *)0;
    }
};
#else
struct VMapVal168F8 {
    bool f00;
    u8 *text0;
    u8 *text1;
    s32 size0;
    s32 size1;
    paf::SurfaceRCPtr<paf::Surface> surf0;
    paf::SurfaceRCPtr<paf::Surface> surf1;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    inline VMapVal168F8() : f00(false), text0(0), text1(0), size0(0), size1(0), surf0(0), surf1(0) {
        f1C = -1;
        f20 = 0;
        f24 = 0;
        f28 = 0;
    }
    inline ~VMapVal168F8() {
        surf0 = (paf::Surface *)0;
        surf1 = (paf::Surface *)0;
    }
};
#endif

struct VMapPair {
    Obj168F8 *key;
    VMapVal168F8 val;
    inline VMapPair(Obj168F8 *k, const VMapVal168F8 &v) : key(k), val(v) {}
};

struct Self168F8 {
    s32 f0;
    s32 f4;
    s32 f8;
    VMap map;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    u8 f24[4];
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_000168F8(Self168F8 *obj, Obj168F8 *arg1, s32 arg2) {
    if (arg1 == NULL) {
        return 0x80070057;
    }

    MusicListIter it = ((MusicListIter (*)(void *, void *))func_0001744C)(obj, arg1);
    MusicListIter end;
    end.node = 0;
    if (it.node != end.node) {
        func_00018574((MusicList *)obj, it);
        func_000185DC((s32)obj, (s32)&arg1);
        if (arg2 == (s32)0x80040A06) {
            u8 *v = func_000183F0((u8 *)&obj->map, (s32 *)&arg1);
            arg2 = *(s32 *)(v + 0x34);
        } else {
            func_00017B44((s32)obj, (s32)arg1, arg2);
        }
        return arg2;
    }

    if (obj->f4 > obj->f18) {
        func_00016FB8(obj, 0);
    }
    if (arg2 == (s32)0x80040A06) {
        arg2 = func_00017104((s32)obj, (struct Obj17104 *)arg1);
    }

    VMapVal168F8 val;
    val.s04 = ((StrWrap168F8 (*)(void *, void *, s32))func_00017F9C)(obj->f24, arg1->vC(2, 1, 0), obj->f1C);
    val.s10 = ((StrWrap168F8 (*)(void *, void *, s32))func_00017F9C)(obj->f24, arg1->vC(2, 3, 0), obj->f20);
    func_000185DC((s32)obj, (s32)&arg1);
    obj->map.Insert(VMapPair(arg1, val));
    func_00017B44((s32)obj, (s32)arg1, arg2);
    return arg2;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00018C4C(u8 *list, s32 *item);
extern "C" u8 *func_00018954(u8 *, void *, s32);
/* adds an item to the cache (or moves it to the front) and returns its result code */
extern "C" s32 func_000168F8(Self168F8 *obj, Obj168F8 *arg1, s32 arg2) {
    if (arg1 == NULL) {
        return 0x80070057;
    }

    MusicListIter it = ((MusicListIter (*)(void *, void *))func_0001744C)(obj, arg1);
    MusicListIter end;
    end.node = 0;
    if (it.node != end.node) {
        func_00018574((MusicList *)obj, it);
        func_000185DC((s32)obj, (s32)&arg1);
        if (arg2 == (s32)0x80040A06) {
            arg2 = ((VMapVal168F8 *) func_00018C4C((u8 *) &obj->map, (s32 *)&arg1))->f24;
        } else {
            func_00017B44((s32)obj, (s32)arg1, arg2);
        }
        return arg2;
    }

    if (obj->f4 > obj->f18) {
        ((s32 (*)(void *)) func_00016FB8)(obj);
    }
    if (arg2 == (s32)0x80040A06) {
        arg2 = func_00017104((s32)obj, (struct Obj17104 *)arg1);
    }

    VMapVal168F8 val;
    val.text0 = func_00018954(obj->f24, arg1->vC(2, 1, 0), obj->f1C);
    val.text1 = func_00018954(obj->f24, arg1->vC(2, 3, 0), obj->f1C);
    func_000185DC((s32)obj, (s32)&arg1);
    obj->map.Insert(VMapPair(arg1, val));
    func_00017B44((s32)obj, (s32)arg1, arg2);
    return arg2;
}
#endif

#if FW_VERSION < 201
s32 func_00016CEC(s32 arg0, s32 arg1) {
    return func_000168F8((struct Self168F8 *)arg0, (struct Obj168F8 *)arg1, 0x80040A06);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Node17464 {
    Node17464 *prev;
    Node17464 *next;
    s32 val;
};
struct Iter17464 {
    Node17464 *p;
    Iter17464() : p(0) {}
    Iter17464(Node17464 *x) : p(x) {}
    ~Iter17464() {}
    bool operator!=(const Iter17464 &o) const { return p != o.p; }
    s32 &operator*() { return p->val; }
    Iter17464 &operator++() { p = p->next; return *this; }
};
struct List17464 {
    Node17464 *head;
    u8 pad4[8];
    u8 map[0x828];
    Iter17464 begin() { return Iter17464(head->next); }
    Iter17464 end() { return Iter17464(head); }
};
typedef Iter17464 (*Erase17464Fn)(List17464 *, Iter17464, Iter17464);
struct Entry17464 {
    s32 unk0;
    u8 *buf4;
    u8 *buf8;
};
extern "C" MusicListIter *func_00018F0C(MusicListIter *ret, MusicList *list, MusicListIter *first, MusicListIter *last);
extern "C" s32 func_00017464(List17464 *list) {
    Iter17464 it = list->begin();
    while (it != list->end()) {
        Entry17464 *entry = (Entry17464 *) func_00018C4C(list->map, &(*it));
        if (entry->buf4 != 0) {
            delete[] entry->buf4;
            entry->buf4 = 0;
        }
        if (entry->buf8 != 0) {
            delete[] entry->buf8;
            entry->buf8 = 0;
        }
        func_00018ED4((s32) list->map, (s32) &(*it));
        ++it;
    }
    ((Erase17464Fn) func_00018F0C)(list, list->begin(), list->end());
    return 0;
}

extern "C" s32 func_00016E18(s32 arg0, s32 *arg1, u8 arg2, s32 arg3);

extern "C" s32 func_00016D58(s32 arg0, s32 *arg1, u8 arg2) {
    s32 r = 0;
    if (arg1 == 0) {
        return 0x80070057;
    }
    s32 t = arg1[1];
    if (t == 1) {
        r = func_00016E18(arg0, arg1, arg2, 1);
    } else if (t >= 2) {
        if (t == 2) {
            r = func_00016DC8(arg0, (s32) arg1, arg2);
        }
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_00016D0C(s32 *arg0) {
    s32 r = 0;
    while (arg0[1] != 0) {
        func_00016FB8(arg0, 0);
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" s32 func_00016D58(s32 arg0, s32 *arg1) {
    s32 r = 0;
    if (arg1 == 0) {
        return 0x80070057;
    }
    s32 t = arg1[1];
    if (t == 1) {
        r = func_00016E18(arg0, arg1, 1);
    } else if (t >= 2) {
        if (t == 2) {
            r = func_00016DC8(arg0, arg1);
        }
    }
    return r;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
s32 func_00016DC8(s32 arg0, s32 arg1) {
    void *sp0;
    func_000171A8(arg0, arg1, 1);
    func_0001744C(&sp0, arg0, arg1);
    return func_000174E0(arg0, &sp0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00016DC8(s32 arg0, s32 arg1, u8 arg2) {
    void *sp0;
    s32 ret = 0;
    if (arg2 != 0) {
        ret = func_000171A8(arg0, arg1, 1);
    }
    func_0001744C(&sp0, arg0, arg1);
    func_000174E0(arg0, &sp0);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct List16FB8;

struct Node16FB8 {
    Node16FB8 *prev;
    Node16FB8 *next;
    s32 val;
};

struct Iter16FB8 {
    Node16FB8 *p;
    Iter16FB8() : p(0) {}
    Iter16FB8(Node16FB8 *x) : p(x) {}
    ~Iter16FB8() {}
    bool operator!=(const Iter16FB8 &o) const { return p != o.p; }
    s32 &operator*() { return p->val; }
    Iter16FB8 &operator++() { p = p->next; return *this; }
};

struct List16FB8 {
    Node16FB8 *head;
    Iter16FB8 begin() { return Iter16FB8(head->next); }
    Iter16FB8 end() { return Iter16FB8(head); }
    s32 Method_16E18(s32 obj_raw, u8 mark, s32 depth);
    s32 Method_16FB8(u8 arg1);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 List16FB8::Method_16E18(s32 obj_raw, u8 mark, s32 depth) {
    MusicPluginVt **obj = (MusicPluginVt **) obj_raw;
    void *sp0;
    s32 ret = 0;
    s32 n1 = ((s32 (*)(MusicPluginVt **))(*obj)->fn28)(obj);
    for (s32 i = 0; i < n1; i++) {
        s32 child = ((s32 (*)(MusicPluginVt **, s32))(*obj)->fn24)(obj, i);
        if (func_000172D0((u8 *) this, child) != 0) {
            if (mark) {
                func_000171A8((s32) this, child, 1);
            }
            func_0001744C((s32) &sp0, (s32) this, child);
            func_000174E0((s32) this, &sp0);
        }
    }
    s32 n2 = ((s32 (*)(MusicPluginVt **))(*obj)->fn20)(obj);
    for (s32 i = 0; i < n2; i++) {
        void **child = ((void **(*)(MusicPluginVt **, s32))(*obj)->fn1C)(obj, i);
        if (func_000172D0((u8 *) this, (s32) child) != 0) {
            Method_16E18((s32) child, mark, depth + 1);
        }
    }
    if ((depth > 0) & (obj != 0)) {
        if (mark) {
            func_000171A8((s32) this, (s32) obj, 1);
        }
        func_0001744C((s32) &sp0, (s32) this, (s32) obj);
        func_000174E0((s32) this, &sp0);
    } else {
        ret = 0x80070057;
    }
    return ret;
}

s32 List16FB8::Method_16FB8(u8 arg1) {
    s32 ret = 0;
    Iter16FB8 it = this->begin();
    while (it != this->end()) {
#if FW_VERSION == 100
        ret = func_000171A8((s32) this, *it, arg1);
#else
        ret = func_000171A8((s32) this, *it, 0);
#endif
        if (ret == 0) {
            break;
        }
        ++it;
    }
    Iter16FB8 copy(it);
    func_000174E0((s32) this, &copy);
    return ret;
}
#endif

#if FW_VERSION == 100
struct List16FB8;
#endif

#if FW_VERSION < 201
#if FW_VERSION < 103
extern "C" s32 func_00016E18(s32, s32, s32);
#endif
#endif

#if FW_VERSION == 100
struct Node16FB8 {
    Node16FB8 *prev;
    Node16FB8 *next;
    s32 val;
};
struct Iter16FB8 {
    Node16FB8 *p;
    Iter16FB8() : p(0) {}
    Iter16FB8(Node16FB8 *x) : p(x) {}
    ~Iter16FB8() {}
    bool operator!=(const Iter16FB8 &o) const { return p != o.p; }
    s32 &operator*() { return p->val; }
    Iter16FB8 &operator++() { p = p->next; return *this; }
};
struct List16FB8 {
    Node16FB8 *head;
    Iter16FB8 begin() { return Iter16FB8(head->next); }
    Iter16FB8 end() { return Iter16FB8(head); }
    s32 Method_16E18(s32 obj_raw, s32 depth);
    s32 Method_16FB8(u8 arg1);
};

s32 List16FB8::Method_16E18(s32 obj_raw, s32 depth) {
    MusicPluginVt **obj = (MusicPluginVt **) obj_raw;
    void *sp0;
    s32 ret = 0;
    s32 n1 = ((s32 (*)(MusicPluginVt **))(*obj)->fn28)(obj);
    for (s32 i = 0; i < n1; i++) {
        s32 child = ((s32 (*)(MusicPluginVt **, s32))(*obj)->fn24)(obj, i);
        if (func_000172D0((u8 *) this, child) != 0) {
            func_000171A8((s32) this, child, 1);
            func_0001744C((s32) &sp0, (s32) this, child);
            ret = func_000174E0((s32) this, &sp0);
        }
    }
    s32 n2 = ((s32 (*)(MusicPluginVt **))(*obj)->fn20)(obj);
    for (s32 i = 0; i < n2; i++) {
        void **child = ((void **(*)(MusicPluginVt **, s32))(*obj)->fn1C)(obj, i);
        if (func_000172D0((u8 *) this, (s32) child) != 0) {
            Method_16E18((s32) child, depth + 1);
        }
    }
    if ((depth > 0) & (obj != 0)) {
        func_000171A8((s32) this, (s32) obj, 1);
        func_0001744C((s32) &sp0, (s32) this, (s32) obj);
        ret = func_000174E0((s32) this, &sp0);
    }
    return ret;
}

s32 List16FB8::Method_16FB8(u8 arg1) {
    s32 ret = 0;
    Iter16FB8 it = this->begin();
    while (it != this->end()) {
#if FW_VERSION == 100
        ret = func_000171A8((s32) this, *it, arg1);
#else
        ret = func_000171A8((s32) this, *it, 0);
#endif
        if (ret == 0) {
            break;
        }
        ++it;
    }
    Iter16FB8 copy(it);
    func_000174E0((s32) this, &copy);
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00017058(s32 arg0, MusicPluginVt **arg1) {
    s32 r = 0;
    s32 n = ((s32 (*)(MusicPluginVt **))(*arg1)->fn34)(arg1);
    s32 i = 0;
    for (; i < n; i++) {
        r = func_000172D0(arg0, ((s32 (*)(MusicPluginVt **, s32))(*arg1)->fn30)(arg1, i));
        if (r == 1) break;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Obj17104 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14(s32 max);
    s32 type;
};
struct Obj17104Dir {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14();
    s32 type;
};
extern "C" s32 func_000163DC(s32 db, struct Obj17104 *item);

extern "C" s32 func_00017104(s32 db, struct Obj17104 *item) {
    if (func_000163DC(db, item) != 0) {
        ((void (*)(void *, s32)) func_0001F988)(func_0001E318(), 1);
    }
    s32 ret;
    switch (item->type) {
    case 1:
        ret = item->v14(0x7FFFFFFF);
        break;
    case 2:
        ret = ((Obj17104Dir *) item)->v14();
        break;
    case 0:
    case 3:
    default:
        ret = 0x80070057;
        break;
    }
    if (func_000163DC(db, item) != 0) {
        ((void (*)(void *, s32)) func_0001F988)(func_0001E318(), 0);
    }
    return ret;
}

struct Obj_171A8 {
    void **vt;
    s32 w4;
};
#if FW_VERSION < 150
extern "C" u32 func_00019894(u8 *db, s32 item);
#define ITEM_IN_USE_171A8(db, item) func_00019894((u8 *) (db), (s32) (item))
#else
extern "C" u8 func_00018644(u8 *db, s32 item, s32 mask);
#define ITEM_IN_USE_171A8(db, item) func_00018644((u8 *) (db), (s32) (item), 0xFF)
#endif
extern "C" s32 func_0001727C(s32 arg0, s32 *arg1, u8 arg2);

/* delete an item; one in use only when forced */
extern "C" s32 func_000171A8(s32 db, struct Obj_171A8 *item, s32 force_raw) {
    u8 force = (u8) force_raw;
    if (item == 0) {
        return 0x80070057;
    }
    s32 ret;
    switch (item->w4) {
    case 1:
        if (!force && ITEM_IN_USE_171A8(db, item)) {
            ret = 0x80004004;
            break;
        }
        ret = func_0001727C(db, (s32 *) item, force);
        break;
    case 2:
        if (!force && ITEM_IN_USE_171A8(db, item)) {
            ret = 0x80004004;
            break;
        }
        ret = ((s32 (*)(Obj_171A8 *)) item->vt[6])(item);
        break;
    case 0:
    case 3:
    default:
        ret = 0x80070057;
        break;
    }
    return ret;
}

extern "C" s32 func_0001727C(s32 arg0, s32 *arg1, u8 arg2) {
    if (arg2 == 0 && func_00017058(arg0, (MusicPluginVt **)arg1) != 0) return 0x80004005;
    return ((s32 (*)(s32 *))(*(s32 **)arg1)[6])(arg1);
}

s32 func_000172D0(u8 *arg0, s32 arg1) {
    s32 out[8];
    func_000186A0(out, arg0 + 0xC, &arg1);
    return out[0] != 0;
}

struct Node1744C {
    Node1744C *prev;
    Node1744C *next;
    s32 val;
};
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
struct Iter1744C {
    Node1744C *p;
    Iter1744C() : p(0) {}
    Iter1744C(Node1744C *x) : p(x) {}
    ~Iter1744C() {}
    bool operator==(const Iter1744C &o) const { return p == o.p; }
    bool operator!=(const Iter1744C &o) const { return p != o.p; }
    s32 &operator*() { return p->val; }
    Iter1744C &operator++() { p = p->next; return *this; }
    Iter1744C operator--(int) { Iter1744C tmp(*this); p = p->prev; return tmp; }
};
#endif

#if FW_VERSION == 103
struct List1744C {
    Node1744C *head;
    Iter1744C begin() { return Iter1744C(head->next); }
    Iter1744C end() { return Iter1744C(head); }
    Iter1744C Find(s32 key);
};

/* the value of the surface cache's map (func_000183F0 returns it by key); index 1: for a set flag */
struct SurfCacheEntry {
#if FW_VERSION == 100
    u8 unk0[0x1C];
#else
    u8 unk0[0xC];
#endif
    s32 size[2];                                /* bytes, or an error */
    paf::SurfaceRCPtr<paf::Surface> surface[2];
};

struct S_174E0 {
    Node1744C *head;
    u8 pad4[0x8];
#if FW_VERSION == 100
    u8 mapC[0x828];
    s32 w834;
    s32 w838;
#else
    u8 mapC[0x830];
    long used[2];           /* bytes of all entries, by SurfCacheEntry index */
#endif
    Iter1744C begin() { return Iter1744C(head->next); }
    Iter1744C end() { return Iter1744C(head); }
    s32 Evict(s32 limit, u8 flag);
    s32 Erase(Iter1744C *it);
};
#endif

#if FW_VERSION == 150
struct Iter1744C {
    Node1744C *p;
    Iter1744C() : p(0) {}
    Iter1744C(Node1744C *x) : p(x) {}
    ~Iter1744C() {}
    bool operator==(const Iter1744C &o) const { return p == o.p; }
    bool operator!=(const Iter1744C &o) const { return p != o.p; }
    s32 &operator*() { return p->val; }
    Iter1744C &operator++() { p = p->next; return *this; }
    Iter1744C operator--(int) { Iter1744C tmp(*this); p = p->prev; return tmp; }
};

struct List1744C {
    Node1744C *head;
    Iter1744C begin() { return Iter1744C(head->next); }
    Iter1744C end() { return Iter1744C(head); }
    Iter1744C Find(s32 key);
};

/* the value of the surface cache's map (func_000183F0 returns it by key); index 1: for a set flag */
struct SurfCacheEntry {
#if FW_VERSION == 100
    u8 unk0[0x1C];
#else
    u8 unk0[0xC];
#endif
    s32 size[2];                                /* bytes, or an error */
    paf::SurfaceRCPtr<paf::Surface> surface[2];
};

struct S_174E0 {
    Node1744C *head;
    u8 pad4[0x8];
#if FW_VERSION == 100
    u8 mapC[0x828];
    s32 w834;
    s32 w838;
#else
    u8 mapC[0x830];
    long used[2];           /* bytes of all entries, by SurfCacheEntry index */
#endif
    Iter1744C begin() { return Iter1744C(head->next); }
    Iter1744C end() { return Iter1744C(head); }
    s32 Evict(s32 limit, u8 flag);
    s32 Erase(Iter1744C *it);
};
#endif

#if FW_VERSION == 152
struct List1744C {
    Node1744C *head;
    Iter1744C begin() { return Iter1744C(head->next); }
    Iter1744C end() { return Iter1744C(head); }
    Iter1744C Find(s32 key);
};

/* the value of the surface cache's map (func_000183F0 returns it by key); index 1: for a set flag */
struct SurfCacheEntry {
#if FW_VERSION == 100
    u8 unk0[0x1C];
#else
    u8 unk0[0xC];
#endif
    s32 size[2];                                /* bytes, or an error */
    paf::SurfaceRCPtr<paf::Surface> surface[2];
};

struct S_174E0 {
    Node1744C *head;
    u8 pad4[0x8];
#if FW_VERSION == 100
    u8 mapC[0x828];
    s32 w834;
    s32 w838;
#else
    u8 mapC[0x830];
    long used[2];           /* bytes of all entries, by SurfCacheEntry index */
#endif
    Iter1744C begin() { return Iter1744C(head->next); }
    Iter1744C end() { return Iter1744C(head); }
    s32 Evict(s32 limit, u8 flag);
    s32 Erase(Iter1744C *it);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 S_174E0::Evict(s32 limit, u8 flag) {
    s32 total = 0;
    Iter1744C it = this->begin();
    while (it != this->end()) {
        if (flag != 0) {
            if (((SurfCacheEntry *) func_000183F0(this->mapC, &(*it)))->size[1] > 0) {
                total += ((SurfCacheEntry *) func_000183F0(this->mapC, &(*it)))->size[1];
                ((SurfCacheEntry *) func_000183F0(this->mapC, &(*it)))->size[1] = 0;
                ((SurfCacheEntry *) func_000183F0(this->mapC, &(*it)))->surface[1] = (paf::Surface *) 0;
            }
        } else {
            if (((SurfCacheEntry *) func_000183F0(this->mapC, &(*it)))->size[0] > 0) {
                total += ((SurfCacheEntry *) func_000183F0(this->mapC, &(*it)))->size[0];
                ((SurfCacheEntry *) func_000183F0(this->mapC, &(*it)))->size[0] = 0;
                ((SurfCacheEntry *) func_000183F0(this->mapC, &(*it)))->surface[0] = (paf::Surface *) 0;
            }
        }
        if (total >= limit) {
            break;
        }
        ++it;
    }
    return total;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_000172D0(u8 *arg0, s32 arg1);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Iter1744C List1744C::Find(s32 key) {
    if (func_000172D0((u8 *) this, key) == 0) {
        return Iter1744C(0);
    }
    Iter1744C it = this->end();
    while (!(it-- == this->begin())) {
        if (*it == key) {
            break;
        }
    }
    if (*it == key) {
        return it;
    }
    return Iter1744C(0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* drops an item and its texts from the cache */
s32 S_174E0::Erase(Iter1744C *it) {
    if (*it == Iter1744C()) {
        return 0x80070057;
    }
    VMapVal168F8 val = *(VMapVal168F8 *) func_00018C4C(this->mapC, &(**it));
    this->used[0] -= val.size0;
    this->used[1] -= val.size1;
    if (val.text0 != 0) {
        operator delete[](val.text0);
        val.text0 = 0;
    }
    if (val.text1 != 0) {
        operator delete[](val.text1);
        val.text1 = 0;
    }
    func_00018ED4((s32) this->mapC, (s32) &(**it));
    func_00018574((MusicList *) this, *(MusicListIter *) it);
    return 0;
}
#endif
