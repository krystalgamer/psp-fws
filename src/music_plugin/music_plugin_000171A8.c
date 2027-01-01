/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-cse-skip-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION < 201
struct Obj_171A8 {
    void **vt;
    s32 w4;
};
extern "C" s32 func_00017CA0(void);
extern "C" s32 func_0001727C(s32 arg0, s32 *arg1, u8 arg2);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000171A8(s32 arg0, struct Obj_171A8 *arg1, s32 arg2_raw) {
    u8 arg2 = (u8) arg2_raw;
    if (arg1 == 0) {
        return 0x80070057;
    }
    switch (arg1->w4) {
    case 0:
    case 3:
    default:
        return 0x80070057;
    case 1:
        if (func_00017CA0() != 0 || arg2 != 0) {
            return 0x80004004;
        }
        return func_0001727C(arg0, (s32 *) arg1, 0);
    case 2:
        if (func_00017CA0() != 0 || arg2 != 0) {
            return 0x80004004;
        }
        return ((s32 (*)(Obj_171A8 *)) arg1->vt[6])(arg1);
    }
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00017058(s32 arg0, MusicPluginVt **arg1);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001727C(s32 arg0, s32 *arg1, u8 arg2) {
    if (arg2 == 0 && func_00017058(arg0, (MusicPluginVt **)arg1) != 0) return 0x80004005;
    return ((s32 (*)(s32 *))(*(s32 **)arg1)[6])(arg1);
}

s32 func_000172D0(u8 *arg0, s32 arg1) {
    s32 out[8];
    func_000186A0(out, arg0 + 0xC, &arg1);
    return out[0] != 0;
}
#endif

#if FW_VERSION < 201
struct Node1744C {
    Node1744C *prev;
    Node1744C *next;
    s32 val;
};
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
    u8 mapC[0x828];
    s32 w834;
    s32 w838;
    Iter1744C begin() { return Iter1744C(head->next); }
    Iter1744C end() { return Iter1744C(head); }
    s32 Evict(s32 limit, u8 flag);
    s32 Erase(Iter1744C *it);
};
#endif

#if FW_VERSION == 100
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

Iter1744C List1744C::Find(s32 key) {
    if (func_000172D0((u8 *) this, key) == 0) {
        return Iter1744C(0);
    }
    Iter1744C it = this->end();
    for (;;) {
        if (it-- == this->begin()) {
            break;
        }
        if (*it == key) {
            break;
        }
    }
    if (*it != key) {
        return Iter1744C(0);
    }
    return it;
}

s32 S_174E0::Erase(Iter1744C *it) {
    if (*it == Iter1744C()) {
        return 0x80070057;
    }
    u8 *e1 = func_000183F0(this->mapC, &(*(*it)));
    this->w834 -= *(s32 *) (e1 + 0x1C);
    u8 *e2 = func_000183F0(this->mapC, &(*(*it)));
    this->w838 -= *(s32 *) (e2 + 0x20);
    func_000186D8((s32) this->mapC, (s32) &(*(*it)));
    func_00018574((MusicList *) this, *(MusicListIter *) it);
    return 0;
}
#endif
