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

extern "C" {
extern const char D_00048CA0[];
extern const char D_00048CB0[];
extern const char D_00048CC0[];
extern const char D_00064BA0[];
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


#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100

Class_00064BB8::~Class_00064BB8() {
    u8 *q = (u8 *) this + 0x78;
    for (s32 i = 3; i >= 0; i--) {
        void *p = *(void **) q;
        q += 0x28;
        if (__builtin_expect(p != 0, 0)) sce_paf_private_free(p);
    }
}

#endif

/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_000230E8(s32 arg0) {
    D_0004E51C = arg0;
}

void func_000230F4(s32 arg0) {

}

#if FW_VERSION == 100
struct Node60_230FC {
    u8 b0;
    u8 pad1[0x17];
    Node60_230FC *next;
};
struct Sink40_230FC {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Put(Node60_230FC *);
};
struct Q_230FC {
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
class Obj230FC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void vfunc1C(Node60_230FC *);
    u8 pad4[0x3C];
    Sink40_230FC *sink;
    CMutex mtx;
    u8 pad4C[4];
    s32 unk50;
    s32 unk54;
    u8 pad58[4];
    u8 unk5C;
    u8 pad5D[3];
    Node60_230FC *head;
    Node60_230FC **tail;
    u8 pad68[0xA0];
    Q_230FC q;
    void Method_230FC(u32 cmd, s32 a2, s32 a3, Node60_230FC *item);
};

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
        this->q.Remove(a2);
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_000230FC);
#endif

void func_00023318(s32 a, s32 b, s32 c, s32 *d) {
    func_000234B0(a, d[0], d[1], d[2]);
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00023340);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00023408(u8 *);
s32 func_00023408(u8 *a) {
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00023408);
#endif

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

INCLUDE_ASM("nonmatchings/msvideo_plugin_00022C44", func_00023560);
#endif
