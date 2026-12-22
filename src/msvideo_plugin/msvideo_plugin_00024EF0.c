/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1


#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}

void func_00024EFC(void) {

}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048C70);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048CC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064BB8);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064CB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00048D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064CE0);


INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00024EF0", D_00064D5C);

#if FW_VERSION == 100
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
struct Obj24F04 {
    u8 pad0[0x40];
    Sink40_24F04 *sink;
    u8 mtx[0xC];
    Node50_24F04 *head;
    Node50_24F04 **tail;
    u8 pad58[0x188];
    Q_24F04 q;
};
extern "C" s32 func_00025244(Obj24F04 *, Node50_24F04 *);

extern "C" void func_00024F04(Obj24F04 *self, u32 cmd, Node50_24F04 *item) {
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
            func_00025244(self, item);
            self->sink->Put(item);
        }
        ((CMutex *)self->mtx)->Unlock();
        break;
    case 5:
        ((CMutex *)self->mtx)->Lock();
        self->q.Remove((s32)item);
        if (self->head != 0) {
            Node50_24F04 *n = self->head;
            self->head = n->next;
            if (self->head == 0) {
                self->tail = &self->head;
            }
            func_00025244(self, n);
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
extern "C" const u32 D_00048E18[2] = { 0, 0 };
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024EF0", func_00024F04);
#endif

void func_000250C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000251A0(arg0, arg3);
}

#if FW_VERSION == 100
extern "C" s32 func_000250DC(s32 a0);
s32 func_000250DC(s32 a0) {
    ((CMutex *)(a0 + 0x44))->Lock();
    *(u8 *)(a0 + 0x4C) = 1;
    ((CMutex *)(a0 + 0x44))->Unlock();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00024EF0", func_000250DC);
#endif

// symbol: func_00025124

extern "C" s32 func_00025124(s32 self_raw) {
    MsvQueOwner_18700 *self = (MsvQueOwner_18700 *)self_raw;
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    self->que.Push(&msg);
    return 0;
}

s32 func_0002515C_v100(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x44;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    func_000250F0(temp_s1);
    return 0;
}

// symbol: func_000251A0

extern "C" s32 func_000251A0(s32 self_raw, s32 a1) {
    MsvQueOwner_18700 *self = (MsvQueOwner_18700 *)self_raw;
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    self->que.Push(&msg);
    return 0;
}

// symbol: func_000251DC

extern "C" s32 func_000251DC(s32 self_raw, s32 a1) {
    MsvQueOwner_18700 *self = (MsvQueOwner_18700 *)self_raw;
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    self->que.Push(&msg);
    return 0;
}

s32 func_00025218(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0001D340((s32) (arg0 + 0x38), arg1 + 0x40, (s32) arg0);
    return 0;
}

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
s32 func_0002554C(void *, void *, u32, void *);
void sceMpeg_988E9E12(s32, void *, void *);
void func_000247F4(s32, s32);
}

extern "C" s32 func_00025244(Obj24F04 *self_v, Node50_24F04 *req_v) {
    Obj25244 *self = (Obj25244 *)self_v;
    Req25244 *req = (Req25244 *)req_v;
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
    func_000250F0((s32)&pool->lock);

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

    s32 ret = func_0002554C(p, item->f5C, 0x29220, &item->f10);
    if (ret == 0 && item->f08 == 2) {
        ret = func_0002554C(p2, item->fB4, 0x29220, &item->f68);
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
