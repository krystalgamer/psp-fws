/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
void func_000101EC(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_0001022C(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_00010700(void) {
    func_0001071C();
}

void func_0001071C(void *arg0) __asm__("func_0001071C");

void func_0001071C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_00010774(void *arg0) {
    func_00010790();
}

void func_000102CC() __asm__("func_000102CC");
extern "C" void func_00010790(void);
void func_00010790(void) { func_000102CC(); }

extern "C" void func_000102CC(s32 *a0) {
    s32 *n = (s32 *) func_00010364(a0);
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
            ((void(*)(s32 *))func_00001DB4)(n + 3);
            sce_paf_private_free2(n);
            n = p;
        }
    }
    a0[0] = 0;
    a0[1] = 0;
}

s32 func_00010364(s32 *arg0) {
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

s32 func_0001039C(void *arg0) {
    M2C_FIELD(&D_00138F34, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_00138F34, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_00138F34, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_00138F34, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_00138F34, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    return 0;
}

M2C_UNK *func_000103D4(s32 arg0) {
    return &D_00138F34;
}

int PSJSExec::RegistExec(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool top) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 0, top);
    }
    return r;
}

int h00010420(void **self, void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) __asm__("func_00010420");

int h00010420(void **self, void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) {
    int r = -1;
    void *p = *self;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 1, sync);
    }
    return r;
}

s32 func_00010904(void **arg0, void (*arg1)(void *, void *, void *, u8), void *arg2, void *arg3, void *arg4) {
    s32 var_v1;
    void *temp_v0;

    temp_v0 = *arg0;
    var_v1 = -1;
    if (temp_v0 != NULL) {
        var_v1 = func_00011178(temp_v0, arg1, arg2, arg3, arg4, 1);
    }
    return var_v1;
}

int PSJSExec::RegistFinalExecWithClearSync(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_00011178(p, cb, a, b, c, 1);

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
        int res = func_00011178(p, 0, 0, 0, 0, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

s32 PSJSExec::Suspend(void (*cxxp1)(void*, void*, void*, bool), void* cxxp2, void* cxxp3, void* cxxp4) {
    s32 *arg0 = (s32 *) this;
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        var_v1 = func_000112F0(temp_v0, cxxp1, cxxp2, cxxp3, cxxp4);
#else
        var_v1 = func_000112F0(temp_v0);
#endif
    }
    return var_v1;
}

int PSJSExec::Resume(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_000113EC(p, cb, a, b, c);
    }
    return r;
}

#if FW_VERSION == 100
struct LH11784;
struct L10B74;
extern "C" void func_00011784(LH11784 *arg0, void *alloc);
extern "C" void func_000117C0(void **arg0);
extern "C" void func_00011818(L10B74 *l, void *val);
extern "C" void func_000BF1AC(void *, void *, void *);
extern "C" void func_000BF280(void *);
extern "C" void func_000BF480(char *);
extern "C" void func_000BF4C8(void *);
extern const char D_0016EF98[];
extern const char D_0016EFA4[];
extern const char D_0016EFB4[];

struct Alloc_010608 {
    Alloc_010608() {}
};

struct Item_010608 {
    s32 a, b, c, d;
    bool e, f;
    Item_010608(s32 a_, s32 b_, s32 c_, s32 d_, bool e_, bool f_)
        : a(a_), b(b_), c(c_), d(d_), e(e_), f(f_) {}
};

struct Q_010608 {
    s32 f0;
    s32 count;
    s32 f8;
    Q_010608(const Alloc_010608 &a = Alloc_010608()) { func_00011784((LH11784 *) this, (void *) &a); }
    ~Q_010608() { func_000117C0((void **) this); }
    void Push(const Item_010608 &it) { func_00011818((L10B74 *) this, (void *) &it); }
    s32 Size() const { return count; }
};

struct Mutex_010608 {
    SceUID id;
    Mutex_010608(const char *name) { id = sceKernelCreateSema((void *) name, 0x100, 1, 1, 0); }
    ~Mutex_010608() { sceKernelDeleteSema(id); }
    void Lock() { sceKernelWaitSema(id, 1, 0); }
    void Unlock() { sceKernelSignalSema(id, 1); }
};

struct Cond_010608 {
    s32 a, b;
    Cond_010608(Mutex_010608 *m, const char *name) { func_000BF1AC(this, m, (void *) name); }
    ~Cond_010608() { func_000BF204((char *) this); }
    void Signal() { func_000BF280(this); }
};

class PSJSExecThread : public Class_0019D238 {
public:
    Q_010608 q;
    s32 f14;
    bool stopped;
    s32 f1C;
    u8 pad20[12];
    Mutex_010608 mtx;
    Cond_010608 cond1;
    Cond_010608 cond2;
    PSJSExecThread(s32 prio, s32 stackSize);
    virtual ~PSJSExecThread();
};

PSJSExecThread::PSJSExecThread(s32 prio, s32 stackSize)
    : Class_0019D238(prio, stackSize, 0), f14(0), stopped(false), f1C(0),
      mtx(D_0016EF98), cond1(&mtx, D_0016EFA4), cond2(&mtx, D_0016EFB4) {
    func_000BF480((char *) this);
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
        q.Push(Item_010608(0, 0, 0, 0, true, true));
        if (q.Size() == 1) {
            cond1.Signal();
        }
    }
    mtx.Unlock();
    func_000BF4C8(this);
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00010608);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00010B58);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00010758);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00010D5C);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00010EB4);
#endif

