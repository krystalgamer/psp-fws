/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
void func_0000FB08(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000FB48(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000FB88(void *arg0, void *arg1) {
    func_0000FBA4(arg0);
}

void func_0000FBA4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_0000FBB0(void *arg0) {
    func_0000FBCC(arg0);
}

void func_0000FBCC(void *a0) {
    func_0000FBE8(a0);
}

extern "C" void func_0000FBE8(void *t) {
    s32 *a0 = (s32 *) t;
    s32 *n = (s32 *) func_0000FC80((void **) a0);
    s32 *p;
    while (n != 0) {
        if (n[1] != 0) {
            n = (s32 *) n[1];
        } else if (n[2] != 0) {
            n = (s32 *) n[2];
        } else {
            p = (s32 *) n[0];
            if (p != 0) {
                if (p[1] == (s32) n) p[1] = 0;
                else p[2] = 0;
            }
            ((void (*)(s32 *)) func_000021EC)(n + 3);
            sce_paf_private_free2(n);
            n = p;
        }
    }
    a0[0] = 0;
    a0[1] = 0;
}

void *func_0000FC80(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

s32 func_0000FCB8(void *arg0) {
    M2C_FIELD(&D_0010F1A4, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_0010F1A4, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_0010F1A4, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_0010F1A4, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_0010F1A4, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    return 0;
}

s32 *func_0000FCF0(void) {
    return &D_0010F1A4;
}

int PSJSExec::RegistExec(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool top) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_000103DC(p, cb, a, b, c, 0, top);
    }
    return r;
}

extern "C" int g_0000FD3C(int, int, int, int, int, int, int) __asm__("func_000103DC");
extern "C" int func_0000FD3C(int *p, int a, int b, int c, int d, unsigned char u);

extern "C" int func_0000FD3C(int *p, int a, int b, int c, int d, unsigned char u) {
    int r = -1;
    int x = *p;
    if (__builtin_expect(x != 0, 1)) r = g_0000FD3C(x, a, b, c, d, 1, u);
    return r;
}

extern "C" int func_0000FD7C(int *p, int a, int b, int c, int d);

extern "C" int func_0000FD7C(int *p, int a, int b, int c, int d) {
    int r = -1;
    int x = *p;
    if (__builtin_expect(x != 0, 1)) r = func_000104F8(x, a, b, c, d, 1);
    return r;
}

int PSJSExec::RegistFinalExecWithClearSync(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_000104F8(p, cb, a, b, c, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

int PSJSExec::FinalizeExecSync() {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_000104F8(p, 0, 0, 0, 0, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

int PSJSExec::Suspend(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_00010664(p, cb, a, b, c);
    }
    return r;
}

int PSJSExec::Resume(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_0001075C(p, cb, a, b, c);
    }
    return r;
}

#if FW_VERSION == 100
struct H_00010AE0;
struct L10B1C;
struct L10B74;
extern "C" void func_00010AE0(H_00010AE0 *t, void *alloc);
extern "C" void func_00010B1C(L10B1C *l);
extern "C" void func_00010B74(L10B74 *l, void *val);
extern "C" void func_000A47CC(void *);
extern "C" void func_000A4A14(void *);
extern "C" SceUID sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern const char D_000FDAF0[];
extern const char D_000FDAFC[];
extern const char D_000FDB0C[];

struct Alloc_00FF24 {
    Alloc_00FF24() {}
};

struct Item_00FF24 {
    s32 a, b, c, d;
    bool e, f;
    Item_00FF24(s32 a_, s32 b_, s32 c_, s32 d_, bool e_, bool f_)
        : a(a_), b(b_), c(c_), d(d_), e(e_), f(f_) {}
};

struct Q_00FF24 {
    s32 f0;
    s32 count;
    s32 f8;
    Q_00FF24(const Alloc_00FF24 &a = Alloc_00FF24()) { func_00010AE0((H_00010AE0 *) this, (void *) &a); }
    ~Q_00FF24() { func_00010B1C((L10B1C *) this); }
    void Push(const Item_00FF24 &it) { func_00010B74((L10B74 *) this, (void *) &it); }
    s32 Size() const { return count; }
};

struct Mutex_00FF24 {
    SceUID id;
    Mutex_00FF24(const char *name) { id = sceKernelCreateSema(name, 0x100, 1, 1, 0); }
    ~Mutex_00FF24() { sceKernelDeleteSema(id); }
    void Lock() { sceKernelWaitSema(id, 1, 0); }
    void Unlock() { sceKernelSignalSema(id, 1); }
};

struct Cond_00FF24 {
    s32 a, b;
    Cond_00FF24(Mutex_00FF24 *m, const char *name) { func_000A46F8(this, m, (void *) name); }
    ~Cond_00FF24() { func_000A4750((char *) this); }
    void Signal() { func_000A47CC(this); }
};

class PSJSExecThread : public Class_000DAFE8 {
public:
    Q_00FF24 q;
    s32 f14;
    bool stopped;
    s32 f1C;
    u8 pad20[12];
    Mutex_00FF24 mtx;
    Cond_00FF24 cond1;
    Cond_00FF24 cond2;
    PSJSExecThread(s32 prio, s32 stackSize);
    virtual ~PSJSExecThread();
};

PSJSExecThread::PSJSExecThread(s32 prio, s32 stackSize)
    : Class_000DAFE8(prio, stackSize, 0), f14(0), stopped(false), f1C(0),
      mtx(D_000FDAF0), cond1(&mtx, D_000FDAFC), cond2(&mtx, D_000FDB0C) {
    func_000A49CC((char *) this);
}

PSJSExecThread::~PSJSExecThread() {
    mtx.Lock();
    bool running = !stopped;
    stopped = true;
    if (f1C != 0) {
        f1C = 0;
        cond2.Signal();
    }
    if (running) {
        q.Push(Item_00FF24(0, 0, 0, 0, true, true));
        if (q.Size() == 1) {
            cond1.Signal();
        }
    }
    mtx.Unlock();
    func_000A4A14(this);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0000FF24);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0000FFCC);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00010074);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00010194);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000102B4);
#endif

#if FW_VERSION == 100
struct L10C00;
extern "C" void func_00010C00(L10C00 *, void *);
extern "C" void func_000A47CC(void *);
struct Item_103DC {
    void (*fn)(void*, void*, void*, bool);
    void *a2, *a3, *a4;
    bool b10, b11;
    Item_103DC(void (*f)(void*, void*, void*, bool), void *p2, void *p3, void *p4, bool x, bool y)
        : fn(f), a2(p2), a3(p3), a4(p4), b10(x), b11(y) {}
};
struct Node_103DC {
    Node_103DC *prev;
    Node_103DC *next;
    Item_103DC item;
};
struct Iter_103DC {
    Node_103DC *node;
    Iter_103DC(Node_103DC *n) : node(n) {}
    Iter_103DC(const Iter_103DC &o) : node(o.node) {}
    bool operator!=(const Iter_103DC &o) const { return node != o.node; }
    Iter_103DC &operator++() { node = node->next; return *this; }
    Item_103DC &operator*() { return node->item; }
};
struct List_103DC {
    Node_103DC *head;
    s32 count;
    s32 pad;
    Iter_103DC begin() { return Iter_103DC(head->next); }
    Iter_103DC end() { return Iter_103DC(head); }
    void push_front(const Item_103DC &it) { func_00010C00((L10C00 *)this, (void *)&it); }
    void push_back(const Item_103DC &it) { func_00010B74((L10B74 *)this, (void *)&it); }
    s32 size() const { return count; }
};
struct Obj_103DC {
    u8 pad00[8];
    List_103DC list08;
    s32 cnt14;
    bool b18;
    u8 pad19[3];
    s32 f1C;
    u8 pad20[0xC];
    s32 sema2C;
    s32 cond30;
    s32 pad34;
    s32 cond38;
};
extern "C" int func_000103DC(void *self_, void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1, bool b2) {
    Obj_103DC *self = (Obj_103DC *)self_;
    s32 ret = -1;
    sceKernelWaitSema(self->sema2C, 1, 0);
    if (!self->b18) {
        Item_103DC item(a1, a2, a3, a4, true, b2);
        if (b1) {
            self->list08.push_front(item);
        } else {
            self->list08.push_back(item);
        }
        ret = ++self->cnt14;
        if (self->list08.size() == 1) {
            func_000A47CC(&self->cond30);
        }
    }
    sceKernelSignalSema(self->sema2C, 1);
    return ret;
}

extern "C" int func_000104F8(void *self_, void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1) {
    Obj_103DC *self = (Obj_103DC *)self_;
    s32 ret = -1;
    sceKernelWaitSema(self->sema2C, 1, 0);
    bool wasOff = !self->b18;
    self->b18 = true;
    if (self->f1C != 0) {
        self->f1C = 0;
        func_000A47CC(&self->cond38);
    }
    if (wasOff) {
        if (b1) {
            for (Iter_103DC it = self->list08.begin(); it != self->list08.end(); ++it) {
                if (!(*it).b11) {
                    (*it).b10 = false;
                }
            }
        }
        if (a1 != 0) {
            Item_103DC item(a1, a2, a3, a4, true, true);
            self->list08.push_back(item);
        }
        Item_103DC item(0, 0, 0, 0, true, true);
        self->list08.push_back(item);
        ret = self->cnt14;
        func_000A47CC(&self->cond30);
    }
    sceKernelSignalSema(self->sema2C, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000103DC);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000104F8);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Obj_10838 {
    u8 pad0[0x18];
    bool flag18;
    u8 pad19[3];
    s32 state;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 sema;
    u8 pad30[8];
    s32 f38;
};
extern "C" void func_00010838(Obj_10838 *self, void (*cb)(s32, s32, s32, bool));
#else
extern "C" void func_00010838(void);
#endif
extern "C" void func_000108FC(void *, M2C_UNK (*)(s32, s32, s32, s32));
struct L10C00;
extern "C" void func_00010C00(L10C00 *, void *);
extern "C" void func_000A47CC(void *);
struct Item_10664 {
    void *fn;
    void *obj;
    void *a1;
    s32 unk0C;
    u8 b10;
    u8 b11;
};
struct Q_10664 { void *d; s32 size; u8 pad[0xC]; };
struct Obj_10664 {
    u8 pad00[8];
    Q_10664 q08;
    s32 state1C;
    void *f20;
    void *f24;
    void *f28;
    s32 sem2C;
    u8 ev30[8];
    u8 ev38[4];
};
extern "C" int func_00010664(int self_i, void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    Obj_10664 *self = (Obj_10664 *) self_i;
    s32 ret = 0;
    sceKernelWaitSema(self->sem2C, 1, 0);
    if (self->state1C == 0) {
        self->f20 = a2;
        self->f24 = a3;
        self->f28 = a4;
        self->state1C = 1;
        Item_10664 item;
        item.fn = (void *) func_00010838;
        item.obj = self;
        item.a1 = (void *) a1;
        item.unk0C = 0;
        item.b10 = 1;
        item.b11 = 1;
        Q_10664 *q = &self->q08;
        func_00010C00((L10C00 *) q, &item);
        if (q->size == 1) {
            func_000A47CC(self->ev30);
        }
        ret = 1;
    }
    sceKernelSignalSema(self->sem2C, 1);
    return ret;
}
extern "C" int func_0001075C(int self_i, void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    Obj_10664 *self = (Obj_10664 *) self_i;
    s32 ret = 0;
    sceKernelWaitSema(self->sem2C, 1, 0);
    if (self->state1C == 2) {
        self->f20 = a2;
        self->f24 = a3;
        self->f28 = a4;
        self->state1C = 1;
        Item_10664 item;
        item.fn = (void *) func_000108FC;
        item.obj = self;
        item.unk0C = 0;
        item.a1 = (void *) a1;
        item.b10 = 1;
        item.b11 = 1;
        func_00010C00((L10C00 *) &self->q08, &item);
        func_000A47CC(self->ev38);
        ret = 1;
    }
    sceKernelSignalSema(self->sem2C, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00010664);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001075C);
#endif

#if FW_VERSION == 100
extern "C" void func_00010838(Obj_10838 *self, void (*cb)(s32, s32, s32, bool)) {
    sceKernelWaitSema(self->sema, 1, 0);
    self->state = 2;
    s32 a = self->f20;
    s32 c = self->f24;
    s32 d = self->f28;
    bool b = self->flag18;
    sceKernelSignalSema(self->sema, 1);
    if (cb != 0) {
        cb(a, c, d, !b);
    }
    sceKernelWaitSema(self->sema, 1, 0);
    func_000A476C(&self->f38);
    sceKernelSignalSema(self->sema, 1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00010838);
#endif

extern "C" void func_000108FC(void *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    register s32 a __asm__("$18");
    register s32 b __asm__("$19");
    register s32 c __asm__("$20");
    s32 d;

    sceKernelWaitSema(M2C_FIELD(arg0, s32 *, 0x2C), 1, 0);
    a = M2C_FIELD(arg0, s32 *, 0x20);
    b = M2C_FIELD(arg0, s32 *, 0x24);
    c = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    d = M2C_FIELD(arg0, u8 *, 0x18) ^ 1;
    sceKernelSignalSema(M2C_FIELD(arg0, s32 *, 0x2C), 1);
    if (arg1 != NULL) {
        arg1(a, b, c, d);
    }
}

#if FW_VERSION == 100
struct S10A6C;
struct L10C8C;
extern "C" void func_00010A6C(S10A6C *dst, const S10A6C *src);
extern "C" void func_00010C8C(L10C8C *l);
extern "C" s32 func_00010AA0(void *);

extern "C" void func_00010998(PSJSExecThread *self) {
    u8 item[0x20];
    do {
        self->mtx.Lock();
        while (self->q.Size() == 0) {
            func_000A476C(&self->cond1);
        }
        func_00010A6C((S10A6C *) item, (const S10A6C *) (*(char **) self->q.f0 + 8));
        func_00010C8C((L10C8C *) &self->q);
        self->mtx.Unlock();
    } while (func_00010AA0(item) == 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00010998);
#endif

struct S10A38 { int a, b, c, d; unsigned char e, f; };
extern "C" void s10A38(S10A38 *dst, const S10A38 *src) __asm__("func_00010A38");

extern "C" void s10A38(S10A38 *dst, const S10A38 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}

struct S10A6C { int a, b, c, d; unsigned char e, f; };
extern "C" void func_00010A6C(S10A6C *dst, const S10A6C *src);

extern "C" void func_00010A6C(S10A6C *dst, const S10A6C *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}

extern "C" s32 func_00010AA0(void *arg0) {
    register M2C_UNK (*temp_a4)(s32, s32, s32, u8, M2C_UNK) __asm__("$8");
    s32 var_v0;

    temp_a4 = M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, s32, u8, M2C_UNK), 0);
    var_v0 = 1;
    if (__builtin_expect(temp_a4 != NULL, 0)) {
        temp_a4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u8 *, 0x10), temp_a4);
        var_v0 = 0;
    }
    return var_v0;
}

struct N_00010AE0 { N_00010AE0 *a; N_00010AE0 *b; };
struct H_00010AE0 { N_00010AE0 *a; N_00010AE0 *b; };
#if FW_VERSION == 100
extern "C" void func_00010AE0(H_00010AE0 *t, void *alloc) {
#else
extern "C" void func_00010AE0(H_00010AE0 *t);

extern "C" void func_00010AE0(H_00010AE0 *t) {
#endif
    t->b = 0;
    t->a = (N_00010AE0 *) ((void *(*)(u32))func_0002767C)(0x1C);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N10B1C { N10B1C *prev; N10B1C *next; };
struct L10B1C { N10B1C *head; };

extern "C" void func_00010B1C(L10B1C *l) {
    N10B1C *h = l->head;
    N10B1C *n = h->next;
    while (n != h) {
        N10B1C *nx = n->next;
        PSJSHeap::private_free(n);
        h = l->head;
        n = nx;
    }
    PSJSHeap::private_free(h);
}

struct N10B74 { N10B74 *next; N10B74 *prev; };
struct L10B74 { N10B74 *head; s32 count; };

extern "C" void func_00010B74(L10B74 *l, void *val) {
    N10B74 *n = (N10B74 *) ((void *(*)(u32))func_0002767C)(0x1C);
    char *p = (char *) n + 8;
    if (p) ((void(*)(void *,void *))func_00010A6C)(p, val);
    n->next = l->head;
    l->count++;
    n->prev = l->head->prev;
    l->head->prev->next = n;
    l->head->prev = n;
}

struct N10C00 { N10C00 *next; N10C00 *prev; };
struct L10C00 { N10C00 *head; s32 count; };

extern "C" void func_00010C00(L10C00 *l, void *val) {
    N10C00 *n = (N10C00 *) ((void *(*)(u32))func_0002767C)(0x1C);
    char *p = (char *) n + 8;
    if (p) ((void(*)(void *,void *))func_00010A6C)(p, val);
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}

struct N10C8C { N10C8C *next; N10C8C *prev; };
struct L10C8C { N10C8C *head; s32 count; };

extern "C" void func_00010C8C(L10C8C *l) {
    if (l->count != 0) {
        N10C8C *n = l->head->next;
        N10C8C *prev = n->prev;
        prev->next = n->next;
        n->next->prev = n->prev;
        PSJSHeap::private_free((void *)(n));
        l->count--;
    }
}

Class_000FDE10::Class_000FDE10(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk1C(c), unk20(d), unk24((PSJSValueImpl *)0), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x108);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_000FDDD8(unk1C, d));
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_000FDD68(unk1C, d));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_000FDCF8(unk1C, d));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_000FDC88(unk1C, d));
}

s32 func_00010FE0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB38;
}

s32 func_00010FF4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB38) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00011028(void) {
    return &D_000FDB38;
}

#if FW_VERSION == 100
static inline bool eq_11034(const psjsname &a, const psjsname &b) {
    return *(const int *)&a == *(const int *)&b;
}
extern "C" int func_00011034(char *p, const psjsname &n, PSJSValue *out) {
    char *tbl = *(char **)(p + 0x1C);
    if (eq_11034(n, *(const psjsname *)(tbl + 0x170))) {
        if (out) *out = *(PSJSValue *)(p + 0x24);
        return 1;
    }
    if (eq_11034(n, *(const psjsname *)(tbl + 0x174))) {
        if (out) *out = *(PSJSValue *)(p + 0x28);
        return 1;
    }
    if (eq_11034(n, *(const psjsname *)(tbl + 0x178))) {
        if (out) *out = *(PSJSValue *)(p + 0x30);
        return 1;
    }
    if (eq_11034(n, *(const psjsname *)(tbl + 0x17C))) {
        if (out) *out = *(PSJSValue *)(p + 0x2C);
        return 1;
    }
    return ((PSJSObject *)p)->PSJSObject::GetAttr(n, out);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00011034);
#endif

extern "C" void func_000110C0(int *p, int *n, void *v);

extern "C" void func_000110C0(int *p, int *n, void *v) {
    int *o = (int *)p[7];
    int k = n[0];
    if (k == o[0x170 / 4] || k == o[0x174 / 4] || k == o[0x178 / 4]) return;
    if (__builtin_expect(k != o[0x17C / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}

extern "C" void func_00011118(int *p, int *n);

extern "C" void func_00011118(int *p, int *n) {
    int *o = (int *)p[7];
    int k = n[0];
    if (k == o[0x170 / 4] || k == o[0x174 / 4] || k == o[0x178 / 4]) return;
    if (__builtin_expect(k != o[0x17C / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}

Class_000FDDD8::Class_000FDDD8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x10C);
    PAF_Resource_DOMGetNodeTable(unk20, 0x400, &unk24);
}

s32 func_00011258(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB4C;
}

s32 func_0001126C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB4C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_000112A0(void) {
    return &D_000FDB4C;
}

#if FW_VERSION == 100
struct Lk_112AC {
    s32 s;
    Lk_112AC(s32 s_) : s(s_) {}
    ~Lk_112AC() { sceKernelResumeDispatchThread(s); }
};

struct Obj_112AC : PSJSObject {
    void *f1C;
    s32 f20;
    s32 node;
};

extern "C" s32 func_0002F130(int, int);
extern "C" PSJSValue func_000090C0(void *, s32);
extern "C" PSJSValue func_00009268(void *, s32);
extern u16 D_000FEDB4[];

extern "C" s32 func_000112AC(Obj_112AC *self, const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (self->node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(self->node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(self->f20, cur);
            u16 *nm = *(void **) &name ? *(u16 **) (*(char **) &name + 8) : D_000FEDB4;
            if (func_0002F130((int) id, (int) nm) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(cur, &cur);
        }
    }
    if (cur != 0) {
        if (out != NULL) {
            s32 s = sceKernelSuspendDispatchThread();
            Lk_112AC lk(s);
            *out = func_000090C0(self->f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*self->context);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000112AC);
#endif

void func_000113E8(void) {

}

void func_000113F0(void) {

}

Class_000FDDA0::Class_000FDDA0(char *c, s32 *a) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    func_0000A8D8((s32 *)&unk1C, a);
    proto = *(PSJSValue *)(c + 0x110);
}

s32 func_000114D0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB68;
}

s32 func_000114E4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB68) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00011518(void) {
    return &D_000FDB68;
}

Class_000FDD68::Class_000FDD68(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x114);
    PAF_Resource_DOMGetNodeTable(unk20, 0x800, &unk24);
}

s32 func_0001160C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB78;
}

s32 func_00011620(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB78) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00011654(void) {
    return &D_000FDB78;
}

#if FW_VERSION == 100
extern "C" s32 func_00011660(Obj_112AC *self, const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (self->node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(self->node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(self->f20, cur);
            u16 *nm = *(void **) &name ? *(u16 **) (*(char **) &name + 8) : D_000FEDB4;
            if (func_0002F130((int) id, (int) nm) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(cur, &cur);
        }
    }
    if (cur != 0) {
        if (out != NULL) {
            s32 s = sceKernelSuspendDispatchThread();
            Lk_112AC lk(s);
            *out = func_00009268(self->f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*self->context);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00011660);
#endif

void func_0001179C(void) {

}

void func_000117A4(void) {

}

extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f);
extern "C" int func_0000FD3C(int *p, int a, int b, int c, int d, unsigned char u);

void PSJSPageTable::PageCloseAll(paf::View *v) {
    func_0000FD3C((int *) ((u8 *) this + 0xF0), (int) func_000117E0, (int) this, 0, 0, 0);
}

extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f);

extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f) {
    if (f != 0) {
        PafDispatchLock lk;
        v->PageCloseAll();
    }
}

Class_000FDD30::Class_000FDD30(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    unk28 = 0;
    PSJSValue *s = (PSJSValue *)(c + 0x118);
    proto = *s;
}

s32 func_00011914(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB8C;
}

s32 func_00011928(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB8C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_0001195C(void) {
    return &D_000FDB8C;
}

#if FW_VERSION == 100
struct Lock11968 {
    long id;
    Lock11968() { id = sceKernelSuspendDispatchThread(); }
    ~Lock11968() { sceKernelResumeDispatchThread(id); }
};
struct Obj11968 {
    u8 pad0[0x1C];
    void *f1C;
    s32 f20;
    s32 f24;
};
extern "C" PSJSValue func_00008E78(void *, s32);
extern "C" s32 func_00011968(PSJSObject *arg0, const psjsname &name, PSJSValue *out) {
    Obj11968 *self = (Obj11968 *)arg0;
    void *ctx = self->f1C;
    if (__builtin_expect(*(const s32 *)&name != M2C_FIELD(ctx, s32 *, 0x184), 0)) {
        return arg0->PSJSObject::GetAttr(name, out);
    }
    if (out != 0) {
        Lock11968 lk;
        *out = func_00008E78(self->f1C, self->f24);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00011968);
#endif

extern "C" void func_00011A14(int *p, int *n, void *v);

extern "C" void func_00011A14(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x184 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}

extern "C" void func_00011A4C(int *p, int *n);

extern "C" void func_00011A4C(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x184 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}

int PSJSPage::IsOpen() const {
    PafDispatchLock lock;

    return *func_0000ED54(*(s32 *) ((u8 *) this + 0x24)) != 0;
}

#if FW_VERSION == 100
struct DispatchLock_11AC8 {
    s32 state;
    DispatchLock_11AC8() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_11AC8() { sceKernelResumeDispatchThread(state); }
};
struct View_11AC8 {
    u8 pad00[0xF4];
    s32 count;
};
struct Page_11AC8 {
    u8 pad00[0x1C];
    View_11AC8 *view;
    s32 pad20;
    void *page;
    s32 wcount;
};
struct ValImpl_11AC8 {
    s32 refcnt;
    s32 type;
    Page_11AC8 *ptr;
};
struct Val_11AC8 {
    ValImpl_11AC8 *p;
};
extern "C" s32 func_00011D10(s32);
extern "C" s32 func_00011AC8(void *ctx, Val_11AC8 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v) {
    ValImpl_11AC8 *impl = self_v->p;
    Page_11AC8 *pg = (impl != 0 && impl->type == 9) ? impl->ptr : 0;
    {
        DispatchLock_11AC8 lock;
        if (*func_0000ED54(pg->page) == 0) {
            s32 wc = pg->wcount;
            if (wc == 0) {
                pg->wcount = 2;
                pg->wcount += func_00011D10((s32)pg->page);
                wc = pg->wcount;
            }
            pg->view->count += wc;
            if (pg->view->count > 0x110) {
                pg->view->count -= wc;
                void *err = ((void *(*)(void *, s32, const char *))_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc)(ctx, 0, "number of widgets reached to limit.");
                ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, err);
                return 0;
            }
            _ZN3paf4View8PageOpenEPvii((s32)pg->view, (s32)pg->page, 0, 0);
        }
    }
    ((void (*)(void *, void *))_ZN9PSJSValueaSERKS_)(ret_v, self_v);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00011AC8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDBBC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDBC8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDBD4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDBE8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDBFC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDC08);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDC14);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDC2C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDC38);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDC50);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDC88);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDCC0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDCF8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDD30);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDD68);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDDA0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDDD8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDE10);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDE40);

#if FW_VERSION == 100
struct LkPageActivate { s32 state; LkPageActivate(s32 s) { state = s; } ~LkPageActivate() { sceKernelResumeDispatchThread(state); } };

extern "C" s32 func_00011BE8(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x24);
        LkPageActivate lock(t0);
        s32 *r = (s32 *) func_0000ED54(k);
        if (*r != 0) {
            _ZN3paf4View9PageCloseEPv(*(s32 *) (o + 0x1C), *(s32 *) (o + 0x24));
            s32 *v = *(s32 **) (o + 0x1C);
            v[0xF4 / 4] -= *(s32 *) (o + 0x28);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00011BE8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00011C90(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 b = *(s32 *) (o + 0x24);
        s32 a = *(s32 *) (o + 0x1C);
        LkPageActivate lock(t0);
        _ZN3paf4View12PageActivateEPv(a, b);
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00011C90);
#endif

extern "C" s32 func_00011D10(s32 node) {
    s32 n = 0;
    s32 c;
    PAF_Resource_DOMGetNodeFirstChild(node, (s32) &c);
    while (c != 0) {
        n++;
        n += func_00011D10(c);
        PAF_Resource_DOMGetNodeNext(c, &c);
    }
    return n;
}

Class_000FDCF8::Class_000FDCF8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x11C);
    PAF_Resource_DOMGetNodeTable(unk20, 0x900, &unk24);
}

s32 func_00011E58(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBE8;
}

s32 func_00011E6C_v100(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDBE8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00011EA0(void) {
    return &D_000FDBE8;
}

#if FW_VERSION == 100
extern "C" u16 D_000FEDB4[];
extern "C" s32 func_0002F130(s32, s32);

struct Obj_11EAC {
    u8 pad[0x18];
    PSJSContext *ctx;
    char *unk1C;
    s32 unk20;
    s32 unk24;
};

struct Name_11EAC {
    psjsname_impl *impl;
    const u16 *c_str() const { return impl ? *(const u16 **)((u8 *)impl + 8) : D_000FEDB4; }
};

extern "C" s32 func_00011EAC(Obj_11EAC *self, const Name_11EAC &name, PSJSValue *out) {
    s32 node = 0;
    if (self->unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(self->unk24, (s32) &node);
        while (node != 0) {
            if (func_0002F130((s32) PAF_Resource_DOMGetNodeID(self->unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_000FDCC0 *obj = new Class_000FDCC0(self->unk1C, self->unk20, node);
            *out = PSJSValueImpl::NewFromPool(*self->ctx, obj);
        }
        return 1;
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(*self->ctx);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00011EAC);
#endif

void func_00011FD0(void) {

}

void func_00011FD8(void) {

}

Class_000FDCC0::Class_000FDCC0(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x120);
    proto = *s;
}

s32 func_000120C0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBFC;
}

s32 func_000120D4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDBFC) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00012108(void) {
    return &D_000FDBFC;
}

#if FW_VERSION == 100
struct Lock_12114 {
    s32 s;
    Lock_12114() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_12114() { sceKernelResumeDispatchThread(s); }
};
struct Obj_12114 {
    u8 pad00[0x1C];
    s32 f1C;
    u8 pad20[4];
    s32 f24;
};
extern "C" s32 func_00031DD0(const PSJSValue *, const u16 *);
extern "C" int func_00012114(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Obj_12114 *obj = (Obj_12114 *)self.GetObject();
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type == 9 && func_00031DD0(&argv[0], (const u16 *)&D_000FDF38) != 0) {
        Obj_12114 *argObj = (Obj_12114 *)argv[0].GetObject();
        s32 key = argObj->f1C;
        Lock_12114 lk;
        s32 w = *func_0000ED54(key);
        if (w == 0) goto done;
        func_00005D80(obj->f1C, w, obj->f24);
    done:;
    }
    ret = self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00012114);
#endif

Class_000FDC88::Class_000FDC88(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x124);
    PAF_Resource_DOMGetNodeTable(unk20, 0x600, &unk24);
}

s32 func_00012300(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDC14;
}

s32 func_00012314(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDC14) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00012348(void) {
    return &D_000FDC14;
}

