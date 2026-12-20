/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}

VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

s32 func_00011334(const Str_0000389C *s, const char *sub, s32 pos, s32 n) {
    if (n == 0) {
        u32 len = s->len;
        return (u32) pos < len ? pos : len;
    }
    if ((u32) n <= (u32) s->len) {
        u32 i = s->len - n;
        if ((u32) pos < i)
            i = pos;
        for (const char *p = s->buf + i; ; p--) {
            if (*sub == *p && sce_paf_private_strncmp(p, sub, n) == 0)
                return p - s->buf;
            if (p == s->buf)
                break;
        }
    }
    return -1;
}

void func_0000FE80(void) {

}

void func_0000FE88(void) {

}

void func_0000FE90(void) {

}

void func_0000FE98(void) {

}

Class_00024550::~Class_00024550() {
}

Class_00024550_2::Class_00024550_2() {
    operator delete((void *) ((s32) this));

}

Class_00024550_2::~Class_00024550_2() {
}

void func_000115D8(M2C_UNK **arg0) {
    *arg0 = &D_00024550;
}

void func_0000FF48(void) {
    s32 mem = ((vsh::FixedAlloc *) vsh_34DA1B67())->Lock(D_000245C0);

    if (__builtin_expect(mem != 0, 1)) {
        D_00024738 = (void *) Heap_Create(0, vsh_34DA1B67()->unk4, mem);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011714);

s32 func_00027044(s32 arg0) {
    func_00011848();
    return Job_Cancel2(0, arg0);
}

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011848);

// symbol: func_000118C0

s32 func_000118C0(s32 a, s32 b, s32 c, Quad q, void *cb, s32 x, bool f) {
    return func_00011910(a, b, c, q, 0, cb, x, f);
}

struct Rect11910 {
    s32 x, y, w, h;
    Rect11910() : x(0), y(0), w(0), h(0) {}
};
struct Key11910 {
    char *path;
    Rect11910 q;
    s32 a1;
    s32 a2;
    bool a4;
    Key11910() : path(NULL), q(), a1(0), a2(0), a4(0) {}
};
struct MapNode11910 {
    u8 pad[0x2C];
    paf::Image *val;
};
struct MapIt11910 {
    MapNode11910 *n;
    MapIt11910(MapNode11910 *p) : n(p) {}
    MapIt11910(const MapIt11910 &o) : n(o.n) {}
    bool operator==(const MapIt11910 &o) const { return n == o.n; }
    bool operator!=(const MapIt11910 &o) const { return n != o.n; }
    paf::Image *Value() const { return n->val; }
};
struct JobArg11910 {
    Key11910 *key;
    void (*cb)(s32, paf::Image *, void *);
    s32 unk8;
    void *cbArg;
    u8 a7;
};
extern "C" {
extern s32 D_0002554C;
extern s32 D_00025558;
}

extern "C" s32 func_00011910(s32 path_, s32 a1, s32 a2, const Quad &q, bool a4, void *cb_, s32 cbArg_, bool a7) {
    const char *path = (const char *) path_;
    void (*cb)(s32, paf::Image *, void *) = (void (*)(s32, paf::Image *, void *)) cb_;
    void *cbArg = (void *) cbArg_;

    Key11910 *key = new Key11910();
    key->path = new char[sce_paf_private_strlen((s32) path) + 1];
    ((char *(*)(char *, const char *)) sce_paf_private_strcpy)(key->path, path);
    key->q = *(const Rect11910 *) &q;
    key->a4 = a4;
    key->a1 = a1;
    key->a2 = a2;
    MapIt11910 it = ((MapIt11910 (*)(void *, Key11910 *)) func_00012CB4)(&D_0002554C, key);
    if (it != MapIt11910((MapNode11910 *) 0)) goto found;
    {
        JobArg11910 *ja = new JobArg11910;
        ja->unk8 = 0;
        ja->cbArg = cbArg;
        ja->cb = cb;
        ja->key = key;
        ja->a7 = a7;
        s32 job = (s32) Job_Start(0, (void (*)(void ***)) func_00012230, ja, -1, -1, (M2C_UNK *) func_00010C18);
        ((void (*)(void *, const s32 *)) func_00012CEC)(&D_00025558, &job);
        return job;
    }
found:
    paf::Image *img = it.Value();
    if (cb != NULL) {
        cb(0, img, cbArg);
    }
    return 0;
}

