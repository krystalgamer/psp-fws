/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION < 201
extern const char D_00023F44[];
extern const char D_00023F48[];
extern const char D_00023F4C[];
extern const char D_00023F50[];

static inline Str_0000389C phSubStr(const Str_0000389C &s, s32 pos, s32 n) {
    return PhSub(&s, pos, n);
}

static inline void pushItem1AEE8(PArr_00018B30 *a, Class_00023FE0_v100 *v) {
    func_0001E4A4(a, (const s32 *) &v);
}

struct Dir1AEE8 : public Class_00024FA8 {
    PArr_00018B30 items; /* +0x3C */
    void Scan();
};

static inline bool phStrEq(const Str_0000389C &a, const char *b) {
    return PhStrEq(a.buf, b);
}
#endif

#if FW_VERSION == 100
void Dir1AEE8::Scan() {
    Dir1AEE8 *self = this;
    PhIoDirent dent;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &dent;
    s32 dfd;

    dent.d_private = priv;
    Str_0000389C &path = self->name2;
    if ((dfd = sceIoDopen(Str_0000389C(path).buf)) >= 0) {
        while (sceIoDread(dfd, pd) > 0) {
            const char *dname = pd->d_name;
            Str_0000389C full = PhStrCat(Str_0000389C(path) + D_00024E80, Str_0000389C(dname));
            st = pd->d_stat;
            if (self->unk38 != 0 && Job_isCanceled(self->unk38) != 0) {
                sceIoDclose(dfd);
                return;
            }
            Str_0000389C ext = phSubStr(Str_0000389C(dname), Str_0000389C(dname).len - 3, -1);
            if ((st.st_mode & 0x2000) != 0) {
                if (phStrEq(ext, D_00023F44) || phStrEq(ext, D_00023F48)) {
                    pushItem1AEE8(&self->items, new Class_00023FE0_v100((Class_00024FE0 *) new Class_000250D0(full), (s32) self));
                } else if (phStrEq(ext, D_00023F4C) || phStrEq(ext, D_00023F50)) {
                    pushItem1AEE8(&self->items, new Class_00023FE0_v100((Class_00024FE0 *) new Class_00024EC8(full), (s32) self));
                }
            }
        }
        sceIoDclose(dfd);
    }
    self->unk28 = 2;
}
#endif

#if FW_VERSION < 201
// symbol: func_0001D580
extern "C" s32 sceIoRmdir(const char *path);
#if FW_VERSION >= 103
extern "C" s32 func_0001E078(const char *path);
#endif
extern "C" s32 func_0001D580(Class_00024FA8 *f);
/* remove a folder: 0 removed, 1/2 busy, 3 not empty, 4 empty but not removed, <0 error */
#endif