#if FW_VERSION == 100
struct L10C00;
extern "C" void func_00011940(L10C00 *, void *);
extern "C" void func_000BF280(void *);
struct Item_11014 {
    void (*fn)(void*, void*, void*, bool);
    void *a2, *a3, *a4;
    bool b10, b11;
    Item_11014(void (*f)(void*, void*, void*, bool), void *p2, void *p3, void *p4, bool x, bool y)
        : fn(f), a2(p2), a3(p3), a4(p4), b10(x), b11(y) {}
};
struct Node_11014 {
    Node_11014 *prev;
    Node_11014 *next;
    Item_11014 item;
};
struct Iter_11014 {
    Node_11014 *node;
    Iter_11014(Node_11014 *n) : node(n) {}
    Iter_11014(const Iter_11014 &o) : node(o.node) {}
    bool operator!=(const Iter_11014 &o) const { return node != o.node; }
    Iter_11014 &operator++() { node = node->next; return *this; }
    Item_11014 &operator*() { return node->item; }
};
struct List_11014 {
    Node_11014 *head;
    s32 count;
    s32 pad;
    Iter_11014 begin() { return Iter_11014(head->next); }
    Iter_11014 end() { return Iter_11014(head); }
    void push_front(const Item_11014 &it) { func_00011940((L10C00 *)this, (void *)&it); }
    void push_back(const Item_11014 &it) { func_00011818((L10B74 *)this, (void *)&it); }
    s32 size() const { return count; }
};
struct Obj_11014 {
    u8 pad00[8];
    List_11014 list08;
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
extern "C" int func_00011014(void *self_, void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1, bool b2) {
    Obj_11014 *self = (Obj_11014 *)self_;
    s32 ret = -1;
    sceKernelWaitSema(self->sema2C, 1, 0);
    if (!self->b18) {
        Item_11014 item(a1, a2, a3, a4, true, b2);
        if (b1) {
            self->list08.push_front(item);
        } else {
            self->list08.push_back(item);
        }
        ret = ++self->cnt14;
        if (self->list08.size() == 1) {
            func_000BF280(&self->cond30);
        }
    }
    sceKernelSignalSema(self->sema2C, 1);
    return ret;
}

extern "C" int func_00011178(void *self_, void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1) {
    Obj_11014 *self = (Obj_11014 *)self_;
    s32 ret = -1;
    sceKernelWaitSema(self->sema2C, 1, 0);
    bool wasOff = !self->b18;
    self->b18 = true;
    if (self->f1C != 0) {
        self->f1C = 0;
        func_000BF280(&self->cond38);
    }
    if (wasOff) {
        if (b1) {
            for (Iter_11014 it = self->list08.begin(); it != self->list08.end(); ++it) {
                if (!(*it).b11) {
                    (*it).b10 = false;
                }
            }
        }
        if (a1 != 0) {
            Item_11014 item(a1, a2, a3, a4, true, true);
            self->list08.push_back(item);
        }
        Item_11014 item(0, 0, 0, 0, true, true);
        self->list08.push_back(item);
        ret = self->cnt14;
        func_000BF280(&self->cond30);
    }
    sceKernelSignalSema(self->sema2C, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00011014);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00011178);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Obj_114CC {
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
extern "C" void func_000114CC(Obj_114CC *self, void (*cb)(s32, s32, s32, bool));
#else
extern "C" void func_000114CC(void);
#endif
extern "C" void func_00011590(void *, M2C_UNK (*)(s32, s32, s32, s32));
struct L10C00;
extern "C" void func_00011940(L10C00 *, void *);
extern "C" void func_000BF280(void *);
struct Item_112F0 {
    void *fn;
    void *obj;
    void *a1;
    s32 unk0C;
    u8 b10;
    u8 b11;
};
struct Q_112F0 { void *d; s32 size; u8 pad[0xC]; };
struct Obj_112F0 {
    u8 pad00[8];
    Q_112F0 q08;
    s32 state1C;
    void *f20;
    void *f24;
    void *f28;
    s32 sem2C;
    u8 ev30[8];
    u8 ev38[4];
};
extern "C" int func_000112F0(s32 self_i, void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    Obj_112F0 *self = (Obj_112F0 *) self_i;
    s32 ret = 0;
    sceKernelWaitSema(self->sem2C, 1, 0);
    if (self->state1C == 0) {
        self->f20 = a2;
        self->f24 = a3;
        self->f28 = a4;
        self->state1C = 1;
        Item_112F0 item;
        item.fn = (void *) func_000114CC;
        item.obj = self;
        item.a1 = (void *) a1;
        item.unk0C = 0;
        item.b10 = 1;
        item.b11 = 1;
        Q_112F0 *q = &self->q08;
        func_00011940((L10C00 *) q, &item);
        if (q->size == 1) {
            func_000BF280(self->ev30);
        }
        ret = 1;
    }
    sceKernelSignalSema(self->sem2C, 1);
    return ret;
}
extern "C" int func_000113EC(s32 self_i, void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    Obj_112F0 *self = (Obj_112F0 *) self_i;
    s32 ret = 0;
    sceKernelWaitSema(self->sem2C, 1, 0);
    if (self->state1C == 2) {
        self->f20 = a2;
        self->f24 = a3;
        self->f28 = a4;
        self->state1C = 1;
        Item_112F0 item;
        item.fn = (void *) func_00011590;
        item.obj = self;
        item.unk0C = 0;
        item.a1 = (void *) a1;
        item.b10 = 1;
        item.b11 = 1;
        func_00011940((L10C00 *) &self->q08, &item);
        func_000BF280(self->ev38);
        ret = 1;
    }
    sceKernelSignalSema(self->sem2C, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000112F0);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_000113EC);
#endif

#if FW_VERSION == 100
extern "C" void func_000114CC(Obj_114CC *self, void (*cb)(s32, s32, s32, bool)) {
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
    func_000BF220(&self->f38);
    sceKernelSignalSema(self->sema, 1);
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000114CC);
#endif

extern "C" void func_00011590(void *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    register s32 a __asm__("$18"); /* stand-in */
    register s32 b __asm__("$19"); /* stand-in */
    register s32 c __asm__("$20"); /* stand-in */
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
struct SP00011708;
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
extern "C" s32 func_00011744(void *);
extern "C" s32 func_000BF220(void *);

extern "C" void func_0001162C(PSJSExecThread *self) {
    u8 item[0x20];
    do {
        self->mtx.Lock();
        while (self->q.Size() == 0) {
            func_000BF220(&self->cond1);
        }
        func_00011708((SP00011708 *) item, (const SP00011708 *) (*(char **) self->q.f0 + 8));
        func_000119CC((s32 *) &self->q);
        self->mtx.Unlock();
    } while (func_00011744(item) == 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_0001162C);
#endif

struct SP000116CC { int a, b, c, d; unsigned char e, f; };
extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src);

extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}

struct SP00011708 { int a, b, c, d; unsigned char e, f; };
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);

extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}

