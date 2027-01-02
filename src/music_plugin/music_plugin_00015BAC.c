/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" ListNodeC *func_00013858(ListNodeC *arg0);
#endif

#if FW_VERSION == 100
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
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/music_plugin_00015BAC", D_0005CDA0);
#endif

#if FW_VERSION < 201
namespace paf {
enum ImageFormat {};
enum OpResizeType {};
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
struct ImageBuf {
    const void *data;
    s32 size;
};
class Image {
public:
    s32 f0;
    ImageSub4 sub4;
    u8 pad14[0x2C - 0x14];
    ImageSub2C sub2c;
    ~Image();
    static Image *Open(void *, unsigned int, void *, ImageFormat);
    static Image *Open(const char *, void *, ImageFormat, unsigned int, unsigned int);
    void SetExtent(const ImageExtent &, OpResizeType);
    void SetCancelFunc(bool (*)(void *), void *);
    ImageBuf ToBuffer(bool);
    Image *Convert32();
};
}

extern "C" {
void scePaf_891B7F7F(paf::Image *);
s32 func_000163DC(s32, MusicMainObj *);
void func_000195E0(s32);
s32 func_0001421C(s32, const char *);
s32 func_0001924C(s32, s32);
s32 func_0001934C(s32, const char *);
}

struct Conv15C1C {
    void *vt;
    u8 pad[0x800];
    s32 size;
    Conv15C1C() : vt(&D_0005CE78), size(0x90) {}
    ~Conv15C1C() { vt = &D_0005CE78; }
};

struct Meta15C1C {
    void (**vt)(Meta15C1C *);
    u8 pad4[0x8];
    const char *path;
    u8 pad10[4];
    s32 encoding;
    u8 pad18[4];
    u32 offset;
    u32 length;
};

struct Item15C1C {
    union {
        Meta15C1C *(**vt)(Item15C1C *, s32, s32, s32);
        s32 (**vt2)(Item15C1C *);
        Item15C1C *(**vt3)(Item15C1C *, s32);
    };
    s32 type;
    u8 pad8[8];
    const char *str10;
    char str14[4];
    const char *GetPath() const { return str10 != 0 ? str10 : str14; }
    bool IsGroup() const { return type == 1; }
};

struct Self15C1C {
#if FW_VERSION >= 103
    u8 pad0[0x834];
    void *work1;                /* decoder work areas (names inferred) */
    void *work2;
    u8 pad83C[8];
#else
    u8 pad0[0x83C];
#endif
    s32 defMax;
    s32 thumbW;
    s32 thumbH;
    u8 pad848[8];
    s32 maxAllowed;
};

struct Mp3Reader15C1C {
    u8 pad[0x14];
    Mp3Reader15C1C();
    ~Mp3Reader15C1C();
};

#if FW_VERSION == 152
#define CANCEL_15C1C func_00015B4C
#elif FW_VERSION == 150
#define CANCEL_15C1C func_00015C3C
#else
#define CANCEL_15C1C func_000155C8
#endif
static inline void decodeImage15C1C(paf::Image *img, void *job, u8 flag, paf::ImageBuf &buf) {
    if (job != NULL) {
        img->SetCancelFunc((bool (*)(void *))CANCEL_15C1C, job);
    }
    buf = img->ToBuffer(true);
    if (buf.data != NULL) {
        if (!flag) {
            scePaf_891B7F7F(img);
        }
    }
}
#endif

