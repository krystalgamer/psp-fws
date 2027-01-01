/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[103]: -O2 */
/* cflags[100]: -O2 */

#if FW_VERSION < 201
#define CLASS_00049058_DEFINED
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
s32 func_000310BC(s32 **arg0) {
    s32 *temp_v0;
    s32 var_v1;

    temp_v0 = sce_paf_private_malloc(4);
    var_v1 = 2;
    if (temp_v0 != NULL) {
        *arg0 = temp_v0;
        var_v1 = 0;
        *temp_v0 = 0;
    }
    return var_v1;
}

s32 func_000310FC(s32 arg0) {
    sce_paf_private_free((void *) arg0);
    return 0;
}

s32 func_0003111C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    return 0;
}

s32 func_00031128(s32 *arg0) {
    return func_00033114(*arg0) != 0;
}

s32 func_00026E18(s32 *arg0) {
    return func_000330CC(*arg0) != 0;
}
#endif

#if FW_VERSION == 150
extern "C" {
extern char D_00065078[];
extern char D_00065084[];
extern char D_00065090[];
}


class Class_00064400_NV {
public:
    virtual void w0(); virtual void w1(); virtual void w2();
    virtual void w3(); virtual void w4();
    Class_00064400_NV(s32, s32);
    ~Class_00064400_NV();
    u8 pad04[0x34 + LAYOUT_103_P4];
};


class Class_00064420_NV {
public:
    virtual void z0(); virtual void z1(); virtual void z2();
    ~Class_00064420_NV();
    void *p90;              /* +0x90 */
};


struct Mutex49058 {
    Class_000644E8 m;
    void Lock() { func_000250D4((VideoStateObj *)((s32)this)); }
    void Unlock() { func_000250F0((VideoStateObj *)((s32)this)); }
};


struct QSlot_49058 {
    QSlot_49058 *next;
    void *f04;
    s32 state;
    u8 pad0C[0x08];
    s32 tag;
    u8 pad18[0x08];
    void *f20;
};


struct Item1_49058 {
    u8 pad00[0x24];
    void *f24;
    void *f28;
    u8 pad2C[0x0C];
};


struct Sub1_49058 {
    u8 pad00[0x18];
};


struct Meta_49058 {
    u8 pad00[0x10];
};


struct Item2_49058 {
    u8 pad00[0x10];
    void *f10;
    void *f14;
    u8 pad18[0x04];
};


class Class_00049100 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
#if FW_VERSION >= 103
    virtual void v26();
#endif
    virtual ~Class_00049100() {}
    Cx_00064AD8 c04;
    Cx_00064AD8 c18;
    Cx_00064AD8 c2C;
    Cx_00064AD8 c40;
    Class_00049100() : c04(D_00065078), c18(D_00065078), c2C(D_00065078), c40(D_00065078) {}
};


struct QBuf_49058 {
    QSlot_49058 *p00;
    QSlot_49058 *used;
    QSlot_49058 *free;
    s32 f0C;
    Mutex49058 lock10;
    u32 pad18;
    u8 *p1C;
    QBuf_49058(s32 n, s32 sz);
    void SetMax(s32 v) { f0C = v; }
    s32 CountState(s32 state) {
        lock10.Lock();
        s32 n = 0;
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (slot->state == state) {
                n++;
            }
        }
        lock10.Unlock();
        return n;
    }
    s32 MarkDone(s32 tag) {
        lock10.Lock();
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (tag == slot->tag) {
                slot->state = 2;
                lock10.Unlock();
                return 0;
            }
        }
        lock10.Unlock();
        return 1;
    }
    void MarkSent(void *item) {
        lock10.Lock();
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (slot->f04 == item) {
                slot->state = 3;
                lock10.Unlock();
                return;
            }
        }
        lock10.Unlock();
    }
    s32 Method_3484C(void **item, u32 *out2, u32 *out3);
    ~QBuf_49058() {
        if (p1C != 0) delete[] p1C;
        if (p00 != 0) delete[] (u8 *)p00;
    }
};

class Class_00049058 : public Class_00049100, public Class_00064400_NV, public Class_00064420_NV {
public:
    virtual ~Class_00049058();
    Class_00049058();
    Obj29B9C *p94;          /* +0x94 */
    s32 f98;                /* +0x98 */
#if FW_VERSION >= 103
#define NUM_AUDIO_49058 1
#define MAX_USED_49058 1
#else
#define NUM_AUDIO_49058 4
#define MAX_USED_49058 3
#endif
    QBuf_49058 buf9C;       /* +0x9C..+0xBC */
    Item1_49058 items1[4];  /* +0xBC..+0x19C */
    Sub1_49058 subs1[4];    /* +0x19C..+0x1FC */
    Meta_49058 metas1[4];   /* +0x1FC..+0x23C */
    QBuf_49058 buf23C;      /* +0x23C..+0x25C */
    Item2_49058 items2[NUM_AUDIO_49058];  /* +0x25C..+0x2CC */
    Sub1_49058 subs2[NUM_AUDIO_49058];    /* +0x2CC..+0x32C */
    Meta_49058 metas2[NUM_AUDIO_49058];   /* +0x32C..+0x36C */
    s32 state36C;           /* +0x36C */
    u8 f370[0x1C];          /* +0x370..+0x38C */
    u8 *p38C;               /* +0x38C */
    u8 f390;                /* +0x390 */
    bool f391;              /* +0x391 */
    u8 pad392[2];
    Mutex49058 lock394;     /* +0x394..+0x39C */
    s32 f39C;               /* +0x39C */
    s32 f3A0;               /* +0x3A0 */
    u32 pad3A4;
    Cx_00064AD8 cond3A8;    /* +0x3A8..+0x3BC */
    s32 Method_283D8(const char *str);
    s32 Method_287E0();
    void Method_27A40(u32 cmd, s32 arg2, s32 arg3, s32 arg4);
    s32 Method_28C5C(void *item, u32 a2, u32 a3);
    s32 Method_338E8(void *item, u32 a2, u32 a3);
};
#endif