extern "C" s32 func_00011744(void *arg0) {
    register M2C_UNK (*temp_a4)(s32, s32, s32, u8, M2C_UNK) __asm__("$8"); /* stand-in */
    s32 var_v0;

    temp_a4 = M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, s32, u8, M2C_UNK), 0);
    var_v0 = 1;
    if (__builtin_expect(temp_a4 != NULL, 0)) {
        temp_a4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u8 *, 0x10), temp_a4);
        var_v0 = 0;
    }
    return var_v0;
}

struct LN11784 {
    LN11784 *next;
    LN11784 *prev;
};
struct LH11784 {
    LN11784 *head;
    s32 count;
};
#if FW_VERSION == 100
extern "C" void func_00011784(LH11784 *arg0, void *alloc) {
#else
extern "C" void func_00011784(LH11784 *arg0);

void func_00011784(LH11784 *arg0) {
#endif
    arg0->count = 0;
    arg0->head = (LN11784 *) func_00027D60(0x1C);
    arg0->head->next = arg0->head;
    arg0->head->prev = arg0->head;
}

void func_000117C0(void **arg0) {
    void *temp_s0;
    struct Unk_func_000117C0_var_a0 *var_a0;
    struct Unk_func_000117C0_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            _ZN8PSJSHeap12private_freeEPv(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    _ZN8PSJSHeap12private_freeEPv(var_a0);
}

struct N10B74 { N10B74 *next; N10B74 *prev; };
struct L10B74 { N10B74 *head; s32 count; };

extern "C" void func_00011818(L10B74 *l, void *val) {
    N10B74 *n = (N10B74 *) func_00027D60(0x1C);
    char *p = (char *) n + 8;
    if (p) ((void(*)(void *,void *))func_00011708)(p, val);
    n->next = l->head;
    l->count++;
    n->prev = l->head->prev;
    l->head->prev->next = n;
    l->head->prev = n;
}

struct N10C00 { N10C00 *next; N10C00 *prev; };
struct L10C00 { N10C00 *head; s32 count; };

extern "C" void func_00011940(L10C00 *l, void *val) {
    N10C00 *n = (N10C00 *) func_00027D60(0x1C);
    char *p = (char *) n + 8;
    if (p) ((void(*)(void *,void *))func_00011708)(p, val);
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}

extern "C" void func_000119CC(s32 *t);

extern "C" void func_000119CC(s32 *t) {
    if (t[1] != 0) {
        s32 **n = *(s32 ***)t;
        s32 **node = (s32 **)n[0];
        s32 **prev = (s32 **)node[1];
        prev[0] = node[0];
        ((s32 **)node[0])[1] = (s32 *)prev;
        PSJSHeap::private_free((void *)(node));
        t[1]--;
    }
}

Class_0016F2C0::Class_0016F2C0(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk1C(c), unk20(d), unk24((PSJSValueImpl *)0), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x108);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_0016F288(unk1C, d));
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_0016F218(unk1C, d));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_0016F1A8(unk1C, d));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_0016F138(unk1C, d));
}

s32 func_00011D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFE0;
}

s32 func_00011D34(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFE0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011D68(void) {
    return &D_0016EFE0;
}

#if FW_VERSION == 100
static inline bool eq_11D74(const psjsname &a, const psjsname &b) {
    return *(const int *)&a == *(const int *)&b;
}
extern "C" int func_00011D74(char *p, const psjsname &n, PSJSValue *out) {
    char *tbl = *(char **)(p + 0x1C);
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x170))) {
        if (out) *out = *(PSJSValue *)(p + 0x24);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x174))) {
        if (out) *out = *(PSJSValue *)(p + 0x28);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x178))) {
        if (out) *out = *(PSJSValue *)(p + 0x30);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x17C))) {
        if (out) *out = *(PSJSValue *)(p + 0x2C);
        return 1;
    }
    return ((PSJSObject *)p)->PSJSObject::GetAttr(n, out);
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00011D74);
#endif

extern "C" void func_00011E00(PSJSObject *self, psjsname const *n, PSJSValue const *v);

void func_00011E00(PSJSObject *self, psjsname const *n, PSJSValue const *v) {
    char *c = *(char **)((char *)self + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170) && id != *(s32 *)(c + 0x174) && id != *(s32 *)(c + 0x178)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C), 0)) {
            self->PSJSObject::SetAttr(*n, *v);
        }
    }
}

extern "C" void func_00011E60(PSJSObject *self, psjsname const *n);

void func_00011E60(PSJSObject *self, psjsname const *n) {
    char *c = *(char **)((char *)self + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170) && id != *(s32 *)(c + 0x174) && id != *(s32 *)(c + 0x178)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C), 0)) {
            self->PSJSObject::DelAttr(*n);
        }
    }
}

Class_0016F288::Class_0016F288(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x10C);
    PAF_Resource_DOMGetNodeTable(unk20, 0x400, &unk24);
}

s32 func_00011FA8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFF4;
}

s32 func_00011FBC(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFF4) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011FF0(void) {
    return &D_0016EFF4;
}

#if FW_VERSION == 100
struct Lk_11FFC {
    s32 s;
    Lk_11FFC(s32 s_) : s(s_) {}
    ~Lk_11FFC() { sceKernelResumeDispatchThread(s); }
};

struct Obj_11FFC : PSJSObject {
    void *f1C;
    s32 f20;
    s32 node;
};

extern "C" s32 func_00031EA8(int, int);
extern "C" PSJSValue func_000097F8(void *, s32);
extern "C" PSJSValue func_0000999C(void *, s32);
extern u16 D_001702B4[];

extern "C" s32 func_00011FFC(Obj_11FFC *self, const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (self->node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(self->node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(self->f20, cur);
            u16 *nm = *(void **) &name ? *(u16 **) (*(char **) &name + 8) : D_001702B4;
            if (func_00031EA8((int) id, (int) nm) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(cur, &cur);
        }
    }
    if (cur != 0) {
        if (out != NULL) {
            s32 s = sceKernelSuspendDispatchThread();
            Lk_11FFC lk(s);
            *out = func_000097F8(self->f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*self->context);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00011FFC);
#endif

#if FW_VERSION == 100
void func_00012138(void) {
}

void func_00012140(void) {
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012138);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012140);
#endif

extern "C" void func_0000C4D0(s32 *, s32 *);

Class_0016F250::Class_0016F250(char *c, s32 *a) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    func_0000C4D0((s32 *)&unk1C, a);
    proto = *(PSJSValue *)(c + 0x110);
}

s32 func_00012220(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F010;
}

s32 func_00012234(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F010) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012268(void) {
    return &D_0016F010;
}

Class_0016F218::Class_0016F218(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x114);
    PAF_Resource_DOMGetNodeTable(unk20, 0x800, &unk24);
}

