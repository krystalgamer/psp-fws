/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* cst[100]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION == 100
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

extern "C" void *func_0000EEE0(Str_00003E3C path, s32 *outSize, s32 maxSize);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000E85C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000ECAC);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000E85C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000ECAC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000E85C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000ECAC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000E85C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000ECAC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000E85C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000ECAC);
#endif

#if FW_VERSION == 100
s32 VmMainC0::LoadTexture(s32 kind, Str_00003E3C path, s32 maxSize) {
    flags[kind] = 1;
    paf::SurfaceRCPtr<paf::Surface> surf(0);
    paf::ImageExtent size;
    paf::ImageBuffer image = { 0, 0 };
    SceIoStat st;
    s32 fileSize = 0;
    s32 ret = 0;
    void *data = 0;
    paf::Image *img = 0;

    if (sceIoGetstat(path.buf, &st) != 0) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F4;
        goto store;
    }
    if (st.st_size > maxSize) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F5;
        goto store;
    }
    data = func_0000EEE0(path, &fileSize, -1);
    if (data == 0) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F4;
        goto freeData;
    }
    img = paf::Image::Open(data, fileSize, 0, (paf::ImageFormat) 1);
    if (img == 0) {
        surf = 0;
        flags[kind] = 0;
        ret = -0x3F6;
        goto freeImage;
    }
    {
        paf::ImageAttr *attr = &img->attr;
        size = img->GetExtent();
        image = img->ToBuffer(true);
        u16 align = attr->align;
        paf::SurfaceRCPtr<paf::Surface> &tex = surf;
        void *mem = ::operator new(0x78);
        ImageMode mode = attr->mode;
        tex = ::new (mem) paf::Surface(size.w, size.h, mode, (ImageOrder) 2, false, img->GetBufferSize().h, pixels[kind], 0);
        paf::Surface *sp = surf.ptr;
        if (sp == 0) {
            surf = 0;
            flags[kind] = 0;
            ret = -0x3F6;
            goto freeImage;
        }
        ImageOrder order = attr->order;
        s32 pitch = (sp->PixelsToBytes(size.w) + align - 1) / align * align;
        sp->Copy(0, image.pixels, order, pitch);
        if ((u32) (attr->mode - 4) < 4) {
            paf::ImageBuffer clutData = img->ToCLUTBuffer(true);
            if (clutData.pixels == 0) {
                surf = 0;
                flags[kind] = 0;
                ret = -0x3F6;
                goto freeImage;
            }
            paf::SurfaceRCPtr<paf::SurfaceCLUT> clut(0);
            switch (img->clutMode) {
            case 0:
            case 1:
            case 2: {
                void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                ImageMode mode = img->clutMode;
                clut = ::new (mem) paf::SurfaceCLUT(clutPool, mode, (u32) clutData.unk4 >> 1);
                break;
            }
            case 3: {
                void *mem = ::operator new(sizeof(paf::SurfaceCLUT));
                ImageMode mode = img->clutMode;
                clut = ::new (mem) paf::SurfaceCLUT(clutPool, mode, (u32) clutData.unk4 >> 2);
                break;
            }
            }
            if (clut.ptr != 0) {
                clut.ptr->Copy(clutData.pixels);
                surf.ptr->AttachCLUT(clut);
            } else {
                surf = 0;
                flags[kind] = 0;
                ret = -0x3F6;
                goto freeImage;
            }
        }
    }
freeImage:
    if (img != 0) {
        delete img;
    }
freeData:
    if (data != 0) {
        sce_paf_private_free(data);
    }
store:
    switch (kind) {
    case 0:
        unk18 = surf;
        break;
    case 1:
        unk1C = surf;
        break;
    case 2:
        unk20 = surf;
        break;
    }
    return ret;
}

struct MpObjECAC {
    void *vtable;
    s32 refCount;
    void *data;
    s32 heap;
    u32 size;
    MpObjECAC(void *vt, const char *path) : vtable(vt), refCount(0), data(0), heap(0), size(0) {
        data = File_AllocLoad(path, 0, 0, (s32 *)&size, 0);
        if (data == 0) {
            heap = 0;
            size = 0;
        }
    }
};

