/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
/* linkonce: last */
/* data-align: 8 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"
#include "likely.h"

#if FW_VERSION == 100
void func_00028A14(s32 arg0) {
    D_00045B98 = arg0;
}

void func_00028A20(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043AF8);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B38);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B48);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B58);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B68);

/* an item for the second queue arrived */
inline void Class_00043B98::AddNode(AvSyncNode *node) {
    m48.Lock();
    if (unk6C != NULL && node->unk00 >= unk6C->unk1C) {
        if (unk70 != NULL) {
            m44->Post_00027268((s32)unk70);
        }
        unk70 = node;
        m48.Unlock();
        return;
    }
    *unk68 = node;
    unk68 = &node->next;
    node->next = NULL;
    m48.Unlock();
}

// symbol: func_00028A28

void Class_00043B98::v4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    switch (type) {
    case 0:
    case 1:
    case 3:
    case 4:
    default:
        break;
    case 2:
        m48.Lock();
        m40->Method_27EE4();
        m44->Post_000271B0();
        unk54 = 0;
        unk60 = &unk5C;
        unk68 = &unk64;
        unk5C = NULL;
        unk64 = NULL;
        unk6C = NULL;
        unk70 = NULL;
        m48.Unlock();
        break;
    case 5: {
        /* queue the picture, or give it back while pictures are being skipped */
        AvPicNode *pic = (AvPicNode *)arg0;
        m48.Lock();
        if (pic->unk00) {
            unk54 = 0;
        }
        if (unk54 != 0 && !pic->unk01) {
            unk54--;
            m40->Post_00028000((s32)pic);
            m48.Unlock();
            break;
        }
        *unk60 = pic;
        unk60 = &pic->next;
        pic->next = NULL;
        m48.Unlock();
        if (unk5C == pic) {
            AvPicEvent event = { pic->unk1C, pic->unk24, pic->unk10, pic->unk04, pic->unk00 };
            m74.Method_2BF9C((s32)&event);
        }
        break;
    }
    case 6:
        AddNode((AvSyncNode *)arg0);
        break;
    }
}

s32 func_00028BE0(s32 a, s32 b, s32 c, s32 d) { if (c == 1) func_00028F68(a, d); else if (c == 2) func_00028FA4(a, d); }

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

// symbol: func_00028C9C

s32 VidQueOwner_14::Post_00028C9C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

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

s32 Class_00043B98::Method_28DB0(AvSyncOut *out) {
    m48.Lock();
    if (unk5C == 0) {
        m48.Unlock();
        return 3;
    }
    if (unk6C != 0) {
        m40->Post_00028000((s32)unk6C);
        unk6C = 0;
    }
    AvPicNode *n = unk5C;
    unk6C = n;
    unk5C = n->next;
    if (unk5C == 0) {
        unk60 = &unk5C;
    }
    if (unk6C->unk04 != 0) {
        while (unk70 != 0 && unk64 != 0) {
            m44->Post_00027268((s32)unk70);
            AvSyncNode *m = unk64;
            unk70 = m;
            unk64 = m->next;
            if (unk64 == 0) {
                unk68 = &unk64;
            }
        }
    } else {
        if (unk64 != 0 && unk64->unk00 <= unk6C->unk1C) {
            if (unk70 != 0) {
                m44->Post_00027268((s32)unk70);
            }
            AvSyncNode *m = unk64;
            unk70 = m;
            unk64 = m->next;
            if (unk64 == 0) {
                unk68 = &unk64;
            }
        }
    }
    if (unk70 != 0 && unk70->unk04 < unk6C->unk1C) {
        m44->Post_00027268((s32)unk70);
        unk70 = 0;
    }
    out->pic = unk6C;
    if (unk58) {
        out->node = unk70;
    } else {
        out->node = 0;
    }
    m48.Unlock();
    return 0;
}

// symbol: func_00028F68