s32 func_0001235C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F020;
}

s32 func_00012370(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F020) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000123A4(void) {
    return &D_0016F020;
}

#if FW_VERSION == 100
extern "C" s32 func_000123B0(Obj_11FFC *self, const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (self->node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(self->node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(self->f20, cur);
            u16 *nm = *(void **) &name ? *(u16 **) (*(char **) &name + 8) : D_001702B4;
            if (func_00031EA8((int) id, (int) nm) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(cur, &cur);
        }
    }
    if (cur != 0) {
        if (out != NULL) {
            s32 s = sceKernelSuspendDispatchThread();
            Lk_11FFC lk(s);
            *out = func_0000999C(self->f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*self->context);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000123B0);
#endif

#if FW_VERSION == 100
void func_000124EC(void) {
}

void func_000124F4(void) {
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000124EC);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_000124F4);
#endif

void PSJSPageTable::PageCloseAll(paf::View *) {
    func_00010420((s32) this + 0xF0, (s32) &func_00012530, (s32) this, 0, 0, 0);
}

extern "C" void d117E0(paf::View *v, s32 a, s32 b, u8 f) __asm__("func_00012530");

extern "C" void d117E0(paf::View *v, s32 a, s32 b, u8 f) {
    if (f != 0) {
        PafDispatchLock lk;
        v->PageCloseAll();
    }
}

Class_0016F1E0::Class_0016F1E0(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    unk28 = 0;
    PSJSValue *s = (PSJSValue *)(c + 0x118);
    proto = *s;
}

s32 func_00012674(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F034;
}

s32 func_00012688(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F034) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000126BC(void) {
    return &D_0016F034;
}

#if FW_VERSION == 100
struct Lock126C8 {
    long id;
    Lock126C8() { id = sceKernelSuspendDispatchThread(); }
    ~Lock126C8() { sceKernelResumeDispatchThread(id); }
};
struct Obj126C8 {
    u8 pad0[0x1C];
    void *f1C;
    s32 f20;
    s32 f24;
};
extern "C" PSJSValue func_000095AC(void *, s32);
extern "C" s32 func_000126C8(PSJSObject *arg0, const psjsname &name, PSJSValue *out) {
    Obj126C8 *self = (Obj126C8 *)arg0;
    void *ctx = self->f1C;
    if (__builtin_expect(*(const s32 *)&name != M2C_FIELD(ctx, s32 *, 0x184), 0)) {
        return arg0->PSJSObject::GetAttr(name, out);
    }
    if (out != 0) {
        Lock126C8 lk;
        *out = func_000095AC(self->f1C, self->f24);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000126C8);
#endif

extern "C" void func_00012784(PSJSObject *self, psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(char **)((char *)self + 0x1C) + 0x184), 0)) {
        self->PSJSObject::SetAttr(*n, *v);
    }
}

extern "C" void func_000127C0(PSJSObject *self, psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(char **)((char *)self + 0x1C) + 0x184), 0)) {
        self->PSJSObject::DelAttr(*n);
    }
}

int PSJSPage::IsOpen() const {
    PafDispatchLock lock;

    return *func_0003F340(*(s32 *) ((u8 *) this + 0x24)) != 0;
}

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016EF98);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016EFA4);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016EFB4);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016EFD0);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016EFE0);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016EFF4);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F010);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F020);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F034);

#if FW_VERSION == 100
struct DispatchLock_12820 {
    s32 state;
    DispatchLock_12820() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_12820() { sceKernelResumeDispatchThread(state); }
};
struct View_12820 {
    u8 pad00[0xF4];
    s32 count;
};
struct Page_12820 {
    u8 pad00[0x1C];
    View_12820 *view;
    s32 pad20;
    void *page;
    s32 wcount;
};
struct ValImpl_12820 {
    s32 refcnt;
    s32 type;
    Page_12820 *ptr;
};
struct Val_12820 {
    ValImpl_12820 *p;
};
extern "C" void *_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(void *, s32, const char *);
extern "C" void _ZN9PSJSValueaSEP13PSJSValueImpl(void *, void *);
extern "C" s32 func_00012A94(s32);
extern "C" s32 func_00012820(void *ctx, Val_12820 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v) {
    ValImpl_12820 *impl = self_v->p;
    Page_12820 *pg = (impl != 0 && impl->type == 9) ? impl->ptr : 0;
    {
        DispatchLock_12820 lock;
        if (*func_0003F340(pg->page) == 0) {
            s32 wc = pg->wcount;
            if (wc == 0) {
                pg->wcount = 2;
                pg->wcount += func_00012A94((s32)pg->page);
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
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012820);
#endif

#if FW_VERSION == 100
struct LkPageActivate { s32 state; LkPageActivate(s32 s) { state = s; } ~LkPageActivate() { sceKernelResumeDispatchThread(state); } };

extern "C" s32 func_000122CC(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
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
        s32 *r = (s32 *) func_0003F340(k);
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
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000122CC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00012374(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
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
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012374);
#endif

extern "C" s32 func_00012A94(s32 node) {
    s32 n = 0;
    s32 c;
    PAF_Resource_DOMGetNodeFirstChild(node, (s32) &c);
    while (c != 0) {
        n++;
        n += func_00012A94(c);
        PAF_Resource_DOMGetNodeNext(c, &c);
    }
    return n;
}

Class_0016F1A8::Class_0016F1A8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x11C);
    PAF_Resource_DOMGetNodeTable(unk20, 0x900, &unk24);
}

s32 func_00012BDC(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F090;
}

s32 func_00012BF0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F090) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012C24(void) {
    return &D_0016F090;
}

#if FW_VERSION == 100
extern "C" u16 D_001702B4[];
extern "C" s32 func_00031EA8(s32, s32);

struct Obj_12C30 {
    u8 pad[0x18];
    PSJSContext *ctx;
    char *unk1C;
    s32 unk20;
    s32 unk24;
};

struct Name_12C30 {
    psjsname_impl *impl;
    const u16 *c_str() const { return impl ? *(const u16 **)((u8 *)impl + 8) : D_001702B4; }
};

extern "C" s32 func_00012C30(Obj_12C30 *self, const Name_12C30 &name, PSJSValue *out) {
    s32 node = 0;
    if (self->unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(self->unk24, (s32) &node);
        while (node != 0) {
            if (func_00031EA8((s32) PAF_Resource_DOMGetNodeID(self->unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_0016F170 *obj = new Class_0016F170(self->unk1C, self->unk20, node);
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
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012C30);
#endif

#if FW_VERSION == 100
void func_00012D54(void) {
}

void func_00012D5C(void) {
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012D54);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012D5C);
#endif

Class_0016F170::Class_0016F170(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x120);
    proto = *s;
}

s32 func_00012E44(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0A4;
}

s32 func_00012E58(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0A4) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012E8C(void) {
    return &D_0016F0A4;
}

#if FW_VERSION == 100
struct Lock_12E98 {
    s32 s;
    Lock_12E98() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_12E98() { sceKernelResumeDispatchThread(s); }
};
struct Obj_12E98 {
    u8 pad00[0x1C];
    s32 f1C;
    u8 pad20[4];
    s32 f24;
};
extern "C" s32 func_000324B4(const PSJSValue *, const u16 *);
extern "C" int func_00012E98(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Obj_12E98 *obj = (Obj_12E98 *)self.GetObject();
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type == 9 && func_000324B4(&argv[0], (const u16 *)&D_0016F3E8) != 0) {
        Obj_12E98 *argObj = (Obj_12E98 *)argv[0].GetObject();
        s32 key = argObj->f1C;
        Lock_12E98 lk;
        s32 w = *func_0003F340(key);
        if (w == 0) goto done;
        func_00005AF8(obj->f1C, w, obj->f24);
    done:;
    }
    ret = self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012E98);
#endif

Class_0016F138::Class_0016F138(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x124);
    PAF_Resource_DOMGetNodeTable(unk20, 0x600, &unk24);
}

s32 func_0001308C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0BC;
}

s32 func_000130A0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0BC) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000130D4(void) {
    return &D_0016F0BC;
}

