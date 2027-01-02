/* cflags: -O2 -ffunction-sections */
/* cst: unmerged */
/* cst4: first */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#if FW_VERSION >= 103
#define PAF_SPRIM_CLASS 1
#endif
#include "video_plugin_decls.h"

#if FW_VERSION == 100
extern char D_000446E8[];
struct VidPrimObj;
extern "C" s32 func_00030040(VidPrimObj *);

struct Render2F654 {
    void *vt;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Obj2F654 {
    void *vt0;
    void *unk4;
    Render2F654 render;
    u8 pad1C[4];
    Vec4_2F654 col;
    u8 prim0[0xC0];
    s32 rcF0;
    u8 padF4[0xC];
    u8 prim[4][0xC0];
    s32 unk400;
    s32 unk404;
    s32 unk408;
    s32 unk40C;
    u8 unk410;
    u8 unk411;
    u8 unk412;
    u8 unk413;
    u8 unk414;
    u8 pad415[3];
    s32 unk418;
    s32 unk41C;
    s32 rc420;
    s32 rc424;
    u8 unk428;
    u8 pad429[0x107];
    s32 unk530;
    u8 pad534[0x30];
    s32 unk564;
    s32 unk568;
    s32 unk56C;
    s32 unk570;
    s32 unk574;
    s32 unk578;
    s32 unk57C;
    s32 unk580;
    s32 unk584;
    s32 unk588;
    void InitC2(void *arg1);
    void InitC1(void *arg1);
};

static inline __attribute__((always_inline)) void init_2F654(Obj2F654 *self, void *arg1) {
    self->unk4 = arg1;
    Render2F654 *r = &self->render;
    r->vt = &D_00044830;
    r->unkC = 0x1110140;
    r->unk4 = 1;
    r->unk8 = 1;
    r->unk10 = 0;
    Vec4_2F654 *c = &self->col;
    c->x = 1.0f;
    c->y = 1.0f;
    c->z = 1.0f;
    c->w = 1.0f;
    self->vt0 = &D_000446E8;
    new ((void *)(&self->prim0)) paf::PhSPrim(*(paf::PhSRender *)(r));
    func_00004D64(&self->rcF0, 0);
    new ((void *)(&self->prim[0])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[1])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[2])) paf::PhSPrim(*(paf::PhSRender *)(r));
    new ((void *)(&self->prim[3])) paf::PhSPrim(*(paf::PhSRender *)(r));
    self->unk400 = 0;
    self->unk404 = 0;
    self->unk408 = 0;
    self->unk40C = -1;
    self->unk410 = 0;
    self->unk411 = 0;
    self->unk412 = 0;
    self->unk413 = 0;
    self->unk414 = 1;
    self->unk418 = 0;
    self->unk41C = 0;
    func_00004D64(&self->rc420, 0);
    func_00004D64(&self->rc424, 0);
    self->unk428 = 0;
    self->unk530 = 0;
    self->unk564 = 0;
    self->unk568 = 0;
    self->unk56C = 0;
    self->unk570 = 0;
    self->unk574 = 0;
    self->unk578 = 0;
    self->unk57C = 0;
    self->unk580 = 0;
    self->unk584 = 0;
    self->unk588 = 0;
    func_00030040((VidPrimObj *) self);
}

void Obj2F654::InitC2(void *arg1) {
    init_2F654(this, arg1);
}

void Obj2F654::InitC1(void *arg1) {
    init_2F654(this, arg1);
}

static inline void release_rc446E8(Rc446E8 *r) {
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
}

static inline void destroy_prim446E8(Class_000446E8 *o, s32 idx) {
    void **b = &o->prims[idx].vptr;
    Rc446E8 *r = o->prims[idx].rc;
    *b = (char *)&PRX_ZERO + 8;
    release_rc446E8(r);
    *b = &D_00044818;
}

static inline void destroy_prim446E8_30(Class_000446E8 *o) {
    void **b = &o->prim30.vptr;
    Rc446E8 *r = o->prim30.rc;
    *b = (char *)&PRX_ZERO + 8;
    release_rc446E8(r);
    *b = &D_00044818;
}

Class_000446E8::~Class_000446E8() {
    release_rc446E8(this->rc424);
    release_rc446E8(this->rc420);
    destroy_prim446E8(this, 3);
    destroy_prim446E8(this, 2);
    destroy_prim446E8(this, 1);
    destroy_prim446E8(this, 0);
    release_rc446E8(this->rcF0);
    destroy_prim446E8_30(this);
    *(void **)this = &D_00044780;
    this->vptr08 = &D_00044830;
}

extern "C" void func_0002FFE0(VidPrimObj *a0) {
    s32 *p = (s32 *)a0->surf420->Lock();
    if (p != 0) {
        s32 i = 0xBF;
        p += 0xF000;
        do {
            i--;
            *p++ = 0;
        } while (i != -1);
    }
    a0->surf420->Unlock();
    a0->flag414 = 0;
}

extern "C" {
    s32 sceMpegBaseCscInit(s32);
}

extern "C" s32 func_00030040(VidPrimObj *obj) {
    void *m420 = &obj->surf420;
    void *surf = ::operator new(0x78);
    new (surf) paf::Surface(0x100, 0x1E1, (ImageMode)3, (ImageOrder)1, false, 1, 0, 0);
    func_00004FD4((s32)m420, (s32)surf);
    func_0002FFE0(obj);
    sceMpegBaseCscInit(0x100);
    obj->flag428 = false;
    vec4 v;
    vec4 *p = &v;
    f32 z = 0.0f;
    f32 h = 135.0f;
    f32 o = 1.0f;
    p->x = z; p->y = h; p->z = z; p->w = o;
    obj->prim280.SetStyle(0x10, *(const vec4 *)(p));
    f32 w = 480.0f;
    f32 t = 2.0f;
    p->x = w; p->y = t; p->z = z; p->w = o;
    obj->prim280.SetStyle(0x12, *(const vec4 *)(p));
    p->x = z; p->y = -135.0f; p->z = z; p->w = o;
    obj->prim340.SetStyle(0x10, *(const vec4 *)(p));
    p->x = w; p->y = t; p->z = z; p->w = o;
    obj->prim340.SetStyle(0x12, *(const vec4 *)(p));
    return 1;
}

extern "C" {
    void func_00030E7C(void *);
}

void VideoStateObj::Method_301A4(vec4 *v) {
    *(vec4 *)((u8 *) this + 0x20) = *v;
    bool full = (v->x == 480.0f && v->y == 272.0f);
    this->unk412 = full;
    paf::PhHandler *h = *(paf::PhHandler **)((u8 *) this + 4);
    if (__builtin_expect(h != 0, 0)) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = (this->unk412 != 0);
        h->DoCallBack(0x80005, &ev);
    }
    func_00030E7C(this);
}

struct Obj30294 {
    u8 pad0[0xF0 + PER_FW(0, 0x3C0, 0x3C0, 0x3C0)];
    u8 sF0[0x334 + PER_FW(0, 0x314, 0x474, 0x474)];
    u8 s424[0x1A0 - LAYOUT_103_P4];
    s32 f5C4;
    s32 f5C8;
    void *f5CC;
    void *f5D0;
    void *f5D4;
    void *f5D8;
    void *f5DC;
    void *f5E0;
    void *f5E4;
    void *f5E8;
};

extern "C" s32 func_00030294(struct Obj30294 *obj, s32 surf_v, s32 mode) {
    paf::Surface **surf = (paf::Surface **)surf_v;
    if (mode == 0) {
        func_00004FD4((s32)obj->sF0, (s32)*surf);
    } else if (mode == 2) {
        func_00004FD4((s32)obj->s424, (s32)*surf);
        u32 p = (u32)(*surf)->Lock();
        if (p == 0) {
            return 0;
        }
        if ((p & 0xF) != 0) {
            p = (p - (p & 0xF)) + 0x10;
        }
        obj->f5CC = (void *)p;
        p += 0x15900;
        obj->f5D0 = (void *)p;
        p += 0x14A00;
        obj->f5DC = (void *)p;
        p += 0xAC80;
        obj->f5E0 = (void *)p;
        obj->f5D4 = obj->f5CC;
        obj->f5D8 = obj->f5D0;
        obj->f5E4 = obj->f5DC;
        obj->f5E8 = obj->f5E0;
        paf::Surface *s = *surf;
        obj->f5C4 = 1;
        obj->f5C8 = 1;
        s->Unlock();
    }
    return 0;
}

struct C3049C;
extern "C" {
    extern const char *D_000453A8;
    s32 sceKernelGetThreadCurrentPriority(void);
    s32 sceKernelChangeThreadPriority(s32, s32);
    void func_0003057C(struct Obj_3057C *, struct Sub_3057C *);
    void func_00031828(struct Render31828 *, struct SubWrap31828 *);
    void func_0003049C(C3049C *);
}

extern "C" void func_00030378(u8 *o) {
    if (*(void **)(o + 4) == 0) {
        return;
    }
    s32 prio = sceKernelGetThreadCurrentPriority();
    if (prio > 0) {
        if (sceKernelChangeThreadPriority(0, 0x10) != 0) {
            prio = 0;
        }
    }
    paf::PhWidget *w = *(paf::PhWidget **)(o + 4);
    if (w->vIsInherit(D_000453A8)) {
        paf::PhWidget *w2 = *(paf::PhWidget **)(o + 4);
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        w2->DoCallBack(0x80002, &ev);
        u8 *sub = (u8 *)w2 + 0x34C;
        if (sub != 0 && *(s32 *)(sub + 0xC) != 2) {
            func_0003057C((Obj_3057C *)o, (Sub_3057C *)sub);
            func_00031828((Render31828 *)o, (SubWrap31828 *)sub);
        } else {
            func_0003049C((C3049C *)o);
        }
    }
    if (prio > 0) {
        sceKernelChangeThreadPriority(0, prio);
    }
}

struct C3049C { u8 pad0[4]; paf::PhWidget *w; u8 pad8[0x18]; vec4 color; u8 pad30[0xD0 + PER_FW(0, 0x3C0, 0x3C0, 0x3C0)]; paf::PhSPrim prim; };
extern "C" void func_0003050C(s32 *a0);

extern "C" void func_0003049C(C3049C *a) {
    a->prim.SetStyle(0x12, a->color);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    a->prim.Render(a->w, v);
    func_0003050C((s32 *)a);
}

extern "C" void func_0003050C(s32 *a0) {
    paf::PhHandler *h = (paf::PhHandler *)a0[1];
    if (h) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        h->DoCallBack(0x80003, &ev);
    }
}

struct Item2C_3057C {
    u8 data[0x2C];
};

struct Info_3057C {
    u32 unk00;
    u32 unk04;
    u32 w;
    u32 h;
};

struct Meta_3057C {
    u8 unk00;
    u8 unk01;
    u8 pad02[0x0E];
    u8 unk10;
};

struct Frame_3057C {
    u8 pad00[0x10];
    Info_3057C *info;
    u8 pad14[0x18];
    Item2C_3057C *arr2C;
    Meta_3057C *meta30;
};

struct Sub_3057C {
    Frame_3057C *frame;
    s32 unk04;
    s32 idx;
    u32 state;
};

struct Widget_3057C {
    u8 pad00[0x1D0];
    paf::PhScene *scene;
    u8 pad1D4[0x168];
    s32 mode33C;
    bool unk340;
    u8 pad341[7];
    bool unk348;
};

