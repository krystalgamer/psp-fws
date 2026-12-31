/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION == 100
void func_00035630(s32 arg0) {
    D_00046380 = arg0;
}

void func_0003563C(s32 arg0) {

}
#endif

#if FW_VERSION < 201
/* a decoded audio frame (names from use only) */
struct Node60_35644 {
    bool b0;
    bool b1;
    u8 pad2[2];
    u32 time;               /* 0x4, 90 kHz units */
    long unk8;
    u32 rate;               /* 0xC, 48000 */
    void *buf;              /* 0x10 */
    u8 pad14[4];
    Node60_35644 *next;     /* 0x18 */
    u8 pad1C[4];
    long unk20;
};
/* an ATRAC access unit queued for decoding */
struct AtracAu_35AA8 {
    bool hasTime;
    u8 pad1[3];
    u32 time;               /* 0x4 */
    long unk8;
    u8 padC[4];
    void *au;               /* 0x10 */
};
struct Sink40_35644 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual s32 v21(); virtual void v22();
    virtual void Put(Node60_35644 *);
};
struct Q_35644 {
    Node60_35644 **data;
    u8 pad4[4];
    volatile u32 count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    Node60_35644 *Alloc() {
        Node60_35644 *f;

        mtx.Lock();
        if (count < cap) {
            f = data[count++];
        } else {
            f = NULL;
        }
        mtx.Unlock();
        return f;
    }
    void Remove(Node60_35644 *val) {
        mtx.Lock();
        for (u32 i = 0; i < count; i++) {
            if (data[i] == val) {
                Node60_35644 *last = data[count - 1];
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
class Obj35644 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void vfunc1C(Node60_35644 *);
    u8 pad4[0x3C];
    Sink40_35644 *sink;
    CMutex mtx;
    u8 pad4C[4];
    u32 unk50;
    u32 unk54;
    u32 unk58;              /* time of the next frame */
    bool unk5C;
    bool unk5D;
    u8 pad5E[2];
    Node60_35644 *head;
    Node60_35644 **tail;
    u8 pad68[0xA0];
    Q_35644 q;
    u8 queue[0x14];         /* 0x128, output queue */
    void *mpeg;             /* 0x13C */
    void Method_35644(u32 cmd, s32 a2, s32 a3, Node60_35644 *item);
    s32 Method_35AA8(AtracAu_35AA8 *pkt);
};
#endif

#if FW_VERSION == 100
void Obj35644::Method_35644(u32 cmd, s32 a2, s32 a3, Node60_35644 *item) {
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
        this->q.Remove((Node60_35644 *)a2);
        if (this->head != 0) {
            Node60_35644 *n = this->head;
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

s32 func_00035860(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    return func_000359F8(arg0, arg3[0], arg3[1], arg3[2]);
}
#endif

#if FW_VERSION < 201
struct Slot35888 {
    void *buf;
    long f4;
    long f8;
    long fC;
    u8 pad[0x18];
};
struct Obj35888 {
#if FW_VERSION == 103
    u8 pad0[0x48];
#else
    u8 pad0[0x44 + PER_FW(0, 0x14, 4, 4)];
#endif
    s32 lock;
    u8 pad48[4 + PER_FW(0, 0, 8, 8)];
    bool inited;
#if FW_VERSION == 103
    u8 pad4D[0x3B];
#else
    u8 pad4D[0x2B];
#endif
    Slot35888 slots[4];
    u8 pad118[0x24];
    s32 mpeg;
    s32 Method_35888();
};
#endif

#if FW_VERSION == 100
s32 Obj35888::Method_35888() {
    s32 esSize;
    s32 outSize;
    s32 ret = 0;

    ((void (*)(void *))func_0002C600)(&this->lock);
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
    ((void (*)(void *))func_0002C61C)(&this->lock);
    return ret;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00035950(VidQueOwner_14 *);
#endif

#if FW_VERSION == 100
s32 func_00035950(VidQueOwner_14 *a) {
    a->mutex.Lock();
    volatile s32 *q = (volatile s32 *)((u8 *)a + (0x108 + LAYOUT_103_P20 + LAYOUT_150_M20));
#if FW_VERSION == 103
    a->unk78 = (s32)((u8 *)a + (0x60 + LAYOUT_103_P20 + LAYOUT_150_M20));
#else
    a->unk64 = (s32)((u8 *)a + (0x60 + LAYOUT_103_P20 + LAYOUT_150_M20));
#endif
    *((u8 *)a + (0x5C + LAYOUT_103_P4 + LAYOUT_150_M4)) = 1;
    *(s32 *)((u8 *)a + (0x54 + LAYOUT_103_P4 + LAYOUT_150_M4)) = 0;
    *(s32 *)((u8 *)a + (0x60 + LAYOUT_103_P20 + LAYOUT_150_M20)) = 0;
    *(s32 *)((u8 *)a + (0x50 + LAYOUT_103_P4 + LAYOUT_150_M4)) = 0;
    q[2] = 0;
    a->mutex.Unlock();
    return 0;
}

s32 func_000359B4(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x44 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk4C = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

// symbol: func_000359F8

s32 VidQueOwner_14::Post_000359F8(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_00035A34

s32 VidQueOwner_14::Post_00035A34(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00035A70(VideoWorker13C *arg0, s32 arg1) {
    arg0->unk13C = arg1;
    return 0;
}

s32 func_00035A7C(VideoPafBase *arg0, s32 arg1) {
    arg0->unkBase8 = arg1;
    func_0002B9C0((s32) ((u8 *)arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_0002BF9C(u8 *queue, s32 item);
extern "C" s32 sceMpegAtracDecode(void *mpeg, void *au, void *buf, s32 init);

/* decode one access unit into a frame and queue it */
#endif

#if FW_VERSION == 100
s32 Obj35644::Method_35AA8(AtracAu_35AA8 *pkt) {
    void *au = pkt->au;

    if (pkt == NULL) {
        *(s32 *)pkt = 0;
    } else if (au == NULL) {
        *(s32 *)au = 0;
    }
    Node60_35644 *f = this->q.Alloc();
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
            func_0002BF9C(this->queue, (s32)f);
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