s32 VmMainC0::LoadMicon(s32 kind, const char **pathPtr, s32 maxSize) {
    SceIoStat st;
    switch (kind) {
    case 4: {
        const char *p = *pathPtr;
        flags[4] = 1;
        if (sceIoGetstat(p, &st) != 0) {
            return -0x3F4;
        }
        if ((s64)maxSize < st.st_size) {
            return -0x3F5;
        }
        paf::MiconRCPtr<Mp_000094E4> *slot = &unk24;
        MpObjECAC *obj = new MpObjECAC(&D_0002ABE0, *pathPtr);
        *slot = (Mp_000094E4 *)obj;
        if (slot->ptr == 0) {
            flags[kind] = 0;
            return -0x3F6;
        }
        if (((MpObjECAC *)slot->ptr)->size > (u32)maxSize) {
            *slot = 0;
            return -0x3F5;
        }
        break;
    }
    case 5: {
        const char *p = *pathPtr;
        flags[5] = 1;
        if (sceIoGetstat(p, &st) != 0) {
            return -0x3F4;
        }
        if ((s64)maxSize < st.st_size) {
            return -0x3F5;
        }
        paf::MiconRCPtr<Mp_00009514> *slot = &unk28;
        MpObjECAC *obj = new MpObjECAC(&D_0002ABD0, *pathPtr);
        *slot = (Mp_00009514 *)obj;
        if (slot->ptr == 0) {
            flags[kind] = 0;
            return -0x3F6;
        }
        if (((MpObjECAC *)slot->ptr)->size > 0x7D000U) {
            *slot = 0;
            return -0x3F5;
        }
        break;
    }
    default:
        return -0x3F3;
    }
    return 0;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
extern "C" void *func_0000EEE0(Str_00003E3C path, s32 *outSize, s32 maxSize) {
    SceIoStat st;
    void *buf;
    s32 fd;
    s32 r;
    *outSize = 0;
    r = sceIoGetstat(path.buf, &st);
    if (r != 0) return 0;
    if (maxSize >= 0 && (s64) maxSize < (s64) st.st_size) return 0;
    buf = (void *) sce_paf_private_malloc((s32) st.st_size);
    if (buf == 0) return 0;
    fd = sceIoOpen(path.buf, 1, 0x1FF);
    if (fd >= 0) {
        r = sceIoRead(fd, buf, (u32) st.st_size);
        if (__builtin_expect(r == (s32) st.st_size, 1)) {
            sceIoClose(fd);
            *outSize = (s32) st.st_size;
            return buf;
        }
    }
    sce_paf_private_free(buf);
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001315C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013330);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013388);

VList::VList() : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001315C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013330);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013388);

VList::VList() : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c3", func_000131F4_v150);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013330);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013388);

VList::VList() : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000EEE0);

VList::VList() : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000EEE0);

VList::VList() : count(0) {
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION == 100
void func_0000EFE0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::MiconRCPtr<Mp_000094E4> *) arg0)->AddRef();
}

void func_0000F000(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::MiconRCPtr<Mp_00009514> *) arg0)->AddRef();
}

Str_0000F020::~Str_0000F020() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

#if FW_VERSION == 100
VList::VList(const VAlloc &) : count(0) {
#else
VList::VList() : count(0) {
#endif
    VListNode *node = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));

    this->head = node;
    node->prev = node;
    this->head->next = this->head;
}
#endif

#if FW_VERSION < 201
VList::~VList() {
    VListNode *h = this->head;
    VListNode *n = h->next;

    while (n != h) {
        VListNode *next = n->next;
        sce_paf_private_free2(n);
        h = this->head;
        n = next;
    }
    sce_paf_private_free2(h);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c3", func_000135B0);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F19C);

void func_00013700(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00013BE8((s32) arg0);
}
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c3", func_000135B0);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F19C);

void func_00013700(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00013BE8((s32) arg0);
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c3", func_000135B0);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F19C);

void func_00013700(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00013BE8((s32) arg0);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c3", func_00010C4C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F19C);

void func_00010D9C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00011194((s32) arg0);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_00010C4C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F19C);

void func_00010D9C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00011194((s32) arg0);
}
#endif

#if FW_VERSION == 100
// symbol: func_0001D86C

template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            this->ptr->Release();
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

// symbol: func_0001D8C8

template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0) {
            this->ptr->Release();
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

// symbol: func_0000F19C

VListIter VList::Insert(VListIter pos, VmBarItem *const &value) {
    VListNode *at = pos.node;
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    VmBarItem **vp = &n->value;
    if (vp != 0) {
        *vp = value;
    }
    n->next = at;
    n->prev = at->prev;
    this->count++;
    at->prev->next = n;
    at->prev = n;
    return VListIter(n);
}
#endif

#if FW_VERSION < 201
void ***func_0000F22C(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    VshListNode *temp_v1;

    temp_v1 = (VshListNode *)(*arg2);
    temp_s0 = temp_v1->prev;
    *temp_s0 = temp_v1->next;
    ((VshListNode *)temp_v1->next)->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    ((VshList *)arg1)->count -= 1;
    return arg0;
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

void func_0000F360(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_0001D9BC();
}
#endif

#if FW_VERSION == 152
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p) : ptr(p) {
    AddRef();
}

void func_00013894(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00013BE8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D944);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001392C);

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

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013A98);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013AF4);
#endif

