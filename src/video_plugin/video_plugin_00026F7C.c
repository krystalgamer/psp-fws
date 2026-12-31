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

#if FW_VERSION < 201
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
INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043AA0);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043AB0);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043AC0);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00048918);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043AD0);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043ADC);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B00);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B38);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B48);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B58);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B68);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_000489D0);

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

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00028D68);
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

#if FW_VERSION < 201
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

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B38);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B48);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B58);

INCLUDE_RODATA("nonmatchings/video_plugin_00026F7C", D_00043B68);

void func_00026F7C(s32 arg0) {
    D_00045B90 = arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00027168(u8 *a) { u8 *p = a + (0x44 + LAYOUT_103_P4); ((void (*)(u8 *))func_0002C600)(p); a[(0x4C + LAYOUT_103_P4 + LAYOUT_150_P8)] = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00028F50);

s32 func_000271E8(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x44 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk4C = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029030);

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

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002911C);

void func_000293EC(s32 arg0) {
    ((Class_00043A60_2 *) (arg0 - 0x3C))->Class_00043A60_2::~Class_00043A60_2();
}

void func_00029408(s32 arg0) {
    _ZN16Class_00043A60_2D0Ev(arg0 - 0x3C);
}

extern "C" {
void func_00020D20(s32);
void func_00021234(s32);
void func_00021438(s32);
void func_00021D90(s32);
void func_00021DF0(s32);
void func_00021ED4(s32);
void func_000220EC(s32);
void func_00022894(s32);
void func_000286FC(s32);
}

extern "C" void func_00028BAC(s32 arg0) {
    func_000286FC(arg0 - PAF_BASE_SIZE);
}

Class_00043A98::~Class_00043A98() {
    (((Class_000440B8 *) ((u8 *) (u8 *) this + 8)))->Class_000440B8::~Class_000440B8();
}

void func_0002759C(M2C_UNK **arg0) {
    *arg0 = &D_00043A98;
    (((Class_000440B8 *) ((u8 *) arg0 + 8)))->Class_000440B8::~Class_000440B8();
    _ZN14Class_00044158D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_000294C0);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002960C);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", _ZN16Class_00043B00_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", _ZN16Class_00043B00_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", _ZN16Class_00043B00_2D0Ev);

void func_00029904(s32 arg0) {
    D_0004AB70 = arg0;
}
#endif

#if FW_VERSION == 152
void func_00029850(VideoListHead *arg0) {
    VideoNodeNext *var_v0;

    var_v0 = (VideoNodeNext *)arg0->h10C;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->n3C;
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION == 150
void func_00029910_v150(VideoListHead *arg0) {
    VideoNodeNext *var_v0;

    var_v0 = (VideoNodeNext *)arg0->h10C;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->n3C;
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029930);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029DB0);
#endif

#if FW_VERSION == 103
void func_00026F88(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029068);

s32 func_00027E74(s32 arg0, s32 arg1, s32 arg2, s32 *p) {
    return ((VidQueOwner_14 *)arg0)->Post_00027FC4(p[0], p[1], p[2]);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00027E9C(s32 a0);

s32 func_00027E9C(s32 a0) {
    s32 o = a0 + (0x44 + LAYOUT_103_P4);
    func_0002C600((VideoStateObj *)(o));
    *(u8 *)(a0 + (0x4C + LAYOUT_103_P4 + LAYOUT_150_P8)) = 1;
    func_0002C61C((VideoStateObj *)(o));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029E1C);
#endif

#if FW_VERSION == 103
struct MsvItem {
    u8 p0;
    bool b1;
    u8 pad2[0xA];
    s32 mC;
    s32 m10;
    u8 pad14[0x14];
    s32 m28;
    union {
        u32 flags;
        u8 done;
    };
    u8 pad30[4];
    MsvItem *next;
    bool NotDone() const { return !(done & 1); }
};

struct MsvQueue {
    s32 *data;
    u8 pad4[4];
    volatile unsigned long count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    void Remove(s32 val) {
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
    }
    bool Full() const { return count >= cap; }
    void *Acquire() {
        mtx.Lock();
        void *item;
        if (count < cap) {
            item = (void *)data[count++];
        } else {
            item = NULL;
        }
        mtx.Unlock();
        return item;
    }
    void Release(void *item) {
        mtx.Lock();
        Remove((s32)item);
        mtx.Unlock();
    }
};

class MsvSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual s32 Put(MsvItem *it);
};

