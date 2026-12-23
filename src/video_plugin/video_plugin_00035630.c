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

#if FW_VERSION == 100
struct Node60_35644 {
    u8 b0;
    u8 pad1[0x17];
    Node60_35644 *next;
};
struct Sink40_35644 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Put(Node60_35644 *);
};
struct Q_35644 {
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
class Obj35644 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void vfunc1C(Node60_35644 *);
    u8 pad4[0x3C];
    Sink40_35644 *sink;
    CMutex mtx;
    u8 pad4C[4];
    s32 unk50;
    s32 unk54;
    u8 pad58[4];
    u8 unk5C;
    u8 pad5D[3];
    Node60_35644 *head;
    Node60_35644 **tail;
    u8 pad68[0xA0];
    Q_35644 q;
    void Method_35644(u32 cmd, s32 a2, s32 a3, Node60_35644 *item);
};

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
        this->q.Remove(a2);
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
#else
INCLUDE_ASM("nonmatchings/video_plugin_00035630", func_00035644);
#endif

s32 func_00035860(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    return func_000359F8(arg0, arg3[0], arg3[1], arg3[2]);
}

#if FW_VERSION == 100
struct Slot35888 {
    void *buf;
    long f4;
    long f8;
    long fC;
    u8 pad[0x18];
};
struct Obj35888 {
    u8 pad0[0x44];
    s32 lock;
    u8 pad48[4];
    bool inited;
    u8 pad4D[0x2B];
    Slot35888 slots[4];
    u8 pad118[0x24];
    s32 mpeg;
    s32 Method_35888();
};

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
#else
INCLUDE_ASM("nonmatchings/video_plugin_00035630", func_00035888);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00035950(u8 *);
s32 func_00035950(u8 *a) {
    ((CMutex *)(a + 0x44))->Lock();
    volatile s32 *q = (volatile s32 *)(a + 0x108);
    *(s32 *)(a + 0x64) = (s32)(a + 0x60);
    *(u8 *)(a + 0x5C) = 1;
    *(s32 *)(a + 0x54) = 0;
    *(s32 *)(a + 0x60) = 0;
    *(s32 *)(a + 0x50) = 0;
    q[2] = 0;
    ((CMutex *)(a + 0x44))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_00035630", func_00035950);
#endif

s32 func_000359B4(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600((VideoStateObj *)(temp_s1));
    ((VideoWorkerCtrl *)arg0)->unk4C = 0;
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

s32 func_00035A70(void *arg0, s32 arg1) {
    ((VideoWorker13C *)arg0)->unk13C = arg1;
    return 0;
}

s32 func_00035A7C(void *arg0, s32 arg1) {
    ((VideoPafBase *)arg0)->unkBase8 = arg1;
    func_0002B9C0((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_00035630", func_00035AA8);

#endif