#if FW_VERSION < 201
s32 func_0001D580(Class_00024FA8 *f) {
    s32 r;

#if FW_VERSION < 103
    if (sceIoRmdir(Str_0000389C(f->name2).buf) == 0) {
#else
    if (func_0001E078(Str_0000389C(f->name2).buf) == 0) {
#endif
        return 0;
    }
    r = func_0001CB00();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CBF0();
    if (r > 0) {
        return 1;
    }
    if (r < 0) {
        return r;
    }
    r = func_0001CB60();
    if (r > 0) {
        return 2;
    }
    if (r < 0) {
        return r;
    }
    s32 n = func_0001B47C(Str_0000389C(f->name2).buf);
    if (n != 0) {
        return 3;
    }
    return 4;
}
#endif

#if FW_VERSION < 201
struct Arr1B53C : public Arr_0001E364 {
    s32 &operator[](u32 idx) { return ((s32 *)data)[idx]; }
};
struct Obj1B53C {
#if FW_VERSION < 150
    u8 pad0[0x28];
#else
    u8 pad0[0x1C];
#endif
    s32 unk28;                  /* (+0x1C from 1.50) */
    u8 pad2C[0xC];
    void *unk38;
    Arr1B53C arr3C;             /* (+0x30 from 1.50) */
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001B47C(const char *path) {
    PhIoDirent d;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &d;
    s32 n = 0;
    s32 fd;

    d.d_private = priv;
    fd = sceIoDopen(path);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            st = pd->d_stat;
            Str_0000389C name(pd->d_name);
            if (st.st_mode & 0x2000) {
                n++;
            } else if ((st.st_mode & 0x1000) && name != D_00023F40 && name != D_00024E88) {
                n++;
            }
        }
        sceIoDclose(fd);
    }
    return n;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0001CA08(const void *a, const void *b);
extern "C" void func_0001D800(Obj1B53C *o, s32 job) {
    Arr1B53C *arr = &o->arr3C;
    u32 n = (u32)arr->count;
    if (n != 0) {
        s32 tmp[n];
        for (u32 i = 0; i < n; i++) {
            func_0001A6C8(o->arr3C[i]);
            tmp[i] = o->arr3C[i];
            if (PH_JOB_CANCELED(job)) {
                return;
            }
        }
        sce_paf_private_qsort(tmp, n, 4, func_0001CA08);
        if (job != 0 && Job_isCanceled(job) != 0) {
            return;
        }
        arr->Clear();
        for (u32 i = 0; i < n; i++) {
            func_0001E4A4((PArr_00018B30 *)arr, &tmp[i]);
        }
    }
    if (PH_JOB_CANCELED(job)) {
        return;
    }
    o->unk28 = 4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_01B53C", func_0001D984);

INCLUDE_ASM("nonmatchings/photo_plugin_01B53C", func_0001DA68);

Class_00024EC8_2::~Class_00024EC8_2() {
    delete unk4C;
    unk4C = 0;
}

s32 func_0001DC68(PhotoObj *arg0) {
    void *sp0;
    s32 temp_s0;
    void **temp_a1;

    temp_a1 = (void **)arg0->unk4C;
    ((M2C_UNK (*)(void *, void **))((PhotoVt *)(*temp_a1))->fn08)(&sp0, temp_a1);
    temp_s0 = ((PhEntryUser *) arg0)->GetFileSize((const char **) &sp0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}

extern "C" s32 func_0001E028(const char *);

extern "C" s32 func_0001DCB8(PhNamedHolder *o) {
    s32 e;

    if (func_0001E028(o->Entry()->GetName().buf) == 0) {
        return 0;
    }
    e = func_0001CB00();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CBF0();
    if (e > 0) {
        return 1;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CB60();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    return 4;
}

extern "C" VStrN func_0001DD68(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));
    s32 b = func_00011334(&name, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}

/* the image kind of a path by its extension, in either case (2 JPG, 1 PNG, 3 BMP, 0 other) */
s32 func_000186EC(Str_0000389C path) {
    Str_0000389C ext = PhSub(&path, func_00011334(&path, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40)) + 1, -1);
    char buf[16];

    ((char *(*)(char *, const char *)) sce_paf_private_strcpy)(buf, ext.buf);
    for (u32 i = 0; i < ext.len; i++) {
#if FW_VERSION < 150
        buf[i] = sce_paf_private_toupper(buf[i]);
#else
        buf[i] = sce_paf_private_tolower(buf[i]);
#endif
    }
    ext = buf;
#if FW_VERSION < 150
    if (ext == D_00023F44) {
        return 2;
    }
    if (ext == D_00023F4C) {
        return 1;
    }
    if (ext == D_00023F54_v100) {
        return 3;
    }
#else
    if (ext == D_00024E98 || ext == D_00024E9C) {
        return 2;
    }
    if (ext == D_00024EA4) {
        return 1;
    }
    if (ext == D_00024EA8) {
        return 3;
    }
#endif
    return 0;
}

extern "C" void *sce_paf_private_memset(void *dst, int c, u32 n);
extern "C" s32 sceIoChstat(const char *path, PhIoStat *stat, s32 bits);

extern "C" s32 func_0001E028(const char *path) {
    PhIoStat st;

    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0777;
    sceIoChstat(path, &st, 1);
    return sceIoRemove(path);
}

extern "C" s32 func_0001E078(const char *path) {
    PhIoStat st;

    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0777;
    sceIoChstat(path, &st, 1);
    return sceIoRmdir(path);
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00024E98);

INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00024E9C);

INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00024EA4);

INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00024EA8);

INCLUDE_ASM("nonmatchings/photo_plugin_01B53C", func_0001E0C8);

void func_0001E194(void) {
    func_0001E0C8(1, 0xFFFF);
}

void func_0001E1B4(void) {
    func_0001E0C8(0, 0xFFFF);
}

void func_0001E1D4(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00024EB8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00024EBC);
#endif