struct VidInfo_28068 {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    s32 w[8];
#if FW_VERSION >= 150
    u8 pad_m24_150[8];
#endif
    s32 m24;
    s32 m28;
    s32 w2c[3];
};
struct VidPicture;
class MsvPlayer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 Accept(MsvItem *it);
    virtual VidPicture *Next();
    virtual s32 Start(s32 *out);
    u8 pad4[0x3C + LAYOUT_103_P4 + LAYOUT_150_M4];
    MsvSink *sink;
    CMutex m44;
    u8 pad4C[4];
    s32 m50;
    s32 m54;
    s32 m58;
    s32 m5C;
    u32 m60;
    u8 b64;
    u8 pad64b[3];
    s32 m68;
    s32 m6C;
    s32 m70;
    s32 m74;
    u32 m78;
    bool b7C;
    bool b7D;
    u8 pad7E[2];
    VidInfo_28068 cur;
    VidInfo_28068 info;
    s32 mF0;
    s32 mF4;
    MsvItem *mF8;
    s32 mFC;
    MsvItem *head;
    MsvItem **tail;
    u8 pad108[0x38 + LAYOUT_150_M16];
    MsvQueue q;
    void Method_279F8(u32 cmd, s32 a2, s32 a3, MsvItem *item);
    s32 Method_27EE4();
    s32 Method_28068(VidInfo_28068 *info);
    s32 Method_28594(MsvItem *item);
};

extern "C" s32 func_00028594(MsvPlayer *, MsvItem *);