#if FW_VERSION == 151
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p) : ptr(p) {
    AddRef();
}

void func_00013894(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00013BE8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D944);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001392C);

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

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013A98);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013AF4);
#endif

#if FW_VERSION == 150
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p) : ptr(p) {
    AddRef();
}

void func_00013894(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    func_00013BE8((s32) arg0);
}

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D944);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001392C);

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

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013A98);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00013AF4);
#endif

#if FW_VERSION == 103
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p) : ptr(p) {
    AddRef();
}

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

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D944);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00011044);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000110A0);
#endif

#if FW_VERSION == 102
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p) : ptr(p) {
    AddRef();
}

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

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D944);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00011044);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000110A0);
#endif

#if FW_VERSION == 100
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION < 201
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION == 152
void func_00013BE8(void **arg0) {
    VshMainObj *temp_a0;

    temp_a0 = (VshMainObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D9BC);
#endif

#if FW_VERSION == 151
void func_00013BE8(void **arg0) {
    VshMainObj *temp_a0;

    temp_a0 = (VshMainObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D9BC);
#endif

#if FW_VERSION == 150
void func_00013BE8(void **arg0) {
    VshMainObj *temp_a0;

    temp_a0 = (VshMainObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D9BC);
#endif

#if FW_VERSION == 103
void func_00011194(void **arg0) {
    VshMainObj *temp_a0;

    temp_a0 = (VshMainObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D9BC);
#endif

#if FW_VERSION == 102
void func_00011194(void **arg0) {
    VshMainObj *temp_a0;

    temp_a0 = (VshMainObj *)(*arg0);
    if (temp_a0 != NULL) {
        temp_a0->unk04 = (s32) (temp_a0->unk04 + 1);
    }
}

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D9BC);
#endif

#if FW_VERSION == 100
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}
#endif

#if FW_VERSION < 201
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->AddRef();
    }
}
#endif

#if FW_VERSION == 100
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION < 201
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION == 100
void func_0001D9DC(VshMainObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    arg0->unk00 = (s32)&D_0002ABE0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(arg0->unk0C, 0, temp_v1);
    }
    arg0->unk00 = (s32)&D_0002ABF0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001D9DC);
#endif

#if FW_VERSION == 100
void func_0000F588(VshMainObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    arg0->unk00 = (s32)&D_0002ABE0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(arg0->unk0C, 0, temp_v1);
    }
    arg0->unk00 = (s32)&D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F588);
#endif

#if FW_VERSION == 100
void func_0000F5E8(VshMainObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    arg0->unk00 = (s32)&D_0002ABD0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(arg0->unk0C, 0, temp_v1);
    }
    arg0->unk00 = (s32)&D_0002ABF0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F5E8);
#endif

#if FW_VERSION == 100
void func_0000F640(VshMainObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    arg0->unk00 = (s32)&D_0002ABD0;
    if (temp_v1 == 0) {

    } else {
        Heap_Free(arg0->unk0C, 0, temp_v1);
    }
    arg0->unk00 = (s32)&D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F640);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F6A0);

void func_0000F6B0(M2C_UNK **arg0) {
    *arg0 = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABD0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABF0);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F640);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F6A0);

void func_0000F6B0(M2C_UNK **arg0) {
    *arg0 = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABD0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABF0);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F640);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F6A0);

void func_0000F6B0(M2C_UNK **arg0) {
    *arg0 = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABD0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABF0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F640);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F6A0);

void func_0000F6B0(M2C_UNK **arg0) {
    *arg0 = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABD0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABF0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F640);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F6A0);

void func_0000F6B0(M2C_UNK **arg0) {
    *arg0 = &D_0002ABF0;
    operator delete((void *) ((s32) arg0));
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABD0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABF0);
#endif