#if FW_VERSION == 103
extern "C" {
extern char D_00065078[];
extern char D_00065084[];
extern char D_00065090[];
}


class Class_00064400_NV {
public:
    virtual void w0(); virtual void w1(); virtual void w2();
    virtual void w3(); virtual void w4();
    Class_00064400_NV(s32, s32);
    ~Class_00064400_NV();
    u8 pad04[0x34 + LAYOUT_103_P4];
};


class Class_00064420_NV {
public:
    virtual void z0(); virtual void z1(); virtual void z2();
    ~Class_00064420_NV();
    void *p90;              /* +0x90 */
};


struct Mutex49058 {
    Class_000644E8 m;
    void Lock() { func_000250D4((VideoStateObj *)((s32)this)); }
    void Unlock() { func_000250F0((VideoStateObj *)((s32)this)); }
};


struct QSlot_49058 {
    QSlot_49058 *next;
    void *f04;
    s32 state;
    u8 pad0C[0x08];
    s32 tag;
    u8 pad18[0x08];
    void *f20;
};


struct Item1_49058 {
    u8 pad00[0x24];
    void *f24;
    void *f28;
    u8 pad2C[0x0C];
};


struct Sub1_49058 {
    u8 pad00[0x18];
};


struct Meta_49058 {
    u8 pad00[0x10];
};


struct Item2_49058 {
    u8 pad00[0x10];
    void *f10;
    void *f14;
    u8 pad18[0x04];
};


class Class_00049100 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
#if FW_VERSION >= 103
    virtual void v26();
#endif
    virtual ~Class_00049100() {}
    Cx_00064AD8 c04;
    Cx_00064AD8 c18;
    Cx_00064AD8 c2C;
    Cx_00064AD8 c40;
    Class_00049100() : c04(D_00065078), c18(D_00065078), c2C(D_00065078), c40(D_00065078) {}
};


struct QBuf_49058 {
    QSlot_49058 *p00;
    QSlot_49058 *used;
    QSlot_49058 *free;
    s32 f0C;
    Mutex49058 lock10;
    u32 pad18;
    u8 *p1C;
    QBuf_49058(s32 n, s32 sz);
    void SetMax(s32 v) { f0C = v; }
    s32 CountState(s32 state) {
        lock10.Lock();
        s32 n = 0;
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (slot->state == state) {
                n++;
            }
        }
        lock10.Unlock();
        return n;
    }
    s32 MarkDone(s32 tag) {
        lock10.Lock();
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (tag == slot->tag) {
                slot->state = 2;
                lock10.Unlock();
                return 0;
            }
        }
        lock10.Unlock();
        return 1;
    }
    void MarkSent(void *item) {
        lock10.Lock();
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (slot->f04 == item) {
                slot->state = 3;
                lock10.Unlock();
                return;
            }
        }
        lock10.Unlock();
    }
    s32 Method_3484C(void **item, u32 *out2, u32 *out3);
    ~QBuf_49058() {
        if (p1C != 0) delete[] p1C;
        if (p00 != 0) delete[] (u8 *)p00;
    }
};

class Class_00049058 : public Class_00049100, public Class_00064400_NV, public Class_00064420_NV {
public:
    virtual ~Class_00049058();
    Class_00049058();
    Obj29B9C *p94;          /* +0x94 */
    s32 f98;                /* +0x98 */
#if FW_VERSION >= 103
#define NUM_AUDIO_49058 1
#define MAX_USED_49058 1
#else
#define NUM_AUDIO_49058 4
#define MAX_USED_49058 3
#endif
    QBuf_49058 buf9C;       /* +0x9C..+0xBC */
    Item1_49058 items1[4];  /* +0xBC..+0x19C */
    Sub1_49058 subs1[4];    /* +0x19C..+0x1FC */
    Meta_49058 metas1[4];   /* +0x1FC..+0x23C */
    QBuf_49058 buf23C;      /* +0x23C..+0x25C */
    Item2_49058 items2[NUM_AUDIO_49058];  /* +0x25C..+0x2CC */
    Sub1_49058 subs2[NUM_AUDIO_49058];    /* +0x2CC..+0x32C */
    Meta_49058 metas2[NUM_AUDIO_49058];   /* +0x32C..+0x36C */
    s32 state36C;           /* +0x36C */
    u8 f370[0x1C];          /* +0x370..+0x38C */
    u8 *p38C;               /* +0x38C */
    u8 f390;                /* +0x390 */
    bool f391;              /* +0x391 */
    u8 pad392[2];
    Mutex49058 lock394;     /* +0x394..+0x39C */
    s32 f39C;               /* +0x39C */
    s32 f3A0;               /* +0x3A0 */
    u32 pad3A4;
    Cx_00064AD8 cond3A8;    /* +0x3A8..+0x3BC */
    s32 Method_283D8(const char *str);
    s32 Method_287E0();
    void Method_27A40(u32 cmd, s32 arg2, s32 arg3, s32 arg4);
    s32 Method_28C5C(void *item, u32 a2, u32 a3);
    s32 Method_338E8(void *item, u32 a2, u32 a3);
};

Class_00049058::Class_00049058()
    : Class_00049100(),
      Class_00064400_NV((s32)D_00065084, (s32)D_00065090),
      buf9C(4, 0x18000),
      buf23C(NUM_AUDIO_49058, 0x800),
      lock394(),
      cond3A8(D_00065078) {
    f390 = 1;
    state36C = 0;
    p90 = 0;
    p94 = 0;
    f391 = 0;
    p38C = 0;
    sce_paf_private_memset(&f39C, 0xFF, 4);
    sce_paf_private_memset(&f3A0, 0xFF, 4);
    s32 i;
    for (i = 0; i < 4; i++) {
        void *p1 = &items1[i];
        buf9C.lock10.Lock();
        if (i >= 0) {
            buf9C.p00[i].f04 = p1;
            buf9C.lock10.Unlock();
        }
        void *m1 = &metas1[i];
        buf9C.lock10.Lock();
        if (i < 0) {
            buf9C.lock10.Unlock();
        } else {
            buf9C.p00[i].f20 = m1;
            buf9C.lock10.Unlock();
        }
        items1[i].f24 = &subs1[i];
        items1[i].f28 = f370;
    }
    for (i = 0; i < NUM_AUDIO_49058; i++) {
        void *p2 = &items2[i];
        buf23C.lock10.Lock();
        if (i >= 0) {
            buf23C.p00[i].f04 = p2;
            buf23C.lock10.Unlock();
        }
        void *m2 = &metas2[i];
        buf23C.lock10.Lock();
        if (i < 0) {
            buf23C.lock10.Unlock();
        } else {
            buf23C.p00[i].f20 = m2;
            buf23C.lock10.Unlock();
        }
        items2[i].f10 = &subs2[i];
        items2[i].f14 = 0;
    }
    buf9C.SetMax(MAX_USED_49058);
    buf23C.SetMax(MAX_USED_49058);
}

