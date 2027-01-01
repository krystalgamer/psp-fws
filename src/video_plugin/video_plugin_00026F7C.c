/* lang: c++ */
/* linkonce: last */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Sub272D0 {
    u8 pad0[0x10];
    u8 *f10;
};
/* a coded subtitle picture */
struct Node28D68 {
    bool first;
    u32 f00;
    u32 f04;
    u32 f08;
    Sub272D0 *f0C;
    Node28D68 *next;
};
struct Sink28D68 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
#if FW_VERSION >= 150
    virtual void v25();
#endif
    virtual void Put(Node28D68 *);
};
/* the free pictures, and behind them those in use */
struct Pool28D68 {
    void **data;
    u8 pad04[4];
    volatile u32 count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    void *Alloc() {
        void *f;
        mtx.Lock();
        if (count < cap) {
            f = data[count++];
        } else {
            f = 0;
        }
        mtx.Unlock();
        return f;
    }
    void Remove(void *val) {
        mtx.Lock();
        for (u32 i = 0; i < count; i++) {
            if (data[i] == val) {
                void *v = data[i];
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
struct Obj28D68 {
    u8 pad00[0x44];
    Sink28D68 *sink;
    CMutex mtx;
#if FW_VERSION >= 150
    CMutex listMtx;
    u8 pad58[4];
#else
    u8 pad50;
    bool skip;              /* drop the nodes up to the next one with `first` */
    u8 pad52[2];
#endif
    Node28D68 *head;
    Node28D68 **tail;
    u8 items[0x188];
    Pool28D68 pool;
    s32 done;
    void Append(Node28D68 *n) {
        *tail = n;
        tail = &n->next;
        n->next = 0;
    }
    /* decodes the first waiting picture */
    void Next() {
#if FW_VERSION >= 150
        listMtx.Lock();
#endif
        Node28D68 *n = head;
        if (n != 0) {
            head = n->next;
            if (head == 0) {
                tail = &head;
            }
#if FW_VERSION >= 150
            listMtx.Unlock();
#endif
            Method_2911C(n);
            sink->Put(n);
        }
#if FW_VERSION >= 150
        else {
            listMtx.Unlock();
        }
#endif
    }
    void Method_28D68(u32 cmd, Node28D68 *item);
#if FW_VERSION < 150
    s32 Flush();
#endif
    s32 Method_2911C(Node28D68 *req);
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
void func_0002BF9C(u8 *a0, s32);
}
#endif

#if FW_VERSION == 103
struct Inner2189C {
    ~Inner2189C() { func_00024F10((M2C_UNK **)this); }
};

struct Tail2189C {
    s32 head;
    ~Tail2189C() { func_00027FF8((VideoStateObj *)&head); }
};

struct Elem2189C {
    u8 pad0[0x34];
    Inner2189C in;
    u8 pad35[0x13];
    Tail2189C tail;
    u8 pad4C[0x10];
};

class V219 {
public:
    virtual ~V219();
    s32 f4;
};

struct Pair230C8 { u32 a; u32 b; };

struct Ch230C8 {
    u8 pad0[0xC];
    u8 subC[0x24];
    u8 sub30[sizeof(Mp4TrackSlot) - 0x30];
};

struct Ent24B6C;

struct Obj24738 {
    virtual void v0();
    virtual void v4();
    virtual s32 v8();
    virtual void v0C(s32);
    virtual s32 v10();
    virtual s32 v14(s32);
    virtual s32 v18(s32);
    virtual s32 v1C(s32 *);
    virtual s32 v20(s32 *, s32);
    virtual s32 v24(s32, long *, long *);
    virtual s32 v28(long, long, s32 *);
    virtual s32 v2C(s32, s32 *);
    virtual s32 v30(s32, s32 *);
    virtual s32 v34(s32, long *, long *);
    virtual s32 v38();
    virtual s32 v3C(s32);
    virtual s32 v40(s32, void *);
    virtual s32 v44();
    virtual s32 v48(s32);
    virtual void v4C();
    virtual s32 v50(s32, Ent24B6C **);
    virtual s32 v54(s32, s32, Ent24B6C **);
    virtual void v58();
    virtual s32 v5C();
    virtual void v60();
    s32 err;
    s32 f8;
    long idx;
    u8 pad10[8];
    Ch230C8 ch[1];
    s32 Method_22204(u32 id, void *dst);
    s32 Method_222C8(void *dst, s32 type);
    s32 Method_22380(s32 a1, s32 a2, void *out);
    s32 Method_227C4(s32 a1, s32 id, u8 *out);
    s32 Method_22C18(u32 a1, s32 *out);
    s32 Method_230C8(u32 target, Pair230C8 *out);
    s32 Method_231D0(s32 a1, s32 a2, s32 a3, s32 a4);
    s32 Method_23E24();
    s32 Method_23F00();
    s32 Method_24104();
    s32 Method_24414();
    s32 Method_24738();
    s32 Method_248BC();
    s32 Method_24B6C();
};

struct Slot22714 { u8 d[sizeof(Mp4TrackSlot)]; };

struct Obj22714 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad10[0x14];
    Slot22714 f24[1];
    s32 Method_22714(s32 a1, u8 *a2);
};

struct S22A7C {
    s32 w0;
    s32 err;
    s32 w8;
    s32 idx;
    s32 pad10[2];
    u8 items[1][sizeof(Mp4TrackSlot)];
    s32 Method_22A7C(s32 a1, s32 a2);
};

class Cls22D00 {
public:
    virtual s32 v0(); virtual s32 v1(); virtual s32 v2(); virtual s32 v3();
    virtual s32 v4(); virtual s32 v5(); virtual s32 v6(); virtual s32 v7();
    virtual s32 v8();
    virtual s32 v24(s32, s32 *, s32 *);
};

extern "C" s32 func_00022D64(struct Obj22D64 *obj, s32, s32, s32, s32 *out);

struct Out22D64 {
    u32 w0, w4;
    u32 w8, wC;
};

struct Obj22D64 {
    s32 w0;
    s32 err;
    s32 w8;
    s32 idx;
    s32 w10, w14;
    u8 arr18[8][sizeof(Mp4TrackSlot)];
};

class O2304C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual s32 v9(s32, s32 *, s32 *);
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual s32 v13(s32, s32 *, s32 *);
    s32 w4;
};

struct Obj232B8 {
    s32 w0;
    s32 err;
    s32 w8;
    s32 idx;
    u8 pad10[8];
    u8 ch[1][sizeof(Mp4TrackSlot)];
};

struct Ent_264A4 {
    s32 w0, w4, type;
};

Class_00043A60::~Class_00043A60() {
    s32 q = (s32) this;
    do {
        sce_paf_private_free(*(s32 *) (q + (0xB4 + LAYOUT_103_P4 + LAYOUT_150_P8)));
        sce_paf_private_free(*(s32 *) (q + (0x10C + LAYOUT_103_P4 + LAYOUT_150_P8)));
        q += 0xC4;
    } while (q < (s32) this + 0x188);
}

void func_000279E4(s32 arg0) {
    D_00045B94 = arg0;
}

struct ListNodefunc_00028510 { u8 pad0[0x14]; ListNodefunc_00028510 *next; };
struct ListOwnerfunc_00028510 { u8 pad0[0x54]; ListNodefunc_00028510 *head; };
extern "C" void func_00028510(ListOwnerfunc_00028510 *owner) {
    for (ListNodefunc_00028510 *node = owner->head; node != 0; node = node->next) {
    }
}

void Obj28D68::Method_28D68(u32 cmd, Node28D68 *item) {
    switch (cmd) {
    case 4: {
        mtx.Lock();
        Node28D68 *n = item;
        if (skip) {
            if (!item->first) {
                mtx.Unlock();
                break;
            }
            skip = false;
        }
        if (pool.Full()) {
            Append(item);
        } else {
            if (head != 0) {
                Append(item);
                n = head;
                head = n->next;
            }
            Method_2911C(item);     /* not `n`: reproduces the original source */
            sink->Put(n);
        }
        mtx.Unlock();
        break;
    }
    case 5:
        mtx.Lock();
        pool.Remove(item);
        Next();
        mtx.Unlock();
        break;
    case 0:
        break;
    }
}

void func_0002714C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002722C(arg0, arg3);
}

s32 func_00027168(u8 *a) { u8 *p = a + (0x44 + LAYOUT_103_P4); ((void (*)(u8 *))func_0002C600)(p); a[(0x4C + LAYOUT_103_P4 + LAYOUT_150_P8)] = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

s32 Obj28D68::Flush() {
    mtx.Lock();
    head = 0;
    tail = &head;
    skip = true;
    pool.Clear();
    mtx.Unlock();
    return 0;
}

s32 func_000271E8(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x44 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk4C = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

s32 VidQueOwner_14::Post_0002722C(s32 a1) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 VidQueOwner_14::Post_00027268(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_000290F0(VideoStateObj *arg0, s32 arg1) {
    arg0->unk44 = arg1;
    func_0002B9C0((s32) (((u8 *)arg0) + 0x3C), arg1 + 0x40, (s32) arg0);
    return 0;
}

s32 Obj28D68::Method_2911C(Node28D68 *req) {
    u8 *clut = 0;
    Item272D0 *item;
    Sub272D0 *sub = req->f0C;
    u8 *p = sub->f10;

    item = (Item272D0 *)pool.Alloc();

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
    if (ret == 0) {
        func_0002BF9C((u8 *)&done, (s32)item);
    } else {
        pool.Remove(item);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00043A60::~Class_00043A60() {
    s32 q = (s32) this;
    do {
        sce_paf_private_free(*(s32 *) (q + (0xB4 + LAYOUT_103_P4 + LAYOUT_150_P8)));
        sce_paf_private_free(*(s32 *) (q + (0x10C + LAYOUT_103_P4 + LAYOUT_150_P8)));
        q += 0xC4;
    } while (q < (s32) this + 0x188);
}
#endif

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
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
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
struct Obj26F90 {
    u8 pad0[0x40];
    Sink40_26F90 *sink;
    CMutex mtx;
    u8 pad4C[4];
    Node50_26F90 *head;
    Node50_26F90 **tail;
    u8 pad58[0x188];
    Q_26F90 q;
    void Method_26F90(u32 cmd, Node50_26F90 *item);
};
extern "C" s32 func_000272D0(struct Obj272D0 *, struct Req272D0 *);
#endif

#if FW_VERSION == 100
void Obj26F90::Method_26F90(u32 cmd, Node50_26F90 *item) {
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
            func_000272D0((Obj272D0 *)this, (Req272D0 *)item);
            this->sink->Put(item);
        }
        this->mtx.Unlock();
        break;
    case 5:
        this->mtx.Lock();
        this->q.Remove((s32)item);
        if (this->head != 0) {
            Node50_26F90 *n = this->head;
            this->head = n->next;
            if (this->head == 0) {
                this->tail = &this->head;
            }
            func_000272D0((Obj272D0 *)this, (Req272D0 *)n);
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

extern "C" const u32 D_00043A40_pad[2] = { 0, 0 };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00026F7C(s32 arg0) {
    D_00045B90 = arg0;
}

void func_00028D48(VideoListHead *arg0) {
    VideoNodeNext *var_v0;

    var_v0 = (VideoNodeNext *)arg0->h5C;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->n14;
        } while (var_v0 != NULL);
    }
}

void Obj28D68::Method_28D68(u32 cmd, Node28D68 *item) {
    switch (cmd) {
    case 4: {
        mtx.Lock();
        if (!pool.Full()) {
            Next();
        }
        mtx.Unlock();
        break;
    }
    case 5:
        mtx.Lock();
        pool.Remove(item);
        Next();
        mtx.Unlock();
        break;
    case 0:
        break;
    }
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
void func_0002714C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002722C(arg0, arg3);
}
#endif

#if FW_VERSION == 100
s32 func_00027168(u8 *a) { u8 *p = a + (0x44 + LAYOUT_103_P4); ((void (*)(u8 *))func_0002C600)(p); a[(0x4C + LAYOUT_103_P4 + LAYOUT_150_P8)] = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

// symbol: func_000271B0

s32 VidQueOwner_14::Post_000271B0() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_000271E8(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x44 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk4C = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

// symbol: func_0002722C

s32 VidQueOwner_14::Post_0002722C(s32 a1) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00027268

s32 VidQueOwner_14::Post_00027268(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_000272A4(VideoStateObj *arg0, s32 arg1) {
    arg0->unk40 = arg1;
    func_0002B9C0((s32) (((u8 *)arg0) + 0x38), arg1 + 0x40, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION == 100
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
    s32 Method_272D0(Req272D0 *req);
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
void func_0002BF9C(u8 *a0, s32);
}
#endif

#if FW_VERSION == 100
s32 Obj272D0::Method_272D0(Req272D0 *req) {
    u8 *clut = 0;
    Item272D0 *item;
    Pool272D0 *pool = &this->pool;
    Sub272D0 *sub = req->f0C;
    u8 *p = sub->f10;

    ((void (*)(void *))func_0002C600)(&pool->lock);
    if (pool->used < pool->cap) {
        item = (Item272D0 *)pool->items[pool->used++];
    } else {
        item = 0;
    }
    func_0002C61C((VideoStateObj *)((s32)&pool->lock));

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
    func_0002BF9C((s32)&this->q200, (s32)item);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00027168(u8 *a) { u8 *p = a + (0x44 + LAYOUT_103_P4); ((void (*)(u8 *))func_0002C600)(p); a[(0x4C + LAYOUT_103_P4 + LAYOUT_150_P8)] = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

struct Node28F50 { u8 pad0[0x14]; Node28F50 *next; };
struct Sink28F50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual s32 v26(Node28F50 *);
};
struct Queue28F50 {
    u8 pad0[0x44];
    Sink28F50 *sink;
    s32 mtx48[2];
    s32 mtx50[3];
    Node28F50 *head;
    Node28F50 **tail;
};

extern "C" s32 func_00028F50(Queue28F50 *q) {
    func_0002C600((VideoStateObj *) q->mtx48);
    func_0002C600((VideoStateObj *) q->mtx50);
    for (Node28F50 *n = q->head; n != 0; n = n->next) {
        q->sink->v26(n);
    }
    q->tail = &q->head;
    q->head = 0;
    func_0002C61C((VideoStateObj *) q->mtx50);
    func_0002C61C((VideoStateObj *) q->mtx48);
    return 0;
}

s32 func_000271E8(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x44 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk4C = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

/* 29030: puts the node behind the last one of the list */
struct Node29030 {
    u8 pad0[0x14];
    Node29030 *next;
};

struct Worker29030 {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x50 - 0x38];
    CMutex mutex;
    u8 pad_mx[0x60 - 0x50 - 8];
    Node29030 **tail;
};

extern "C" s32 func_00029030(Worker29030 *w, Node29030 *node) {
    w->mutex.Lock();
    *w->tail = node;
    w->tail = &node->next;
    node->next = 0;
    w->mutex.Unlock();
    CMsg msg;

    msg.type = 4;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    w->que.Push(&msg);
    return 0;
}

s32 VidQueOwner_14::Post_00028000(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_000290F0(VideoStateObj *arg0, s32 arg1) {
    arg0->unk44 = arg1;
    func_0002B9C0((s32) (((u8 *)arg0) + 0x3C), arg1 + 0x40, (s32) arg0);
    return 0;
}

s32 Obj28D68::Method_2911C(Node28D68 *req) {
    u8 *clut = 0;
    Item272D0 *item;
    Sub272D0 *sub = req->f0C;
    u8 *p = sub->f10;

    item = (Item272D0 *)pool.Alloc();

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
    if (ret == 0) {
        func_0002BF9C((u8 *)&done, (s32)item);
    } else {
        pool.Remove(item);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"
#endif
