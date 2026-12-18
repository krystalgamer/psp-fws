/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" ListNodeC *func_00013858(ListNodeC *arg0);

extern "C" s32 func_00015BAC(s32 arg0, s32 arg1, u8 arg2) {
    s32 k = arg1;
    s32 r;
    if (func_00016CEC(arg0, arg1) != 0) {
        return -4;
    }
    if (arg2) {
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k) + 0x20);
    } else {
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k) + 0x1C);
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00015BAC", D_0005CDA0);


INCLUDE_ASM("nonmatchings/music_plugin_00015BAC", func_00015C1C);

namespace paf {
struct ImageExtent {
    s32 w;
    s32 h;
};
struct ImageSub4 {
    s32 f0;
    s32 f4;
    ImageExtent f8;
};
struct ImageSub2C {
    ImageExtent f0;
    u8 pad8[0x38 - 8];
    ImageMode mode;
    ImageOrder order;
};
class SurfaceBase {
public:
    s32 PixelsToBytes(int) const;
};
class Image {
public:
    s32 f0;
    ImageSub4 sub4;
    u8 pad14[0x2C - 0x14];
    ImageSub2C sub2c;
    ~Image();
};
}

struct V8_16088 {
    const void *data;
    s32 f8;
};

struct V16_16088 {
    paf::Image *img;
    V8_16088 v8;
    s32 err;
};

struct Self16088 {
    u8 pad0[0xC];
    u8 map[0x82C - 0xC];
    paf::SurfacePool *pool0;
    paf::SurfacePool *pool1;
};

struct Surf16088 {
    u8 pad0[0x58];
    void *f58;
    s32 f5C;
    void *f60;
    u8 pad64[0x78 - 0x64];
};

extern "C" s32 func_00017304(Self16088 *, s32, s32);

extern "C" s32 func_00016088(Self16088 *self, s32 key, const V16_16088 &info_, u8 flag) {
    V16_16088 info = info_;
    s32 r = func_00016CEC((s32) self, key);
    if (r != 0) {
        return r;
    }
    s32 status = info.err;
    paf::SurfaceRCPtr<paf::Surface> sp((paf::Surface *) 0);
    paf::Image *img = info.img;
    if (status > 0) {
        V8_16088 v8 = info.v8;
        paf::ImageSub2C *sub2c = &img->sub2c;
        paf::ImageSub4 *sub4 = &img->sub4;
        paf::ImageExtent sz1;
        paf::ImageExtent sz2 = sub2c->f0;
        sz1 = sz2;
        s32 ok;
        do {
            paf::Surface *raw = (paf::Surface *) ::operator new(0x78);
            paf::ImageExtent e1;
            paf::ImageExtent e2 = sub4->f8;
            e1 = e2;
            ImageMode mode = sub2c->mode;
            paf::SurfacePool *pool = flag ? self->pool1 : self->pool0;
            ::new (raw) paf::Surface(pool, sz1.w, sz1.h, mode, (ImageOrder) 2, false, e1.h);
            sp = raw;
            ok = 0;
            Surf16088 *s = (Surf16088 *) sp.ptr;
            if (s->f58 != NULL || s->f60 != NULL) {
                ok = 1;
            }
            if (ok) {
                break;
            }
            sp = (paf::Surface *) 0;
        } while (func_00017304(self, 1, flag) != 0);
        if (ok) {
            paf::Surface *s = sp.ptr;
            ImageOrder ord = sub2c->order;
            s32 stride = ((const paf::SurfaceBase *) s)->PixelsToBytes(sz1.w);
            s->Copy(0, v8.data, ord, stride);
        } else {
            status = -6;
        }
    }
    if (img != NULL) {
        delete img;
    }
    if (flag) {
        *(s32 *) (func_000183F0(self->map, &key) + 0x20) = status;
        *(paf::SurfaceRCPtr<paf::Surface> *) (func_000183F0(self->map, &key) + 0x28) = sp.ptr;
    } else {
        *(s32 *) (func_000183F0(self->map, &key) + 0x1C) = status;
        *(paf::SurfaceRCPtr<paf::Surface> *) (func_000183F0(self->map, &key) + 0x24) = sp.ptr;
    }
    return r;
}