struct Obj_3057C {
    u32 unk00;
    Widget_3057C *w;
    u8 pad08[0x18];
    f32 viewW;          /* +0x20 */
    f32 viewH;          /* +0x24 */
    u8 pad28[8];
    paf::PhSPrim prim;  /* +0x30 */
    u8 padF0[0x310];
    u32 width;          /* +0x400 */
    u32 height;         /* +0x404 */
    s32 ar;             /* +0x408 */
    s32 unk40C;         /* +0x40C */
    bool unk410;        /* +0x410 */
    bool unk411;        /* +0x411 */
    bool unk412;        /* +0x412 */
    bool unk413;        /* +0x413 */
    u32 unk414;         /* +0x414 */
    float fw;           /* +0x418 */
    float fh;           /* +0x41C */
    s32 unk420;         /* +0x420 */
    paf::SurfaceRCPtr<paf::Surface> surf424; /* +0x424 */
    bool unk428;        /* +0x428 */
    u8 pad429[7];
    vec4 stripPos[8];   /* +0x430 */
    vec4 stripPos2[8];  /* +0x4B0, one line higher (second field) */
    s32 stripCount;     /* +0x530 */
    u32 unk534;         /* +0x534 */
    s32 unk538;         /* +0x538 */
    s32 unk53C;         /* +0x53C */
    s32 unk540;         /* +0x540 */
    u8 pad544[0x40];
    u32 lumaRows;       /* +0x584 */
    u32 chromaRows;     /* +0x588 */

    void Method_30E7C();
};

struct Yuv_30A50;
struct Frame_30D98;
extern "C" s32 func_00031E38(u8);
extern "C" {
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
}

extern "C" void func_0003057C(Obj_3057C *o, Sub_3057C *sub) {
    Frame_3057C *f = sub->frame;
    Widget_3057C *w = o->w;

    o->unk413 = (o->unk412 && w->unk348);
    u32 state = sub->state;
    if (state == 3 || f == 0 || f->info == 0 || f->arr2C == 0) {
        paf::SurfaceRCPtr<paf::Surface> &s424 = o->surf424;
        if (s424.ptr != 0) {
            if (o->unk410) {
                func_00030B7C((struct VideoDispState100 *) o);
            } else if (o->unk428) {
                paf::SurfaceRCPtr<paf::Surface> s = ((paf::SurfaceRCPtr<paf::Surface> (*)(void *))func_00004B8C)((u8 *)w->scene->GetCamera(0) + 0x454);
                paf::Surface *surf = s.ptr;
                surf->Copy(surf->GetActivePage((paf::Surface::PageMode)1), s424, 0);
                func_0003050C((s32 *)o);
            } else {
                func_0003049C((C3049C *)o);
            }
        } else {
            func_0003049C((C3049C *)o);
        }
        return;
    }
    if (state >= 2) {
        func_0003049C((C3049C *)o);
        return;
    }
    Item2C_3057C *item = &f->arr2C[sub->idx];
    s32 ar = o->ar;
    if (f->meta30 != 0) {
        if (f->meta30->unk00 != 0) {
            ar = f->meta30->unk01;
        }
        if (f->meta30->unk10 != o->unk40C) {
            o->unk40C = f->meta30->unk10;
            func_00031E38(o->unk40C);
        }
    }
    func_00030D98((u8 *)o, (Frame_30D98 *)item);
    if (f->info != 0) {
        u32 nw = f->info->w;
        bool changed = (nw != o->width || f->info->h != o->height);
        if (w->unk340 || changed || ar != o->ar) {
            o->width = nw;
            o->height = f->info->h;
            o->ar = ar;
            ((void (*)(Widget_3057C *, u32, u32, s32))func_00009EA4)(w, nw, o->height, ar);
            s32 a = o->ar;
            s32 mode = w->mode33C;
            if (a == 3 || a == 7) {
                switch (mode) {
                case 0:
                default:
                    o->fw = 360.0f;
                    o->fh = 270.0f;
                    break;
                case 1:
                    o->fw = 480.0f;
                    o->fh = 360.0f;
                    break;
                case 2:
                    o->fw = 480.0f;
                    o->fh = 270.0f;
                    break;
                case 3:
                    if (a == 3) {
                        o->fw = (float)o->width * 10.0f / 11.0f;
                    } else {
                        o->fw = (float)o->width * 20.0f / 11.0f;
                    }
                    o->fh = (float)o->height;
                    break;
                }
            } else if (a == 5 || a == 9) {
                switch (mode) {
                case 0:
                case 1:
                case 2:
                default:
                    o->fw = 480.0f;
                    o->fh = 270.0f;
                    break;
                case 3:
                    if (a == 5) {
                        o->fw = (float)o->width * 40.0f / 33.0f;
                    } else {
                        o->fw = (float)o->width * 80.0f / 33.0f;
                    }
                    o->fh = (float)o->height;
                    break;
                }
            }
            o->Method_30E7C();
        }
    }
    o->unk413 = (o->unk413 && (o->fw - (float)(s32)o->fw) == 0.0f);
    o->unk538 = 0xC;
    o->unk534 = o->height >> 4;
    if (o->unk410) {
        o->unk53C = 1;
        o->unk540 = 1;
    } else {
        o->unk53C = 0;
        o->unk540 = 0;
    }
    func_00004FD4((s32)&o->prim.tex, o->unk420);
    func_00030A50((Yuv_30A50 *)o, (u32 *)item, o->unk410 ? !o->unk411 : false);
    if (!o->unk410) {
        ((void (*)(Obj_3057C *, Sub_3057C *))func_00031740)(o, sub);
    }
}

struct Yuv_30A50 {
    u8 pad0[0x400 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096];
    u32 w;
    u32 h;
    u8 pad408[8];
    u8 flag;
    u8 pad411[0x153];
    u32 d[8];
    u32 pad584[2];
    u32 dst[12];
    u32 size[2];
};

extern "C" void sceMpegBaseYCrCbCopy(void *, void *, s32);

extern "C" void func_00030A50(Yuv_30A50 *o, u32 *src, bool swap) {
    if (swap) {
        o->d[0] = src[2];
        o->d[1] = src[0];
        o->d[2] = src[6];
        o->d[3] = src[4];
        o->d[4] = src[3];
        o->d[5] = src[1];
        o->d[6] = src[7];
        o->d[7] = src[5];
    } else {
        o->d[0] = src[0];
        o->d[1] = src[2];
        o->d[2] = src[4];
        o->d[3] = src[6];
        o->d[4] = src[1];
        o->d[5] = src[3];
        o->d[6] = src[5];
        o->d[7] = src[7];
    }
    if (o->flag != 0) {
        o->dst[1] = o->w;
        o->dst[0] = o->h;
        o->dst[4] = o->d[1];
        o->dst[5] = o->d[5];
        o->dst[6] = 0;
        o->dst[7] = 0;
        o->dst[8] = o->d[3];
        o->dst[9] = o->d[7];
        o->dst[10] = 0;
        o->dst[11] = 0;
        o->size[1] = o->w >> 4;
        o->size[0] = o->h >> 4;
        sceMpegBaseYCrCbCopy(o->size, o->dst, 1);
    }
    func_00030BD8((s32)o, (s32)swap);
}

typedef struct VideoDispState100 {
    u8 pad0[0x411 + LAYOUT_103_P1744 + LAYOUT_150_M1744];
    u8 unk411;
    u8 pad412[0x152];
    s32 dst[8];
    u8 pad584[0x48];
    s32 src[8];
} VideoDispState100;

void func_00030B7C(VideoDispState100 *arg0) {
    arg0->dst[0] = arg0->src[0];
    arg0->dst[4] = arg0->src[1];
    arg0->dst[2] = arg0->src[4];
    arg0->dst[6] = arg0->src[5];
    arg0->dst[1] = arg0->src[2];
    arg0->dst[3] = arg0->src[6];
    arg0->dst[5] = arg0->src[3];
    arg0->dst[7] = arg0->src[7];
    func_00030BD8((s32) arg0, (s32) arg0->unk411);
}

extern "C" {
    void func_00031094(struct Obj31094 *, s32, bool);
    void func_000312EC(struct Obj312EC *, s32, s32, s32);
}

void func_00030BD8(VidPrimObj *obj, s32 a1_in) {
    u8 a1 = (u8)a1_in;
    if (obj->flag410 != 0) {
        if (obj->flag414 != 0) {
            func_0002FFE0(obj);
        }
        bool odd = false;
        for (s32 i = 0; i < obj->count530; i++) {
            func_00031094((Obj31094 *)obj, i, odd);
            if (i == obj->count530 - 1) {
                func_0003050C((s32 *)obj);
            }
            func_000312EC((Obj312EC *)obj, i, a1, odd);
            odd = !odd;
            if (i == obj->count530 - 1) {
                vec4 v;
                v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 1.0f;
                obj->prim280.Render(obj->widget4, *(const vec4 *)(&v));
                v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 1.0f;
                obj->prim340.Render(obj->widget4, *(const vec4 *)(&v));
            }
            if (i == obj->count530 - 1 || (i & 1) != 0) {
                func_00031804((s32)obj);
            }
        }
    } else {
        for (s32 i = 0; i < obj->count530; i++) {
            func_00031094((Obj31094 *)obj, i, 0);
            if (i == 3) {
                func_0003050C((s32 *)obj);
            }
            func_000312EC((Obj312EC *)obj, i, 0, 0);
            func_00031804((s32)obj);
        }
        obj->flag414 = 1;
    }
}

struct AvcInfo_30D98 {
    u8 flags;
    u8 pad1[0x17];
    u32 f18;
    u32 f1c;
    u8 type;
    u8 pad21[3];
    u8 f24;
};

struct Frame_30D98 {
    u8 pad0[0x24];
    AvcInfo_30D98 *a;
    AvcInfo_30D98 *b;
};

extern "C" void func_00030D98(u8 *o, Frame_30D98 *f) {
    AvcInfo_30D98 *a = f->a;
    if (a == 0 || !(a->flags & 2)) {
        o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
        o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 0;
        return;
    }
    switch (a->type) {
        case 1:
        case 2: {
            AvcInfo_30D98 *b = f->b;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            if (b != 0 && (b->flags & 2)) {
                u32 ta = a->f1c;
                if (!(a->flags & 1)) {
                    ta += a->f18;
                }
                u32 tb = b->f1c;
                if (!(b->flags & 1)) {
                    tb += b->f18;
                }
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = (ta < tb);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            }
            break;
        }
        case 3:
        case 4: {
            u8 eq = (a->f24 == 1);
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = eq;
            if (eq != 0) {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = (a->type == 3);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            }
            break;
        }
        case 0:
        case 5:
        case 6:
        default:
            o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 0;
            break;
    }
}

void Obj_3057C::Method_30E7C() {
    this->lumaRows = (this->height >> 1) << 4;
    this->chromaRows = (this->height >> 2) << 4;
    if (this->width == 0x160) {
        this->stripCount = 2;
    } else {
        this->stripCount = 4;
    }

    vec4 pos; /* uninitialised read: reproduces the original source (only x is ever set) */
    f32 px;
    if (this->unk412) {
        f32 n2 = (f32)this->stripCount + (f32)this->stripCount;
        vec4 sz;
        sz.x = this->fw / n2;
        sz.y = this->fh;
        sz.z = 0.0f;
        sz.w = 1.0f;
        this->prim.SetStyle(0x12, sz);
        f32 half = this->fw * 0.5f;
        px = this->prim.size.x * 0.5f - half;
    } else {
        f32 sx, sy;
        if (this->ar == 3 || this->ar == 7) {
            sx = 360.0f;
            sy = 270.0f;
        } else {
            sx = 480.0f;
            sy = 270.0f;
        }
        sx = (sx * this->viewW) / 480.0f;
        sy = (sy * this->viewH) / 272.0f;
        f32 n2 = (f32)this->stripCount + (f32)this->stripCount;
        vec4 sz;
        sz.x = sx / n2;
        sz.y = sy;
        sz.z = 0.0f;
        sz.w = 1.0f;
        this->prim.SetStyle(0x12, sz);
        f32 half = sx * 0.5f;
        px = this->prim.size.x * 0.5f - half;
    }
    pos.x = px;

    for (s32 i = 0; i < this->stripCount * 2; i++) {
        this->stripPos[i] = pos;
        vec4 p2;
        p2.x = pos.x;
        p2.y = pos.y - 1.0f;
        p2.z = pos.z;
        p2.w = 1.0f;
        this->stripPos2[i] = p2;
        pos.x += this->prim.size.x;
    }
}

extern "C" s32 sceMpegBaseCscAvc(void *, void *, s32, void *);

