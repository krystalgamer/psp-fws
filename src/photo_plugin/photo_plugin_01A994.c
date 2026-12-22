/* cflags: -O2 -ffunction-sections -fno-gcse */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the base dtor is out of line in another TU (1C9FC) and inline here */

inline Class_00025008::~Class_00025008() {
}

s32 func_0001CDD4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x40 + LAYOUT_150_M12));
}

// symbol: func_00007000

extern "C" PhNodeList *func_00007000(s32 self_raw, u32 i) {
    PhNodeList *self = (PhNodeList *)self_raw;
    if (i < self->Count()) {
        return (PhNodeList *) self->items.At(i);
    }
    return 0;
}

struct V1CE30 {
    virtual ~V1CE30();
};
struct Iter1CE30 {
    V1CE30 **p;
    Iter1CE30() : p(0) {}
    Iter1CE30(V1CE30 **x) : p(x) {}
    ~Iter1CE30() {}
    Iter1CE30 &operator++() { p++; return *this; }
    Iter1CE30 operator+(s32 n) const { Iter1CE30 a(*this); a.p += n; return Iter1CE30(a.p); }
    bool operator!=(const Iter1CE30 &o) const { return p != o.p; }
    V1CE30 *operator*() const { return *p; }
};
typedef Iter1CE30 (*Erase1CE30Fn)(void *, Iter1CE30, Iter1CE30);
struct Vec1CE30 {
    V1CE30 **data;
    s32 count;
    s32 cap;
    s32 unkC;
    Iter1CE30 begin() { return Iter1CE30(data); }
    Iter1CE30 end() { return Iter1CE30(data + count); }
    Iter1CE30 erase(Iter1CE30 pos) {
        return ((Erase1CE30Fn)func_0001E3B8)(this, pos, pos + 1);
    }
};
struct Obj1CE30 {
    u8 pad0[0x3C];
    Vec1CE30 vec;
};

extern "C" void func_0001CE30(Obj1CE30 *self, V1CE30 *item) {
    for (Iter1CE30 it = self->vec.begin(); it != self->vec.end(); ++it) {
        if (*it == item) {
            self->vec.erase(it);
            delete item;
            func_00017DC4((s32)self);
            break;
        }
    }
}
#endif