#if FW_VERSION == 100
s32 func_0001B47C(const char *path) {
    PhIoDirent d;
    PhIoStat st;
    u8 priv[0x110];
    PhIoDirent *pd = &d;
    s32 n = 0;
    s32 fd;

    d.d_private = priv;
    fd = sceIoDopen(path);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            st = pd->d_stat;
            if (st.st_mode & 0x2000) {
                n++;
            }
        }
        sceIoDclose(fd);
    }
    return n;
}

/* the base dtor is out of line in another TU (1C9FC) and inline here */
inline Class_00025008::~Class_00025008() {
}

extern "C" void func_0001B53C(Obj1B53C *o) {
    Arr1B53C *arr = &o->arr3C;
    u32 n = (u32)arr->count;
    if (n != 0) {
        s32 tmp[n];
        for (u32 i = 0; i < n; i++) {
            func_0001A6C8(o->arr3C[i]);
            tmp[i] = o->arr3C[i];
            if (__builtin_expect(o->unk38 != 0, 1)) {
                if (Job_isCanceled((s32)o->unk38) != 0) {
                    return;
                }
            }
        }
        sce_paf_private_qsort(tmp, n, 4, (s32 (*)(const void *, const void *))func_0001A738_v100);
        if (o->unk38 != 0 && Job_isCanceled((s32)o->unk38) != 0) {
            return;
        }
        arr->Clear();
        for (u32 i = 0; i < n; i++) {
            func_0001E4A4((PArr_00018B30 *)arr, &tmp[i]);
        }
    }
    o->unk28 = 4;
}
#endif

#if FW_VERSION == 103
#endif

#if FW_VERSION < 150
Str_0000389C PhBaseName(Class_00024FE0 *o);

Class_00023FE0_v100::Class_00023FE0_v100(Class_00024FE0 *c, s32 x)
    : Class_00024FE0(PhBaseName(c), x), child(c) {
}

Class_00023FE0_v100::~Class_00023FE0_v100() {
    if (this->child != NULL) {
        delete this->child;
    }
    this->child = NULL;
}

VStrC func_0001BA0C(PhStrObj *o) {
    if (o->loaded == 0) {
        o->Load();
    }
    return VStrC(o->str);
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00024E98);
#endif

#if FW_VERSION < 150
// symbol: func_0001BA7C

/* the image object of a file entry, created on first use by the file's extension */
Class_00024FE0 *Class_00023FE0_v100::GetEntry() {
    Class_00023FE0_v100 *self = this;
    if (self->child == NULL) {
        Str_0000389C *path = &self->name;
        Str_0000389C ext = PhSub(path, path->len - 3, -1);

        if (PhStrEq(ext.buf, D_00023F44) || PhStrEq(ext.buf, D_00023F48)) {
            self->child = (Class_00024FE0 *) new Class_000250D0(*path);
        } else if (PhStrEq(ext.buf, D_00023F4C) || PhStrEq(ext.buf, D_00023F50)) {
            self->child = (Class_00024FE0 *) new Class_00024EC8(*path);
        }
        if (self->child != NULL) {
            Str_0000389C base = PhBaseName(self->child);

            self->Class_00025008::name.VStr::operator=(Str_0000389C(base));
        }
    }
    return self->child;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00024E98);
#endif

#if FW_VERSION < 201
struct Item1BD2C {
    u8 pad0[0x24];
    s32 kind;
#if FW_VERSION == 100
    u8 pad28[0x2C];
#else
    u8 pad28[0x28];
#endif
    Class_000250D0 *child;
    Str_0000389C GetTag(s32 tag);
};
static inline PhMapVal *find_tag_1bd2c(PhOwnedMap *m, s32 tag) {
    if (m == 0) {
        return 0;
    }
    s32 k = tag;
    PhMapIt it = PhMapFind((PhIntMap *)m, k);
    return (it != PhMapIt(0)) ? it.Value() : 0;
}
#endif