#if FW_VERSION == 100
Class_0002ABF0::~Class_0002ABF0() {
}

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABD0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABE0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002ABF0);

struct VInfoFA40;
extern "C" void func_0000FA40(paf::PhInfoList *);
extern "C" void func_0000FB94(paf::PhWidget *list);
extern "C" void sceVshCommonGui_5D36BCE6(void *, float, float);

extern const float D_0002AC64;

extern "C" void func_0001DB84(paf::PhWidget *w) {
    w->vfunc54(1, 0.0f);
    w->KillTimerCB(0x1000003);
    (*(paf::PhXmList **)((u8 *)D_0003089C->xmbar->columns + (D_0003089C->xmbar->curList << 2)))->BlinkEnd(10.0f);
    float t = D_0002AC64;
    D_0003089C->xmbar->SetTopAlpha(0.0f, t, 0.0f);
    D_0003089C->xmbar->SetOtherItemAlpha(0.0f, t, 0.0f);
    D_0003089C->xmbar->HideLabel(D_0003089C->xmbar->curList, 0.0f, 0.0f);
    {
        vec4 v(-80.0f, 85.0f, 0.0f, 1.0f);
        D_0003089C->xmbar->IconMove(v, t, 0.0f, true);
    }
    paf::PhWidget *list = (paf::PhWidget *)D_0001A9C0->FindWidget("info_list");
    func_0000FA40((paf::PhInfoList *)list);
    if (*(s32 *)((u8 *)D_0003089C + 0x24) != 0) {
        func_0000FD5C(list);
    } else {
        if (D_0003089C->unk70 != 0) {
            sceVshCommonGui_5D36BCE6(D_0003089C->unk70, t, 0.0f);
        }
        func_0000FB94(list);
    }
    {
        vec4 v(1.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, 400.0f, 400.0f, 4, v);
    }
    D_0001A9D4 = vsh::SetButtonNavigationString_Back((const wchar_t *)scePaf_BB3CBD19(D_0003089C->unk5C, "msgsystem_back", -1));
    vsh::ShowButtonNavigation_Back(true);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001DB84);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00014098);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000141F4);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00014228);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC2C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001437C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000145E0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_000186C8);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC64);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC68);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC6C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC70);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC74);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC78);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0001E54C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0001E550);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001DB84);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00014098);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000141F4);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00014228);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC2C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001437C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000145E0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_000186C8);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC64);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC68);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC6C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC70);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC74);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC78);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0001E54C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0001E550);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001DB84);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00014098);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000141F4);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00014228);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC2C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001437C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000145E0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_000186C8);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC64);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC68);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC6C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC70);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC74);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC78);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0001E54C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0001E550);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001DB84);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00011868);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000119C4);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_000119F8);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC2C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00011B4C);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00011DB0);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_000186C8);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC64);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC68);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC6C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC70);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC74);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC78);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0001B8CC);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0001B8D0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0001DB84);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC2C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC54);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_000186C8);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC64);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC68);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC6C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC70);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC74);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC78);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC20);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC2C);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC54);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_000186C8);

INCLUDE_RODATA("nonmatchings/vshmain_c3", D_0002AC64);

// symbol: func_0000F8EC

extern "C" void func_0000F8EC(paf::PhWidget *w) {
    float time;
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        time = 200.0f;
        D_0003089C->xmbar->IconMove(v, time, 0.0f, false);
    }
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, time, 0.0f);
    }
    {
        vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
        w->SetAnim(0x1000003, time, 0.0f, 4, v);
    }
    w->SetTimeout(0x378, time, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_0000FA0C, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000F8EC);
#endif

#if FW_VERSION == 100
void func_0000FA0C(void) {
    func_00006378(1, 4);
    D_0001A9C0->PageClose(D_0002AC20);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FA0C);
#endif

#if FW_VERSION == 100
extern char D_0002AC2C[];
extern "C" s32 func_0001692C(void *);
extern "C" s32 func_00016AC4(void *);
struct VInfoFA40 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void vfuncB0(Str_0000F020 *, s32);
};

extern "C" void func_0000FA40(paf::PhInfoList *list) {
    s32 n = func_0001692C(D_0003089C);
    if (n == 0) return;
    list->SetItemNum(n);
    for (s32 i = 0; i < n; i++) {
        {
            Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, (char *)func_00016AC4(D_0003089C) + i * 0x24, -1));
            list->vfuncB0(&s, (i << 16) | 0xC8);
        }
        {
            Str_0000F020 s(scePaf_BB3CBD19(D_0001A9C0, D_0002AC2C, -1));
            list->vfuncB0(&s, (i << 16) | 0xC9);
        }
    }
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FA40);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_00011910);
#endif