struct Reader49058 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void Close();
};

Class_00049058::~Class_00049058() {
    func_000250D4((VideoStateObj *)((s32)&lock394));
#if FW_VERSION >= 103 && FW_VERSION < 201
    ((Reader49058 *)p90)->Close();
    func_0002B6C8((void **)f370);
#endif
    func_0002B054(this);
    if (p94 != 0) {
        func_0002AC6C(this);
        func_0002952C(p94);
    }
    if (p38C != 0) {
        delete[] p38C;
    }
    func_000250F0((VideoStateObj *)((s32)&lock394));
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" {
extern char D_00065078[];
extern char D_00065084[];
extern char D_00065090[];
}

class Class_00064400_NV {
public:
    virtual void w0(); virtual void w1(); virtual void w2();
    virtual void w3(); virtual void w4();
    Class_00064400_NV(s32, s32);
    ~Class_00064400_NV();
    u8 pad04[0x34 + LAYOUT_103_P4];
};

class Class_00064420_NV {
public:
    virtual void z0(); virtual void z1(); virtual void z2();
    ~Class_00064420_NV();
    void *p90;              /* +0x90 */
};

struct Mutex49058 {
    Class_000644E8 m;
    void Lock() { func_000250D4((VideoStateObj *)((s32)this)); }
    void Unlock() { func_000250F0((VideoStateObj *)((s32)this)); }
};

struct QSlot_49058 {
    QSlot_49058 *next;
    void *f04;
    s32 state;
    u8 pad0C[0x08];
    s32 tag;
    u8 pad18[0x08];
    void *f20;
};

struct Item1_49058 {
    u8 pad00[0x24];
    void *f24;
    void *f28;
    u8 pad2C[0x0C];
};

struct Sub1_49058 {
    u8 pad00[0x18];
};

struct Meta_49058 {
    u8 pad00[0x10];
};

struct Item2_49058 {
    u8 pad00[0x10];
    void *f10;
    void *f14;
    u8 pad18[0x04];
};

class Class_00049100 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
#if FW_VERSION >= 103
    virtual void v26();
#endif
    virtual ~Class_00049100() {}
    Cx_00064AD8 c04;
    Cx_00064AD8 c18;
    Cx_00064AD8 c2C;
    Cx_00064AD8 c40;
    Class_00049100() : c04(D_00065078), c18(D_00065078), c2C(D_00065078), c40(D_00065078) {}
};

struct QBuf_49058 {
    QSlot_49058 *p00;
    QSlot_49058 *used;
    QSlot_49058 *free;
    s32 f0C;
    Mutex49058 lock10;
    u32 pad18;
    u8 *p1C;
    QBuf_49058(s32 n, s32 sz);
    void SetMax(s32 v) { f0C = v; }
    s32 CountState(s32 state) {
        lock10.Lock();
        s32 n = 0;
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (slot->state == state) {
                n++;
            }
        }
        lock10.Unlock();
        return n;
    }
    s32 MarkDone(s32 tag) {
        lock10.Lock();
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (tag == slot->tag) {
                slot->state = 2;
                lock10.Unlock();
                return 0;
            }
        }
        lock10.Unlock();
        return 1;
    }
    void MarkSent(void *item) {
        lock10.Lock();
        for (QSlot_49058 *slot = used; slot != NULL; slot = slot->next) {
            if (slot->f04 == item) {
                slot->state = 3;
                lock10.Unlock();
                return;
            }
        }
        lock10.Unlock();
    }
    s32 Method_3484C(void **item, u32 *out2, u32 *out3);
    ~QBuf_49058() {
        if (p1C != 0) delete[] p1C;
        if (p00 != 0) delete[] (u8 *)p00;
    }
};

