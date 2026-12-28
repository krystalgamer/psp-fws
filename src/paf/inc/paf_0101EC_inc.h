/* Auto-extracted shared functions from paf_0101EC.c */
#ifdef PAF_INC_SEG_0
void func_000101EC(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}
#endif

#ifdef PAF_INC_SEG_0
void func_0001022C(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_0001071C(struct PafRbTree *arg0);
#endif

#ifdef PAF_INC_SEG_0
void func_00010700(void) {
    ((void (*)(void))func_0001071C)();
}
#endif

#ifdef PAF_INC_SEG_0
void func_0001071C(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_00010774(void *arg0) {
    func_00010790();
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_000102CC(s32 *a0);
extern "C" void func_00010790(void);
#endif

#ifdef PAF_INC_SEG_0
void func_00010790(void) { ((void (*)(void))func_000102CC)(); }
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#ifdef PAF_INC_SEG_0
s32 func_00010364(s32 *arg0) {
    PafRbNode *temp_v0;
    PafRbNode *temp_v0_2;
    PafRbNode *var_a0;
    PafRbNode *var_v0;
    PafRbNode *var_v1;

    var_a0 = (PafRbNode *)*arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (PafRbNode *) var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (PafRbNode *) var_v1->left;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_0001039C(struct PafMemHooks *arg0) {
    D_00138F34.f[0] = arg0->f[0];
    D_00138F34.f[1] = arg0->f[1];
    D_00138F34.f[2] = arg0->f[2];
    D_00138F34.f[3] = arg0->f[3];
    D_00138F34.f[4] = arg0->f[4];
    return 0;
}
#endif

#ifdef PAF_INC_SEG_0
M2C_UNK *func_000103D4(s32 arg0) {
    return (M2C_UNK *) &D_00138F34;
}
#endif

#ifdef PAF_INC_SEG_0
int PSJSExec::RegistExec(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool top) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 0, top);
    }
    return r;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct PSJSExecSync { int Post(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync); };
#endif

#ifdef PAF_INC_SEG_0
int PSJSExecSync::Post(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) {
    int r = -1;
    void *p = *((void **)this);

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 1, sync);
    }
    return r;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_15)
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
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#ifdef PAF_INC_SEG_0
s32 PSJSExec::Suspend(void (*cxxp1)(void*, void*, void*, bool), void* cxxp2, void* cxxp3, void* cxxp4) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (s32) this->impl;
    if (temp_v0 != 0) {
#if FW_VERSION == 100
        var_v1 = func_000112F0(temp_v0, cxxp1, cxxp2, cxxp3, cxxp4);
#else
        var_v1 = func_000112F0(temp_v0);
#endif
    }
    return var_v1;
}
#endif

#ifdef PAF_INC_SEG_0
int PSJSExec::Resume(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_000113EC(p, cb, a, b, c);
    }
    return r;
}
#endif

#ifdef PAF_INC_SEG_0
struct LH11784;
struct L10B74;
extern "C" void func_00011784(LH11784 *arg0, void *alloc);
extern "C" void func_000117C0(void **arg0);
extern "C" void func_00011818(L10B74 *l, void *val);
extern "C" void func_000BF1AC(void *, void *, void *);
extern "C" void func_000BF280(void *);
extern "C" void func_000BF480(Class_0019D238 *);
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
    ~Cond_010608() { func_000BF204(this); }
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
    void Run();
};
#endif

#ifdef PAF_INC_SEG_0
PSJSExecThread::PSJSExecThread(s32 prio, s32 stackSize)
    : Class_0019D238(prio, stackSize, 0), f14(0), stopped(false), f1C(0),
      mtx(D_0016EF98), cond1(&mtx, D_0016EFA4), cond2(&mtx, D_0016EFB4) {
    func_000BF480(this);
}
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#ifdef PAF_INC_SEG_0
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
    int Post2(void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1, bool b2);
    int Post1(void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1);
};
#endif

#ifdef PAF_INC_SEG_0
int Obj_11014::Post2(void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1, bool b2) {
    
    s32 ret = -1;
    sceKernelWaitSema(sema2C, 1, 0);
    if (!b18) {
        Item_11014 item(a1, a2, a3, a4, true, b2);
        if (b1) {
            list08.push_front(item);
        } else {
            list08.push_back(item);
        }
        ret = ++cnt14;
        if (list08.size() == 1) {
            func_000BF280(&cond30);
        }
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}
#endif

#ifdef PAF_INC_SEG_0
int Obj_11014::Post1(void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1) {
    
    s32 ret = -1;
    sceKernelWaitSema(sema2C, 1, 0);
    bool wasOff = !b18;
    b18 = true;
    if (f1C != 0) {
        f1C = 0;
        func_000BF280(&cond38);
    }
    if (wasOff) {
        if (b1) {
            for (Iter_11014 it = list08.begin(); it != list08.end(); ++it) {
                if (!(*it).b11) {
                    (*it).b10 = false;
                }
            }
        }
        if (a1 != 0) {
            Item_11014 item(a1, a2, a3, a4, true, true);
            list08.push_back(item);
        }
        Item_11014 item(0, 0, 0, 0, true, true);
        list08.push_back(item);
        ret = cnt14;
        func_000BF280(&cond30);
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}
#endif

#ifdef PAF_INC_SEG_0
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
    static void Cancel(Obj_114CC *obj, void (*cb)(s32, s32, s32, bool));
};
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_00011590(struct PSJSExecQueue *, M2C_UNK (*)(s32, s32, s32, s32));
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
    int PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
    int PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
};
#endif