// symbol: func_0001036C

s32 PhAddItem(s32 a, s32 b, s32 c, Quad q, s32 x, bool f) {
    return func_000118C0(a, b, c, q, (void *) func_000124CC, x, f);
}

s32 func_00011B28(void) {
    return 0;
}

#if FW_VERSION == 100
struct Holder27600 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual s32 vfunc20();
    virtual PhNamedEntry *Entry();
};
extern "C" paf::ImageExtent func_0001A430(Holder27600 *);
extern "C" paf::ImageExtent func_00012168(paf::ImageExtent, paf::ImageExtent, bool);

static inline Quad ZeroQuad2() {
    Quad q = {{0, 0, 0, 0}};
    return q;
}

extern "C" s32 func_00027600(s32 o_, s32 w, s32 h, bool a3, void *cb, void *x_, bool f) {
    Holder27600 *o = (Holder27600 *)o_;
    paf::ImageExtent sz = func_0001A430(o);
    if (sz.w <= 0) {
        return 0;
    }
    if (sz.h <= 0) {
        return 0;
    }
    s32 rot = o->vfunc20();
    paf::ImageExtent dst(0, 0);
    switch (rot) {
    case 1:
    case 2:
    case 3:
    case 4:
    default:
        dst = paf::ImageExtent(w, h);
        break;
    case 5:
    case 6:
    case 7:
    case 8: {
        s32 t = sz.w;
        sz.w = sz.h;
        sz.h = t;
        dst = paf::ImageExtent(h, w);
        break;
    }
    }
    paf::ImageExtent res = func_00012168(sz, dst, false);
    return func_00011910((s32)o->Entry()->GetName().buf, res.w, res.h, ZeroQuad2(), a3, cb, (s32)x_, f);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00027600);
#endif

// symbol: func_00011C94
static inline Quad ZeroQuad() {
    Quad q = {{0, 0, 0, 0}};
    return q;
}
extern "C" s32 func_00011C94(PhNamedHolder *o, void *cb, s32 x, bool f);

s32 func_00011C94(PhNamedHolder *o, void *cb, s32 x, bool f) {
    if (o == NULL) {
        return 0;
    }
    paf::Image *img = paf::Image::Open(o->Entry()->GetName().buf, D_00024738, (paf::ImageFormat) 0, 0, 0);
    if (img == NULL) {
        return 0;
    }
    paf::ImageExtent e = img->GetOriginalExtent();
    delete img;
    s32 w = e.w / 2;
    s32 h = e.h / 2;
    while (w > 512 || h > 512) {
        w /= 2;
        h /= 2;
    }
    return func_000118C0((s32) o->Entry()->GetName().buf, w, h, ZeroQuad(), cb, x, f);
}

#if FW_VERSION == 100
struct ImgBuf124CC {
    void *ptr;
    s32 size;
};

struct ImageRect11E20 {
    s32 x, y, w, h;
    inline ImageRect11E20(s32 a, s32 b, s32 c, s32 d) : x(a), y(b), w(c), h(d) {}
};

extern s32 D_00024668;
extern "C" {
void _ZN3paf5Image10SetSubRectERKNS_9ImageRectE(paf::Image *, const ImageRect11E20 &);
void _ZN3paf5Image13SetCancelFuncEPFbPvES1_(paf::Image *, bool (*)(void *), void *);
ImgBuf124CC _ZN3paf5Image8ToBufferEb(void *, bool);
void scePaf_891B7F7F(paf::Image *);
}

struct PhNode11E20 {
    u8 pad0[0xC];
    u8 key[0x20];
    paf::Image *img;
};

struct PhMapIter11E20 {
    PhNode11E20 *node;
    inline PhMapIter11E20() {}
    inline PhMapIter11E20(PhNode11E20 *n) : node(n) {}
    inline PhMapIter11E20(const PhMapIter11E20 &o) : node(o.node) {}
};

struct VMapPair {
    PhFileEntry entry;
    paf::Image *img;
    inline VMapPair(const PhFileEntry &e, paf::Image *i) : entry(e), img(i) {}
    inline ~VMapPair() { func_000127FC((s32 *)&entry); }
};

struct PhEntry11E20 {
    const char *name;
    s32 w0, w1, w2, w3;
    long unk14;
    long unk18;
    u8 unk1C;
    u8 pad[3];
};