#if FW_VERSION < 150
Str_0000389C Item1BD2C::GetTag(s32 tag) {
    Item1BD2C *self = this;
    if (self->kind == 2 || self->kind == 3) {
        if (self->child != 0) {
            Class_000250D0 *exif = self->child;
            if (exif->map0 == 0) {
                exif->LoadExif();
            }
            switch (tag) {
            case 1: {
                PhMapVal *v = find_tag_1bd2c(exif->map2, 0x9003);
                if (v != 0) {
                    return func_0002CAC0(v);
                }
                break;
            }
            case 2: {
                PhMapVal *v = find_tag_1bd2c(exif->map2, 0x9004);
                if (v != 0) {
                    return func_0002CAC0(v);
                }
                break;
            }
            case 3: {
                PhMapVal *v = find_tag_1bd2c(exif->map0, 0x132);
                if (v != 0) {
                    return func_0002CAC0(v);
                }
                break;
            }
            case 4: {
                paf::Image *img = paf::Image::Open(self->child->GetName().buf, 0, (paf::ImageFormat)0, 0, 0);
                if (img != 0) {
                    char buf[0x10];
                    paf::ImageExtent ext = img->GetOriginalExtent();
                    sce_paf_private_sprintf(buf, "%d", ext.w);
                    delete img;
                    return Str_0000389C(buf);
                }
                break;
            }
            case 5: {
                paf::Image *img = paf::Image::Open(self->child->GetName().buf, 0, (paf::ImageFormat)0, 0, 0);
                if (img != 0) {
                    char buf[0x10];
                    paf::ImageExtent ext = img->GetOriginalExtent();
                    sce_paf_private_sprintf(buf, "%d", ext.h);
                    delete img;
                    return Str_0000389C(buf);
                }
                break;
            }
            case 6: {
                PhMapVal *v = find_tag_1bd2c(exif->map0, 0x110);
                if (v != 0) {
                    Str_0000389C s = func_0002CAC0(v);
                    return s;
                }
                break;
            }
            case 0:
            default:
                break;
            }
        }
    } else if (self->child != 0) {
        if (tag == 4) {
            paf::Image *img = paf::Image::Open(self->child->GetName().buf, 0, (paf::ImageFormat)0, 0, 0);
            if (img != 0) {
                char buf[0x10];
                paf::ImageExtent ext = img->GetOriginalExtent();
                sce_paf_private_sprintf(buf, "%d", ext.w);
                delete img;
                return Str_0000389C(buf);
            }
        } else if (tag == 5) {
            paf::Image *img = paf::Image::Open(self->child->GetName().buf, 0, (paf::ImageFormat)0, 0, 0);
            if (img != 0) {
                char buf[0x10];
                paf::ImageExtent ext = img->GetOriginalExtent();
                sce_paf_private_sprintf(buf, "%d", ext.h);
                delete img;
                return Str_0000389C(buf);
            }
        }
    }
    return Str_0000389C(D_00024E98);
}