#ifdef PAF_INC_SEG_0
int Obj_112F0::PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    Obj_112F0 *self = (Obj_112F0 *) (s32)this;
    s32 ret = 0;
    sceKernelWaitSema(self->sem2C, 1, 0);
    if (self->state1C == 0) {
        self->f20 = a2;
        self->f24 = a3;
        self->f28 = a4;
        self->state1C = 1;
        Item_112F0 item;
        item.fn = (void *) &Obj_114CC::Cancel;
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
#endif

#ifdef PAF_INC_SEG_0
int Obj_112F0::PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    Obj_112F0 *self = (Obj_112F0 *) (s32)this;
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
        func_00011940((L10C00 *) &this->q08, &item);
        func_000BF280(self->ev38);
        ret = 1;
    }
    sceKernelSignalSema(self->sem2C, 1);
    return ret;
}
#endif

#ifdef PAF_INC_SEG_0
void Obj_114CC::Cancel(Obj_114CC *obj, void (*cb)(s32, s32, s32, bool)) {
    sceKernelWaitSema(obj->sema, 1, 0);
    obj->state = 2;
    s32 a = obj->f20;
    s32 c = obj->f24;
    s32 d = obj->f28;
    bool b = obj->flag18;
    sceKernelSignalSema(obj->sema, 1);
    if (cb != 0) {
        cb(a, c, d, !b);
    }
    sceKernelWaitSema(obj->sema, 1, 0);
    func_000BF220((paf::Cond *)&obj->f38);
    sceKernelSignalSema(obj->sema, 1);
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_31)
extern "C" void func_00011590(struct PSJSExecQueue *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    register s32 a __asm__("$18"); /* stand-in */
    register s32 b __asm__("$19"); /* stand-in */
    register s32 c __asm__("$20"); /* stand-in */
    s32 d;

    sceKernelWaitSema(arg0->sema, 1, 0);
    a = arg0->unk20;
    b = arg0->unk24;
    c = arg0->unk28;
    arg0->unk1C = 0;
    d = arg0->flag18 ^ 1;
    sceKernelSignalSema(arg0->sema, 1);
    if (arg1 != NULL) {
        arg1(a, b, c, d);
    }
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct SP00011708;
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
extern "C" s32 func_00011744(struct PSJSExecTask *);
#endif

#ifdef PAF_INC_SEG_0
void PSJSExecThread::Run() {
    u8 item[0x20];
    do {
        mtx.Lock();
        while (q.Size() == 0) {
            func_000BF220((paf::Cond *)&cond1);
        }
        func_00011708((SP00011708 *) item, (const SP00011708 *) (*(char **) q.f0 + 8));
        func_000119CC((s32 *) &q);
        mtx.Unlock();
    } while (func_00011744((struct PSJSExecTask *)item) == 0);
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct SP000116CC { int a, b, c, d; unsigned char e, f; };
extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src);
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct SP00011708 { int a, b, c, d; unsigned char e, f; };
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" s32 func_00011744(struct PSJSExecTask *arg0) {
    register M2C_UNK (*temp_a4)(s32, s32, s32, u8, M2C_UNK) __asm__("$8"); /* stand-in */
    s32 var_v0;

    temp_a4 = arg0->fn;
    var_v0 = 1;
    if (__builtin_expect(temp_a4 != NULL, 0)) {
        temp_a4(arg0->a0, arg0->a1, arg0->a2, arg0->a3, temp_a4);
        var_v0 = 0;
    }
    return var_v0;
}
#endif

#ifdef PAF_INC_SEG_0
struct LN11784 {
    LN11784 *next;
    LN11784 *prev;
};
struct LH11784 {
    LN11784 *head;
    s32 count;
};
#endif

#ifdef PAF_INC_SEG_0
#if FW_VERSION <= 152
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
#endif

#ifdef PAF_INC_SEG_0
void func_000117C0(void **arg0) {
    void *temp_s0;
    struct Unk_func_000117C0_var_a0 *var_a0;
    struct Unk_func_000117C0_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            PSJSHeap::private_free((void *)(var_v0));
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    PSJSHeap::private_free((void *)(var_a0));
}
#endif

#ifdef PAF_INC_SEG_0
struct N10B74 { N10B74 *next; N10B74 *prev; };
struct L10B74 { N10B74 *head; s32 count; };
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#ifdef PAF_INC_SEG_0
struct N10C00 { N10C00 *next; N10C00 *prev; };
struct L10C00 { N10C00 *head; s32 count; };
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_000119CC(s32 *t);
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#ifdef PAF_INC_SEG_0
Class_0016F2C0::Class_0016F2C0(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk1C(c), unk20(d), unk24((PSJSValueImpl *)0), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x108);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_0016F288(unk1C, d));
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_0016F218(unk1C, d));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_0016F1A8(unk1C, d));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8), new Class_0016F138(unk1C, d));
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00011D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFE0;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00011D34(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFE0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_0
M2C_UNK *func_00011D68(void) {
    return &D_0016EFE0;
}
#endif

#ifdef PAF_INC_SEG_0
static inline bool eq_11D74(const psjsname &a, const psjsname &b) {
    return *(const int *)&a == *(const int *)&b;
}
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#ifdef PAF_INC_SEG_0
void PSJSObject::SetAttrProp1(psjsname const *n, PSJSValue const *v) {
    char *c = *(char **)((char *)this + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170) && id != *(s32 *)(c + 0x174) && id != *(s32 *)(c + 0x178)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C), 0)) {
            PSJSObject::SetAttr(*n, *v);
        }
    }
}
#endif