#if FW_VERSION == 100
extern "C" s32 func_00012354(Obj_11EAC *self, const Name_11EAC &name, PSJSValue *out) {
    s32 node = 0;
    if (self->unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(self->unk24, (s32) &node);
        while (node != 0) {
            if (func_0002F130((s32) PAF_Resource_DOMGetNodeID(self->unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_000FDC50 *obj = new Class_000FDC50(self->unk1C, self->unk20, node);
            *out = PSJSValueImpl::NewFromPool(*self->ctx, obj);
        }
        return 1;
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(*self->ctx);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00012354);
#endif

void func_00012478(void) {

}

void func_00012480(void) {

}

Class_000FDC50::Class_000FDC50(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x128);
    proto = *s;
}

s32 func_00012568(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDC2C;
}

s32 func_0001257C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDC2C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_000125B0(void) {
    return &D_000FDC2C;
}

#if FW_VERSION == 100
extern "C" s32 func_000125BC(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 b = *(s32 *) (o + 0x24);
        s32 a = *(s32 *) (o + 0x1C);
        LkPageActivate lock(t0);
        func_00009D9C((void *) a, b);
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000125BC);
#endif

Class_000FDE10::~Class_000FDE10() {
}

Class_000FDDD8::~Class_000FDDD8() {
}

extern M2C_UNK D_000FDDA0;

extern "C" void func_00012874(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FDDA0;
    if ((temp_v1 == NULL) || (temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1, M2C_FIELD(temp_v1, s32 *, 4) = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}

extern M2C_UNK D_000FDDA0;

extern "C" void func_00012904(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FDDA0;
    if ((temp_v1 == NULL) || (temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1, M2C_FIELD(temp_v1, s32 *, 4) = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_000FDD68::~Class_000FDD68() {
}

Class_000FDD30::~Class_000FDD30() {
}

Class_000FDCF8::~Class_000FDCF8() {
}

Class_000FDCC0::~Class_000FDCC0() {
}

Class_000FDC88::~Class_000FDC88() {
}

Class_000FDC50::~Class_000FDC50() {
}

PSJSAttrMap::~PSJSAttrMap() {
    func_00012DA8(this);
}

s32 func_00012DA8(void *arg0) {
    func_00012DC4(arg0);
}

struct RbNode_12DC4 {
    RbNode_12DC4 *parent;
    RbNode_12DC4 *left;
    RbNode_12DC4 *right;
    psjsname key;
    PSJSValue val;
};

struct RbTree_12DC4 {
    RbNode_12DC4 *root;
    s32 count;
};

extern "C" void func_00012DC4(s32 tree_) {
    RbTree_12DC4 *tree = (RbTree_12DC4 *) tree_;
    RbNode_12DC4 *n = (RbNode_12DC4 *) func_00012E8C((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_12DC4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->~RbNode_12DC4();
            PSJSHeap::private_free(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}

void *func_00012E8C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

Class_000FDF08::Class_000FDF08(char *c) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk1C((s32)c) {
    unk2C = 1;
    proto = *(PSJSValue *)(c + 0x130);
}

s32 func_00012F9C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDE40;
}

s32 func_00012FB0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDE40) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00012FE4(void) {
    return &D_000FDE40;
}

#if FW_VERSION == 100
struct Lock_12FF0 {
    s32 s;
    Lock_12FF0() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_12FF0() { sceKernelResumeDispatchThread(s); }
};
struct Impl_12FF0 { s32 ref; };
struct Val_12FF0 {
    Impl_12FF0 *p;
    Val_12FF0(Impl_12FF0 *x) : p(x) { if (p) p->ref++; }
    ~Val_12FF0() { if (p) ((void (*)(Impl_12FF0 *))_ZN13PSJSValueImpl6DecRefEv)(p); }
};
struct Sub_12FF0 { u8 pad00[0xE8]; s32 ctx; };
struct Mgr_12FF0 { u8 pad00[0x1C]; Sub_12FF0 *sub; s32 list20; };
extern const float D_0010D748;
struct L13D30;
struct V13D30;
extern "C" void *func_000137E4(void *, Sub_12FF0 *, void *, float, void *, void *, void *);
extern "C" void func_00013D30(L13D30 *, V13D30 **);
extern "C" void *_ZN10PSJSObjectnwEj(u32);
extern "C" Val_12FF0 func_00012FF0(Mgr_12FF0 *self, void *a1, void *a2, s32 a3, void *a4, void *a5) {
    void *obj = _ZN10PSJSObjectnwEj(0x38);
    func_000137E4(obj, self->sub, a1, (float)a3 / D_0010D748, a2, a4, a5);
    void *ctx = &self->sub->ctx;
    Impl_12FF0 *impl = ((Impl_12FF0 *(*)(void *, void *))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject)(ctx, obj);
    {
        Lock_12FF0 lk;
        Val_12FF0 tmp(((Impl_12FF0 *(*)(void *, void *))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject)(ctx, obj));
        func_00013D30((L13D30 *)&self->list20, (V13D30 **)&tmp);
    }
    return Val_12FF0(impl);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00012FF0);
#endif

#if FW_VERSION == 100
struct DispatchLock_1312C {
    s32 state;
    DispatchLock_1312C() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_1312C() { sceKernelResumeDispatchThread(state); }
};

struct Val_1312C {
    u32 f0;
    s32 type;
    void *ptr;
};

struct ListNode_1312C {
    ListNode_1312C *prev;
    ListNode_1312C *next;
    Val_1312C *val;
};

struct ListIt_1312C {
    ListNode_1312C *node;
    ListIt_1312C() {}
    ListIt_1312C(ListNode_1312C *n) : node(n) {}
    bool operator!=(const ListIt_1312C &o) const { return node != o.node; }
    ListIt_1312C &operator++() { node = node->next; return *this; }
    Val_1312C *operator*() const { return node->val; }
} __attribute__((aligned(16)));

struct List_1312C {
    ListNode_1312C *head;
    ListIt_1312C begin() { return ListIt_1312C(head->next); }
    ListIt_1312C end() { return ListIt_1312C(head); }
};

struct Owner_1312C {
    u8 pad0[0x20];
    List_1312C list;
};

struct Ctx_1312C {
    u8 pad0[0xEC];
    Val_1312C *fEC;
};

struct N13DC8;
struct L13DC8;
extern "C" N13DC8 **func_00013DC8(N13DC8 **, L13DC8 *, N13DC8 **);

static inline ListIt_1312C erase_1312C(List_1312C *lst, ListIt_1312C it) {
    ListIt_1312C ret;
    ((void (*)(ListIt_1312C *, List_1312C *, ListIt_1312C *))func_00013DC8)(&ret, lst, &it);
    return ret;
}

static inline void *getPtr_1312C(Val_1312C *v) {
    if (v != 0 && v->type == 9) {
        return v->ptr;
    }
    return 0;
}

extern "C" void func_0001312C(void *self, void *ctx_p, void *, bool flag) {
    if (!flag) {
        return;
    }
    Ctx_1312C *ctx = (Ctx_1312C *)ctx_p;
    DispatchLock_1312C lock;
    Owner_1312C *o = (Owner_1312C *)getPtr_1312C(ctx->fEC);
    for (ListIt_1312C it = o->list.begin(); it != o->list.end(); ++it) {
        if (self == getPtr_1312C(*it)) {
            erase_1312C(&o->list, it);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001312C);
#endif

#if FW_VERSION == 100
struct Node_13208 {
    Node_13208 *prev;
    Node_13208 *next;
    PSJSValue val;
};

struct It_13208 {
    Node_13208 *p;
    It_13208(Node_13208 *p_ = 0) : p(p_) {}
    bool operator!=(const It_13208 &o) const { return p != o.p; }
    It_13208 &operator++() { p = p->next; return *this; }
} __attribute__((aligned(16)));

struct List_13208 {
    Node_13208 *head;
    It_13208 begin() { return It_13208(head->next); }
    It_13208 end() { return It_13208(head); }
};

struct Mgr_13208 : PSJSObject {
    char *f1C;
    List_13208 list;
    u8 pad24[8];
    bool active;
};

struct A13C38;
extern "C" int func_00013C38(A13C38 *, float);
extern "C" void func_00013C90(char *, int, int, bool);
extern "C" void func_0001312C(void *, void *, void *, bool);

extern "C" void func_00013208(void *self_, float dt) {
    Mgr_13208 *self = (Mgr_13208 *) self_;
    if (!self->active) {
        return;
    }
    for (It_13208 it = self->list.begin(); it != self->list.end(); ++it) {
        PSJSObject *o = it.p->val.GetObject();
        switch (func_00013C38((A13C38 *) o, dt)) {
        case 1:
            ((PSJSExec *) (self->f1C + 0xF0))->RegistExec((void (*)(void *, void *, void *, bool)) func_00013C90, o, 0, 0, false);
            break;
        case 2:
            ((PSJSExec *) (self->f1C + 0xF0))->RegistExec(func_0001312C, o, self->f1C, 0, false);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00013208);
#endif

#if FW_VERSION == 100
extern "C" int func_00013318(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Mgr_12FF0 *mgr = (Mgr_12FF0 *)self.GetObject();
    if (argc >= 2 && argv[0].impl != 0 && argv[0].impl->type == 9) {
        if (argv[0].IsClass(PSJS_ClassType_ScriptFunc()) || argv[0].IsClass(PSJS_ClassType_NativeFunc())) {
            PSJSValue tmp(PSJSValueImpl::NewFromPool(ctx));
            ret = ((PSJSValue (*)(Mgr_12FF0 *, void *, void *, s32, void *, void *))func_00012FF0)(mgr, &argv[0], &tmp, argv[1].ToInt32(), (void *)(argc - 2), &argv[2]);
            return 1;
        }
        if (argc >= 3 && argv[1].impl != 0 && argv[1].impl->type == 9) {
            if (argv[1].IsClass(PSJS_ClassType_ScriptFunc()) || argv[1].IsClass(PSJS_ClassType_NativeFunc())) {
                ret = ((PSJSValue (*)(Mgr_12FF0 *, void *, void *, s32, void *, void *))func_00012FF0)(mgr, &argv[1], &argv[0], argv[2].ToInt32(), (void *)(argc - 3), &argv[3]);
                return 1;
            }
        }
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Timer.setInterval()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00013318);
#endif

#if FW_VERSION == 100
struct Lock_13538 {
    s32 s;
    Lock_13538() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_13538() { sceKernelResumeDispatchThread(s); }
};
struct Timer_13538 { u8 pad00[0x34]; s32 cancelled; };
struct Impl_13538 { s32 ref; s32 type; void *ptr; };
struct Val_13538 {
    Impl_13538 *p;
    void *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
};
struct List_13538 {
    PafListNode<Val_13538> *head;
    PafListIter<Val_13538> begin() { return PafListIter<Val_13538>(head->next); }
    PafListIter<Val_13538> end() { return PafListIter<Val_13538>(head); }
};
struct Mgr_13538 { u8 pad00[0x20]; List_13538 list; };
extern "C" s32 func_00013538(void *ctx, Val_13538 *self_v, s32 a2, s32 argc, Val_13538 *argv, void *ret_v) {
    Mgr_13538 *mgr = (Mgr_13538 *)self_v->ToObj();
    if (argc > 0 && ((s32 (*)(Val_13538 *, const void *))_ZNK9PSJSValue7IsClassEPKt)(&argv[0], &D_000FDE78) != 0) {
        Timer_13538 *t = (Timer_13538 *)argv[0].ToObj();
        Lock_13538 lk;
        PafListIter<Val_13538> it;
        for (it = mgr->list.begin(); it != mgr->list.end(); it.node = it.node->next) {
            if ((*it).ToObj() == t) {
                if (t->cancelled == 0) {
                    t->cancelled = 1;
                }
                break;
            }
        }
        return 1;
    }
    void *err = ((void *(*)(void *, s32, const char *))_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc)(ctx, 5, "Timer.clearInterval()");
    ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, err);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00013538);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00013674);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDE78);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDE90);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDEA8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDED0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF08);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF38);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF48);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF54);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF60);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF6C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF7C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF8C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDF9C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDFAC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDFC0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDFD4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDFE8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FDFF8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE00C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE01C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE02C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE03C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE050);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE064);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE078);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE088);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE098);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE0AC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE0C0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE0D8);

#if FW_VERSION == 100
struct PSJSValueInit_13674 : PSJSValue {
    PSJSValueInit_13674() { impl = 0; }
};

struct CtxWrap_13674 {
    u8 pad0[0xE8];
    PSJSContext ctx;
    u8 padE8[0x12C - 0xE8 - sizeof(PSJSContext)];
    PSJSValue proto;
};

class PSJSArray : public PSJSObject {
public:
    float f1C;
    s32 f20;
    PSJSValue f24;
    PSJSValue f28;
    s32 f2C;
    PSJSValue *elems;
    s32 f34;
    PSJSArray(const CtxWrap_13674 &w, const PSJSValue *a, const PSJSValue *b, s32 n, PSJSValue *arr, float f);
    virtual ~PSJSArray();
};

extern "C" PSJSValueImpl *func_0002FEB4(const PSJSContext *, PSJSValueImpl *);

PSJSArray::PSJSArray(const CtxWrap_13674 &w, const PSJSValue *a, const PSJSValue *b, s32 n, PSJSValue *arr, float f)
    : PSJSObject(w.ctx), f1C(f), f20(0),
      f24(func_0002FEB4(&w.ctx, a->impl)),
      f28(func_0002FEB4(&w.ctx, b->impl)),
      f2C(n), elems(0), f34(0) {
    proto = w.proto;
    if (n != 0) {
        elems = new PSJSValueInit_13674[n];
        for (s32 i = 0; i < f2C; i++) {
            PSJSValue *p = arr + i;
            elems[i].Assign(w.ctx, p->impl);
        }
    }
}

PSJSArray::~PSJSArray() {
    delete[] elems;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000137E4);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00013954);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00013A2C);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00013B04);
#endif

s32 func_00013BE4_v100(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDE78;
}

s32 func_00013BF8(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDE78) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00013C2C(void) {
    return &D_000FDE78;
}

struct A13C38 { char pad[0x1C]; float len; float t; char pad2[0x10]; int state; };

extern "C" int func_00013C38(A13C38 *o, float dt) {
    int r;
    int s = o->state;
    if (s == 0) {
        r = 1;
        o->t += dt;
        if (o->t >= o->len) {
            o->t -= o->len;
            return r;
        }
    } else if (s == 1) {
        o->state = 2;
        r = 2;
        return r;
    }
    return 0;
}

struct RV13C90 { PSJSValueImpl *impl; };
extern "C" void func_00013C90(char *o, int, int, bool b);

extern "C" void func_00013C90(char *o, int, int, bool b) {
    if (b && *(int *) (o + 0x34) == 0) {
        RV13C90 out;
        out.impl = 0;
        PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
        PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), *(PSJSValue *) (o + 0x28), *(int *) (o + 0x2C), *(PSJSValue **) (o + 0x30), (PSJSValue *) &out);
        register PSJSValueImpl *p __asm__("$3") = out.impl;
        if (p) p->DecRef();
    }
}

struct N_00013CF4 { N_00013CF4 *a; N_00013CF4 *b; };
struct H_00013CF4 { N_00013CF4 *a; N_00013CF4 *b; };
extern "C" void func_00013CF4_s92(H_00013CF4 *t) __asm__("func_00013CF4");

extern "C" void func_00013CF4_s92(H_00013CF4 *t) {
    t->b = 0;
    t->a = (N_00013CF4 *) ((void *(*)(u32))func_0002767C)(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N13D30 { N13D30 *next; N13D30 *prev; };
struct L13D30 { N13D30 *head; s32 count; };
struct V13D30 { s32 rc; };

extern "C" void func_00013D30(L13D30 *l, V13D30 **val) {
    N13D30 *n = (N13D30 *) ((void *(*)(u32))func_0002767C)(0xC);
    V13D30 **pl = (V13D30 **) ((void *(*)(u32,void *))func_00032DF8)(4, (char *) n + 8);
    V13D30 *v = *val;
    *pl = v;
    if (v) v->rc++;
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}

struct N13DC8 { N13DC8 *next; N13DC8 *prev; void *val; };
struct L13DC8 { N13DC8 *head; s32 count; };

extern "C" N13DC8 **func_00013DC8(N13DC8 **ret, L13DC8 *l, N13DC8 **it) {
    N13DC8 *n = *it;
    N13DC8 *prev = n->prev;
    n->prev->next = n->next;
    void *v = n->val;
    n->next->prev = prev;
    if (__builtin_expect(v != 0, 0)) ((PSJSValueImpl *)(v))->DecRef();
    PSJSHeap::private_free((void *)(n));
    l->count--;
    *ret = prev;
    return ret;
}

Class_000FDF08::~Class_000FDF08() {
}

PSJSValueList::~PSJSValueList() {
    PSJSValueListNode *h = head;
    PSJSValueListNode *n = h->next;
    while (n != h) {
        PSJSValueListNode *nx = n->next;
        if (n->value != 0) {
            n->value->DecRef();
        }
        PSJSHeap::private_free(n);
        h = head;
        n = nx;
    }
    PSJSHeap::private_free(h);
}

Class_000FE208::Class_000FE208(char *c, int a) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk1C(a), unk20((s32)c), unk24((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xF8);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
}

s32 func_000140B0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF38;
}

s32 func_000140C4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF38) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000140F8(void) {
    return &D_000FDF38;
}

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00014104);

#if FW_VERSION == 100
struct DispatchLock_14560 {
    s32 state;
    DispatchLock_14560() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_14560() { sceKernelResumeDispatchThread(state); }
};

struct Names_14560 {
    u8 pad0[0x134];
    u32 f134;
    u32 f138;
    u32 f13C;
    u32 f140;
    u8 pad144[0x3C];
    u32 f180;
};

struct Obj_14560 {
    u8 base[0x18];
    void *f18;
    void *f1C;
    Names_14560 *f20;
    PSJSValue f24;
};

struct Widget_14560 {
    u8 pad0[0x1FE];
    bool f1FE;
    bool f1FF;
    void SetCallBack(s32 id, void (*cb)(paf::PhWidget *, paf::PhEvent *, void *), void *arg) {
        ((paf::PhHandler *)this)->SetCallBack(id, cb, arg);
    }
    void Show() {
        f1FE = true;
        f1FF = true;
        ((paf::PhWidget *)this)->UpdateCameras();
    }
    void Hide() {
        f1FE = false;
        f1FF = false;
        ((paf::PhWidget *)this)->UpdateCameras();
    }
};

extern const u16 *PSJS_ClassType_ScriptFunc();
extern const u16 *PSJS_ClassType_NativeFunc();

extern "C" void func_00014560(Obj_14560 *self, const psjsname &name, const PSJSValue &val) {
    Names_14560 *n = self->f20;
    u32 k = *(const u32 *)&name;
    if (k == n->f134) {
        DispatchLock_14560 lk;
        Widget_14560 *w = *(Widget_14560 **)func_0000ED54(self->f1C);
        if (w != 0) {
            if (val.ToBool()) {
                w->Show();
            } else {
                w->Hide();
            }
        }
    } else if (k == n->f138 || k == n->f13C || k == n->f180) {
        return;
    } else if (k == n->f140) {
        DispatchLock_14560 lk;
        self->f24.Assign(*(const PSJSContext *)self->f18, *(PSJSValueImpl * const *)&val);
        Widget_14560 *w = *(Widget_14560 **)func_0000ED54(self->f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x2000A, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000147C4, self->f20);
            } else {
                w->SetCallBack(0x2000A, 0, 0);
            }
        }
        return;
    }
    ((PSJSObject *)self)->PSJSObject::SetAttr(name, val);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00014560);
#endif