#if FW_VERSION == 100
namespace paf {
Str_0000F020 FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}
extern "C" {
extern const char D_0002AC54[];
}
static inline const u16 *str_buf(const Str_0000F020 &x) { return x.buf; }
static inline Str_0000F020 &str_assign(Str_0000F020 &dst, const Str_0000F020 &src) { return dst = src; }

extern "C" void func_0000FB94(paf::PhWidget *list) {
    {
        Str_0000F020 s(D_0003089C->unkBC->unk28());
        list->vfuncB0(&s, 0xC9);
    }
    Str_0000F020 text;
    if (D_0003089C->disc.unk14 == 0) {
        text = scePaf_BB3CBD19(D_0001A9C0, D_0002AC2C, -1);
    } else {
        u16 buf[8];
        if (D_0003089C->disc.unk14 >= 10) {
            buf[0] = D_0003089C->disc.unk14 / 10 + 0x30;
            buf[1] = D_0003089C->disc.unk14 % 10 + 0x30;
            buf[2] = 0;
        } else {
            buf[0] = (u16)D_0003089C->disc.unk14 + 0x30;
            buf[1] = 0;
        }
        str_assign(text, paf::FormatString((const wchar_t *)scePaf_BB3CBD19(D_0001A9C0, D_0002AC54, -1), (const wchar_t *)buf, 0, 0, 0, 0, 0, 0, 0, 0));
    }
    {
        Str_0000F020 s(str_buf(text));
        list->vfuncB0(&s, 0x100C9);
    }
}
#endif

#if FW_VERSION < 103
void func_0000FD5C(paf::PhWidget *w) {
    u16 text[8];

    vsh::FormatFileSizeString(reinterpret_cast<wchar_t *>(text), 8, func_0000D8EC(D_0003089C));
    {
        Str_0000F020 s(text);
        w->vfuncB0(&s, 0xC9);
    }
    vsh::FormatFileSizeString(reinterpret_cast<wchar_t *>(text), 8, func_0000D914(D_0003089C));
    {
        Str_0000F020 s(text);
        w->vfuncB0(&s, 0x100C9);
    }
}
#endif

#if FW_VERSION == 100
void func_0000FE40(paf::PhWidget *w) {
    float time = 200.0f;
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);

    w->SetAnim(0x1000003, time, 0.0f, 4, v);
    w->SetTimeout(0x378, time, func_0000FEF8, 0);
    vsh::ShowButtonNavigation_Back(false);
    vsh::SetButtonNavigationString_Back((const wchar_t *) D_0001A9D4.buf);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FE40);
#endif

#if FW_VERSION == 100
void func_0000FEF8(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg) {
    if (D_0003089C->unk70 != 0) {
        sceVshCommonGui_61A1FA3A(D_0003089C->unk70, 0.0f, 0.0f);
    }
    D_0001A9C0->PageClose(D_0002AC20);
    D_0001A9C0->PageActivate(D_000186C8);
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FEF8);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FF64);

void func_0000FFCC(void) {
    func_0000FF64(1, 0xFFFF);
}

void func_0000FFEC(void) {
    func_0000FF64(0, 0xFFFF);
}
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FEF8);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FF64);

void func_0000FFCC(void) {
    func_0000FF64(1, 0xFFFF);
}

void func_0000FFEC(void) {
    func_0000FF64(0, 0xFFFF);
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FEF8);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FF64);

void func_0000FFCC(void) {
    func_0000FF64(1, 0xFFFF);
}

void func_0000FFEC(void) {
    func_0000FF64(0, 0xFFFF);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FEF8);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FF64);

void func_0000FFCC(void) {
    func_0000FF64(1, 0xFFFF);
}

void func_0000FFEC(void) {
    func_0000FF64(0, 0xFFFF);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FEF8);

INCLUDE_ASM("nonmatchings/vshmain_c3", func_0000FF64);

void func_0000FFCC(void) {
    func_0000FF64(1, 0xFFFF);
}

void func_0000FFEC(void) {
    func_0000FF64(0, 0xFFFF);
}
#endif

#if FW_VERSION == 100
/* constructed and destroyed by this TU's static initialization (the back-button label) */
Str_0000F020 D_0001A9D4;
#endif