s32 func_0001C054(PhotoVer103M4 *arg0) {
    void *sp0;
    s32 temp_s0;
    void **temp_a1;

    temp_a1 = (void **)arg0->unk54;
    ((M2C_UNK (*)(void *, void **))((PhotoVt *)(*temp_a1))->fn08)(&sp0, temp_a1);
    temp_s0 = ((PhEntryUser *) arg0)->GetFileSize((const char **) &sp0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0001DF9C(const char *);
#endif

#if FW_VERSION < 150
s32 func_0001C0A4(PhNamedHolder *o) {
    s32 e;

#if FW_VERSION == 103
    if (func_0001DF9C(o->Entry()->GetName().buf) == 0) {
#else
    if (sceIoRemove(o->Entry()->GetName().buf) == 0) {
#endif
        return 0;
    }
    e = func_0001CB00();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CBF0();
    if (e > 0) {
        return 1;
    }
    if (e < 0) {
        return e;
    }
    e = func_0001CB60();
    if (e > 0) {
        return 2;
    }
    if (e < 0) {
        return e;
    }
    return 4;
}
#endif

#if FW_VERSION < 201
// symbol: func_0001C154
extern "C" s32 func_0001C154(PhThumbOwner *o, s32 w, s32 h);
/* load the entry's image at w x h; use the embedded thumbnail when it is big enough and has the same aspect */
#endif

#if FW_VERSION == 100
s32 func_0001C154(PhThumbOwner *o, s32 w, s32 h) {
    paf::Image *img = paf::Image::Open(o->entry->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);
    PhBufRef t = o->entry->GetThumb();

    if (t.ptr != 0 && t.size != 0) {
        paf::Image *th = paf::Image::Open(o->entry->GetName().buf, 0, (paf::ImageFormat) 0, t.ptr, t.size);

        if (th != NULL) {
            paf::ImageExtent te = th->GetOriginalExtent();

            if (te.w >= w) {
                if (te.h >= h) {
                    if (img != NULL) {
                        paf::ImageExtent ie = img->GetOriginalExtent();

                        if (te.w * ie.h == te.h * ie.w) {
                            if (te.w < ie.w || te.h < ie.h) {
                                delete img;
                                img = th;
                            }
                        }
                    }
                }
            }
            if (img != th) {
                delete th;
            }
        }
    }
    if (img == NULL) {
        return -1;
    }
    img->SetExtent(paf::ImageExtent(w, h), (paf::OpResizeType) 0);
    img->Load(true);
    func_0001820C((PhImageHolder *) o, img);
    return 1;
}
#endif

#if FW_VERSION == 103
s32 func_0001C154(PhThumbOwner *o, s32 w, s32 h) {
    paf::Image *img = paf::Image::Open(o->entry->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);
    PhBufRef t = o->entry->GetThumb();

    if (t.ptr != 0 && t.size != 0) {
        paf::Image *th = paf::Image::Open(o->entry->GetName().buf, 0, (paf::ImageFormat) 0, t.ptr, t.size);

        if (th != NULL) {
            paf::ImageExtent te = th->GetOriginalExtent();

            if (te.w >= w) {
                if (te.h >= h) {
                    if (img != NULL) {
                        paf::ImageExtent ie = img->GetOriginalExtent();

                        if (te.w * ie.h == te.h * ie.w) {
                            if (te.w < ie.w || te.h < ie.h) {
                                delete img;
                                img = th;
                            }
                        }
                    }
                }
            }
            if (img != th) {
                delete th;
            }
        }
    }
    if (img == NULL) {
        return -1;
    }
    img->SetExtent(paf::ImageExtent(w, h), (paf::OpResizeType) 0);
    img->Load(true);
    return 1;
}
#endif

#if FW_VERSION < 150
VStrN func_0001C328(PhNamed *o) {
    Str_0000389C name = o->GetName();
    s32 a = func_00011334(&name, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));
    s32 b = func_00011334(&name, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40));

    return func_0000394C((const VStr *) &name, a + 1, b - a - 1);
}

s32 func_0001C3E0(PhotoVt **arg0) {
    void *sp0;
    s32 temp_s0;

    ((M2C_UNK (*)(void *, PhotoVt **))(*arg0)->fn08)(&sp0, arg0);
    temp_s0 = (s32) paf::Image::Open((const char *) sp0, 0, (paf::ImageFormat) 0, 0, 0);
    ((Str_0000389C *) (&sp0))->~Str_0000389C();
    return temp_s0;
}
#endif

#if FW_VERSION == 103
extern "C" void *sce_paf_private_memset(void *dst, int c, u32 n);
extern "C" s32 sceIoChstat(const char *path, PhIoStat *stat, s32 bits);

extern "C" s32 func_0001DF9C(const char *path) {
    PhIoStat st;

    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0777;
    sceIoChstat(path, &st, 1);
    return sceIoRemove(path);
}

extern "C" s32 func_0001E078(const char *path) {
    PhIoStat st;

    sce_paf_private_memset(&st, 0, sizeof(st));
    st.st_mode = 0777;
    sceIoChstat(path, &st, 1);
    return sceIoRmdir(path);
}

INCLUDE_ASM("nonmatchings/photo_plugin_01B53C", func_0001E0C8);

INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00025FFC);

INCLUDE_RODATA("nonmatchings/photo_plugin_01B53C", D_00026000);

void func_0001E194(void) {
    func_0001E0C8(1, 0xFFFF);
}

void func_0001E1B4(void) {
    func_0001E0C8(0, 0xFFFF);
}

void func_0001E1D4(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 100
/* two path strings, constructed and destroyed by this TU's static initialization (func_0001E0C8, called by
   _GLOBAL__I/_D func_0001E194/func_0001E1B4 from .ctors/.dtors) */
Str_0000389C D_000248D0(D_00024E80);
Str_0000389C D_000248DC(D_00023FA8);

/* the static initialization's string, at the end of this TU's rodata with zero words after it */
__asm__(".section .rodata\n.align 2\nD_00023FA8: .asciz \"/PSP/PHOTO\"\n.align 2\n.space 12\n.previous");
#endif
