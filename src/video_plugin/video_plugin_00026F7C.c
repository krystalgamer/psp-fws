/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"



#if FW_VERSION == 100
void func_00026F7C(s32 arg0) {
    D_00045B90 = arg0;
}

void func_00026F88(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_000439F8);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043A0C);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043A20);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043A34);

#if FW_VERSION == 100
struct Node50_26F90 {
    u8 pad0[0x10];
    Node50_26F90 *next;
};
struct Sink40_26F90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Put(Node50_26F90 *);
};
struct Q_26F90 {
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
struct Obj26F90 {
    u8 pad0[0x40];
    Sink40_26F90 *sink;
    u8 mtx[0xC];
    Node50_26F90 *head;
    Node50_26F90 **tail;
    u8 pad58[0x188];
    Q_26F90 q;
};
extern "C" s32 func_000272D0(Obj26F90 *, Node50_26F90 *);

extern "C" void func_00026F90(Obj26F90 *self, u32 cmd, Node50_26F90 *item) {
    switch (cmd) {
    case 2:
        ((CMutex *)self->mtx)->Lock();
        self->q.Clear();
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 4:
        ((CMutex *)self->mtx)->Lock();
        if (self->q.Full()) {
            *self->tail = item;
            self->tail = &item->next;
            item->next = 0;
        } else {
            func_000272D0(self, item);
            self->sink->Put(item);
        }
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 5:
        ((CMutex *)self->mtx)->Lock();
        self->q.Remove((s32)item);
        if (self->head != 0) {
            Node50_26F90 *n = self->head;
            self->head = n->next;
            if (self->head == 0) {
                self->tail = &self->head;
            }
            func_000272D0(self, n);
            self->sink->Put(n);
        }
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 0:
    case 1:
    case 3:
    default:
        break;
    }
}
extern "C" const u32 D_00043A40_pad[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00026F90);
#endif

void func_0002714C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002722C(arg0, arg3);
}

s32 func_00027168(u8 *a) { u8 *p = a + 0x44; ((void (*)(u8 *))func_0002C600)(p); a[0x4C] = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

// symbol: func_000271B0

extern "C" s32 func_000271B0(s32 self_raw) {
    VidQueOwner_14 *self = (VidQueOwner_14 *)self_raw;
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    self->que.Push(&msg);
    return 0;
}

s32 func_000271E8(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_0002C600(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_0002C61C(temp_s1);
    return 0;
}

// symbol: func_0002722C

extern "C" s32 func_0002722C(s32 self_raw, s32 a1) {
    VidQueOwner_14 *self = (VidQueOwner_14 *)self_raw;
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    self->que.Push(&msg);
    return 0;
}

// symbol: func_00027268

extern "C" s32 func_00027268(s32 self_raw, s32 a1) {
    VidQueOwner_14 *self = (VidQueOwner_14 *)self_raw;
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    self->que.Push(&msg);
    return 0;
}

s32 func_000272A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0002B9C0((s32) (arg0 + 0x38), arg1 + 0x40, (s32) arg0);
    return 0;
}

struct Pool272D0 {
    void **items;
    u32 f04;
    u32 used;
    u32 cap;
    u8 pad10[8];
    s32 lock;
};

struct Obj272D0 {
    u8 pad0[0x1E0];
    Pool272D0 pool;
    u8 pad1FC[4];
    s32 q200;
};

struct Sub272D0 {
    u8 pad0[0x10];
    u8 *f10;
};

struct Req272D0 {
    u32 f00;
    u32 f04;
    u32 f08;
    Sub272D0 *f0C;
};

struct Item272D0 {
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
s32 func_0002F3C8(void *, void *, u32, void *);
void sceMpeg_988E9E12(s32, void *, void *);
void func_0002BF9C(s32, s32);
}

extern "C" s32 func_000272D0(Obj26F90 *self_v, Node50_26F90 *req_v) {
    Obj272D0 *self = (Obj272D0 *)self_v;
    Req272D0 *req = (Req272D0 *)req_v;
    u8 *clut = 0;
    Item272D0 *item;
    Pool272D0 *pool = &self->pool;
    Sub272D0 *sub = req->f0C;
    u8 *p = sub->f10;

    ((void (*)(void *))func_0002C600)(&pool->lock);
    if (pool->used < pool->cap) {
        item = (Item272D0 *)pool->items[pool->used++];
    } else {
        item = 0;
    }
    func_0002C61C((s32)&pool->lock);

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

    s32 ret = func_0002F3C8(p, item->f5C, 0x29220, &item->f10);
    if (ret == 0 && item->f08 == 2) {
        ret = func_0002F3C8(p2, item->fB4, 0x29220, &item->f68);
    }

    if (hasClut != 0) {
        sceMpeg_988E9E12(0x10, clut, item->f1C);
        if (item->f08 == 2) {
            sce_paf_private_memcpy(item->f74, item->f1C, 0x40);
        }
    }

    for (s32 i = 0; i < 16; i++) {}
    func_0002BF9C((s32)&self->q200, (s32)item);
    return ret;
}
#endif