s32 VidQueOwner_14::Post_00028F68(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00028FA4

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

// symbol: func_0002903C

void Class_00043B98::SetPictureSource(Class_00043B00 *src) {
    s32 observer = (s32)this + PAF_BASE_SIZE;
    m40 = (VidQueOwner_14 *)src;
    func_0002B9C0(observer, (s32)&src->m160, 1);
}

// symbol: func_00029064

void Class_00043B98::SetNodeSource(Class_00043A60 *src) {
    s32 observer = (s32)this + PAF_BASE_SIZE;
    m44 = (VidQueOwner_14 *)src;
    func_0002B9C0(observer, (s32)&src->m200, 2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Node50_26F90 {
    u8 pad0[0x10];
    Node50_26F90 *next;
};
#endif

#if FW_VERSION == 152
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

extern "C" s32 func_00027168(u8 *a);

extern "C" s32 func_00027E9C(s32 a0);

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
    u8 pad_m24_150[8];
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
    CMutex mListLock;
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
struct Sink40_26F90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Put(Node50_26F90 *);
};
#endif

#if FW_VERSION == 103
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

extern "C" s32 func_00027E9C(s32 a0);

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
#endif

#if FW_VERSION == 150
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

extern "C" s32 func_00027168(u8 *a);

extern "C" s32 func_00027E9C(s32 a0);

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
    u8 pad_m24_150[8];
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
    CMutex mListLock;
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B38);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B48);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B58);

INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_00043B68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_00028A14", D_000489D0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002A76C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00029DB0(arg0 - 0x3C, arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 103
extern char D_00043B38[], D_00043B48[], D_00043B58[], D_00043B68[];

Class_00043B98::Class_00043B98()
    : Class_00043FD0((M2C_UNK) D_00043B48, (M2C_UNK) D_00043B38),
      m48(D_00043B58),
      m74(D_00043B68) {
    unk60 = &unk5C;
    unk68 = &unk64;
    unk50 = 0;
    unk54 = 0;
    unk5C = 0;
    unk64 = 0;
    unk6C = 0;
    unk70 = 0;
    unk59 = true;
    unk3C = 0;
}

Class_00043B98::~Class_00043B98() {
}

void func_0002A0E4(s32 arg0) {
    D_00048A14 = arg0;
}

struct ListNodefunc_0002A0F0 { u8 pad0[0xC0]; ListNodefunc_0002A0F0 *next; };
struct ListOwnerfunc_0002A0F0 { u8 pad0[0x68]; ListNodefunc_0002A0F0 *head; };

extern "C" void func_0002A0F0(ListOwnerfunc_0002A0F0 *owner) {
    for (ListNodefunc_0002A0F0 *node = owner->head; node != 0; node = node->next) {
    }
}

inline void Class_00043B98::AddNode(AvSyncNode *node) {
    m48.Lock();
    *unk68 = node;
    unk68 = &node->next;
    node->next = NULL;
    m48.Unlock();
}

inline __attribute__((always_inline)) void Class_00043B98::AddPicture(AvPicNode *pic) {
    m48.Lock();
    if (pic->unk00) {
        unk54 = 0;
        unk59 = false;
    } else if (unk59) {
        m48.Unlock();
        return;
    }
    if (unk54 != 0 && !pic->unk01) {
        unk54--;
        m40->Post_00028000((s32)pic);
        m48.Unlock();
        return;
    }
    *unk60 = pic;
    unk60 = &pic->next;
    pic->next = NULL;
    m48.Unlock();
    if (unk5C == pic) {
        AvPicEvent event = { pic->unk1C, pic->unk24, pic->unk10, pic->unk04, pic->unk00 };
        m74.Method_2BF9C((s32)&event);
    }
}