class Class_00049058 : public Class_00049100, public Class_00064400_NV, public Class_00064420_NV {
public:
    virtual ~Class_00049058();
    Class_00049058();
    Obj29B9C *p94;          /* +0x94 */
    s32 f98;                /* +0x98 */
#if FW_VERSION >= 103
#define NUM_AUDIO_49058 1
#define MAX_USED_49058 1
#else
#define NUM_AUDIO_49058 4
#define MAX_USED_49058 3
#endif
    QBuf_49058 buf9C;       /* +0x9C..+0xBC */
    Item1_49058 items1[4];  /* +0xBC..+0x19C */
    Sub1_49058 subs1[4];    /* +0x19C..+0x1FC */
    Meta_49058 metas1[4];   /* +0x1FC..+0x23C */
    QBuf_49058 buf23C;      /* +0x23C..+0x25C */
    Item2_49058 items2[NUM_AUDIO_49058];  /* +0x25C..+0x2CC */
    Sub1_49058 subs2[NUM_AUDIO_49058];    /* +0x2CC..+0x32C */
    Meta_49058 metas2[NUM_AUDIO_49058];   /* +0x32C..+0x36C */
    s32 state36C;           /* +0x36C */
    u8 f370[0x1C];          /* +0x370..+0x38C */
    u8 *p38C;               /* +0x38C */
    u8 f390;                /* +0x390 */
    bool f391;              /* +0x391 */
    u8 pad392[2];
    Mutex49058 lock394;     /* +0x394..+0x39C */
    s32 f39C;               /* +0x39C */
    s32 f3A0;               /* +0x3A0 */
    u32 pad3A4;
    Cx_00064AD8 cond3A8;    /* +0x3A8..+0x3BC */
    s32 Method_283D8(const char *str);
    s32 Method_287E0();
    void Method_27A40(u32 cmd, s32 arg2, s32 arg3, s32 arg4);
    s32 Method_28C5C(void *item, u32 a2, u32 a3);
    s32 Method_338E8(void *item, u32 a2, u32 a3);
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00049058::Class_00049058()
    : Class_00049100(),
      Class_00064400_NV((s32)D_00065084, (s32)D_00065090),
      buf9C(4, 0x18000),
      buf23C(NUM_AUDIO_49058, 0x800),
      lock394(),
      cond3A8(D_00065078) {
    f390 = 1;
    state36C = 0;
    p90 = 0;
    p94 = 0;
    f391 = 0;
    p38C = 0;
    sce_paf_private_memset(&f39C, 0xFF, 4);
    sce_paf_private_memset(&f3A0, 0xFF, 4);
    s32 i;
    for (i = 0; i < 4; i++) {
        void *p1 = &items1[i];
        buf9C.lock10.Lock();
        if (i >= 0) {
            buf9C.p00[i].f04 = p1;
            buf9C.lock10.Unlock();
        }
        void *m1 = &metas1[i];
        buf9C.lock10.Lock();
        if (i < 0) {
            buf9C.lock10.Unlock();
        } else {
            buf9C.p00[i].f20 = m1;
            buf9C.lock10.Unlock();
        }
        items1[i].f24 = &subs1[i];
        items1[i].f28 = f370;
    }
    for (i = 0; i < NUM_AUDIO_49058; i++) {
        void *p2 = &items2[i];
        buf23C.lock10.Lock();
        if (i >= 0) {
            buf23C.p00[i].f04 = p2;
            buf23C.lock10.Unlock();
        }
        void *m2 = &metas2[i];
        buf23C.lock10.Lock();
        if (i < 0) {
            buf23C.lock10.Unlock();
        } else {
            buf23C.p00[i].f20 = m2;
            buf23C.lock10.Unlock();
        }
        items2[i].f10 = &subs2[i];
        items2[i].f14 = 0;
    }
    buf9C.SetMax(MAX_USED_49058);
    buf23C.SetMax(MAX_USED_49058);
}
#endif

#if FW_VERSION == 152
struct Reader49058 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void Close();
};

Class_00049058::~Class_00049058() {
    func_000250D4((VideoStateObj *)((s32)&lock394));
#if FW_VERSION >= 103 && FW_VERSION < 201
    ((Reader49058 *)p90)->Close();
    func_0002B6C8((void **)f370);
#endif
    func_0002BBCC(this);
    if (p94 != 0) {
        func_0002B7E4(this);
        func_0002952C(p94);
    }
    if (p38C != 0) {
        delete[] p38C;
    }
    func_000250F0((VideoStateObj *)((s32)&lock394));
}
#endif

#if FW_VERSION == 150
struct Reader49058 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void Close();
};

Class_00049058::~Class_00049058() {
    func_000250D4((VideoStateObj *)((s32)&lock394));
#if FW_VERSION >= 103 && FW_VERSION < 201
    ((Reader49058 *)p90)->Close();
    func_0002B6C8((void **)f370);
#endif
    func_0002BBCC(this);
    if (p94 != 0) {
        func_0002B7E4(this);
        func_0002952C(p94);
    }
    if (p38C != 0) {
        delete[] p38C;
    }
    func_000250F0((VideoStateObj *)((s32)&lock394));
}
#endif

#if FW_VERSION == 100
struct Reader49058 {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void Close();
};

Class_00049058::Class_00049058()
    : Class_00049100(),
      Class_00064400_NV((s32)D_00065084, (s32)D_00065090),
      buf9C(4, 0x18000),
      buf23C(NUM_AUDIO_49058, 0x800),
      lock394(),
      cond3A8(D_00065078) {
    f390 = 1;
    state36C = 0;
    p90 = 0;
    p94 = 0;
    f391 = 0;
    p38C = 0;
    sce_paf_private_memset(&f39C, 0xFF, 4);
    sce_paf_private_memset(&f3A0, 0xFF, 4);
    s32 i;
    for (i = 0; i < 4; i++) {
        void *p1 = &items1[i];
        buf9C.lock10.Lock();
        if (i >= 0) {
            buf9C.p00[i].f04 = p1;
            buf9C.lock10.Unlock();
        }
        void *m1 = &metas1[i];
        buf9C.lock10.Lock();
        if (i < 0) {
            buf9C.lock10.Unlock();
        } else {
            buf9C.p00[i].f20 = m1;
            buf9C.lock10.Unlock();
        }
        items1[i].f24 = &subs1[i];
        items1[i].f28 = f370;
    }
    for (i = 0; i < NUM_AUDIO_49058; i++) {
        void *p2 = &items2[i];
        buf23C.lock10.Lock();
        if (i >= 0) {
            buf23C.p00[i].f04 = p2;
            buf23C.lock10.Unlock();
        }
        void *m2 = &metas2[i];
        buf23C.lock10.Lock();
        if (i < 0) {
            buf23C.lock10.Unlock();
        } else {
            buf23C.p00[i].f20 = m2;
            buf23C.lock10.Unlock();
        }
        items2[i].f10 = &subs2[i];
        items2[i].f14 = 0;
    }
    buf9C.SetMax(MAX_USED_49058);
    buf23C.SetMax(MAX_USED_49058);
}

Class_00049058::~Class_00049058() {
    func_000250D4((VideoStateObj *)((s32)&lock394));
#if FW_VERSION >= 103 && FW_VERSION < 201
    ((Reader49058 *)p90)->Close();
    func_0002B6C8((void **)f370);
#endif
    func_00028B6C(this);
    if (p94 != 0) {
        func_00028784(this);
        func_0002952C(p94);
    }
    if (p38C != 0) {
        delete[] p38C;
    }
    func_000250F0((VideoStateObj *)((s32)&lock394));
}
#endif