#if FW_VERSION == 100
extern "C" s32 func_000130E0(Obj_12C30 *self, const Name_12C30 &name, PSJSValue *out) {
    s32 node = 0;
    if (self->unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(self->unk24, (s32) &node);
        while (node != 0) {
            if (func_00031EA8((s32) PAF_Resource_DOMGetNodeID(self->unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_0016F100 *obj = new Class_0016F100(self->unk1C, self->unk20, node);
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
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000130E0);
#endif

#if FW_VERSION == 100
void func_00013204(void) {
}

void func_0001320C(void) {
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00013204);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_0001320C);
#endif

Class_0016F100::Class_0016F100(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x128);
    proto = *s;
}

s32 func_000132F4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0D4;
}

s32 func_00013308(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0D4) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0001333C(void) {
    return &D_0016F0D4;
}

#if FW_VERSION == 100
extern "C" s32 func_00012CA0(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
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
        func_0000B914((void *) a, b);
    }
    *ret = *self;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00012CA0);
#endif

Class_0016F2C0::~Class_0016F2C0() {
}

Class_0016F288::~Class_0016F288() {
}

extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013698(void *arg0);

void func_00013698(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F250;
    if ((temp_v1 == NULL) || (temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1, M2C_FIELD(temp_v1, s32 *, 4) = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    ((PSJSAttrMap *)(arg0 + 8))->~PSJSAttrMap();
}

extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013728(void *arg0);

void func_00013728(void *arg0) {
    s32 temp_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0016F250;
    if ((temp_v1 == NULL) || (temp_v0 = M2C_FIELD(temp_v1, s32 *, 4) - 1, M2C_FIELD(temp_v1, s32 *, 4) = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        _ZN13PSJSValueImpl6DecRefEv(M2C_FIELD(arg0, s32 *, 0x14));
    }
    ((PSJSAttrMap *)(arg0 + 8))->~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_0016F218::~Class_0016F218() {
}

Class_0016F1E0::~Class_0016F1E0() {
}

Class_0016F1A8::~Class_0016F1A8() {
}

Class_0016F170::~Class_0016F170() {
}

Class_0016F138::~Class_0016F138() {
}

Class_0016F100::~Class_0016F100() {
}

PSJSAttrMap::~PSJSAttrMap() {
    func_00013BCC(this);
}

s32 func_00013BCC(u32 arg0) {
    return func_00013BF8((s32) arg0);
}

struct RbNode_13BF8 {
    RbNode_13BF8 *parent;
    RbNode_13BF8 *left;
    RbNode_13BF8 *right;
    psjsname key;
    PSJSValue val;
};

struct RbTree_13BF8 {
    RbNode_13BF8 *root;
    s32 count;
};

extern "C" M2C_UNK func_00013BF8(s32 tree_) {
    RbTree_13BF8 *tree = (RbTree_13BF8 *) tree_;
    RbNode_13BF8 *n = (RbNode_13BF8 *) func_00013570((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_13BF8 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->~RbNode_13BF8();
            PSJSHeap::private_free(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}

void *func_00013570(void **arg0) {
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

Class_0016F3B8::Class_0016F3B8(char *c) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk1C(c) {
    unk2C = 1;
    proto = *(PSJSValue *)(c + 0x130);
}

s32 func_00013DC8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F2F0;
}

s32 func_00013DDC(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F2F0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00013E10(void) {
    return &D_0016F2F0;
}

#if FW_VERSION == 100
struct Lock_13E1C {
    s32 s;
    Lock_13E1C() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_13E1C() { sceKernelResumeDispatchThread(s); }
};
struct Impl_13E1C { s32 ref; };
struct Val_13E1C {
    Impl_13E1C *p;
    Val_13E1C(Impl_13E1C *x) : p(x) { if (p) p->ref++; }
    ~Val_13E1C() { if (p) ((void (*)(Impl_13E1C *))_ZN13PSJSValueImpl6DecRefEv)(p); }
};
struct Sub_13E1C { u8 pad00[0xE8]; s32 ctx; };
struct Mgr_13E1C { u8 pad00[0x1C]; Sub_13E1C *sub; s32 list20; };
extern const float D_00137278;
struct L13D30;
struct V13D30;
extern "C" void *func_00014624(void *, Sub_13E1C *, void *, float, void *, void *, void *);
extern "C" void func_00014B70(L13D30 *, V13D30 **);
extern "C" void *_ZN10PSJSObjectnwEj(u32);
extern "C" Impl_13E1C *_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject(void *, void *);
extern "C" Val_13E1C func_00013E1C(Mgr_13E1C *self, void *a1, void *a2, s32 a3, void *a4, void *a5) {
    void *obj = _ZN10PSJSObjectnwEj(0x38);
    func_00014624(obj, self->sub, a1, (float)a3 / D_00137278, a2, a4, a5);
    void *ctx = &self->sub->ctx;
    Impl_13E1C *impl = _ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject(ctx, obj);
    {
        Lock_13E1C lk;
        Val_13E1C tmp(_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContextP10PSJSObject(ctx, obj));
        func_00014B70((L13D30 *)&self->list20, (V13D30 **)&tmp);
    }
    return Val_13E1C(impl);
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00013E1C);
#endif

#if FW_VERSION == 100
struct DispatchLock_13F60 {
    s32 state;
    DispatchLock_13F60() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_13F60() { sceKernelResumeDispatchThread(state); }
};

struct Val_13F60 {
    u32 f0;
    s32 type;
    void *ptr;
};

struct ListNode_13F60 {
    ListNode_13F60 *prev;
    ListNode_13F60 *next;
    Val_13F60 *val;
};

struct ListIt_13F60 {
    ListNode_13F60 *node;
    ListIt_13F60() {}
    ListIt_13F60(ListNode_13F60 *n) : node(n) {}
    bool operator!=(const ListIt_13F60 &o) const { return node != o.node; }
    ListIt_13F60 &operator++() { node = node->next; return *this; }
    Val_13F60 *operator*() const { return node->val; }
} __attribute__((aligned(16)));

struct List_13F60 {
    ListNode_13F60 *head;
    ListIt_13F60 begin() { return ListIt_13F60(head->next); }
    ListIt_13F60 end() { return ListIt_13F60(head); }
};

struct Owner_13F60 {
    u8 pad0[0x20];
    List_13F60 list;
};

struct Ctx_13F60 {
    u8 pad0[0xEC];
    Val_13F60 *fEC;
};

static inline ListIt_13F60 erase_13F60(List_13F60 *lst, ListIt_13F60 it) {
    ListIt_13F60 ret;
    ((void (*)(ListIt_13F60 *, List_13F60 *, ListIt_13F60 *))func_00014C08)(&ret, lst, &it);
    return ret;
}

static inline void *getPtr_13F60(Val_13F60 *v) {
    if (v != 0 && v->type == 9) {
        return v->ptr;
    }
    return 0;
}

extern "C" void func_00013F60(void *self, void *ctx_p, void *, bool flag) {
    if (!flag) {
        return;
    }
    Ctx_13F60 *ctx = (Ctx_13F60 *)ctx_p;
    DispatchLock_13F60 lock;
    Owner_13F60 *o = (Owner_13F60 *)getPtr_13F60(ctx->fEC);
    for (ListIt_13F60 it = o->list.begin(); it != o->list.end(); ++it) {
        if (self == getPtr_13F60(*it)) {
            erase_13F60(&o->list, it);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00013F60);
#endif

#if FW_VERSION == 100
struct Node_14048 {
    Node_14048 *prev;
    Node_14048 *next;
    PSJSValue val;
};

struct It_14048 {
    Node_14048 *p;
    It_14048(Node_14048 *p_ = 0) : p(p_) {}
    bool operator!=(const It_14048 &o) const { return p != o.p; }
    It_14048 &operator++() { p = p->next; return *this; }
} __attribute__((aligned(16)));

struct List_14048 {
    Node_14048 *head;
    It_14048 begin() { return It_14048(head->next); }
    It_14048 end() { return It_14048(head); }
};

struct Mgr_14048 : PSJSObject {
    char *f1C;
    List_14048 list;
    u8 pad24[8];
    bool active;
};

struct A13C38;
extern "C" int func_00014A78(A13C38 *, float);
extern "C" void func_00014AD0(char *, int, int, bool);
extern "C" void func_00013F60(void *, void *, void *, bool);

extern "C" void func_00014048(void *self_, float dt) {
    Mgr_14048 *self = (Mgr_14048 *) self_;
    if (!self->active) {
        return;
    }
    for (It_14048 it = self->list.begin(); it != self->list.end(); ++it) {
        PSJSObject *o = it.p->val.GetObject();
        switch (func_00014A78((A13C38 *) o, dt)) {
        case 1:
            ((PSJSExec *) (self->f1C + 0xF0))->RegistExec((void (*)(void *, void *, void *, bool)) func_00014AD0, o, 0, 0, false);
            break;
        case 2:
            ((PSJSExec *) (self->f1C + 0xF0))->RegistExec(func_00013F60, o, self->f1C, 0, false);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00014048);
#endif

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F064);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F070);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F07C);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F090);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F0A4);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F0B0);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F0BC);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F0D4);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F0E0);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F100);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F138);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F170);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F1A8);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F1E0);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F218);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F250);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F288);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F2C0);