void Class_00043B98::v4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    switch (type) {
    case 0:
    case 1:
    case 3:
    case 4:
    default:
        break;
    case 2:
        m48.Lock();
        m40->Method_27EE4();
        m44->Post_000271B0();
        unk54 = 0;
        unk60 = &unk5C;
        unk68 = &unk64;
        unk59 = true;
        unk5C = NULL;
        unk64 = NULL;
        unk6C = NULL;
        unk70 = NULL;
        m48.Unlock();
        break;
    case 5:
        AddPicture((AvPicNode *)arg0);
        break;
    case 6:
        AddNode((AvSyncNode *)arg0);
        break;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern char D_00043B38[], D_00043B48[], D_00043B58[], D_00043B68[];

Class_00043B98::Class_00043B98()
    : Class_00043FD0((M2C_UNK) D_00043B48, (M2C_UNK) D_00043B38),
      m48(D_00043B58),
      mListLock(D_00043B68),
      m74(D_000489D0) {
    unk60 = &unk5C;
    unk68 = &unk64;
    unk50 = 0;
    unk54 = 0;
    unk5C = 0;
    unk64 = 0;
    unk6C = 0;
    unk70 = 0;
    unk59 = false;
    unk3C = 0;
}

Class_00043B98::~Class_00043B98() {
}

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

void Class_00043B98::v4(s32 type, s32 arg0, s32 arg1, s32 arg2) {
    if (type == 1) {
        m48.Lock();
        mListLock.Lock();
        AvPicNode *pic = unk5C;
        if (pic != NULL) {
            while (unk54 != 0 && !pic->unk01) {
            unk54--;
            if (pic->unk00) {
                unk54 = 0;
                break;
            } else {
                unk5C = pic->next;
                unk59 = false;
                m40->Post_00028F68((s32)pic);
                pic = unk5C;
                if (pic == NULL) {
                    unk60 = &unk5C;
                    break;
                }
            }
            }
        }
        if (pic != NULL && likely(!unk59)) {
            AvPicEvent event = { pic->unk1C, pic->unk24, pic->unk10, pic->unk04, pic->unk00 };
            unk59 = true;
            mListLock.Unlock();
            m48.Unlock();
            m74.Method_2BF9C((s32)&event);
            return;
        }
        mListLock.Unlock();
        m48.Unlock();
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00028BE0(s32 a, s32 b, s32 c, s32 d) { if (c == 1) func_00028F68(a, d); else if (c == 2) func_00028FA4(a, d); }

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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_00043B98::Flush() {
    CMsg msg;   /* never used, only its stack space shows */
    m48.Lock();
    unk54 = 0;
    unk59 = false;
    mListLock.Lock();
    for (AvPicNode *pic = unk5C; pic != NULL; pic = pic->next) {
        m40->Post_00028F68((s32)pic);
    }
    AvSyncNode *node = unk64;
    unk5C = NULL;
    while (node != NULL) {
        m44->Post_00028000((s32)node);
        node = node->next;
    }
    unk64 = NULL;
    unk60 = &unk5C;
    unk68 = &unk64;
    if (unk6C != NULL) {
        m40->Post_00028F68((s32)unk6C);
    }
    unk6C = NULL;
    if (unk70 != NULL) {
        m44->Post_00028000((s32)unk70);
    }
    unk70 = NULL;
    mListLock.Unlock();
    m48.Unlock();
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

#if FW_VERSION == 103
s32 Class_00043B98::Method_28DB0(AvSyncOut *out) {
    m48.Lock();
    if (unk5C == 0) {
        m48.Unlock();
        return 3;
    }
    if (unk6C != 0) {
        m40->Post_00028000((s32)unk6C);
        unk6C = 0;
    }
    unk6C = unk5C;
    unk5C = unk6C->next;
    if (unk5C == 0) {
        unk60 = &unk5C;
    }
    if (unk6C->unk04 != 0) {
        if (unk70 != 0) {
            m44->Post_00027268((s32)unk70);
            unk70 = 0;
        }
        while (unk64 != 0) {
            AvSyncNode *m = unk64;
            unk64 = m->next;
            m44->Post_00027268((s32)m);
            if (unk64 == 0) {
                unk68 = &unk64;
            }
        }
    } else {
        while (unk64 != 0 && unk64->unk04 <= unk6C->unk1C) {
            AvSyncNode *m = unk64;
            unk64 = m->next;
            m44->Post_00027268((s32)m);
            if (unk64 == 0) {
                unk68 = &unk64;
                break;
            }
        }
    }
    if (unk64 != 0 && unk64->unk00 <= unk6C->unk1C) {
        if (unk70 != 0) {
            m44->Post_00027268((s32)unk70);
        }
        unk70 = unk64;
        unk64 = unk70->next;
        if (unk64 == 0) {
            unk68 = &unk64;
        }
    }
    if (unk70 != 0 && unk70->unk04 < unk6C->unk1C) {
        m44->Post_00027268((s32)unk70);
        unk70 = 0;
    }
    out->pic = unk6C;
    if (unk58) {
        out->node = unk70;
    } else {
        out->node = 0;
    }
    m48.Unlock();
    return 0;
}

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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_00043B98::Method_28DB0(AvSyncOut *out) {
    m48.Lock();
    if (unk5C == 0) {
        m48.Unlock();
        return 3;
    }
    if (unk6C != 0) {
        unk59 = false;
        m40->Post_00028F68((s32)unk6C);
        unk6C = 0;
    }
    mListLock.Lock();
    unk6C = unk5C;
    unk5C = unk6C->next;
    if (unk5C == 0) {
        unk60 = &unk5C;
    }
    if (unk6C->unk04 != 0) {
        if (unk70 != 0) {
            m44->Post_00028000((s32)unk70);
            unk70 = 0;
        }
        while (unk64 != 0) {
            AvSyncNode *m = unk64;
            unk64 = m->next;
            m44->Post_00028000((s32)m);
            if (unk64 == 0) {
                unk68 = &unk64;
            }
        }
    } else {
        while (unk64 != 0 && unk64->unk04 <= unk6C->unk1C) {
            AvSyncNode *m = unk64;
            unk64 = m->next;
            m44->Post_00028000((s32)m);
            if (unk64 == 0) {
                unk68 = &unk64;
                break;
            }
        }
    }
    if (unk64 != 0 && unk64->unk00 <= unk6C->unk1C) {
        if (unk70 != 0) {
            m44->Post_00028000((s32)unk70);
        }
        unk70 = unk64;
        unk64 = unk70->next;
        if (unk64 == 0) {
            unk68 = &unk64;
        }
    }
    mListLock.Unlock();
    if (unk70 != 0 && unk70->unk04 < unk6C->unk1C) {
        m44->Post_00028000((s32)unk70);
        unk70 = 0;
    }
    out->pic = unk6C;
    if (unk58) {
        out->node = unk70;
    } else {
        out->node = 0;
    }
    m48.Unlock();
    return 0;
}
#endif

#if FW_VERSION == 152
struct VidPicture;

/* 2B0C4: puts the node behind the last one of the list */
struct Node2B0C4 {
    u8 pad0[0x34];
    Node2B0C4 *next;
};


struct Worker2B0C4 {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x54 - 0x38];
    CMutex mutex;
    u8 pad_mx[0x6C - 0x54 - 8];
    Node2B0C4 **tail;
};

extern "C" s32 func_0002B004(Worker2B0C4 *w, Node2B0C4 *node) {
    w->mutex.Lock();
    *w->tail = node;
    w->tail = &node->next;
    node->next = 0;
    w->mutex.Unlock();
    CMsg msg;

    msg.type = 1;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    w->que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION == 150
/* 2B0C4: puts the node behind the last one of the list */
struct Node2B0C4 {
    u8 pad0[0x34];
    Node2B0C4 *next;
};

struct Worker2B0C4 {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x54 - 0x38];
    CMutex mutex;
    u8 pad_mx[0x6C - 0x54 - 8];
    Node2B0C4 **tail;
};

extern "C" s32 func_0002B0C4_v150(Worker2B0C4 *w, Node2B0C4 *node) {
    w->mutex.Lock();
    *w->tail = node;
    w->tail = &node->next;
    node->next = 0;
    w->mutex.Unlock();
    CMsg msg;

    msg.type = 1;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    w->que.Push(&msg);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* 2B148: puts the node behind the last one of the list */
struct Node2B148 {
    u8 pad0[0xC0];
    Node2B148 *next;
};

struct Worker2B148 {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0x54 - 0x38];
    CMutex mutex;
    u8 pad_mx[0x74 - 0x54 - 8];
    Node2B148 **tail;
};

extern "C" s32 func_0002B148(Worker2B148 *w, Node2B148 *node) {
    w->mutex.Lock();
    *w->tail = node;
    w->tail = &node->next;
    node->next = 0;
    w->mutex.Unlock();
    return 0;
}

struct Worker2B1A8 {
    u8 pad0[0x14];
    CMsgQue que;
    u8 pad38[0xC];
    VidQueOwner_14 *out44;
    u8 pad48[4];
    CMutex mutex;
    u8 pad54[0x11];
    u8 b65;
    u8 pad66[0x12];
    s32 pending78;
};

extern "C" s32 func_0002B1A8(Worker2B1A8 *w) {
    w->mutex.Lock();
    if (w->pending78 != 0) {
        w->out44->Post_00028F68(w->pending78);
        w->pending78 = 0;
    }
    w->b65 = 0;
    w->mutex.Unlock();
    CMsg msg;

    msg.type = 1;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    w->que.Push(&msg);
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