#if FW_VERSION < 201
struct S_2797C {
    u8 pad0[0x370 + LAYOUT_103_M200];
    u8 sub370[0x1C];
    u8 *p38C;
    s32 pad390;
    s32 lock394;
    s32 Method_2797C();
};
extern "C" s32 func_000381E8(s32, s32, s32);
extern "C" s32 func_00038274(void *, void *, s32, s32, s32, s32, s32);

s32 S_2797C::Method_2797C() {
    func_000250D4((VideoStateObj *) &this->lock394);
    if (this->p38C != 0) {
        func_000250F0((VideoStateObj *)((s32) &this->lock394));
        return -1;
    }
    s32 sz = func_000381E8(0x140, 0xF0, 0x14000);
    u8 *buf = new u8[sz];
    this->p38C = buf;
    if (buf == 0) {
        func_000250F0((VideoStateObj *)((s32) &this->lock394));
        return -1;
    }
    if (__builtin_expect(func_00038274(this->sub370, buf, sz, 0x140, 0xF0, 0x14000, 0x200) != 0, 0)) {
        func_000250F0((VideoStateObj *)((s32) &this->lock394));
        return -1;
    }
    func_000250F0((VideoStateObj *)((s32) &this->lock394));
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065090);

extern "C" {
void func_00033944(Class_00049058 *);
s32 func_0002CD60(Obj29B9C *, u32);
s32 func_0003470C(QBuf_49058 *, s32);
s32 func_000347C4(QBuf_49058 *);
}