#ifdef PAF_INC_SEG_0
void PSJSObject::DelAttrProp1(psjsname const *n) {
    char *c = *(char **)((char *)this + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170) && id != *(s32 *)(c + 0x174) && id != *(s32 *)(c + 0x178)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C), 0)) {
            PSJSObject::DelAttr(*n);
        }
    }
}
#endif

#ifdef PAF_INC_SEG_0
Class_0016F288::Class_0016F288(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x10C);
    PAF_Resource_DOMGetNodeTable(unk20, 0x400, &unk24);
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00011FA8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFF4;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00011FBC(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFF4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_0
M2C_UNK *func_00011FF0(void) {
    return &D_0016EFF4;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct Lk_11FFC {
    s32 s;
    Lk_11FFC(s32 s_) : s(s_) {}
    ~Lk_11FFC() { sceKernelResumeDispatchThread(s); }
};

struct Obj_11FFC : PSJSObject {
    void *f1C;
    s32 f20;
    s32 node;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    s32 GetAttr2(const psjsname &name, PSJSValue *out);
};

extern "C" s32 func_00031EA8(int, int);
extern "C" PSJSValue func_000097F8(void *, s32);
extern "C" PSJSValue func_0000999C(void *, s32);
extern u16 D_001702B4[];
#endif

#ifdef PAF_INC_SEG_0
s32 Obj_11FFC::GetAttr1(const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(f20, cur);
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
            *out = func_000097F8(f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*context);
    }
    return 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_00012138(void) {
}
#endif

#ifdef PAF_INC_SEG_0
void func_00012140(void) {
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_0000C4D0(s32 *, s32 *);
#endif

#ifdef PAF_INC_SEG_0
Class_0016F250::Class_0016F250(char *c, s32 *a) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    func_0000C4D0((s32 *)&unk1C, a);
    proto = *(PSJSValue *)(c + 0x110);
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00012220(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F010;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00012234(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F010) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_0
M2C_UNK *func_00012268(void) {
    return &D_0016F010;
}
#endif

#ifdef PAF_INC_SEG_0
Class_0016F218::Class_0016F218(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x114);
    PAF_Resource_DOMGetNodeTable(unk20, 0x800, &unk24);
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_0001235C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F020;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00012370(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F020) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_0
M2C_UNK *func_000123A4(void) {
    return &D_0016F020;
}
#endif

#ifdef PAF_INC_SEG_0
s32 Obj_11FFC::GetAttr2(const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(f20, cur);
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
            *out = func_0000999C(f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*context);
    }
    return 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_000124EC(void) {
}
#endif

#ifdef PAF_INC_SEG_0
void func_000124F4(void) {
}
#endif

#ifdef PAF_INC_SEG_0
void PSJSPageTable::PageCloseAll(paf::View *) {
    ((PSJSExecSync *) ((s32) this + 0xF0))->Post((void (*)(void*, void*, void*, bool)) &func_00012530, this, 0, 0, 0);
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_00012530(paf::View *v, s32 a, s32 b, u8 f) {
    if (f != 0) {
        PafDispatchLock lk;
        v->PageCloseAll();
    }
}
#endif

#ifdef PAF_INC_SEG_0
Class_0016F1E0::Class_0016F1E0(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    unk28 = 0;
    PSJSValue *s = (PSJSValue *)(c + 0x118);
    proto = *s;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00012674(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F034;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00012688(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F034) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_0
M2C_UNK *func_000126BC(void) {
    return &D_0016F034;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct Lock126C8 {
    long id;
    Lock126C8() { id = sceKernelSuspendDispatchThread(); }
    ~Lock126C8() { sceKernelResumeDispatchThread(id); }
};
struct Obj126C8 : public PSJSObject {
    void *f1C;
    s32 f20;
    s32 f24;
    s32 Method_000126C8(const psjsname &name, PSJSValue *out);
};
extern "C" PSJSValue func_000095AC(void *, s32);
#endif

#ifdef PAF_INC_SEG_0
s32 Obj126C8::Method_000126C8(const psjsname &name, PSJSValue *out) {
    void *ctx = f1C;
    if (__builtin_expect(*(const s32 *)&name != ((struct PSJSContextObj *) ctx)->unk184, 0)) {
        return PSJSObject::GetAttr(name, out);
    }
    if (out != 0) {
        Lock126C8 lk;
        *out = func_000095AC(f1C, f24);
    }
    return 1;
}
#endif

#ifdef PAF_INC_SEG_0
void PSJSObject::SetAttrProp2(psjsname const *n, PSJSValue const *v) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(char **)((char *)this + 0x1C) + 0x184), 0)) {
        PSJSObject::SetAttr(*n, *v);
    }
}
#endif

#ifdef PAF_INC_SEG_0
void PSJSObject::DelAttrProp2(psjsname const *n) {
    if (__builtin_expect(*(s32 *)n != *(s32 *)(*(char **)((char *)this + 0x1C) + 0x184), 0)) {
        PSJSObject::DelAttr(*n);
    }
}
#endif

#ifdef PAF_INC_SEG_0
int PSJSPage::IsOpen() const {
    PafDispatchLock lock;

    return *func_0003F340(*(s32 *) ((u8 *) this + 0x24)) != 0;
}
#endif


#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
    static s32 Call(void *ctx, Val_12820 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v);
};
extern "C" s32 func_00012A94(s32);
#endif

#ifdef PAF_INC_SEG_1
s32 Val_12820::Call(void *ctx, Val_12820 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v) {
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
                void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(0), "number of widgets reached to limit.");
                (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err));
                return 0;
            }
            ((paf::View *)pg->view)->PageOpen((void *)pg->page, 0, 0);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct LkPageActivate { s32 state; LkPageActivate(s32 s) { state = s; } ~LkPageActivate() { sceKernelResumeDispatchThread(state); } };
#endif

#ifdef PAF_INC_SEG_1
s32 PSJSBuiltins::Dom_Fn1(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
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
            ((paf::View *)*(s32 *) (o + 0x1C))->PageClose((void *)*(s32 *) (o + 0x24));
            s32 *v = *(s32 **) (o + 0x1C);
            v[0xF4 / 4] -= *(s32 *) (o + 0x28);
        }
    }
    *ret = *self;
    return 1;
}
#endif