s32 MsvPlayer::Method_27EE4() {
    this->m44.Lock();
    this->b7D = true;
    this->m78 = 0xBBB;
    this->m74 = 4;
    this->tail = &this->head;
    MsvQueue *q = &this->q;
    q->count = 0;
    this->m50 = 0;
    this->b7C = false;
    this->m60 = 0;
    this->m68 = 0;
    this->m54 = 0;
    this->m58 = 0;
    this->m70 = 0;
    this->head = 0;
    this->Start(0);
    this->m44.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00027F80(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x44 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk4C = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029F44);

s32 VidQueOwner_14::Post_00028F68(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 VidQueOwner_14::Post_00027FC4(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002A014(VideoStateObj *arg0, s32 arg1) {
    arg0->unk44 = arg1;
    func_0002B9C0((s32) (((u8 *)arg0) + 0x3C), arg1 + 0x18, (s32) arg0);
    return 0;
}
#endif

#if FW_VERSION == 150
struct MsvItem {
    u8 p0;
    bool b1;
    u8 pad2[0xA];
    s32 mC;
    s32 m10;
    u8 pad14[0x14];
    s32 m28;
    union {
        u32 flags;
        u8 done;
    };
    u8 pad30[4];
    MsvItem *next;
    bool NotDone() const { return !(done & 1); }
};


struct MsvQueue {
    s32 *data;
    u8 pad4[4];
    volatile unsigned long count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    void Remove(s32 val) {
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
    }
    bool Full() const { return count >= cap; }
    void *Acquire() {
        mtx.Lock();
        void *item;
        if (count < cap) {
            item = (void *)data[count++];
        } else {
            item = NULL;
        }
        mtx.Unlock();
        return item;
    }
    void Release(void *item) {
        mtx.Lock();
        Remove((s32)item);
        mtx.Unlock();
    }
};


class MsvSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual s32 Put(MsvItem *it);
};


struct VidInfo_28068 {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    s32 w[8];
#if FW_VERSION >= 150
    u8 pad_m24_150[8];
#endif
    s32 m24;
    s32 m28;
    s32 w2c[3];
};

struct VidPicture;

class MsvPlayer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 Accept(MsvItem *it);
    virtual VidPicture *Next();
    virtual s32 Start(s32 *out);
    u8 pad4[0x3C + LAYOUT_103_P4];
    MsvSink *sink;
    CMutex m44;
#if FW_VERSION >= 150
    CMutex mListLock;
#endif
    u8 pad4C[4];
    s32 m50;
    s32 m54;
    s32 m58;
    s32 m5C;
    u32 m60;
    u8 b64;
    u8 pad64b[3];
    s32 m68;
    s32 m6C;
    s32 m70;
    s32 m74;
    u32 m78;
    bool b7C;
    bool b7D;
    u8 pad7E[2];
    VidInfo_28068 cur;
    VidInfo_28068 info;
    s32 mF0;
    s32 mF4;
    MsvItem *mF8;
    s32 mFC;
    MsvItem *head;
    MsvItem **tail;
    u8 pad108[0x38 + LAYOUT_150_M16];
    MsvQueue q;
    void Method_279F8(u32 cmd, s32 a2, s32 a3, MsvItem *item);
    s32 Method_27EE4();
    s32 Method_28068(VidInfo_28068 *info);
    s32 Method_28594(MsvItem *item);
};


extern "C" s32 func_00028594(MsvPlayer *, MsvItem *);

extern "C" s32 sceMpegAvcDecode(s32, s32, s32, s32, s32 *);

struct AvcDetail2;

extern "C" s32 sceMpegAvcDecodeDetail2(s32, AvcDetail2 **);

extern "C" s32 func_00028594(MsvPlayer *, MsvItem *);

s32 MsvPlayer::Method_28068(VidInfo_28068 *info) {
    AvcDetail2 *detail;
    s32 mpeg = info->m28;
    s32 a = info->m24;
    if (!info->b3) {
        this->info = *info;
        if (info->b1) {
            this->b7C = 1;
            this->b7D = 0;
            this->cur = *info;
        }
    }
    s32 ret;
    if (info->b3) {
        ret = this->Start(&this->m6C);
        this->m68 = this->m6C * 0xBBB;
    } else {
        ret = sceMpegAvcDecode(mpeg, a, 0x300, 0, &this->m6C);
    }
    this->m70 = this->m6C;
    if (ret != 0) {
        ret = sceMpegAvcDecodeDetail2(mpeg, &detail);
    } else if (this->m6C > 0) {
        VidPicture *next = this->Next();
        if (next == 0) {
            return -1;
        }
        func_00028594(this, (MsvItem *)next);
        if (this->m50 == 0) {
            this->Start(0);
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 152
struct MsvItem {
    u8 p0;
    bool b1;
    u8 pad2[0xA];
    s32 mC;
    s32 m10;
    u8 pad14[0x14];
    s32 m28;
    union {
        u32 flags;
        u8 done;
    };
    u8 pad30[4];
    MsvItem *next;
    bool NotDone() const { return !(done & 1); }
};


struct MsvQueue {
    s32 *data;
    u8 pad4[4];
    volatile unsigned long count;
    volatile u32 cap;
    s32 m10;
    u8 pad14[4];
    CMutex mtx;
    void Remove(s32 val) {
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
    }
    bool Full() const { return count >= cap; }
    void *Acquire() {
        mtx.Lock();
        void *item;
        if (count < cap) {
            item = (void *)data[count++];
        } else {
            item = NULL;
        }
        mtx.Unlock();
        return item;
    }
    void Release(void *item) {
        mtx.Lock();
        Remove((s32)item);
        mtx.Unlock();
    }
};


class MsvSink {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual s32 Put(MsvItem *it);
};


struct VidInfo_28068 {
    u8 p0;
    u8 b1;
    u8 b2;
    u8 b3;
    s32 w[8];
#if FW_VERSION >= 150
    u8 pad_m24_150[8];
#endif
    s32 m24;
    s32 m28;
    s32 w2c[3];
};

struct VidPicture;

class MsvPlayer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual s32 Accept(MsvItem *it);
    virtual VidPicture *Next();
    virtual s32 Start(s32 *out);
    u8 pad4[0x3C + LAYOUT_103_P4];
    MsvSink *sink;
    CMutex m44;
#if FW_VERSION >= 150
    CMutex mListLock;
#endif
    u8 pad4C[4];
    s32 m50;
    s32 m54;
    s32 m58;
    s32 m5C;
    u32 m60;
    u8 b64;
    u8 pad64b[3];
    s32 m68;
    s32 m6C;
    s32 m70;
    s32 m74;
    u32 m78;
    bool b7C;
    bool b7D;
    u8 pad7E[2];
    VidInfo_28068 cur;
    VidInfo_28068 info;
    s32 mF0;
    s32 mF4;
    MsvItem *mF8;
    s32 mFC;
    MsvItem *head;
    MsvItem **tail;
    u8 pad108[0x38 + LAYOUT_150_M16];
    MsvQueue q;
    void Method_279F8(u32 cmd, s32 a2, s32 a3, MsvItem *item);
    s32 Method_27EE4();
    s32 Method_28068(VidInfo_28068 *info);
    s32 Method_28594(MsvItem *item);
};


extern "C" s32 func_00028594(MsvPlayer *, MsvItem *);

extern "C" s32 sceMpegAvcDecode(s32, s32, s32, s32, s32 *);

struct AvcDetail2;

extern "C" s32 sceMpegAvcDecodeDetail2(s32, AvcDetail2 **);

extern "C" s32 func_00028594(MsvPlayer *, MsvItem *);

s32 MsvPlayer::Method_28068(VidInfo_28068 *info) {
    AvcDetail2 *detail;
    s32 mpeg = info->m28;
    s32 a = info->m24;
    if (!info->b3) {
        this->info = *info;
        if (info->b1) {
            this->b7C = 1;
            this->b7D = 0;
            this->cur = *info;
        }
    }
    s32 ret;
    if (info->b3) {
        ret = this->Start(&this->m6C);
        this->m68 = this->m6C * 0xBBB;
    } else {
        ret = sceMpegAvcDecode(mpeg, a, 0x300, 0, &this->m6C);
    }
    this->m70 = this->m6C;
    if (ret != 0) {
        ret = sceMpegAvcDecodeDetail2(mpeg, &detail);
    } else if (this->m6C > 0) {
        VidPicture *next = this->Next();
        if (next == 0) {
            return -1;
        }
        func_00028594(this, (MsvItem *)next);
        if (this->m50 == 0) {
            this->Start(0);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002A1D8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002A4E0);
#endif

#if FW_VERSION == 103
extern "C" s32 sceMpegAvcDecode(s32, s32, s32, s32, s32 *);
struct AvcDetail2;
extern "C" s32 sceMpegAvcDecodeDetail2(s32, AvcDetail2 **);
extern "C" s32 func_00028594(MsvPlayer *, MsvItem *);

s32 MsvPlayer::Method_28068(VidInfo_28068 *info) {
    AvcDetail2 *detail;
    s32 mpeg = info->m28;
    s32 a = info->m24;
    if (!info->b3) {
        this->info = *info;
        if (info->b1) {
            this->b7C = 1;
            this->b7D = 0;
            this->cur = *info;
        }
    }
    s32 ret;
    if (info->b3) {
        ret = this->Start(&this->m6C);
        this->m68 = this->m6C * 0xBBB;
    } else {
        ret = sceMpegAvcDecode(mpeg, a, 0x300, 0, &this->m6C);
    }
    this->m70 = this->m6C;
    if (ret != 0) {
        ret = sceMpegAvcDecodeDetail2(mpeg, &detail);
    } else if (this->m6C > 0) {
        VidPicture *next = this->Next();
        if (next == 0) {
            return -1;
        }
        func_00028594(this, (MsvItem *)next);
        if (this->m50 == 0) {
            this->Start(0);
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_000298C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
extern "C" s32 sceMpegAvcDecodeStop(s32, s32, s32, s32 *);

extern "C" s32 func_00028528(char *a0, s32 *a1) {
    s32 r = 0;
    s32 out = 0;
    if (*(u8 *)(a0 + (0x4C + LAYOUT_103_P4 + LAYOUT_150_P8))) {
        s32 h = *(s32 *)(a0 + (0xE0 + LAYOUT_103_P4 + LAYOUT_150_P24));
        if (__builtin_expect(h != 0, 1)) {
            r = sceMpegAvcDecodeStop(h, 0, 0, &out);
            if (r) r = 0x302;
        }
        if (a1) *a1 = out;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002A54C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029C38_v103);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002A734(s32 arg0) {
    ((Class_00043B00_2 *) (arg0 - 0x3C))->Class_00043B00_2::~Class_00043B00_2();
}

void func_0002A750(s32 arg0) {
    _ZN16Class_00043B00_2D0Ev(arg0 - 0x3C);
}

void func_0002A76C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00029DB0(arg0 - 0x3C, arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002A788);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002A844);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", _ZN16Class_00043B98_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", _ZN16Class_00043B98_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", _ZN16Class_00043B98_2D0Ev);

void func_0002AA7C(s32 arg0) {
    D_0004AB74 = arg0;
}

void func_0002AA88(VideoListHead *arg0) {
    VideoNodeNext *var_v0;

    var_v0 = (VideoNodeNext *)arg0->h70;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->nC0;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002AAA8);

s32 func_00028BE0(s32 a, s32 b, s32 c, s32 d) { if (c == 1) func_00028F68(a, d); else if (c == 2) func_00028FA4(a, d); }
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029E20);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_00029ED0);

Class_00043B98::~Class_00043B98() {
}

void func_0002A0E4(s32 arg0) {
    D_00048A14 = arg0;
}

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002A0F0);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002A110);

s32 func_00028BE0(s32 a, s32 b, s32 c, s32 d) { if (c == 1) func_00028F68(a, d); else if (c == 2) func_00028FA4(a, d); }
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct VidDemuxWorker {
    u8 pad0[0x48 + LAYOUT_103_P4];
    CMutex mutex;
};

extern "C" s32 func_00027E9C(s32);

extern "C" s32 func_00028C2C(VidDemuxWorker *a0) {
    s32 r;
    a0->mutex.Lock();
    *((u8 *)a0 + (0x50 + LAYOUT_103_P4 + LAYOUT_150_P8)) = 1;
    r = func_00027E9C(*(s32 *)((u8 *)a0 + (0x40 + LAYOUT_103_P4)));
    if (r == 0) {
        r = func_00027168(*(u8 **)((u8 *)a0 + (0x44 + LAYOUT_103_P4)));
    }
    a0->mutex.Unlock();
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002ACBC);
#endif

#if FW_VERSION == 103
s32 VidQueOwner_14::Post_00028C9C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00028CD4(u8 *a) { u8 *p = a + (0x48 + LAYOUT_103_P4); ((void (*)(u8 *))func_0002C600)(p); *(s32 *)(a + (0x54 + LAYOUT_103_P4 + LAYOUT_150_P8)) = 1; ((void (*)(u8 *))func_0002C61C)(p); return 0; }

s32 func_00028D1C(VideoWorkerCtrl *arg0) {
    s32 temp_s1;

    temp_s1 = (s32)((u8 *)arg0 + (0x48 + LAYOUT_103_P4));
    func_0002C600((VideoStateObj *)(temp_s1));
    arg0->unk50 = 0;
    func_0002C61C((VideoStateObj *)(temp_s1));
    return 0;
}

extern "C" s32 func_00028D60(s32 a0, u8 a1);

s32 func_00028D60(s32 a0, u8 a1) {
    s32 o = a0 + (0x48 + LAYOUT_103_P4);
    func_0002C600((VideoStateObj *)(o));
    *(u8 *)(a0 + (0x58 + LAYOUT_103_P4 + LAYOUT_150_P8)) = a1;
    func_0002C61C((VideoStateObj *)(o));
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002AE98);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002B004);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002B0C4_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002B148);

INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002B1A8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_00026F7C", func_0002A484);

s32 VidQueOwner_14::Post_00028F68(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 VidQueOwner_14::Post_00028FA4(s32 a1) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

extern "C" s32 func_00028FE0(VidDemuxWorker *a0);

s32 func_00028FE0(VidDemuxWorker *a0) {
    a0->mutex.Lock();
    if (*(s32 *)((u8 *)a0 + (0x6C + LAYOUT_103_P4 + LAYOUT_150_M4)) != 0) {
        ((VidQueOwner_14 *)*(s32 *)((u8 *)a0 + (0x40 + LAYOUT_103_P4 + LAYOUT_150_M4)))->Post_00028000(*(s32 *)((u8 *)a0 + (0x6C + LAYOUT_103_P4 + LAYOUT_150_M4)));
        *(s32 *)((u8 *)a0 + (0x6C + LAYOUT_103_P4 + LAYOUT_150_M4)) = 0;
    }
    a0->mutex.Unlock();
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void Class_00043B98::SetPictureSource(Class_00043B00 *src) {
    s32 observer = (s32)this + PAF_BASE_SIZE;
    m40 = (VidQueOwner_14 *)src;
    func_0002B9C0(observer, (s32)&src->m160, 1);
}

void Class_00043B98::SetNodeSource(Class_00043A60 *src) {
    s32 observer = (s32)this + PAF_BASE_SIZE;
    m44 = (VidQueOwner_14 *)src;
    func_0002B9C0(observer, (s32)&src->m200, 2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002B278(s32 arg0) {
    ((Class_00043B98_2 *) (arg0 - 0x3C))->Class_00043B98_2::~Class_00043B98_2();
}

void func_0002B294(s32 arg0) {
    _ZN16Class_00043B98_2D0Ev(arg0 - 0x3C);
}

void func_0002B2B0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002AC00(arg0 - 0x3C, arg1, arg2);
}

void func_0002B2CC(VideoStateObj *arg0, s32 arg1) {
    arg0->unk00 = (s32) (func_0002F2C8(arg1) & 1);
    arg0->unk04 = func_0002F2E0(arg1 + 2);
}

void func_0002B318(s32 *arg0, const u8 *arg1) {
    s32 temp_v0;

    temp_v0 = arg1[0] << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | arg1[1];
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