void Class_00049058::Method_27A40(u32 cmd, s32 arg2, s32 arg3, s32 arg4) {
    void *item;
    u32 v2;
    u32 v3;

    lock394.Lock();
    switch (state36C) {
    case 0:
        break;
    case 1:
        if (cmd == 1) {
            f98 = arg2;
            func_000266CC(p90);
            state36C = 2;
            func_00033944(this);
            func_0002BC78(this);
        }
        break;
    case 2:
        switch (cmd) {
        case 1:
            f98 = arg2;
            break;
        case 2:
            func_0002B824(this, arg2, arg3, arg4);
            break;
        case 7:
            if (arg2 != 0) {
                state36C = 6;
                func_00033944(this);
                break;
            }
            if (func_0002CD60(p94, f98) == 0) {
                state36C = 3;
                func_00033944(this);
                Method_287E0();
            }
            break;
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
            break;
        }
        break;
    case 3:
        func_000266CC(p90);
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002CD60(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_000266AC(p90);
                    state36C = 5;
                    func_00033944(this);
                } else {
                    func_0002BBCC(this);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002B824(this, arg2, arg3, arg4);
            state36C = 5;
            func_00033944(this);
            break;
        case 8: {
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (arg3 != 0) {
                state36C = 7;
                func_00033944(this);
                break;
            }
#endif
            s32 r = buf9C.MarkDone(arg2);
            if (r == 1) {
                r = buf23C.MarkDone(arg2);
            }
            if (r != 1) {
                s32 ready = func_000347C4(&buf9C);
                ready |= func_000347C4(&buf23C);
                if (ready != 0) {
                    state36C = 4;
                    func_00033944(this);
                    while (buf9C.Method_3484C(&item, &v2, &v3) != 0) {
                        Method_28C5C(item, v2, v3);
                        buf9C.MarkSent(item);
                    }
                    while (buf23C.Method_3484C(&item, &v2, &v3) != 0) {
                        Method_338E8(item, v2, v3);
                        buf23C.MarkSent(item);
                    }
                }
            }
            break;
        }
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        break;
    case 4:
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002CD60(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    state36C = 5;
                    func_000266AC(p90);
                    func_00033944(this);
                } else {
                    state36C = 3;
                    func_0002BBCC(this);
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002B824(this, arg2, arg3, arg4);
            Method_287E0();
            break;
        case 5:
            func_0003470C(&buf9C, arg2);
            Method_287E0();
            break;
        case 6:
            func_0003470C(&buf23C, arg2);
            Method_287E0();
            break;
        case 8:
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (arg3 != 0) {
                state36C = 7;
                func_00033944(this);
                break;
            }
#endif
            if (buf9C.MarkDone(arg2) == 0) {
                while (buf9C.Method_3484C(&item, &v2, &v3) != 0) {
                    Method_28C5C(item, v2, v3);
                    buf9C.MarkSent(item);
                }
            } else if (buf23C.MarkDone(arg2) == 0) {
                while (buf23C.Method_3484C(&item, &v2, &v3) != 0) {
                    Method_338E8(item, v2, v3);
                    buf23C.MarkSent(item);
                }
            }
            break;
        case 0:
        case 3:
        case 4:
        case 7:
            break;
        }
        break;
    case 5:
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002CD60(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_00033944(this);
                } else {
                    func_0002BBCC(this);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002B824(this, arg2, arg3, arg4);
            break;
        case 8: {
            s32 r = buf9C.MarkDone(arg2);
            if (r == 1) {
                r = buf23C.MarkDone(arg2);
            }
            if (r != 1) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_00033944(this);
                } else {
                    func_0002BBCC(this);
                    func_000266CC(p90);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        }
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        break;
    }
    switch (cmd) {
    case 9:
        if (arg2 == 0) {
            f39C = arg3;
        }
        if (arg2 == 1) {
            f3A0 = arg3;
        }
        break;
    case 10:
        if (arg2 == 0) {
            sce_paf_private_memset(&f39C, 0xFF, 4);
        }
        if (arg2 == 1) {
            sce_paf_private_memset(&f3A0, 0xFF, 4);
        }
        break;
#if FW_VERSION >= 103 && FW_VERSION < 201
    case 11:
        state36C = 7;
        func_00033944(this);
        break;
#endif
    }
    lock394.Unlock();
}

extern "C" const u32 D_0004C5AC_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065090);

extern "C" {
void func_00033944(Class_00049058 *);
s32 func_0002CD60(Obj29B9C *, u32);
struct QBuf_49058;
s32 func_0003470C(QBuf_49058 *, s32);
s32 func_000347C4(QBuf_49058 *);
}

void Class_00049058::Method_27A40(u32 cmd, s32 arg2, s32 arg3, s32 arg4) {
    void *item;
    u32 v2;
    u32 v3;

    lock394.Lock();
    switch (state36C) {
    case 0:
        break;
    case 1:
        if (cmd == 1) {
            f98 = arg2;
            func_000266CC(p90);
            state36C = 2;
            func_00033944(this);
            func_0002BC78(this);
        }
        break;
    case 2:
        switch (cmd) {
        case 1:
            f98 = arg2;
            break;
        case 2:
            func_0002B824(this, arg2, arg3, arg4);
            break;
        case 7:
            if (arg2 != 0) {
                state36C = 6;
                func_00033944(this);
                break;
            }
            if (func_0002CD60(p94, f98) == 0) {
                state36C = 3;
                func_00033944(this);
                Method_287E0();
            }
            break;
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
            break;
        }
        break;
    case 3:
        func_000266CC(p90);
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002CD60(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_000266AC(p90);
                    state36C = 5;
                    func_00033944(this);
                } else {
                    func_0002BBCC(this);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002B824(this, arg2, arg3, arg4);
            state36C = 5;
            func_00033944(this);
            break;
        case 8: {
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (arg3 != 0) {
                state36C = 7;
                func_00033944(this);
                break;
            }
#endif
            s32 r = buf9C.MarkDone(arg2);
            if (r == 1) {
                r = buf23C.MarkDone(arg2);
            }
            if (r != 1) {
                s32 ready = func_000347C4(&buf9C);
                ready |= func_000347C4(&buf23C);
                if (ready != 0) {
                    state36C = 4;
                    func_00033944(this);
                    while (buf9C.Method_3484C(&item, &v2, &v3) != 0) {
                        Method_28C5C(item, v2, v3);
                        buf9C.MarkSent(item);
                    }
                    while (buf23C.Method_3484C(&item, &v2, &v3) != 0) {
                        Method_338E8(item, v2, v3);
                        buf23C.MarkSent(item);
                    }
                }
            }
            break;
        }
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        break;
    case 4:
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002CD60(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    state36C = 5;
                    func_000266AC(p90);
                    func_00033944(this);
                } else {
                    state36C = 3;
                    func_0002BBCC(this);
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002B824(this, arg2, arg3, arg4);
            Method_287E0();
            break;
        case 5:
            func_0003470C(&buf9C, arg2);
            Method_287E0();
            break;
        case 6:
            func_0003470C(&buf23C, arg2);
            Method_287E0();
            break;
        case 8:
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (arg3 != 0) {
                state36C = 7;
                func_00033944(this);
                break;
            }
#endif
            if (buf9C.MarkDone(arg2) == 0) {
                while (buf9C.Method_3484C(&item, &v2, &v3) != 0) {
                    Method_28C5C(item, v2, v3);
                    buf9C.MarkSent(item);
                }
            } else if (buf23C.MarkDone(arg2) == 0) {
                while (buf23C.Method_3484C(&item, &v2, &v3) != 0) {
                    Method_338E8(item, v2, v3);
                    buf23C.MarkSent(item);
                }
            }
            break;
        case 0:
        case 3:
        case 4:
        case 7:
            break;
        }
        break;
    case 5:
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002CD60(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_00033944(this);
                } else {
                    func_0002BBCC(this);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002B824(this, arg2, arg3, arg4);
            break;
        case 8: {
            s32 r = buf9C.MarkDone(arg2);
            if (r == 1) {
                r = buf23C.MarkDone(arg2);
            }
            if (r != 1) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_00033944(this);
                } else {
                    func_0002BBCC(this);
                    func_000266CC(p90);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        }
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        break;
    }
    switch (cmd) {
    case 9:
        if (arg2 == 0) {
            f39C = arg3;
        }
        if (arg2 == 1) {
            f3A0 = arg3;
        }
        break;
    case 10:
        if (arg2 == 0) {
            sce_paf_private_memset(&f39C, 0xFF, 4);
        }
        if (arg2 == 1) {
            sce_paf_private_memset(&f3A0, 0xFF, 4);
        }
        break;
#if FW_VERSION >= 103 && FW_VERSION < 201
    case 11:
        state36C = 7;
        func_00033944(this);
        break;
#endif
    }
    lock394.Unlock();
}

extern "C" const u32 D_0004C7DC_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065090);

extern "C" {
void func_00033944(Class_00049058 *);
s32 func_0002C1E8(Obj29B9C *, u32);
struct QBuf_49058;
s32 func_0003470C(QBuf_49058 *, s32);
s32 func_000347C4(QBuf_49058 *);
}

void Class_00049058::Method_27A40(u32 cmd, s32 arg2, s32 arg3, s32 arg4) {
    void *item;
    u32 v2;
    u32 v3;

    lock394.Lock();
    switch (state36C) {
    case 0:
        break;
    case 1:
        if (cmd == 1) {
            f98 = arg2;
            func_000266CC(p90);
            state36C = 2;
            func_00033944(this);
            func_0002B100(this);
        }
        break;
    case 2:
        switch (cmd) {
        case 1:
            f98 = arg2;
            break;
        case 2:
            func_0002ACAC(this, arg2, arg3, arg4);
            break;
        case 7:
            if (arg2 != 0) {
                state36C = 6;
                func_00033944(this);
                break;
            }
            if (func_0002C1E8(p94, f98) == 0) {
                state36C = 3;
                func_00033944(this);
                Method_287E0();
            }
            break;
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
            break;
        }
        break;
    case 3:
        func_000266CC(p90);
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002C1E8(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_000266AC(p90);
                    state36C = 5;
                    func_00033944(this);
                } else {
                    func_0002B054(this);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002ACAC(this, arg2, arg3, arg4);
            state36C = 5;
            func_00033944(this);
            break;
        case 8: {
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (arg3 != 0) {
                state36C = 7;
                func_00033944(this);
                break;
            }
#endif
            s32 r = buf9C.MarkDone(arg2);
            if (r == 1) {
                r = buf23C.MarkDone(arg2);
            }
            if (r != 1) {
                s32 ready = func_000347C4(&buf9C);
                ready |= func_000347C4(&buf23C);
                if (ready != 0) {
                    state36C = 4;
                    func_00033944(this);
                    while (buf9C.Method_3484C(&item, &v2, &v3) != 0) {
                        Method_28C5C(item, v2, v3);
                        buf9C.MarkSent(item);
                    }
                    while (buf23C.Method_3484C(&item, &v2, &v3) != 0) {
                        Method_338E8(item, v2, v3);
                        buf23C.MarkSent(item);
                    }
                }
            }
            break;
        }
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        break;
    case 4:
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002C1E8(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    state36C = 5;
                    func_000266AC(p90);
                    func_00033944(this);
                } else {
                    state36C = 3;
                    func_0002B054(this);
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002ACAC(this, arg2, arg3, arg4);
            Method_287E0();
            break;
        case 5:
            func_0003470C(&buf9C, arg2);
            Method_287E0();
            break;
        case 6:
            func_0003470C(&buf23C, arg2);
            Method_287E0();
            break;
        case 8:
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (arg3 != 0) {
                state36C = 7;
                func_00033944(this);
                break;
            }
#endif
            if (buf9C.MarkDone(arg2) == 0) {
                while (buf9C.Method_3484C(&item, &v2, &v3) != 0) {
                    Method_28C5C(item, v2, v3);
                    buf9C.MarkSent(item);
                }
            } else if (buf23C.MarkDone(arg2) == 0) {
                while (buf23C.Method_3484C(&item, &v2, &v3) != 0) {
                    Method_338E8(item, v2, v3);
                    buf23C.MarkSent(item);
                }
            }
            break;
        case 0:
        case 3:
        case 4:
        case 7:
            break;
        }
        break;
    case 5:
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_0002C1E8(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_00033944(this);
                } else {
                    func_0002B054(this);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_0002ACAC(this, arg2, arg3, arg4);
            break;
        case 8: {
            s32 r = buf9C.MarkDone(arg2);
            if (r == 1) {
                r = buf23C.MarkDone(arg2);
            }
            if (r != 1) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_00033944(this);
                } else {
                    func_0002B054(this);
                    func_000266CC(p90);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        }
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        break;
    }
    switch (cmd) {
    case 9:
        if (arg2 == 0) {
            f39C = arg3;
        }
        if (arg2 == 1) {
            f3A0 = arg3;
        }
        break;
    case 10:
        if (arg2 == 0) {
            sce_paf_private_memset(&f39C, 0xFF, 4);
        }
        if (arg2 == 1) {
            sce_paf_private_memset(&f3A0, 0xFF, 4);
        }
        break;
#if FW_VERSION >= 103 && FW_VERSION < 201
    case 11:
        state36C = 7;
        func_00033944(this);
        break;
#endif
    }
    lock394.Unlock();
}

extern "C" const u32 D_0004B974_pad[3] = { 0, 0, 0 };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" {
void func_00033944(Class_00049058 *);
s32 func_0002C1E8(Obj29B9C *, u32);
struct QBuf_49058;
s32 func_0003470C(QBuf_49058 *, s32);
s32 func_000347C4(QBuf_49058 *);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
struct Obj283D8 {
    u8 pad0[0x90];
    s32 f90;
    s32 f94;
    u8 pad98[0x2D4];
    s32 f36C;
    u8 pad370[0x24];
    u8 mtx394[0x20];
    s32 Method_283D8(const char *str);
};


extern "C" s32 func_00034A3C(void *, const char *);

s32 Class_00049058::Method_283D8(const char *str) {
    func_000250D4((VideoStateObj *)&this->lock394);
    if (sce_paf_private_strlen((s32)str) == 0) {
        func_000250F0((VideoStateObj *)((s32)&this->lock394));
        return -1;
    }
    if (this->p90 == 0) {
        func_000250F0((VideoStateObj *)((s32)&this->lock394));
        return -1;
    }
    if (func_000294D8((s32 **)&this->p94) != 0) {
        func_000250F0((VideoStateObj *)((s32)&this->lock394));
        return -1;
    }
    if (func_00034A3C(this->p94, str) != 0) {
        func_000250F0((VideoStateObj *)((s32)&this->lock394));
        return -1;
    }
    func_0002AC8C(this, 0, 1);
    this->state36C = 1;
    func_00033944(this);
    func_000250F0((VideoStateObj *)((s32)&this->lock394));
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065078);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065084);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_0310BC", D_00065090);
#endif

#if FW_VERSION < 201
extern "C" {
void func_00033944(Class_00049058 *);
s32 func_00029B9C(Obj29B9C *, u32);
struct QBuf_49058;
s32 func_0003470C(QBuf_49058 *, s32);
s32 func_000347C4(QBuf_49058 *);
}
#endif

#if FW_VERSION == 100
void Class_00049058::Method_27A40(u32 cmd, s32 arg2, s32 arg3, s32 arg4) {
    void *item;
    u32 v2;
    u32 v3;

    lock394.Lock();
    switch (state36C) {
    case 0:
        break;
    case 1:
        if (cmd == 1) {
            f98 = arg2;
            func_000266CC(p90);
            state36C = 2;
            func_00033944(this);
            func_00028C18(this);
        }
        break;
    case 2:
        switch (cmd) {
        case 1:
            f98 = arg2;
            break;
        case 2:
            func_000287C4(this, arg2, arg3, arg4);
            break;
        case 7:
            if (arg2 != 0) {
                state36C = 6;
                func_00033944(this);
                break;
            }
            if (func_00029B9C(p94, f98) == 0) {
                state36C = 3;
                func_00033944(this);
                Method_287E0();
            }
            break;
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 8:
            break;
        }
        break;
    case 3:
        func_000266CC(p90);
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_00029B9C(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_000266AC(p90);
                    state36C = 5;
                    func_00033944(this);
                } else {
                    func_00028B6C(this);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_000287C4(this, arg2, arg3, arg4);
            state36C = 5;
            func_00033944(this);
            break;
        case 8: {
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (arg3 != 0) {
                state36C = 7;
                func_00033944(this);
                break;
            }
#endif
            s32 r = buf9C.MarkDone(arg2);
            if (r == 1) {
                r = buf23C.MarkDone(arg2);
            }
            if (r != 1) {
                s32 ready = func_000347C4(&buf9C);
                ready |= func_000347C4(&buf23C);
                if (ready != 0) {
                    state36C = 4;
                    func_00033944(this);
                    while (buf9C.Method_3484C(&item, &v2, &v3) != 0) {
                        Method_28C5C(item, v2, v3);
                        buf9C.MarkSent(item);
                    }
                    while (buf23C.Method_3484C(&item, &v2, &v3) != 0) {
                        Method_338E8(item, v2, v3);
                        buf23C.MarkSent(item);
                    }
                }
            }
            break;
        }
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        break;
    case 4:
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_00029B9C(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    state36C = 5;
                    func_000266AC(p90);
                    func_00033944(this);
                } else {
                    state36C = 3;
                    func_00028B6C(this);
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_000287C4(this, arg2, arg3, arg4);
            Method_287E0();
            break;
        case 5:
            func_0003470C(&buf9C, arg2);
            Method_287E0();
            break;
        case 6:
            func_0003470C(&buf23C, arg2);
            Method_287E0();
            break;
        case 8:
#if FW_VERSION >= 103 && FW_VERSION < 201
            if (arg3 != 0) {
                state36C = 7;
                func_00033944(this);
                break;
            }
#endif
            if (buf9C.MarkDone(arg2) == 0) {
                while (buf9C.Method_3484C(&item, &v2, &v3) != 0) {
                    Method_28C5C(item, v2, v3);
                    buf9C.MarkSent(item);
                }
            } else if (buf23C.MarkDone(arg2) == 0) {
                while (buf23C.Method_3484C(&item, &v2, &v3) != 0) {
                    Method_338E8(item, v2, v3);
                    buf23C.MarkSent(item);
                }
            }
            break;
        case 0:
        case 3:
        case 4:
        case 7:
            break;
        }
        break;
    case 5:
        switch (cmd) {
        case 1:
            f98 = arg2;
            if (func_00029B9C(p94, arg2) == 0) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_00033944(this);
                } else {
                    func_00028B6C(this);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        case 2:
            func_000287C4(this, arg2, arg3, arg4);
            break;
        case 8: {
            s32 r = buf9C.MarkDone(arg2);
            if (r == 1) {
                r = buf23C.MarkDone(arg2);
            }
            if (r != 1) {
                if (buf9C.CountState(1) != 0 || buf23C.CountState(1) != 0) {
                    func_00033944(this);
                } else {
                    func_00028B6C(this);
                    func_000266CC(p90);
                    state36C = 3;
                    Method_287E0();
                    func_00033944(this);
                }
            }
            break;
        }
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        }
        break;
    }
    switch (cmd) {
    case 9:
        if (arg2 == 0) {
            f39C = arg3;
        }
        if (arg2 == 1) {
            f3A0 = arg3;
        }
        break;
    case 10:
        if (arg2 == 0) {
            sce_paf_private_memset(&f39C, 0xFF, 4);
        }
        if (arg2 == 1) {
            sce_paf_private_memset(&f3A0, 0xFF, 4);
        }
        break;
#if FW_VERSION >= 103 && FW_VERSION < 201
    case 11:
        state36C = 7;
        func_00033944(this);
        break;
#endif
    }
    lock394.Unlock();
}

/* zero words between the switch tables and the Class_00049058 vtable data: alignment and the vtable's offset/rtti head */
extern "C" const u32 D_0004904C_pad[3] = { 0, 0, 0 };

struct Obj283D8 {
    u8 pad0[0x90];
    s32 f90;
    s32 f94;
    u8 pad98[0x2D4];
    s32 f36C;
    u8 pad370[0x24];
    u8 mtx394[0x20];
    s32 Method_283D8(const char *str);
};

extern "C" s32 func_00034A3C(void *, const char *);

s32 Class_00049058::Method_283D8(const char *str) {
    func_000250D4((VideoStateObj *)&this->lock394);
    if (sce_paf_private_strlen((s32)str) == 0) {
        func_000250F0((VideoStateObj *)((s32)&this->lock394));
        return -1;
    }
    if (this->p90 == 0) {
        func_000250F0((VideoStateObj *)((s32)&this->lock394));
        return -1;
    }
    if (func_000294D8((s32 **)&this->p94) != 0) {
        func_000250F0((VideoStateObj *)((s32)&this->lock394));
        return -1;
    }
    if (func_00034A3C(this->p94, str) != 0) {
        func_000250F0((VideoStateObj *)((s32)&this->lock394));
        return -1;
    }
    func_000287A4(this, 0, 1);
    this->state36C = 1;
    func_00033944(this);
    func_000250F0((VideoStateObj *)((s32)&this->lock394));
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00028498(MsvPafWorker *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = -1;
    if (arg0->unkBase58 == 0) {
        arg0->unkBase58 = arg1;
        var_v1 = 0;
    }
    return var_v1;
}

class O284B4 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual s32 v7(s32, s32);
    u8 pad[0x368 + LAYOUT_103_M200];
     s32 w36C;
    u8 pad370[0x21];
     bool b391;
};
extern "C" s32 func_00023ED0(void *, void *);

extern "C" s32 func_000284B4(O284B4 *o, s32 a, s32 c) {
    if (o->w36C == 0) return -1;
    o->b391 = 1;
    o->v7(0, 1);
    s32 args[2];
    args[0] = 1;
    args[1] = c;
    func_00023ED0((u8 *)o + 0x68, args);
    return 0;
}

s32 func_0002852C(MsvWorker36C *arg0) {
    arg0->unk391 = 0;
    return 0;
}

void func_00028538(s32 a, s32 b, s32 c) { func_00032F9C(a, b, c, 0); }
#endif
