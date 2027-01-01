/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* data-align: 16 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_00064D20[];
extern char D_00064D34[];
extern char D_00064D48[];
extern char D_00064D5C[];
}
#endif

#if FW_VERSION == 100
Class_00064D88::Class_00064D88()
    : Class_00064400((s32) D_00064D34, (s32) D_00064D20),
      m44(D_00064D48),
      m1E0((char *) m58, 2, 0xC4),
      m200(D_00064D5C) {
    f54 = &f50;
#if FW_VERSION >= 103 && FW_VERSION < 201
    f4D = 1;
#endif
    f4C = 0;
    f50 = 0;
    *(s32 *) pad3C = 0;
    sce_paf_private_memset(m58, 0, 0x188);
    for (s32 i = 0; i < 2; i++) {
        *(void **) ((char *) this + (0xB4 + LAYOUT_103_P4) + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
        *(void **) ((char *) this + (0x10C + LAYOUT_103_P4) + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
    }
}

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

Class_00064D88::~Class_00064D88() {
    s32 q = (s32) this;
    do {
        sce_paf_private_free(*(void **) (q + (0xB4 + LAYOUT_103_P4)));
        sce_paf_private_free(*(void **) (q + (0x10C + LAYOUT_103_P4)));
        q += 0xC4;
    } while (q < (s32) this + 0x188);
}

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}

void func_00024EFC(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064CE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D5C);
#endif

#if FW_VERSION < 201
struct Node50_24F04 {
    u8 pad0[0x10];
    Node50_24F04 *next;
};
struct Sink40_24F04 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Put(Node50_24F04 *);
};
struct Q_24F04 {
    s32 *data;
    u8 pad4[4];
    volatile u32 count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    u8 pad20[8];
    void Remove(s32 val) {
        mtx.Lock();
        for (u32 i = 0; i < count; i++) {
            if (data[i] == val) {
                s32 v = data[i];
                u32 n = count;
                count--;
                u32 c = count;
                data[i] = data[n - 1];
                data[c] = v;
                break;
            }
        }
        mtx.Unlock();
    }
    bool Full() const { return count >= cap; }
    void Clear() { count = 0; }
};
struct Obj24F04 {
    u8 pad0[0x40];
    Sink40_24F04 *sink;
    CMutex mtx;
    u8 pad4C[4];
    Node50_24F04 *head;
    Node50_24F04 **tail;
    u8 pad58[0x188];
    Q_24F04 q;
    void Method_24F04(u32 cmd, Node50_24F04 *item);
};
extern "C" s32 func_00025244(struct Obj25244 *, struct Req25244 *);
#endif

#if FW_VERSION == 100
void Obj24F04::Method_24F04(u32 cmd, Node50_24F04 *item) {
    switch (cmd) {
    case 2:
        this->mtx.Lock();
        this->q.Clear();
        this->mtx.Unlock();
        break;
    case 4:
        this->mtx.Lock();
        if (this->q.Full()) {
            *this->tail = item;
            this->tail = &item->next;
            item->next = 0;
        } else {
            func_00025244((Obj25244 *)this, (Req25244 *)item);
            this->sink->Put(item);
        }
        this->mtx.Unlock();
        break;
    case 5:
        this->mtx.Lock();
        this->q.Remove((s32)item);
        if (this->head != 0) {
            Node50_24F04 *n = this->head;
            this->head = n->next;
            if (this->head == 0) {
                this->tail = &this->head;
            }
            func_00025244((Obj25244 *)this, (Req25244 *)n);
            this->sink->Put(n);
        }
        this->mtx.Unlock();
        break;
    case 0:
    case 1:
    case 3:
    default:
        break;
    }
}

extern "C" const u32 D_00048E18[2] = { 0, 0 };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

