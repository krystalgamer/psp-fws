/* cflags: -O2 -ffunction-sections */
/* linkonce: last */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void func_00022C44(s32 arg0, s32 arg1, s32 arg2) {
    ((void (*)(s32, s32, s32)) func_00022760)(arg0 - PAF_BASE_SIZE, arg1, arg2);
}
#endif

#if FW_VERSION < 201
extern "C" {
extern const char D_00048CA0[];
extern const char D_00048CB0[];
extern const char D_00048CC0[];
extern const char D_00064BA0[];
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00022C44(s32 arg0, s32 arg1, s32 arg2) {
    func_00022760(arg0 - PAF_BASE_SIZE, arg1, arg2);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
Class_00064BB8::Class_00064BB8()
    : Class_00064400((M2C_UNK)D_00048CB0, (M2C_UNK)D_00048CA0),
      m44(D_00048CC0), m108((char *)m68, 4, 0x28), m128(D_00064BA0) {
    f5C = 1;
    f64 = &f60;
    f4C = 0;
    f50 = 0;
    f54 = 0;
    f3C = 0;
    f60 = 0;
    for (s32 i = 0; i < 4; i++) {
        m68[i].f10 = 0;
    }
}
#endif

#if FW_VERSION == 100
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

Class_00064BB8::~Class_00064BB8() {
    u8 *q = (u8 *) this + 0x78;
    for (s32 i = 3; i >= 0; i--) {
        void *p = *(void **) q;
        q += 0x28;
        if (__builtin_expect(p != 0, 0)) sce_paf_private_free(p);
    }
}

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00064BB8::~Class_00064BB8() {
    u8 *q = (u8 *) this + 0x8C;
    for (s32 i = 3; i >= 0; i--) {
        void *p = *(void **) q;
        q += 0x28;
        if (__builtin_expect(p != 0, 0)) sce_paf_private_free(p);
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_000230E8(s32 arg0) {
    D_0004E51C = arg0;
}
#endif

#if FW_VERSION == 100
void func_000230F4(s32 arg0) {

}
#endif

#if FW_VERSION < 201
/* a decoded audio frame (names from use only) */
struct Node60_230FC {
    bool b0;
    bool b1;
    u8 pad2[2];
    u32 time;               /* 0x4, 90 kHz units */
    long unk8;
    u32 rate;               /* 0xC, 48000 */
    void *buf;              /* 0x10 */
    u8 pad14[4];
    Node60_230FC *next;     /* 0x18 */
    u8 pad1C[4];
    long unk20;
};
/* an ATRAC access unit queued for decoding */
struct AtracAu_23560 {
    bool hasTime;
    u8 pad1[3];
    u32 time;               /* 0x4 */
    long unk8;
    u8 padC[4];
    void *au;               /* 0x10 */
};
struct Sink40_230FC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual s32 v21(); virtual void v22();
    virtual void Put(Node60_230FC *);
};
struct Q_230FC {
    Node60_230FC **data;
    u8 pad4[4];
    volatile u32 count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    Node60_230FC *Alloc() {
        Node60_230FC *f;

        mtx.Lock();
        if (count < cap) {
            f = data[count++];
        } else {
            f = NULL;
        }
        mtx.Unlock();
        return f;
    }
    void Remove(Node60_230FC *val) {
        mtx.Lock();
        for (u32 i = 0; i < count; i++) {
            if (data[i] == val) {
                Node60_230FC *last = data[count - 1];
                count--;
                data[i] = last;
                data[count] = val;
                break;
            }
        }
        mtx.Unlock();
    }
    bool Full() const { return count >= cap; }
    void Clear() { count = 0; }
};
class Obj230FC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void vfunc1C(Node60_230FC *);
    u8 pad4[0x3C + LAYOUT_103_P4];
    Sink40_230FC *sink;
    CMutex mtx;
    u8 pad4C[4];
    u32 unk50;
    u32 unk54;
    u32 unk58;              /* time of the next frame */
    bool unk5C;
    bool unk5D;
#if FW_VERSION >= 103 && FW_VERSION < 201
    u8 pad5E[2];
    u32 next50;             /* 0x64, values to set once nextItem is decoded */
    u32 next54;
    Node60_230FC *nextItem;
    long nextPos;           /* 0x70, its unk8 */
#else
    u8 pad5E[2];
#endif
    Node60_230FC *head;
    Node60_230FC **tail;
    u8 pad68[0xA0];
    Q_230FC q;
    u8 queue[0x14];         /* 0x128, output queue */
    void *mpeg;             /* 0x13C */
    void Method_230FC(u32 cmd, s32 a2, s32 a3, Node60_230FC *item);
    s32 Method_23560(AtracAu_23560 *pkt);
};
#endif

#if FW_VERSION == 100
void Obj230FC::Method_230FC(u32 cmd, s32 a2, s32 a3, Node60_230FC *item) {
    switch (cmd) {
    case 0:
        break;
    case 4:
        this->mtx.Lock();
        if (a2 != 0) {
            this->unk50 = a2;
        }
        if (a3 != 0) {
            this->unk54 = a3;
        }
        if (this->unk5C != 0 && item->b0 == 0) {
            this->sink->Put(item);
        } else {
            if (item->b0 != 0) {
                this->q.Clear();
            }
            if (this->q.Full() || this->head != 0) {
                *this->tail = item;
                this->tail = &item->next;
                item->next = 0;
            } else {
                this->mtx.Unlock();
                this->vfunc1C(item);
                this->mtx.Lock();
                this->sink->Put(item);
            }
        }
        this->mtx.Unlock();
        break;
    case 5:
        this->mtx.Lock();
        this->q.Remove((Node60_230FC *)a2);
        if (this->head != 0) {
            Node60_230FC *n = this->head;
            this->head = n->next;
            if (this->head == 0) {
                this->tail = &this->head;
            }
            this->mtx.Unlock();
            this->vfunc1C(n);
            this->mtx.Lock();
            this->sink->Put(n);
        }
        this->mtx.Unlock();
        break;
    }
}

void func_00023318(s32 a, s32 b, s32 c, s32 *d) {
    func_000234B0(a, d[0], d[1], d[2]);
}

extern "C" s32 sceMpegQueryAtracEsSize(s32, s32 *, s32 *);
struct Slot23340 {
    void *buf;
    long f4;
    long f8;
    long fC;
    u8 pad[0x18];
};
struct Obj23340 {
    u8 pad0[0x44];
    s32 lock;
    u8 pad48[4];
    bool inited;
    u8 pad4D[0x2B];
    Slot23340 slots[4];
    u8 pad118[0x24];
    s32 mpeg;
    s32 Method_23340();
};

s32 Obj23340::Method_23340() {
    s32 esSize;
    s32 outSize;
    s32 ret = 0;

    ((void (*)(void *))func_000250D4)(&this->lock);
    if (!this->inited) {
        this->inited = true;
        if (sceMpegQueryAtracEsSize(this->mpeg, &esSize, &outSize) != 0) {
            ret = 4;
        } else {
            for (s32 i = 0; i < 4; i++) {
                this->slots[i].buf = sce_paf_private_memalign(0x40, outSize);
                if (this->slots[i].buf == NULL) {
                    ret = 7;
                    break;
                }
                this->slots[i].fC = 0;
                this->slots[i].f4 = outSize;
                this->slots[i].f8 = outSize;
            }
        }
    }
    ((void (*)(void *))func_000250F0)(&this->lock);
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00023408(MsvQueOwner_18700 *);
#endif

#if FW_VERSION == 100
s32 func_00023408(MsvQueOwner_18700 *a) {
    a->mutex.Lock();
    volatile s32 *q = (volatile s32 *)((u8 *)a + (0x108 + LAYOUT_103_P20));
#if FW_VERSION >= 103
    a->unk78 = (s32)((u8 *)a + (0x60 + LAYOUT_103_P20));
#else
    a->unk64 = (s32)((u8 *)a + (0x60 + LAYOUT_103_P20));
#endif
    a->reserved = 1;
    *(s32 *)((u8 *)a + (0x54 + LAYOUT_103_P4)) = 0;
    *(s32 *)((u8 *)a + (0x60 + LAYOUT_103_P20)) = 0;
    *(s32 *)((u8 *)a + (0x50 + LAYOUT_103_P4)) = 0;
    q[2] = 0;
    a->mutex.Unlock();
    return 0;
}

s32 func_0002346C(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}

// symbol: func_000234B0

s32 MsvQueOwner_18700::Post_000234B0(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000234EC

s32 MsvQueOwner_18700::Post_000234EC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00023528(MsvWorkerC *arg0, s32 arg1) {
    arg0->unk150 = arg1;
    return 0;
}

s32 func_00023534(MsvWorkerC *arg0, s32 arg1) {
    arg0->owner = arg1;
    func_0001D340((s32) ((u8 *) arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000247F4(u8 *queue, s32 item);
extern "C" s32 sceMpegAtracDecode(void *mpeg, void *au, void *buf, s32 init);

/* decode one access unit into a frame and queue it */
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_000247F4(u8 *queue, s32 item);
extern "C" s32 sceMpegAtracDecode(void *mpeg, void *au, void *buf, s32 init);

/* decode one access unit into a frame and queue it */
#endif

#if FW_VERSION == 103
void func_00022C44(s32 arg0, s32 arg1, s32 arg2) {
    func_00022760(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

Class_00064BB8::Class_00064BB8()
    : Class_00064400((M2C_UNK)D_00048CB0, (M2C_UNK)D_00048CA0),
      m44(D_00048CC0), m108((char *)m68, 4, 0x28), m128(D_00064BA0) {
    f5C = 1;
    f64 = &f60;
    f4C = 0;
    f50 = 0;
    f54 = 0;
    f3C = 0;
    f60 = 0;
    for (s32 i = 0; i < 4; i++) {
        m68[i].f10 = 0;
    }
}

Class_00064BB8::~Class_00064BB8() {
    u8 *q = (u8 *) this + 0x8C;
    for (s32 i = 3; i >= 0; i--) {
        void *p = *(void **) q;
        q += 0x28;
        if (__builtin_expect(p != 0, 0)) sce_paf_private_free(p);
    }
}

void func_0000FFE4(s32 arg0) {
    D_00049F20 = arg0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000230F4(s32 arg0) {

}

void Obj230FC::Method_230FC(u32 cmd, s32 a2, s32 a3, Node60_230FC *item) {
    switch (cmd) {
    case 0:
        break;
    case 4:
        this->mtx.Lock();
        if (a2 != 0 || a3 != 0) {
            if (a2 != 0) {
                this->next50 = a2;
            } else {
                this->next50 = 0;
            }
            if (a3 != 0) {
                this->next54 = a3;
            } else {
                this->next54 = 0;
            }
            this->nextItem = item;
            this->nextPos = item->unk8;
        }
        if (this->unk5C != 0 && item->b0 == 0) {
            this->sink->Put(item);
        } else {
            if (item->b0 != 0) {
                this->q.Clear();
            }
            if (this->q.Full() || this->head != 0) {
                *this->tail = item;
                this->tail = &item->next;
                item->next = 0;
            } else {
                if (this->nextItem == item && this->nextPos == item->unk8) {
                    this->nextItem = 0;
                    this->unk50 = this->next50;
                    this->unk54 = this->next54;
                }
                this->mtx.Unlock();
                this->vfunc1C(item);
                this->mtx.Lock();
                this->sink->Put(item);
            }
        }
        this->mtx.Unlock();
        break;
    case 5:
        this->mtx.Lock();
        this->q.Remove((Node60_230FC *)a2);
        if (this->head != 0) {
            Node60_230FC *n = this->head;
            this->head = n->next;
            if (this->head == 0) {
                this->tail = &this->head;
            }
            if (this->nextItem == n && this->nextPos == n->unk8) {
                this->nextItem = 0;
                this->unk50 = this->next50;
                this->unk54 = this->next54;
            }
            this->mtx.Unlock();
            this->vfunc1C(n);
            this->mtx.Lock();
            this->sink->Put(n);
        }
        this->mtx.Unlock();
        break;
    }
}

void func_00023318(s32 a, s32 b, s32 c, s32 *d) {
    func_000234B0(a, d[0], d[1], d[2]);
}

struct Au23340 { void *buf; long size; long unk8; long unkC; u8 pad10[0x18]; };
struct AuOwner23340 { u8 pad00[0x48]; s32 lock; u8 pad4C[4]; bool unk50; u8 pad51[0x3B]; Au23340 au[4]; u8 pad12C[0x24]; s32 mpeg; };
extern "C" s32 sceMpegQueryAtracEsSize(s32, s32 *, s32 *);

extern "C" s32 func_00023340(AuOwner23340 *o) {
    s32 esSize;
    s32 outSize;
    s32 ret = 0;
    func_000250D4((VideoStateObj *)&o->lock);
    if (!o->unk50) {
        o->unk50 = true;
        if (sceMpegQueryAtracEsSize(o->mpeg, &esSize, &outSize) != 0) {
            ret = 4;
        } else {
            for (s32 i = 0; i < 4; i++) {
                o->au[i].buf = sce_paf_private_memalign(0x40, outSize);
                if (o->au[i].buf == 0) {
                    ret = 7;
                    break;
                }
                o->au[i].unkC = 0;
                o->au[i].size = outSize;
                o->au[i].unk8 = outSize;
            }
        }
    }
    func_000250F0((VideoStateObj *)&o->lock);
    return ret;
}

extern "C" s32 func_00023408(MsvQueOwner_18700 *);

s32 func_00023408(MsvQueOwner_18700 *a) {
    a->mutex.Lock();
    volatile s32 *q = (volatile s32 *)((u8 *)a + (0x108 + LAYOUT_103_P20));
#if FW_VERSION >= 103
    a->unk78 = (s32)((u8 *)a + (0x60 + LAYOUT_103_P20));
#else
    a->unk64 = (s32)((u8 *)a + (0x60 + LAYOUT_103_P20));
#endif
    a->reserved = 1;
    *(s32 *)((u8 *)a + (0x54 + LAYOUT_103_P4)) = 0;
    *(s32 *)((u8 *)a + (0x60 + LAYOUT_103_P20)) = 0;
    *(s32 *)((u8 *)a + (0x50 + LAYOUT_103_P4)) = 0;
    q[2] = 0;
    a->mutex.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0002346C(MsvWorkerC *arg0) {
    s32 temp_s1;

    temp_s1 = (s32) arg0->lock;
    func_000250D4((VideoStateObj *)(temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002346C(MsvWorkerC *arg0) {
    void *temp_s1;

    temp_s1 = arg0->lock;
    func_000250D4((VideoStateObj *)((s32) temp_s1));
    arg0->flag14 = 0;
    func_000250F0((VideoStateObj *)((s32) temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 MsvQueOwner_18700::Post_000234B0(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

s32 MsvQueOwner_18700::Post_000234EC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00023528(MsvWorkerC *arg0, s32 arg1) {
    arg0->unk150 = arg1;
    return 0;
}

s32 func_00023534(MsvWorkerC *arg0, s32 arg1) {
    arg0->owner = arg1;
    func_0001D340((s32) ((u8 *) arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 Obj230FC::Method_23560(AtracAu_23560 *pkt) {
    void *au = pkt->au;

    if (pkt == NULL) {
        *(s32 *)pkt = 0;
    } else if (au == NULL) {
        *(s32 *)au = 0;
    }
    Node60_230FC *f = this->q.Alloc();
    s32 init;
    if (pkt->hasTime) {
        this->unk5C = false;
        init = 1;
        f->time = pkt->time;
        this->unk58 = pkt->time;
        if (this->unk50 < 0xF00) {
            this->unk50 = 0xF00;
        }
    } else {
        this->unk58 += 0xF00;
        f->time = this->unk58;
        init = 0;
    }
    f->b1 = false;
    f->rate = 48000;
    f->b0 = pkt->hasTime;
    f->unk8 = pkt->unk8;
    f->unk20 = 0xF00;
    if (sceMpegAtracDecode(this->mpeg, au, f->buf, init) != 0) {
        this->q.Remove(f);
        return 0;
    }
    if (this->unk50 < 0xBBB) {
        if (this->unk5D) {
            this->unk5D = false;
            f->b0 = true;
        }
        if (this->unk54 != 0) {
            if (this->unk54 <= 0xF00) {
                f->b1 = true;
                this->sink->v21();
                while (this->head != NULL) {
                    this->sink->Put(this->head);
                    this->head = this->head->next;
                }
                this->tail = &this->head;
                this->unk54 = 0;
            } else {
                this->unk54 -= 0xF00;
            }
            func_000247F4(this->queue, (s32)f);
        }
    } else {
        this->unk5D = true;
        this->q.Remove(f);
        if (this->unk50 < 0xF00) {
            this->unk50 = 0;
        } else {
            this->unk50 -= 0xF00;
        }
    }
    return 0;
}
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

extern "C" {
extern const char D_00048CA0[];
extern const char D_00048CB0[];
extern const char D_00048CC0[];
extern const char D_00064BA0[];
}

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

extern "C" s32 sceMpegQueryAtracEsSize(s32, s32 *, s32 *);
struct Slot23340 {
    void *buf;
    long f4;
    long f8;
    long fC;
    u8 pad[0x18];
};
struct Obj23340 {
    u8 pad0[0x44];
    s32 lock;
    u8 pad48[4];
    bool inited;
    u8 pad4D[0x2B];
    Slot23340 slots[4];
    u8 pad118[0x24];
    s32 mpeg;
    s32 Method_23340();
};
#endif
