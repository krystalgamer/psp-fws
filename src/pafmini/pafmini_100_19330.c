/* lang: c++ */
/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags[100,150,151,152]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
/* bits per pixel */
extern "C" s32 func_000192D8(ImageMode arg0) {
    s32 r = 0;
    switch (arg0) {
    case -1: r = 0; break;
    case 0: case 1: case 2: r = 0x10; break;
    case 3: r = 0x20; break;
    case 4: r = 4; break;
    case 5: r = 8; break;
    case 6: r = 0x10; break;
    case 7: r = 0x20; break;
    }
    return r;
}

struct Dim2_194EC {
    s32 w;
    s32 h;
    Dim2_194EC() {}
    Dim2_194EC(s32 w_, s32 h_) : w(w_), h(h_) {}
    Dim2_194EC &operator+=(const Dim2_194EC &o) { w += o.w; h += o.h; return *this; }
    Dim2_194EC &operator/=(const s32 &d) { w /= d; h /= d; return *this; }
};
struct Rect_193E0 {
    Dim2_194EC pos;
    Dim2_194EC size;
};
struct Obj_19330 {
    Dim2_194EC ext;
    u8 pad08[8];
    Rect_193E0 rect;
    u8 pad20[0x18];
    ImageMode fmt;
    u8 pad3C[4];
    s32 mode;
    u8 pad44[4];
    u16 alignW;
    u16 alignH;

    Dim2_194EC GetDim(s32 level);

    Rect_193E0 GetRect(s32 level);
    s32 GetStride(s32 level);
    s32 GetHeight(s32 level);
    s32 GetSize(s32 level);
};

Dim2_194EC Obj_19330::GetDim(s32 level) {
    if (this->mode == 1) {
        Dim2_194EC sz = this->ext;
        for (s32 i = 0; i < level; i++) {
            s32 two = 2;
            sz += Dim2_194EC(1, 1);
            sz /= two;
        }
        return sz;
    }
    return this->ext;
}

Rect_193E0 Obj_19330::GetRect(s32 level) {
    if (this->mode == 1) {
        Rect_193E0 r = this->rect;
        for (s32 i = 0; i < level; i++) {
            s32 two = 2;
            Dim2_194EC o1(1, 1);
            r.pos += o1;
            r.pos /= two;
            Dim2_194EC o2(1, 1);
            r.size += o2;
            r.size /= two;
        }
        return r;
    }
    return this->rect;
}

static inline s32 alignUp(s32 v, s32 a) {
    return ((v + a - 1) / a) * a;
}

s32 Obj_19330::GetStride(s32 level) {
    s32 bpp = func_000192D8(fmt);
    Dim2_194EC d = GetDim(level);
    return alignUp((bpp * d.w + 7) / 8, alignW);
}

s32 Obj_19330::GetHeight(s32 level) {
    Dim2_194EC d = GetDim(level);
    return alignUp(d.h, alignH);
}

s32 Obj_19330::GetSize(s32 level) {
    Dim2_194EC d = GetDim(level);
    s32 bpp = func_000192D8(fmt);
    return alignUp((bpp * d.w + 7) / 8, alignW) * alignUp(d.h, alignH);
}
#endif
