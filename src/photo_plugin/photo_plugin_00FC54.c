/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_000113F8);

INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011454);

void func_00011520(void **arg0) {
    PhotoObj *temp_a0;
    temp_a0 = (PhotoObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}
#endif

#if FW_VERSION == 100
void func_0000FE80(void) {

}

void func_0000FE88(void) {

}

void func_0000FE90(void) {

}

void func_0000FE98(void) {

}
#endif

#if FW_VERSION == 103
void func_00010DF4(void **arg0) {
    PhotoObj *temp_a0;
    temp_a0 = (PhotoObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}
#endif

#if FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* takes the "photo" block of the fixed memory: 2.5 MB for the surfaces, the rest for the heap */
void func_0000FF48(void) {
    s32 mem = vsh::FixedAlloc::Instance()->Lock(D_000245C0);

    if (__builtin_expect(mem != 0, 1)) {
        s32 size = vsh::FixedAlloc::Instance()->unk4;
        D_0002556C = new paf::SurfacePool((void *) mem, 0x280000, 0);
        D_00024738 = (void *) Heap_Create(0, size - 0x280400, mem + 0x280100);
    }
}

extern "C" void func_00011690(void) {
    if (D_00024738 != NULL) {
        Heap_Destroy(D_00024738);
        D_00024738 = NULL;
        vsh::FixedAlloc::Instance()->Unlock(D_000245C0);
    }
    if (D_0002556C != NULL) {
        delete D_0002556C;
        D_0002556C = NULL;
    }
}
#endif

#if FW_VERSION == 100
void func_0000FF48(void) {
    s32 mem = vsh_34DA1B67()->Lock(D_000245C0);

    if (__builtin_expect(mem != 0, 1)) {
        D_00024738 = (void *) Heap_Create(0, vsh_34DA1B67()->unk4, mem);
    }
}
#endif

#if FW_VERSION < 201
/* iterator over the image cache */
struct PhImgMapIt {
    VMapNode *n;
    PhImgMapIt() {}
    PhImgMapIt(VMapNode *p) : n(p) {}
    ~PhImgMapIt() {}
    bool operator!=(const PhImgMapIt &o) const { return n != o.n; }
    PhImgMapIt operator++(int) {
        PhImgMapIt t = *this;
        n = (VMapNode *) func_00012BAC((PhIntMapNode *) n);
        return t;
    }
    paf::Image *&Value() const { return n->kv.img; }
};
extern PhTree D_0002554C;       /* the image cache */
extern Arr_0001362C D_00025558; /* ids of the running jobs */

/* cancel the running jobs, then free the cached images and their heap */
#endif

#if FW_VERSION == 100
void func_00011714(void) {
    PhJobVecIt job = D_00025558.begin();
    while (!(job == D_00025558.end())) {
        s32 id = *job;
        job = D_00025558.erase(job);
        Job_Cancel2(0, id);
    }
    for (PhImgMapIt it((VMapNode *) func_00012B74((void **) &D_0002554C)); it != PhImgMapIt(0); it++) {
        delete it.Value();
    }
    func_00012C1C((PhBufTree *) &D_0002554C);
    if (D_00024738 != NULL) {
        Heap_Destroy(D_00024738);
        D_00024738 = NULL;
        vsh_34DA1B67()->Unlock(D_000245C0);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00012C1C(PhBufTree *tree);
void func_00011714(void) {
    PhJobVecIt job = D_00025558.begin();
    while (!(job == D_00025558.end())) {
        s32 id = *job;
        job = D_00025558.erase(job);
        Job_Cancel2(0, id);
    }
    for (PhImgMapIt it((VMapNode *) func_00012B74((void **) &D_0002554C)); it != PhImgMapIt(0); it++) {
        delete it.Value();
    }
    func_00012C1C((PhBufTree *) &D_0002554C);
}
#endif

#if FW_VERSION < 201
s32 func_00027044(s32 arg0) {
    func_00011848(arg0);
    return Job_Cancel2(0, arg0);
}
#endif

#if FW_VERSION == 100
/* forget a finished job */
#endif

#if FW_VERSION < 201
void func_00011848(s32 job) {
    PhJobVecIt it = D_00025558.begin();

    for (;;) {
        PhJobVecIt end = D_00025558.end();
        if (!(it != end)) {
            break;
        }
        if (*it != job) {
            ++it;
            continue;
        }
        D_00025558.erase(it);
        break;
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_000118C0
#endif

#if FW_VERSION < 201
s32 func_000118C0(s32 a, s32 b, s32 c, Quad q, void *cb, s32 x, bool f) {
    return func_00011910((const char *)a, b, c, q, 0, cb, (void *)x, f);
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
struct JobArg11910 {
    Key11910 *key;
    void (*cb)(s32, paf::Image *, void *);
    paf::Image *img;
    void *cbArg;
    u8 a7;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011910(const char *path, s32 a1, s32 a2, const Quad &q, bool a4, void *cb_, void *cbArg, bool a7) {
    void (*cb)(s32, paf::Image *, void *) = (void (*)(s32, paf::Image *, void *)) cb_;

    Key11910 *key = new Key11910();
    key->path = new char[sce_paf_private_strlen((s32) path) + 1];
    ((char *(*)(char *, const char *)) sce_paf_private_strcpy)(key->path, path);
    key->q = *(const Rect11910 *) &q;
    key->a4 = a4;
    key->a1 = a1;
    key->a2 = a2;
    PhImgMapIt it = ((PhImgMapIt (*)(void *, Key11910 *)) func_00012CB4)(&D_0002554C, key);
    if (it != PhImgMapIt(0)) goto found;
    {
        JobArg11910 *ja = new JobArg11910;
        ja->img = NULL;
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00011910(const char *path, s32 a1, s32 a2, const Quad &q, bool a4, void *cb_, void *cbArg, bool a7) {
    void (*cb)(s32, paf::Image *, void *) = (void (*)(s32, paf::Image *, void *)) cb_;

    Key11910 *key = new Key11910();
    key->path = new char[sce_paf_private_strlen((s32) path) + 1];
    ((char *(*)(char *, const char *)) sce_paf_private_strcpy)(key->path, path);
    key->q = *(const Rect11910 *) &q;
    key->a4 = a4;
    key->a1 = a1;
    key->a2 = a2;
    PhImgMapIt it = ((PhImgMapIt (*)(void *, Key11910 *)) func_00012CB4)(&D_0002554C, key);
    if (it != PhImgMapIt(0)) goto found;
    {
        JobArg11910 *ja = new JobArg11910;
        ja->img = NULL;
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
        if (a7) {
            cb(0, img, cbArg);
        } else {
            cb(0, img->Copy(), cbArg);
        }
    }
    delete (PhJobBuf *) key;
    return 0;
}

extern "C" s32 func_000113AC(s32 a, s32 b, s32 c, Quad q, s32 x, bool f) {
    return func_000118C0(a, b, c, q, (void *) func_000124CC, x, f);
}
#endif

#if FW_VERSION == 100
// symbol: func_0001036C

s32 func_0001036C(s32 a, s32 b, s32 c, Quad q, s32 x, bool f) {
    return func_000118C0(a, b, c, q, (void *) func_000124CC, x, f);
}
#endif

#if FW_VERSION < 201
s32 func_00011B28(void) {
    return 0;
}

struct Holder27600 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
#if FW_VERSION < 150
    virtual void v6(); virtual void v7();
#endif
#if FW_VERSION == 100
    virtual s32 vfunc20();
#endif
    virtual PhNamedEntry *Entry();
};
extern "C" paf::ImageExtent func_0001A430(Holder27600 *);
extern "C" paf::ImageExtent func_00012168(paf::ImageExtent, paf::ImageExtent, bool);

static inline Quad ZeroQuad2() {
    Quad q = {{0, 0, 0, 0}};
    return q;
}

extern "C" s32 func_00027600(Holder27600 *o, s32 w, s32 h, bool a3, void *cb, void *x_, bool f) {
    paf::ImageExtent sz = func_0001A430(o);
    if (sz.w <= 0) {
        return 0;
    }
    if (sz.h <= 0) {
        return 0;
    }
#if FW_VERSION == 100
    s32 rot = o->vfunc20();
#else
    s32 rot = ((PhOrientItem *) o)->GetOrient();
#endif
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
    return func_00011910(o->Entry()->GetName().buf, res.w, res.h, ZeroQuad2(), a3, cb, x_, f);
}

// symbol: func_00011C94
static inline Quad ZeroQuad() {
    Quad q = {{0, 0, 0, 0}};
    return q;
}
extern "C" s32 func_00011C94(PhNamedHolder *o, void *cb, s32 x, bool f);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* loads an item's image at a size that fits 512 x 512 */
s32 func_00011C94(PhNamedHolder *o, void *cb, s32 x, bool f) {
    if (o == NULL) {
        return 0;
    }
    paf::ImageExtent e = ((PhOrientItem *) o)->GetSize();
    if (e.w <= 0 || e.h <= 0) {
        return 0;
    }
    switch (((PhOrientItem *) o)->GetOrient()) {
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    case 5:
    case 6:
    case 7:
    case 8: {
        s32 t = e.w;
        e.w = e.h;
        e.h = t;
        break;
    }
    }
    s32 w = e.w / 2;
    s32 h = e.h / 2;
    while (w > 512 || h > 512) {
        w /= 2;
        h /= 2;
    }
    return func_000118C0((s32) o->Entry()->GetName().buf, w, h, ZeroQuad(), cb, x, f);
}
#endif

#if FW_VERSION < 201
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
void scePaf_891B7F7F(paf::Image *);
}

struct PhMapIter11E20 {
    VMapNode *node;
    inline PhMapIter11E20() {}
    inline PhMapIter11E20(VMapNode *n) : node(n) {}
    inline PhMapIter11E20(const PhMapIter11E20 &o) : node(o.node) {}
};

inline VMapPair::~VMapPair() {
    func_000127FC((s32 *)&entry);
}

struct PhEntry11E20 {
    const char *name;
    s32 w0, w1, w2, w3;
    long unk14;
    long unk18;
    u8 unk1C;
    u8 pad[3];
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011E20(const struct PhEntry11E20 *entry, s32 arg1, void *job) {
    u8 cache = (u8)arg1;

    PhMapIter11E20 it;
    ((void (*)(PhMapIter11E20 *, VMap *, const PhEntry11E20 *))func_00012CB4)(&it, (VMap *)&D_0002554C, entry);
    PhMapIter11E20 end(0);
    if (it.node != end.node) {
        return (s32)it.node->kv.img;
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
            img->SetSubRect(paf::ImageRect(entry->w0, entry->w1, entry->w2, entry->w3));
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
        img->SetCancelFunc((bool (*)(void *))func_00012680, job);
        img->Load(false);
        s32 imgSize = img->ToBuffer(true).size;
        if (Job_isCanceled((s32)job)) {
            goto canceled;
        }
        if (entry->unk1C) {
            scePaf_891B7F7F(img);
        }

        {
            s32 total = 0;
            PhMapIter11E20 cur((VMapNode *)func_00012B74((void **)&D_0002554C));
            PhMapIter11E20 tmp;
            if (__builtin_expect(cur.node != (end.node = 0, end.node), 0)) {
                do {
                    total += cur.node->kv.img->ToBuffer(true).size;
                    tmp = cur;
                    cur.node = (VMapNode *)func_00012BAC((PhIntMapNode *)tmp.node);
                } while (cur.node != (end.node = 0, end.node));
            }

            while (D_00024668 - imgSize < total) {
                end.node = (VMapNode *)func_00012B74((void **)&D_0002554C);
                tmp = end;
                if (end.node->kv.img != NULL) {
                    total -= end.node->kv.img->ToBuffer(true).size;
                    delete tmp.node->kv.img;
                }
                ((void (*)(VMap *, void *))func_00012D60)((VMap *)&D_0002554C, &tmp.node->kv.entry);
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00011E20);
#endif

#if FW_VERSION < 201
// symbol: func_00012168
extern "C" paf::ImageExtent func_00012168(paf::ImageExtent src, paf::ImageExtent dst, bool fit);

extern "C" paf::ImageExtent func_00012168(paf::ImageExtent src, paf::ImageExtent dst, bool fit) {
    bool wide = src.h * dst.w < src.w * dst.h;

    if (fit ? wide : !wide) {
        dst.w = dst.h * src.w / src.h;
    } else {
        dst.h = dst.w * src.h / src.w;
    }
    return paf::ImageExtent(dst.w, dst.h);
}
#endif

#if FW_VERSION == 100
s32 func_00012230(PhotoObj *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00011E20(arg0->unk00, (s32) ((PhotoFlags *)arg0)->unk10, (void *)arg1);
    arg0->unk08 = temp_v0;
    return temp_v0 == 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00012230(PhotoObj *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00011E20(arg0->unk00, (s32) ((PhotoFlags *)arg0)->unk10, arg1);
    arg0->unk08 = temp_v0;
    return temp_v0 == 0;
}

/* a decoding job is done: keep the image in the cache (at most 2 MB in all, the oldest ones go) and call the owner */
extern "C" void func_00010C18(s32 r, JobArg11910 *q, s32 job, s32 arg) {
    func_00011848(job);
    PhImgMapIt it = ((PhImgMapIt (*)(void *, Key11910 *)) func_00012CB4)(&D_0002554C, q->key);
    if (!(it != PhImgMapIt(0)) && q->img != NULL && q->a7) {
        s32 size = q->img->ToBuffer(true).size;
        if (size < 0x200000) {
            s32 total = 0;
            for (PhImgMapIt i((VMapNode *) func_00012B74((void **) &D_0002554C)); i != PhImgMapIt(0); i++) {
                total += i.Value()->ToBuffer(true).size;
            }
            while (0x200000 - size < total) {
                PhImgMapIt first; /* the oldest image */
                first = PhImgMapIt((VMapNode *) func_00012B74((void **) &D_0002554C));
                if (first.Value() != NULL) {
                    total -= first.Value()->ToBuffer(true).size;
                    delete first.Value();
                }
                ((void (*)(void *, VMapPair *)) func_00012D60)(&D_0002554C, &first.n->kv);
            }
            ((VMap *) &D_0002554C)->Insert(VMapPair(*(PhFileEntry *) q->key, q->img));
        }
    }
    void *x = q->cbArg != NULL ? q->cbArg : (void *) job;
    if (r == 0) {
        if (q->cb != NULL) {
            q->cb(arg, q->img, x);
        }
    } else {
        if (q->cb != NULL) {
            q->cb(1, NULL, x);
        }
    }
    delete (PhJobBuf *) q->key;
    delete q;
}
#endif

#if FW_VERSION == 100
// symbol: func_00010C18

void func_00010C18(s32 r, PhJobReq *q, s32 job, s32 arg) {
    func_00011848(job);
    if (r == 0 && q->cb != 0) {
        q->cb(arg, q->unk8, q->unkC);
    }
    delete q->buf;
    delete q;
}
#endif

#if FW_VERSION < 201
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

struct Image124CC : public paf::Image {
    paf::ImageExtent GetSize() const {
        paf::ImageExtent e = info2C.GetExt();
        return e;
    }
};

extern "C" void func_000124CC(s32 status, struct Image124CC *img, paf::PhWidget *w) {
    if (status != 0) {
        return;
    }
    if (w != 0) {
        paf::Image::ImageBuffer ibuf = img->ToBuffer(true);

        const paf::ImageInfo *info = &img->info2C;
        paf::Surface *surf = (paf::Surface *) ::operator new(0x78);
#if FW_VERSION < 103
        void *pool = D_00031B30->unk1B4;
#else
        paf::SurfacePool *pool = D_0002556C;
#endif
        paf::ImageExtent ext = info->ext;
        new (surf) paf::Surface(
            (paf::SurfacePool *)pool, img->GetSize().w, ext.h, info->mode, (ImageOrder) 2, false, img->GetAttr().b);

        ImageOrder order = info->order;
        s32 pitch = surf->PixelsToBytes(img->GetSize().w);
        surf->Copy(0, ibuf.ptr, order, pitch);

        w->SetTexture(paf::SurfaceRCPtr<paf::Surface>(surf), 0);
        ((void (*)(paf::PhWidget *, const vec4 &)) (*(void ***) w)[0x50 / 4])(w, vec4(1.0f, 1.0f, 1.0f, 1.0f));
        w->KillTimerCB(0x1000002);
    }
}
#endif

#if FW_VERSION < 201
s32 func_00012680(void) {
    return Job_isCanceled() != 0;
}

/* the C2/C1 pair */
PhFileEntry::PhFileEntry(const PhFileEntry &o) : info(o.info), unk14(o.unk14), unk18(o.unk18), unk1C(o.unk1C) {
    name = new char[sce_paf_private_strlen((s32) o.name) + 1];
    ((char *(*)(char *, const char *))sce_paf_private_strcpy)(name, o.name);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000127C0(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        *arg0 = 0;
    }
}
#endif

#if FW_VERSION == 103
void func_00012094(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        *arg0 = 0;
    }
}
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000127FC(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        *arg0 = 0;
    }
}
#endif

#if FW_VERSION < 201
s32 func_00012838(const void *a, const void *b) {
    const s32 *p = (const s32 *) a;
    const s32 *q = (const s32 *) b;
    s32 c = sce_paf_private_strcmp((const char *) p[0], (const char *) q[0]);
    if (c < 0) {
        return 1;
    }
    if (c > 0) {
        return 0;
    }
    if (p[5] < q[5]) return 1;
    if (q[5] < p[5]) return 0;
    if (p[6] < q[6]) return 1;
    if (q[6] < p[6]) return 0;
    if (p[1] < q[1]) return 1;
    if (q[1] < p[1]) return 0;
    if (p[2] < q[2]) return 1;
    if (q[2] < p[2]) return 0;
    if (p[3] < q[3]) return 1;
    if (q[3] < p[3]) return 0;
    if (p[4] < q[4]) return 1;
    if (q[4] < p[4]) return 0;
    if (!((const bool *) a)[0x1C] && ((const bool *) b)[0x1C]) return 1;
    if (((const bool *) a)[0x1C] && !((const bool *) b)[0x1C]) return 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_00FC54", func_00012978);

void func_00012A48(void) {
    func_00012978(1, 0xFFFF);
}

void func_00012A68(void) {
    func_00012978(0, 0xFFFF);
}

PhPArrIt func_00012A88(PArr_00018B30 *a, const PhPArrIt &first, const PhPArrIt &last) {
    typedef void *T;
    PhPArrIt b(a->data);
    s32 l = last - b;
    s32 f = first - b;
    s32 n = l - f;

    for (s32 i = l; i < a->count; i++) {
        ((T *) a->data)[f + (i - l)] = ((T *) a->data)[i];
    }
    for (s32 i = a->count - n; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    a->count -= n;
    if (a->count < a->capacity - 20) {
        func_00012DDC(a, a->capacity - 10);
    }
    return PhPArrIt(a->data) + f;
}

void *func_00012B74(void **arg0) {
    PhotoObj *temp_v0;
    PhotoObj *temp_v0_2;
    PhotoObj *var_a0;
    PhotoObj *var_v0;
    PhotoObj *var_v1;

    var_a0 = (PhotoObj *)*arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (PhotoObj *)var_a0->unk04;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (PhotoObj *)var_v1->unk04;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

extern "C" PhIntMapNode *func_00012BAC(PhIntMapNode *x) {
    if (x->right != 0) {
        PhIntMapNode *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    PhIntMapNode *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

void func_00012C1C(PhBufTree *t) {
    PhBufNode *n = (PhBufNode *) func_00012B74((void **) t);

    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            PhBufNode *p = n->parent;

            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~PhJobBuf();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t->root = 0;
    t->count = 0;
}

s32 *func_00012CB4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_00012E9C(arg1, arg2);
    return arg0;
}

void func_00012CEC(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_00012DDC(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_00012D60(s32 a) {
    void *r = ((void *(*)(s32))func_00012E9C)(a);

    if (r != NULL) {
        func_00012F24(a, (s32) r);
    }
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_00012DDC(PArr_00018B30 *a, s32 n) {
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

s32 func_00012E9C(s32 arg0, s32 arg1) {
    PhIntMapNode *n = *(PhIntMapNode **) arg0;
    PhIntLess less; /* the comparator object (its compare is func_00012838) */

    while (n != NULL) {
        if ((u8) func_00012838((void *) arg1, &n->key)) {
            n = n->left;
        } else if ((u8) func_00012838(&n->key, (void *) arg1)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}

extern "C" PhIntMapNode *func_00012BAC(PhIntMapNode *x);
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
struct RbNode_12F24 {
    RbNode_12F24 *parent;
    RbNode_12F24 *left;
    RbNode_12F24 *right;
    u8 kv[0x24];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
    inline void setColor(s32 c) { color = c; }
};
#endif

#if FW_VERSION == 103
struct RbTree_12F24 {
    RbNode_12F24 *root;
    s32 count;
};

extern "C" void func_00013244(RbTree_12F24 *tree, RbNode_12F24 *x, RbNode_12F24 *p);
#endif

#if FW_VERSION == 150
struct RbNode_12F24 {
    RbNode_12F24 *parent;
    RbNode_12F24 *left;
    RbNode_12F24 *right;
    u8 kv[0x24];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_12F24 {
    RbNode_12F24 *root;
    s32 count;
};

extern "C" void func_00013244(RbTree_12F24 *tree, RbNode_12F24 *x, RbNode_12F24 *p);
#endif

#if FW_VERSION == 152
struct RbTree_12F24 {
    RbNode_12F24 *root;
    s32 count;
};

extern "C" void func_00013244(RbTree_12F24 *tree, RbNode_12F24 *x, RbNode_12F24 *p);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00012F24(struct RbTree_12F24 *tree, struct RbNode_12F24 *z) {
    RbNode_12F24 *y;
    RbNode_12F24 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_12F24 *) func_00012BAC((PhIntMapNode *) z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_12F24 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_00013244(tree, x, p);
    }

    func_000127FC((s32 *) z->kv);
    sce_paf_private_free2(z);
    tree->count--;
}

inline bool VMapLess::operator()(const PhFileEntry &a, const PhFileEntry &b) const {
    return (u8) func_00012838(&a, &b);
}

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

/* insert a pair or overwrite the one with the same key */
VMapNode *VMap::InsertNode(const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            Rebalance(n);
        }
        if (less(kv.entry, n->kv.entry)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.entry, kv.entry)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    s8 red = 1;
    n = (VMapNode *) sce_paf_private_malloc2(sizeof(VMapNode));
    if (n != 0) {
        new (n) VMapNode(parent, kv, red);
    }
    if (dir == 0) {
        root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    count++;
    Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

extern "C" void func_0001359C(M2C_UNK **arg0, M2C_UNK *arg1);

static inline bool rbIsBlack_13244(const RbNode_12F24 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

extern "C" void func_00013244(RbTree_12F24 *tree, RbNode_12F24 *x, RbNode_12F24 *p) {
    while (p != 0 && rbIsBlack_13244(x)) {
        RbNode_12F24 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0001359C((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_12F24 *wl = w->left;
            RbNode_12F24 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_000135DC((PhRbNode **) tree, (PhRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0001359C((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_000135DC((PhRbNode **) tree, (PhRbNode *) p);
                continue;
            }
            RbNode_12F24 *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_0001359C((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_000135DC((PhRbNode **) tree, (PhRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}

struct PhRbNode30 {
    PhRbNode30 *parent;
    PhRbNode30 *left;
    PhRbNode30 *right;
    u8 pad[0x24];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct PhRbTree30 {
    PhRbNode30 *root;
};

extern "C" void func_00013428(PhRbTree30 *tree, PhRbNode30 *x) {
    x->color = 1;
    if (x->left != 0) {
        x->left->color = 0;
    }
    if (x->right != 0) {
        x->right->color = 0;
    }
    if (x->parent == 0) {
        x->color = 0;
        return;
    }
    if (x->parent->color == 0) {
        return;
    }
    PhRbNode30 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    PhRbNode30 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            PhRbNode30 *g = x->parent->parent;
            PhRbNode30 *p = x->parent;
            PhRbNode30 *t = p->right;
            g->parent = p;
            p->right = g;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            PhRbNode30 *g = x->parent->parent;
            PhRbNode30 *p = x->parent;
            PhRbNode30 *t = x->right;
            p->right = x->left;
            if (x->left != 0) {
                x->left->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        if (x->parent->left == x) {
            PhRbNode30 *g = x->parent->parent;
            PhRbNode30 *p = x->parent;
            PhRbNode30 *t = x->left;
            p->left = x->right;
            if (x->right != 0) {
                x->right->parent = p;
            }
            x->right = p;
            p->parent = x;
            x->left = g;
            g->parent = x;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        } else {
            PhRbNode30 *g = x->parent->parent;
            PhRbNode30 *p = x->parent;
            PhRbNode30 *t = p->left;
            p->left = g;
            g->parent = p;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        }
    }
    if (dir == 0) {
        tree->root = top;
        top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) {
            gg->left = top;
        } else {
            gg->right = top;
        }
    }
}
#endif

#if FW_VERSION == 100
/* this TU's globals; the static initialization (func_00012978, called by _GLOBAL__I/_D
   func_00012A48/func_00012A68 from .ctors/.dtors) constructs the string and the two containers (the tree's
   ctor/dtor are C-named functions) */
Str_0000389C D_00025540(D_000245D0);

PhTree D_0002554C;

Arr_0001362C D_00025558;

void *D_00024738;
#endif