INCLUDE_RODATA("nonmatchings/paf_0101EC", D_0016F2F0);

#if FW_VERSION == 100
extern "C" int func_00014158(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Mgr_13E1C *mgr = (Mgr_13E1C *)((self.impl != 0 && self.impl->type == 9) ? self.impl->obj : 0);
    if (argc >= 2 && argv[0].impl != 0 && argv[0].impl->type == 9) {
        if (argv[0].IsClass(PSJS_ClassType_ScriptFunc()) || argv[0].IsClass(PSJS_ClassType_NativeFunc())) {
            PSJSValue tmp(PSJSValueImpl::NewFromPool(ctx));
            ret = ((PSJSValue (*)(Mgr_13E1C *, void *, void *, s32, void *, void *))func_00013E1C)(mgr, &argv[0], &tmp, argv[1].ToInt32(), (void *)(argc - 2), &argv[2]);
            return 1;
        }
        if (argc >= 3 && argv[1].impl != 0 && argv[1].impl->type == 9) {
            if (argv[1].IsClass(PSJS_ClassType_ScriptFunc()) || argv[1].IsClass(PSJS_ClassType_NativeFunc())) {
                ret = ((PSJSValue (*)(Mgr_13E1C *, void *, void *, s32, void *, void *))func_00013E1C)(mgr, &argv[1], &argv[0], argv[2].ToInt32(), (void *)(argc - 3), &argv[3]);
                return 1;
            }
        }
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Timer.setInterval()");
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00014158);
#endif

#if FW_VERSION == 100
struct Lock_14378 {
    s32 s;
    Lock_14378() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_14378() { sceKernelResumeDispatchThread(s); }
};
struct Timer_14378 { u8 pad00[0x34]; s32 cancelled; };
struct Impl_14378 { s32 ref; s32 type; void *ptr; };
struct Val_14378 {
    Impl_14378 *p;
    void *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
};
struct List_14378 {
    PafListNode<Val_14378> *head;
    PafListIter<Val_14378> begin() { return PafListIter<Val_14378>(head->next); }
    PafListIter<Val_14378> end() { return PafListIter<Val_14378>(head); }
};
struct Mgr_14378 { u8 pad00[0x20]; List_14378 list; };
extern "C" s32 _ZNK9PSJSValue7IsClassEPKt(Val_14378 *, const void *);
extern "C" s32 func_00014378(void *ctx, Val_14378 *self_v, s32 a2, s32 argc, Val_14378 *argv, void *ret_v) {
    Mgr_14378 *mgr = (Mgr_14378 *)self_v->ToObj();
    if (argc > 0 && _ZNK9PSJSValue7IsClassEPKt(&argv[0], &D_0016F328) != 0) {
        Timer_14378 *t = (Timer_14378 *)argv[0].ToObj();
        Lock_14378 lk;
        PafListIter<Val_14378> it;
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
    void *err = _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc(ctx, 5, "Timer.clearInterval()");
    _ZN9PSJSValueaSEP13PSJSValueImpl(ret_v, err);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00014378);
#endif

#if FW_VERSION == 100
struct PSJSValueInit_13D58 : PSJSValue {
    PSJSValueInit_13D58() { impl = 0; }
};

struct CtxWrap_13D58 {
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
    PSJSArray(const CtxWrap_13D58 &w, const PSJSValue *a, const PSJSValue *b, s32 n, PSJSValue *arr, float f);
    virtual ~PSJSArray();
};

extern "C" PSJSValueImpl *func_00030598(const PSJSContext *, PSJSValueImpl *);

PSJSArray::PSJSArray(const CtxWrap_13D58 &w, const PSJSValue *a, const PSJSValue *b, s32 n, PSJSValue *arr, float f)
    : PSJSObject(w.ctx), f1C(f), f20(0),
      f24(func_00030598(&w.ctx, a->impl)),
      f28(func_00030598(&w.ctx, b->impl)),
      f2C(n), elems(0), f34(0) {
    proto = w.proto;
    if (n != 0) {
        elems = new PSJSValueInit_13D58[n];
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
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00013D58);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00014624);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00014038);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_0001486C);

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00014944);
#endif

