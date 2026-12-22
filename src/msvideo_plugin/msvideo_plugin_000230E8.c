/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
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
    u8 mtx[0x10];
    void Remove(s32 val) {
        ((CMutex *)mtx)->Lock();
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
        ((CMutex *)mtx)->Unlock();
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
    u8 mtx[0xC];
    s32 unk50;
    s32 unk54;
    u8 pad58[4];
    u8 unk5C;
    u8 pad5D[3];
    Node60_230FC *head;
    Node60_230FC **tail;
    u8 pad68[0xA0];
    Q_230FC q;
};

extern "C" void func_000230FC(Obj230FC *self, u32 cmd, s32 a2, s32 a3, Node60_230FC *item) {
    switch (cmd) {
    case 0:
        break;
    case 4:
        ((CMutex *)self->mtx)->Lock();
        if (a2 != 0) {
            self->unk50 = a2;
        }
        if (a3 != 0) {
            self->unk54 = a3;
        }
        if (self->unk5C != 0 && item->b0 == 0) {
            self->sink->Put(item);
        } else {
            if (item->b0 != 0) {
                self->q.Clear();
            }
            if (self->q.Full() || self->head != 0) {
                *self->tail = item;
                self->tail = &item->next;
                item->next = 0;
            } else {
                ((CMutex *)self->mtx)->Unlock();
                self->vfunc1C(item);
                ((CMutex *)self->mtx)->Lock();
                self->sink->Put(item);
            }
        }
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 5:
        ((CMutex *)self->mtx)->Lock();
        self->q.Remove(a2);
        if (self->head != 0) {
            Node60_230FC *n = self->head;
            self->head = n->next;
            if (self->head == 0) {
                self->tail = &self->head;
            }
            ((CMutex *)self->mtx)->Unlock();
            self->vfunc1C(n);
            ((CMutex *)self->mtx)->Lock();
            self->sink->Put(n);
        }
        ((CMutex *)self->mtx)->Unlock();
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000230E8", func_000230FC);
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
};

extern "C" s32 func_00023340(Obj23340 *self) {
    s32 esSize;
    s32 outSize;
    s32 ret = 0;

    ((void (*)(void *))func_000250D4)(&self->lock);
    if (!self->inited) {
        self->inited = true;
        if (sceMpegQueryAtracEsSize(self->mpeg, &esSize, &outSize) != 0) {
            ret = 4;
        } else {
            for (s32 i = 0; i < 4; i++) {
                self->slots[i].buf = sce_paf_private_memalign(0x40, outSize);
                if (self->slots[i].buf == NULL) {
                    ret = 7;
                    break;
                }
                self->slots[i].fC = 0;
                self->slots[i].f4 = outSize;
                self->slots[i].f8 = outSize;
            }
        }
    }
    ((void (*)(void *))func_000250F0)(&self->lock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_000230E8", func_00023340);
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
INCLUDE_ASM("nonmatchings/msvideo_plugin_000230E8", func_00023408);
#endif

s32 func_0002346C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

// symbol: func_000234B0

extern "C" s32 func_000234B0(s32 self_raw, s32 a1, s32 a2, s32 a3) {
    MsvQueOwner_18700 *self = (MsvQueOwner_18700 *)self_raw;
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    self->que.Push(&msg);
    return 0;
}

// symbol: func_000234EC

extern "C" s32 func_000234EC(s32 self_raw, s32 a1) {
    MsvQueOwner_18700 *self = (MsvQueOwner_18700 *)self_raw;
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    self->que.Push(&msg);
    return 0;
}

s32 func_00023528(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x13C + LAYOUT_103_P20)) = arg1;
    return 0;
}

s32 func_00023534(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000230E8", func_00023560);
#endif
