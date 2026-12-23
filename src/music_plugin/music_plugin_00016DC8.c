/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
s32 func_00016DC8(s32 arg0, s32 arg1) {
    void *sp0;
    func_000171A8(arg0, arg1, 1);
    func_0001744C(&sp0, arg0, arg1);
    return func_000174E0(arg0, &sp0);
}

struct List16FB8;
extern "C" s32 func_00016E18(s32, s32, s32);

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
    void **obj = (void **) obj_raw;
    void *sp0;
    s32 ret = 0;
    s32 n1 = ((s32 (*)(void **))((MusicPluginVt *)(*obj))->fn28)(obj);
    for (s32 i = 0; i < n1; i++) {
        s32 child = ((s32 (*)(void **, s32))((MusicPluginVt *)(*obj))->fn24)(obj, i);
        if (func_000172D0((u8 *) this, child) != 0) {
            func_000171A8((s32) this, child, 1);
            func_0001744C((s32) &sp0, (s32) this, child);
            ret = func_000174E0((s32) this, (s32) &sp0);
        }
    }
    s32 n2 = ((s32 (*)(void **))((MusicPluginVt *)(*obj))->fn20)(obj);
    for (s32 i = 0; i < n2; i++) {
        void **child = ((void **(*)(void **, s32))((MusicPluginVt *)(*obj))->fn1C)(obj, i);
        if (func_000172D0((u8 *) this, (s32) child) != 0) {
            Method_16E18((s32) child, depth + 1);
        }
    }
    if ((depth > 0) & (obj != 0)) {
        func_000171A8((s32) this, (s32) obj, 1);
        func_0001744C((s32) &sp0, (s32) this, (s32) obj);
        ret = func_000174E0((s32) this, (s32) &sp0);
    }
    return ret;
}

s32 List16FB8::Method_16FB8(u8 arg1) {
    s32 ret = 0;
    Iter16FB8 it = this->begin();
    while (it != this->end()) {
        ret = func_000171A8((s32) this, *it, arg1);
        if (ret == 0) {
            break;
        }
        ++it;
    }
    Iter16FB8 copy(it);
    func_000174E0((s32) this, (s32) &copy);
    return ret;
}

extern "C" s32 func_00017058(s32 arg0, void **arg1) {
    s32 r = 0;
    s32 n = ((s32 (*)(void **))((MusicPluginVt *)(*arg1))->fn34)(arg1);
    s32 i = 0;
    for (; i < n; i++) {
        r = func_000172D0(arg0, ((s32 (*)(void **, s32))((MusicPluginVt *)(*arg1))->fn30)(arg1, i));
        if (r == 1) break;
    }
    return r;
}
#endif