extern "C" s32 *func_00016310(s32 *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4) {
    if (func_00015BAC(arg1, arg2, arg3) == 0) {
        V16_15C1C obj = func_00015C1C(arg1, arg2, arg3, 0, arg4);
        func_00016088((Self16088 *) arg1, arg2, *(V16_16088 *) &obj, arg3);
    }
    s32 *src;
    if (arg3) {
        src = (s32 *)(func_000183F0((u8 *)arg1 + 0xC, &arg2) + 0x28);
    } else {
        src = (s32 *)(func_000183F0((u8 *)arg1 + 0xC, &arg2) + 0x24);
    }
    func_00012F80(arg0, src);
    return arg0;
}

extern "C" s32 func_000163DC(s32 arg0, s32 arg1) {
    s32 t = M2C_FIELD(arg1, s32 *, 0xC);
    if (t != 0) {
        arg1 = (s32)func_00013858((ListNodeC *)t);
    }
    return M2C_FIELD(arg1, s32 *, 0x80) == 2;
}

struct Node35 {
    s32 (**vt)(Node35 *, s32);
    s32 pad4[2];
    Node35 *parent;
};
extern "C" s32 func_000179E4(s32, s32);
extern "C" s32 func_00017768(s32, s32, s32);
extern "C" s32 func_00016418(s32 arg0, s32 arg1x) {
    Node35 *x = (Node35 *)arg1x;
    if (x != 0) {
        if (func_000163DC(arg0, (s32)x) == 0) {
            return (s32)x;
        }
        s32 n = 0;
        Node35 *p = x->parent;
        while (p != 0 && p != x) {
            p = p->parent;
            n++;
        }
        if (n == 1) {
            s32 a = func_000179E4(arg0, (s32)x);
            s32 r = 0;
            if (func_00017768(arg0, (s32)x, a) != 0) {
                r = x->vt[7](x, a);
            }
            x = (Node35 *)r;
        }
    }
    return (s32)x;
}

struct Node34 {
    Node34 *(**vt)(Node34 *);
    s32 pad4[2];
    Node34 *parent;
};
extern "C" s32 func_000164F0(s32 arg0, s32 arg1) {
    Node34 *x = (Node34 *)arg1;
    if (x != 0) {
        if (func_000163DC(arg0, (s32)x) == 0) {
            return (s32)x;
        }
        s32 n = 0;
        Node34 *p = x->parent;
        while (p != 0 && p != x) {
            p = p->parent;
            n++;
        }
        if (n == 2) {
            x = x->vt[2](x);
        }
    }
    return (s32)x;
}

s32 func_00016580(s32 arg0, s32 *arg1) {
    s32 n, i;
    s32 *p;
    if (arg1 == 0) {
        return -1;
    }
    i = 0;
    for (p = (s32 *)arg1[3]; p != 0 && p != arg1; p = (s32 *)p[3]) {
        i++;
    }
    n = i;
    if (func_000163DC(arg0, arg1) != 0 && n == 3) {
        n = 2;
    }
    return n;
}

extern "C" s32 func_00016CEC_r(s32 *, s32 *) __asm__("func_00016CEC");
extern "C" s32 *func_00016418_p(s32 *) __asm__("func_00016418");

extern "C" s32 func_000165FC(s32 *arg0) {
    s32 *r = func_00016418_p(arg0);
    s32 res = 0;
    if (func_00016CEC_r(arg0, r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[10])(r);
    }
    return res;
}

extern "C" s32 func_00016660(s32 *arg0) {
    s32 *r = func_00016418_p(arg0);
    s32 res = 0;
    if (func_00016CEC_r(arg0, r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[8])(r);
    }
    return res;
}

extern "C" s32 func_000166C4(s32 *arg0) {
    s32 *r = func_00016418_p(arg0);
    s32 res = 0;
    if (func_00016CEC_r(arg0, r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[13])(r);
    }
    return res;
}
#endif