s32 func_00014A24(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F328;
}

s32 func_00014A38(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F328) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00014A6C(void) {
    return &D_0016F328;
}

struct A13C38 { char pad[0x1C]; float len; float t; char pad2[0x10]; int state; };

extern "C" int func_00014A78(A13C38 *o, float dt) {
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

extern "C" void func_00014AD0(char *o, int, int, bool b) {
    if (b && *(int *) (o + 0x34) == 0) {
        RV13C90 out;
        out.impl = 0;
        PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
        PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), *(PSJSValue *) (o + 0x28), *(int *) (o + 0x2C), *(PSJSValue **) (o + 0x30), (PSJSValue *) &out);
        register PSJSValueImpl *p __asm__("$3") = out.impl;
        if (p) p->DecRef();
    }
}

void h14B34(LH11784 *arg0) __asm__("func_00014B34");

void h14B34(LH11784 *arg0) {
    arg0->count = 0;
    arg0->head = (LN11784 *) func_00027D60(0xC);
    arg0->head->next = arg0->head;
    arg0->head->prev = arg0->head;
}

struct N13D30 { N13D30 *next; N13D30 *prev; };
struct L13D30 { N13D30 *head; s32 count; };
struct V13D30 { s32 rc; };

extern "C" void func_00014B70(L13D30 *l, V13D30 **val) {
    N13D30 *n = (N13D30 *) func_00027D60(0xC);
    V13D30 **pl = (V13D30 **) ((void *(*)(u32,void *))func_000334DC)(4, (char *) n + 8);
    V13D30 *v = *val;
    *pl = v;
    if (v) v->rc++;
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}