#if FW_VERSION == 100
extern "C" void func_00014700(char *p, int *n) {
    int *k = ((int **) p)[8];
    if (n[0] == k[0x134 / 4]) return;
    if (n[0] == k[0x138 / 4]) return;
    if (n[0] == k[0x13C / 4]) return;
    if (n[0] == k[0x180 / 4]) return;
    if (__builtin_expect(n[0] != k[0x140 / 4], 0)) {
        ((PSJSObject *) p)->PSJSObject::DelAttr(*(psjsname const *) n);
        return;
    }
    ((PSJSValue *) (p + 0x24))->operator=((PSJSValueImpl *) PSJSValueImpl::NewFromPool(*((PSJSContext const **) p)[6]));
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 kk = *(s32 *) (p + 0x1C);
        LkPageActivate lock(t0);
        paf::PhHandler *w = (paf::PhHandler *) *(s32 *) func_0000ED54(kk);
        if (w != 0) {
            w->SetCallBack(0x2000A, 0, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00014700);
#endif

void func_000147C4(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000147F4), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

extern "C" void fn_147F4(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000147F4");

extern "C" void fn_147F4(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

Class_000FE1D0::Class_000FE1D0(char *c, int a) : Class_000FE208(c, a), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xFC);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
}

s32 func_00014A04(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF48;
}

s32 func_00014A18(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF48) {
        var_a2 = func_000140C4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00014A4C(void) {
    return &D_000FDF48;
}

#if FW_VERSION == 100
struct Obj_14A58 : PSJSObject {
    s32 f1C;
    void *ctx;
    s32 f24;
    PSJSValue f28;
    PSJSValue f2C;
};

extern "C" s32 func_00014104(void *, const psjsname &, PSJSValue *);

extern "C" s32 func_00014A58(Obj_14A58 *self, const psjsname &name, PSJSValue *out) {
    char *c = (char *) self->ctx;
    void *nm = *(void **) &name;
    if (__builtin_expect(nm == *(void **) (c + 0x144), 1)) {
        if (out != NULL) {
            *out = self->f28;
        }
    } else if (__builtin_expect(nm == *(void **) (c + 0x168), 1)) {
        if (out != NULL) {
            *out = self->f2C;
        }
    } else {
        return func_00014104(self, name, out);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00014A58);
#endif

#if FW_VERSION == 100
struct Lock_14ABC {
    s32 s;
    Lock_14ABC() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_14ABC() { sceKernelResumeDispatchThread(s); }
};
struct CtxTbl_14ABC {
    u8 pad00[0x144];
    s32 sym144;
    u8 pad148[0x20];
    s32 sym168;
};
struct Obj_14ABC {
    u8 pad00[0x18];
    const PSJSContext *ctx;
    s32 f1C;
    CtxTbl_14ABC *tbl20;
    u8 pad24[4];
    PSJSValue cb28;
    PSJSValue cb2C;
};
extern "C" void func_00014D28(int *, int *, char *);
extern "C" void func_00014D74(int *, int *, char *);
extern "C" void func_00014ABC(Obj_14ABC *self, const psjsname &name, const PSJSValue &val) {
    CtxTbl_14ABC *t = self->tbl20;
    s32 k = *(const s32 *)&name;
    if (k == t->sym144) {
        self->cb28.Assign(*self->ctx, val.impl);
        Lock_14ABC lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(self->f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00014D28, self->tbl20);
            } else {
                w->SetCallBack(0x80001, 0, 0);
            }
        }
    } else if (__builtin_expect(k == t->sym168, 1)) {
        self->cb2C.Assign(*self->ctx, val.impl);
        Lock_14ABC lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(self->f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00014D74, self->tbl20);
            } else {
                w->SetCallBack(0x80003, 0, 0);
            }
        }
    } else {
        func_00014560((Obj_14560 *)self, name, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00014ABC);
#endif

#if FW_VERSION == 100
extern "C" void func_00014C50(char *p, int *n) {
    int *k = ((int **) p)[8];
    if (__builtin_expect(n[0] == k[0x144 / 4], 0)) {
        ((PSJSValue *) (p + 0x28))->operator=((PSJSValueImpl *) PSJSValueImpl::NewFromPool(*((PSJSContext const **) p)[6]));
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 kk = *(s32 *) (p + 0x1C);
        LkPageActivate lock(t0);
        paf::PhHandler *w = (paf::PhHandler *) *(s32 *) func_0000ED54(kk);
        if (w != 0) {
            w->SetCallBack(0x80001, 0, 0);
        }
    } else if (__builtin_expect(n[0] == k[0x168 / 4], 1)) {
        ((PSJSValue *) (p + 0x2C))->operator=((PSJSValueImpl *) PSJSValueImpl::NewFromPool(*((PSJSContext const **) p)[6]));
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 kk = *(s32 *) (p + 0x1C);
        LkPageActivate lock(t0);
        paf::PhHandler *w = (paf::PhHandler *) *(s32 *) func_0000ED54(kk);
        if (w != 0) {
            w->SetCallBack(0x80003, 0, 0);
        }
    } else {
        func_00014700(p, n);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00014C50);
#endif

extern "C" void fn_00014D28(void) __asm__("func_00014DC0");
extern "C" void func_00014D28(int *a, int *b, char *c);

extern "C" void func_00014D28(int *a, int *b, char *c) {
    if (!(((unsigned)b[2] >> 8) & 0x80)) ((PSJSExec *)(c + 0xF0))->RegistExec((void (*)(void *, void *, void *, bool))((void *)fn_00014D28), c, (void *)a[7], 0, 0);
}

extern "C" void fn_00014D74(void) __asm__("func_00014EB8");
extern "C" void func_00014D74(int *a, int *b, char *c);

extern "C" void func_00014D74(int *a, int *b, char *c) {
    if (!(((unsigned)b[2] >> 8) & 0x80)) ((PSJSExec *)(c + 0xF0))->RegistExec((void (*)(void *, void *, void *, bool))((void *)fn_00014D74), c, (void *)a[7], 0, 0);
}

extern "C" void func_00014DC0(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

extern "C" void func_00014EB8(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

Class_000FE198::Class_000FE198(char *c, int a) : Class_000FE208(c, a) {
    proto = *(PSJSValue *)(c + 0xF8);
}

s32 func_00015050(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF54;
}

s32 func_00015064(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF54) {
        var_a2 = func_000140C4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00015098(void) {
    return &D_000FDF54;
}

Class_000FE160::Class_000FE160(char *c, int a) : Class_000FE208(c, a), unk28((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x100);
}

s32 func_00015144(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF60;
}

s32 func_00015158(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF60) {
        var_a2 = func_000140C4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_0001518C(void) {
    return &D_000FDF60;
}

#if FW_VERSION == 100
struct CtxTbl_15198 {
    u8 pad0[0x50];
    s32 res50;
    u8 pad54[0xF4];
    s32 sym148;
};
struct Obj_15198 : PSJSObject {
    s32 f1C;
    CtxTbl_15198 *tbl20;
    PSJSValue f24;
    PSJSValue f28;
};
struct RcObj_15198 {
    virtual ~RcObj_15198();
    s32 refCount;
};
struct RcPtr_15198 {
    RcObj_15198 *p;
    RcPtr_15198() { func_0000A7CC((s32 *)this, 0); }
    ~RcPtr_15198() {
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    bool IsValid() const { return p != 0; }
};
struct Lock_15198 {
    s32 saved;
    Lock_15198() { saved = sceKernelSuspendDispatchThread(); }
    ~Lock_15198() { sceKernelResumeDispatchThread(saved); }
};
struct W_15198 {
    void **vtbl;
};
extern "C" void *PAF_Resource_DOMGetNodeData(s32);
extern "C" s32 func_00015198(Obj_15198 *self, const psjsname &name, PSJSValue *out) {
    CtxTbl_15198 *t = self->tbl20;
    if (__builtin_expect(*(const s32 *)&name == t->sym148, 1)) {
        if (out != 0) {
            if (self->f28.impl != 0 && self->f28.impl->type != 0) {
                *out = self->f28;
                return 1;
            }
            Lock_15198 lk;
            W_15198 *w = *(W_15198 **)func_0000ED54(self->f1C);
            if (w != 0) {
                RcPtr_15198 rc;
                ((void (*)(W_15198 *, RcPtr_15198 *, s32))w->vtbl[0xAC / 4])(w, &rc, 0);
                if (rc.IsValid()) {
                    void *nd = PAF_Resource_DOMGetNodeData(self->f1C);
                    if (nd != 0) {
                        s32 id;
                        func_0003419C(self->tbl20->res50, (s32)((char *)nd + 0x40), &id);
                        if (id != 0) {
                            *out = func_000090C0(self->tbl20, id);
                        }
                    }
                }
            }
            if (out->impl == 0 || out->impl->type == 0) {
                *out = self->f28;
            }
        }
        return 1;
    }
    return func_00014104(self, name, out);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00015198);
#endif

#if FW_VERSION == 100
struct Lock_1533C {
    s32 s;
    Lock_1533C() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_1533C() { sceKernelResumeDispatchThread(s); }
};
struct RcObj_1533C {
    void (**vt)(RcObj_1533C *);
    s32 ref;
};
struct RcPtr_1533C {
    RcObj_1533C *p;
    RcPtr_1533C(void *x) { ((void (*)(RcPtr_1533C *, void *))func_0000A7CC)(this, x); }
    ~RcPtr_1533C() {
        if (p != 0 && --p->ref <= 0) {
            p->vt[1](p);
        }
    }
};
struct TexObj_1533C {
    void **vt;
    u8 pad04[0x18];
    void *f1C;
};
struct ValImpl_1533C { s32 ref; s32 type; TexObj_1533C *ptr; };
struct Val_1533C {
    ValImpl_1533C *p;
    TexObj_1533C *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
};
struct SymTbl_1533C { u8 pad00[0x148]; void *sym148; };
struct Self_1533C {
    u8 pad00[0x18];
    void *ctx18;
    void *f1C;
    SymTbl_1533C *tbl20;
    u8 pad24[4];
    Val_1533C val28;
};
struct W_1533C { void **vt; };
extern "C" void func_0001533C(Self_1533C *self, void **name, Val_1533C *val) {
    if (__builtin_expect(*name == self->tbl20->sym148, 1)) {
        Lock_1533C lk;
        W_1533C *w = *(W_1533C **)func_0000ED54(self->f1C);
        if (w != 0) {
            TexObj_1533C *obj = val->ToObj();
            if (obj != 0 && ((s32 (*)(TexObj_1533C *, const void *))obj->vt[2])(obj, &D_000FDB68) != 0) {
                {
                    RcPtr_1533C tex(obj->f1C);
                    ((void (*)(W_1533C *, RcPtr_1533C &, s32))w->vt[0xA8 / 4])(w, tex, 0);
                }
                ((void (*)(Val_1533C *, void *, ValImpl_1533C *))_ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl)(&self->val28, self->ctx18, val->p);
            } else {
                {
                    RcPtr_1533C tex(0);
                    ((void (*)(W_1533C *, RcPtr_1533C &, s32))w->vt[0xA8 / 4])(w, tex, 0);
                }
                void *u = ((void *(*)(void *))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext)(self->ctx18);
                ((void (*)(Val_1533C *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(&self->val28, u);
            }
        }
    } else {
        func_00014560((Obj_14560 *)self, *(const psjsname *)name, *(const PSJSValue *)val);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001533C);
#endif

#if FW_VERSION == 100
struct Lk_154E0 {
    s32 s;
    Lk_154E0(s32 s_) : s(s_) {}
    ~Lk_154E0() { sceKernelResumeDispatchThread(s); }
};

struct Obj_154E0 : PSJSObject {
    s32 key;
    char *f20;
    s32 f24;
    PSJSValue f28;
};

extern "C" void func_000154E0(Obj_154E0 *self, const psjsname &name) {
    if (__builtin_expect(*(void **) &name == *(void **) (self->f20 + 0x148), 1)) {
        s32 s = sceKernelSuspendDispatchThread();
        Lk_154E0 lk(s);
        paf::PhWidget *w = *(paf::PhWidget **) func_0000ED54(self->key);
        if (w != NULL) {
            {
                paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) 0);
                void (*fn)(void *, paf::SurfaceRCPtr<paf::Surface> *, s32) = *(void (**)(void *, paf::SurfaceRCPtr<paf::Surface> *, s32)) (*(char **) w + 0xA8);
                fn(w, &tex, 0);
            }
            self->f28 = PSJSValueImpl::NewFromPool(*self->context);
        }
    } else {
        func_00014700((char *) self, (int *) &name);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000154E0);
#endif

Class_000FE128::Class_000FE128(char *c, int d) : Class_000FE208(c, d), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0), unk34((PSJSValueImpl *)0), unk38((PSJSValueImpl *)0), unk3C((PSJSValueImpl *)0), unk40((PSJSValueImpl *)0), unk44((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x104);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk34 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk38 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk3C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk40 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
}

s32 func_00015860(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF6C;
}

s32 func_00015874(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF6C) {
        var_a2 = func_000140C4(arg0, arg1);
    }
    return var_a2;
}

s32 *func_000158A8(void) {
    return &D_000FDF6C;
}

#if FW_VERSION == 100
struct DispatchLock_158B4 {
    s32 st;
    DispatchLock_158B4() { st = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_158B4() { sceKernelResumeDispatchThread(st); }
};

struct RcObj_158B4 {
    virtual ~RcObj_158B4();
    s32 refCount;
};

struct RcPtr_158B4 {
    RcObj_158B4 *p;
    RcPtr_158B4() { ((void (*)(s32 *, s32))func_0000A7CC)((s32 *)this, 0); }
    ~RcPtr_158B4() {
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    bool IsValid() const { return p != 0; }
};

struct ValImpl_158B4 {
    s32 ref;
    s32 type;
};

struct Ctx_158B4 {
    u8 pad00[0x50];
    void *res50;
    u8 pad54[0x148 - 0x54];
    s32 n148;
    s32 n14C;
    s32 n150;
    s32 n154;
    s32 n158;
    s32 n15C;
    s32 n160;
    s32 n164;
};

struct Widget_158B4 {
    void **vtbl;
    inline void GetTex(RcPtr_158B4 *out, s32 a) {
        ((void (*)(Widget_158B4 *, RcPtr_158B4 *, s32))vtbl[0xAC / 4])(this, out, a);
    }
};

struct Node_158B4 {
    u8 pad00[0x1C];
    void *dom1C;
    Ctx_158B4 *ctx20;
    u32 pad24;
    PSJSValue v28;
    PSJSValue v2C;
    PSJSValue v30;
    PSJSValue v34;
    PSJSValue v38;
    PSJSValue v3C;
    PSJSValue v40;
    PSJSValue v44;
};

extern "C" s32 func_000158B4(Node_158B4 *self, const psjsname &name, PSJSValue *out) {
    Ctx_158B4 *ctx = self->ctx20;
    s32 n = *(const s32 *)&name;
    if (__builtin_expect(n == ctx->n148, 1)) {
        if (out != 0) {
            if (self->v44.impl != 0 && ((ValImpl_158B4 *)self->v44.impl)->type != 0) {
                *out = self->v44;
                return 1;
            }
            DispatchLock_158B4 lock;
            Widget_158B4 *w = *(Widget_158B4 **)func_0000ED54(self->dom1C);
            if (w != 0) {
                RcPtr_158B4 surf;
                w->GetTex(&surf, 0);
                if (surf.IsValid()) {
                    ((void (*)(void *))PAF_Resource_DOMGetNodeType)(self->dom1C);
                    u8 *data = ((u8 *(*)(void *))PAF_Resource_DOMGetNodeData)(self->dom1C);
                    s32 found;
                    if (data != 0) {
                        ((void (*)(void *, u8 *, s32 *))func_0003419C)(self->ctx20->res50, data + 0x40, &found);
                    }
                    if (found != 0) {
                        *out = func_000090C0(self->ctx20, found);
                    }
                }
            }
            if (out->impl == 0 || ((ValImpl_158B4 *)out->impl)->type == 0) {
                *out = self->v44;
            }
        }
        return 1;
    }
    if (__builtin_expect(n == ctx->n14C, 1)) {
        if (out != 0) *out = self->v28;
        return 1;
    } else if (__builtin_expect(n == ctx->n150, 1)) {
        if (out != 0) *out = self->v2C;
        return 1;
    } else if (__builtin_expect(n == ctx->n154, 1)) {
        if (out != 0) *out = self->v30;
        return 1;
    } else if (__builtin_expect(n == ctx->n158, 1)) {
        if (out != 0) *out = self->v34;
        return 1;
    } else if (__builtin_expect(n == ctx->n15C, 1)) {
        if (out != 0) *out = self->v38;
        return 1;
    } else if (__builtin_expect(n == ctx->n160, 1)) {
        if (out != 0) *out = self->v3C;
        return 1;
    } else if (__builtin_expect(n == ctx->n164, 1)) {
        if (out != 0) *out = self->v40;
        return 1;
    }
    return ((s32 (*)(Node_158B4 *, const psjsname &, PSJSValue *))func_00014104)(self, name, out);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000158B4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00015AE8);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000160BC);

extern "C" void fn_000163A4(void) __asm__("func_00016510");
extern "C" void func_000163A4(int *a, int *b, char *c);

extern "C" void func_000163A4(int *a, int *b, char *c) {
    if (!(((unsigned)b[2] >> 8) & 0x80)) ((PSJSExec *)(c + 0xF0))->RegistExec((void (*)(void *, void *, void *, bool))((void *)fn_000163A4), c, (void *)a[7], 0, 0);
}

void func_000163F0(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00016608), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_00016420(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00016700), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_00016450(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000167F8), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_00016480(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000168F0), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_000164B0(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_000169E8), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

void func_000164E0(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00016AE0), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

extern "C" void func_00016510(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

extern "C" void fn_16608(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00016608");

extern "C" void fn_16608(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

extern "C" void fn_16700(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00016700");

extern "C" void fn_16700(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x30), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

extern "C" void fn_167F8(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000167F8");

extern "C" void fn_167F8(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x34), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

void func_000168F0(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x38), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

extern "C" void fn_169E8(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_000169E8");

extern "C" void fn_169E8(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x3C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

extern "C" void fn_16AE0(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00016AE0");

extern "C" void fn_16AE0(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x40), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}

#if FW_VERSION == 100
struct PSJSWidgetLock {
    s32 state;
    PSJSWidgetLock() { state = sceKernelSuspendDispatchThread(); }
    ~PSJSWidgetLock() { sceKernelResumeDispatchThread(state); }
};
struct PSJSWidgetObj {
    u8 pad00[0x1C];
    void *f1C;
};
struct PSJSWidgetValImpl {
    s32 refcnt;
    s32 type;
    PSJSWidgetObj *ptr;
};
struct PSJSWidgetVal {
    PSJSWidgetValImpl *p;
    PSJSWidgetVal(PSJSWidgetValImpl *x) : p(x) { if (p) p->refcnt++; }
    ~PSJSWidgetVal() { if (p) ((void (*)(PSJSWidgetValImpl *))_ZN13PSJSValueImpl6DecRefEv)(p); }
    float ToFloat() const { return ((float (*)(const PSJSWidgetVal *))_ZNK9PSJSValue7ToFloatEv)(this); }
    PSJSWidgetObj *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
};
struct PSJSWidgetVec4 {
    float x, y, z, w;
    PSJSWidgetVec4() {}
    PSJSWidgetVec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct PSJSWidgetVt {
    void **vt;
    u8 pad04[0x20C];
    vec4 col;
    const vec4 &GetColor() const { return col; }
};
extern "C" void _ZN3paf8PhWidget14SetPos_ontimerERK4vec4PS0_(paf::PhWidget *, const vec4 &, vec4 *);
extern "C" void func_00053FF8(paf::PhWidget *, const vec4 &, const vec4 &, s32);
extern "C" void _ZN3paf8PhWidget14SetRot_ontimerERK4vec4PS0_i(paf::PhWidget *, const vec4 &, vec4 *, s32);
extern "C" PSJSWidgetVec4 _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(paf::PhWidget *, paf::PhWidget *, const PSJSWidgetVec4 &);
extern "C" PSJSWidgetVec4 _ZN3paf8PhWidget6GetRotEPS0_RK4vec4i(paf::PhWidget *, paf::PhWidget *, const PSJSWidgetVec4 &, s32);

extern "C" s32 func_00016BD8(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            _ZN3paf8PhWidget14SetPos_ontimerERK4vec4PS0_(w, v, 0);
            ((void (*)(paf::PhWidget *, s32))_ZN3paf9PhHandler11KillTimerCBEi)(w, 0x1000001);
        }
    }
    ((void (*)(void *, void *))_ZN9PSJSValueaSERKS_)(ret_v, self_v);
    return 1;
}

extern "C" s32 func_00016D04(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    vec4 v1, v2;
    v1.x = 0.0f; v1.y = 0.0f; v1.z = 0.0f; v1.w = 0.0f;
    v2.x = 0.0f; v2.y = 0.0f; v2.z = 0.0f; v2.w = 0.0f;
    if (argc > 0) {
        v1.x = argv[0].ToFloat();
        if (argc > 1) {
            v1.y = argv[1].ToFloat();
            if (argc > 2) {
                v1.z = argv[2].ToFloat();
                if (argc > 3) {
                    v2.x = argv[3].ToFloat();
                    if (argc > 4) {
                        v2.y = argv[4].ToFloat();
                        if (argc > 5) {
                            v2.z = argv[5].ToFloat();
                        }
                    }
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            func_00053FF8(w, v1, v2, 0);
        }
    }
    ((void (*)(void *, void *))_ZN9PSJSValueaSERKS_)(ret_v, self_v);
    return 1;
}

extern "C" s32 func_00016E40(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        PSJSWidgetVt *w = *(PSJSWidgetVt **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            ((void (*)(PSJSWidgetVt *, const vec4 &))w->vt[0x58 / 4])(w, v);
            ((void (*)(PSJSWidgetVt *, s32))_ZN3paf9PhHandler11KillTimerCBEi)(w, 0x1000004);
        }
    }
    ((void (*)(void *, void *))_ZN9PSJSValueaSERKS_)(ret_v, self_v);
    return 1;
}

extern "C" s32 func_00016F70(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            ((void (*)(paf::PhWidget *, const vec4 &))_ZN3paf8PhWidget16SetScale_ontimerERK4vec4)(w, v);
            ((void (*)(paf::PhWidget *, s32))_ZN3paf9PhHandler11KillTimerCBEi)(w, 0x1000005);
        }
    }
    ((void (*)(void *, void *))_ZN9PSJSValueaSERKS_)(ret_v, self_v);
    return 1;
}

extern "C" s32 func_00017098(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f;
    if (argc > 0) {
        r = argv[0].ToFloat();
        if (argc > 1) {
            g = argv[1].ToFloat();
            if (argc > 2) {
                b = argv[2].ToFloat();
                if (argc > 3) {
                    a = argv[3].ToFloat();
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        PSJSWidgetVt *w = *(PSJSWidgetVt **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = r; v.y = g; v.z = b; v.w = a;
            ((void (*)(PSJSWidgetVt *, const vec4 &))w->vt[0x50 / 4])(w, v);
            ((void (*)(PSJSWidgetVt *, s32))_ZN3paf9PhHandler11KillTimerCBEi)(w, 0x1000002);
        }
    }
    ((void (*)(void *, void *))_ZN9PSJSValueaSERKS_)(ret_v, self_v);
    return 1;
}

extern "C" s32 func_000171E4(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            _ZN3paf8PhWidget14SetRot_ontimerERK4vec4PS0_i(w, v, 0, 0);
            ((void (*)(paf::PhWidget *, s32))_ZN3paf9PhHandler11KillTimerCBEi)(w, 0x1000006);
        }
    }
    ((void (*)(void *, void *))_ZN9PSJSValueaSERKS_)(ret_v, self_v);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00016BD8);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00016D04);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00016E40);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00016F70);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00017098);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000171E4);
#endif

#if FW_VERSION == 100
struct Lk_17314 {
    s32 s;
    Lk_17314(s32 x) : s(x) {}
    ~Lk_17314() { sceKernelResumeDispatchThread(s); }
};
struct Obj_17314 {
    u8 pad00[0x1C];
    s32 f1C;
};
static inline Obj_17314 *cast_17314(PSJSObject *o) {
    if (__builtin_expect(o->IsSubClass((const u16 *)&D_000FDF38) != 0, 1)) return (Obj_17314 *)o;
    return 0;
}
extern "C" int func_00017314(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        Obj_17314 *o1 = (Obj_17314 *)self.GetObject();
        PSJSObject *raw = argv[0].GetObject();
        if (raw != 0) {
            Obj_17314 *o2 = cast_17314(raw);
            if (o2 != 0) {
                s32 t0 = sceKernelSuspendDispatchThread();
                s32 k = o1->f1C;
                Lk_17314 lk(t0);
                paf::PhWidget *w1 = *(paf::PhWidget **)func_0000ED54(k);
                paf::PhWidget *w2 = *(paf::PhWidget **)func_0000ED54(o2->f1C);
                if ((w1 != 0) & (w2 != 0)) {
                    vec4 z1, z2;
                    z1.x = 0.0f; z1.y = 0.0f; z1.z = 0.0f; z1.w = 0.0f;
                    z2.x = 0.0f; z2.y = 0.0f; z2.z = 0.0f; z2.w = 0.0f;
                    w1->LookAt(w2, z1, 0, z2);
                }
            }
        }
    }
    ret = self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00017314);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00017440(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        LkPageActivate lock(t0);
        s32 *r = (s32 *) func_0000ED54(k);
        paf::PhWidget *w = (paf::PhWidget *) *r;
        if (w != 0) {
            w->SetFocus(0, 0);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00017440);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000174E0(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float v[4];
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    if (argc > 0) {
        v[0] = ((PSJSValue const *) (argv))->ToFloat();
        if (argc >= 2) {
            v[1] = ((PSJSValue const *) (argv + 1))->ToFloat();
            if (argc >= 3) {
                v[2] = ((PSJSValue const *) (argv + 2))->ToFloat();
                if (argc >= 4) {
                    v[3] = ((PSJSValue const *) (argv + 3))->ToFloat();
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        LkPageActivate lock(t0);
        s32 *r = (s32 *) func_0000ED54(k);
        paf::PhWidget *w = (paf::PhWidget *) *r;
        if (w != 0) {
            w->vfunc74(0x17, *(vec4 const *) v);
        }
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000174E0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000175F0(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    PSJSWidgetVec4 pos;
    paf::PhWidget *w;
    {
        PSJSWidgetLock lock;
        w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            pos = _ZN3paf8PhWidget6GetPosEPS0_RK4vec4(w, 0, PSJSWidgetVec4(0.0f, 0.0f, 0.0f, 1.0f));
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[3] = {
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, pos.x)),
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, pos.y)),
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, pos.z))
        };
        void *a = ((void *(*)(void *, s32, PSJSWidgetVal *))_Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue)(ctx, 3, arr);
        ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, a);
    } else {
        void *u = ((void *(*)(void *))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext)(ctx);
        ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, u);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000175F0);
#endif

#if FW_VERSION == 100
struct Lk_17790 {
    s32 s;
    Lk_17790(s32 s_) : s(s_) {}
    ~Lk_17790() { sceKernelResumeDispatchThread(s); }
};

struct W_17790 {
    u8 pad0[0x230];
    vec4 v230;
    u8 pad240[0x320 - 0x240];
    vec4 v320;
    const vec4 &Get230() const { return v230; }
    const vec4 &Get320() const { return v320; }
};

extern "C" s32 func_00017790(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    W_17790 *w;
    {
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_17790 lk(s);
        w = *(W_17790 **) func_0000ED54(key);
        if (w != NULL) {
            v = w->Get320();
        }
    }
    if (w != NULL) {
        PSJSValue arr[3] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 3, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}

extern "C" s32 func_00017908(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    W_17790 *w;
    {
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_17790 lk(s);
        w = *(W_17790 **) func_0000ED54(key);
        if (w != NULL) {
            v = w->Get230();
        }
    }
    if (w != NULL) {
        PSJSValue arr[3] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 3, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00017790);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00017908);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00017A80(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    vec4 col;
    PSJSWidgetVt *w;
    {
        PSJSWidgetLock lock;
        w = *(PSJSWidgetVt **)func_0000ED54(obj->f1C);
        if (w != 0) {
            const vec4 &c = w->GetColor();
            col = c;
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[4] = {
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, col.x)),
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, col.y)),
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, col.z)),
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, col.w))
        };
        void *a = ((void *(*)(void *, s32, PSJSWidgetVal *))_Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue)(ctx, 4, arr);
        ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, a);
    } else {
        void *u = ((void *(*)(void *))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext)(ctx);
        ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, u);
    }
    return 1;
}

extern "C" s32 func_00017C1C(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    PSJSWidgetVec4 rot;
    paf::PhWidget *w;
    {
        PSJSWidgetLock lock;
        w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            rot = _ZN3paf8PhWidget6GetRotEPS0_RK4vec4i(w, 0, PSJSWidgetVec4(0.0f, 0.0f, 0.0f, 1.0f), 0);
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[3] = {
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, rot.x)),
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, rot.y)),
            PSJSWidgetVal(((PSJSWidgetValImpl *(*)(void *, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, rot.z))
        };
        void *a = ((void *(*)(void *, s32, PSJSWidgetVal *))_Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue)(ctx, 3, arr);
        ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, a);
    } else {
        void *u = ((void *(*)(void *))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext)(ctx);
        ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, u);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00017A80);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00017C1C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00017DC0(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    paf::PhWidget *w;
    {
        s32 s = sceKernelSuspendDispatchThread();
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        Lk_17790 lk(s);
        w = *(paf::PhWidget **) func_0000ED54(key);
        if (w != NULL) {
            void (*fn)(void *, s32, vec4 *) = *(void (**)(void *, s32, vec4 *)) (*(char **) w + 0x94);
            fn(w, 0x17, &v);
        }
    }
    if (w != NULL) {
        PSJSValue arr[4] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.w)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 4, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00017DC0);
#endif

struct Lk17F50 { s32 state; Lk17F50(s32 s) { state = s; } ~Lk17F50() { sceKernelResumeDispatchThread(state); } };
extern "C" s32 fn_17F50(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) __asm__("func_00017F50");

extern "C" s32 fn_17F50(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk17F50 lock(t0);
        void **r = (void **) func_0000ED54(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p;
            register void *fp __asm__("$2") = vt[0xC4 / 4];
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000001, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}

struct Lk180A0 { s32 state; Lk180A0(s32 s) { state = s; } ~Lk180A0() { sceKernelResumeDispatchThread(state); } };
extern "C" s32 func_000180A0(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret);

extern "C" s32 func_000180A0(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk180A0 lock(t0);
        void **r = (void **) func_0000ED54(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p;
            register void *fp __asm__("$2") = vt[0xC4 / 4];
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000005, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}

#if FW_VERSION == 100
extern "C" s32 func_000181F0(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f, t = 0.0f;
    if (argc > 0) {
        r = argv[0].ToFloat();
        if (argc > 1) {
            g = argv[1].ToFloat();
            if (argc > 2) {
                b = argv[2].ToFloat();
                if (argc > 3) {
                    a = argv[3].ToFloat();
                    if (argc > 4) {
                        t = argv[4].ToFloat();
                    }
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = r; v.y = g; v.z = b; v.w = a;
            w->SetAnim(0x1000002, t, 0.0f, 0, v);
        }
    }
    ((void (*)(void *, void *))_ZN9PSJSValueaSERKS_)(ret_v, self_v);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000181F0);
#endif

struct Lk1835C { s32 state; Lk1835C(s32 s) { state = s; } ~Lk1835C() { sceKernelResumeDispatchThread(state); } };
extern "C" s32 func_0001835C(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret);

extern "C" s32 func_0001835C(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = *(s32 *) (o + 0x1C);
        Lk1835C lock(t0);
        void **r = (void **) func_0000ED54(k);
        void *p = *r;
        if (p) {
            float v[4];
            v[0] = c;
            v[1] = a;
            v[2] = d;
            v[3] = 1.0f;
            register void **vt __asm__("$3") = *(void ***) p;
            register void *fp __asm__("$2") = vt[0xC4 / 4];
            ((void (*)(void *, int, int, float, float, float *)) fp)(p, 0x1000006, 0, b, 0.0f, v);
        }
    }
    *ret = *self;
    return 1;
}

struct Obj_184AC : PSJSObject {
    s32 f1C;
};
struct Lock_184AC {
    s32 saved;
    Lock_184AC(s32 s) : saved(s) {}
    ~Lock_184AC() { sceKernelResumeDispatchThread(saved); }
};
extern "C" int func_000184AC(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 1.0f;
    float f3 = 1.0f;
    float f4 = 0.0f;
    if (argc >= 1) {
        f0 = argv[0].ToFloat();
        if (argc >= 2) {
            f1 = argv[1].ToFloat();
            if (argc >= 3) {
                f2 = argv[2].ToFloat();
                if (argc >= 4) {
                    f3 = argv[3].ToFloat();
                    if (argc >= 5) {
                        f4 = argv[4].ToFloat();
                    }
                }
            }
        }
    }
    Obj_184AC *o = (Obj_184AC *)self.GetObject();
    {
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 k = o->f1C;
        Lock_184AC lk(t0);
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(k);
        if (w != 0) {
            vec4 v;
            v.x = f0;
            v.y = f1;
            v.z = f2;
            v.w = f3;
            w->SetAnim(0x1000008, f4, 0.0f, 0, v);
        }
    }
    ret = self;
    return 1;
}
extern const u32 k_vthdr_FE120[2] = { 0, 0 };

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE128);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE160);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE198);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE1D0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE208);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE238);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE24C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE25C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE26C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE284);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE294);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE2A0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE2B4);

void func_00018618(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FE208;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}

void func_00018690(void *arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FE208;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_000FE1D0::~Class_000FE1D0() {
}

Class_000FE198::~Class_000FE198() {
}

Class_000FE160::~Class_000FE160() {
}

Class_000FE128::~Class_000FE128() {
}

#if FW_VERSION == 100
struct V_00020F80;
struct R_00020F80;
struct V_1040;
struct R_1040;
struct Vec_21100;
struct PSJSVal_21100;
extern "C" {
extern u16 D_000FE238[];
extern u16 D_000FE24C[];
extern u16 D_000FE25C[];
extern u16 D_000FE26C[];
extern u16 D_000FE284[];
extern u16 D_000FE294[];
extern u16 D_000FE2A0[];
extern u16 D_000FE2B4[];
void func_000274CC();
void func_00020F80(V_00020F80 *, R_00020F80 **);
void func_00021040(V_1040 *, R_1040 **);
void func_00021100(Vec_21100 *, const PSJSVal_21100 *);
}

template <class T>
struct Alloc18D88 {
    Alloc18D88() {}
    ~Alloc18D88() {}
};

struct Pair18D88 {
    const char *name;
    PSJSValueImpl *val;
    Pair18D88(const char *s, PSJSValueImpl *v) : name(s), val(v) {
        if (val != NULL) {
            val->refCount++;
        }
    }
    ~Pair18D88() {
        if (val != NULL) {
            val->DecRef();
        }
    }
};

struct NameHandle18D88 {
    psjsname_impl *impl;
    void operator=(const psjsname &o) {
        if (impl != o.impl) {
            if (impl != NULL) {
                impl->DecRef();
            }
            impl = o.impl;
            if (impl != NULL) {
                impl->refCount++;
            }
        }
    }
};

struct BinHdr18D88 {
    u32 f00;
    u32 f04;
    u32 codeOff;
    u32 f0C;
    u32 strOff;
    u32 strSize;
    u32 strCnt;
    u32 nameOff;
    u32 nameSize;
    u32 nameCnt;
    u32 symOff;
    u32 symSize;
    u32 symCnt;
};

struct Val18D88 {
    PSJSValueImpl *impl;
};

struct Field08_18D88 {
    u32 a;
    u32 b;
    Field08_18D88() : a(0), b(0) {}
};

struct CtxImpl18D88 {
    s32 refCount;
    u32 f04;
    u8 f08[8];
    u8 *codePtr;
    u8 f14[0x10];
    u8 f24[0x10];
    u8 f34[0x10];
    u8 f44[0x10];
    u8 f54[0x10];
    u8 f64[0x10];
    u8 f74[0x10];
    u8 f84[0x10];
    u8 f94[0x10];
    s32 fA4;
    u8 padA8[8];
    NameHandle18D88 nB0, nB4, nB8, nBC, nC0, nC4, nC8, nCC;
    Val18D88 vD0, vD4, vD8, vDC, vE0, vE4, vE8, vEC, vF0, vF4, vF8, vFC, v100, v104, v108;
    s32 f10C;
    u8 s110[4];
    s32 f114;

    CtxImpl18D88(void *a1, BinHdr18D88 *hdr);
};

static inline psjsname make_name1_18D88(void *tbl, const u16 *p) {
    psjsname nm;
    func_00029F04((s32)&nm, (s32)tbl, (s32)p);
    return nm;
}

static inline psjsname make_name2_18D88(void *tbl, const u16 *p, int len) {
    psjsname nm;
    func_00029FB4((s32)&nm, (s32)tbl, (s32)p, len);
    return nm;
}

CtxImpl18D88::CtxImpl18D88(void *a1, BinHdr18D88 *hdr) {
    refCount = 0;
    ((void (*)(void *, void *))func_000274CC)(&f04, a1);
    new (&f08) Field08_18D88();
    codePtr = NULL;
    ((void (*)(void *, const Alloc18D88<psjsstring> &))func_00020D28)(&f14, Alloc18D88<psjsstring>());
    ((void (*)(void *, const Alloc18D88<psjsname> &))func_00020DAC)(&f24, Alloc18D88<psjsname>());
    ((void (*)(void *, const Alloc18D88<Pair18D88> &))func_00020E30)(&f34, Alloc18D88<Pair18D88>());
    ((void (*)(void *, const Alloc18D88<PSJSValue> &))func_00020EB4)(&f44, Alloc18D88<PSJSValue>());
    ((void (*)(void *, const Alloc18D88<s32> &))func_00020EC4)(&f54, Alloc18D88<s32>());
    ((void (*)(void *, const Alloc18D88<u16> &))func_00020F14)(&f64, Alloc18D88<u16>());
    ((void (*)(void *, const Alloc18D88<PSJSValue> &))func_00020EB4)(&f74, Alloc18D88<PSJSValue>());
    ((void (*)(void *, const Alloc18D88<PSJSValue> &))func_00020EB4)(&f84, Alloc18D88<PSJSValue>());
    ((void (*)(void *, const Alloc18D88<PSJSValue> &))func_00020EB4)(&f94, Alloc18D88<PSJSValue>());
    fA4 = 0;
    nB0.impl = NULL;
    nB4.impl = NULL;
    nB8.impl = NULL;
    nBC.impl = NULL;
    nC0.impl = NULL;
    nC4.impl = NULL;
    nC8.impl = NULL;
    nCC.impl = NULL;
    vD0.impl = NULL;
    vD4.impl = NULL;
    vD8.impl = NULL;
    vDC.impl = NULL;
    vE0.impl = NULL;
    vE4.impl = NULL;
    vE8.impl = NULL;
    vEC.impl = NULL;
    vF0.impl = NULL;
    vF4.impl = NULL;
    vF8.impl = NULL;
    vFC.impl = NULL;
    v100.impl = NULL;
    v104.impl = NULL;
    v108.impl = NULL;
    f10C = 0;
    new (&s110) psjsstring((const u16 *)NULL);
    f114 = -1;

    codePtr = (u8 *)hdr + hdr->codeOff;

    func_00020F4C_v100(&f14, hdr->strCnt);
    u32 strLen = hdr->strSize >> 1;
    const u16 *strBase = (const u16 *)((u8 *)hdr + hdr->strOff);
    for (u32 i = 0; i < strLen; ) {
        const u16 *p = strBase + i;
        ((void (*)(void *, const psjsstring &))func_00020F80)(&f14, psjsstring(p));
        i += func_0002F038((u16 *)p) + 1;
    }

    func_0002100C_v100(&f24, hdr->nameCnt);
    u32 nameLen = hdr->nameSize >> 1;
    const u16 *nameBase = (const u16 *)((u8 *)hdr + hdr->nameOff);
    for (u32 i = 0; i < nameLen; ) {
        const u16 *p = nameBase + i;
        ((void (*)(void *, const psjsname &))func_00021040)(&f24, make_name1_18D88(&f64, p));
        i += func_0002F038((u16 *)p) + 1;
    }

    func_000210CC(&f34, hdr->symCnt);
    const char *symBase = (const char *)((u8 *)hdr + hdr->symOff);
    for (u32 i = 0; i < hdr->symSize; ) {
        const char *p = symBase + i;
        PSJSValueImpl *val = ((PSJSValueImpl *(*)(void *))func_0000E824)(&f08);
        ((void (*)(void *, const void *))func_00021100)(&f34, &Pair18D88(p, val));
        i += sce_paf_private_strlen(p) + 1;
    }

    nB0 = make_name2_18D88(&f64, D_000FE238, 9);
    nB4 = make_name2_18D88(&f64, D_000FE24C, 6);
    nB8 = make_name2_18D88(&f64, D_000FE25C, 6);
    nBC = make_name2_18D88(&f64, D_000FE26C, 11);
    nC0 = make_name2_18D88(&f64, D_000FE284, 7);
    nC4 = make_name2_18D88(&f64, D_000FE294, 4);
    nC8 = make_name2_18D88(&f64, D_000FE2A0, 8);
    nCC = make_name2_18D88(&f64, D_000FE2B4, 7);

    func_00021194(&f44, 30);
    func_00021194(&f74, 100);
    func_00021194(&f84, 5);
    func_00021194(&f94, 5);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00018D88);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00019468);
#endif

#if FW_VERSION == 100
struct CtxImpl_19B48 {
    u8 pad00[0x04];
    u8 f04[0x04];
    u8 f08[0x0C];
    u8 f14[0x10];
    u8 f24[0x10];
    u8 f34[0x10];
    PSJSValueArray f44;
    u8 pad50[0x04];
    u8 f54[0x10];
    u8 f64[0x10];
    PSJSValueArray f74;
    u8 pad80[0x04];
    PSJSValueArray f84;
    u8 pad90[0x04];
    PSJSValueArray f94;
    u8 padA0[0x10];
    psjsname nB0, nB4, nB8, nBC, nC0, nC4, nC8, nCC;
    PSJSValue vD0, vD4, vD8, vDC, vE0, vE4, vE8, vEC, vF0, vF4, vF8, vFC, v100, v104, v108;
    u8 pad10C[0x04];
    psjsstring s110;
};