struct Obj31094 {
    u8 pad0[0x94];
    paf::Surface *surf94;
    u8 pad98[0x36C + LAYOUT_103_P1744 + LAYOUT_150_P352];
    u32 h404;
    u8 pad408[8];
    u8 b410;
    u8 pad411[0x11F];
    s32 count530;
    u32 avc534[4];
    u32 dst544[8];
    u32 src564[8];
    u32 w584;
    u32 w588;
    void Method_31094(s32 idx, bool odd);
};

void Obj31094::Method_31094(s32 idx, bool odd) {
    Obj31094 *self = this;
    if (self->count530 == 2) {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        a0 = self->src564[0];
        a1 = self->src564[1];
        a2 = self->src564[2];
        a3 = self->src564[3];
        b0 = self->src564[4];
        b1 = self->src564[5];
        b2 = self->src564[6];
        b3 = self->src564[7];
        self->src564[0] = a0 + d0 * 5;
        self->src564[1] = a1 + d0 * 5;
        self->src564[2] = a2 + d1 * 5;
        self->src564[3] = a3 + d1 * 5;
        self->src564[4] = b0 + d0 * 5;
        self->src564[5] = b1 + d0 * 5;
        self->src564[6] = b2 + d1 * 5;
        self->src564[7] = b3 + d1 * 5;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    } else if (idx & 1) {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        b0 = self->src564[0];
        b1 = self->src564[1];
        b2 = self->src564[2];
        b3 = self->src564[3];
        a0 = self->src564[4];
        a1 = self->src564[5];
        a2 = self->src564[6];
        a3 = self->src564[7];
        self->src564[0] = b0 + d0 * 5;
        self->src564[1] = b1 + d0 * 5;
        self->src564[2] = b2 + d1 * 5;
        self->src564[3] = b3 + d1 * 5;
        self->src564[4] = a0 + d0 * 6;
        self->src564[5] = a1 + d0 * 6;
        self->src564[6] = a2 + d1 * 6;
        self->src564[7] = a3 + d1 * 6;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    } else {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        a0 = self->src564[0];
        a1 = self->src564[1];
        a2 = self->src564[2];
        a3 = self->src564[3];
        b0 = self->src564[4];
        b1 = self->src564[5];
        b2 = self->src564[6];
        b3 = self->src564[7];
        self->src564[0] = a0 + d0 * 6;
        self->src564[1] = a1 + d0 * 6;
        self->src564[2] = a2 + d1 * 6;
        self->src564[3] = a3 + d1 * 6;
        self->src564[4] = b0 + d0 * 5;
        self->src564[5] = b1 + d0 * 5;
        self->src564[6] = b2 + d1 * 5;
        self->src564[7] = b3 + d1 * 5;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    }
    u8 *buf = (u8 *)self->surf94->Lock();
    if (odd != 0) {
        buf = buf + ((self->h404 >> 1) << 10) + 0x400;
    }
    u8 *buf2 = self->b410 ? buf : 0;
    s32 r = sceMpegBaseCscAvc(buf, buf2, 0x100, self->avc534);
    if (r != 0) {
        static const char kEmFmt[16] = "em:%d\n";
        sce_paf_private_printf(kEmFmt, r);
    }
    self->surf94->Unlock();
}

struct Surf312EC {
    u8 pad0[0x18];
    s32 w18;
    s32 h1C;
};

struct Widget312EC {
    u8 pad0[0x208];
    f32 alpha208;
    u8 pad20C[4];
    vec4 col210;
};

struct Obj312EC {
    u32 w0;
    Widget312EC *widget4;
    u8 pad8[0x28];
    paf::PhSPrim prim30;
    u8 padF0[0x404 - 0xF0];
    s32 h404;
    u8 pad408[8];
    u8 b410;
    u8 pad411[2];
    u8 b413;
    u8 pad414[0x1C];
    vec4 vec430[8];
    vec4 vec4B0[8];
    s32 count530;

    inline void SetUV(f32 x, f32 y, s32 w, f32 h) {
        vec4 *uv = &prim30.uv;
        Surf312EC *s94 = (Surf312EC *)prim30.tex;
        f32 invW = 1.0f / (f32)s94->w18;
        f32 invH = 1.0f / (f32)s94->h1C;
        uv->x = x * invW;
        uv->y = y * invH;
        uv->z = invW * (f32)w;
        uv->w = h * invH;
    }

    inline void Draw() {
        if (b413 != 0) {
            Widget312EC *w = widget4;
            vec4 col = w->col210;
            col.w *= w->alpha208;
            prim30.Sprite((const paf::PhWidget *)(w), 480, 272, *(const vec4 *)(&col));
        } else {
            Widget312EC *w = widget4;
            vec4 col = w->col210;
            col.w *= w->alpha208;
            prim30.Render((const paf::PhWidget *)(w), *(const vec4 *)(&col));
        }
    }
    void Method_312EC(s32 idx, s32 flag1_i, s32 odd_i);
};

void Obj312EC::Method_312EC(s32 idx, s32 flag1_i, s32 odd_i) {
    Obj312EC *self = this;
    u8 flag1 = (u8)flag1_i;
    u8 odd = (u8)odd_i;
    if (idx < 0 || idx >= self->count530) {
        return;
    }
    s32 h = self->h404;
    if (self->b410 != 0) {
        h >>= 1;
    }
    self->prim30.render->SetStyle(7, 0x11);

    s32 x;
    if (self->count530 == 2) {
        x = (idx != 0) ? 16 : 0;
    } else {
        x = 8;
    }
    s32 y = (odd != 0) ? (h + 1) : 0;

    if (flag1 != 0) {
        self->SetUV((f32)x, (f32)y, 0x58, (f32)h);
        self->prim30.SetStyle(0x10, *(const vec4 *)(&self->vec4B0[idx * 2]));
        self->Draw();

        f32 fx2 = (f32)(x + 0x58);
        self->SetUV(fx2, (f32)y, 0x58, (f32)h);
        self->prim30.SetStyle(0x10, *(const vec4 *)(&self->vec4B0[idx * 2 + 1]));
        self->Draw();
    } else {
        self->SetUV((f32)x, (f32)y, 0x58, (f32)h);
        self->prim30.SetStyle(0x10, *(const vec4 *)(&self->vec430[idx * 2]));
        self->Draw();

        f32 fx2 = (f32)(x + 0x58);
        self->SetUV(fx2, (f32)y, 0x58, (f32)h);
        self->prim30.SetStyle(0x10, *(const vec4 *)(&self->vec430[idx * 2 + 1]));
        self->Draw();
    }
}

typedef paf::SurfaceRCPtr<paf::Surface> (*GetSurfFn_31740)(void *);

struct SnapObj31740 {
    u8 pad0[4];
    paf::PhWidget *widget4;
    u8 pad8[0x41C + PER_FW(0, 0x6D0, 0x830, 0x830)];
    paf::Surface *surf424;
    u8 taken428;
    void Method_31740();
};

void SnapObj31740::Method_31740() {
    paf::PhScene *scene = (paf::PhScene *) this->widget4->unk1D0;
    u8 *cam = (u8 *)scene->GetCamera(0);
    paf::SurfaceRCPtr<paf::Surface> surf = ((GetSurfFn_31740)func_00004B8C)(cam + 0x454);
    if (surf.ptr != 0) {
        paf::Surface *dst = this->surf424;
        if (__builtin_expect(dst != 0, 0)) {
            s32 page = surf.ptr->GetActivePage((paf::Surface::PageMode)1);
            dst->Copy(0, surf, page);
            this->taken428 = 1;
        }
    }
}

void func_00031804(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

extern "C" {
s32 func_00004F5C(void *, Rc_00005294 *p);
}

struct RcObj31828 {
    virtual void v0();
    virtual void v4();
    s32 ref;
};

struct SurfPtr31828 {
    RcObj31828 *ptr;
    u32 pad[3];
    SurfPtr31828(void *p) { func_00004D64((s32 *)this, (s32)p); }
    ~SurfPtr31828() {
        if (ptr != 0) {
            if (--ptr->ref <= 0) {
                ptr->v4();
            }
        }
    }
    void operator=(void *p) { func_00004FD4((s32)this, (s32)p); }
};

struct ClutPtr31828 {
    RcObj31828 *ptr;
    u32 pad[3];
    ClutPtr31828(void *p) { func_00004F3C((s32 *)this, (s32)p); }
    ~ClutPtr31828() {
        if (ptr != 0) {
            if (--ptr->ref <= 0) {
                ptr->v4();
            }
        }
    }
    void operator=(void *p) { func_00004F5C(this, p); }
};

struct Pos31828 {
    s16 x;
    s16 y;
};

struct Img31828 {
    u32 w;
    u32 h;
    u8 pad8[4];
    u8 clut[0x40];
    u8 *data;
};

struct SubData31828 {
    u8 pad0[0xC];
    Pos31828 pos;
    Img31828 img;
};

struct SubWrap31828 {
    u32 f0;
    SubData31828 *data;
};

struct Render31828 {
    u8 pad0[0x4];
    void *widget4;
    u8 pad8[0x1B8];
    paf::PhSPrim prim1C0;
    void Method_31828(SubWrap31828 *wrap);
};

void Render31828::Method_31828(SubWrap31828 *wrap) {
    Render31828 *self = this;
    s32 split = 0;
    SurfPtr31828 surf1(0);
    ClutPtr31828 clut1(0);
    SurfPtr31828 surf2(0);
    ClutPtr31828 clut2(0);
    vec4 pos;
    vec4 size;

    SubData31828 *sub = wrap->data;
    if (sub == 0) {
        return;
    }
    Pos31828 *pPos = &sub->pos;
    if (pPos == 0) {
        return;
    }
    Img31828 *img = &sub->img;
    if (img == 0) {
        return;
    }
    s32 w = (s32)sub->img.w;
    if ((u32)w > 720) {
        return;
    }
    if (img->h > 480) {
        return;
    }
    s32 w1 = w;
    s32 w2 = 0;
    if (w > 512) {
        w2 = w - 484;
        split = 1;
        w1 = 484;
    }

    void *s1 = operator new(0x78);
    new (s1) paf::Surface(
        *(paf::SurfacePool **)((u8 *)paf::Framework::Instance() + 0x24),
        w1, (s32)img->h, (ImageMode)4, (ImageOrder)2, false, 1);
    surf1 = s1;

    if (split != 0) {
        void *s2 = operator new(0x78);
        new (s2) paf::Surface(
            *(paf::SurfacePool **)((u8 *)paf::Framework::Instance() + 0x24),
            w2, (s32)img->h, (ImageMode)4, (ImageOrder)2, false, 1);
        surf2 = s2;
    }

    if (surf1.ptr != 0) {
        ((paf::Surface *)surf1.ptr)->Copy(0, img->data, (ImageOrder)1, (s32)((sub->img.w + 1) >> 1));

        void *c1 = operator new(0x28);
        void *pool = *(void **)((u8 *)paf::Framework::Instance() + 0x24);
        new (c1) paf::SurfaceCLUT((paf::SurfacePool *)pool, (ImageMode)3, 16);
        clut1 = c1;

        if (clut1.ptr != 0) {
            ((paf::SurfaceCLUT *)clut1.ptr)->Copy(sub->img.clut);
            ((paf::Surface *)surf1.ptr)->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut1);
        }
    } else {
        return;
    }

    if (split != 0) {
        if (surf2.ptr == 0) {
            return;
        }
        ((paf::Surface *)surf2.ptr)->Copy(0, img->data + 0xF2, (ImageOrder)1, (s32)((img->w + 1) >> 1));
        if (clut1.ptr != 0) {
            ((paf::SurfaceCLUT *)clut1.ptr)->Copy(img->clut);
            ((paf::Surface *)surf2.ptr)->AttachCLUT(*(const paf::SurfaceRCPtr<paf::SurfaceCLUT> *)&clut1);
        }
    }

    self->prim1C0.render->SetStyle(7, 0);
    size.x = (f32)w1 * 480.0f / 720.0f;
    size.y = (f32)img->h * 270.0f / 480.0f;
    size.z = 0.0f;
    self->prim1C0.SetStyle(0x12, *(const vec4 *)(&size));

    pos.x = (f32)(((pPos->x + w1 / 2) * 480 - 172800) / 720);
    pos.y = (f32)(((-pPos->y - (s32)img->h / 2) * 270 + 64800) / 480);
    pos.z = 0.0f;
    self->prim1C0.SetStyle(0x10, *(const vec4 *)(&pos));

    func_00004FD4((s32)&self->prim1C0.tex, (s32)surf1.ptr);
    {
        vec4 col(1.0f, 1.0f, 1.0f, 1.0f);
        self->prim1C0.Sprite((const paf::PhWidget *)(self->widget4), 480, 272, *(const vec4 *)(&col));
    }

    if (split != 0) {
        func_00031804((s32)self);
        size.x = (f32)w2 * 480.0f / 720.0f;
        self->prim1C0.SetStyle(0x12, *(const vec4 *)(&size));

        pos.x = (f32)(((pPos->x + w2 / 2) * 480 + 59520) / 720);
        self->prim1C0.SetStyle(0x10, *(const vec4 *)(&pos));

        func_00004FD4((s32)&self->prim1C0.tex, (s32)surf2.ptr);
        {
            vec4 col(1.0f, 1.0f, 1.0f, 1.0f);
            self->prim1C0.Sprite((const paf::PhWidget *)(self->widget4), 480, 272, *(const vec4 *)(&col));
        }
    }
}

