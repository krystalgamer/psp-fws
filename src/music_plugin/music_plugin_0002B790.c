/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002B790);

INCLUDE_RODATA("nonmatchings/music_plugin_0002B790", D_0005DF38);

INCLUDE_ASM("nonmatchings/music_plugin_0002B790", func_0002C124);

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
    u8 pad4[0x58];
    Vec2C38C vec;
    u8 pad64[0x2C];
    s32 unk90;
    VObj2C38C *unk94;
    VObj2C38C *unk98;
    VObj2C38C *unk9C;
    VObj2C38C *unkA0;
    VObj2C38C *unkA4;
};
extern "C" s32 func_0002C38C(Self2C38C *self) {
    for (VecIter2C38C it = self->vec.begin(); it != self->vec.end(); it++) {
        (*it)->v18();
    }
    self->unk90 = -1;
    if (self->unk94 != 0) { delete self->unk94; self->unk94 = 0; }
    if (self->unk98 != 0) { delete self->unk98; self->unk98 = 0; }
    if (self->unk9C != 0) { delete self->unk9C; self->unk9C = 0; }
    if (self->unkA0 != 0) { delete self->unkA0; self->unkA0 = 0; }
    if (self->unkA4 != 0) { delete self->unkA4; self->unkA4 = 0; }
    self->v4C();
    return 0;
}
#endif