struct Arr_020D38;
struct Arr_020DBC;
struct Arr_020E40;
struct A20ED4;
struct V211;
extern "C" void func_0002B598(s32 *);
extern "C" void func_000211C8(V211 *);
extern "C" void func_00020ED4(A20ED4 *);
extern "C" void func_00020E40(Arr_020E40 *);
extern "C" void func_00020DBC(Arr_020DBC *);
extern "C" void func_00020D38(Arr_020D38 *);
extern "C" void func_00030238(void *);

static inline void clear_obj_19b48(const PSJSValue &v) {
    PSJSObject *o = v.GetObject();
    if (o != 0) ((void (*)(PSJSObject *))func_0002B598)(o);
}

#define DTOR_BODY_19B48(self) do { \
    clear_obj_19b48((self)->vD0); \
    clear_obj_19b48((self)->vD8); \
    clear_obj_19b48((self)->vD4); \
    clear_obj_19b48((self)->vEC); \
    clear_obj_19b48((self)->vE4); \
    clear_obj_19b48((self)->vE8); \
    clear_obj_19b48((self)->vDC); \
    clear_obj_19b48((self)->vE0); \
    clear_obj_19b48((self)->vF0); \
    clear_obj_19b48((self)->vF4); \
    clear_obj_19b48((self)->vF8); \
    clear_obj_19b48((self)->vFC); \
    clear_obj_19b48((self)->v100); \
    clear_obj_19b48((self)->v104); \
    clear_obj_19b48((self)->v108); \
    PSJSValueArray *a44 = &(self)->f44; \
    PSJSValueArray *a74 = &(self)->f74; \
    PSJSValueArray *a84 = &(self)->f84; \
    PSJSValueArray *a94 = &(self)->f94; \
    ((void (*)(void *))func_000211C8)(a44); \
    ((void (*)(void *))func_000211C8)(a74); \
    ((void (*)(void *))func_000211C8)(a84); \
    ((void (*)(void *))func_000211C8)(a94); \
    (self)->s110.~psjsstring(); \
    (self)->v108.~PSJSValue(); \
    (self)->v104.~PSJSValue(); \
    (self)->v100.~PSJSValue(); \
    (self)->vFC.~PSJSValue(); \
    (self)->vF8.~PSJSValue(); \
    (self)->vF4.~PSJSValue(); \
    (self)->vF0.~PSJSValue(); \
    (self)->vEC.~PSJSValue(); \
    (self)->vE8.~PSJSValue(); \
    (self)->vE4.~PSJSValue(); \
    (self)->vE0.~PSJSValue(); \
    (self)->vDC.~PSJSValue(); \
    (self)->vD8.~PSJSValue(); \
    (self)->vD4.~PSJSValue(); \
    (self)->vD0.~PSJSValue(); \
    (self)->nCC.~psjsname(); \
    (self)->nC8.~psjsname(); \
    (self)->nC4.~psjsname(); \
    (self)->nC0.~psjsname(); \
    (self)->nBC.~psjsname(); \
    (self)->nB8.~psjsname(); \
    (self)->nB4.~psjsname(); \
    (self)->nB0.~psjsname(); \
    a94->~PSJSValueArray(); \
    a84->~PSJSValueArray(); \
    a74->~PSJSValueArray(); \
    ((void (*)(void *))func_00020F30)((self)->f64); \
    ((void (*)(void *))func_00020ED4)((self)->f54); \
    a44->~PSJSValueArray(); \
    ((void (*)(void *))func_00020E40)((self)->f34); \
    ((void (*)(void *))func_00020DBC)((self)->f24); \
    ((void (*)(void *))func_00020D38)((self)->f14); \
    ((void (*)(void *))func_00030238)((self)->f08); \
    ((void (*)(void *))func_000275D4)((self)->f04); \
} while (0)

extern "C" void func_00019B48(CtxImpl_19B48 *self) {
    DTOR_BODY_19B48(self);
}

extern "C" s32 func_0001A17C(s32 self_) {
    CtxImpl_19B48 *self = (CtxImpl_19B48 *)self_;
    DTOR_BODY_19B48(self);
}
#undef DTOR_BODY_19B48
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00019B48);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001A17C);
#endif

extern "C" int func_0001A7B0(unsigned *p);
extern "C" int func_0001A7B0(unsigned *p) { int r = 0; if (p[0] == 0x584D5356) { int x = p[1] > 0x1FFFF; r = !x; } return r; }

#if FW_VERSION == 100
struct FrameVec_1A7E4 {
    PSJSValue *data;
    s32 size;
};

struct CtxImpl_1A7E4 {
    u8 pad00[0x74];
    FrameVec_1A7E4 locals;
    u8 pad7C[8];
    FrameVec_1A7E4 pool;
};

struct ScriptFunc_1A7E4 {
    u8 pad00[0x20];
    u8 nArgs;
    u8 pad21;
    u16 nLocals;
};

struct V212;
struct PSJSArgs;
extern "C" void func_000212DC(V212 *);
extern "C" void func_00022110(PSJSArgs *, s32, PSJSValue *, PSJSValue *);
extern "C" void func_00021C38(void *, const PSJSContext &, int, PSJSValue *, const PSJSValue &);

extern "C" s32 func_0001A7E4(CtxImpl_1A7E4 *self, const PSJSContext &ctx, int argc, PSJSValue *argv, const PSJSValue &callee, ScriptFunc_1A7E4 *sf) {
    FrameVec_1A7E4 *locals = &self->locals;
    FrameVec_1A7E4 *pool = &self->pool;
    s32 base = locals->size;
    PSJSObject *argsObj;
    if (pool->size != 0) {
        PSJSValue *top = &pool->data[pool->size - 1];
        argsObj = top->GetObject();
        func_00022110((PSJSArgs *)argsObj, argc, argv, (PSJSValue *)&callee);
        func_00021250((u8 *)locals, (void *)top);
        func_000212DC((V212 *)pool);
    } else {
        PSJSObject *p = (PSJSObject *)PSJSObject::operator new(0x30);
        func_00021C38(p, ctx, argc, argv, callee);
        argsObj = p;
        PSJSValue v(PSJSValueImpl::NewFromPool(ctx, p));
        func_00021250((u8 *)locals, (void *)&v);
    }
    int nArgs = sf->nArgs;
    int nLocals = sf->nLocals;
    for (int i = 0; i < nArgs; i++) {
        if (i < argc) {
            PSJSValue v;
            v.impl = 0;
            argsObj->GetAttr(i, &v);
            func_00021250((u8 *)locals, (void *)&v);
        } else {
            PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
            func_00021250((u8 *)locals, (void *)&v);
        }
    }
    for (int i = nArgs + 1; i < nLocals; i++) {
        PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
        func_00021250((u8 *)locals, (void *)&v);
    }
    return base;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001A7E4);
#endif

struct S22064;
extern "C" void func_00022064(S22064 *);

extern "C" void func_0001AA40(u8 *arg0, s32 arg1) {
    u8 *used = arg0 + 0x84;
    void **slot = (void **) (*(u8 **) (arg0 + 0x74) + arg1 * 4);
    u8 *e;
    S22064 *t;

    if (*(u32 *) (used + 4) < 5) {
        e = (u8 *) *slot;
        t = 0;
        if (e != 0 && *(s32 *) e == 1) {
            if (*(s32 *) (e + 4) == 9) {
                t = *(S22064 **) (e + 8);
            }
        } else if (e != 0) {
            goto out;
        }
        func_00022064(t);
        func_00021250(used, slot);
    }
out:
    func_00021358(arg0 + 0x74, arg1);
}

void func_0001AAE8(s32 *arg0) {
    *arg0 = 0;
}

void func_0001AAF0(s32 *arg0) {
    *arg0 = 0;
}

void func_0001AAF8(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

void func_0001AB18(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

extern "C" void func_0001AB38(s32 **arg0, s32 **arg1) {
    s32 *temp_s0;
    s32 *var_v1;
    s32 temp_v0;

    var_v1 = *arg1;
    temp_s0 = *arg0;
    if (temp_s0 != var_v1) {
        if (temp_s0 != NULL) {
            temp_v0 = *temp_s0 - 1;
            *temp_s0 = temp_v0;
            if (temp_v0 <= 0) {
                func_0001A17C(temp_s0);
                _ZdlPv(temp_s0);
                var_v1 = *arg1;
            }
        }
        *arg0 = var_v1;
        if (var_v1 != NULL) {
            *var_v1 += 1;
        }
    }
}

void func_0001ABC0(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001A17C((s32) temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

void func_0001AC14(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001A17C((s32) temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

#if FW_VERSION == 100
extern "C" void func_00019468(void *, void *, void *);
struct Impl_1AC68 { s32 ref; };
struct Obj_1AC68 { Impl_1AC68 *impl; };
extern "C" void func_0001AC68(Obj_1AC68 *self, void *arg1) {
    Impl_1AC68 *old = self->impl;
    if (old != 0) {
        if (--old->ref <= 0) {
            ((void (*)(void *))func_0001A17C)(old);
            ::operator delete(old);
        }
    }
    if (((s32 (*)(void *))func_0001A7B0)(arg1) != 0) {
        Impl_1AC68 *p = (Impl_1AC68 *)::operator new(0x118);
        func_00019468(p, self, arg1);
        self->impl = p;
    } else {
        self->impl = 0;
    }
    if (self->impl != 0) {
        self->impl->ref++;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001AC68);
#endif

struct GEntry { char const *name; PSJSValue v; };

int PSJSContext::RegistGlobal(char const *name, PSJSValueImpl *val) {
    s32 *c = *(s32 **) this;
    if (c != 0) {
        PafArray<GEntry> &arr = *(PafArray<GEntry> *) ((u8 *) c + 0x34);
        PafPtrIter<GEntry> it(0);
        for (it = PafPtrIter<GEntry>(arr.data); it != PafPtrIter<GEntry>(arr.data + arr.count); it++) {
            if (sce_paf_private_strcmp((*it).name, name) == 0) {
                (*it).v = val;
                return 1;
            }
        }
    }
    val->refCount++;
    val->DecRef();
    return 0;
}

#if FW_VERSION == 100
struct Entry_1ADF8 {
    const char *name;
    PSJSValueImpl *val;
};

struct It_1ADF8 {
    Entry_1ADF8 *p;
    It_1ADF8(Entry_1ADF8 *p_ = 0) : p(p_) {}
    It_1ADF8 operator++(int) { It_1ADF8 old = *this; p++; return old; }
    bool operator!=(const It_1ADF8 &o) const { return p != o.p; }
} __attribute__((aligned(16)));

struct Vec_1ADF8 {
    Entry_1ADF8 *data;
    s32 count;
    It_1ADF8 begin() { return It_1ADF8(data); }
    It_1ADF8 end() { return It_1ADF8(data + count); }
};

extern "C" PSJSValue func_0001ADF8(const PSJSContext &ctx, const char *name) {
    char *impl = *(char **) &ctx;
    if (impl != NULL) {
        Vec_1ADF8 *vec = (Vec_1ADF8 *) (impl + 0x34);
        It_1ADF8 it;
        for (it = vec->begin(); it != vec->end(); it++) {
            if (sce_paf_private_strcmp(it.p->name, name) == 0) {
                return PSJSValue(it.p->val);
            }
        }
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001ADF8);
#endif

#if FW_VERSION == 100
struct PSJSValueImpl_DBD69B7B {
    s32 refcnt;
};
extern "C" void func_0001B4D0(PSJSContext const &ctx, int x, u8 f);
struct Val_DBD69B7B {
    PSJSValueImpl_DBD69B7B *p;
    Val_DBD69B7B(PSJSValueImpl_DBD69B7B *x) : p(x) { if (p) p->refcnt++; }
    ~Val_DBD69B7B() { if (p) ((void (*)(PSJSValueImpl_DBD69B7B *))_ZN13PSJSValueImpl6DecRefEv)(p); }
};
struct Name_DBD69B7B {
    void *p;
    Name_DBD69B7B(const void *ctx, const u16 *s, s32 len) { ((void (*)(void *, const void *, const u16 *, s32))_ZN8psjsnameC1ERK11PSJSContextPKti)(this, ctx, s, len); }
    ~Name_DBD69B7B() { if (p) ((void (*)(void *))_ZN13psjsname_impl6DecRefEv)(p); }
};
struct Entry_DBD69B7B {
    const u16 *name;
    s32 len;
    void *fn;
    u8 b0C;
    u8 pad[3];
};
extern "C" void scePaf_DBD69B7B(const void *ctx, void *obj, const Entry_DBD69B7B *tbl) {
    for (s32 i = 0; tbl[i].name != 0 && tbl[i].fn != 0; i++) {
        Val_DBD69B7B val(((PSJSValueImpl_DBD69B7B *(*)(const void *, void *, u8))func_0001B4D0)(ctx, tbl[i].fn, tbl[i].b0C));
        Name_DBD69B7B nm(ctx, tbl[i].name, tbl[i].len);
        ((void (*)(void *, const void *, const void *))_ZN9PSJSValue7SetAttrERK8psjsnameRKS_)(obj, &nm, &val);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", scePaf_DBD69B7B);
#endif

void *PSJSContext::GetUserData() const {
    void *r = 0;
    u8 *p = *(u8 **) this;

    if (p != 0) {
        r = *(void **) (p + 0x10C);
    }
    return r;
}

void *PSJSContext::SetUserData(void *data) {
    void *r = 0;
    u8 *p = *(u8 **) this;

    if (p != 0) {
        r = *(void **) (p + 0x10C);
        *(void **) (p + 0x10C) = data;
    }
    return r;
}

void PSJSContext::SetHeapIsEmptyCallback(void (*cb)(void *), void *arg) {
    u8 *p = *(u8 **) this;

    if (p != 0) {
        *(void (**)(void *)) (p + 0xA8) = cb;
        *(void **) (p + 0xAC) = arg;
    }
}

// symbol: _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext

PSJSValueImpl *PSJS_BuildValueImpl_Object(PSJSContext const &ctx) {
#if FW_VERSION == 100
    PSJSObject *obj = new PSJSObject(ctx);
    return PSJSValueImpl::NewFromPool(ctx, obj);
#else
    void *obj = PSJSObject::operator new(0x1C);

    func_0002B024(obj, &ctx);
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj);
#endif
}

// symbol: _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue

PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const &ctx, int n, PSJSValue *vals) {
#if FW_VERSION == 100
    Class_000FE880 *arr = new Class_000FE880(ctx);
#else
    void *arr = PSJSObject::operator new(0x2C);

    func_00022324(arr, &ctx);
#endif
    if (arr != 0) {
        if (vals != 0) {
            for (int i = 0; i < n; i++) {
                func_000228CC(arr, &vals[i]);
            }
        } else {
            for (int i = 0; i < n; i++) {
                PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
                func_000228CC(arr, &v);
            }
        }
    }
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) arr);
}

extern "C" PSJSValueImpl *func_0001B190(PSJSContext const &ctx, int type, psjsstring const &msg) {
    PSJSValueImpl *r = 0;
    u8 *c = *(u8 **) &ctx;

    if (c != 0) {
        PSJSObject *o = new Class_000FE988(ctx);
        if (o != 0) {
            switch (type) {
            case 1:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF4);
                break;
            case 2:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF8);
                break;
            case 3:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xFC);
                break;
            case 4:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x100);
                break;
            case 5:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x104);
                break;
            case 6:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x108);
                break;
            default:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF0);
                break;
            }
            psjsname *nm = (psjsname *) (*(u8 **) &ctx + 0xC0);
            PSJSValue v(PSJSValueImpl::NewFromPool(ctx, msg));
            o->SetAttr(*nm, v);
        }
        r = PSJSValueImpl::NewFromPool(ctx, o);
    }
    return r;
}

extern "C" unsigned short *func_0002F1C4(char const *);

PSJSValueImpl *PSJS_BuildValueImpl_Error(PSJSContext const &ctx, PSJS_EXCEPTION_TYPE type, char const *msg) {
    PSJSValueImpl *r = 0;
    u8 *c = *(u8 **) &ctx;

    if (c != 0) {
        PSJSObject *o = new Class_000FE988(ctx);
        if (o != 0) {
            switch (type) {
            case 1:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF4);
                break;
            case 2:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF8);
                break;
            case 3:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xFC);
                break;
            case 4:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x100);
                break;
            case 5:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x104);
                break;
            case 6:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x108);
                break;
            default:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF0);
                break;
            }
            if (msg != 0) {
                unsigned short *buf = func_0002F1C4(msg);
                psjsname *nm = (psjsname *) (*(u8 **) &ctx + 0xC0);
                o->SetAttr(*nm, PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(buf))));
                PSJS_Free(buf);
            }
        }
        r = PSJSValueImpl::NewFromPool(ctx, o);
    }
    return r;
}

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE2FC);
#endif

extern "C" void func_0001B4D0(PSJSContext const &ctx, int x, u8 f);

extern "C" void func_0001B4D0(PSJSContext const &ctx, int x, u8 f) {
    PSJSValueImpl::NewFromPool(ctx, new Class_000FEE50(ctx, x, f));
}

struct V212 { PSJSValueImpl **d; int n; int cap; };
extern "C" void func_000212DC(V212 *v);

PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const &ctx) {
    u8 *c = *(u8 **) &ctx;

    if (c == 0) {
        return PSJSValue((PSJSValueImpl *) 0);
    }
    PafArray<PSJSValueImpl *> &pool = *(PafArray<PSJSValueImpl *> *) (c + 0x94);
    if (pool.count == 0) {
        void *obj = PSJSObject::operator new(0x1C);
        ::new (obj) PSJSObject(ctx);
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj));
    }
    PSJSValue v((&pool[pool.count])[-1]);
    func_000212DC((V212 *) &pool);
    return v;
}

// symbol: _Z33PSJS_RecycleValue_TemporaryObjectRK11PSJSContextR9PSJSValue

void PSJS_RecycleValue_TemporaryObject(PSJSContext const &ctx, PSJSValue &v) {
    u8 *c = *(u8 **) &ctx;
    u8 *pool;
    PSJSValueImpl *impl;

    if (c == 0) {
        return;
    }
    pool = c + 0x94;
    if (*(u32 *) (pool + 4) >= 5) {
        return;
    }
    impl = v.impl;
    if (impl != 0) {
        if (impl->refCount != 1) {
            return;
        }
        func_0002B5E0(impl->type == 9 ? (s32) impl->obj : 0);
    } else {
        func_0002B5E0(0);
    }
    func_00021250(pool, &v);
}

M2C_UNK *func_0001B6A8(void) {
    return &D_000FE8B0;
}

s32 *func_0001B6B4(void) {
    return &D_000FEAF0;
}

s32 *func_0001B6C0(void) {
    return &D_000FE9B8;
}

s32 *func_0001B6CC(void) {
    return &D_000FEFE0;
}

unsigned short const *PSJS_ClassType_Array() {
    return (unsigned short const *) &D_000FE768;
}

unsigned short const *PSJS_ClassType_NativeFunc() {
    return (unsigned short const *) &D_000FEDB8;
}

unsigned short const *PSJS_ClassType_ScriptFunc() {
    return (unsigned short const *) &D_000FEF60;
}

s32 *func_0001B6FC(void) {
    return &D_000FE970;
}

#if FW_VERSION != 100
#if FW_VERSION == 100
struct Vec_1B708 {
    s32 *data;
    s32 count;
    s32 &back() { return *(data + count - 1); }
};

extern "C" void func_00021250(void *, void *);
extern "C" void func_000214B0(void *);

extern "C" s32 func_0001B708(const PSJSContext &ctx, s32 *pc, s32 *depth, s32 *sp_base, s32 catch_pc, void *err) {
    char *impl = *(char **) &ctx;
    Vec_1B708 *stack = (Vec_1B708 *) (impl + 0x44);
    s32 diff = stack->count - *sp_base;
    while (diff > 0) {
        func_000212DC((V212 *) stack);
        diff--;
    }
    func_00021250(stack, err);
    if (catch_pc >= 0 && *pc < catch_pc) {
        *pc = catch_pc;
        return 1;
    }
    if (*depth > 0) {
        Vec_1B708 *cs = (Vec_1B708 *) (*(char **) &ctx + 0x54);
        *pc = cs->back();
        (*depth)--;
        func_000214B0(cs);
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001B708);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001B804);

extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);

extern "C" void func_0001ECFC() {
    s32 *p = (s32 *) operator new(4);
    *p = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    D_0010F1B8 = p;
}

extern "C" void func_0001ED4C() {
    s32 *s = D_0010F1B8;
    if (__builtin_expect(s != 0, 0)) {
        sceKernelDeleteSema(*s);
        _ZdlPv(s);
    }
}

#if FW_VERSION == 100
extern "C" s32 func_0001B804(const PSJSContext *, s32, PSJSValue *, s32);

extern "C" s32 func_0001ED90(int ctx_) {
    const PSJSContext &ctx = *(const PSJSContext *) ctx_;
    if (*(void **) &ctx == NULL) {
        return -4;
    }
    PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
    if (func_0001B804(&ctx, 0, &v, 0) == 0) {
        func_000212DC((V212 *) (*(char **) &ctx + 0x44));
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001ED90);
#endif

#if FW_VERSION == 100
struct PSJSNativeObj;
extern "C" s32 func_0002A834(PSJSNativeObj *self, const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret);

struct PSJSObjV_Exec {
    void **vtable;
    u8 pad[0x18];
    s32 unk1C;
    s32 IsKindOf(void *rtti) {
        typedef s32 (*Fn)(void *, void *);
        return ((Fn)vtable[3])(this, rtti);
    }
};

struct PSJSStack_Exec {
    PSJSValue *data;
    s32 count;
};

int PSJS_ExecFunc(const PSJSContext &ctx, const PSJSValue &fn, PSJSValue &self, int argc, PSJSValue *argv, PSJSValue *ret) {
    if (*(void **)&ctx != NULL) {
        int rc = -4;
        if (fn.impl != NULL && fn.impl->type == 9) {
            PSJSObjV_Exec *obj = (PSJSObjV_Exec *)fn.impl->obj;
            PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_000FEF60)) ? obj : NULL;
            if (fobj != NULL) {
                s32 code = fobj->unk1C;
                s32 env = func_0001A7E4(*(CtxImpl_1A7E4 **)&ctx, ctx, argc, argv, fn, (ScriptFunc_1A7E4 *)fobj);
                s32 ok = func_0001B804(&ctx, env, &self, code);
                char *cimpl = *(char **)&ctx;
                PSJSStack_Exec *stk = (PSJSStack_Exec *)(cimpl + 0x44);
                *ret = stk->data[stk->count - 1];
                func_000212DC((V212 *)stk);
                func_0001AA40(*(u8 **)&ctx, env);
                if (ok) return 0;
                return -1;
            }
            PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_000FEDB8)) ? obj : NULL;
            if (nobj != NULL) {
                s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
                if (func_0002A834((PSJSNativeObj *)nobj, ctx, (s32)&self, mode, argc, (s32)argv, *ret)) return 0;
                return -1;
            }
            *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function exec error(illegal function value)");
        }
        return rc;
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function exec error(illegal context)");
    return -4;
}

int PSJS_InternalExecFunc(const PSJSContext &ctx, const PSJSValue &fn, PSJSValue &self, int argc, PSJSValue *argv, PSJSValue *ret) {
    if (*(void **)&ctx != NULL && fn.impl != NULL && fn.impl->type == 9) {
        PSJSObjV_Exec *obj = (PSJSObjV_Exec *)fn.impl->obj;
        PSJSObjV_Exec *fobj = (obj && obj->IsKindOf(&D_000FEF60)) ? obj : NULL;
        if (fobj != NULL) {
            s32 code = fobj->unk1C;
            s32 env = func_0001A7E4(*(CtxImpl_1A7E4 **)&ctx, ctx, argc, argv, fn, (ScriptFunc_1A7E4 *)fobj);
            s32 ok = func_0001B804(&ctx, env, &self, code);
            char *cimpl = *(char **)&ctx;
            PSJSStack_Exec *stk = (PSJSStack_Exec *)(cimpl + 0x44);
            *ret = stk->data[stk->count - 1];
            func_000212DC((V212 *)stk);
            func_0001AA40(*(u8 **)&ctx, env);
            if (ok) return 0;
            return -1;
        }
        PSJSObjV_Exec *nobj = (obj && obj->IsKindOf(&D_000FEDB8)) ? obj : NULL;
        if (nobj != NULL) {
            s32 mode = (self.impl && self.impl->type == 9) ? 2 : 1;
            if (func_0002A834((PSJSNativeObj *)nobj, ctx, (s32)&self, mode, argc, (s32)argv, *ret)) return 0;
            return -1;
        }
    }
    *ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "Scriptfunc exec error");
    return -4;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
INCLUDE_ASM("nonmatchings/pafmini_00FB08", _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
#endif

extern "C" void func_0001F1E0(void);
extern "C" void func_0001F1E0(void) { sceKernelWaitSema(*D_0010F1B8, 1, 0); }

void func_0001F20C(void) {
    sceKernelSignalSema(*D_0010F1B8, 1);
}

s32 func_0001F234(void) {
    return 1;
}

s32 func_0001F23C(void) {
    return 1;
}

#if FW_VERSION == 100
extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
static inline bool is_nan_val(const PSJSValue &v) {
    PSJSValueImpl *p = *(PSJSValueImpl *const *)&v;
    return p != NULL && *(s32 *)((u8 *)p + 4) == 5;
}
extern "C" s32 func_0001F244(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        if (is_nan_val(func_00031A50(argv[0], ctx))) {
            ret = PSJSValueImpl::NewFromPool(ctx, true);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        }
        return 1;
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "isNaN()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001F244);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0001F304(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        PSJSValue num = func_00031A50(argv[0], ctx);
        PSJSValueImpl *p = *(PSJSValueImpl **)&num;
        if (p != NULL && *(s32 *)((u8 *)p + 4) == 5) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else if (p != NULL && *(s32 *)((u8 *)p + 4) == 6) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else if (p != NULL && *(s32 *)((u8 *)p + 4) == 7) {
            ret = PSJSValueImpl::NewFromPool(ctx, false);
        } else {
            ret = PSJSValueImpl::NewFromPool(ctx, true);
        }
        return 1;
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "isFinite()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001F304);
#endif

#if FW_VERSION == 100
extern const float D_000FE710;
extern "C" s32 func_0001F3D4(const PSJSContext &ctx, s32 a1, s32 a2, s32 argc, const PSJSValue *argv, PSJSValue &ret) {
    if (argc <= 0) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "parseInt()");
        return 0;
    }
    s32 radix = 10;
    if (argc >= 2) {
        radix = argv[1].ToInt32();
        if (radix == 0) {
            radix = 10;
        } else if (radix < 2 || radix > 36) {
            ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32)) func_0002FC50)(ctx, 5);
            return 1;
        }
    }
    psjsstring s = argv[0].ToString();
    const u16 *p = s.c_str();
    s32 hasDigit = 0;
    while (*p == 0x20 || *p == 0x09 || *p == 0x0D || *p == 0x0A || *p == 0x0B || *p == 0x0C) {
        p++;
    }
    s32 sign = (*p == '-') ? -1 : 1;
    if (*p == '+' || *p == '-') {
        p++;
    }
    s32 val = 0;
    if (*p == '0') {
        p++;
        if (*p == 'x' || *p == 'X') {
            p++;
            radix = 16;
        } else {
            radix = 8;
            hasDigit = 1;
        }
    }
    for (; *p != 0; p++) {
        s32 d;
        if (*p >= '0' && *p <= '9') {
            d = *p - '0';
        } else if (*p >= 'a' && *p <= 'z') {
            d = *p - 'a' + 10;
        } else if (*p >= 'A' && *p <= 'Z') {
            d = *p - 'A' + 10;
        } else {
            break;
        }
        if (d >= radix) {
            break;
        }
        val = val * radix + d;
        hasDigit = 1;
    }
    if (hasDigit == 0) {
        ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32)) func_0002FC50)(ctx, 5);
    } else if (val == 0 && sign == -1) {
        ret = PSJSValueImpl::NewFromPool(ctx, D_000FE710);
    } else {
        ret = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(ctx, (int) (val * sign));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001F3D4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001F67C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE574);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE590);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE59C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE5B0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE5C8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE5E8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE600);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE614);