#if FW_VERSION == 100
extern "C" V16_15C1C func_00015C1C(struct Self15C1C *obj, struct Item15C1C *item, s32 flag_, void *job, s32 maxDim) {
    u8 flag = (u8)flag_;

    paf::Image *img = NULL;
    paf::ImageBuf buf = { NULL, 0 };
    s32 err = -1;

    Meta15C1C *meta = item->vt[3](item, 6, flag ? 15 : 8, 0);
    if (meta != NULL) {
        char pathBuf[0x105];
        const char *path;
        if (meta->encoding == 0x90) {
            path = meta->path;
        } else {
            Conv15C1C conv;
            func_00017F3C((s32)&conv, (s32)meta, pathBuf, 0x105);
            path = pathBuf;
        }

        Mp3Reader15C1C *reader = NULL;
        if (func_0001421C((s32)path, "MSS") != 0) {
            reader = new Mp3Reader15C1C();
            const char *name = item->str10 ? item->str10 : item->str14;
            if (func_0001924C((s32)reader, (s32)name) == 0 && func_0001934C((s32)reader, path) == 0) {
                void *data = (void *)func_00019648((MusicMainObj *)reader);
                u32 sz = (u32)func_00019650((MusicMainObj *)reader);
                img = paf::Image::Open(data, sz, NULL, (paf::ImageFormat)0);
            } else {
                img = NULL;
            }
        } else {
            if (func_000163DC((s32)obj, (MusicMainObj *)item) != 0) {
                func_0001E42C((MusicThreadCtrl *)func_0001E318());
            }
            img = paf::Image::Open(path, NULL, (paf::ImageFormat)0, meta->offset, meta->length);
        }

        if (img != NULL) {
            s32 maxA = obj->maxAllowed;
            paf::ImageSub2C *sub2c = &img->sub2c;
            paf::ImageExtent ext;
            paf::ImageExtent orig = sub2c->f0;
            ext = orig;
            if (maxA < orig.w || maxA < orig.h) {
                err = -2;
            } else {
                s32 dim = maxDim;
                if (dim == 0) {
                    dim = obj->defMax;
                }
                if (!flag) {
                    if (orig.w > dim || orig.h > dim) {
                        if (orig.w > orig.h) {
                            float fw = (float)orig.w;
                            float r = (float)dim / fw;
                            ext.w = dim;
                            ext.h = (s32)((float)orig.h * r);
                        } else {
                            float fh = (float)orig.h;
                            float r = (float)dim / fh;
                            ext.h = dim;
                            ext.w = (s32)((float)orig.w * r);
                        }
                        img->SetExtent(ext, (paf::OpResizeType)0);
                    }
                } else {
                    s32 tw = obj->thumbW;
                    s32 th = obj->thumbH;
                    ext.h = th;
                    ext.w = tw;
                }

                ImageMode mode = sub2c->mode;
                if (mode < 4) {
                    decodeImage15C1C(img, job, flag, buf);
                } else if (mode < 6) {
                    paf::Image *old = img;
                    img = old->Convert32();
                    decodeImage15C1C(img, job, flag, buf);
                    if (old != NULL) {
                        delete old;
                    }
                } else if (mode < 8) {
                    if (img != NULL) {
                        delete img;
                    }
                    img = NULL;
                    buf.data = NULL;
                } else {
                    decodeImage15C1C(img, job, flag, buf);
                }

                if (buf.data != NULL) {
                    ImageMode m = img->sub2c.mode;
                    err = paf::Surface::GetPageSize(ext.w, ext.h, m, (ImageOrder)2);
                } else {
                    if (Job_isCanceled((s32)job) != 0) {
                        err = 0;
                    } else {
                        err = -5;
                    }
                }
            }
        } else {
            err = -3;
        }

        if (reader != NULL) {
            func_000195E0((MusicMainObj *)((s32)reader));
            func_00019230((s32)reader);
            ::operator delete(reader);
        }
        if (meta != NULL) {
            meta->vt[1](meta);
        }
    }

    V16_15C1C r;
    r.a = (s32)img;
    r.b = (s32)buf.data;
    r.c = buf.size;
    r.d = err;
    return r;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00015BAC", D_0005FB60);
#endif

#if FW_VERSION < 201
struct V8_16088 {
    const void *data;
    s32 f8;
};

struct V16_16088 {
    paf::Image *img;
    V8_16088 v8;
    s32 err;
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

struct Self16088 {
    u8 pad0[0xC];
    u8 map[0x82C - 0xC];
    paf::SurfacePool *pool0;
    paf::SurfacePool *pool1;
    s32 Method_16088(s32 key, const V16_16088 &info_, u8 flag);
};

struct Surf16088 {
    u8 pad0[0x58];
    void *f58;
    s32 f5C;
    void *f60;
    u8 pad64[0x78 - 0x64];
};

extern "C" s32 func_00017304(Self16088 *, s32, s32);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00015BAC(s32 arg0, s32 arg1, u8 arg2) {
    s32 k = arg1;
    s32 r;
    if (func_00016CEC(arg0, arg1) != 0) {
        return -4;
    }
    if (arg2) {
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k) + 0x10);
    } else {
        r = *(s32 *)(func_000183F0((u8 *)arg0 + 0xC, &k) + 0xC);
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
#if FW_VERSION >= 150
#define NATIVE_15C1C 0xF0
#if FW_VERSION == 150
#define FIND_PICTURE_15C1C func_00019C14
#define CLOSE_15C1C func_00019ECC
#define DESTROY_15C1C func_00019AD0
#else
#define FIND_PICTURE_15C1C func_00019B18
#define CLOSE_15C1C func_00019DD0
#define DESTROY_15C1C func_000199D4
#endif
extern "C" s32 FIND_PICTURE_15C1C(Mp3Reader15C1C *reader, const char *path);
extern "C" s32 CLOSE_15C1C(MusicMainObj *reader);
extern "C" s32 DESTROY_15C1C(MusicMainObj *reader);
/* finds picture PATH in the opened file, then closes the file */
static inline s32 READ_PICTURE_15C1C(Mp3Reader15C1C *reader, const char *path) {
    s32 r = FIND_PICTURE_15C1C(reader, path);
    CLOSE_15C1C((MusicMainObj *) reader);
    return r;
}
#else
#define NATIVE_15C1C 0x90
#define READ_PICTURE_15C1C(reader, path) func_0001934C((s32) reader, path)
#endif
extern "C" V16_15C1C func_00015C1C(struct Self15C1C *obj, struct Item15C1C *item, s32 flag_, void *job, s32 maxDim) {
    u8 flag = (u8)flag_;

    paf::Image *img = NULL;
    paf::ImageBuf buf = { NULL, 0 };
    s32 err = -1;

    Meta15C1C *meta = item->vt[3](item, 6, flag ? 15 : 8, 0);
    if (meta != NULL) {
        char pathBuf[0x105];
        const char *path;
        if (meta->encoding == NATIVE_15C1C) {
            path = meta->path;
        } else {
            Conv15C1C conv;
            func_00017F3C((s32)&conv, (s32)meta, pathBuf, 0x105);
            path = pathBuf;
        }

        Mp3Reader15C1C *reader = NULL;
        if (func_0001421C((s32)path, "MSS") != 0) {
            const char *name = item->GetPath();
            if (item->IsGroup() == true && item->vt2[10](item) > 0) {
                Item15C1C *track = item->vt3[9](item, 0);
                if (track != NULL) {
                    name = track->GetPath();
                }
            }
            reader = new Mp3Reader15C1C();
            if (func_0001924C((s32)reader, (s32)name) == 0 && READ_PICTURE_15C1C(reader, path) == 0) {
                void *data = (void *)func_00019648((MusicMainObj *)reader);
                u32 sz = (u32)func_00019650((MusicMainObj *)reader);
                img = paf::Image::Open(data, sz, NULL, (paf::ImageFormat)0);
            } else {
                img = NULL;
            }
        } else {
            u32 offset = meta->offset;
            u32 length = meta->length;
            img = paf::Image::Open(path, flag ? obj->work2 : obj->work1, (paf::ImageFormat)0, offset, length);
        }

        if (img != NULL) {
            s32 maxA = obj->maxAllowed;
            paf::ImageSub2C *sub2c = &img->sub2c;
            paf::ImageExtent ext;
            paf::ImageExtent orig = sub2c->f0;
            ext = orig;
            if (maxA < orig.w || maxA < orig.h) {
                err = -2;
            } else {
                s32 dim = maxDim;
                if (dim == 0) {
                    dim = obj->defMax;
                }
                if (!flag) {
                    if (orig.w > dim || orig.h > dim) {
                        if (orig.w > orig.h) {
                            float fw = (float)orig.w;
                            float r = (float)dim / fw;
                            ext.w = dim;
                            ext.h = (s32)((float)orig.h * r);
                        } else {
                            float fh = (float)orig.h;
                            float r = (float)dim / fh;
                            ext.h = dim;
                            ext.w = (s32)((float)orig.w * r);
                        }
                        img->SetExtent(ext, (paf::OpResizeType)0);
                    }
                } else {
                    s32 tw = obj->thumbW;
                    s32 th = obj->thumbH;
                    ext.h = th;
                    ext.w = tw;
                }

                ImageMode mode = sub2c->mode;
                if (mode < 4) {
                    decodeImage15C1C(img, job, flag, buf);
                } else if (mode < 6) {
                    paf::Image *old = img;
                    img = old->Convert32();
                    if (job != NULL) {
                        img->SetCancelFunc((bool (*)(void *)) CANCEL_15C1C, job);
                    }
                    /* the player must not read the same file meanwhile */
                    if (func_000163DC((s32) obj, (MusicMainObj *) item) != 0) {
                        ((void (*)(void *, s32)) func_0001F988)(func_0001E318(), 1);
                    }
                    buf = img->ToBuffer(true);
                    if (buf.data != NULL) {
                        if (!flag) {
                            scePaf_891B7F7F(img);
                        }
                    }
                    if (func_000163DC((s32) obj, (MusicMainObj *) item) != 0) {
                        ((void (*)(void *, s32)) func_0001F988)(func_0001E318(), 0);
                    }
                    if (old != NULL) {
                        delete old;
                    }
                } else if (mode < 8) {
                    if (img != NULL) {
                        delete img;
                    }
                    img = NULL;
                    buf.data = NULL;
                } else {
                    decodeImage15C1C(img, job, flag, buf);
                }

                if (buf.data != NULL) {
                    ImageMode m = img->sub2c.mode;
                    err = paf::Surface::GetPageSize(ext.w, ext.h, m, (ImageOrder)2);
                } else {
#if FW_VERSION >= 150
                    if (job != NULL && Job_isCanceled((s32)job) != 0) {
#else
                    if (Job_isCanceled((s32)job) != 0) {
#endif
                        err = 0;
                    } else {
                        err = -5;
                    }
                }
            }
        } else {
            err = -3;
        }

#if FW_VERSION >= 150
        if (reader != NULL) {
            DESTROY_15C1C((MusicMainObj *) reader);
            ::operator delete(reader);
        }
#else
        /* the goto is the only form found that matches */
        if (reader == NULL) {
            goto noReader;
        }
        func_000195E0((MusicMainObj *) reader);
        func_00019230((s32) reader);
        ::operator delete(reader);
    noReader:
#endif
        if (meta != NULL) {
            meta->vt[1](meta);
        }
    }

    V16_15C1C r;
    r.a = (s32)img;
    r.b = (s32)buf.data;
    r.c = buf.size;
    r.d = err;
    return r;
}
#endif

#if FW_VERSION == 103
/* the first two words of the vtable */
INCLUDE_RODATA("nonmatchings/music_plugin_00015BAC", D_0005FB68);
#endif

#if FW_VERSION < 150
s32 Self16088::Method_16088(s32 key, const V16_16088 &info_, u8 flag) {
    V16_16088 info = info_;
    s32 r = func_00016CEC((s32) this, key);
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
            paf::SurfacePool *pool = flag ? this->pool1 : this->pool0;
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
        } while (func_00017304(this, 1, flag) != 0);
        if (ok) {
            paf::Surface *s = sp.ptr;
            ImageOrder ord = sub2c->order;
            s32 stride = s->PixelsToBytes(sz1.w);
            s->Copy(0, v8.data, ord, stride);
        } else {
            status = -6;
        }
    }
    if (img != NULL) {
        delete img;
    }
    if (flag) {
        ((SurfCacheEntry *) func_000183F0(this->map, &key))->size[1] = status;
        ((SurfCacheEntry *) func_000183F0(this->map, &key))->surface[1] = sp.ptr;
    } else {
        ((SurfCacheEntry *) func_000183F0(this->map, &key))->size[0] = status;
        ((SurfCacheEntry *) func_000183F0(this->map, &key))->surface[0] = sp.ptr;
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" s32 *func_00016310(s32 *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4) {
    if (func_00015BAC(arg1, arg2, arg3) == 0) {
        V16_15C1C obj = func_00015C1C(arg1, arg2, arg3, 0, arg4);
        ((Self16088 *) arg1)->Method_16088(arg2, *(V16_16088 *) &obj, arg3);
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
#endif

#if FW_VERSION == 103
extern "C" s32 *func_00016310(s32 *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4) {
    if (func_00015BAC(arg1, arg2, arg3) == 0) {
        V16_15C1C obj = func_00015C1C(arg1, arg2, arg3, 0, arg4);
        ((Self16088 *) arg1)->Method_16088(arg2, *(V16_16088 *) &obj, arg3);
    }
    s32 *src;
    if (arg3) {
        src = (s32 *)(func_000183F0((u8 *)arg1 + 0xC, &arg2) + 0x18);
    } else {
        src = (s32 *)(func_000183F0((u8 *)arg1 + 0xC, &arg2) + 0x14);
    }
    func_00012F80(arg0, src);
    return arg0;
}
#endif

#if FW_VERSION < 150
extern "C" s32 func_000163DC(s32 arg0, MusicMainObj *arg1) {
    s32 t = arg1->unk0C;
    if (t != 0) {
        arg1 = (MusicMainObj *)func_00013858((ListNodeC *)t);
    }
    return arg1->unk80 == 2;
}
#endif

#if FW_VERSION < 201
struct Node35 {
    s32 (**vt)(Node35 *, s32);
    s32 pad4[2];
    Node35 *parent;
};
extern "C" s32 func_000179E4(s32, s32);
extern "C" s32 func_00017768(s32, s32, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Self16088::Method_16088(s32 key, const V16_16088 &info_, u8 flag) {
    V16_16088 info = info_;
    s32 r = func_00016CEC((s32) this, key);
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
            paf::SurfacePool *pool = flag ? this->pool1 : this->pool0;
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
        } while (func_00017304(this, 1, flag) != 0);
        if (ok) {
            paf::Surface *s = sp.ptr;
            ImageOrder ord = sub2c->order;
            s32 stride = s->PixelsToBytes(sz1.w);
            s->Copy(0, v8.data, ord, stride);
        } else {
            status = -6;
        }
    }
    if (img != NULL) {
        delete img;
    }
    if (flag) {
        ((SurfCacheEntry *) func_000183F0(this->map, &key))->size[1] = status;
        ((SurfCacheEntry *) func_000183F0(this->map, &key))->surface[1] = sp.ptr;
    } else {
        ((SurfCacheEntry *) func_000183F0(this->map, &key))->size[0] = status;
        ((SurfCacheEntry *) func_000183F0(this->map, &key))->surface[0] = sp.ptr;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00015BAC(s32, s32, s32);

extern "C" s32 *func_00016310(s32 *arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4) {
    if (func_00015BAC(arg1, arg2, arg3) == 0) {
        V16_15C1C obj = func_00015C1C(arg1, arg2, arg3, 0, arg4);
        ((Self16088 *) arg1)->Method_16088(arg2, *(V16_16088 *) &obj, arg3);
    }
    s32 *src;
    if (arg3) {
        src = (s32 *)(func_000183F0((u8 *)arg1 + 0xC, &arg2) + 0x18);
    } else {
        src = (s32 *)(func_000183F0((u8 *)arg1 + 0xC, &arg2) + 0x14);
    }
    func_00012F80(arg0, src);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000163DC(s32 arg0, MusicMainObj *arg1) {
    s32 t = arg1->unk0C;
    if (t != 0) {
        arg1 = (MusicMainObj *)func_00013858((ListNodeC *)t);
    }
    return *(s32 *)((u8 *)arg1 + 0x84) == 2;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00016418(s32 arg0, struct Node35 *x) {
    if (x != 0) {
        if (func_000163DC(arg0, (MusicMainObj *)x) == 0) {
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

extern "C" s32 func_000164F0(s32 arg0, Node34 *x) {
    if (x != 0) {
        if (func_000163DC(arg0, (MusicMainObj *)x) == 0) {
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
#endif

#if FW_VERSION == 152
extern "C" s32 func_000163DC(s32 arg0, MusicMainObj *arg1);
#endif

#if FW_VERSION < 201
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
    if (func_000163DC(arg0, (MusicMainObj *)arg1) != 0 && n == 3) {
        n = 2;
    }
    return n;
}

extern "C" s32 func_000165FC(s32 *arg0) {
    s32 *r = ((s32 *(*)(s32 *))func_00016418)(arg0);
    s32 res = 0;
    if (func_00016CEC((s32)arg0, (s32)r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[10])(r);
    }
    return res;
}

extern "C" s32 func_00016660(s32 *arg0) {
    s32 *r = ((s32 *(*)(s32 *))func_00016418)(arg0);
    s32 res = 0;
    if (func_00016CEC((s32)arg0, (s32)r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[8])(r);
    }
    return res;
}

extern "C" s32 func_000166C4(s32 *arg0) {
    s32 *r = ((s32 *(*)(s32 *))func_00016418)(arg0);
    s32 res = 0;
    if (func_00016CEC((s32)arg0, (s32)r) == 0) {
        res = ((s32 (*)(s32 *))(*(s32 **)r)[13])(r);
    }
    return res;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00016728(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = ((s32 (*)(s32, s32))((MusicPluginVt *)(*(void **)(temp_v0)))->fn1C)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_00016774(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = ((s32 (*)(s32, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn24)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_000167C0(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = ((s32 (*)(s32, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn40)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001680C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = -1;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = func_0001AD94(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_00016850(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00016418(arg0, arg1);
    var_v1 = 0;
    if (__builtin_expect(temp_v0 != 0, 1)) {
        var_v1 = ((s32 (*)(s32, M2C_UNK))((MusicPluginVt *)(*(void **)(temp_v0)))->fn30)(temp_v0, arg2);
    }
    return var_v1;
}

s32 func_0001689C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    var_v0 = 0;
    if (__builtin_expect(arg1 != 0, 1)) {
        temp_v0 = ((s32 (*)(s32))((MusicPluginVt *)(*(void **)(arg1)))->fn08)(arg1);
        var_v1 = 0;
        if (__builtin_expect(temp_v0 != 0, 1)) {
            var_v1 = func_000164F0(arg0, (struct Node34 *)temp_v0);
        }
        var_v0 = var_v1;
    }
    return var_v0;
}
#endif