extern "C" s32 func_00031E38(u8 a0);

s32 func_00031E38(u8 a0) {
    u32 i = a0;
    if (i >= 2) i = 0;
    return sceMpegbase_AC9E717E(0x200, (s32)D_00045968 + i * 0x16);
}

Class_00044830::~Class_00044830() {
}

Class_00044818::~Class_00044818() {
}

Class_00044780::~Class_00044780() {
    this->vptr8 = &D_00044830;
}

void func_00031F3C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk04 = arg1;
}

void func_00031F44(PhSRenderWrap *arg0, s32 arg1, bool arg2) {
    arg0->render.SetStyle((int) (arg1), arg2);
}

void func_00031F64(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), (int) (arg2));
}

void func_00031F80(PhSRenderWrap *arg0, s32 arg1, float farg0) {
    arg0->render.SetStyle((int) (arg1), (float) (farg0));
}

void func_00031F9C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

typedef s32 (*VF31FB8)(void *, s32, s32, s32);

extern "C" s32 func_00031FB8(void **a0, s32 a1, s32 a2, u8 a3) {
    register s32 r __asm__("$7") = -1; /* stand-in */
    if (__builtin_expect(a1 == 0, 1)) {
        r = ((VF31FB8)(*(void ***)a0)[3])(a0, a2, a3, -1);
    }
    return r;
}

s32 func_00031FFC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[4])(arg0, arg2, arg3);
}

s32 func_0003203C(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32)) ((s32 *) *arg0)[5])(arg0, arg2);
}

s32 func_00032078(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[6])(arg0, arg2, arg3);
}

void func_000320B8(VideoPluginVt **arg0, s32 arg1, s32 arg2) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn0C)(arg0, arg1, arg2 & 0xFF);
}

void func_000320DC(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn10)();
}

void func_00032100(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn14)();
}

void func_00032124(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}

void func_00032148(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0003216C(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn20)();
}

void func_00032190(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn24)();
}

void func_000321B4(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn28)();
}

void func_000321D8(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000321F4(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00032210(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0003222C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00032248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[19])(arg0, arg2, arg3);
}

s32 func_00032288(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[20])(arg0, arg2, arg3);
}

s32 func_000322C8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[21])(arg0, arg2, arg3);
}

s32 func_00032308(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[22])(arg0, arg2, arg3);
}

void func_00032348(void) {

}

s32 func_00032350(void) {
    return -1;
}

s32 func_00032358(void) {
    return -1;
}

s32 func_00032360(void) {
    return -1;
}

s32 func_00032368(void) {
    return -1;
}

s32 func_00032370(void) {
    return 0;
}

s32 func_00032378(void) {
    return 0;
}

s32 func_00032380(void) {
    return 1;
}

void func_00032388(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_000446E8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00044780);

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00044818);

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00044830);

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00044838);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct VidPrimObj;
extern "C" {
void sceGuColor(u32);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumDrawArray(s32 prim, s32 vtype, s32 count, const void *indices, const void *vertices);
void sceKernelDcacheWritebackRange(const void *, u32);
}
vec4 operator*(const vec4 &a, const vec4 &b);
vec4 &operator*=(vec4 &a, float f);

/* the names of these three classes and of their methods are inferred */

/* up to four quads of six vertices, drawn one by one */
class VidQuadPrim : public paf::PhSPrim {
public:
    u32 n;                      /* 0xB4 */
    struct Vtx { f32 uv[2], normal[3], pos[3]; } vtx[24];
    VidQuadPrim(paf::PhSRender &render);
    void SetQuads(u32 count);
    s32 Draw(const paf::PhWidget *w, s32 idx, const vec4 &inCol);
};

#if FW_VERSION >= 150
/* a picture made of two textures, drawn in strips of 128 pixels */
class VidStripPrim : public paf::PhSPrim {
public:
    struct Vtx {
        f32 u, v, x, y, z;
        void SetU(f32 a) { u = a; }
        void SetV(f32 a) { v = a; }
    } vtx[16];                  /* 0xB4; ten for tex, the rest for tex1; setters inferred */
    s32 n0;                     /* 0x1F4 */
    s32 n1;
    paf::SurfaceRCPtr<paf::Surface> tex1;       /* 0x1FC */
    vec4 uv0;
    vec4 uv1;
    VidStripPrim(paf::PhSRender &render);
    void SetPicture(const paf::SurfaceRCPtr<paf::Surface> &left, const paf::SurfaceRCPtr<paf::Surface> &right, u32 w, u32 h);
    virtual int Render(const paf::PhWidget *w, const vec4 &inCol);
};
#endif

/* draws the video */
class VidScreen : public paf::PhSAppear {
public:
    u8 pad1C[4];
    vec4 color;                 /* 0x20 */
    paf::PhSPrim prim30;
    VidQuadPrim quads;          /* 0xF0 */
    paf::SurfaceRCPtr<paf::Surface> tex4B0;
    paf::PhSPrim prim4C0;
#if FW_VERSION >= 150
    VidStripPrim picture;       /* 0x580 */
#else
    paf::PhSPrim picture;
#endif
    paf::SurfaceRCPtr<paf::Surface> texA;
    paf::SurfaceRCPtr<paf::Surface> texB;
    paf::SurfaceRCPtr<paf::SurfaceCLUT> clut;
    paf::PhSPrim primB0;        /* 0x7B0 */
    paf::PhSPrim primB1;
    paf::PhSPrim primB2;
    paf::PhSPrim primB3;
    paf::PhSPrim primB4;
    paf::PhSPrim primB5;
    u32 width;                  /* 0xC30 */
    u32 height;
    s32 ar;                     /* aspect_ratio_idc */
    s32 iC3C;
    bool bC40;
    bool bC41;
    bool bC42;
    bool bC43;
    bool bC44;
    f32 fw;                     /* 0xC48 */
    f32 fh;
    paf::SurfaceRCPtr<paf::Surface> texC50;
    paf::SurfaceRCPtr<paf::Surface> texC54;
    paf::SurfaceRCPtr<paf::Surface> texC58;
    bool bC5C;
    vec4 stripPos[8];           /* 0xC60 */
    vec4 stripPos2[8];          /* one line higher (second field) */
    s32 iD60;                   /* number of strips */
    u32 uD64;
    s32 iD68;
    s32 iD6C;
    s32 iD70;
    u8 padD74[0x20];
    s32 iD94[8];
    u32 lumaRows;
    u32 chromaRows;
    u8 padDBC[0x38];
    s32 iDF4;
    s32 iDF8;
    void *pDFC;
    void *pE00;
    void *pE04;
    void *pE08;
    void *pE0C;
    void *pE10;
    void *pE14;
    void *pE18;
#if FW_VERSION >= 150
    static s32 count;
#endif
    void LayoutPicture();       /* name inferred */
    void DrawPicture();
    void OnDrawn();
    void DrawStrips(u8 field);
    void DrawStrip(s32 idx, u8 field, bool odd);
    void DrawSubpicture(struct Sub_3057C *sub);
    void ClearLastLine();
    int CreateSurfaces();
    VidScreen(paf::PhWidget *w);
    virtual ~VidScreen();
    virtual void SetSize(const vec4 &size);
    virtual int SetTexture(const paf::SurfaceRCPtr<paf::Surface> &tex, int idx);
    virtual void Draw();
};

VidQuadPrim::VidQuadPrim(paf::PhSRender &render) : paf::PhSPrim(render) {
    n = 4;
    SetQuads(4);
}