extern "C" s32 func_00011E20(s32 arg0, s32 arg1, s32 arg2) {
    const PhEntry11E20 *entry = (const PhEntry11E20 *)arg0;
    u8 cache = (u8)arg1;
    void *job = (void *)arg2;

    PhMapIter11E20 it;
    ((void (*)(PhMapIter11E20 *, VMap *, const PhEntry11E20 *))func_00012CB4)(&it, (VMap *)&D_0002554C, entry);
    PhMapIter11E20 end(0);
    if (it.node != end.node) {
        return (s32)it.node->img;
    }

    paf::Image *img = paf::Image::Open(entry->name, D_00024738, (paf::ImageFormat)0, 0, 0);
    PhExif *exif = func_0002BF84(entry->name);
    if (exif != NULL) {
        void *tagOff = (void *)func_0001722C((s32)exif, 0x201);
        void *tagLen = (void *)func_0001722C((s32)exif, 0x202);
        if (tagOff != NULL && tagLen != NULL) {
            u32 off = (u32)func_0002CAA8((Unk_func_0002CAA8_0 *)tagOff);
            u32 len = (u32)func_0002CAA8((Unk_func_0002CAA8_0 *)tagLen);
            if (exif->tiffPos != 0) {
                paf::Image *thumb = paf::Image::Open(entry->name, D_00024738, (paf::ImageFormat)0, exif->tiffPos + off, len);
                if (thumb != NULL) {
                    paf::ImageExtent te = thumb->GetOriginalExtent();
                    if (te.w >= entry->unk14 && te.h >= entry->unk18) {
                        if (__builtin_expect(img != NULL, 0)) {
                            paf::ImageExtent ie = img->GetOriginalExtent();
                            if (te.w * ie.h == te.h * ie.w && (te.w < ie.w || te.h < ie.h)) {
                                img->~Image();
                                ::operator delete(img);
                                img = thumb;
                            }
                        }
                    }
                    if (img != thumb) {
                        delete thumb;
                    }
                }
            }
        }
        delete exif;
    }

    if (img != NULL) {
        if (entry->w2 > 0 && entry->w3 > 0) {
            _ZN3paf5Image10SetSubRectERKNS_9ImageRectE(img, ImageRect11E20(entry->w0, entry->w1, entry->w2, entry->w3));
        }

        s32 ew = entry->unk14;
        if (__builtin_expect(entry->unk1C != 0, 1)) {
            ew += 2;
        }
        s32 eh = entry->unk18;
        if (__builtin_expect(entry->unk1C != 0, 1)) {
            eh += 2;
        }
        img->SetExtent(paf::ImageExtent(ew, eh), (paf::OpResizeType)0);
        _ZN3paf5Image13SetCancelFuncEPFbPvES1_(img, (bool (*)(void *))func_00012680, job);
        img->Load(false);
        s32 imgSize = _ZN3paf5Image8ToBufferEb(img, true).size;
        if (Job_isCanceled((s32)job)) {
            goto canceled;
        }
        if (entry->unk1C) {
            scePaf_891B7F7F(img);
        }

        {
            s32 total = 0;
            PhMapIter11E20 cur((PhNode11E20 *)func_00012B74((void **)&D_0002554C));
            PhMapIter11E20 tmp;
            if (__builtin_expect(cur.node != (end.node = 0, end.node), 0)) {
                do {
                    total += _ZN3paf5Image8ToBufferEb(cur.node->img, true).size;
                    tmp = cur;
                    cur.node = (PhNode11E20 *)func_00012BAC((PhIntMapNode *)tmp.node);
                } while (cur.node != (end.node = 0, end.node));
            }

            while (D_00024668 - imgSize < total) {
                end.node = (PhNode11E20 *)func_00012B74((void **)&D_0002554C);
                tmp = end;
                if (end.node->img != NULL) {
                    total -= _ZN3paf5Image8ToBufferEb(end.node->img, true).size;
                    delete tmp.node->img;
                }
                ((void (*)(VMap *, void *))func_00012D60)((VMap *)&D_0002554C, tmp.node->key);
            }
        }

        if (cache) {
            ((VMap *)&D_0002554C)->Insert(VMapPair(*(const PhFileEntry *)entry, img));
        }
    }
    return (s32)img;

canceled:
    if (__builtin_expect(img != NULL, 0)) {
        img->~Image();
        ::operator delete(img);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011E20);
#endif

// symbol: func_00012168
extern "C" paf::ImageExtent func_00012168(paf::ImageExtent src, paf::ImageExtent dst, bool fit);

paf::ImageExtent func_00012168(paf::ImageExtent src, paf::ImageExtent dst, bool fit) {
    bool wide = src.h * dst.w < src.w * dst.h;

    if (fit ? wide : !wide) {
        dst.w = dst.h * src.w / src.h;
    } else {
        dst.h = dst.w * src.h / src.w;
    }
    return paf::ImageExtent(dst.w, dst.h);
}

s32 func_00012230(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00011E20(M2C_FIELD(arg0, s32 *, 0), (s32) M2C_FIELD(arg0, u8 *, 0x10), arg1);
    M2C_FIELD(arg0, s32 *, 8) = temp_v0;
    return temp_v0 == 0;
}


// symbol: func_00010C18

void func_00010C18(s32 r, PhJobReq *q, s32 job, s32 arg) {
    PhJobForget(job);
    if (r == 0 && q->cb != 0) {
        q->cb(arg, q->unk8, q->unkC);
    }
    delete q->buf;
    delete q;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024520);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024538);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024550);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024568);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024578);


INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024588);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_00024598);


INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245B8);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245C0);

INCLUDE_RODATA("nonmatchings/photo_plugin_00FC54", D_000245D0);

#if FW_VERSION == 100
struct ImgAttrVal124CC {
    s32 a;
    s32 b;
};

struct ImgAttr124CC {
    u8 pad[8];
    ImgAttrVal124CC val;
    ImgAttrVal124CC GetC() const { return val; }
};

struct ImgInfo124CC {
    paf::ImageExtent ext;
    u8 pad8[0x30];
    ImageMode mode;
    ImageOrder order;
    paf::ImageExtent GetExt() const { return ext; }
};

struct Image124CC {
    u8 pad0[4];
    ImgAttr124CC attr4;
    u8 pad14[0x18];
    ImgInfo124CC info2C;
    paf::ImageExtent GetSize() const {
        paf::ImageExtent e = info2C.GetExt();
        return e;
    }
    ImgAttrVal124CC GetAttr() const {
        ImgAttrVal124CC e = attr4.GetC();
        return e;
    }
};

extern "C" ImgBuf124CC _ZN3paf5Image8ToBufferEb(void *, bool);
extern "C" void _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
    paf::Surface *, void *, int, int, ImageMode, ImageOrder, bool, int);
extern "C" s32 _ZNK3paf11SurfaceBase13PixelsToBytesEi(const void *, int);
extern "C" void _ZN3paf7Surface4CopyEiPKv10ImageOrderi(paf::Surface *, int, const void *, ImageOrder, int);

extern "C" void func_000124CC(s32 status, void *img_, void *w_) {
    Image124CC *img = (Image124CC *) img_;
    paf::PhWidget *w = (paf::PhWidget *) w_;
    if (status != 0) {
        return;
    }
    if (w != 0) {
        ImgBuf124CC ibuf = _ZN3paf5Image8ToBufferEb(img, true);

        const ImgInfo124CC *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
        void *pool = *(void **) ((u8 *) D_00031B30 + 0x1B4);
        paf::ImageExtent ext = info->ext;
        _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi(
            surf, pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = _ZNK3paf11SurfaceBase13PixelsToBytesEi(surf, img->GetSize().w);
        _ZN3paf7Surface4CopyEiPKv10ImageOrderi(surf, 0, ibuf.ptr, order, pitch);

        w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), 0);
        ((void (*)(paf::PhWidget *, const vec4 &)) (*(void ***) w)[0x50 / 4])(w, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        ((paf::PhHandler *) w)->KillTimerCB(0x1000002);
    }
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000124CC);
#endif

s32 func_00012680(void) {
    return Job_isCanceled() != 0;
}

/* the C2/C1 pair */

PhFileEntry::PhFileEntry(const PhFileEntry &o) : info(o.info), unk14(o.unk14), unk18(o.unk18), unk1C(o.unk1C) {
    name = new char[sce_paf_private_strlen((s32) o.name) + 1];
    PhotoStrcpy(name, o.name);
}

void func_00010FA4(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}

void func_000127FC(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}
#endif
