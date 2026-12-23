/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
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
    u8 pad20[0x20];
    s32 mode;

    Dim2_194EC GetDim(s32 level);

    Rect_193E0 GetRect(s32 level);
    s32 GetStride(s32 a1);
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

extern "C" s32 func_000192D8(s32);

s32 Obj_19330::GetStride(s32 a1) {
    s32 bpp = func_000192D8(*(s32 *)((u8 *)this + 0x38));
    Dim2_194EC d = this->GetDim(a1);
    s32 bytes = (bpp * d.w + 7) / 8;
    s32 align = *(u16 *)((u8 *)this + 0x48);
    return ((bytes + align - 1) / align) * align;
}
#endif