void ***func_00014C08(void ***arg0, struct Unk_func_00014C08_1 *arg1, void **arg2) {
    s32 temp_v1;
    void **temp_s1;
    struct Unk_func_00014C08_temp_s0 *temp_s0;

    temp_s0 = *arg2;
    temp_s1 = temp_s0->unk4;
    temp_v1 = temp_s0->unk8;
    *temp_s1 = temp_s0->unk0;
    M2C_FIELD(temp_s0->unk0, void ***, 4) = temp_s1;
    if (temp_v1 != 0) {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    _ZN8PSJSHeap12private_freeEPv(temp_s0);
    *arg0 = temp_s1;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

Class_0016F3B8::~Class_0016F3B8() {
}

PSJSValueList::~PSJSValueList() {
    PSJSValueListNode *head;
    PSJSValueListNode *node;
    PSJSValueListNode *next;

    head = this->head;
    node = head->next;
    while (node != head) {
        next = node->next;
        if (node->value != NULL) {
            node->value->DecRef();
        }
        PSJSHeap::private_free(node);
        head = this->head;
        node = next;
    }
    PSJSHeap::private_free(head);
}

Class_0016F6B8::Class_0016F6B8(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk24((PSJSValueImpl *)0) {
    unk20 = c;
    unk1C = d;
    proto = *(PSJSValue *)(c + 0xF8);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
}

s32 func_00014EF0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3E8;
}

s32 func_00014F04(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F3E8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00014F38(void) {
    return &D_0016F3E8;
}

INCLUDE_ASM("nonmatchings/paf_0101EC", func_00014F44);

#if FW_VERSION == 100
struct DispatchLock_153A8 {
    s32 state;
    DispatchLock_153A8() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_153A8() { sceKernelResumeDispatchThread(state); }
};

struct Names_153A8 {
    u8 pad0[0x134];
    u32 f134;
    u32 f138;
    u32 f13C;
    u32 f140;
    u8 pad144[0x3C];
    u32 f180;
};

struct Obj_153A8 {
    u8 base[0x18];
    void *f18;
    void *f1C;
    Names_153A8 *f20;
    PSJSValue f24;
};

struct Widget_153A8 {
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

extern "C" void func_000153A8(Obj_153A8 *self, const psjsname &name, const PSJSValue &val) {
    Names_153A8 *n = self->f20;
    u32 k = *(const u32 *)&name;
    if (k == n->f134) {
        DispatchLock_153A8 lk;
        Widget_153A8 *w = *(Widget_153A8 **)func_0003F340(self->f1C);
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
        DispatchLock_153A8 lk;
        self->f24.Assign(*(const PSJSContext *)self->f18, *(PSJSValueImpl * const *)&val);
        Widget_153A8 *w = *(Widget_153A8 **)func_0003F340(self->f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x2000A, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015614, self->f20);
            } else {
                w->SetCallBack(0x2000A, 0, 0);
            }
        }
        return;
    }
    ((PSJSObject *)self)->PSJSObject::SetAttr(name, val);
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000153A8);
#endif

#if FW_VERSION == 100
extern "C" void func_00015538(char *p, int *n) {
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
        paf::PhHandler *w = (paf::PhHandler *) *(s32 *) func_0003F340(kk);
        if (w != 0) {
            w->SetCallBack(0x2000A, 0, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00015538);
#endif

void func_00015614(void *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015644), (void*) (arg2), (void*) (M2C_FIELD(arg0, s32 *, 0x1C)), (void*) (0), (bool) 0);
}

extern "C" void fn_15644(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00015644");

extern "C" void fn_15644(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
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

Class_0016F680::Class_0016F680(char *c, int d) : Class_0016F6B8(c, d), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xFC);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
}

s32 func_00015854(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3F8;
}

s32 func_00015868(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F3F8) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_0001589C(void) {
    return &D_0016F3F8;
}

#if FW_VERSION == 100
struct Obj_158A8 : PSJSObject {
    s32 f1C;
    void *ctx;
    s32 f24;
    PSJSValue f28;
    PSJSValue f2C;
};

extern "C" s32 func_00014F44(void *, const psjsname &, PSJSValue *);

extern "C" s32 func_000158A8(Obj_158A8 *self, const psjsname &name, PSJSValue *out) {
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
        return func_00014F44(self, name, out);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_000158A8);
#endif

#if FW_VERSION == 100
struct Lock_1590C {
    s32 s;
    Lock_1590C() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_1590C() { sceKernelResumeDispatchThread(s); }
};
struct CtxTbl_1590C {
    u8 pad00[0x144];
    s32 sym144;
    u8 pad148[0x20];
    s32 sym168;
};
struct Obj_1590C {
    u8 pad00[0x18];
    const PSJSContext *ctx;
    s32 f1C;
    CtxTbl_1590C *tbl20;
    u8 pad24[4];
    PSJSValue cb28;
    PSJSValue cb2C;
};
extern "C" void func_0001590C(Obj_1590C *self, const psjsname &name, const PSJSValue &val) {
    CtxTbl_1590C *t = self->tbl20;
    s32 k = *(const s32 *)&name;
    if (k == t->sym144) {
        self->cb28.Assign(*self->ctx, val.impl);
        Lock_1590C lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(self->f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015B98, self->tbl20);
            } else {
                w->SetCallBack(0x80001, 0, 0);
            }
        }
    } else if (__builtin_expect(k == t->sym168, 1)) {
        self->cb2C.Assign(*self->ctx, val.impl);
        Lock_1590C lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(self->f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015BE4, self->tbl20);
            } else {
                w->SetCallBack(0x80003, 0, 0);
            }
        }
    } else {
        func_000153A8((Obj_153A8 *)self, name, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_0001590C);
#endif

#if FW_VERSION == 100
extern "C" void func_00015AAC(char *p, int *n) {
    int *k = ((int **) p)[8];
    if (__builtin_expect(n[0] == k[0x144 / 4], 0)) {
        ((PSJSValue *) (p + 0x28))->operator=((PSJSValueImpl *) PSJSValueImpl::NewFromPool(*((PSJSContext const **) p)[6]));
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 kk = *(s32 *) (p + 0x1C);
        LkPageActivate lock(t0);
        paf::PhHandler *w = (paf::PhHandler *) *(s32 *) func_0003F340(kk);
        if (w != 0) {
            w->SetCallBack(0x80001, 0, 0);
        }
    } else if (__builtin_expect(n[0] == k[0x168 / 4], 1)) {
        ((PSJSValue *) (p + 0x2C))->operator=((PSJSValueImpl *) PSJSValueImpl::NewFromPool(*((PSJSContext const **) p)[6]));
        s32 t0 = sceKernelSuspendDispatchThread();
        s32 kk = *(s32 *) (p + 0x1C);
        LkPageActivate lock(t0);
        paf::PhHandler *w = (paf::PhHandler *) *(s32 *) func_0003F340(kk);
        if (w != 0) {
            w->SetCallBack(0x80003, 0, 0);
        }
    } else {
        func_00015538(p, n);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0101EC", func_00015AAC);
#endif

void func_00015B98(struct Unk_func_00015B98_0 *arg0, struct Unk_func_00015B98_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015C30), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}

void func_00015BE4(struct Unk_func_00015BE4_0 *arg0, struct Unk_func_00015BE4_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015D28), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}

extern "C" void fn_15C30(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00015C30");

extern "C" void fn_15C30(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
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

extern "C" void fn_15D28(void *arg0, void *arg1, void *arg2, bool arg3) __asm__("func_00015D28");

extern "C" void fn_15D28(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00009228(arg0, arg1, &v0)) {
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

Class_0016F648::Class_0016F648(char *c, int d) : Class_0016F6B8(c, d) {
    proto = *(PSJSValue *)(c + 0xF8);
}

s32 func_00015EC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F404;
}

s32 func_00015ED4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F404) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00015F08(void) {
    return &D_0016F404;
}
#endif