#if FW_VERSION == 100
struct Val_22940;
extern "C" {
extern u16 D_000FE574[];
extern u16 D_000FE590[];
extern u16 D_000FE59C[];
extern u16 D_000FE5B0[];
extern u16 D_000FE5C8[];
extern u16 D_000FE5E8[];
extern u16 D_000FE600[];
extern u16 D_000FE614[];
extern PSJSAPIEntry D_0010DC6C[];
extern PSJSAPIEntry D_0010DD3C[];
extern PSJSAPIEntry D_0010DD6C[];
extern PSJSAPIEntry D_0010DDAC[];
extern PSJSAPIEntry D_0010DDF0[];
extern PSJSAPIEntry D_0010DF20[];
extern PSJSAPIEntry D_0010DF50[];
extern PSJSAPIEntry D_0010DFB0[];
extern PSJSAPIEntry D_0010DFE0[];
void func_00031D44(PSJSValue *, const PSJSValue &);
void func_00026E08(const PSJSContext &, PSJSValue &);
void func_00026464(const PSJSContext &, PSJSValue &);
void func_00027758(const PSJSContext &, PSJSValue &);
void func_0001F67C();
s32 func_0002B5FC(const PSJSContext &, void *, int, int, PSJSValue *, PSJSValue *);
s32 func_00022940(void *, void *, s32, s32, Val_22940 *, void *);
void func_0002D044();
void func_0002E8A0();
s32 func_000256DC(const PSJSContext &, void *, s32, s32, PSJSValue *, PSJSValue *);
int func_00026B9C(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
int func_0002621C(const PSJSContext &, const PSJSValue &, int, int, PSJSValue *, PSJSValue &);
int func_00025ADC(void *, int, int, int, void *, void *);
int func_00025B78(void *, int, int, int, void *, void *);
int func_00025C14(void *, int, int, int, void *, void *);
int func_00025CB0(void *, int, int, int, void *, void *);
int func_00025D4C(void *, int, int, int, void *, void *);
int func_00025DE8(void *, int, int, int, void *, void *);
int func_00025E84(void *, int, int, int, void *, void *);
}

struct CtxImpl_1FA58 {
    u8 pad00[0xB0];
    psjsname nProto;   /* 0xB0 */
    u8 padB4[0x0C];
    psjsname nMsg;     /* 0xC0 */
    psjsname nName;    /* 0xC4 */
    u8 padC8[0x08];
    PSJSValue protos[15]; /* 0xD0..0x108 */
};

extern "C" void func_0001FA58(PSJSContext *ctx) {
    CtxImpl_1FA58 **cptr = (CtxImpl_1FA58 **)ctx;
    (*cptr)->protos[0] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[1] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[2] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[3] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[4] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[5] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[6] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[7] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[8] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[9] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[10] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[11] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[12] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[13] = PSJS_BuildValueImpl_Object(*ctx);
    (*cptr)->protos[14] = PSJS_BuildValueImpl_Object(*ctx);

    func_00031D44(&(*cptr)->protos[0], PSJSValue((PSJSValueImpl *)NULL));
    func_00031D44(&(*cptr)->protos[1], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[2], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[3], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[4], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[5], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[6], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[7], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[8], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[9], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[10], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[11], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[12], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[13], (*cptr)->protos[0]);
    func_00031D44(&(*cptr)->protos[14], (*cptr)->protos[0]);

    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[6], D_0010DD3C);  /* 0xE8 Boolean */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[3], D_0010DDAC);  /* 0xDC Int */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[4], D_0010DD6C);  /* 0xE0 Float */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[0], D_0010DF50);  /* 0xD0 Object */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[7], D_0010DC6C);  /* 0xEC Array */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[5], D_0010DFE0);  /* 0xE4 String */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[1], D_0010DFB0);  /* 0xD4 Function */
    ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, (*cptr)->protos[2], D_0010DF20);  /* 0xD8 Error? */

    ctx->RegistGlobal("write", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F234, 1));
    ctx->RegistGlobal("writeln", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F23C, 1));
    ctx->RegistGlobal("parseInt", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F3D4, 2));
    ctx->RegistGlobal("parseFloat", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F67C, 1));
    ctx->RegistGlobal("isNaN", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F244, 1));
    ctx->RegistGlobal("isFinite", ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0001F304, 1));

    PSJSValueImpl *vObj_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002B5FC, 1);
    PSJSValue vObj(vObj_imp);
    ctx->RegistGlobal("Object", vObj_imp);
    vObj.SetAttr((*cptr)->nProto, (*cptr)->protos[0]);

    PSJSValueImpl *vArr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00022940, 1);
    PSJSValue vArr(vArr_imp);
    ctx->RegistGlobal("Array", vArr_imp);
    vArr.SetAttr((*cptr)->nProto, (*cptr)->protos[7]);

    PSJSValueImpl *vStr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002D044, 1);
    PSJSValue vStr(vStr_imp);
    ctx->RegistGlobal("String", vStr_imp);
    vStr.SetAttr((*cptr)->nProto, (*cptr)->protos[5]);

    PSJSValue vFromCC(((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002E8A0, 1));
    vStr.SetAttr(psjsname(*ctx, D_000FE574, 12), vFromCC);

    PSJSValueImpl *vBool_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_000256DC, 1);
    PSJSValue vBool(vBool_imp);
    ctx->RegistGlobal("Boolean", vBool_imp);
    vBool.SetAttr((*cptr)->nProto, (*cptr)->protos[6]);

    PSJSValueImpl *vInt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00026B9C, 1);
    PSJSValue vInt(vInt_imp);
    ctx->RegistGlobal("Int", vInt_imp);
    vInt.SetAttr((*cptr)->nProto, (*cptr)->protos[3]);
    func_00026E08(*ctx, vInt);

    PSJSValueImpl *vFlt_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_0002621C, 1);
    PSJSValue vFlt(vFlt_imp);
    ctx->RegistGlobal("Float", vFlt_imp);
    vFlt.SetAttr((*cptr)->nProto, (*cptr)->protos[4]);
    func_00026464(*ctx, vFlt);

    PSJSValueImpl *vErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025ADC, 1);
    PSJSValue vErr(vErr_imp);
    ctx->RegistGlobal("Error", vErr_imp);
    vErr.SetAttr((*cptr)->nProto, (*cptr)->protos[8]);
    (*cptr)->protos[8].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE590))));
    (*cptr)->protos[8].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vEvalErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025B78, 1);
    PSJSValue vEvalErr(vEvalErr_imp);
    ctx->RegistGlobal("EvalError", vEvalErr_imp);
    vEvalErr.SetAttr((*cptr)->nProto, (*cptr)->protos[9]);
    (*cptr)->protos[9].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE59C))));
    (*cptr)->protos[9].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRangeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025C14, 1);
    PSJSValue vRangeErr(vRangeErr_imp);
    ctx->RegistGlobal("RangeError", vRangeErr_imp);
    vRangeErr.SetAttr((*cptr)->nProto, (*cptr)->protos[10]);
    (*cptr)->protos[10].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5B0))));
    (*cptr)->protos[10].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vRefErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025CB0, 1);
    PSJSValue vRefErr(vRefErr_imp);
    ctx->RegistGlobal("ReferenceError", vRefErr_imp);
    vRefErr.SetAttr((*cptr)->nProto, (*cptr)->protos[11]);
    (*cptr)->protos[11].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5C8))));
    (*cptr)->protos[11].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vSynErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025D4C, 1);
    PSJSValue vSynErr(vSynErr_imp);
    ctx->RegistGlobal("SyntaxError", vSynErr_imp);
    vSynErr.SetAttr((*cptr)->nProto, (*cptr)->protos[12]);
    (*cptr)->protos[12].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE5E8))));
    (*cptr)->protos[12].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vTypeErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025DE8, 1);
    PSJSValue vTypeErr(vTypeErr_imp);
    ctx->RegistGlobal("TypeError", vTypeErr_imp);
    vTypeErr.SetAttr((*cptr)->nProto, (*cptr)->protos[13]);
    (*cptr)->protos[13].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE600))));
    (*cptr)->protos[13].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vURIErr_imp = ((PSJSValueImpl *(*)(const PSJSContext &, void *, u8))func_0001B4D0)(*ctx, (void *)func_00025E84, 1);
    PSJSValue vURIErr(vURIErr_imp);
    ctx->RegistGlobal("URIError", vURIErr_imp);
    vURIErr.SetAttr((*cptr)->nProto, (*cptr)->protos[14]);
    (*cptr)->protos[14].SetAttr((*cptr)->nName, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring(D_000FE614))));
    (*cptr)->protos[14].SetAttr((*cptr)->nMsg, PSJSValue(PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)NULL))));

    PSJSValueImpl *vMath_imp = PSJS_BuildValueImpl_Object(*ctx);
    PSJSValue vMath(vMath_imp);
    if (ctx->RegistGlobal("Math", vMath_imp)) {
        ((void (*)(PSJSContext *, PSJSValue &, const PSJSAPIEntry *))scePaf_DBD69B7B)(ctx, vMath, D_0010DDF0);
        func_00027758(*ctx, vMath);
    }

    ctx->RegistGlobal("undefined", PSJSValueImpl::NewFromPool(*ctx));
    ctx->RegistGlobal("NaN", ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_0002FC50)(*ctx, 5));
    ctx->RegistGlobal("Infinity", ((PSJSValueImpl *(*)(const PSJSContext &, s32))func_0002FC50)(*ctx, 6));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0001FA58);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE708);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE70C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE710);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE714);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE718);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE71C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE738);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE768);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE774);

struct SI_ayD1Ev;
struct Arr_ayD1Ev { SI_ayD1Ev **p; s32 n; };

PSJSValueArray::~PSJSValueArray() {
    Arr_ayD1Ev *a = (Arr_ayD1Ev *)this;
    SI_ayD1Ev **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_ayD1Ev *s = *(SI_ayD1Ev **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((PSJSValueImpl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_00020D28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

struct SI_020D38;
struct Arr_020D38 { SI_020D38 **p; s32 n; };
extern "C" void func_00020D38(Arr_020D38 *a);

extern "C" void func_00020D38(Arr_020D38 *a) {
    SI_020D38 **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020D38 *s = *(SI_020D38 **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((psjsstring_impl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_00020DAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

struct SI_020DBC;
struct Arr_020DBC { SI_020DBC **p; s32 n; };
extern "C" void func_00020DBC(Arr_020DBC *a);

extern "C" void func_00020DBC(Arr_020DBC *a) {
    SI_020DBC **p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 4;
        if (i >= 0) {
            do {
                SI_020DBC *s = *(SI_020DBC **)((u8 *)p + o);
                i--;
                if (__builtin_expect(s != 0, 0)) { ((psjsname_impl *)(s))->DecRef(); p = a->p; }
                o = i * 4;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_00020E30(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

struct SI_020E40;
struct E_020E40 { s32 a; SI_020E40 *s; }; struct Arr_020E40 { E_020E40 *p; s32 n; };
extern "C" void func_00020E40(Arr_020E40 *a);

extern "C" void func_00020E40(Arr_020E40 *a) {
    E_020E40 *p = a->p;
    if (p) {
        s32 i = a->n - 1;
        s32 o = i * 8;
        if (i >= 0) {
            do {
                SI_020E40 *s = ((E_020E40 *)((u8 *)p + o))->s;
                i--;
                if (__builtin_expect(s != 0, 0)) { ((PSJSValueImpl *)(s))->DecRef(); p = a->p; }
                o = i * 8;
            } while (i >= 0);
        }
        PSJSHeap::private_free((void *)(p));
    }
}

void func_00020EB4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00020EC4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

struct A20ED4 { void *p; int n; };

extern "C" void func_00020ED4(A20ED4 *a) {
    void *p = a->p;
    if (p) {
        for (int i = a->n - 1; i >= 0; i--) {}
        PSJSHeap::private_free(p);
    }
}

void func_00020F14(void *arg0) {
    func_00021570(arg0);
}

void func_00020F30(void) {
    func_00021580();
}

void func_00020F4C_v100(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_0002159C((s32) arg0, arg1);
    }
}

struct R_00020F80 { int rc; };
struct V_00020F80 { R_00020F80 **d; int n; int cap; };
extern "C" void func_00020F80(V_00020F80 *v, R_00020F80 **xp);

extern "C" void func_00020F80(V_00020F80 *v, R_00020F80 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_00020F80 *,int))func_0002159C)(v, v->cap + 10);
    R_00020F80 **p = ((R_00020F80 **(*)(int,void *))func_0002F028)(4, v->d + v->n);
    R_00020F80 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}

void func_0002100C_v100(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000216B4((s32) arg0, arg1);
    }
}

struct R_1040 { int rc; };
struct V_1040 { R_1040 **d; int n; int cap; };
extern "C" void func_00021040(V_1040 *v, R_1040 **xp);

extern "C" void func_00021040(V_1040 *v, R_1040 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_1040 *,int))func_000216B4)(v, v->cap + 10);
    R_1040 **p = ((R_1040 **(*)(int,void *))func_0002A0B0)(4, v->d + v->n);
    R_1040 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}

void func_000210CC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000217CC((s32) arg0, arg1);
    }
}

#if FW_VERSION == 100
struct PSJSVal_21100 {
    long tag;
    PSJSValueImpl *impl;
};
struct Vec_21100 {
    PSJSVal_21100 *d;
    s32 n;
    s32 cap;
};
extern "C" void func_00021100(Vec_21100 *v, const PSJSVal_21100 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) {
        func_000217CC((s32) v, v->cap + 10);
    }
    PSJSVal_21100 *p = &v->d[v->n];
    if (p != 0) {
        p->tag = x->tag;
        p->impl = x->impl;
        if (p->impl != 0) {
            p->impl->refCount++;
        }
    }
    v->n++;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00021100);
#endif

void func_00021194(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000218DC((s32) arg0, arg1);
    }
}

struct V211 { PSJSValueImpl **d; int n; int cap; };

extern "C" void func_000211C8(V211 *v) {
    PSJSValueImpl **d = v->d;
    if (d) {
        int i = 0;
        for (; i < v->n; ) {
            PSJSValueImpl **e = d + i;
            PSJSValueImpl *p = e[0];
            i++;
            if (__builtin_expect(p != 0, 0)) {
                p->DecRef();
                d = v->d;
            }
        }
        PSJSHeap::private_free(d);
        v->d = 0;
        v->n = 0;
        v->cap = 0;
    }
}

struct R_1250 { int rc; };
struct V_1250 { R_1250 **d; int n; int cap; };
extern "C" void f__1250(V_1250 *v, R_1250 **xp) __asm__("func_00021250");

extern "C" void f__1250(V_1250 *v, R_1250 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_1250 *,int))func_000218DC)(v, v->cap + 10);
    R_1250 **p = ((R_1250 **(*)(int,void *))func_00032DF8)(4, v->d + v->n);
    R_1250 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}

extern "C" void func_000212DC(V212 *v) {
    PSJSValueImpl **d = v->d; int n = v->n; PSJSValueImpl **e = d + n; PSJSValueImpl *r = e[-1];
    if (__builtin_expect(r != 0, 0)) {
        r->DecRef();
    }
    int m = v->n - 1;
    v->n = m;
    if (m < v->cap - 0x14) ((void(*)(void *,int))func_000218DC)(v, v->cap - 0xA);
}

#if FW_VERSION == 100
struct Val_21358 {
    PSJSValueImpl *impl;
    static void *operator new(u32 sz, void *p) { return (void *) func_00032DF8((s32) sz, (s32) p); }
    Val_21358() : impl(0) {}
    Val_21358(const Val_21358 &o) : impl(o.impl) {
        if (impl != 0) (*(s32 *)impl)++;
    }
    ~Val_21358() {
        if (impl != 0) impl->DecRef();
    }
};

struct Vec_21358 {
    Val_21358 *data;
    s32 size;
    s32 cap;
};

extern "C" void func_00021358(u8 *self_, s32 new_size) {
    Vec_21358 *self = (Vec_21358 *) self_;
    if (new_size < self->size) {
        s32 cap = self->cap;
        while (new_size < self->size) {
            self->data[self->size - 1].~Val_21358();
            self->size--;
            if (self->size < cap - 20) {
                cap -= 10;
            }
        }
        if (self->cap != cap) {
            func_000218DC((s32) self, cap);
        }
    } else if (self->size < new_size) {
        s32 cap = self->cap;
        while (cap < new_size) {
            cap += 10;
        }
        if (self->cap != cap) {
            func_000218DC((s32) self, cap);
        }
        Val_21358 val;
        for (s32 i = self->size; i < new_size; i++) {
            new (&self->data[i]) Val_21358(val);
        }
        self->size = new_size;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00021358);
#endif

void func_000214B0(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000219F4(arg0, temp_v1 - 0xA);
    }
}

struct E_14F4 { int a[1]; };
struct V_14F4 { E_14F4 *d; int n; int cap; };
extern "C" void func_000214F4(V_14F4 *v, E_14F4 *x);

extern "C" void func_000214F4(V_14F4 *v, E_14F4 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) ((void(*)(V_14F4 *,int))func_000219F4)(v, v->cap + 10);
    E_14F4 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

void func_00021570(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00021580(void) {
#if FW_VERSION == 100
    ((void (*)(void)) func_00021AB8)();
#else
    func_00021AB8();
#endif
}

struct V_0002159C { psjsstring_impl **d; int n; int cap; };

extern "C" void func_0002159C(s32 vv, s32 cap) {
    V_0002159C *v = (V_0002159C *)vv;
    if (!v->d) {
        v->d = (psjsstring_impl **)func_0002767C(cap << 2);
        v->cap = cap;
        return;
    }
    psjsstring_impl **nd = (psjsstring_impl **)func_0002767C(cap << 2);
    for (int i = 0; i < v->n; i++) {
        psjsstring_impl **s = v->d + i;
        psjsstring_impl **p = ((psjsstring_impl **(*)(int, void *))func_0002F028)(4, nd + i);
        psjsstring_impl *x = *s;
        *p = x;
        if (x) x->refCount = x->refCount + 1;
    }
    for (int j = 0; j < v->n; j++) {
        psjsstring_impl **q = v->d + j;
        if (*q) (*q)->DecRef();
    }
    psjsstring_impl **o = v->d;
    PSJSHeap::private_free(o);
    v->d = nd;
    v->cap = cap;
}

struct V_000216B4 { psjsname_impl **d; int n; int cap; };

extern "C" void func_000216B4(s32 vv, s32 cap) {
    V_000216B4 *v = (V_000216B4 *)vv;
    if (!v->d) {
        v->d = (psjsname_impl **)func_0002767C(cap << 2);
        v->cap = cap;
        return;
    }
    psjsname_impl **nd = (psjsname_impl **)func_0002767C(cap << 2);
    for (int i = 0; i < v->n; i++) {
        psjsname_impl **s = v->d + i;
        psjsname_impl **p = ((psjsname_impl **(*)(int, void *))func_0002A0B0)(4, nd + i);
        psjsname_impl *x = *s;
        *p = x;
        if (x) x->refCount = x->refCount + 1;
    }
    for (int j = 0; j < v->n; j++) {
        psjsname_impl **q = v->d + j;
        if (*q) (*q)->DecRef();
    }
    psjsname_impl **o = v->d;
    PSJSHeap::private_free(o);
    v->d = nd;
    v->cap = cap;
}

struct E_217CC { void *k; PSJSValueImpl *v; };
struct V_000217CC { E_217CC *d; int n; int cap; };

extern "C" void func_000217CC(s32 vv, s32 cap) {
    V_000217CC *v = (V_000217CC *)vv;
    if (!v->d) {
        v->d = (E_217CC *)func_0002767C(cap << 3);
        v->cap = cap;
        return;
    }
    E_217CC *nd = (E_217CC *)func_0002767C(cap << 3);
    int i = 0; while (i < v->n) {
        E_217CC *p = nd + i;
        E_217CC *s = v->d + i;
        i++;
        if (p) {
            p->k = s->k;
            p->v = s->v;
            if (p->v) p->v->refCount = p->v->refCount + 1;
        }
    }
    for (int j = 0; j < v->n; j++) {
        E_217CC *q = v->d + j;
        if (q->v) q->v->DecRef();
    }
    E_217CC *o = v->d;
    PSJSHeap::private_free(o);
    v->d = nd;
    v->cap = cap;
}

struct V_000218DC { PSJSValueImpl **d; int n; int cap; };

extern "C" void func_000218DC(s32 vv, s32 cap) {
    V_000218DC *v = (V_000218DC *)vv;
    if (!v->d) {
        v->d = (PSJSValueImpl **)func_0002767C(cap << 2);
        v->cap = cap;
        return;
    }
    PSJSValueImpl **nd = (PSJSValueImpl **)func_0002767C(cap << 2);
    for (int i = 0; i < v->n; i++) {
        PSJSValueImpl **s = v->d + i;
        PSJSValueImpl **p = ((PSJSValueImpl **(*)(int, void *))func_00032DF8)(4, nd + i);
        PSJSValueImpl *x = *s;
        *p = x;
        if (x) x->refCount = x->refCount + 1;
    }
    for (int j = 0; j < v->n; j++) {
        PSJSValueImpl **q = v->d + j;
        if (*q) (*q)->DecRef();
    }
    PSJSValueImpl **o = v->d;
    PSJSHeap::private_free(o);
    v->d = nd;
    v->cap = cap;
}

struct VArrE219F4 { s32 v; ~VArrE219F4() {} };
struct VArr219F4 { VArrE219F4 *data; s32 count; s32 capacity; };

void func_000219F4(void *arg0, s32 n) {
    VArr219F4 *a = (VArr219F4 *) arg0;
    if (a->data == 0) {
        a->data = (VArrE219F4 *) func_0002767C(n * 4);
        a->capacity = n;
        return;
    }
    VArrE219F4 *nd = (VArrE219F4 *) func_0002767C(n * 4);
    s32 i = 0;
    if (a->count > 0)
    do {
        VArrE219F4 *s = &a->data[i];
        VArrE219F4 *p = &nd[i];
        if (p != 0) {
            *p = *s;
        }
        i++;
    } while (i < a->count);
    VArrE219F4 *old = a->data;
    for (s32 i = 0; i < a->count; i++) {
        old[i].~VArrE219F4();
    }
    PSJSHeap::private_free(old);
    a->data = nd;
    a->capacity = n;
}

#if FW_VERSION == 100
struct HashNode_21AB8 {
    HashNode_21AB8 *prev;
    HashNode_21AB8 *next;
};
struct HashTable_21AB8 {
    HashNode_21AB8 **buckets;
    s32 bucket_count;
    s32 count;
};
extern "C" void func_00021AB8(void *t_) {
    HashTable_21AB8 *t = (HashTable_21AB8 *) t_;
    for (s32 i = 0; i < t->bucket_count; i++) {
        HashNode_21AB8 *n = t->buckets[i];
        while (n != 0) {
            HashNode_21AB8 *next = n->next;
            PSJSHeap::private_free(n);
            n = next;
        }
    }
    {
        HashNode_21AB8 **b = t->buckets;
        PSJSHeap::private_free(b);
    }
    t->buckets = 0;
    t->bucket_count = 0;
    t->count = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00021AB8);
#endif

#if FW_VERSION == 100
struct Alloc_21B50 {
    Alloc_21B50() {}
};

struct Arr_21B50 {
    PSJSValue *elems;
    s32 count;
    Arr_21B50(const Alloc_21B50 &a = Alloc_21B50()) { func_00020EB4(this, (void *) &a); }
    void Resize(s32 n) {
        if (n != count) {
            func_00021358((u8 *) this, n);
        }
    }
    void ResizeDirect(s32 n) { func_00021358((u8 *) this, n); }
};

class PSJSArgs : public PSJSObject {
public:
    PSJSValue f1C;
    Arr_21B50 arr;
    PSJSArgs(const PSJSContext &ctx, s32 count, PSJSValue *vals, PSJSValue *extra);
    virtual ~PSJSArgs();
};

PSJSArgs::PSJSArgs(const PSJSContext &ctx, s32 count, PSJSValue *vals, PSJSValue *extra)
    : PSJSObject(ctx), f1C((PSJSValueImpl *) 0) {
    proto = *(PSJSValue *) (*(char **) &ctx + 0xD0);
    arr.ResizeDirect(count);
    for (s32 i = 0; i < count; i++) {
        PSJSValue *p = vals + i;
        arr.elems[i].Assign(ctx, p->impl);
    }
    f1C.Assign(ctx, extra->impl);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00021B50);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00021C38);
#endif

s32 func_00021D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE71C;
}

extern "C" s32 func_00021D34(s32 a0, s32 a1);

extern "C" s32 func_00021D34(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE71C) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}

s32 *func_00021D68(void) {
    return &D_000FEE80;
}

extern "C" int func_00021D74(int *p, int *n, void *out) {
    register int *ctx __asm__("$9") = (int *)p[6];
    register int key __asm__("$8") = n[0];
    if (__builtin_expect(key != ((int **)ctx)[0][0xB4 / 4], 0)) {
        if (__builtin_expect(key != ((int **)ctx)[0][0xB8 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), (PSJSValue *)(out)));
        if (out) ((PSJSValue *)(out))->operator=(*(PSJSValue *)(p + 7));
        return 1;
    }
    if (out) ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(p[9])))));
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00021E04);

extern "C" void func_00021E98(int *p, int *n) {
    int *k = *(int **)p[6];
    if (n[0] != k[0xB4 / 4]) {
        if (__builtin_expect(n[0] == k[0xB8 / 4], 1)) {
            ((PSJSValue *)(p + 7))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)((void *)p[6])))));
        } else {
            ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
        }
    }
}

extern "C" int func_00021EFC(char *t, int i, char *out) {
    if (i >= 0 && i < *(int *) (t + 0x24)) {
        if (out) {
            ((PSJSValue *)(out))->operator=(*(PSJSValue *)(*(char **) (t + 0x20) + i * 4));
        }
        return 1;
    }
    if (out) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(*(char **) (t + 0x18))))));
    }
    return 0;
}

struct HO_021F70 { u8 pad[0x18]; s32 ctx; s32 pad2; u8 *data; s32 n; };
extern "C" void func_00021F70(HO_021F70 *a, s32 i, s32 *v);

extern "C" void func_00021F70(HO_021F70 *a, s32 i, s32 *v) {
    u8 *arr = (u8 *)a + 0x20;
    if (i >= *(s32 *)(arr + 4)) { func_00021358(arr, i + 1); }
    if (i >= 0) {
        if (i < *(s32 *)(arr + 4)) { ((PSJSValue *)(*(u8 **)arr + i * 4))->Assign(*(PSJSContext const *)a->ctx, (PSJSValueImpl *)*v); }
    }
}

struct S2200C { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void func_0002200C(S2200C *o, s32 i);

extern "C" void func_0002200C(S2200C *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x24)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x20) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}

struct V22064 { PSJSValueImpl **d; int n; int cap; };
struct S22064 { char p[0x1C]; PSJSValueImpl *k; V22064 v; };

extern "C" void func_00022064(S22064 *t) {
    unsigned i = 0;
    V22064 *vv = &t->v;
    if (vv->n != 0) {
        do {
            PSJSValueImpl **e = t->v.d + i;
            i++;
            PSJSValueImpl *p = *e;
            if (__builtin_expect(p != 0, 0)) p->DecRef();
            else __asm__ volatile("" ::: "memory");
            *e = 0;
        } while (i < (unsigned) vv->n);
    }
    if (t->k) t->k->DecRef();
    t->k = 0;
    func_0002B5E0(t);
}

#if FW_VERSION == 100
extern "C" void func_00022110(PSJSArgs *self, s32 count, PSJSValue *vals, PSJSValue *extra) {
    self->arr.Resize(count);
    const PSJSContext &ctx = *self->context;
    for (s32 i = 0; i < count; i++) {
        PSJSValue *p = vals + i;
        self->arr.elems[i].Assign(ctx, p->impl);
    }
    self->f1C.Assign(ctx, extra->impl);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00022110);
#endif

extern M2C_UNK D_000FE738;
extern M2C_UNK D_000FEF30;

extern "C" void func_000221C0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FE738;
    ((PSJSValueArray *) ((u8 *) arg0 + 0x20))->PSJSValueArray::~PSJSValueArray();
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x1C)))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}

extern M2C_UNK D_000FE738;
extern M2C_UNK D_000FEF30;

extern "C" void func_00022240(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FE738;
    ((PSJSValueArray *) ((u8 *) arg0 + 0x20))->PSJSValueArray::~PSJSValueArray();
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x1C)))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000FEF30;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_000FE880::Class_000FE880(PSJSContext const &c) : PSJSObject(c) {
    int tmp[3];
    func_00020EB4(&unk1C, tmp);
    proto = *(PSJSValue *)(*(char **)&c + 0xEC);
}

s32 func_00022380(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE768;
}

extern "C" s32 func_00022394(s32 a0, s32 a1);

extern "C" s32 func_00022394(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE768) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}

s32 *func_000223C8(void) {
    return &D_000FE768;
}

extern "C" int func_000223D4(char *p, int *n, void *out);

extern "C" int func_000223D4(char *p, int *n, void *out) {
    char *ctx = ((char **)p)[6];
    if (__builtin_expect(n[0] != (*(int **)ctx)[0xB4 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), (PSJSValue *)(out)));
    if (out) ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(*(int *)(p + 0x20))))));
    return 1;
}

extern "C" void func_0002243C(char *p, int *n, PSJSValue const *v) {
    char *ctx = ((char **) p)[6];
    if (__builtin_expect(n[0] == (*(int **) ctx)[0xB4 / 4], 1)) {
        s32 i = v->ToInt32();
        u8 *arr = (u8 *) p + 0x1C;
        if (i >= 0 && i != *(s32 *) (arr + 4)) {
            func_00021358(arr, i);
        }
    } else {
        ((PSJSObject *) p)->PSJSObject::SetAttr(*(psjsname const *) n, *v);
    }
}

extern "C" void func_000224AC(int *p, int *n);

extern "C" void func_000224AC(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}

extern "C" int func_000224E8(char *t, int i, char *out) {
    if (i >= 0 && i < *(int *) (t + 0x20)) {
        if (out) {
            ((PSJSValue *)(out))->operator=(*(PSJSValue *)(*(char **) (t + 0x1C) + i * 4));
        }
        return 1;
    }
    if (out) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(*(char **) (t + 0x18))))));
    }
    return 0;
}

struct HO_02255C { u8 pad[0x18]; s32 ctx; u8 *data; s32 n; };
extern "C" void func_0002255C(HO_02255C *a, s32 i, s32 *v);

extern "C" void func_0002255C(HO_02255C *a, s32 i, s32 *v) {
    u8 *arr = (u8 *)a + 0x1C;
    if (i >= *(s32 *)(arr + 4)) { func_00021358(arr, i + 1); }
    if (i >= 0) {
        if (i < *(s32 *)(arr + 4)) { ((PSJSValue *)(*(u8 **)arr + i * 4))->Assign(*(PSJSContext const *)a->ctx, (PSJSValueImpl *)*v); }
    }
}

struct S225F8 { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void func_000225F8(S225F8 *o, s32 i);

extern "C" void func_000225F8(S225F8 *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x20)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x1C) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}

#if FW_VERSION == 100
struct Vec_22650 {
    PSJSValue *data;
    s32 size;
    PSJSValue &operator[](s32 i) { return data[i]; }
};

struct ArrObj_22650 {
    u8 pad[0x18];
    const PSJSContext *ctx;
    Vec_22650 vec;
};

struct Sep_22650 {
    s16 c[2];
};

extern "C" Sep_22650 D_000FE774;

static inline s32 str_len_22650(const psjsstring &s) {
    return s.impl ? *(s32 *)((char *)s.impl + 4) : 0;
}

static inline const u16 *str_cstr_22650(const psjsstring &s) {
    const u16 *p = D_000FF198;
    if (s.impl != 0) p = *(const u16 **)((char *)s.impl + 8);
    return p;
}

extern "C" PSJSValue func_00022650(PSJSObject *self_, int) {
    ArrObj_22650 *self = (ArrObj_22650 *)self_;
    PSJSValue ret;
    ret.impl = 0;
    s32 len = self->vec.size;
    const PSJSContext *ctx = self->ctx;
    if (len <= 0) {
        ret = PSJSValueImpl::NewFromPool(*ctx, psjsstring((const u16 *)0));
        return ret;
    }
    Sep_22650 sep = D_000FE774;
    s32 total = 0;
    for (s32 i = 0; i < len; i++) {
        total += str_len_22650(self->vec[i].ToString());
    }
    total += func_0002F038((u16 *)sep.c) * (len - 1);
    total += 1;
    u16 *buf = (u16 *)PSJS_Malloc(total * 2);
    if (buf != 0) {
        buf[0] = 0;
        for (s32 i = 0; i < len; i++) {
            if (i != 0) {
                func_0002F084(buf, (u16 *)sep.c);
            }
            PSJSValue v(self->vec[i]);
            if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                func_0002F084(buf, (u16 *)str_cstr_22650(v.ToString()));
            }
        }
    }
    ret = PSJSValueImpl::NewFromPool(*ctx, psjsstring(buf));
    if (buf != 0) {
        PSJS_Free(buf);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00022650);