#ifdef PAF_INC_SEG_1
s32 PSJSBuiltins::Dom_Fn2(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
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
        paf::View *a = *(paf::View **) (o + 0x1C);
        LkPageActivate lock(t0);
        a->PageActivate((void *)b);
    }
    *ret = *self;
    return 1;
}
#endif

#ifdef PAF_INC_SEG_1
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
#endif

#ifdef PAF_INC_SEG_1
Class_0016F1A8::Class_0016F1A8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x11C);
    PAF_Resource_DOMGetNodeTable(unk20, 0x900, &unk24);
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00012BDC(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F090;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00012BF0(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F090) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_1
M2C_UNK *func_00012C24(void) {
    return &D_0016F090;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" u16 D_001702B4[];
extern "C" s32 func_00031EA8(s32, s32);

struct Name_12C30;
struct Obj_12C30 {
    u8 pad[0x18];
    PSJSContext *ctx;
    char *unk1C;
    s32 unk20;
    s32 unk24;
    s32 GetAttr1(const Name_12C30 &name, PSJSValue *out);
    s32 GetAttr2(const Name_12C30 &name, PSJSValue *out);
};

struct Name_12C30 {
    psjsname_impl *impl;
    const u16 *c_str() const { return impl ? *(const u16 **)((u8 *)impl + 8) : D_001702B4; }
};
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_12C30::GetAttr1(const Name_12C30 &name, PSJSValue *out) {
    s32 node = 0;
    if (unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(unk24, (s32) &node);
        while (node != 0) {
            if (func_00031EA8((s32) PAF_Resource_DOMGetNodeID(unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_0016F170 *obj = new Class_0016F170(unk1C, unk20, node);
            *out = PSJSValueImpl::NewFromPool(*ctx, obj);
        }
        return 1;
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(*ctx);
    }
    return 0;
}
#endif

#ifdef PAF_INC_SEG_1
void func_00012D54(void) {
}
#endif

#ifdef PAF_INC_SEG_1
void func_00012D5C(void) {
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F170::Class_0016F170(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x120);
    proto = *s;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00012E44(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0A4;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00012E58(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0A4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_1
M2C_UNK *func_00012E8C(void) {
    return &D_0016F0A4;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
int PSJSBuiltins::Dom_Fn3(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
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
#endif

#ifdef PAF_INC_SEG_1
Class_0016F138::Class_0016F138(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x124);
    PAF_Resource_DOMGetNodeTable(unk20, 0x600, &unk24);
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_0001308C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0BC;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_000130A0(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0BC) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_1
M2C_UNK *func_000130D4(void) {
    return &D_0016F0BC;
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_12C30::GetAttr2(const Name_12C30 &name, PSJSValue *out) {
    s32 node = 0;
    if (unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(unk24, (s32) &node);
        while (node != 0) {
            if (func_00031EA8((s32) PAF_Resource_DOMGetNodeID(unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_0016F100 *obj = new Class_0016F100(unk1C, unk20, node);
            *out = PSJSValueImpl::NewFromPool(*ctx, obj);
        }
        return 1;
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(*ctx);
    }
    return 0;
}
#endif

#ifdef PAF_INC_SEG_1
void func_00013204(void) {
}
#endif

#ifdef PAF_INC_SEG_1
void func_0001320C(void) {
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F100::Class_0016F100(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x128);
    proto = *s;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_000132F4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0D4;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00013308(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0D4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_1
M2C_UNK *func_0001333C(void) {
    return &D_0016F0D4;
}
#endif

#ifdef PAF_INC_SEG_1
s32 PSJSBuiltins::Dom_Fn4(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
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
#endif

#ifdef PAF_INC_SEG_1
Class_0016F2C0::~Class_0016F2C0() {
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F288::~Class_0016F288() {
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013698(struct PSJSDomObj *arg0);
#endif

#ifdef PAF_INC_SEG_1
void func_00013698(struct PSJSDomObj *arg0) {
    s32 temp_v0;
    struct PSJSRefObj *temp_v1;

    temp_v1 = (struct PSJSRefObj *) arg0->ref1C;
    arg0->vtable = &D_0016F250;
    if ((temp_v1 == NULL) || (temp_v0 = temp_v1->refCount - 1, temp_v1->refCount = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013728(struct PSJSDomObj *arg0);
#endif

#ifdef PAF_INC_SEG_1
void func_00013728(struct PSJSDomObj *arg0) {
    s32 temp_v0;
    struct PSJSRefObj *temp_v1;

    temp_v1 = (struct PSJSRefObj *) arg0->ref1C;
    arg0->vtable = &D_0016F250;
    if ((temp_v1 == NULL) || (temp_v0 = temp_v1->refCount - 1, temp_v1->refCount = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    arg0->vtable = &D_001704C0;
    if (arg0->val14 != 0) {
        arg0->val14->DecRef();
    }
    arg0->attrMap.~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F218::~Class_0016F218() {
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F1E0::~Class_0016F1E0() {
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F1A8::~Class_0016F1A8() {
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F170::~Class_0016F170() {
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F138::~Class_0016F138() {
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F100::~Class_0016F100() {
}
#endif

#ifdef PAF_INC_SEG_1
PSJSAttrMap::~PSJSAttrMap() {
    func_00013BCC(this);
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00013BCC(u32 arg0) {
    return func_00013BF8((s32) arg0);
}
#endif

#ifdef PAF_INC_SEG_1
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

    M2C_UNK Fn_00013BF8();
};
#endif

#ifdef PAF_INC_SEG_1
M2C_UNK RbTree_13BF8::Fn_00013BF8() {
    RbNode_13BF8 *n = (RbNode_13BF8 *) func_00013570((PafRbNode **) this);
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
    this->root = 0;
    this->count = 0;
}
#endif

#ifdef PAF_INC_SEG_1
PafRbNode *func_00013570(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#ifdef PAF_INC_SEG_1
Class_0016F3B8::Class_0016F3B8(char *c) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk1C(c) {
    unk2C = 1;
    proto = *(PSJSValue *)(c + 0x130);
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00013DC8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F2F0;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00013DDC(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F2F0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_1
M2C_UNK *func_00013E10(void) {
    return &D_0016F2F0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Lock_13E1C {
    s32 s;
    Lock_13E1C() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_13E1C() { sceKernelResumeDispatchThread(s); }
};
struct Impl_13E1C { s32 ref; };
struct Val_13E1C {
    Impl_13E1C *p;
    Val_13E1C(Impl_13E1C *x) : p(x) { if (p) p->ref++; }
    ~Val_13E1C() { if (p) ((PSJSValueImpl *)(p))->DecRef(); }
};
struct Sub_13E1C { u8 pad00[0xE8]; s32 ctx; };
struct Mgr_13E1C { u8 pad00[0x1C]; Sub_13E1C *sub; s32 list20;     Val_13E1C Create(void *a1, void *a2, s32 a3, void *a4, void *a5);
};
extern const float D_00137278;
struct L13D30;
struct V13D30;
extern "C" void *func_00014624(void *, Sub_13E1C *, void *, float, void *, void *, void *);
extern "C" void func_00014B70(L13D30 *, V13D30 **);
#endif

#ifdef PAF_INC_SEG_1
Val_13E1C Mgr_13E1C::Create(void *a1, void *a2, s32 a3, void *a4, void *a5) {
    void *obj = PSJSObject::operator new(0x38);
    func_00014624(obj, sub, a1, (float)a3 / D_00137278, a2, a4, a5);
    void *ctx = &sub->ctx;
    Impl_13E1C *impl = (Impl_13E1C *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), (PSJSObject *)(obj));
    {
        Lock_13E1C lk;
        Val_13E1C tmp((Impl_13E1C *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), (PSJSObject *)(obj)));
        func_00014B70((L13D30 *)&list20, (V13D30 **)&tmp);
    }
    return Val_13E1C(impl);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
void PSJSObject::OnExecCallback(void *obj, void *ctx_p, void *, bool flag) {
    if (!flag) {
        return;
    }
    Ctx_13F60 *ctx = (Ctx_13F60 *)ctx_p;
    DispatchLock_13F60 lock;
    Owner_13F60 *o = (Owner_13F60 *)getPtr_13F60(ctx->fEC);
    for (ListIt_13F60 it = o->list.begin(); it != o->list.end(); ++it) {
        if (obj == getPtr_13F60(*it)) {
            erase_13F60(&o->list, it);
            break;
        }
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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

    void OnExecTick(float dt);
};

struct A13C38;
extern "C" int func_00014A78(A13C38 *, float);
extern "C" void func_00014AD0(char *, int, int, bool);
#endif

#ifdef PAF_INC_SEG_1
void Mgr_14048::OnExecTick(float dt) {
    if (!this->active) {
        return;
    }
    for (It_14048 it = this->list.begin(); it != this->list.end(); ++it) {
        PSJSObject *o = it.p->val.GetObject();
        switch (func_00014A78((A13C38 *) o, dt)) {
        case 1:
            ((PSJSExec *) (this->f1C + 0xF0))->RegistExec((void (*)(void *, void *, void *, bool)) func_00014AD0, o, 0, 0, false);
            break;
        case 2:
            ((PSJSExec *) (this->f1C + 0xF0))->RegistExec(&PSJSObject::OnExecCallback, o, this->f1C, 0, false);
            break;
        }
    }
}
#endif


#ifdef PAF_INC_SEG_2
int PSJSBuiltins::Dom_Fn5(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Mgr_13E1C *mgr = (Mgr_13E1C *)((self.impl != 0 && self.impl->type == 9) ? self.impl->obj : 0);
    if (argc >= 2 && argv[0].impl != 0 && argv[0].impl->type == 9) {
        if (argv[0].IsClass(PSJS_ClassType_ScriptFunc()) || argv[0].IsClass(PSJS_ClassType_NativeFunc())) {
            PSJSValue tmp(PSJSValueImpl::NewFromPool(ctx));
            { Val_13E1C r = mgr->Create(&argv[0], &tmp, argv[1].ToInt32(), (void *)(argc - 2), &argv[2]); ret = *(PSJSValue *)&r; }
            return 1;
        }
        if (argc >= 3 && argv[1].impl != 0 && argv[1].impl->type == 9) {
            if (argv[1].IsClass(PSJS_ClassType_ScriptFunc()) || argv[1].IsClass(PSJS_ClassType_NativeFunc())) {
                { Val_13E1C r = mgr->Create(&argv[1], &argv[0], argv[2].ToInt32(), (void *)(argc - 3), &argv[3]); ret = *(PSJSValue *)&r; }
                return 1;
            }
        }
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Timer.setInterval()");
    return 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
    static s32 Call(void *ctx, Val_14378 *self_v, s32 a2, s32 argc, Val_14378 *argv, void *ret_v);
};
struct List_14378 {
    PafListNode<Val_14378> *head;
    PafListIter<Val_14378> begin() { return PafListIter<Val_14378>(head->next); }
    PafListIter<Val_14378> end() { return PafListIter<Val_14378>(head); }
};
struct Mgr_14378 { u8 pad00[0x20]; List_14378 list; };
#endif

#ifdef PAF_INC_SEG_2
s32 Val_14378::Call(void *ctx, Val_14378 *self_v, s32 a2, s32 argc, Val_14378 *argv, void *ret_v) {
    Mgr_14378 *mgr = (Mgr_14378 *)self_v->ToObj();
    if (argc > 0 && ((const PSJSValue *)(&argv[0]))->IsClass((const unsigned short *)(&D_0016F328)) != 0) {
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
    void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(5), "Timer.clearInterval()");
    *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err);
    return 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_2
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
#endif

#ifdef PAF_INC_SEG_2
PSJSArray::~PSJSArray() {
    delete[] elems;
}
#endif

#ifdef PAF_INC_SEG_2
s32 func_00014A24(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F328;
}
#endif

#ifdef PAF_INC_SEG_2
s32 func_00014A38(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F328) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_2
M2C_UNK *func_00014A6C(void) {
    return &D_0016F328;
}
#endif

#ifdef PAF_INC_SEG_2
struct A13C38 { char pad[0x1C]; float len; float t; char pad2[0x10]; int state; };
#endif

#ifdef PAF_INC_SEG_2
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
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00014AD0(char *o, int, int, bool b) {
    if (b && *(int *) (o + 0x34) == 0) {
        PSJSValue out;
        out.impl = 0;
        PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
        PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), *(PSJSValue *) (o + 0x28), *(int *) (o + 0x2C), *(PSJSValue **) (o + 0x30), &out);
    }
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00014B34(LH11784 *list, void *) {
    list->count = 0;
    list->head = (LN11784 *) func_00027D60(0xC);
    list->head->next = list->head;
    list->head->prev = list->head;
}
#endif

#ifdef PAF_INC_SEG_2
struct N13D30 { N13D30 *next; N13D30 *prev; };
struct L13D30 { N13D30 *head; s32 count; };
struct V13D30 { s32 rc; };
#endif

#ifdef PAF_INC_SEG_2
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
#endif

#ifdef PAF_INC_SEG_2
void ***func_00014C08(void ***arg0, struct Unk_func_00014C08_1 *arg1, void **arg2) {
    PSJSValueImpl *temp_v1;
    void **temp_s1;
    struct Unk_func_00014C08_temp_s0 *temp_s0;

    temp_s0 = (struct Unk_func_00014C08_temp_s0 *)*arg2;
    temp_s1 = temp_s0->unk4;
    temp_v1 = temp_s0->unk8;
    *temp_s1 = temp_s0->unk0;
    ((struct PafDListNode *) temp_s0->unk0)->prev = (struct PafDListNode *) temp_s1;
    if (__builtin_expect(temp_v1 != 0, 0)) {
        temp_v1->DecRef();
    }
    PSJSHeap::private_free((void *)(temp_s0));
    *arg0 = temp_s1;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#ifdef PAF_INC_SEG_2
Class_0016F3B8::~Class_0016F3B8() {
}
#endif

#ifdef PAF_INC_SEG_2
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
#endif

#ifdef PAF_INC_SEG_2
Class_0016F6B8::Class_0016F6B8(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8)), unk24((PSJSValueImpl *)0) {
    unk20 = c;
    unk1C = d;
    proto = *(PSJSValue *)(c + 0xF8);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
}
#endif

#ifdef PAF_INC_SEG_2
s32 func_00014EF0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3E8;
}
#endif

#ifdef PAF_INC_SEG_2
s32 func_00014F04(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F3E8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_2
M2C_UNK *func_00014F38(void) {
    return &D_0016F3E8;
}
#endif

#ifdef PAF_INC_SEG_2
struct DispatchLock_153A8 {
    s32 state;
    DispatchLock_153A8() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_153A8() { sceKernelResumeDispatchThread(state); }
};

extern "C" s32 func_00033ADC(u8 *, u8 **);

struct Names_153A8 {
    u8 pad0[0x134];
    psjsname f134;
    psjsname f138;
    psjsname f13C;
    psjsname f140;
    s32 sym144;
    u8 pad148[0x20];
    s32 sym168;
    u8 pad16C[0x14];
    psjsname f180;
};

struct Obj_153A8 : public PSJSObject {
    void *f1C;
    Names_153A8 *f20;
    PSJSValue f24;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    void SetAttr1(const psjsname &name, const PSJSValue &val);
};

struct Widget_153A8 : public paf::PhWidget {
    void Show() {
        unk1FE = 1;
        unk1FF = 1;
        UpdateCameras();
    }
    void Hide() {
        unk1FE = 0;
        unk1FF = 0;
        UpdateCameras();
    }
};

static inline bool IsWidgetType(paf::PhWidget *w, const char *type) { return (const char *) w->GetWidgetType() == type; }

/* the script value of a widget's resource node; only this form of the argument, with a flag that is
   always set, reproduces the original code */
static inline PSJSValue NodeValue(Names_153A8 *names, paf::PhWidget *w, bool hasNode) {
    return func_000095AC(names, hasNode ? w->node : 0);
}
#endif

#ifdef PAF_INC_SEG_2
s32 Obj_153A8::GetAttr1(const psjsname &name, PSJSValue *out) {
    Names_153A8 *n = f20;
    if (name == n->f134) {
        if (out != 0) {
            DispatchLock_153A8 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(f1C);
            const PSJSContext &ctx = *context;
            if (w != 0) {
                *out = PSJSValueImpl::NewFromPool(ctx, w->unk1FE);
            } else {
                *out = PSJSValueImpl::NewFromPool(ctx);
            }
        }
        return 1;
    } else if (name == n->f138) {
        if (out != 0) {
            u8 *parentNode;
            s32 res = func_00033ADC((u8 *) f1C, &parentNode);    /* result never used: reproduces the original source */
            if (parentNode != 0) {
                DispatchLock_153A8 lk;
                *out = func_000095AC(f20, (s32) parentNode);
            }
        }
        return 1;
    } else if (name == n->f13C) {
        if (out != 0) {
            DispatchLock_153A8 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(f1C);
            const PSJSContext &ctx = *context;
            if (w != 0) {
                s32 childNum = w->children.count;
                s32 start = 0;
                s32 count = childNum;
                /* the first child of a scene is its camera */
                if (IsWidgetType(w, paf::PhScene::WidgetType())) {
                    start = 1;
                    count = childNum - 1;
                }
                PSJSValue *arr = new PSJSValue[count];
                for (s32 i = start; i < childNum; i++) {
                    paf::PhWidget *child = w->GetChild(i);
                    arr[i - start] = NodeValue(f20, child, true);
                }
                *out = PSJS_BuildValueImpl_Array(ctx, count, arr);
                for (s32 i = start; i < childNum; i++) {
                    paf::PhWidget *child = w->GetChild(i);
                    const char *str = child->name;
                    s32 len = sce_paf_private_strlen(str);
                    if (len < 0x20) {
                        u16 wide[0x20];
                        for (s32 j = 0; j <= len; j++) {
                            wide[j] = (u8) str[j];
                        }
                        out->SetAttr(psjsname(ctx, wide, len), arr[i - start]);
                    }
                }
                delete[] arr;
            } else {
                *out = PSJSValueImpl::NewFromPool(ctx);
            }
        }
        return 1;
    } else if (name == n->f180) {
        if (out != 0) {
            DispatchLock_153A8 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(f1C);
            if (w != 0) {
                const char *str = w->name;
                s32 len = sce_paf_private_strlen(str);
                if (len < 0x20) {
                    u16 wide[0x20];
                    for (s32 j = 0; j <= len; j++) {
                        wide[j] = (u8) str[j];
                    }
                    const PSJSContext &ctx = *context;
                    psjsstring s(wide);
                    *out = PSJSValueImpl::NewFromPool(ctx, s);
                } else {
                    *out = PSJSValueImpl::NewFromPool(*context);
                }
            }
        }
        return 1;
    } else if (name == n->f140) {
        if (out != 0) {
            *out = f24;
        }
        return 1;
    }
    return PSJSObject::GetAttr(name, out);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern const u16 *PSJS_ClassType_ScriptFunc();
extern const u16 *PSJS_ClassType_NativeFunc();
#endif

#ifdef PAF_INC_SEG_2
void Obj_153A8::SetAttr1(const psjsname &name, const PSJSValue &val) {
    Names_153A8 *n = f20;
    if (name == n->f134) {
        DispatchLock_153A8 lk;
        Widget_153A8 *w = *(Widget_153A8 **)func_0003F340(f1C);
        if (w != 0) {
            if (val.ToBool()) {
                w->Show();
            } else {
                w->Hide();
            }
        }
    } else if (name == n->f138 || name == n->f13C || name == n->f180) {
        return;
    } else if (name == n->f140) {
        DispatchLock_153A8 lk;
        f24.Assign(*context, *(PSJSValueImpl * const *)&val);
        Widget_153A8 *w = *(Widget_153A8 **)func_0003F340(f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x2000A, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015614, f20);
            } else {
                w->SetCallBack(0x2000A, 0, 0);
            }
        }
        return;
    }
    PSJSObject::SetAttr(name, val);
}
#endif

#ifdef PAF_INC_SEG_2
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
#endif

#ifdef PAF_INC_SEG_2
void func_00015614(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015644), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00015644(void *arg0, void *arg1, void *arg2, bool arg3) {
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
#endif

#ifdef PAF_INC_SEG_2
Class_0016F680::Class_0016F680(char *c, int d) : Class_0016F6B8(c, d), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xFC);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8));
}
#endif

#ifdef PAF_INC_SEG_2
s32 func_00015854(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3F8;
}
#endif

#ifdef PAF_INC_SEG_2
s32 func_00015868(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F3F8) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_2
M2C_UNK *func_0001589C(void) {
    return &D_0016F3F8;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Obj_158A8 : PSJSObject {
    s32 f1C;
    char *ctx;
    s32 f24;
    PSJSValue f28;
    PSJSValue f2C;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
};

extern "C" s32 func_00014F44(void *, const psjsname &, PSJSValue *);
#endif

#ifdef PAF_INC_SEG_2
s32 Obj_158A8::GetAttr1(const psjsname &name, PSJSValue *out) {
    void *nm = *(void **) &name;
    if (__builtin_expect(nm == *(void **) (ctx + 0x144), 1)) {
        if (out != NULL) {
            *out = f28;
        }
    } else if (__builtin_expect(nm == *(void **) (ctx + 0x168), 1)) {
        if (out != NULL) {
            *out = f2C;
        }
    } else {
        return func_00014F44(this, name, out);
    }
    return 1;
}
#endif

#ifdef PAF_INC_SEG_2
struct Lock_1590C {
    s32 s;
    Lock_1590C() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_1590C() { sceKernelResumeDispatchThread(s); }
};
struct Obj_1590C : public Obj_153A8 {
    PSJSValue cb28;
    PSJSValue cb2C;
    void SetAttr1(const psjsname &name, const PSJSValue &val);
};
#endif

#ifdef PAF_INC_SEG_2
void Obj_1590C::SetAttr1(const psjsname &name, const PSJSValue &val) {
    s32 k = *(const s32 *)&name;
    if (k == f20->sym144) {
        cb28.Assign(*context, val.impl);
        Lock_1590C lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340((s32)f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015B98, f20);
            } else {
                w->SetCallBack(0x80001, 0, 0);
            }
        }
    } else if (__builtin_expect(k == f20->sym168, 1)) {
        cb2C.Assign(*context, val.impl);
        Lock_1590C lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0003F340((s32)f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015BE4, f20);
            } else {
                w->SetCallBack(0x80003, 0, 0);
            }
        }
    } else {
        Obj_153A8::SetAttr1(name, val);
    }
}
#endif

#ifdef PAF_INC_SEG_2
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
#endif

#ifdef PAF_INC_SEG_2
void func_00015B98(struct Unk_func_00015B98_0 *arg0, struct Unk_func_00015B98_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015C30), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}
#endif

#ifdef PAF_INC_SEG_2
void func_00015BE4(struct Unk_func_00015BE4_0 *arg0, struct Unk_func_00015BE4_1 *arg1, s32 arg2) {
    if (((u32) arg1->unk8 >> 8) & 0x80) {

    } else {
        ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4 + LAYOUT_282_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015D28), (void*) (arg2), (void*) (arg0->unk1C), (void*) (0), (bool) 0);
    }
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00015C30(void *arg0, void *arg1, void *arg2, bool arg3) {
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
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00015D28(void *arg0, void *arg1, void *arg2, bool arg3) {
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
#endif

#ifdef PAF_INC_SEG_2
Class_0016F648::Class_0016F648(char *c, int d) : Class_0016F6B8(c, d) {
    proto = *(PSJSValue *)(c + 0xF8);
}
#endif

#ifdef PAF_INC_SEG_2
s32 func_00015EC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F404;
}
#endif

#ifdef PAF_INC_SEG_2
s32 func_00015ED4(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F404) {
        var_a2 = func_00014F04(arg0, arg1);
    }
    return var_a2;
}
#endif

#ifdef PAF_INC_SEG_2
M2C_UNK *func_00015F08(void) {
    return &D_0016F404;
}
#endif