Class_00064D88::Class_00064D88()
    : Class_00064400((s32) D_00064D34, (s32) D_00064D20),
      m44(D_00064D48),
      m1E0((char *) m58, 2, 0xC4),
      m200(D_00064D5C) {
    f54 = &f50;
#if FW_VERSION >= 103 && FW_VERSION < 201
    f4D = 1;
#endif
    f4C = 0;
    f50 = 0;
    *(s32 *) pad3C = 0;
    sce_paf_private_memset(m58, 0, 0x188);
    for (s32 i = 0; i < 2; i++) {
        *(void **) ((char *) this + (0xB4 + LAYOUT_103_P4) + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
        *(void **) ((char *) this + (0x10C + LAYOUT_103_P4) + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D0Ev);

void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}

void func_00027CC0(MsvList54 *arg0) {
    MsvNode14 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00027CE0);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_000250C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000251A0(arg0, arg3);
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000250DC(MsvQueOwner_18700 *a0);
#endif

#if FW_VERSION == 103
void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

Class_00064D88::Class_00064D88()
    : Class_00064400((s32) D_00064D34, (s32) D_00064D20),
      m44(D_00064D48),
      m1E0((char *) m58, 2, 0xC4),
      m200(D_00064D5C) {
    f54 = &f50;
#if FW_VERSION >= 103 && FW_VERSION < 201
    f4D = 1;
#endif
    f4C = 0;
    f50 = 0;
    *(s32 *) pad3C = 0;
    sce_paf_private_memset(m58, 0, 0x188);
    for (s32 i = 0; i < 2; i++) {
        *(void **) ((char *) this + (0xB4 + LAYOUT_103_P4) + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
        *(void **) ((char *) this + (0x10C + LAYOUT_103_P4) + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", _ZN14Class_00064D88D0Ev);

void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}

void func_00027148(MsvList54 *arg0) {
    MsvNode14 *var_v0;

    var_v0 = arg0->head;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->next;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00027168);

void func_000250C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000251A0(arg0, arg3);
}
#endif

#if FW_VERSION < 201
s32 func_000250DC(MsvQueOwner_18700 *a0) {
    a0->mutex.Lock();
    *((u8 *)a0 + (0x4C + LAYOUT_103_P4)) = 1;
    a0->mutex.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00027F04);
#endif

#if FW_VERSION == 150
s32 func_00027F60(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00027F60(MsvWorkerC *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_00025124

s32 MsvQueOwner_18700::Post_00025124() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_0002515C_v100(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_000250D4((VideoStateObj *)(temp_s1));
    ((MsvFlag34 *)arg0)->unk4C = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}

// symbol: func_000251A0
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_0002738C);

s32 func_000273E8(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION < 201
s32 MsvQueOwner_18700::Post_000251A0(s32 a1) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_000251DC
#endif

#if FW_VERSION < 201
s32 MsvQueOwner_18700::Post_000251DC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00025218(VideoStateObj *arg0, s32 arg1) {
    arg0->unk40 = arg1;
    func_0001D340((s32) (((u8 *)arg0) + 0x38), arg1 + 0x40, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
struct Pool25244 {
    void **items;
    u32 f04;
    u32 used;
    u32 cap;
    u8 pad10[8];
    s32 lock;
};

struct Obj25244 {
    u8 pad0[0x1E0];
    Pool25244 pool;
    u8 pad1FC[4];
    s32 q200;
    s32 DecodeReq(struct Req25244 *req);
};

struct Sub25244 {
    u8 pad0[0x10];
    u8 *f10;
};

struct Req25244 {
    u32 f00;
    u32 f04;
    u32 f08;
    Sub25244 *f0C;
};

struct Item25244 {
    u32 f00;
    u32 f04;
    s32 f08;
    u16 f0C;
    u16 f0E;
    u32 f10;
    u32 f14;
    u32 f18;
    u8 f1C[0x40];
    void *f5C;
    u32 f60;
    u16 f64;
    u16 f66;
    u32 f68;
    u32 f6C;
    u32 f70;
    u8 f74[0x40];
    void *fB4;
    u32 fB8;
    u32 fBC;
};

extern "C" {
s32 func_0002554C(const u8 *, u8 *, u32, struct PngDecodeOut *);
void sceMpeg_988E9E12(s32, void *, void *);
void func_000247F4(u8 *a0, s32);
}
#endif

#if FW_VERSION == 100
s32 Obj25244::DecodeReq(Req25244 *req) {
    Obj25244 *self = this;
    u8 *clut = 0;
    Item25244 *item;
    Pool25244 *pool = &self->pool;
    Sub25244 *sub = req->f0C;
    u8 *p = sub->f10;

    ((void (*)(void *))func_000250D4)(&pool->lock);
    if (pool->used < pool->cap) {
        item = (Item25244 *)pool->items[pool->used++];
    } else {
        item = 0;
    }
    func_000250F0((VideoStateObj *)((s32)&pool->lock));

    item->f00 = req->f00;
    item->f04 = req->f04;
    item->fBC = req->f08;

    u8 b = p[0xD];
    s32 mode = (b & 2) ? 2 : 1;
    item->f08 = mode;
    s32 hasClut = b & 1;
    u32 hi = p[0xD] >> 4;
    p += 0xE;
    item->f70 = hi;
    item->f18 = hi;

    item->f0C = (p[0] << 8) + p[1];
    item->f0E = (p[2] << 8) + p[3];
    p += 4;

    u8 *p2;
    if (mode == 2) {
        item->f64 = (p[0] << 8) + p[1];
        item->f66 = (p[2] << 8) + p[3];
        p += 4;
        p2 = sub->f10 + ((p[0] << 8) + p[1]);
        p += 2;
    } else {
        item->f64 = 0;
        p += 2;
        p2 = 0;
        item->f66 = 0;
    }

    if (hasClut != 0) {
        clut = p;
        p += 0x40;
    }

    s32 ret = func_0002554C((const u8 *)p, (u8 *)item->f5C, 0x29220, (struct PngDecodeOut *)&item->f10);
    if (ret == 0 && item->f08 == 2) {
        ret = func_0002554C((const u8 *)p2, (u8 *)item->fB4, 0x29220, (struct PngDecodeOut *)&item->f68);
    }

    if (hasClut != 0) {
        sceMpeg_988E9E12(0x10, clut, item->f1C);
        if (item->f08 == 2) {
            sce_paf_private_memcpy(item->f74, item->f1C, 0x40);
        }
    }

    for (s32 i = 0; i < 16; i++) {}
    func_000247F4((s32)&self->q200, (s32)item);
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002801C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk44 = arg1;
    func_0001D340((s32) (((u8 *)arg0) + 0x3C), arg1 + 0x40, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00028048);

void func_00028318(s32 arg0) {
    ((Class_00064D88 *) (arg0 - 0x3C))->Class_00064D88::~Class_00064D88();
}

void func_00028334(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - 0x3C);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_000274D0);

void func_000277A0(s32 arg0) {
    ((Class_00064D88 *) (arg0 - PAF_BASE_SIZE))->Class_00064D88::~Class_00064D88();
}

void func_000277BC(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000254B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000250C0(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00064D88);

extern "C" void png_error(s32, s32);

extern "C" void func_000254CC(s32 a0, s32 a1, s32 a2) {
    s32 *p = *(s32 **)(a0 + 0x414);
    if ((u32)p[2] < (u32)(p[1] + a2)) {
        p[3] = 1;
        png_error(a0, (s32)"Read Error");
    } else {
        sce_paf_private_memcpy(a1, p[0], a2);
        p[0] = p[0] + a2;
        p[1] = p[1] + a2;
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_000254CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_00048E5C);
#endif

#if FW_VERSION == 150
extern "C" void func_000254CC(s32 a0, s32 a1, s32 a2);

extern "C" {
void *png_create_read_struct(const char *, void *, void *, void *);
void *png_create_info_struct(void *);
s32 sce_paf_private_setjmp(void *);
void png_destroy_read_struct(void **, void **, void **);
void png_set_read_fn(void *, void *, void (*)(s32, s32, s32));
void png_set_sig_bytes(void *, s32);
void png_read_info(void *, void *);
u32 png_get_IHDR(void *, void *, u32 *, u32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
void png_set_packswap(void *);
u32 png_get_PLTE(void *, void *, void **, s32 *);
u32 png_get_tRNS(void *, void *, void **, s32 *, void **);
void png_read_update_info(void *, void *);
void png_read_image(void *, u8 **);
void png_read_end(void *, void *);
extern u8 *D_0007CA18[];
}


struct PngReadCtx {
    const u8 *buf;
    u32 pos;
    u32 size;
    s32 err;
};


struct PngColor {
    u8 r, g, b;
};


struct PngClutMap {
    s32 v[16];
};

extern const PngClutMap D_00048E5C;


struct PngDecodeOut {
    u32 width;
    u32 height;
    u32 unk8;
    struct {
        u8 r, g, b, a;
    } clut[16];
    u32 pad4C;
    u32 bufSize;
};

extern "C" s32 func_0002554C(const u8 *src, u8 *dst, u32 srcSize, PngDecodeOut *out) {
    PngReadCtx ctx;
    PngColor plte[16];
    u8 trns[16];
    PngClutMap map;
    u32 width, height;
    s32 bitDepth, colorType, interlace;
    void *pltePtr;
    s32 numPlte;
    void *trnsPtr;
    s32 numTrns;
    void *trnsColor;
    void *pngPtr;
    void *infoPtr;
    s32 ret = 0;

    ctx.buf = src;
    ctx.pos = 0;
    ctx.size = srcSize;
    ctx.err = 0;

    pngPtr = png_create_read_struct("1.2.6", 0, 0, 0);
    if (pngPtr == 0) {
        return -1;
    }
    infoPtr = png_create_info_struct(pngPtr);
    if (infoPtr == 0) {
        ret = -1;
        goto done;
    }
    if (sce_paf_private_setjmp(pngPtr) != 0) {
        ret = -1;
        goto done;
    }
    png_set_read_fn(pngPtr, &ctx, func_000254CC);
    png_set_sig_bytes(pngPtr, 0);
    png_read_info(pngPtr, infoPtr);
    png_get_IHDR(pngPtr, infoPtr, &width, &height, &bitDepth, &colorType, &interlace, 0, 0);
    out->width = width;
    out->height = height;
    png_set_packswap(pngPtr);
    png_get_PLTE(pngPtr, infoPtr, &pltePtr, &numPlte);
    sce_paf_private_memcpy(plte, pltePtr, numPlte * 3);
    png_get_tRNS(pngPtr, infoPtr, &trnsPtr, &numTrns, &trnsColor);
    sce_paf_private_memcpy(trns, trnsPtr, numTrns);
    map = D_00048E5C;
    s32 i;
    for (i = 0; i < 16; i++) {
        s32 idx = map.v[i];
        out->clut[i].r = plte[idx].r;
        out->clut[i].g = plte[idx].g;
        out->clut[i].b = plte[idx].b;
        out->clut[i].a = trns[idx];
    }
    png_read_update_info(pngPtr, infoPtr);
    {
        u8 **rowPtrs = D_0007CA18;
        for (i = 0; i < (s32)height; i++) {
            rowPtrs[i] = dst + ((width + 1) >> 1) * i;
        }
        png_read_image(pngPtr, rowPtrs);
    }
    png_read_end(pngPtr, infoPtr);
done:
    png_destroy_read_struct(&pngPtr, &infoPtr, 0);
    out->bufSize = (height * width) >> 1;
    return ret;
}
#endif

#if FW_VERSION == 152
extern "C" void func_000254CC(s32 a0, s32 a1, s32 a2);

extern "C" {
void *png_create_read_struct(const char *, void *, void *, void *);
void *png_create_info_struct(void *);
s32 sce_paf_private_setjmp(void *);
void png_destroy_read_struct(void **, void **, void **);
void png_set_read_fn(void *, void *, void (*)(s32, s32, s32));
void png_set_sig_bytes(void *, s32);
void png_read_info(void *, void *);
u32 png_get_IHDR(void *, void *, u32 *, u32 *, s32 *, s32 *, s32 *, s32 *, s32 *);
void png_set_packswap(void *);
u32 png_get_PLTE(void *, void *, void **, s32 *);
u32 png_get_tRNS(void *, void *, void **, s32 *, void **);
void png_read_update_info(void *, void *);
void png_read_image(void *, u8 **);
void png_read_end(void *, void *);
extern u8 *D_0007C7D8[];
}


struct PngReadCtx {
    const u8 *buf;
    u32 pos;
    u32 size;
    s32 err;
};


struct PngColor {
    u8 r, g, b;
};


struct PngClutMap {
    s32 v[16];
};

extern const PngClutMap D_00048E5C;


struct PngDecodeOut {
    u32 width;
    u32 height;
    u32 unk8;
    struct {
        u8 r, g, b, a;
    } clut[16];
    u32 pad4C;
    u32 bufSize;
};

extern "C" s32 func_0002554C(const u8 *src, u8 *dst, u32 srcSize, PngDecodeOut *out) {
    PngReadCtx ctx;
    PngColor plte[16];
    u8 trns[16];
    PngClutMap map;
    u32 width, height;
    s32 bitDepth, colorType, interlace;
    void *pltePtr;
    s32 numPlte;
    void *trnsPtr;
    s32 numTrns;
    void *trnsColor;
    void *pngPtr;
    void *infoPtr;
    s32 ret = 0;

    ctx.buf = src;
    ctx.pos = 0;
    ctx.size = srcSize;
    ctx.err = 0;

    pngPtr = png_create_read_struct("1.2.6", 0, 0, 0);
    if (pngPtr == 0) {
        return -1;
    }
    infoPtr = png_create_info_struct(pngPtr);
    if (infoPtr == 0) {
        ret = -1;
        goto done;
    }
    if (sce_paf_private_setjmp(pngPtr) != 0) {
        ret = -1;
        goto done;
    }
    png_set_read_fn(pngPtr, &ctx, func_000254CC);
    png_set_sig_bytes(pngPtr, 0);
    png_read_info(pngPtr, infoPtr);
    png_get_IHDR(pngPtr, infoPtr, &width, &height, &bitDepth, &colorType, &interlace, 0, 0);
    out->width = width;
    out->height = height;
    png_set_packswap(pngPtr);
    png_get_PLTE(pngPtr, infoPtr, &pltePtr, &numPlte);
    sce_paf_private_memcpy(plte, pltePtr, numPlte * 3);
    png_get_tRNS(pngPtr, infoPtr, &trnsPtr, &numTrns, &trnsColor);
    sce_paf_private_memcpy(trns, trnsPtr, numTrns);
    map = D_00048E5C;
    s32 i;
    for (i = 0; i < 16; i++) {
        s32 idx = map.v[i];
        out->clut[i].r = plte[idx].r;
        out->clut[i].g = plte[idx].g;
        out->clut[i].b = plte[idx].b;
        out->clut[i].a = trns[idx];
    }
    png_read_update_info(pngPtr, infoPtr);
    {
        u8 **rowPtrs = D_0007C7D8;
        for (i = 0; i < (s32)height; i++) {
            rowPtrs[i] = dst + ((width + 1) >> 1) * i;
        }
        png_read_image(pngPtr, rowPtrs);
    }
    png_read_end(pngPtr, infoPtr);
done:
    png_destroy_read_struct(&pngPtr, &infoPtr, 0);
    out->bufSize = (height * width) >> 1;
    return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_0002554C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00028678(void) {
    D_00081240 = 0;
    D_00081242 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_0002868C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00027B14);

extern "C" char D_0004B7DC[];
extern "C" u8 D_0007C340[];
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" char D_0004C644[];
extern "C" u8 D_0007D240[];
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0004B7F8::Class_0004B7F8()

#if FW_VERSION == 103
    : m154(D_0004B7DC) {
    sce_paf_private_memset(D_0007C340, 0, 0x4000);
#else
    : m154(D_0004C644) {
    sce_paf_private_memset(D_0007D240, 0, 0x4000);
#endif
}

extern "C" {
s32 sceAudiocodecCheckNeedMem(void *, s32);
s32 sceAudiocodecGetEDRAM(void *, s32);
s32 sceAudiocodecInit(void *, s32);
s32 sceAudiocodecReleaseEDRAM(s32);
#if FW_VERSION == 103
void func_00027B00(void);
s32 func_0002B2F4(s32);
extern u8 D_0007C340[];
extern s32 D_0007C2C0[];
#else
void func_00028678(void);
s32 func_0002BE6C(s32);
extern u8 D_0007D240[];
extern s32 D_0007D1C0[];
#endif
}

Class_0004B7F8::~Class_0004B7F8() {
    func_000250D4((VideoStateObj *) &this->m154);
#if FW_VERSION == 103
    sce_paf_private_memset(D_0007C340, 0, 0x4000);
    sceAudiocodecReleaseEDRAM((s32) D_0007C2C0);
#else
    sce_paf_private_memset(D_0007D240, 0, 0x4000);
    sceAudiocodecReleaseEDRAM((s32) D_0007D1C0);
#endif
    func_000250F0((VideoStateObj *) &this->m154);
}

s32 Class_0004B7F8::InitAudio() {
    s32 ret = 0;

    func_000250D4((VideoStateObj *) &this->m154);
    if (!this->f4C) {
        this->f4C = true;
#if FW_VERSION == 103
        s32 *buf = D_0007C2C0;
        if (sceAudiocodecCheckNeedMem(buf, 0x1003) < 0) {
            func_0002B2F4(this->pad40);
        }
        if (sceAudiocodecGetEDRAM(buf, 0x1003) < 0) {
            func_0002B2F4(this->pad40);
        }
        buf[10] = 0x5DC0;
        ret = sceAudiocodecInit(buf, 0x1003);
        if (ret < 0) {
            ret = sceAudiocodecReleaseEDRAM((s32) buf);
            func_0002B2F4(this->pad40);
        }
#else
        s32 *buf = D_0007D1C0;
        if (sceAudiocodecCheckNeedMem(buf, 0x1003) < 0) {
            func_0002BE6C(this->pad40);
        }
        if (sceAudiocodecGetEDRAM(buf, 0x1003) < 0) {
            func_0002BE6C(this->pad40);
        }
        buf[10] = 0x5DC0;
        ret = sceAudiocodecInit(buf, 0x1003);
        if (ret < 0) {
            ret = sceAudiocodecReleaseEDRAM((s32) buf);
            func_0002BE6C(this->pad40);
        }
#endif
        for (s32 i = 0; i < 4; i++) {
            this->m68[i].f10 = (s32) sce_paf_private_memalign(0x40, 0x4000);
            this->m68[i].f14 = 0x4000;
            this->m68[i].f18 = 0x4000;
            this->m68[i].f1C = 0;
        }
    }
#if FW_VERSION == 103
    func_00027B00();
#else
    func_00028678();
#endif
    func_000250F0((VideoStateObj *) &this->m154);
    return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00027F54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024A2C", func_00028ACC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_0004C644);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_0004C660);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_0004C6A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_0004C6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024A2C", D_0004C6E4);
#endif