#endif

extern "C" void f228(char *self, PSJSValue const *v) __asm__("func_000228CC");

extern "C" void f228(char *self, PSJSValue const *v) {
 PSJSContext const *c = *(PSJSContext const **)(self + 0x18); PSJSValue t(func_0002FEB4(c, v->impl));
 func_00021250(self + 0x1C, &t);
}

#if FW_VERSION == 100
struct ValImpl_22940 {
    s32 refcnt;
    s32 type;
    float f08;
};
struct Val_22940 {
    ValImpl_22940 *p;
};
extern "C" s32 func_00022940(void *ctx, void *self_v, s32 a2, s32 argc, Val_22940 *argv, void *ret_v) {
    if (argc == 1 && argv[0].p != 0) {
        s32 t = argv[0].p->type;
        if (t == 3) goto is_num;
        if (t == 4) {
        is_num:
            s32 n = ((s32 (*)(Val_22940 *))_ZNK9PSJSValue7ToInt32Ev)(&argv[0]);
            if (n < 0 || (argv[0].p != 0 && argv[0].p->type == 4 && argv[0].p->f08 != (float)n)) {
                goto range_err;
            }
            void *arr = ((void *(*)(void *, s32, Val_22940 *))_Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue)(ctx, n, 0);
            ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, arr);
            return 1;
        }
        if (t == 5) goto range_err;
        if (t == 6) goto range_err;
        if (t == 7) {
        range_err:
            void *err = ((void *(*)(void *, s32, const char *))_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc)(ctx, 2, "Array()");
            ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, err);
            return 0;
        }
    }
    void *arr = ((void *(*)(void *, s32, Val_22940 *))_Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue)(ctx, argc, argv);
    ((void (*)(void *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(ret_v, arr);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00022940);
#endif

extern "C" PSJSValue func_00022650(PSJSObject *, int);

static inline PSJSObject *CastClass_22A68(const PSJSValue &self) {
    PSJSObject *o = self.GetObject();
    if (o && o->IsSubClass((const unsigned short *) &D_000FE768)) return o;
    return 0;
}

extern "C" int func_00022A68(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE768)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Array.prototype.toString()");
        return 0;
    }
    PSJSObject *p = CastClass_22A68(self);
    out = func_00022650(p, 1);
    return 1;
}

extern "C" PSJSValue func_00022650(PSJSObject *, int);

extern "C" int func_00022B64_v100(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE768)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Array.prototype.toLocaleString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE768)) ? o : 0;
    out = func_00022650(p, 1);
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE7C0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE7D4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE7F4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE804);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE810);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE818);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE824);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE834);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE840);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE84C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE858);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE868);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE880);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE8B0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE8C0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE8CC);

#if FW_VERSION == 100
struct Vec_22C60 {
    PSJSValue *data;
    s32 size;
    PSJSValue &operator[](s32 i) { return data[i]; }
};

struct ArrObj_22C60 {
    u8 pad[0x1C];
    Vec_22C60 vec;
};

static inline PSJSValueImpl *CopyVal_Arr(const PSJSContext &ctx, const PSJSValue &val) {
    return func_0002FEB4(&ctx, val.impl);
}

extern "C" int func_00022C60(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Class_000FE880 *out = new Class_000FE880(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out != 0) {
        if (self.IsClass((const unsigned short *)&D_000FE768)) {
            ArrObj_22C60 *arr = (ArrObj_22C60 *)self.GetObject();
            s32 n = arr->vec.size;
            for (s32 i = 0; i < n; i++) {
                PSJSValue v(CopyVal_Arr(ctx, arr->vec[i]));
                func_00021250((u8 *)&((ArrObj_22C60 *)out)->vec, (int)&v);
            }
        } else {
            PSJSValue v(CopyVal_Arr(ctx, self));
            func_00021250((u8 *)&((ArrObj_22C60 *)out)->vec, (int)&v);
        }
        for (int i = 0; i < argc; i++) {
            if (argv[i].IsClass((const unsigned short *)&D_000FE768)) {
                ArrObj_22C60 *arr = (ArrObj_22C60 *)argv[i].GetObject();
                s32 n = arr->vec.size;
                for (s32 j = 0; j < n; j++) {
                    PSJSValue v(CopyVal_Arr(ctx, arr->vec[j]));
                    func_00021250((u8 *)&((ArrObj_22C60 *)out)->vec, (int)&v);
                }
            } else {
                PSJSValue v(CopyVal_Arr(ctx, argv[i]));
                func_00021250((u8 *)&((ArrObj_22C60 *)out)->vec, (int)&v);
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00022C60);
#endif

#if FW_VERSION == 100
static inline void assign_str_22f18(psjsstring &dst, const psjsstring &src) {
    if (dst.impl != src.impl) {
        if (dst.impl != 0) dst.impl->DecRef();
        dst.impl = src.impl;
        if (dst.impl != 0) (*(s32 *)dst.impl)++;
    }
}

extern "C" int func_00022F18(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    bool isArr = false;
    ArrObj_22C60 *arr = 0;
    PSJSObject *obj = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        isArr = true;
        arr = (ArrObj_22C60 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = lv.ToInt32();
    }
    if (len <= 0) {
        ret = PSJSValueImpl::NewFromPool(ctx, psjsstring((const u16 *)0));
        return 1;
    }
    psjsstring sepStr((const u16 *)0);
    Sep_22650 defaultSep = D_000FE774;
    const u16 *sep = (const u16 *)defaultSep.c;
    if (argc > 0) {
        assign_str_22f18(sepStr, argv[0].ToString());
        sep = str_cstr_22650(sepStr);
    }
    s32 total = 0;
    if (isArr) {
        for (s32 i = 0; i < len; i++) {
            total += str_len_22650(arr->vec[i].ToString());
        }
    } else {
        for (s32 i = 0; i < len; i++) {
            PSJSValue v;
            v.impl = 0;
            obj->GetAttr(i, &v);
            if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                total += str_len_22650(v.ToString());
            }
        }
    }
    total += func_0002F038((u16 *)sep) * (len - 1);
    total += 1;
    u16 *buf = (u16 *)PSJS_Malloc(total * 2);
    if (buf != 0) {
        buf[0] = 0;
        for (s32 i = 0; i < len; i++) {
            if (i != 0) {
                func_0002F084(buf, (u16 *)sep);
            }
            if (isArr) {
                PSJSValue *vp = &arr->vec[i];
                if (vp->impl != 0 && vp->impl->type != 0 && vp->impl->type != 1) {
                    func_0002F084(buf, (u16 *)str_cstr_22650(vp->ToString()));
                }
            } else {
                PSJSValue v;
                v.impl = 0;
                obj->GetAttr(i, &v);
                if (v.impl != 0 && v.impl->type != 0 && v.impl->type != 1) {
                    func_0002F084(buf, (u16 *)str_cstr_22650(v.ToString()));
                }
            }
        }
    }
    ret = PSJSValueImpl::NewFromPool(ctx, psjsstring(buf));
    if (buf != 0) {
        PSJS_Free(buf);
    }
    return 1;
}

extern "C" int func_00023408(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    bool isArr = false;
    PSJSObject *obj = 0;
    ArrObj_22C60 *arr = 0;
    u32 len = 0;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        isArr = true;
        arr = (ArrObj_22C60 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = lv.ToUint32();
        if (len == 0) {
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, 0)));
        }
    }
    if (len == 0) {
        ret = PSJSValueImpl::NewFromPool(ctx);
        return 1;
    }
    len--;
    if (isArr) {
        ret = arr->vec[len];
        func_00021358((u8 *)&arr->vec, len);
    } else {
        obj->GetAttr((int)len, &ret);
        obj->DelAttr((int)len);
        const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
        obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, (int)len)));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00022F18);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00023408);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00023648);

#if FW_VERSION == 100
struct Vec_238EC {
    PSJSValue *data;
    s32 size;
};

struct ArrObj_238EC {
    u8 pad[0x1C];
    Vec_238EC vec;
};

extern "C" int func_000238EC(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_238EC *arr = (ArrObj_238EC *)self.GetObject();
        s32 len = arr->vec.size;
        s32 half = len >> 1;
        PSJSValue tmp;
        tmp.impl = 0;
        s32 hi = len - 1;
        for (s32 lo = 0; lo < half; lo++, hi--) {
            tmp = arr->vec.data[lo];
            arr->vec.data[lo] = arr->vec.data[hi];
            arr->vec.data[hi] = tmp;
        }
    } else if (self.impl != 0 && self.impl->type == 9) {
        PSJSObject *obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        u32 len = lv.ToUint32();
        u32 half = len / 2;
        u32 hi = len - 1;
        PSJSValue vLo;
        vLo.impl = 0;
        PSJSValue vHi;
        vHi.impl = 0;
        for (s32 lo = 0; lo < (s32)half; lo++, hi--) {
            int hasLo = obj->GetAttr((int)lo, &vLo);
            int hasHi = obj->GetAttr((int)hi, &vHi);
            if (hasLo) {
                if (hasHi) {
                    vHi = PSJSValue(func_0002FEB4(&ctx, vHi.impl));
                }
                obj->SetAttr((int)hi, vLo);
                if (hasHi) {
                    obj->SetAttr((int)lo, vHi);
                } else {
                    obj->DelAttr((int)lo);
                }
            } else if (hasHi) {
                obj->SetAttr((int)lo, vHi);
                obj->DelAttr((int)hi);
            }
        }
    }
    ret = self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000238EC);
#endif

#if FW_VERSION == 100
extern "C" int func_00023BD4(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_22C60 *arr = (ArrObj_22C60 *)self.GetObject();
        Vec_22C60 *vec = &arr->vec;
        s32 len = vec->size;
        if (len <= 0) {
            ret = PSJSValueImpl::NewFromPool(ctx);
            return 1;
        }
        ret = arr->vec[0];
        len--;
        for (s32 i = 0; i < len; i++) {
            arr->vec[i] = arr->vec[i + 1];
        }
        func_00021358((u8 *)vec, len);
    } else if (self.impl != 0 && self.impl->type == 9) {
        PSJSObject *obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        u32 len = lv.ToUint32();
        if (len != 0) {
            PSJSValue first;
            first.impl = 0;
            obj->GetAttr(0, &first);
            ret = PSJSValue(CopyVal_Arr(ctx, first));
            len--;
            for (u32 i = 0; i < len; i++) {
                if (obj->GetAttr((int)(i + 1), &lv)) {
                    obj->SetAttr((int)i, lv);
                } else {
                    obj->DelAttr((int)i);
                }
            }
            obj->DelAttr((int)len);
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, (int)len)));
        } else {
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, 0)));
            ret = PSJSValueImpl::NewFromPool(ctx);
        }
    } else {
        ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00023BD4);
#endif

#if FW_VERSION == 100
extern "C" PSJSValue func_00031BC4(const PSJSValue *, const PSJSContext &);
extern "C" int func_00023F24(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    PSJSObject *obj = 0;
    ArrObj_22C60 *arr = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        arr = (ArrObj_22C60 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = (s32)lv.ToUint32();
    }
    PSJSValue startVal = func_00031BC4(&argv[0], ctx);
    s32 start = 0;
    if (startVal.impl != 0) {
        if (startVal.impl->type == 3) {
            start = startVal.impl->i;
            if (start < 0) {
                start += len;
                if (start < 0) start = 0;
            } else if (start > len) {
                start = len;
            }
        } else if (startVal.impl->type == 6) {
            start = len;
        }
    }
    s32 end = len;
    if (argc >= 2) {
        PSJSValue endVal = func_00031BC4(&argv[1], ctx);
        if (endVal.impl != 0) {
            if (endVal.impl->type == 3) {
                end = endVal.impl->i;
                if (end < 0) {
                    end += len;
                    if (end < 0) end = 0;
                } else if (end > len) {
                    end = len;
                }
            } else {
                end = (endVal.impl->type == 7) ? 0 : len;
            }
        }
    }
    s32 count = end - start;
    if (count < 0) count = 0;
    Class_000FE880 *out = new Class_000FE880(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out != 0) {
        if (arr != 0) {
            for (s32 i = 0; i < count; i++, start++) {
                PSJSValue v(CopyVal_Arr(ctx, arr->vec[start]));
                func_00021250((u8 *)&((ArrObj_22C60 *)out)->vec, (int)&v);
            }
        } else if (obj != 0) {
            PSJSValue tmp;
            tmp.impl = 0;
            for (s32 i = 0; i < count; i++, start++) {
                obj->GetAttr(start, &tmp);
                PSJSValue v(CopyVal_Arr(ctx, tmp));
                func_00021250((u8 *)&((ArrObj_22C60 *)out)->vec, (int)&v);
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00023F24);
#endif

#if FW_VERSION == 100
extern "C" int func_0002EED4(psjsstring *, psjsstring *);

extern "C" bool func_000242CC(const PSJSContext &ctx, PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    ret = self;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_22C60 *arr = (ArrObj_22C60 *)self.GetObject();
        s32 len = arr->vec.size;
        if (len >= 2) {
            len--;
            PSJSValue pair[2];
            pair[0].impl = 0;
            pair[1].impl = 0;
            PSJSValue cmpRes;
            cmpRes.impl = 0;
            for (s32 i = 0; i < len; i++) {
                s32 minIdx = i;
                PSJSValue orig(arr->vec[i]);
                pair[0] = orig;
                for (s32 j = i + 1; j <= len; j++) {
                    pair[1] = arr->vec[j];
                    s32 cmp;
                    if (pair[0].impl != 0 && pair[0].impl->type != 0 && pair[1].impl != 0 && pair[1].impl->type != 0) {
                        if (argc > 0) {
                            if (PSJS_InternalExecFunc(ctx, argv[0], self, 2, pair, &cmpRes) != 0) {
                                ret = cmpRes;
                                return false;
                            }
                            cmp = cmpRes.ToInt32();
                        } else {
                            psjsstring s0 = pair[0].ToString();
                            psjsstring s1 = pair[1].ToString();
                            cmp = func_0002EED4(&s0, &s1);
                        }
                    } else if (pair[0].impl == 0 || pair[0].impl->type == 0) {
                        cmp = 1;
                    } else {
                        cmp = -1;
                    }
                    if (cmp > 0) {
                        minIdx = j;
                        pair[0] = pair[1];
                    }
                }
                if (minIdx != i) {
                    arr->vec[i] = pair[0];
                    arr->vec[minIdx] = orig;
                }
            }
        }
    } else {
        if (self.impl != 0 && self.impl->type == 9) {
            PSJSObject *obj = self.impl->obj;
            PSJSValue tmp;
            tmp.impl = 0;
            obj->GetAttr(*(const psjsname *)(*(u8 **)&ctx + 0xB4), &tmp);
            s32 len = tmp.ToUint32();
            if (len >= 2) {
                len--;
                PSJSValue pair[2];
                pair[0].impl = 0;
                pair[1].impl = 0;
                PSJSValue cmpRes;
                cmpRes.impl = 0;
                for (s32 i = 0; i < len; i++) {
                    s32 minIdx = i;
                    s32 hasI = obj->GetAttr(i, &tmp);
                    s32 hasMin = hasI;
                    pair[0].Assign(ctx, tmp.impl);
                    for (s32 j = i + 1; j <= len; j++) {
                        s32 hasJ = obj->GetAttr(j, &pair[1]);
                        s32 cmp;
                        if (pair[0].impl != 0 && pair[0].impl->type != 0 && pair[1].impl != 0 && pair[1].impl->type != 0) {
                            if (argc > 0) {
                                if (PSJS_InternalExecFunc(ctx, argv[0], self, 2, pair, &cmpRes) != 0) {
                                    ret = cmpRes;
                                    return false;
                                }
                                cmp = cmpRes.ToInt32();
                            } else {
                                psjsstring s0 = pair[0].ToString();
                                psjsstring s1 = pair[1].ToString();
                                cmp = func_0002EED4(&s0, &s1);
                            }
                        } else if (pair[0].impl == 0 || pair[0].impl->type == 0) {
                            cmp = 1;
                        } else {
                            cmp = -1;
                        }
                        if (cmp > 0) {
                            hasMin = hasJ;
                            minIdx = j;
                            pair[0].Assign(ctx, pair[1].impl);
                        }
                    }
                    if (minIdx != i) {
                        if (hasMin != 0) {
                            tmp = PSJSValue(CopyVal_Arr(ctx, tmp));
                            obj->SetAttr(i, pair[0]);
                        } else {
                            obj->DelAttr(i);
                        }
                        if (hasI != 0) {
                            obj->SetAttr(minIdx, tmp);
                        } else {
                            obj->DelAttr(minIdx);
                        }
                    }
                }
            }
        }
    }
    return true;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000242CC);
#endif

#if FW_VERSION == 100
extern "C" int func_00024994(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Class_000FE880 *out = new Class_000FE880(ctx);
    ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)out);
    if (out == 0) {
        return 1;
    }
    if (argc < 2) {
        return 1;
    }

    ArrObj_22C60 *arr = 0;
    PSJSObject *obj = 0;
    s32 len = 0;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        arr = (ArrObj_22C60 *)self.GetObject();
        len = arr->vec.size;
    } else if (self.impl != 0 && self.impl->type == 9) {
        obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        len = (s32)lv.ToUint32();
    }

    PSJSValue startVal = func_00031BC4(&argv[0], ctx);
    s32 start = 0;
    if (startVal.impl != 0) {
        if (startVal.impl->type == 3) {
            start = startVal.impl->i;
            if (start < 0) {
                start += len;
                if (start < 0) {
                    start = 0;
                }
            } else if (start > len) {
                start = len;
            }
        } else if (startVal.impl->type == 6) {
            start = len;
        }
    }

    s32 maxDel = len - start;
    s32 delCount = maxDel;
    if (argc >= 2) {
        PSJSValue delVal = func_00031BC4(&argv[1], ctx);
        if (delVal.impl != 0) {
            if (delVal.impl->type == 3) {
                delCount = delVal.impl->i;
                if (delCount < 0) {
                    delCount = 0;
                }
                if (delCount > maxDel) {
                    delCount = maxDel;
                }
            } else {
                delCount = (delVal.impl->type == 7) ? 0 : delCount;
            }
        }
    }

    if (arr != 0) {
        for (s32 i = 0, idx = start; i < delCount; i++, idx++) {
            func_00021250((u8 *)&((ArrObj_22C60 *)out)->vec, &arr->vec[idx]);
        }
    } else if (obj != 0) {
        PSJSValue tmp;
        tmp.impl = 0;
        for (s32 i = 0, idx = start; i < delCount; i++, idx++) {
            obj->GetAttr(idx, &tmp);
            PSJSValue v(CopyVal_Arr(ctx, tmp));
            func_00021250((u8 *)&((ArrObj_22C60 *)out)->vec, &v);
        }
    }

    s32 insCount = 0;
    if (argc >= 3) {
        insCount = argc - 2;
    }
    if (insCount < delCount) {
        s32 tail = len - delCount;
        if (arr != 0) {
            for (s32 i = start; i < tail; i++) {
                arr->vec[i + insCount] = arr->vec[i + delCount];
            }
            func_00021358((u8 *)&arr->vec, len + insCount - delCount);
        } else if (obj != 0) {
            PSJSValue tmp;
            tmp.impl = 0;
            for (s32 i = start; i < tail; i++) {
                if (obj->GetAttr(i + delCount, &tmp)) {
                    obj->SetAttr(i + insCount, tmp);
                } else {
                    obj->DelAttr(i + insCount);
                }
            }
            for (s32 i = len + insCount - delCount; i < len; i++) {
                obj->DelAttr(i);
            }
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, len + insCount - delCount)));
        }
    } else if (insCount > delCount) {
        if (arr != 0) {
            func_00021358((u8 *)&arr->vec, len + insCount - delCount);
            for (s32 i = len - delCount; i > start; i--) {
                arr->vec[i + insCount - 1] = arr->vec[i + delCount - 1];
            }
        } else if (obj != 0) {
            PSJSValue tmp;
            tmp.impl = 0;
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, len + insCount - delCount)));
            for (s32 i = len - delCount; i > start; i--) {
                if (obj->GetAttr(i + delCount - 1, &tmp)) {
                    obj->SetAttr(i + insCount - 1, tmp);
                } else {
                    obj->DelAttr(i + insCount - 1);
                }
            }
        }
    }

    if (arr != 0) {
        for (s32 i = 0; i < insCount; i++) {
            arr->vec[start + i] = PSJSValue(CopyVal_Arr(ctx, argv[i + 2]));
        }
    } else if (obj != 0) {
        for (s32 i = 0; i < insCount; i++) {
            obj->SetAttr(start + i, argv[i + 2]);
        }
    }

    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00024994);
#endif

#if FW_VERSION == 100
extern "C" int func_00025118(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    s32 newLen;
    if (self.IsClass((const unsigned short *)&D_000FE768)) {
        ArrObj_22C60 *arr = (ArrObj_22C60 *)self.GetObject();
        Vec_22C60 *vec = &arr->vec;
        s32 i = vec->size;
        newLen = i + argc;
        func_00021358((u8 *)vec, newLen);
        i--;
        s32 j = newLen - 1;
        while (i >= 0) {
            arr->vec[j] = arr->vec[i];
            i--;
            j--;
        }
        for (s32 k = 0; k < argc; k++) {
            arr->vec[k] = PSJSValue(CopyVal_Arr(ctx, argv[k]));
        }
    } else if (self.impl != 0 && self.impl->type == 9) {
        PSJSObject *obj = self.impl->obj;
        PSJSValue lv;
        lv.impl = 0;
        obj->GetAttr(*(const psjsname *)(*(const char **)&ctx + 0xB4), &lv);
        s32 i = (s32)lv.ToUint32();
        newLen = i + argc;
        {
            const psjsname &lenName = *(const psjsname *)(*(const char **)&ctx + 0xB4);
            obj->SetAttr(lenName, PSJSValue(PSJSValueImpl::NewFromPool(ctx, newLen)));
        }
        i--;
        s32 j = newLen - 1;
        while (i >= 0) {
            if (obj->GetAttr(i, &lv)) {
                obj->SetAttr(j, lv);
            } else {
                obj->DelAttr(j);
            }
            i--;
            j--;
        }
        for (s32 k = 0; k < argc; k++) {
            obj->SetAttr(k, PSJSValue(CopyVal_Arr(ctx, argv[k])));
        }
    } else {
        newLen = argc;
    }
    ret = PSJSValueImpl::NewFromPool(ctx, newLen);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00025118);
#endif

Class_000FE880::~Class_000FE880() {
}

extern int D_000FE940;

Class_000FE940::Class_000FE940(PSJSContext const &c, u8 flag) : PSJSObject(c) {
    char *rt = *(char **)&c;
    unk1C = flag;
    proto = *(PSJSValue *)(rt + 0xE8);
}

extern int D_000FE940;

#if FW_VERSION == 100
extern const u16 D_000FE8C0[];
extern const u16 D_000FE8CC[];

struct PSJSBoolean_255CC : PSJSObject {
    bool val;
};

extern "C" PSJSValue func_000255CC(PSJSObject *self_, int hint) {
    const PSJSBoolean_255CC *self = (const PSJSBoolean_255CC *) self_;
    const PSJSContext &ctx = *self->context;
    if (hint == 1) {
        if (self->val == 1) {
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(D_000FE8C0)));
        }
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(D_000FE8CC)));
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx, self->val));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000255CC);
#endif

s32 func_00025688(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE8B0;
}

extern "C" s32 func_0002569C(s32 a0, s32 a1);

extern "C" s32 func_0002569C(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE8B0) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}

s32 *func_000256D0(void) {
    return &D_000FE8B0;
}

#if FW_VERSION == 100
extern "C" s32 func_000256DC(const PSJSContext &ctx, void *arg1, s32 isCall, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    bool b = false;
    if (argc > 0) {
        b = argv[0].ToBool();
    }
    if (!isCall) {
        *ret = PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) new Class_000FE940(ctx, b));
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, b);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000256DC);
#endif

extern "C" PSJSValue func_000255CC(PSJSObject *, int);

extern "C" int func_00025788(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE8B0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Boolean.prototype.toString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE8B0)) ? o : 0;
    out = func_000255CC(p, 1);
    return 1;
}

extern "C" PSJSValue func_000255CC(PSJSObject *, int);

extern "C" int func_00025884(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE8B0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Boolean.prototype.valueOf()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE8B0)) ? o : 0;
    out = func_000255CC(p, 0);
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE914);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE928);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE940);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE970);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE988);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE9B8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE9C4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE9D8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE9EC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FE9F4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEA18);

Class_000FE940::~Class_000FE940() {
}

Class_000FE988::Class_000FE988(PSJSContext const &c) : PSJSObject(c) {
}

s32 func_00025A88(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE970;
}

extern "C" s32 func_00025A9C(s32 a0, s32 a1);

extern "C" s32 func_00025A9C(s32 a0, s32 a1) {
    s32 r = 1;
    if (a1 != (s32) &D_000FE970) r = ((PSJSObject *) a0)->PSJSObject::IsSubClass((unsigned short const *) a1);
    return r;
}

s32 *func_00025AD0(void) {
    return &D_000FE970;
}

extern "C" int func_00025ADC(void *c, int a1, int a2, int argc, void *argv, void *out) {
    if (argc <= 0) {
        ((PSJSValue *)(out))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(c), (PSJS_EXCEPTION_TYPE)(0), (char const *)(0)));
        return 1;
    }
    {
        psjsstring s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(argv))->ToString());
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,void *))func_0001B190)(c, 0, &s)));
    }
    return 1;
}

struct SI_5B78;
struct Str_5B78 { SI_5B78 *p; ~Str_5B78() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025B78(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025B78(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(1), (char const *)(0)));
    } else {
        Str_5B78 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5B78 *))func_0001B190)(ctx, 1, &s)));
    }
    return 1;
}

struct SI_5C14;
struct Str_5C14 { SI_5C14 *p; ~Str_5C14() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025C14(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025C14(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(2), (char const *)(0)));
    } else {
        Str_5C14 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5C14 *))func_0001B190)(ctx, 2, &s)));
    }
    return 1;
}

struct SI_5CB0;
struct Str_5CB0 { SI_5CB0 *p; ~Str_5CB0() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025CB0(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025CB0(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(3), (char const *)(0)));
    } else {
        Str_5CB0 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5CB0 *))func_0001B190)(ctx, 3, &s)));
    }
    return 1;
}

struct SI_5D4C;
struct Str_5D4C { SI_5D4C *p; ~Str_5D4C() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025D4C(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025D4C(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(4), (char const *)(0)));
    } else {
        Str_5D4C s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5D4C *))func_0001B190)(ctx, 4, &s)));
    }
    return 1;
}

struct SI_5DE8;
struct Str_5DE8 { SI_5DE8 *p; ~Str_5DE8() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025DE8(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025DE8(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(5), (char const *)(0)));
    } else {
        Str_5DE8 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5DE8 *))func_0001B190)(ctx, 5, &s)));
    }
    return 1;
}

struct SI_5E84;
struct Str_5E84 { SI_5E84 *p; ~Str_5E84() { if (p) ((psjsstring_impl *)(p))->DecRef(); } };
extern "C" int func_00025E84(void *ctx, int, int, int argc, void *a, void *ret);

extern "C" int func_00025E84(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        ((PSJSValue *)(ret))->operator=(PSJS_BuildValueImpl_Error(*(PSJSContext const *)(ctx), (PSJS_EXCEPTION_TYPE)(6), (char const *)(0)));
    } else {
        Str_5E84 s;
        new ((void *)(&s)) psjsstring(((PSJSValue const *)(a))->ToString());
        ((PSJSValue *)(ret))->operator=((PSJSValueImpl *)(((void *(*)(void *,int,Str_5E84 *))func_0001B190)(ctx, 6, &s)));
    }
    return 1;
}

Class_000FE988::~Class_000FE988() {
}

Class_000FEAC0::Class_000FEAC0(PSJSContext const &c, int a, float f) : PSJSObject(c) {
    unk1C = a;
    unk20 = f;
    proto = *(PSJSValue *)(*(char **)&c + 0xE0);
}

#if FW_VERSION == 100
struct PSJSFloat_260A0 : PSJSObject {
    s32 kind;
    float val;
};

extern "C" psjsstring func_000315A0(float);
extern "C" psjsstring func_00031610(s32);

extern "C" PSJSValue func_000260A0(PSJSObject *self_, int hint) {
    const PSJSFloat_260A0 *self = (const PSJSFloat_260A0 *) self_;
    const PSJSContext &ctx = *self->context;
    if (hint == 1) {
        if (self->kind == 0) {
            psjsstring s = func_000315A0(self->val);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        if (self->kind == 2) {
            psjsstring s = func_00031610(6);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        if (self->kind == 3) {
            psjsstring s = func_00031610(7);
            return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
        }
        psjsstring s = func_00031610(5);
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
    }
    if (self->kind == 0) {
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, self->val));
    }
    if (self->kind == 2) {
        return PSJSValue((PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6));
    }
    if (self->kind == 3) {
        return PSJSValue((PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7));
    }
    return PSJSValue((PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000260A0);
#endif

s32 func_000261C8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE9B8;
}

s32 func_000261DC(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FE9B8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00026210(void) {
    return &D_000FE9B8;
}

#if FW_VERSION == 100
extern "C" int func_0002621C(const PSJSContext &ctx, const PSJSValue &self, int isCall, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!isCall) {
        Class_000FEAC0 *obj;
        if (argc > 0) {
            PSJSValue v = func_00031A50(argv[0], ctx);
            if (v.impl != 0 && v.impl->type == 3) goto do_num;
            if (v.impl != 0 && v.impl->type == 4) {
            do_num:
                obj = new Class_000FEAC0(ctx, 0, argv[0].ToFloat());
            } else if (v.impl != 0 && v.impl->type == 6) {
                obj = new Class_000FEAC0(ctx, 2, 0.0f);
            } else if (v.impl != 0 && v.impl->type == 7) {
                obj = new Class_000FEAC0(ctx, 3, 0.0f);
            } else {
                obj = new Class_000FEAC0(ctx, 1, 0.0f);
            }
        } else {
            obj = new Class_000FEAC0(ctx, 0, 0.0f);
        }
        ret = PSJSValueImpl::NewFromPool(ctx, obj);
        return 1;
    }
    if (argc > 0) {
        if (argv[0].impl != 0) {
            int t = argv[0].impl->type;
            if (t == 3) {
                ret = PSJSValueImpl::NewFromPool(ctx, argv[0].ToFloat());
                return 1;
            }
            if (t == 4) goto do_clone;
            if (t == 5) goto do_clone;
            if (t == 6) goto do_clone;
            if (t == 7) {
            do_clone:
                PSJSValue tmp(func_0002FEB4(&ctx, argv[0].impl));
                ret = tmp;
                return 1;
            }
        }
        ret = func_00031A50(argv[0], ctx);
        return 1;
    }
    ret = PSJSValueImpl::NewFromPool(ctx, 0.0f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002621C);
#endif

#if FW_VERSION == 100
extern "C" u16 D_000FE9C4[], D_000FE9D8[], D_000FE9EC[], D_000FE9F4[], D_000FEA18[];
extern "C" void func_00026464(const PSJSContext &ctx, PSJSValue &obj) {
    union { u32 u; float f; } mx;
    mx.u = 0x7F7FFFFF;
    float fmax = mx.f;
    obj.SetAttr(psjsname(ctx, D_000FE9C4, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, fmax)));
    union { u32 u; float f; } mn;
    mn.u = 1;
    obj.SetAttr(psjsname(ctx, D_000FE9D8, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, mn.f)));
    obj.SetAttr(psjsname(ctx, D_000FE9EC, 3), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5)));
    obj.SetAttr(psjsname(ctx, D_000FE9F4, 17), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 7)));
    obj.SetAttr(psjsname(ctx, D_000FEA18, 17), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6)));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00026464);