s32 VidQuadPrim::Draw(const paf::PhWidget *w, s32 idx, const vec4 &inCol) {
    if (!visible) {
skip:
        if ((w->unk204 & 7) != 0) {
            flags |= 0x0205C000;
        }
        return 1;
    }
    vec4 col;
    col = inCol * color;
    col.w *= alpha;
    if (col.w < 0.03f) {
        goto skip;
    }
    u16 mode = render->f8;
    if (mode == 3 || mode == 9) {
        col *= col.w;
    }
    u32 abgr = (s32) (col.x * 255.0f);
    abgr |= (s32) (col.y * 255.0f) << 8;
    abgr |= (s32) (col.z * 255.0f) << 16;
    abgr |= (s32) (col.w * 255.0f) << 24;
    sceGuColor(abgr);
    render->SetupTexture(tex, uv);
    sceGumPushMatrix();
    SetupMatrix(w);
    sceGumDrawArray(4, 0x1E3, 6, 0, &vtx[idx * 6]);
    sceGumPopMatrix();
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void VidQuadPrim::SetQuads(u32 count) {
    if (count > 4) return;
    f32 step = 1.0f / (f32) (count * 2);
    f32 x = -0.5f;
    for (u32 i = 0; i < count * 6; i++) {
        vtx[i].uv[0] = (f32) (i % 6 / 2) * 0.5f;
        vtx[i].uv[1] = (i & 1) ? 1.0f : 0.0f;
        vtx[i].normal[0] = 0.0f;
        vtx[i].normal[1] = 0.0f;
        vtx[i].normal[2] = 1.0f;
        if ((i & 1) == 0 && i % 6 != 0) {
            x += step;
        }
        vtx[i].pos[0] = x;
        vtx[i].pos[1] = (i & 1) ? -0.5f : 0.5f;
        vtx[i].pos[2] = 0.0f;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
static inline bool HasSurface(const paf::SurfaceRCPtr<paf::Surface> &t) { return t.ptr != 0; }

VidStripPrim::VidStripPrim(paf::PhSRender &render)
    : paf::PhSPrim(render), n0(0), n1(0), tex1(0), uv0(0.0f, 0.0f, 1.0f, 1.0f), uv1(0.0f, 0.0f, 1.0f, 1.0f) {
    for (s32 i = 0; i < 16; i++) {
        vtx[i].y = (i & 1) ? -0.5f : 0.5f;
        vtx[i].z = 0.0f;
        vtx[i].SetU(0.0f);
        vtx[i].x = 0.0f;
        vtx[i].SetV((i & 1) ? 1.0f : 0.0f);
    }
    vtx[0].x = vtx[1].x = -0.5f;
}

/* a picture wider than a texture: the left part in one texture, the rest in the other */
void VidStripPrim::SetPicture(const paf::SurfaceRCPtr<paf::Surface> &left, const paf::SurfaceRCPtr<paf::Surface> &right, u32 w, u32 h) {
    flags |= 0x8000;
    tex = left;
    tex1 = right;
    if (tex.ptr != 0) {
        uv0.w = (f32) h / (f32) tex.ptr->height;
        s32 n;
        s32 i;
        if (tex1.ptr != 0) {
            f32 edge = (f32) tex.ptr->width / (f32) w - 0.5f;
            n = (tex.ptr->width + 127u) / 128;
            vtx[n * 2].u = vtx[n * 2 + 1].u = 1.0f;
            vtx[n * 2].x = vtx[n * 2 + 1].x = edge;
            for (i = 1; i < n; i++) {
                f32 u = (f32) i * 128.0f / (f32) tex.ptr->width;
                vtx[i * 2].u = vtx[i * 2 + 1].u = u;
                vtx[i * 2].x = vtx[i * 2 + 1].x = u * (edge + 0.5f) - 0.5f;
            }
            n0 = n * 2 + 2;
            uv0.z = 1.0f;
            u32 rest = w - tex.ptr->width;
            n = (rest + 127) / 128;
            vtx[10].x = vtx[10 + 1].x = edge;
            vtx[10 + n * 2].u = vtx[10 + n * 2 + 1].u = 1.0f;
            vtx[10 + n * 2].x = vtx[10 + n * 2 + 1].x = 0.5f;
            for (i = 1; i < n; i++) {
                f32 u = (f32) i * 128.0f / (f32) rest;
                vtx[10 + i * 2].u = vtx[10 + i * 2 + 1].u = u;
                vtx[10 + i * 2].x = vtx[10 + i * 2 + 1].x = u * (0.5f - edge) + edge;
            }
            uv1.z = (f32) rest / (f32) tex1.ptr->width;
            uv1.w = (f32) h / (f32) tex1.ptr->height;
            n1 = n * 2 + 2;
        } else {
            n = (w + 127) / 128;
            vtx[n * 2].x = vtx[n * 2 + 1].x = 0.5f;
            vtx[n * 2].u = vtx[n * 2 + 1].u = 1.0f;
            for (i = 1; i < n; i++) {
                f32 u = (f32) i * 128.0f / (f32) w;
                vtx[i * 2].u = vtx[i * 2 + 1].u = u;
                vtx[i * 2].x = vtx[i * 2 + 1].x = u - 0.5f;
            }
            uv0.z = (f32) w / (f32) tex.ptr->width;
            n0 = n * 2 + 2;
            n1 = 0;
        }
        if (n0 != 0) {
            sceKernelDcacheWritebackRange(vtx, n0 * sizeof(Vtx));
        }
        if (n1 != 0) {
            sceKernelDcacheWritebackRange(&vtx[10], n1 * sizeof(Vtx));
        }
    }
}

int VidStripPrim::Render(const paf::PhWidget *w, const vec4 &inCol) {
    if (!visible) {
skip:
        if ((w->unk204 & 7) != 0) {
            flags |= 0x0205C000;
        }
        return 1;
    }
    vec4 col;
    col = inCol * color;
    col.w *= alpha;
    if (col.w < 0.03f) {
        goto skip;
    }
    if (!HasSurface(tex)) {
        return 1;
    }
    u16 mode = render->f8;
    if (mode == 3 || mode == 9) {
        col *= col.w;
    }
    u32 abgr = (s32) (col.x * 255.0f);
    abgr |= (s32) (col.y * 255.0f) << 8;
    abgr |= (s32) (col.z * 255.0f) << 16;
    abgr |= (s32) (col.w * 255.0f) << 24;
    sceGuColor(abgr);
    sceGumPushMatrix();
    SetupMatrix(w);
    render->SetupTexture(tex, uv0);
    sceGumDrawArray(4, 0x183, n0, 0, vtx);
    if (HasSurface(tex1)) {
        render->SetupTexture(tex1, uv1);
        sceGumDrawArray(4, 0x183, n1, 0, &vtx[10]);
    }
    sceGumPopMatrix();
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
VidScreen::VidScreen(paf::PhWidget *w)
    : paf::PhSAppear(w), color(1.0f, 1.0f, 1.0f, 1.0f), prim30(render), quads(render), tex4B0(0), prim4C0(render),
      picture(render), texA(0), texB(0), clut(0), primB0(render), primB1(render),
      primB2(render), primB3(render), primB4(render), primB5(render),
      width(0), height(0), ar(0), iC3C(-1), bC40(false), bC41(false), bC42(false), bC43(false), bC44(true), fw(0), fh(0),
      texC50(0), texC54(0), texC58(0), bC5C(false), iD60(0) {
    iD94[0] = 0;
    iD94[1] = 0;
    iD94[2] = 0;
    iD94[3] = 0;
    iD94[4] = 0;
    iD94[5] = 0;
    iD94[6] = 0;
    iD94[7] = 0;
    lumaRows = 0;
    chromaRows = 0;
    CreateSurfaces();
#if FW_VERSION >= 150
    count++;
#endif
}

VidScreen::~VidScreen() {
#if FW_VERSION >= 150
    if (count != 0) {
        count--;
    }
#endif
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
struct VidPrimObj;
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 sceMpegBaseCscInit(s32);

void VidScreen::ClearLastLine() {
    s32 *p = (s32 *) texC50.ptr->Lock();
    if (p != 0) {
        s32 i = 0xBF;
        p += 0xF000;
        do {
            i--;
            *p++ = 0;
        } while (i != -1);
    }
    texC50.ptr->Unlock();
    bC44 = false;
}

int VidScreen::CreateSurfaces() {
    paf::SurfaceRCPtr<paf::Surface> &tex = texC50;
    paf::SurfaceRCPtr<paf::Surface> &frame = texC54;
    frame = ::new paf::Surface(0x1E0, 0x110, (ImageMode) 3, (ImageOrder) 1, true, 1, 0, 0);
    void *pixels = texC54.ptr->Lock();
    tex = ::new paf::Surface(0x100, 0x1E1, (ImageMode) 3, (ImageOrder) 1, false, 1, pixels, 0);
    texC54.ptr->Unlock();
    ClearLastLine();
    sceMpegBaseCscInit(0x100);
    bC5C = false;
    primB0.SetStyle(0x10, vec4(0.0f, 135.0f, 0.0f, 1.0f));
    primB0.SetStyle(0x12, vec4(480.0f, 2.0f, 0.0f, 1.0f));
    primB1.SetStyle(0x10, vec4(0.0f, -135.0f, 0.0f, 1.0f));
    primB1.SetStyle(0x12, vec4(480.0f, 2.0f, 0.0f, 1.0f));
    return 1;
}
#endif

#if FW_VERSION == 103
void VidScreen::SetSize(const vec4 &size) {
    color = size;
    bool full = (size.x == 480.0f && size.y == 272.0f);
    bC42 = full;
    paf::PhHandler *h = owner;
    if (__builtin_expect(h != 0, 0)) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = (bC42 != 0);
        h->DoCallBack(0x80005, &ev);
    }
    LayoutPicture();
}
#endif

#if FW_VERSION == 150
void VidScreen::SetSize(const vec4 &size) {
    color = size;
    bool full = (size.x == 480.0f && size.y == 272.0f);
    bC42 = full;
    paf::PhHandler *h = owner;
    if (__builtin_expect(h != 0, 0)) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = (bC42 != 0);
        h->DoCallBack(0x80005, &ev);
    }
    LayoutPicture();
}
#endif

#if FW_VERSION == 152
struct VidPrimObj;





void VidScreen::SetSize(const vec4 &size) {
    color = size;
    bool full = (size.x == 480.0f && size.y == 272.0f);
    bC42 = full;
    paf::PhHandler *h = owner;
    if (__builtin_expect(h != 0, 0)) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        ev.unkC = (bC42 != 0);
        h->DoCallBack(0x80005, &ev);
    }
    LayoutPicture();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
int VidScreen::SetTexture(const paf::SurfaceRCPtr<paf::Surface> &tex, int idx) {
    if (idx == 0) {
        tex4B0 = tex.ptr;
    } else if (idx == 2) {
        texC58 = tex.ptr;
        u32 p = (u32) tex.ptr->Lock();
        if (p == 0) {
            return 0;
        }
        if ((p & 0xF) != 0) {
            p = (p - (p & 0xF)) + 0x10;
        }
        pDFC = (void *) p;
        p += 0x15900;
        pE00 = (void *) p;
        p += 0x14A00;
        pE0C = (void *) p;
        p += 0xAC80;
        pE10 = (void *) p;
        pE04 = pDFC;
        pE08 = pE00;
        pE14 = pE0C;
        pE18 = pE10;
        paf::Surface *s = tex.ptr;
        iDF4 = 1;
        iDF8 = 1;
        s->Unlock();
    }
    return 0;
}

struct Frame_3057C;
/* a subtitle picture with 16 colours, for a 704 x 480 screen */
struct Subpicture {
    s32 id[2];
    u8 pad8[4];
    struct Pos { s16 x, y; } pos;       /* 0x0C */
    struct Image {
        u32 w;                  /* 0x10 */
        u32 h;
        u32 flags;              /* inferred: 2: has an aspect ratio, 1: it is wide */
        u8 clut[0x40];          /* 0x1C */
        u8 *pixels;             /* 0x5C */
    } img;
    u8 pad60[0x5C];
    s32 version;                /* 0xBC */
};

struct Sub_3057C {
    Frame_3057C *frame;
    Subpicture *subpicture;
    s32 idx;
    u32 state;
};

struct Widget_3057C {
    u8 pad00[0x1D0];
    paf::PhScene *scene;
    u8 pad1D4[0x165];
    bool resized;               /* 0x339 */
    u8 pad33A[2];
    s32 mode33C;
    bool unk340;
    u8 pad341[7];
    bool unk348;
    Sub_3057C picture;          /* 0x34C */
};

extern "C" {
extern const char *D_000453A8;  /* name of the video widget class */
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelChangeThreadPriority(s32, s32);
void func_0003057C(VidScreen *, Sub_3057C *);
}

void VidScreen::Draw() {
    if (owner == 0) {
        return;
    }
#if FW_VERSION >= 150
    if ((owner->unk204 & 7) != 0) {
        primB0.flags |= 0x0205C000;
        primB1.flags |= 0x0205C000;
        prim30.flags |= 0x0205C000;
        quads.flags |= 0x0205C000;
        prim4C0.flags |= 0x0205C000;
        picture.flags |= 0x0205C000;
        primB2.flags |= 0x0205C000;
        primB3.flags |= 0x0205C000;
        primB4.flags |= 0x0205C000;
        primB5.flags |= 0x0205C000;
    }
#endif
    s32 prio = sceKernelGetThreadCurrentPriority();
    if (prio > 0) {
        if (sceKernelChangeThreadPriority(0, 0x10) != 0) {
            prio = 0;
        }
    }
    if (owner->vIsInherit(D_000453A8)) {
        paf::PhWidget *w = owner;
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        w->DoCallBack(0x80002, &ev);
        Sub_3057C *sub = &((Widget_3057C *) w)->picture;
        if (sub != 0 && sub->state != 2) {
            func_0003057C(this, sub);
            DrawSubpicture(sub);
        } else {
            DrawPicture();
        }
    }
    if (prio > 0) {
        sceKernelChangeThreadPriority(0, prio);
    }
}

void VidScreen::DrawPicture() {
    prim4C0.SetStyle(0x12, color);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    prim4C0.Render(owner, v);
    OnDrawn();
}

void VidScreen::OnDrawn() {
    paf::PhHandler *h = owner;
    if (h) {
        paf::PhEvent ev(0x200, 0x100000, 0, 0, 0, 0, 0);
        h->DoCallBack(0x80003, &ev);
    }
}

struct Item2C_3057C {
    u8 data[0x2C];
};

struct Info_3057C {
    u32 unk00;
    u32 unk04;
    u32 w;
    u32 h;
};

struct Meta_3057C {
    u8 unk00;
    u8 unk01;
    u8 pad02[0x0E];
    u8 unk10;
};

struct Frame_3057C {
    u8 pad00[0x10];
    Info_3057C *info;
    u8 pad14[0x18];
    Item2C_3057C *arr2C;
    Meta_3057C *meta30;
};

struct Yuv_30A50;
struct Frame_30D98;
extern "C" {
s32 func_00031E38(u8);
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
#if FW_VERSION >= 150
extern const char D_00049500[];
#define COPY_ERROR_MSG D_00049500
#define DRAW_LAST_FRAME(o) func_000343FC((struct VideoDispState150 *) (o))
#else
extern const char D_0004748C[];
#define COPY_ERROR_MSG D_0004748C
#define DRAW_LAST_FRAME(o) func_00030B7C((struct VideoDispState100 *) (o))
#endif
}

extern "C" void func_0003057C(VidScreen *o, Sub_3057C *sub) {
    Frame_3057C *f = sub->frame;
    Widget_3057C *w = (Widget_3057C *) o->owner;
    vec4 size = *(const vec4 *) &o->owner->unk320;

    if (w->resized) {
        w->resized = false;
        o->SetSize(size);
    }
    o->bC43 = (o->bC42 && w->unk348);
    u32 state = sub->state;
    if (state == 3 || f == 0 || f->info == 0 || f->arr2C == 0) {
        paf::SurfaceRCPtr<paf::Surface> &s424 = o->texC54;
        if (s424.ptr != 0) {
            if (o->bC40) {
                DRAW_LAST_FRAME(o);
            } else if (o->bC5C) {
                paf::SurfaceRCPtr<paf::Surface> s = ((paf::SurfaceRCPtr<paf::Surface> (*)(void *))func_00004B8C)((u8 *)((paf::PhScene *) o->owner->unk1D0)->GetCamera(0) + 0x454);
                func_00031804((s32) o);
                paf::Surface *surf = s.ptr;
                s32 err = surf->Copy(surf->GetActivePage((paf::Surface::PageMode)1), s424, 0);
                if (err != 0) {
                    sce_paf_private_printf(COPY_ERROR_MSG, err);
                }
                o->OnDrawn();
            } else {
                o->DrawPicture();
            }
        } else {
            o->DrawPicture();
        }
        return;
    }
    if (state >= 2) {
        o->DrawPicture();
        return;
    }
    Item2C_3057C *item = &f->arr2C[sub->idx];
    s32 ar = o->ar;
    if (f->meta30 != 0) {
        if (f->meta30->unk00 != 0) {
            ar = f->meta30->unk01;
        }
        if (f->meta30->unk10 != o->iC3C) {
            o->iC3C = f->meta30->unk10;
            func_00031E38(o->iC3C);
        }
    }
    func_00030D98((u8 *)o, (Frame_30D98 *)item);
    if (f->info != 0) {
        u32 nw = f->info->w;
        bool changed = (nw != o->width || f->info->h != o->height);
        if (w->unk340 || changed || ar != o->ar) {
            o->width = nw;
            o->height = f->info->h;
            o->ar = ar;
            ((void (*)(Widget_3057C *, u32, u32, s32))func_00009EA4)(w, nw, o->height, ar);
            s32 a = o->ar;
            s32 mode = w->mode33C;
            if (a == 3 || a == 7) {
                switch (mode) {
                case 0:
                default:
                    o->fw = 360.0f;
                    o->fh = 270.0f;
                    break;
                case 1:
                    o->fw = 480.0f;
                    o->fh = 360.0f;
                    break;
                case 2:
                    o->fw = 480.0f;
                    o->fh = 270.0f;
                    break;
                case 3:
                    if (a == 3) {
                        o->fw = (float)o->width * 10.0f / 11.0f;
                    } else {
                        o->fw = (float)o->width * 20.0f / 11.0f;
                    }
                    o->fh = (float)o->height;
                    break;
                }
            } else if (a == 5 || a == 9) {
                switch (mode) {
                case 0:
                case 1:
                case 2:
                default:
                    o->fw = 480.0f;
                    o->fh = 270.0f;
                    break;
                case 3:
                    if (a == 5) {
                        o->fw = (float)o->width * 40.0f / 33.0f;
                    } else {
                        o->fw = (float)o->width * 80.0f / 33.0f;
                    }
                    o->fh = (float)o->height;
                    break;
                }
            }
            o->LayoutPicture();
        }
    }
    o->bC43 = (o->bC43 && (o->fw - (float)(s32)o->fw) == 0.0f);
    o->iD68 = 0xC;
    o->uD64 = o->height >> 4;
    if (o->bC40) {
        o->iD6C = 1;
        o->iD70 = 1;
    } else {
        o->iD6C = 0;
        o->iD70 = 0;
    }
    o->prim30.tex = o->texC50.ptr;
    o->quads.tex = o->texC50.ptr;
    func_00030A50((Yuv_30A50 *) o, (u32 *) item, o->bC40 ? !o->bC41 : false);
    if (!o->bC40) {
        ((void (*)(VidScreen *, Sub_3057C *)) func_00031740)(o, sub);
    }
}
#endif

#if FW_VERSION == 150
extern "C" {
    s32 sceKernelGetThreadCurrentPriority(void);
    s32 sceKernelChangeThreadPriority(s32, s32);
}

struct Obj_3057C {
    u32 unk00;
    Widget_3057C *w;
    u8 pad08[0x18];
    f32 viewW;          /* +0x20 */
    f32 viewH;          /* +0x24 */
    u8 pad28[8];
    paf::PhSPrim prim;  /* +0x30 */
    u8 padF0[0x310];
    u32 width;          /* +0x400 */
    u32 height;         /* +0x404 */
    s32 ar;             /* +0x408 */
    s32 unk40C;         /* +0x40C */
    bool unk410;        /* +0x410 */
    bool unk411;        /* +0x411 */
    bool unk412;        /* +0x412 */
    bool unk413;        /* +0x413 */
    u32 unk414;         /* +0x414 */
    float fw;           /* +0x418 */
    float fh;           /* +0x41C */
    s32 unk420;         /* +0x420 */
    paf::SurfaceRCPtr<paf::Surface> surf424; /* +0x424 */
    bool unk428;        /* +0x428 */
    u8 pad429[7];
    vec4 stripPos[8];   /* +0x430 */
    vec4 stripPos2[8];  /* +0x4B0, one line higher (second field) */
    s32 stripCount;     /* +0x530 */
    u32 unk534;         /* +0x534 */
    s32 unk538;         /* +0x538 */
    s32 unk53C;         /* +0x53C */
    s32 unk540;         /* +0x540 */
    u8 pad544[0x40];
    u32 lumaRows;       /* +0x584 */
    u32 chromaRows;     /* +0x588 */

    void Method_30E7C();
};

struct Yuv_30A50;
struct Frame_30D98;
extern "C" {
s32 func_00031E38(u8);
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
}

#endif

#if FW_VERSION == 103
struct Yuv_30A50;
struct Frame_30D98;
extern "C" {
s32 func_00031E38(u8);
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void sceMpegBaseYCrCbCopy(void *, void *, s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Yuv_30A50 {
    u8 pad0[0x400 + LAYOUT_103_P1744 + LAYOUT_150_P352];
    u32 w;
    u32 h;
    u8 pad408[8];
    u8 flag;
    u8 pad411[0x153];
    u32 d[8];
    u32 pad584[2];
    u32 dst[12];
    u32 size[2];
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00030A50(Yuv_30A50 *o, u32 *src, bool swap) {
    if (swap) {
        o->d[0] = src[2];
        o->d[1] = src[0];
        o->d[2] = src[6];
        o->d[3] = src[4];
        o->d[4] = src[3];
        o->d[5] = src[1];
        o->d[6] = src[7];
        o->d[7] = src[5];
    } else {
        o->d[0] = src[0];
        o->d[1] = src[2];
        o->d[2] = src[4];
        o->d[3] = src[6];
        o->d[4] = src[1];
        o->d[5] = src[3];
        o->d[6] = src[5];
        o->d[7] = src[7];
    }
    if (o->flag != 0) {
        o->dst[1] = o->w;
        o->dst[0] = o->h;
        o->dst[4] = o->d[1];
        o->dst[5] = o->d[5];
        o->dst[6] = 0;
        o->dst[7] = 0;
        o->dst[8] = o->d[3];
        o->dst[9] = o->d[7];
        o->dst[10] = 0;
        o->dst[11] = 0;
        o->size[1] = o->w >> 4;
        o->size[0] = o->h >> 4;
        sceMpegBaseYCrCbCopy(o->size, o->dst, 1);
    }
    func_00030BD8((s32)o, (s32)swap);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000343FC(VideoDispState150 *arg0) {
    arg0->dst[0] = arg0->src[0];
    arg0->dst[4] = arg0->src[1];
    arg0->dst[2] = arg0->src[4];
    arg0->dst[6] = arg0->src[5];
    arg0->dst[1] = arg0->src[2];
    arg0->dst[3] = arg0->src[6];
    arg0->dst[5] = arg0->src[3];
    arg0->dst[7] = arg0->src[7];
    func_00030BD8((s32) arg0, (s32) arg0->unkC41);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
typedef struct VideoDispState100 {
    u8 pad0[0x411 + LAYOUT_103_P1744 + LAYOUT_150_M1744];
    u8 unk411;
    u8 pad412[0x152];
    s32 dst[8];
    u8 pad584[0x48];
    s32 src[8];
} VideoDispState100;
#endif

#if FW_VERSION == 103
void func_00030B7C(VideoDispState100 *arg0) {
    arg0->dst[0] = arg0->src[0];
    arg0->dst[4] = arg0->src[1];
    arg0->dst[2] = arg0->src[4];
    arg0->dst[6] = arg0->src[5];
    arg0->dst[1] = arg0->src[2];
    arg0->dst[3] = arg0->src[6];
    arg0->dst[5] = arg0->src[3];
    arg0->dst[7] = arg0->src[7];
    func_00030BD8((s32) arg0, (s32) arg0->unk411);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" {
void func_00031094(VidScreen *, s32, bool);
#if FW_VERSION >= 150
#define LAST_STRIP (iD60 - 1)
#else
#define LAST_STRIP 3
#endif
}

/* converts and draws the picture in iD60 strips */
void VidScreen::DrawStrips(u8 field) {
    if (bC43) {
        prim30.render->SetStyle(7, 0x11);
    } else {
        quads.render->SetStyle(7, 0x11);
    }
    if (bC40) {
        if (bC44) {
            ClearLastLine();
        }
        bool odd = false;
        for (s32 i = 0; i < iD60; i++) {
            func_00031094(this, i, odd);
            if (i == iD60 - 1) {
                OnDrawn();
            }
            DrawStrip(i, field, odd);
            odd = !odd;
            if (i == iD60 - 1) {
                primB0.Render(owner, vec4(0.0f, 0.0f, 0.0f, 1.0f));
                primB1.Render(owner, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            }
            if (i == iD60 - 1 || (i & 1) != 0) {
                func_00031804((s32) this);
            }
        }
    } else {
        for (s32 i = 0; i < iD60; i++) {
            func_00031094(this, i, false);
            if (i == LAST_STRIP) {
                OnDrawn();
            }
            DrawStrip(i, 0, false);
            func_00031804((s32) this);
        }
        bC44 = true;
    }
}

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00049500);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_0004748C);

struct Obj_3057C {
    u32 unk00;
    Widget_3057C *w;
    u8 pad08[0x18];
    f32 viewW;          /* +0x20 */
    f32 viewH;          /* +0x24 */
    u8 pad28[8];
    paf::PhSPrim prim;  /* +0x30 */
    u8 padF0[0x310];
    u32 width;          /* +0x400 */
    u32 height;         /* +0x404 */
    s32 ar;             /* +0x408 */
    s32 unk40C;         /* +0x40C */
    bool unk410;        /* +0x410 */
    bool unk411;        /* +0x411 */
    bool unk412;        /* +0x412 */
    bool unk413;        /* +0x413 */
    u32 unk414;         /* +0x414 */
    float fw;           /* +0x418 */
    float fh;           /* +0x41C */
    s32 unk420;         /* +0x420 */
    paf::SurfaceRCPtr<paf::Surface> surf424; /* +0x424 */
    bool unk428;        /* +0x428 */
    u8 pad429[7];
    vec4 stripPos[8];   /* +0x430 */
    vec4 stripPos2[8];  /* +0x4B0, one line higher (second field) */
    s32 stripCount;     /* +0x530 */
    u32 unk534;         /* +0x534 */
    s32 unk538;         /* +0x538 */
    s32 unk53C;         /* +0x53C */
    s32 unk540;         /* +0x540 */
    u8 pad544[0x40];
    u32 lumaRows;       /* +0x584 */
    u32 chromaRows;     /* +0x588 */
    void Method_30E7C();
};


struct Yuv_30A50;

struct AvcInfo_30D98 {
    u8 flags;
    u8 pad1[0x17];
    u32 f18;
    u32 f1c;
    u8 type;
    u8 pad21[3];
    u8 f24;
};


struct Frame_30D98 {
    u8 pad0[0x24];
    AvcInfo_30D98 *a;
    AvcInfo_30D98 *b;
};
#endif

#if FW_VERSION == 152
extern "C" {
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelChangeThreadPriority(s32, s32);
}

struct Obj_3057C {
    u32 unk00;
    Widget_3057C *w;
    u8 pad08[0x18];
    f32 viewW;          /* +0x20 */
    f32 viewH;          /* +0x24 */
    u8 pad28[8];
    paf::PhSPrim prim;  /* +0x30 */
    u8 padF0[0x310];
    u32 width;          /* +0x400 */
    u32 height;         /* +0x404 */
    s32 ar;             /* +0x408 */
    s32 unk40C;         /* +0x40C */
    bool unk410;        /* +0x410 */
    bool unk411;        /* +0x411 */
    bool unk412;        /* +0x412 */
    bool unk413;        /* +0x413 */
    u32 unk414;         /* +0x414 */
    float fw;           /* +0x418 */
    float fh;           /* +0x41C */
    s32 unk420;         /* +0x420 */
    paf::SurfaceRCPtr<paf::Surface> surf424; /* +0x424 */
    bool unk428;        /* +0x428 */
    u8 pad429[7];
    vec4 stripPos[8];   /* +0x430 */
    vec4 stripPos2[8];  /* +0x4B0, one line higher (second field) */
    s32 stripCount;     /* +0x530 */
    u32 unk534;         /* +0x534 */
    s32 unk538;         /* +0x538 */
    s32 unk53C;         /* +0x53C */
    s32 unk540;         /* +0x540 */
    u8 pad544[0x40];
    u32 lumaRows;       /* +0x584 */
    u32 chromaRows;     /* +0x588 */
    void Method_30E7C();
};


struct Yuv_30A50;

struct Frame_30D98;

extern "C" {
void func_00030D98(u8 *, Frame_30D98 *);
void func_00030A50(Yuv_30A50 *, u32 *, bool);
void func_00031740(u8 *);
}

struct AvcInfo_30D98 {
    u8 flags;
    u8 pad1[0x17];
    u32 f18;
    u32 f1c;
    u8 type;
    u8 pad21[3];
    u8 f24;
};


struct Frame_30D98 {
    u8 pad0[0x24];
    AvcInfo_30D98 *a;
    AvcInfo_30D98 *b;
};

extern "C" void func_00030D98(u8 *o, Frame_30D98 *f) {
    AvcInfo_30D98 *a = f->a;
    if (a == 0 || !(a->flags & 2)) {
        o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
        o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 0;
        return;
    }
    switch (a->type) {
        case 1:
        case 2: {
            AvcInfo_30D98 *b = f->b;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            if (b != 0 && (b->flags & 2)) {
                u32 ta = a->f1c;
                if (!(a->flags & 1)) {
                    ta += a->f18;
                }
                u32 tb = b->f1c;
                if (!(b->flags & 1)) {
                    tb += b->f18;
                }
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = (ta < tb);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            }
            break;
        }
        case 3:
        case 4: {
            u8 eq = (a->f24 == 1);
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = eq;
            if (eq != 0) {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = (a->type == 3);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            }
            break;
        }
        case 0:
        case 5:
        case 6:
        default:
            o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 1;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352)] = 0;
            break;
    }
}
#endif

#if FW_VERSION == 150
struct AvcInfo_30D98 {
    u8 flags;
    u8 pad1[0x17];
    u32 f18;
    u32 f1c;
    u8 type;
    u8 pad21[3];
    u8 f24;
};

struct Frame_30D98 {
    u8 pad0[0x24];
    AvcInfo_30D98 *a;
    AvcInfo_30D98 *b;
};

extern "C" {
s32 sceKernelGetThreadCurrentPriority(void);
s32 sceKernelChangeThreadPriority(s32, s32);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" void func_00030D98(u8 *o, Frame_30D98 *f) {
    AvcInfo_30D98 *a = f->a;
    if (a == 0 || !(a->flags & 2)) {
        o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
        o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 0;
        return;
    }
    switch (a->type) {
        case 1:
        case 2: {
            AvcInfo_30D98 *b = f->b;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
            if (b != 0 && (b->flags & 2)) {
                u32 ta = a->f1c;
                if (!(a->flags & 1)) {
                    ta += a->f18;
                }
                u32 tb = b->f1c;
                if (!(b->flags & 1)) {
                    tb += b->f18;
                }
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = (ta < tb);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
            }
            break;
        }
        case 3:
        case 4: {
            u8 eq = (a->f24 == 1);
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = eq;
            if (eq != 0) {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = (a->type == 3);
            } else {
                o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
            }
            break;
        }
        case 0:
        case 5:
        case 6:
        default:
            o[(0x411 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 1;
            o[(0x410 + LAYOUT_103_P1744 + LAYOUT_150_P352 + LAYOUT_152_M2096)] = 0;
            break;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void VidScreen::LayoutPicture() {
    lumaRows = (height >> 1) << 4;
    chromaRows = (height >> 2) << 4;
    if (width == 0x160) {
        iD60 = 2;
    } else {
        iD60 = 4;
    }
    vec4 pos(0.0f, 0.0f, 0.0f, 1.0f);
#if FW_VERSION == 103
    f32 px;
    if (bC42) {
        prim30.SetStyle(0x12, vec4(fw / ((f32) iD60 + (f32) iD60), fh, 0.0f, 1.0f));
        quads.SetStyle(0x12, vec4(fw, fh, 0.0f, 1.0f));
        f32 half = fw * 0.5f;
        px = prim30.size.x * 0.5f - half;
    } else {
        f32 w, h;
        if (ar == 3 || ar == 7) {
            w = 360.0f;
            h = 270.0f;
        } else {
            w = 480.0f;
            h = 270.0f;
        }
        w = w * color.x / 480.0f;
        h = h * color.y / 272.0f;
        prim30.SetStyle(0x12, vec4(w / ((f32) iD60 + (f32) iD60), h, 0.0f, 1.0f));
        quads.SetStyle(0x12, vec4(w, h, 0.0f, 1.0f));
        f32 half = w * 0.5f;
        px = prim30.size.x * 0.5f - half;
    }
    pos.x = px;
#else
    f32 w, h;
    if (bC42) {
        w = fw;
        h = fh;
    } else {
        f32 sx, sy;
        if (ar == 3 || ar == 7) {
            sx = 360.0f;
            sy = 270.0f;
        } else {
            sx = 480.0f;
            sy = 270.0f;
        }
        w = sx * color.x / 480.0f;
        h = sy * color.y / 272.0f;
    }
    prim30.SetStyle(0x12, vec4(w / ((f32) iD60 + (f32) iD60), h, 0.0f, 1.0f));
    quads.SetStyle(0x12, vec4(w, h, 0.0f, 1.0f));
    pos.x = prim30.size.x * 0.5f - w * 0.5f;
#endif
    for (s32 i = 0; i < iD60 * 2; i++) {
        pos.x = prim30.size.x * ((f32) (i - iD60) + 0.5f);
        stripPos[i] = pos;
        stripPos2[i] = vec4(pos.x, pos.y - 1.0f, pos.z, 1.0f);
    }
    quads.SetQuads(iD60);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 sceMpegBaseCscAvc(void *, void *, s32, void *);

struct Obj31094 {
    u8 pad0[0x94];
    paf::Surface *surf94;
    u8 pad98[0x36C + LAYOUT_103_P1744 + LAYOUT_150_P352];
    u32 h404;
    u8 pad408[8];
    u8 b410;
    u8 pad411[0x11F];
    s32 count530;
    u32 avc534[4];
    u32 dst544[8];
    u32 src564[8];
    u32 w584;
    u32 w588;
    void Method_31094(s32 idx, bool odd);
};

void Obj31094::Method_31094(s32 idx, bool odd) {
    Obj31094 *self = this;
    if (self->count530 == 2) {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        a0 = self->src564[0];
        a1 = self->src564[1];
        a2 = self->src564[2];
        a3 = self->src564[3];
        b0 = self->src564[4];
        b1 = self->src564[5];
        b2 = self->src564[6];
        b3 = self->src564[7];
        self->src564[0] = a0 + d0 * 5;
        self->src564[1] = a1 + d0 * 5;
        self->src564[2] = a2 + d1 * 5;
        self->src564[3] = a3 + d1 * 5;
        self->src564[4] = b0 + d0 * 5;
        self->src564[5] = b1 + d0 * 5;
        self->src564[6] = b2 + d1 * 5;
        self->src564[7] = b3 + d1 * 5;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    } else if (idx & 1) {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        b0 = self->src564[0];
        b1 = self->src564[1];
        b2 = self->src564[2];
        b3 = self->src564[3];
        a0 = self->src564[4];
        a1 = self->src564[5];
        a2 = self->src564[6];
        a3 = self->src564[7];
        self->src564[0] = b0 + d0 * 5;
        self->src564[1] = b1 + d0 * 5;
        self->src564[2] = b2 + d1 * 5;
        self->src564[3] = b3 + d1 * 5;
        self->src564[4] = a0 + d0 * 6;
        self->src564[5] = a1 + d0 * 6;
        self->src564[6] = a2 + d1 * 6;
        self->src564[7] = a3 + d1 * 6;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    } else {
        u32 d0 = self->w584;
        u32 d1 = self->w588;
        u32 a0, a1, a2, a3, b0, b1, b2, b3;
        a0 = self->src564[0];
        a1 = self->src564[1];
        a2 = self->src564[2];
        a3 = self->src564[3];
        b0 = self->src564[4];
        b1 = self->src564[5];
        b2 = self->src564[6];
        b3 = self->src564[7];
        self->src564[0] = a0 + d0 * 6;
        self->src564[1] = a1 + d0 * 6;
        self->src564[2] = a2 + d1 * 6;
        self->src564[3] = a3 + d1 * 6;
        self->src564[4] = b0 + d0 * 5;
        self->src564[5] = b1 + d0 * 5;
        self->src564[6] = b2 + d1 * 5;
        self->src564[7] = b3 + d1 * 5;
        self->dst544[0] = a0;
        self->dst544[2] = a1;
        self->dst544[4] = a2;
        self->dst544[6] = a3;
        self->dst544[1] = b0;
        self->dst544[3] = b1;
        self->dst544[5] = b2;
        self->dst544[7] = b3;
    }
    u8 *buf = (u8 *)self->surf94->Lock();
    if (odd != 0) {
        buf = buf + ((self->h404 >> 1) << 10) + 0x400;
    }
    u8 *buf2 = self->b410 ? buf : 0;
    s32 r = sceMpegBaseCscAvc(buf, buf2, 0x100, self->avc534);
    if (r != 0) {
        /* two or (1.03) three empty strings of removed messages follow */
        static const char kEmFmt[PER_FW(8, 20, 16, 16)] = "em:%d\n";
        sce_paf_private_printf(kEmFmt, r);
    }
    self->surf94->Unlock();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* helper names inferred */
static inline void SetUV(vec4 &uv, paf::Surface *s, s32 x, s32 y, s32 w, s32 h) {
    f32 sx = 1.0f / (f32) s->width;
    f32 sy = 1.0f / (f32) s->height;
    uv.x = (f32) x * sx;
    uv.y = (f32) y * sy;
    uv.z = (f32) w * sx;
    uv.w = (f32) h * sy;
}

static inline vec4 FadedColor(const paf::PhWidget *w) {
    vec4 col = w->color;
    col.w *= w->metaAlpha;
    return col;
}

void VidScreen::DrawStrip(s32 idx, u8 field, bool odd) {
    if (idx < 0 || idx >= iD60) {
        return;
    }
    s32 h = height;
    if (bC40) {
        h >>= 1;
    }
    s32 x;
    if (iD60 == 2) {
        x = (idx != 0) ? 16 : 0;
    } else {
        x = 8;
    }
    s32 y = odd ? h + 1 : 0;
    if (field) {
        if (bC43) {
            SetUV(prim30.uv, prim30.tex.ptr, x, y, 88, h);
            prim30.SetStyle(0x10, stripPos2[idx * 2]);
            prim30.Sprite(owner, 480, 272, FadedColor(owner));
            SetUV(prim30.uv, prim30.tex.ptr, x + 88, y, 88, h);
            prim30.SetStyle(0x10, stripPos2[idx * 2 + 1]);
            prim30.Sprite(owner, 480, 272, FadedColor(owner));
        } else {
            quads.SetStyle(0x10, vec4(0.0f, -1.0f, 0.0f, 1.0f));
            SetUV(quads.uv, quads.tex.ptr, x, y, 176, h);
            quads.Draw(owner, idx, FadedColor(owner));
        }
    } else {
        if (bC43) {
            SetUV(prim30.uv, prim30.tex.ptr, x, y, 88, h);
            prim30.SetStyle(0x10, stripPos[idx * 2]);
            prim30.Sprite(owner, 480, 272, FadedColor(owner));
            SetUV(prim30.uv, prim30.tex.ptr, x + 88, y, 88, h);
            prim30.SetStyle(0x10, stripPos[idx * 2 + 1]);
            prim30.Sprite(owner, 480, 272, FadedColor(owner));
        } else {
            quads.SetStyle(0x10, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            SetUV(quads.uv, quads.tex.ptr, x, y, 176, h);
            quads.Draw(owner, idx, FadedColor(owner));
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
typedef paf::SurfaceRCPtr<paf::Surface> (*GetSurfFn_31740)(void *);

/* the string is first used by func_0003057C, which is still asm */
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct SnapObj31740 {
    u8 pad0[4];
    paf::PhWidget *widget4;
    u8 pad8[0x41C + PER_FW(0, 0x6D0, 0x830, 0x830)];
    paf::Surface *surf424;
    s32 unk428_103;
    u8 taken428;
    void Method_31740();
};

void SnapObj31740::Method_31740() {
    paf::PhScene *scene = (paf::PhScene *) this->widget4->unk1D0;
    u8 *cam = (u8 *)scene->GetCamera(0);
    paf::SurfaceRCPtr<paf::Surface> surf = ((GetSurfFn_31740)func_00004B8C)(cam + 0x454);
    if (surf.ptr != 0) {
        paf::Surface *dst = this->surf424;
        if (__builtin_expect(dst != 0, 0)) {
            s32 page = surf.ptr->GetActivePage((paf::Surface::PageMode)1);
            s32 err = dst->Copy(0, surf, page);
            if (err != 0) {
                sce_paf_private_printf(COPY_ERROR_MSG, err);
            }
            this->taken428 = 1;
        }
    }
}

void func_00031804(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* the subtitle picture drawn last */
extern "C" s32 D_00075610, D_00075614, D_00075618;

static inline paf::SurfacePool *DefaultPool() { return paf::Framework::Instance()->surfacePool; }

/* name inferred */
void VidScreen::DrawSubpicture(Sub_3057C *sub) {
    s32 changed = 0;
    s32 split = 0;
    vec4 pos;
    vec4 size;
    Subpicture *pic = sub->subpicture;
    if (pic == 0) {
        return;
    }
    Subpicture::Pos *xy = &pic->pos;
    Subpicture::Image *img = &pic->img;
#if FW_VERSION >= 150
    if (img->w == 0 || img->w > 704) {
        return;
    }
    if (img->h == 0 || img->h > 480) {
        return;
    }
#else
    if (xy == 0) {
        return;
    }
    if (img == 0) {
        return;
    }
    if (img->w > 704) {
        return;
    }
    if (img->h > 480) {
        return;
    }
#endif
    u32 h = img->h;
    s32 texW = (img->w & 31) ? img->w / 32 * 32 + 32 : img->w;
    s32 w = img->w;
#if FW_VERSION < 150
    s32 w2 = 0;
#endif
    if (w > 512) {
        /* two textures, side by side */
#if FW_VERSION < 150
        w2 = w - 352;
#endif
        texW = 352;
        w = 352;
        split = 1;
    }
    if (D_00075610 != pic->id[0] || D_00075614 != pic->id[1] || D_00075618 != pic->version) {
        D_00075610 = pic->id[0];
        D_00075614 = pic->id[1];
        D_00075618 = pic->version;
        changed = 1;
    }
    if (texA.ptr == 0 || clut.ptr == 0 || (split && texB.ptr == 0)) {
        changed = 1;
    }
    if (changed) {
        s32 texH = (h & 7) ? h / 8 * 8 + 8 : h;
        paf::SurfaceRCPtr<paf::Surface> &left = texA;
        left = ::new paf::Surface(texW, img->h, (ImageMode) 4, (ImageOrder) 2, false, 1, img->pixels, 0);
        if (split) {
            paf::SurfaceRCPtr<paf::Surface> &right = texB;
            right = ::new paf::Surface(texW, texH, (ImageMode) 4, (ImageOrder) 2, false, 1, img->pixels + texH * 176, 0);
        }
        if (texA.ptr == 0) {
            return;
        }
        paf::SurfaceRCPtr<paf::SurfaceCLUT> &pal = clut;
        pal = ::new paf::SurfaceCLUT(DefaultPool(), (ImageMode) 3, 16);
        if (clut.ptr != 0) {
            clut.ptr->Copy(img->clut);
            texA.ptr->AttachCLUT(pal);
        }
        if (split) {
            if (texB.ptr == 0) {
                return;
            }
            if (clut.ptr != 0) {
                clut.ptr->Copy(img->clut);
                texB.ptr->AttachCLUT(pal);
            }
        }
    }
    picture.render->SetStyle(7, 0);
#if FW_VERSION >= 150
f32 sx = color.x / 480.0f;
    f32 sy = color.y * 270.0f / (480.0f * 272.0f);
    sx *= ((img->flags & 2) && !(img->flags & 1)) ? 360.0f / 704.0f : 480.0f / 704.0f;
    size.x = (f32) img->w * sx;
    size.y = (f32) img->h * sy;
    size.z = 0.0f;
    picture.SetStyle(0x12, size);
    if (split) {
        pos.x = (f32) (u32) ((f32) (xy->x + w - 352) * sx + 0.5f) - (f32) w * sx + (f32) img->w * 0.5f * sx;
    } else {
        pos.x = (f32) (xy->x + (s32) img->w / 2 - 352) * sx;
    }
    s32 halfHeight = (s32) img->h / 2;
    pos.y = (f32) (240 - xy->y - halfHeight) * sy;
    pos.z = 0.0f;
    picture.SetStyle(0x10, pos);
    if (changed) {
        picture.SetPicture(texA, split ? texB : paf::SurfaceRCPtr<paf::Surface>(0), img->w, img->h);
    }
    picture.Render(owner, vec4(1.0f, 1.0f, 1.0f, 1.0f));
#else
f32 sx = color.x / 480.0f;
    f32 sy = color.y / 272.0f;
    s32 num = 480;
    if ((img->flags & 2) && !(img->flags & 1)) {
        num = 360;
    }
    size.x = (f32) w * (f32) num / 704.0f;
    size.y = (f32) img->h * 270.0f / 480.0f;
    size.x *= sx;
    size.y *= sy;
    size.z = 0.0f;
    picture.SetStyle(0x12, size);
    pos.x = (f32) ((xy->x + w / 2 - 352) * num / 704);
    pos.y = (f32) (((-xy->y - (s32) img->h / 2) * 270 + 64800) / 480);
    pos.x *= sx;
    pos.y *= sy;
    pos.z = 0.0f;
    picture.SetStyle(0x10, pos);
    picture.tex = texA.ptr;
    SetUV(picture.uv, picture.tex.ptr, 0, 0, w, img->h);
    picture.Render(owner, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    if (split) {
        size.x = (f32) w2 * (f32) num / 704.0f * sx;
        picture.SetStyle(0x12, size);
        pos.x = ((f32) ((xy->x + w2 / 2) * num / 704) + 0.5f) * sx;
        picture.SetStyle(0x10, pos);
        picture.tex = texB.ptr;
        SetUV(picture.uv, picture.tex.ptr, 0, 0, w2, img->h);
        picture.Render(owner, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    }
#endif
}
#endif

#if FW_VERSION == 152
extern "C" u8 D_0004A714[];

extern "C" s32 func_00031E38(u8 arg0) {
    u32 idx = (arg0 < 2) ? arg0 : 0;
    return sceMpegbase_AC9E717E(0x200, D_0004A714 + idx * 0x16);
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00031E38(u8 a0);
#endif

#if FW_VERSION == 150
extern "C" s32 func_00031E38(u8 a0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00031E38(u8 a0) {
    u32 i = a0;
    if (i >= 2) i = 0;
    return sceMpegbase_AC9E717E(0x200, (s32)D_00045968 + i * 0x16);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044830::~Class_00044830() {
}

Class_00044818::~Class_00044818() {
}

Class_00044780::~Class_00044780() {
    this->vptr8 = &D_00044830;
}

void func_00031F3C(VideoStateObj *arg0, s32 arg1) {
    arg0->unk04 = arg1;
}

void func_00031F44(PhSRenderWrap *arg0, s32 arg1, bool arg2) {
    arg0->render.SetStyle((int) (arg1), arg2);
}

void func_00031F64(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), (int) (arg2));
}

void func_00031F80(PhSRenderWrap *arg0, s32 arg1, float farg0) {
    arg0->render.SetStyle((int) (arg1), (float) (farg0));
}

void func_00031F9C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" s32 func_00031FB8(void **a0, s32 a1, s32 a2, u8 a3) {
    if (a1 == 0) {
        return ((s32 (*)(void **, s32, u8))(*(void ***)a0)[3])(a0, a2, a3);
    }
    return -1;
}

s32 func_00031FFC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[4])(arg0, arg2, arg3);
}

s32 func_0003203C(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32)) ((s32 *) *arg0)[5])(arg0, arg2);
}

s32 func_00032078(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[6])(arg0, arg2, arg3);
}

void func_000320B8(VideoPluginVt **arg0, s32 arg1, s32 arg2) {
    ((s32 (*)(void *, s32, s32))(*arg0)->fn0C)(arg0, arg1, arg2 & 0xFF);
}

void func_000320DC(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn10)();
}

void func_00032100(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn14)();
}

void func_00032124(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn18)();
}

void func_00032148(VideoPluginVt **arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn1C)(arg0, arg1, arg2, arg3 & 0xFF);
}

void func_0003216C(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn20)();
}

void func_00032190(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn24)();
}

void func_000321B4(VideoPluginVt **arg0) {
    ((M2C_UNK (*)())(*arg0)->fn28)();
}

void func_000321D8(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000321F4(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00032210(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0003222C(PhSRenderWrap *arg0, s32 arg1, s32 arg2) {
    arg0->render.GetStyle((int) (arg1), *(vec4 *) (arg2));
}

s32 func_00032248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[19])(arg0, arg2, arg3);
}

s32 func_00032288(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[20])(arg0, arg2, arg3);
}

s32 func_000322C8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[21])(arg0, arg2, arg3);
}

s32 func_00032308(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[22])(arg0, arg2, arg3);
}

void func_00032348(void) {

}

s32 func_00032350(void) {
    return -1;
}

s32 func_00032358(void) {
    return -1;
}

s32 func_00032360(void) {
    return -1;
}

s32 func_00032368(void) {
    return -1;
}

s32 func_00032370(void) {
    return 0;
}

s32 func_00032378(void) {
    return 0;
}

s32 func_00032380(void) {
    return 1;
}

void func_00032388(void) {

}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_100_2F654", func_00035B6C);

INCLUDE_ASM("nonmatchings/video_plugin_100_2F654", func_00035BD8);

INCLUDE_ASM("nonmatchings/video_plugin_100_2F654", func_00035C4C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_100_2F654", func_000347C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_000446E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_000495D8);

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00049618);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00047568);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00044780);

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00044818);

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00044830);

INCLUDE_RODATA("nonmatchings/video_plugin_100_2F654", D_00044838);
#endif
