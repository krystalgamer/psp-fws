/* compiler[100,150]: 1.5.1 */
/* cflags[100,150,151,152]: -O2 -fno-merge-constants */
/* cflags: -Os */
/* lang: c++ */
/* compiler[151]: 1.8.3 */
/* compiler[152]: 1.8.3 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
s32 func_00042F74(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;

    var_a1 = arg1;
    var_v0 = 0;
    if (var_a1 > 0) {
        var_a0 = 0;
        var_v1 = 0x1E;
        do {
            var_v1 -= 1;
            var_a0 += var_a1 & 1;
            var_a1 = var_a1 >> 1;
        } while (var_v1 >= 0);
        var_v0 = var_a0 == 1;
    }
    return var_v0;
}

int paf::Image::SetExtent(const paf::ImageExtent &e, paf::OpResizeType t) {
    if (e.w <= 0 || e.h <= 0) {
        return 0;
    }
    if (format == 0 || format == 4) {
        return 0;
    }
    extent = e;
    paf::ImageRect r(0, 0, e.w, e.h);
    rect = r;
    resizeType = t;
    return 1;
}

paf::ImageExtent paf::Image::GetOriginalExtent() const {
    return originalExtent;
}

s32 func_0004303C(struct Unk_func_0004303C_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00042F74(arg0, arg1) != 0) {
        arg0->unk74 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00043080(struct Unk_func_00043080_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00042F74(arg0, arg1) != 0) {
        arg0->unk76 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

namespace paf {
struct ImagePoint_sc {
    s32 x, y;
    ImagePoint_sc() {}
    ImagePoint_sc(s32 x_, s32 y_) : x(x_), y(y_) {}
};
struct ImageRect_sc {
    ImagePoint_sc pos;
    ImageExtent ext;
    ImageRect_sc() {}
    ImageRect_sc(s32 x_, s32 y_, s32 w_, s32 h_) {
        pos.x = x_; pos.y = y_; ext.w = w_; ext.h = h_;
    }
};
static inline __attribute__((always_inline)) bool Intersect_sc(ImageRect_sc &a, const ImageRect_sc &b) {
    ImagePoint_sc br0(a.pos.x + a.ext.w, a.pos.y + a.ext.h);
    ImagePoint_sc p = b.pos;
    ImagePoint_sc br1;
    ImageExtent e = b.ext;
    p.x += e.w;
    p.y += e.h;
    br1.x = p.x;
    br1.y = p.y;
    if (a.pos.x < b.pos.x) a.pos.x = b.pos.x;
    if (a.pos.y < b.pos.y) a.pos.y = b.pos.y;
    a.ext.w = (br0.x > br1.x ? br1.x : br0.x) - a.pos.x;
    a.ext.h = (br0.y > br1.y ? br1.y : br0.y) - a.pos.y;
    return a.ext.w > 0 && a.ext.h > 0;
}
}
#endif

#if FW_VERSION < 200
int paf::Image::SetClip(const paf::ImageRect &r) {
    paf::ImageRect_sc clip(0, 0, extent.w, extent.h);
    if (!paf::Intersect_sc(clip, *(const paf::ImageRect_sc *)&r)) {
        return 0;
    }
    *(paf::ImageRect_sc *)&rect = clip;
    return 1;
}
#endif

#if FW_VERSION < 151
int paf::Image::SetSubRect(const paf::ImageRect &r) {
    if (format == 0) goto fail;
    if (format == 4) goto fail;
    if (format != 2) return 0;
    {
        paf::ImageRect_sc sub;
        paf::ImageExtent ext = GetOriginalExtent();
        sub.pos.x = 0;
        sub.pos.y = 0;
        sub.ext.w = ext.w;
        sub.ext.h = ext.h;
        if (paf::Intersect_sc(sub, *(const paf::ImageRect_sc *)&r)) {
            *(paf::ImageRect_sc *)&unk4C = sub;
            goto ok;
        }
    }
fail:
    return 0;
ok:
    return 1;
}
#else
int paf::Image::SetSubRect(const paf::ImageRect &r) {
    bool isNull = format == 0;
    if (isNull || format == 4) return 0;
    if (format == 2) {
        paf::ImageRect_sc sub;
        paf::ImageExtent ext = GetOriginalExtent();
        sub.pos.x = 0;
        sub.pos.y = 0;
        sub.ext = ext;
        if (!paf::Intersect_sc(sub, *(const paf::ImageRect_sc *)&r)) {
            return 0;
        }
        *(paf::ImageRect_sc *)&unk4C = sub;
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 200
s32 paf::Image::Copy() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0004AED4(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}

struct ImgOp_37C84 {
    int Method(int a, int b);
};

int ImgOp_37C84::Method(int a, int b) {
    void *o = (void *)(::operator new((unsigned int)(0x14)));
    ((void (*)(void *, int, int))func_0004B580)(o, a, b);
    if (o) {
        return func_00042C70(this, o);
    }
    return 0;
}
#endif