#endif

extern "C" PSJSValue func_000260A0(PSJSObject *, int);

extern "C" int func_00026748(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE9B8)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Float.prototype.toString()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE9B8)) ? o : 0;
    out = func_000260A0(p, 1);
    return 1;
}

extern "C" PSJSValue func_000260A0(PSJSObject *, int);

extern "C" int func_00026844(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FE9B8)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Float.prototype.valueOf()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FE9B8)) ? o : 0;
    out = func_000260A0(p, 0);
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEA74);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEA88);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEAA8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEAC0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEAF0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEAF8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEB0C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEB20);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEB28);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEB4C);

Class_000FEAC0::~Class_000FEAC0() {
}

Class_000FEBF0::Class_000FEBF0(PSJSContext const &c, int a) : PSJSObject(c) {
    unk1C = a;
    proto = *(PSJSValue *)(*(char **)&c + 0xDC);
}

#if FW_VERSION == 100
struct PSJSNumber_26AA0 : PSJSObject {
    s32 val;
};

extern "C" PSJSValue func_00026AA0(PSJSObject *self_, int hint) {
    const PSJSNumber_26AA0 *self = (const PSJSNumber_26AA0 *) self_;
    const PSJSContext &ctx = *self->context;
    if (hint == 1) {
        psjsstring s(self->val);
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, s));
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx, self->val));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00026AA0);
#endif

s32 func_00026B48(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEAF0;
}

s32 func_00026B5C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEAF0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_00026B90(void) {
    return &D_000FEAF0;
}

#if FW_VERSION == 100
extern "C" int func_00026B9C(const PSJSContext &ctx, const PSJSValue &self, int isCall, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!isCall) {
        PSJSObject *obj;
        if (argc > 0) {
            PSJSValue v = func_00031A50(argv[0], ctx);
            if (v.impl != 0 && v.impl->type == 3) goto do_num;
            if (v.impl != 0 && v.impl->type == 4) {
            do_num:
                obj = new Class_000FEBF0(ctx, v.ToInt32());
            } else if (v.impl != 0 && v.impl->type == 6) {
                obj = new Class_000FEAC0(ctx, 2, 0.0f);
            } else if (v.impl != 0 && v.impl->type == 7) {
                obj = new Class_000FEAC0(ctx, 3, 0.0f);
            } else {
                obj = new Class_000FEAC0(ctx, 1, 0.0f);
            }
        } else {
            obj = new Class_000FEBF0(ctx, 0);
        }
        ret = PSJSValueImpl::NewFromPool(ctx, obj);
        return 1;
    }
    if (argc > 0) {
        if (argv[0].impl != 0) {
            int t = argv[0].impl->type;
            if (t == 4) {
                ret = PSJSValueImpl::NewFromPool(ctx, argv[0].ToInt32());
                return 1;
            }
            if (t == 3) goto do_clone;
            if (t == 5) goto do_clone;
            if (t == 6) goto do_clone;
            if (t == 7) {
            do_clone:
                PSJSValue tmp(func_0002FEB4(&ctx, argv[0].impl));
                ret = tmp;
                return 1;
            }
        }
        ret = func_00031A50(argv[0], ctx);
        if (ret.impl != 0 && ret.impl->type == 4) {
            ret = PSJSValueImpl::NewFromPool(ctx, ret.ToInt32());
        }
        return 1;
    }
    ret = PSJSValueImpl::NewFromPool(ctx, 0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00026B9C);
#endif

#if FW_VERSION == 100
extern "C" u16 D_000FEAF8[], D_000FEB0C[], D_000FEB20[], D_000FEB28[], D_000FEB4C[];
extern "C" void func_00026E08(const PSJSContext &ctx, PSJSValue &obj) {
    obj.SetAttr(psjsname(ctx, D_000FEAF8, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, 0x7FFFFFFF)));
    obj.SetAttr(psjsname(ctx, D_000FEB0C, 9), PSJSValue(PSJSValueImpl::NewFromPool(ctx, (int)0x80000000)));
    obj.SetAttr(psjsname(ctx, D_000FEB20, 3), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5)));
    obj.SetAttr(psjsname(ctx, D_000FEB28, 17), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 7)));
    obj.SetAttr(psjsname(ctx, D_000FEB4C, 17), PSJSValue((PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6)));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00026E08);
#endif

#if FW_VERSION == 100
struct IntObj_270D8 {
    u8 pad[0x1C];
    s32 val;
};

extern "C" int func_000270D8(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (!self.IsClass((const unsigned short *)&D_000FEAF0)) {
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Int.prototype.toString()");
        return 0;
    }
    int radix = 10;
    if (argc > 0) {
        radix = argv[0].ToInt32();
        if (radix < 2 || radix > 36) {
            radix = 10;
        }
    }
    IntObj_270D8 *obj = (IntObj_270D8 *)self.GetObject();
    s32 v = obj->val;
    int neg = 0;
    if (v < 0) {
        v = -v;
        neg = 1;
    }
    u16 buf[34];
    int pos = 33;
    buf[pos] = 0;
    if (v == 0) {
        pos--;
        buf[pos] = '0';
    } else {
        do {
            pos--;
            int d = v % radix;
            v /= radix;
            if (d < 10) {
                buf[pos] = d + '0';
            } else {
                buf[pos] = d + ('a' - 10);
            }
            if (v == 0) break;
        } while (pos > 0);
    }
    if (neg) {
        pos--;
        buf[pos] = '-';
    }
    psjsstring s(&buf[pos]);
    ret = PSJSValueImpl::NewFromPool(ctx, s);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000270D8);
#endif

extern "C" PSJSValue func_00026AA0(PSJSObject *, int);

extern "C" int func_0002729C(const PSJSContext &ctx, const PSJSValue &self, int, int, int, PSJSValue &out) {
    if (!self.IsClass((const unsigned short *) &D_000FEAF0)) {
        out = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE) 5, "Int.prototype.valueOf()");
        return 0;
    }
    PSJSObject *o = self.GetObject();
    PSJSObject *p = (o && o->IsSubClass((const unsigned short *) &D_000FEAF0)) ? o : 0;
    out = func_00026AA0(p, 0);
    return 1;
}

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEBA4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEBB8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEBD8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEBF0);

Class_000FEBF0::~Class_000FEBF0() {
}

extern "C" void func_00027440(void) {
    if (D_0010F1BC == 0) {
        D_0010F1C0 = sce_paf_private_malloc(D_0010DDEC);
        D_0010F1C4 = Heap_Create(0, D_0010DDEC, D_0010F1C0);
        D_0010F1C8 = 0;
        D_0010F1CC = Heap_Alloc(D_0010F1C4, 0, 0x2800);
    }
    D_0010F1BC = D_0010F1BC + 1;
}

extern "C" void func_000274CC(void) {
    if (D_0010F1BC == 0) {
        D_0010F1C0 = sce_paf_private_malloc(D_0010DDEC);
        D_0010F1C4 = Heap_Create(0, D_0010DDEC, D_0010F1C0);
        D_0010F1C8 = 0;
        D_0010F1CC = Heap_Alloc(D_0010F1C4, 0, 0x2800);
    }
    D_0010F1BC = D_0010F1BC + 1;
}

void func_00027558(void) {
    s32 temp_v0;

    temp_v0 = D_0010F1BC - 1;
    D_0010F1BC = temp_v0;
    if (temp_v0 == 0) {
        if (D_0010F1C8 == 0) {
            Heap_Free(D_0010F1C4, 0, D_0010F1CC);
        }
        Heap_Destroy(D_0010F1C4);
        sce_paf_private_free(D_0010F1C0);
        D_0010F1C0 = 0;
    }
}

void func_000275D4(void) {
    s32 temp_v0;

    temp_v0 = D_0010F1BC - 1;
    D_0010F1BC = temp_v0;
    if (temp_v0 == 0) {
        if (D_0010F1C8 == 0) {
            Heap_Free(D_0010F1C4, 0, D_0010F1CC);
        }
        Heap_Destroy(D_0010F1C4);
        sce_paf_private_free(D_0010F1C0);
        D_0010F1C0 = 0;
    }
}

u8 func_00027650(void) {
    return D_0010F1C8;
}

s32 func_0002765C(s32 *arg0, s32 *arg1) {
    s32 a = D_0010F1C0;
    s32 b = D_0010DDEC;
    *arg0 = a;
    *arg1 = b;
    return 0;
}

void *func_0002767C(unsigned int n) {
    void *p = (void *) Heap_Alloc(D_0010F1C4, 0, n);
    if (p == 0 && D_0010F1C8 == 0) {
        D_0010F1C8 = 1;
        Heap_Free(D_0010F1C4, 0, D_0010F1CC);
        p = (void *) Heap_Alloc(D_0010F1C4, 0, n);
    }
    return p;
}

void PSJSHeap::private_free(void *p) {
    Heap_Free(D_0010F1C4, 0, (s32) p);
}

void func_0002772C(s32 arg0, s32 arg1) {
    func_000BD488(D_0010F1C4, arg0, arg1);
}

#if FW_VERSION == 100
extern "C" u16 D_000FEC24[], D_000FEC30[], D_000FEC38[], D_000FEC44[], D_000FEC54[], D_000FEC5C[], D_000FEC6C[];
extern "C" const float D_000FED30, D_000FED34, D_000FED38, D_000FED3C, D_000FED40, D_000FED44, D_000FED48, D_000FED4C;
extern "C" void func_00027758(const PSJSContext &ctx, PSJSValue &obj) {
    static const u16 kE[] = { 'E', 0 };
    obj.SetAttr(psjsname(ctx, kE, 1), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED30)));
    obj.SetAttr(psjsname(ctx, D_000FEC24, 4), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED34)));
    obj.SetAttr(psjsname(ctx, D_000FEC30, 3), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED38)));
    obj.SetAttr(psjsname(ctx, D_000FEC38, 5), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED3C)));
    obj.SetAttr(psjsname(ctx, D_000FEC44, 6), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED40)));
    obj.SetAttr(psjsname(ctx, D_000FEC54, 2), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED44)));
    obj.SetAttr(psjsname(ctx, D_000FEC5C, 7), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED48)));
    obj.SetAttr(psjsname(ctx, D_000FEC6C, 5), PSJSValue(PSJSValueImpl::NewFromPool(ctx, D_000FED4C)));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00027758);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC24);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC30);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC38);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC44);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC54);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC5C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC6C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC78);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC80);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC8C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEC98);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECA4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECB0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECBC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECC4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECCC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECD8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECE0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECE8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECF0);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FECF8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED08);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED14);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED1C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED28);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED30);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED34);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED38);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED3C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED40);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED44);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED48);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FED4C);

#if FW_VERSION == 100
struct PSJSMathImpl {
    s32 ref;
    s32 type;
    union { s32 i; float f; u32 u; };
};
struct PSJSMathVal {
    PSJSMathImpl *p;
    PSJSMathVal() : p(0) {}
    ~PSJSMathVal() { if (p) ((void (*)(PSJSMathImpl *))_ZN13PSJSValueImpl6DecRefEv)(p); }
    void operator=(const PSJSValue &o) { ((void (*)(PSJSMathVal *, const PSJSValue &))_ZN9PSJSValueaSERKS_)(this, o); }
    void operator=(s32 x) { ((void (*)(PSJSMathVal *, s32))_ZN9PSJSValueaSEP13PSJSValueImpl)(this, x); }
    void operator=(void *x) { ((void (*)(PSJSMathVal *, void *))_ZN9PSJSValueaSEP13PSJSValueImpl)(this, x); }
    float ToFloat() const { return ((float (*)(const PSJSMathVal *))_ZNK9PSJSValue7ToFloatEv)(this); }
    bool IsNum() const {
        if (p == 0) return false;
        if (p->type == 3) return true;
        if (p->type == 4) return true;
        return false;
    }
};
extern "C" float sce_paf_private_acosf(float);
extern "C" float func_000BEF58(float);
extern "C" float func_000BF0D0(float);
extern "C" float func_000EFB84(float);
extern "C" float sce_paf_private_floorf(float);
extern "C" float func_000EFAF4(float);

extern "C" s32 func_00027BD0(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 4) {
            float f = v.p->f;
            if (f < 0.0f) {
                f = -f;
            } else {
                union { float fv; u32 uv; } u;
                u.fv = f;
                if (u.uv == 0x80000000U) f = -f;
            }
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, f);
            return 1;
        }
        if (t == 3) {
            s32 n = v.p->i;
            if (n < 0) n = -n;
            *ret_v = ((void *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, n);
            return 1;
        }
        if (t == 5) {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
            return 1;
        }
    }
    *ret_v = func_0002FC50((s32 *)&ctx, 6);
    return 1;
}

extern "C" s32 func_00027D24(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.IsNum()) {
        float f = v.ToFloat();
        if (f < 1.0f && f >= -1.0f) {
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, sce_paf_private_acosf(f));
        } else if (f == 1.0f) {
            *ret_v = ((void *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
        } else {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
        }
    } else {
        *ret_v = func_0002FC50((s32 *)&ctx, 5);
    }
    return 1;
}

extern "C" s32 func_00027E84(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.IsNum()) {
        float f = v.ToFloat();
        if (f == 0.0f) {
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, f);
        } else if (f <= 1.0f && f >= -1.0f) {
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, func_000BEF58(f));
        } else {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
        }
    } else {
        *ret_v = func_0002FC50((s32 *)&ctx, 5);
    }
    return 1;
}

extern "C" s32 func_00027FDC(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) goto do_num;
        if (t == 4) {
        do_num:
            float f = v.ToFloat();
            if (f != 0.0f) {
                f = func_000BF0D0(f);
            }
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, f);
            return 1;
        }
        if (t == 6) {
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, 1.570796013f);
            return 1;
        }
        if (t == 7) {
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, -1.570796013f);
            return 1;
        }
    }
    *ret_v = func_0002FC50((s32 *)&ctx, 5);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00027BD0);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00027D24);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00027E84);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00027FDC);
#endif

#if FW_VERSION == 100
extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
extern "C" float sce_paf_private_atan2f(float, float);

static inline bool a2_is_int(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 3; }
static inline bool a2_is_float(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 4; }
static inline bool a2_is_nan(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 5; }
static inline bool a2_is_posinf(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 6; }
static inline bool a2_is_neginf(const PSJSValue &v) { return v.impl != 0 && v.impl->type == 7; }

static inline u32 a2_f2u(float f) {
    union { float f; u32 u; } u;
    u.f = f;
    return u.u;
}

extern "C" s32 func_0002812C(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue x((PSJSValueImpl *)0);
    PSJSValue y((PSJSValueImpl *)0);

    if (argc >= 2) {
        y = func_00031A50(argv[0], ctx);
        x = func_00031A50(argv[1], ctx);
    } else if (argc == 1) {
        y = func_00031A50(argv[0], ctx);
        x = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    } else {
        y = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        x = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    }

    if ((a2_is_int(y) || a2_is_float(y)) && (a2_is_int(x) || a2_is_float(x))) {
        float fy = y.ToFloat();
        float fx = x.ToFloat();
        float res;
        if (fy > 0.0f && fx == 0.0f) {
            res = 1.570796f;
        } else if (fy < 0.0f && fx == 0.0f) {
            res = -1.570796f;
        } else if (a2_f2u(fy) == 0) {
            if (!(fx > 0.0f) && a2_f2u(fx) != 0) {
                res = 3.141593f;
            } else {
                res = 0.0f;
            }
        } else if (a2_f2u(fy) == 0x80000000) {
            if (fx > 0.0f || a2_f2u(fx) == 0) {
                res = -0.0f;
            } else {
                res = -3.141593f;
            }
        } else {
            res = sce_paf_private_atan2f(fy, fx);
        }
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, res);
    } else if (a2_is_posinf(y) && a2_is_posinf(x)) {
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, 0.785398f);
    } else if (a2_is_posinf(y) && a2_is_neginf(x)) {
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, 2.356194f);
    } else if (a2_is_neginf(y) && a2_is_posinf(x)) {
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, -0.785398f);
    } else if (a2_is_neginf(y) && a2_is_neginf(x)) {
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, -2.356194f);
    } else if (a2_is_nan(y) || a2_is_nan(x)) {
        *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    } else if (a2_is_posinf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f || a2_f2u(fy) == 0) {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
        } else {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, -0.0f);
        }
    } else if (a2_is_neginf(x)) {
        float fy = y.ToFloat();
        float r;
        if (fy > 0.0f || a2_f2u(fy) == 0) {
            r = 3.141593f;
        } else {
            r = -3.141593f;
        }
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, r);
    } else if (a2_is_posinf(y)) {
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, 1.570796f);
    } else if (a2_is_neginf(y)) {
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, -1.570796f);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002812C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000285E8(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0 && v.p->type == 4) {
        float f = v.p->f;
        if (f < 0.0f && f > -1.0f) {
            f = -0.0f;
        } else if (f != 0.0f) {
            f = func_000EFB84(f);
        }
        *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, f);
    } else if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) {
            *ret_v = ((void *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, v.p->i);
        } else if (t == 5) {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
        } else if (t == 6) {
            *ret_v = func_0002FC50((s32 *)&ctx, 6);
        } else if (t == 7) {
            *ret_v = func_0002FC50((s32 *)&ctx, 7);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000285E8);
#endif

#if FW_VERSION == 100
extern "C" PSJSValue func_00031A50(const PSJSValue &, const PSJSContext &);
extern "C" float sce_paf_private_cosf(float);
extern "C" float sce_paf_private_sinf(float);
extern "C" float sce_paf_private_sqrtf(float);
extern "C" float sce_paf_private_tanf(float);
extern "C" float func_000BF6FC(float);

static inline bool psjs_is_int(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 3; }
static inline bool psjs_is_float(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 4; }
static inline bool psjs_is_nan(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 5; }
static inline bool psjs_is_posinf(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 6; }
static inline bool psjs_is_neginf(const PSJSValue &v) { return v.impl != NULL && v.impl->type == 7; }

extern "C" s32 func_0002878C(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x == 0.0f) {
            *ret = PSJSValueImpl::NewFromPool(ctx, (int) 1);
        } else {
            *ret = PSJSValueImpl::NewFromPool(ctx, sce_paf_private_cosf(x));
        }
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_000288C8(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x == 0.0f) {
            *ret = PSJSValueImpl::NewFromPool(ctx, (int) 1);
        } else {
            *ret = PSJSValueImpl::NewFromPool(ctx, func_000BF6FC(x));
        }
    } else if (psjs_is_posinf(num)) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
    } else if (psjs_is_neginf(num)) {
        *ret = PSJSValueImpl::NewFromPool(ctx, (int) 0);
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002878C);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_000288C8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00028A20(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0 && v.p->type == 3) {
        *ret_v = ((void *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, v.p->i);
    } else if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 4) {
            float f = v.p->f;
            if (f > 0.0f && f < 1.0f) {
                f = 0.0f;
            } else if (f != 0.0f) {
                f = sce_paf_private_floorf(f);
            }
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, f);
        } else if (t == 5) {
            *ret_v = func_0002FC50((s32 *)&ctx, 5);
        } else if (t == 6) {
            *ret_v = func_0002FC50((s32 *)&ctx, 6);
        } else if (t == 7) {
            *ret_v = func_0002FC50((s32 *)&ctx, 7);
        }
    }
    return 1;
}

extern "C" s32 func_00028BC4(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) goto do_num;
        if (t == 4) {
        do_num:
            float f = v.ToFloat();
            if (f < 0.0f) {
                *ret_v = func_0002FC50((s32 *)&ctx, 5);
                return 1;
            }
            if (f == 0.0f) {
                *ret_v = func_0002FC50((s32 *)&ctx, 7);
                return 1;
            }
            if (f == 1.0f) {
                *ret_v = ((void *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
                return 1;
            }
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, func_000EFAF4(f));
            return 1;
        }
        if (t == 6) {
            *ret_v = func_0002FC50((s32 *)&ctx, 6);
            return 1;
        }
    }
    *ret_v = func_0002FC50((s32 *)&ctx, 5);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00028A20);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00028BC4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00028D38(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc <= 0) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7);
        return 1;
    }
    float best = 0.0f;
    bool first = true;
    for (s32 i = 0; i < argc; i++) {
        PSJSValue num = func_00031A50(argv[i], ctx);
        if (psjs_is_nan(num)) {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
            return 1;
        }
        if (psjs_is_neginf(num)) {
            continue;
        }
        if (psjs_is_posinf(num)) {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
            return 1;
        }
        float x = num.ToFloat();
        if (first) {
            best = x;
            first = false;
        } else if (best < x) {
            best = x;
        } else if (*(u32 *) &best == 0x80000000U && *(u32 *) &x == 0) {
            best = x;
        }
    }
    if (first) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, best);
    }
    return 1;
}

extern "C" s32 func_00028EC8(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc <= 0) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
        return 1;
    }
    float best = 0.0f;
    bool first = true;
    for (s32 i = 0; i < argc; i++) {
        PSJSValue num = func_00031A50(argv[i], ctx);
        if (psjs_is_nan(num)) {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
            return 1;
        }
        if (psjs_is_neginf(num)) {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 7);
            return 1;
        }
        if (psjs_is_posinf(num)) {
            continue;
        }
        float x = num.ToFloat();
        if (first) {
            best = x;
            first = false;
        } else if (best > x) {
            best = x;
        } else if (*(u32 *) &best == 0 && *(u32 *) &x == 0x80000000U) {
            best = x;
        }
    }
    if (first) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx, best);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00028D38);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00028EC8);
#endif

#if FW_VERSION == 100
extern "C" float sce_paf_private_powf(float, float);

static inline bool pow_is_odd_int(float f) {
    s32 n = (s32)f;
    return (f - (float)n == 0.0f) && (n & 1);
}

extern "C" s32 func_00029058(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue x((PSJSValueImpl *)0);
    PSJSValue y((PSJSValueImpl *)0);

    if (argc >= 2) {
        x = func_00031A50(argv[0], ctx);
        y = func_00031A50(argv[1], ctx);
    } else if (argc == 1) {
        x = func_00031A50(argv[0], ctx);
        y = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    } else {
        x = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        y = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    }

    if ((psjs_is_int(x) || psjs_is_float(x)) && (psjs_is_int(y) || psjs_is_float(y))) {
        float fx = x.ToFloat();
        float fy = y.ToFloat();
        if (fx > 0.0f) {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, sce_paf_private_powf(fx, fy));
        } else if (a2_f2u(fx) == 0) {
            if (fy > 0.0f) {
                *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
            } else if (fy < 0.0f) {
                *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
            } else {
                *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 1);
            }
        } else if (a2_f2u(fx) == 0x80000000) {
            if (fy > 0.0f) {
                if (pow_is_odd_int(fy)) {
                    *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, -0.0f);
                } else {
                    *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
                }
            } else if (fy < 0.0f) {
                if (pow_is_odd_int(fy)) {
                    *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 7);
                } else {
                    *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
                }
            } else {
                *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 1);
            }
        } else {
            if (fy - (float)(s32)fy != 0.0f) {
                *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
            } else {
                *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, sce_paf_private_powf(fx, fy));
            }
        }
    } else if (psjs_is_nan(y)) {
        *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
    } else if (psjs_is_nan(x)) {
        if (y.ToFloat() == 0.0f) {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 1);
        } else {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        }
    } else if (psjs_is_posinf(x) && psjs_is_posinf(y)) {
        *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
    } else if (psjs_is_posinf(x) && psjs_is_neginf(y)) {
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
    } else if (psjs_is_neginf(x) && psjs_is_posinf(y)) {
        *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
    } else if (psjs_is_neginf(x) && psjs_is_neginf(y)) {
        *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
    } else if (psjs_is_posinf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f) {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
        } else if (fy < 0.0f) {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
        } else {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 1);
        }
    } else if (psjs_is_neginf(x)) {
        float fy = y.ToFloat();
        if (fy > 0.0f) {
            if (pow_is_odd_int(fy)) {
                *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 7);
            } else {
                *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
            }
        } else if (fy < 0.0f) {
            if (pow_is_odd_int(fy)) {
                *ret = ((PSJSValueImpl *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, -0.0f);
            } else {
                *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
            }
        } else {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 1);
        }
    } else if (psjs_is_posinf(y)) {
        float fx = x.ToFloat();
        if (fx > 1.0f || fx < -1.0f) {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
        } else if (fx == 1.0f || fx == -1.0f) {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        } else {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
        }
    } else if (psjs_is_neginf(y)) {
        float fx = x.ToFloat();
        if (fx > 1.0f || fx < -1.0f) {
            *ret = ((PSJSValueImpl *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, 0);
        } else if (fx == 1.0f || fx == -1.0f) {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 5);
        } else {
            *ret = (PSJSValueImpl *)func_0002FC50((s32 *)&ctx, 6);
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00029058);
#endif

extern "C" float c2F194(PSJSContext const *) __asm__("func_0002F194");
extern "C" s32 func_0002963C_v100(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out);

extern "C" s32 func_0002963C_v100(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out) {
    float f = c2F194(c);
    *out = PSJSValueImpl::NewFromPool(*c, f);
    return 1;
}

#if FW_VERSION == 100
extern "C" float func_000BF80C(float);
extern "C" s32 func_00029688(const PSJSContext &ctx, void *self_v, s32 a2, s32 argc, PSJSValue *argv, PSJSMathVal *ret_v) {
    PSJSMathVal v;
    if (argc > 0) {
        v = func_00031A50(argv[0], ctx);
    } else {
        v = func_0002FC50((s32 *)&ctx, 5);
    }
    if (v.p != 0) {
        s32 t = v.p->type;
        if (t == 3) {
            *ret_v = ((void *(*)(const PSJSContext &, s32))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti)(ctx, v.p->i);
            return 1;
        }
        if (t == 4) {
            float f = v.p->f;
            if (f > 0.0f && f < 0.5f) {
                f = 0.0f;
            } else if (f < 0.0f && f >= -0.5f) {
                f = -0.0f;
            } else if (f != 0.0f) {
                f = func_000BF80C(f);
            }
            *ret_v = ((void *(*)(const PSJSContext &, float))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextf)(ctx, f);
            return 1;
        }
        if (t == 6) {
            *ret_v = func_0002FC50((s32 *)&ctx, 6);
            return 1;
        }
        if (t == 7) {
            *ret_v = func_0002FC50((s32 *)&ctx, 7);
            return 1;
        }
    }
    *ret_v = func_0002FC50((s32 *)&ctx, 5);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00029688);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEDB4);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEDB8);

#if FW_VERSION == 100
extern "C" s32 func_00029844(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x != 0.0f) {
            x = sce_paf_private_sinf(x);
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, x);
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_00029970(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x >= 0.0f) {
            if (x != 0.0f) {
                x = sce_paf_private_sqrtf(x);
            }
            *ret = PSJSValueImpl::NewFromPool(ctx, x);
        } else {
            *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
        }
    } else if (psjs_is_posinf(num)) {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 6);
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}

extern "C" s32 func_00029ABC(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValue num((PSJSValueImpl *) 0);
    if (argc > 0) {
        num = func_00031A50(argv[0], ctx);
    } else {
        num = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    if (psjs_is_int(num) || psjs_is_float(num)) {
        float x = num.ToFloat();
        if (x != 0.0f) {
            x = sce_paf_private_tanf(x);
        }
        *ret = PSJSValueImpl::NewFromPool(ctx, x);
    } else {
        *ret = (PSJSValueImpl *) func_0002FC50((s32 *) &ctx, 5);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00029844);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00029970);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00029ABC);
#endif

#if FW_VERSION == 100
struct Str_29BE8 {
    s32 ref;
    s32 len;
    u16 *buf;
    s32 &ctx;
    Str_29BE8(s32 &c, const u16 *s, s32 n);
};
Str_29BE8::Str_29BE8(s32 &c, const u16 *s, s32 n) : ref(0), len(n), ctx(c) {
    buf = (u16 *)PSJS_Malloc(n * 2 + 2);
    if (buf != NULL) {
        sce_paf_private_memcpy(buf, s, len * 2);
        buf[len] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00029BE8);

INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_00029C60);
#endif

extern "C" void hB29CD8(int, void *) __asm__("func_0002A1F4");

extern "C" void func_00029CD8(void *o0) {
    char *o = (char *)o0;
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)(o + 8)) {
        k[0] = *(int *)(o + 8);
        ((void *(*)(void *,int,void *))func_0000DE38)(out, *(int *)(o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            hB29CD8(*(int *)(o + 0xC), s);
        }
        PSJS_Free(*(void **)(o + 8));
    }
}

extern "C" void hB29D48(int, void *) __asm__("func_0002A1F4");

extern "C" void func_00029D48(void *o0) {
    char *o = (char *)o0;
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)(o + 8)) {
        k[0] = *(int *)(o + 8);
        ((void *(*)(void *,int,void *))func_0000DE38)(out, *(int *)(o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            hB29D48(*(int *)(o + 0xC), s);
        }
        PSJS_Free(*(void **)(o + 8));
    }
}

void psjsname_impl::DecRef() {
    if (--refCount <= 0) {
        func_00029D48(this);
        func_00029FEC((s32) this);
    }
}

void func_00029E00(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002A0C0(arg0, temp_s0 + 0x64, arg2, func_0002F038(arg2));
}

void func_00029E58(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002A0C0(arg0, temp_s0 + 0x64, arg2, func_0002F038(arg2));
}

void func_00029EB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002A0C0(arg0, arg1, arg2, func_0002F038(arg2));
}

void func_00029F04(s32 arg0, s32 arg1, s32 arg2) {
    func_0002A0C0(arg0, arg1, arg2, func_0002F038(arg2));
}

void func_00029F58(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, *arg1 + 0x64, arg2, arg3);
}

psjsname::psjsname(PSJSContext const &ctx, unsigned short const *s, int n) {
    func_0002A0C0((s32) this, *(s32 *) &ctx + 0x64, (s32) s, n);
}

void func_00029F98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, arg1, arg2, arg3);
}

void func_00029FB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, arg1, arg2, arg3);
}

void func_00029FD0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00029FEC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A008(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A024(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A040(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A05C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A078(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A094(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_0002A0B0(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002A0B8(s32 arg0, s32 arg1) {
    return arg1;
}

#if FW_VERSION == 100
struct psjsname_impl_2A0C0 {
    s32 refcount;
    s32 len;
    u16 *str;
    void *table;
};
struct Node_2A0C0 {
    u8 pad[0x0C];
    psjsname_impl_2A0C0 *val;
};
struct Iter_2A0C0 {
    Node_2A0C0 *node;
    s32 pad[3];
    ~Iter_2A0C0() { node = 0; }
};
extern "C" void func_00029C60(psjsname_impl_2A0C0 *, s32, const u16 *, s32);
extern "C" char *func_0002A224(void *, int *);
void func_0002A0C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    psjsname_impl_2A0C0 **self = (psjsname_impl_2A0C0 **)arg0;
    const u16 *str = (const u16 *)arg2;
    if (str == 0 || *str == 0) {
        *self = 0;
        return;
    }
    Node_2A0C0 *it[4];
    it[0] = ((Iter_2A0C0 (*)(s32, const u16 **))func_0000DE38)(arg1, &str).node;
    if (it[0] != 0) {
        psjsname_impl_2A0C0 *impl = it[0]->val;
        *self = impl;
        impl->refcount++;
        return;
    }
    psjsname_impl_2A0C0 *impl = ((psjsname_impl_2A0C0 *(*)(s32))func_00029FD0)(0x10);
    func_00029C60(impl, arg1, str, arg3);
    *self = impl;
    if (impl != 0) {
        impl->refcount++;
        u16 *key = impl->str;
        if (key != 0) {
            u16 *k = key;
            *(psjsname_impl_2A0C0 **)func_0002A224((void *)arg1, (int *)&k) = *self;
        } else {
            ((psjsname_impl *)impl)->DecRef();
            *self = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002A0C0);
#endif

s32 *func_0000DE38(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0002A298(arg1, arg2);
    return arg0;
}

extern "C" void g_0002A1F4(void *, void *) __asm__("func_0002A35C");

extern "C" void func_0002A1F4(void *a, int **b) {
    int *x = *b;
    if (__builtin_expect(x != 0, 0)) g_0002A1F4(a, x + 2);
}

extern "C" void h2A224(void *, void *, void *) __asm__("func_0002A394");

extern "C" char *func_0002A224(void *t, int *key) {
    int *a[4];
    int *z[4];
    int *b[4];
    int *c[4];
    ((void(*)(void *,void *,void *))func_0000DE38)(a, t, key);
    int *r = a[0];
    z[0] = 0;
    if (!r) {
        b[0] = (int *) key[0];
        h2A224(c, t, b);
        return (char *) c[0] + 0xC;
    }
    return (char *) r + 0xC;
}

extern "C" void func_0002A644(void *, s32);
extern "C" void *func_0002767C(u32);
extern "C" s32 func_0002F0CC(const u16 *, const u16 *);

struct HashPair_2A298 {
    const u16 *key;
    s32 val;
};

struct HashNode_2A298 {
    HashNode_2A298 *prev;
    HashNode_2A298 *next;
    HashPair_2A298 kv;
    u32 hash;
};

struct HashTable_2A298 {
    HashNode_2A298 **buckets;
    u32 bucket_count;
    s32 count;
};

struct HashFn_2A298 {
    ~HashFn_2A298() {}
    inline u32 operator()(const u16 *s) const {
        u32 h = 0;
        while (*s != 0) {
            h = (h << 1) ^ *s++;
        }
        return h;
    }
};

struct HashEq_2A298 {
    ~HashEq_2A298() {}
    inline s32 operator()(const u16 *a, const u16 *b) const {
        if (*a == *b) {
            return func_0002F0CC(a, b) == 0;
        }
        return 0;
    }
};

struct HashKey_2A298 {
    const u16 *s;
};

extern "C" void *func_0002A298(void *table_, const char *key_) {
    HashTable_2A298 *table = (HashTable_2A298 *) table_;
    const HashKey_2A298 &key = *(const HashKey_2A298 *) key_;
    HashFn_2A298 hashFn;
    HashEq_2A298 eq;
    u32 h = hashFn(key.s);
    HashNode_2A298 *n = 0;
    if (table->buckets != 0) {
        n = table->buckets[h % table->bucket_count];
        while (n != 0 && !eq(n->kv.key, key.s)) {
            n = n->next;
        }
    }
    return n;
}

extern "C" void func_0002A35C(void *t, const char *s) { void *r = func_0002A298(t, s); if (r) func_0002A3D8(t, r); }

struct It_0002A394 { void *n; It_0002A394(void *p) : n(p) {} It_0002A394(const It_0002A394 &o) : n(o.n) {} };
struct Pr_0002A394 { It_0002A394 first; bool second; Pr_0002A394(const It_0002A394 &a, const bool &b) : first(a), second(b) {} Pr_0002A394(const Pr_0002A394 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0002A488(void *table_, const void *kv_, bool *inserted);

extern "C" Pr_0002A394 func_0002A394(void *t, void *k) {
    bool b;
    It_0002A394 it(func_0002A488(t, k, &b));
    return Pr_0002A394(it, b);
}

extern "C" void func_0002A3D8(void *table_, void *node_) {
    HashTable_2A298 *table = (HashTable_2A298 *) table_;
    HashNode_2A298 *node = (HashNode_2A298 *) node_;
    if (node->prev != 0) {
        node->prev->next = node->next;
    } else {
        table->buckets[node->hash % table->bucket_count] = node->next;
    }
    if (node->next != 0) {
        node->next->prev = node->prev;
    }
    PSJSHeap::private_free(node);
    table->count--;
    if (table->count < (s32)table->bucket_count - 20) {
        func_0002A644(table, (s32)table->bucket_count - 10);
    }
}

extern "C" void *func_0002A488(void *table_, const void *kv_, bool *inserted) {
    HashTable_2A298 *table = (HashTable_2A298 *) table_;
    const HashPair_2A298 &kv = *(const HashPair_2A298 *) kv_;
    HashFn_2A298 hashFn;
    HashEq_2A298 eq;
    u32 h = hashFn(kv.key);

    HashNode_2A298 *n;
    if (table->buckets != 0) {
        n = table->buckets[h % table->bucket_count];
        while (n != 0 && !eq(n->kv.key, kv.key)) {
            n = n->next;
        }
        if (n != 0) {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    if ((s32)table->bucket_count < table->count + 1) {
        func_0002A644(table, (s32)table->bucket_count + 10);
    }
    u32 idx = h % table->bucket_count;
    n = (HashNode_2A298 *) func_0002767C(sizeof(HashNode_2A298));
    if (n != 0) {
        n->next = table->buckets[idx];
        n->kv.key = kv.key;
        n->kv.val = kv.val;
        n->hash = h;
        n->prev = 0;
    }
    if (table->buckets[idx] != 0) {
        table->buckets[idx]->prev = n;
    }
    table->buckets[idx] = n;
    table->count++;
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

extern "C" void func_0002A644(void *table_, s32 new_count) {
    HashTable_2A298 *table = (HashTable_2A298 *) table_;
    if (table->buckets == 0) {
        table->bucket_count = new_count;
        table->buckets = (HashNode_2A298 **) func_0002767C(new_count * sizeof(HashNode_2A298 *));
        sce_paf_private_memset(table->buckets, 0, table->bucket_count * sizeof(HashNode_2A298 *));
        return;
    }
    HashNode_2A298 **nb = (HashNode_2A298 **) func_0002767C(new_count * sizeof(HashNode_2A298 *));
    sce_paf_private_memset(nb, 0, new_count * sizeof(HashNode_2A298 *));
    for (s32 i = 0; i < (s32) table->bucket_count; i++) {
        HashNode_2A298 *n = table->buckets[i];
        while (n != 0) {
            HashNode_2A298 *next = n->next;
            u32 idx = n->hash % (u32) new_count;
            n->prev = 0;
            n->next = nb[idx];
            if (nb[idx] != 0) {
                nb[idx]->prev = n;
            }
            nb[idx] = n;
            n = next;
        }
    }
    {
        HashNode_2A298 **old = table->buckets;
        PSJSHeap::private_free(old);
    }
    table->buckets = nb;
    table->bucket_count = new_count;
}

Class_000FEE50::Class_000FEE50(PSJSContext const &c, int x, u8 b) : PSJSObject(c) {
    unk20 = b;
    unk1C = x;
    proto = *(PSJSValue *)(*(char **)&c + 0xD8);
}

#if FW_VERSION == 100
struct PSJSNativeObj {
    u8 pad0[0x1C];
    s32 (*fn)(const PSJSContext &, s32, s32, s32, s32, PSJSValue &);
};
extern "C" s32 func_0002A834(PSJSNativeObj *self, const PSJSContext &ctx, s32 a2, s32 a3, s32 a4, s32 a5, PSJSValue &ret) {
    if (self->fn != NULL) {
        u8 *impl = *(u8 *const *)&ctx;
        s32 depth = *(s32 *)(impl + 0xA4) + 1;
        *(s32 *)(impl + 0xA4) = depth;
        if (depth <= 0x80) {
            s32 r = self->fn(ctx, a2, a3, a4, a5, ret);
            --(*(s32 *)(*(u8 *const *)&ctx + 0xA4));
            return r;
        }
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)0, "function call nesting reached to limit.");
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002A834);
#endif

s32 func_0002A8E0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEDB8;
}

s32 func_0002A8F4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEDB8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

s32 *func_0002A928(void) {
    return &D_000FEDB8;
}

extern "C" int func_0002A934(char *p, int *n, void *out);

extern "C" int func_0002A934(char *p, int *n, void *out) {
    char *ctx = ((char **)p)[6];
    if (__builtin_expect(n[0] != (*(int **)ctx)[0xB4 / 4], 0)) return (int)(((PSJSObject *)(p))->PSJSObject::GetAttr(*(psjsname const *)(n), (PSJSValue *)(out)));
    if (out) ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(ctx), (int)(*(u8 *)(p + 0x20))))));
    return 1;
}

extern "C" void func_0002A99C(int *p, int *n, void *v);

extern "C" void func_0002A99C(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}

extern "C" void func_0002A9D8(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int **)p[6])[0][0xB4 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}

#if FW_VERSION == 100
extern "C" PSJSValue func_0003188C(const PSJSValue &, const PSJSContext &);
extern "C" int func_0002AA14(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    PSJSObject *o = self.GetObject();
    PSJSNativeObj *nf = (o && o->IsSubClass((const unsigned short *)&D_000FEDB8)) ? (PSJSNativeObj *)o : 0;
    if (nf != 0) {
        int n = 0;
        PSJSValue *args = 0;
        PSJSValue thisVal;
        thisVal.impl = 0;
        int mode;
        if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
            thisVal = func_0003188C(argv[0], ctx);
            mode = 2;
        } else {
            thisVal = PSJSValueImpl::NewFromPool(ctx);
            mode = 1;
        }
        if (argc >= 2) {
            n = argc - 1;
            args = &argv[1];
        }
        return func_0002A834(nf, ctx, (int)&thisVal, mode, n, (int)args, ret);
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.call()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002AA14);
#endif

#if FW_VERSION == 100
struct PSJSValInit_2abc4 : PSJSValue {
    PSJSValInit_2abc4() { impl = 0; }
};

extern "C" int func_00031DD0(const PSJSValue *, const unsigned short *);
extern "C" int func_00031F28(const PSJSValue *, const PSJSContext &, int, PSJSValue *);

extern "C" int func_0002ABC4(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int res = 1;
    PSJSObject *o = self.GetObject();
    PSJSNativeObj *nf = (o && o->IsSubClass((const unsigned short *)&D_000FEDB8)) ? (PSJSNativeObj *)o : 0;
    if (nf != 0) {
        int n = 0;
        PSJSValInit_2abc4 *args = 0;
        PSJSValue thisVal;
        thisVal.impl = 0;
        int mode;
        if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type != 1 && argv[0].impl->type != 0) {
            thisVal = func_0003188C(argv[0], ctx);
            mode = 2;
        } else {
            thisVal = PSJSValueImpl::NewFromPool(ctx);
            mode = 1;
        }
        if (argc >= 2) {
            if (func_00031DD0(&argv[1], (const unsigned short *)&D_000FE768) || argv[1].IsClass((const unsigned short *)&D_000FE71C)) {
                PSJSValue lenVal;
                lenVal.impl = 0;
                argv[1].GetAttr(ctx, *(const psjsname *)(*(const char **)&ctx + 0xB4), &lenVal);
                n = lenVal.ToInt32();
                args = new PSJSValInit_2abc4[n];
                if (args != 0) {
                    for (int i = 0; i < n; i++) {
                        func_00031F28(&argv[1], ctx, i, &args[i]);
                    }
                } else {
                    res = 0;
                }
            } else if (argv[1].impl != 0 && argv[1].impl->type != 1 && argv[1].impl->type != 0) {
                res = 0;
                ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.apply()");
            }
        }
        if (res) {
            res = func_0002A834(nf, ctx, (int)&thisVal, mode, n, (int)args, ret);
            if (args != 0) {
                delete[] args;
            }
        }
    } else {
        res = 0;
        ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Function.prototype.apply()");
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002ABC4);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEE2C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEE38);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEE50);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEE80);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEE90);

Class_000FEE50::~Class_000FEE50() {
}

PSJSObject::PSJSObject(PSJSContext const &c) : unk4(0), proto((PSJSValueImpl *)0), context(&c) {
    int x = *(int *)&c;
    if (x != 0) proto = *(PSJSValue *)(x + 0xD0);
}

s32 func_0002B094(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEE80;
}

int PSJSObject::IsSubClass(unsigned short const *cls) const {
    return cls == (unsigned short const *) &D_000FEE80;
}

s32 *func_0002B0BC(void) {
    return &D_000FEE80;
}

#if FW_VERSION == 100
extern s32 D_000FEE90;
PSJSValue PSJSObject::ToPrimitive(ToPrimitiveHint hint) const {
    const PSJSContext &ctx = *context;
    if (hint == 1) {
        u16 *cls = ((u16 *(*)(const PSJSObject *))(*(void ***)this)[4])(this);
        static const u16 close_str[] = { ']', 0 };
        s32 len = func_0002F038((u16 *)&D_000FEE90) + func_0002F038(cls) + func_0002F038((u16 *)close_str);
        u16 *buf = (u16 *)PSJS_Malloc((len + 1) * 2);
        if (buf != 0) {
            func_0002F05C(buf, (u16 *)&D_000FEE90);
            func_0002F084(buf, cls);
            func_0002F084(buf, (u16 *)close_str);
        }
        PSJSValue ret(PSJSValueImpl::NewFromPool(ctx, psjsstring(buf)));
        if (buf != 0) {
            PSJS_Free(buf);
        }
        return ret;
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx, (PSJSObject *)this));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", _ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEEA8);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEEBC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEEDC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEEEC);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEF0C);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEF28);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEF30);

INCLUDE_RODATA("nonmatchings/pafmini_00FB08", D_000FEF60);

int PSJSObject::GetAttr(psjsname const &name, PSJSValue *out) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0002BC94((s32 *) &tmp, (s32) &attrs, (s32) &name);
    it = tmp;
    if (it.node == 0) {
        return proto.GetAttr(*context, name, out);
    }
    if (out != 0) {
        *out = *(PSJSValue *) (it.node + 4);
    }
    return 1;
}

void PSJSObject::SetAttr(psjsname const &name, PSJSValue const &val) {
    PSJSValue *slot = func_0002BCCC(&attrs, &name);

    *slot = PSJSValue(func_0002FEB4(context, val.impl));
}

#if FW_VERSION == 100
void PSJSObject::DelAttr(psjsname const &name) {
    func_0002BD94(&attrs, name);
}
#else
int PSJSObject::DelAttr(psjsname const &name) {
    return func_0002BD94(&attrs, name);
}
#endif

int PSJSObject::GetAttr(int i, PSJSValue *out) const {
    psjsstring s(i);
    unsigned short const *str = s.c_str();
    psjsname n(context, str);

    return GetAttr(n, out);
}

void PSJSObject::SetAttr(int i, PSJSValue const &val) {
    psjsstring s(i);
    unsigned short const *str = s.c_str();
    psjsname n(context, str);

    SetAttr(n, val);
}

#if FW_VERSION == 100
void PSJSObject::DelAttr(int i) {
    psjsstring s(i);
    psjsname n;
    unsigned short const *str = s.c_str();
    func_00029E58((s32) &n, (s32 *) context, (s32) str);

    DelAttr(n);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", _ZN10PSJSObject7DelAttrEi);
#endif

extern "C" void func_0002B598(s32 *a0);

extern "C" void func_0002B598(s32 *a0) {
    s32 p;
    func_00012DC4((s32) (a0 + 2));
    p = a0[5];
    if (p != 0) ((PSJSValueImpl *)((void *) p))->DecRef();
    a0[5] = 0;
}

void func_0002B5E0(s32 arg0) {
    func_00012DC4(arg0 + 8);
}

#if FW_VERSION == 100
extern "C" PSJSValue func_0003188C(const PSJSValue &, const PSJSContext &);

static inline bool psjs_is_type(const PSJSValue &v, s32 t) { return v.impl != NULL && v.impl->type == t; }

extern "C" s32 func_0002B5FC(const PSJSContext &ctx, void *arg1, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    if (argc > 0 && argv[0].impl != NULL) {
        if (psjs_is_type(argv[0], 9)) {
            *ret = argv[0];
            return 1;
        }
        if (psjs_is_type(argv[0], 8) || psjs_is_type(argv[0], 2) || psjs_is_type(argv[0], 3) || psjs_is_type(argv[0], 4) || psjs_is_type(argv[0], 5) || psjs_is_type(argv[0], 6) || psjs_is_type(argv[0], 7)) {
            *ret = func_0003188C(argv[0], ctx);
            return 1;
        }
    }
    *ret = PSJS_BuildValueImpl_Object(ctx);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002B5FC);
#endif

extern "C" int func_0002B6D4(void *c, int **v, int a2, int a3, int a4, void *out) {
    int *impl = v[0];
    void *o = (impl && impl[1] == 9) ? (void *) impl[2] : 0;
    if (!o) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
        return 1;
    }
    PSJSValue r = ((PSJSObject *)o)->PSJSObject::ToPrimitive((ToPrimitiveHint)1);
    ((PSJSValue *)(out))->operator=(*(PSJSValue *)(&r));
    return 1;
}

extern "C" int func_0002B774(void *c, int **v, int a2, int a3, int a4, void *out) {
    int *impl = v[0];
    void *o = (impl && impl[1] == 9) ? (void *) impl[2] : 0;
    if (!o) {
        ((PSJSValue *)(out))->operator=((PSJSValueImpl *)((void *)(PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c)))));
        return 1;
    }
    PSJSValue r = ((PSJSObject *)o)->PSJSObject::ToPrimitive((ToPrimitiveHint)0);
    ((PSJSValue *)(out))->operator=(*(PSJSValue *)(&r));
    return 1;
}

#if FW_VERSION == 100
extern "C" int func_000305F0(const PSJSValue *, int *, float *);
extern "C" int func_0002EED4(psjsstring *, psjsstring *);

extern "C" int func_0002B814(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    int found = 0;
    if (argc > 0) {
        PSJSObject *obj = self.GetObject();
        PSJSValue *protoPtr = &obj->proto;
        PSJSValue savedProto(*protoPtr);
        *protoPtr = (PSJSValueImpl *)0;
        PSJSValue key(argv[0]);
        if (key.impl != 0 && key.impl->type == 3 && key.impl->i >= 0) {
            found = obj->GetAttr(key.impl->i, 0);
        } else if (key.impl != 0 && key.impl->type == 4 && (float)key.ToInt32() == key.impl->f) {
            int idx = (int)key.impl->f;
            if (idx >= 0) {
                found = obj->GetAttr(idx, 0);
            } else {
                psjsstring s;
                func_00031524(&s, idx);
                psjsname nm;
                func_00029E58((int)&nm, (s32 *)&ctx, (int)str_cstr_22650(s));
                found = obj->GetAttr(nm, 0);
            }
        } else if (key.impl != 0 && key.impl->type == 8) {
            int iv;
            float fv;
            if (func_000305F0(&key, &iv, &fv) == 3 && iv >= 0) {
                psjsstring s;
                func_00031524(&s, iv);
                if (func_0002EED4(key.impl->str, &s) == 0) {
                    found = obj->GetAttr(iv, 0);
                } else {
                    psjsname nm;
                    func_00029E58((int)&nm, (s32 *)&ctx, (int)str_cstr_22650(*key.impl->str));
                    found = obj->GetAttr(nm, 0);
                }
            } else {
                psjsname nm;
                func_00029E58((int)&nm, (s32 *)&ctx, (int)str_cstr_22650(*key.impl->str));
                found = obj->GetAttr(nm, 0);
            }
        } else {
            psjsstring s = key.ToString();
            psjsname nm;
            func_00029E58((int)&nm, (s32 *)&ctx, (int)str_cstr_22650(s));
            found = obj->GetAttr(nm, 0);
        }
        *protoPtr = savedProto;
    }
    ret = ((PSJSValueImpl *(*)(const PSJSContext &, int))_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextb)(ctx, found);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002B814);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002BB3C(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    bool res = false;
    if (argc > 0 && argv[0].impl != NULL && argv[0].impl->type == 9) {
        PSJSObject *cur = (*(PSJSObject **) ((char *) argv[0].impl + 8))->proto.GetObject();
        PSJSObject *target = self.GetObject();
        while (cur != NULL) {
            if (cur == target) {
                res = true;
                break;
            }
            cur = cur->proto.GetObject();
        }
    }
    *ret = PSJSValueImpl::NewFromPool(ctx, res);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002BB3C);
#endif

void *PSJSObject::operator new(unsigned int size) {
    return ::PSJS_Malloc(size);
}

void PSJSObject::operator delete(void *p) {
    ::PSJS_Free(p);
}

void func_0002BC40(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002BC5C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0000E794(void *arg0, void *arg1) {
    func_0000E7B0(arg0);
}

extern "C" int g_0002BC94(int, int) __asm__("func_0002BDD8");
extern "C" int *func_0002BC94(int *r, int a, int b);
extern "C" int *func_0002BC94(int *r, int a, int b) { r[0] = g_0002BC94(a, b); return r; }

#if FW_VERSION == 100
struct Key_2BCCC {
    psjsname_impl *impl;
    Key_2BCCC() : impl(0) {}
    Key_2BCCC(const Key_2BCCC &o) : impl(o.impl) {
        if (impl != 0) {
            (*(s32 *) impl)++;
        }
    }
    Key_2BCCC &operator=(const Key_2BCCC &o) {
        if (impl != o.impl) {
            if (impl != 0) {
                impl->DecRef();
            }
            impl = o.impl;
            if (impl != 0) {
                (*(s32 *) impl)++;
            }
        }
        return *this;
    }
    ~Key_2BCCC() {
        if (impl != 0) {
            impl->DecRef();
        }
    }
};

struct Val_2BCCC {
    PSJSValueImpl *impl;
    Val_2BCCC() : impl(0) {}
    ~Val_2BCCC() {
        if (impl != 0) {
            impl->DecRef();
        }
    }
};

struct Pair_2BCCC {
    Key_2BCCC key;
    Val_2BCCC val;
    Pair_2BCCC(const Key_2BCCC &k) {
        key = k;
    }
};

struct Node_2BCCC {
    Node_2BCCC *parent;
    Node_2BCCC *left;
    Node_2BCCC *right;
    psjsname_impl *key;
    PSJSValue val;
};

struct It_0002BE68 {
    void *n;
    It_0002BE68(void *p) : n(p) {}
    It_0002BE68(const It_0002BE68 &o) : n(o.n) {}
    bool operator==(const It_0002BE68 &o) const {
        return n == o.n;
    }
};

struct Pr_0002BE68 {
    It_0002BE68 first;
    bool second;
    Pr_0002BE68(const It_0002BE68 &a, const bool &b) : first(a), second(b) {}
    Pr_0002BE68(const Pr_0002BE68 &o) : first(o.first), second(o.second) {}
};

extern "C" Pr_0002BE68 func_0002BE68(void *t, void *k);
extern "C" int *func_0002BE30(int *r, int a, int b);

extern "C" PSJSValue *func_0002BCCC(void *m, const psjsname *key_) {
    const Key_2BCCC &key = *(const Key_2BCCC *) key_;
    It_0002BE68 it = ((It_0002BE68 (*)(void *, const void *)) func_0002BE30)(m, &key);
    if (it == It_0002BE68(0)) {
        Pair_2BCCC p(key);
        return &((Node_2BCCC *) func_0002BE68(m, &p).first.n)->val;
    }
    return &((Node_2BCCC *) it.n)->val;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002BCCC);
#endif

extern "C" int g1_0002BD94(int *) __asm__("func_0002BDD8");
extern "C" void func_0002BD94_s92(int *p) __asm__("func_0002BD94");

extern "C" void func_0002BD94_s92(int *p) {
    int x = g1_0002BD94(p);
    if (__builtin_expect(x != 0, 1)) func_0002BEAC_v100(p, x);
}

void func_0000E7B0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

static inline bool lt2BDD8(const s32 &a, const s32 &b) {
    return a < b;
}

extern "C" void *func_0002BDD8(void **arg0, s32 *arg1) {
    void *n = *arg0;
    s32 pad;

    if (n != 0) {
        do {
            if (lt2BDD8(*arg1, M2C_FIELD(n, s32 *, 0xC))) {
                n = M2C_FIELD(n, void **, 4);
            } else if (lt2BDD8(M2C_FIELD(n, s32 *, 0xC), *arg1)) {
                n = M2C_FIELD(n, void **, 8);
            } else {
                return n;
            }
        } while (n != 0);
    }
    __asm__ volatile("" : "=m"(pad));
    return 0;
}

extern "C" int *func_0002BE30(int *r, int a, int b);
extern "C" int *func_0002BE30(int *r, int a, int b) { r[0] = func_0002BDD8(a, b); return r; }

extern "C" void *ins_0002BE68(void *, void *, bool *) __asm__("func_0002C034");

extern "C" Pr_0002BE68 func_0002BE68(void *t, void *k) {
    bool b;
    It_0002BE68 it(ins_0002BE68(t, k, &b));
    return Pr_0002BE68(it, b);
}

struct RbNode_2BEAC {
    RbNode_2BEAC *parent;
    RbNode_2BEAC *left;
    RbNode_2BEAC *right;
    psjsname_impl *key;
    PSJSValueImpl *val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_2BEAC {
    RbNode_2BEAC *root;
    s32 count;
};

struct RbNode_2C278;
struct RbTree_2C278;
extern "C" void *func_0002C208(void *);
extern "C" void func_0002C278(RbTree_2C278 *tree, RbNode_2C278 *x, RbNode_2C278 *p);

// symbol: func_0002BEAC_v100
extern "C" void func_0002BEAC_v100(s32 *tree_, s32 z_) {
    RbTree_2BEAC *tree = (RbTree_2BEAC *) tree_;
    RbNode_2BEAC *z = (RbNode_2BEAC *) z_;
    RbNode_2BEAC *y;
    RbNode_2BEAC *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_2BEAC *) func_0002C208(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_2BEAC *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0002C278((RbTree_2C278 *) tree, (RbNode_2C278 *) x, (RbNode_2C278 *) p);
    }

    if (z->val != 0) {
        z->val->DecRef();
    }
    if (z->key != 0) {
        z->key->DecRef();
    }
    PSJSHeap::private_free(z);
    tree->count--;
}

#if FW_VERSION == 100
struct RbKey_2C034 {
    psjsname_impl *impl;
    RbKey_2C034(const RbKey_2C034 &o) : impl(o.impl) {
        if (impl != 0) {
            (*(s32 *) impl)++;
        }
    }
    RbKey_2C034 &operator=(const RbKey_2C034 &o) {
        if (impl != o.impl) {
            if (impl != 0) {
                impl->DecRef();
            }
            impl = o.impl;
            if (impl != 0) {
                (*(s32 *) impl)++;
            }
        }
        return *this;
    }
};

struct RbPair_2C034 {
    RbKey_2C034 key;
    PSJSValue val;
};

struct RbLess_2C034 {
    ~RbLess_2C034() {}
    inline bool operator()(const RbKey_2C034 &a, const RbKey_2C034 &b) const {
        return (s32) a.impl < (s32) b.impl;
    }
};

struct RbNode_2C034 {
    RbNode_2C034 *parent;
    RbNode_2C034 *left;
    RbNode_2C034 *right;
    RbPair_2C034 kv;
    s8 red;
    RbNode_2C034(RbNode_2C034 *p, const RbPair_2C034 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_2C034 {
    RbNode_2C034 *root;
    s32 count;
};

extern "C" void *func_0002767C(u32);
extern "C" void func_0002C45C(void *, void *);

extern "C" void *func_0002C034(void *tree_, const void *kv_, bool *inserted) {
    RbTree_2C034 *tree = (RbTree_2C034 *) tree_;
    const RbPair_2C034 &kv = *(const RbPair_2C034 *) kv_;
    RbNode_2C034 *parent = 0;
    s32 dir = 0;
    RbNode_2C034 *n = tree->root;
    RbLess_2C034 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0002C45C(tree, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_2C034 *) func_0002767C(sizeof(RbNode_2C034));
    if (n != 0) {
        new (n) RbNode_2C034(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0002C45C(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002C034);
#endif

#if FW_VERSION == 100
extern "C" void *func_0002C208(void *x_) {
    RbNode_2BEAC *x = (RbNode_2BEAC *) x_;
    if (x->right != 0) {
        RbNode_2BEAC *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_2BEAC *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00FB08", func_0002C208);
#endif

struct RbNode_2C278 {
    RbNode_2C278 *parent;
    RbNode_2C278 *left;
    RbNode_2C278 *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_2C278 {
    RbNode_2C278 *root;
};

static inline bool rbIsBlack_2C278(const RbNode_2C278 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0002C278
extern "C" void func_0002C278(RbTree_2C278 *tree, RbNode_2C278 *x, RbNode_2C278 *p) {
    while (p != 0 && rbIsBlack_2C278(x)) {
        RbNode_2C278 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0002C5D0((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_2C278 *wl = w->left;
            RbNode_2C278 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0002C610((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0002C5D0((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0002C610((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_2C278 *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_0002C5D0((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0002C610((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif

#endif
