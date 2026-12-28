/* Auto-extracted shared functions from paf_00E344.c */
#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" s32 func_00034880(s32, s32, s32 *);
#endif

#ifdef PAF_INC_SEG_0
void func_0000E344(PafRbNode **root, PafRbNode *node) {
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
void func_0000E384(PafRbNode **root, PafRbNode *node) {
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

#ifdef PAF_INC_SEG_0
void func_0000E3C4(PafRbNode **root, PafRbNode *node) {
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
void func_0000E404(PafRbNode **root, PafRbNode *node) {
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

#ifdef PAF_INC_SEG_0
paf::PhEvent::~PhEvent() {
}
#endif

#ifdef PAF_INC_SEG_0
Class_0016EE58::~Class_0016EE58() {
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_0000EA44(struct PafAnimTimer *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->view = (void *)arg1;
    arg0->root = (paf::PhWidget *)arg2;
    arg0->unk8 = arg3;
    arg0->node = 0;
    arg0->done = 0;
    arg0->running = 0;
    arg0->count = 0;
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_0000EA6C(struct PafAnimTimer *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->view = (void *)arg1;
    arg0->root = (paf::PhWidget *)arg2;
    arg0->unk8 = arg3;
    arg0->node = 0;
    arg0->done = 0;
    arg0->running = 0;
    arg0->count = 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_0000EA94(struct Unk_func_0000EA94_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk14 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            temp_v0 = arg0->unk14 - 1;
            arg0->unk14 = temp_v0;
        } while (temp_v0 > 0);
    }
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_0000EAD4(struct PafAnimTimer *arg0) {
    s32 var_v0;

    var_v0 = arg0->count;
    if (var_v0 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            var_v0 = arg0->count - 1;
            arg0->count = var_v0;
        } while (var_v0 > 0);
    }
    return var_v0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_0000EB14(struct Unk_func_0000EB14_0 *arg0) {
    PAF_Resource_DOMGetNodeFirstChild(arg0->unk8, (s32 *)((u8 *)arg0 + 0xC));
    func_0000ED28(arg0);
}
#endif

#ifdef PAF_INC_SEG_0
void func_0000EB48(struct Unk_func_0000EB48_0 *arg0) {
    arg0->unk4->KillTimerCB(0x3039);
    if (arg0->unk11 != 0) {
        arg0->unk10 = 1;
    } else if (arg0 != NULL) {
        func_0000EAD4((struct PafAnimTimer *)arg0);
        operator delete((void *) (arg0));
    }
}
#endif


#ifdef PAF_INC_SEG_1
extern const char D_001252E8[40] = "unknown animation function type. - %d\n";
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_0000EC48(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_001252E8, arg0);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_1
extern const char D_00125324[44] = "animation tartget widget doesn't exist.\n";
#endif

#ifdef PAF_INC_SEG_1
extern "C" int func_0000ECBC(int *t, int a1) {
    s32 w;
    func_00034880(*(s32 *)(*t + 0x50), a1, &w);
    if (w == 0) return t[1];
    int r = func_0000B7B0(*t, w);
    if (r) return r;
    sce_paf_private_printf(D_00125324);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" {
void *PAF_Resource_DOMGetNodeData(s32);
void func_0000AAB8(void *, paf::PhWidget *, void *);
}

struct __attribute__((packed)) ActionData_ED28 {
    u32 f00;
    u32 f04;
    float dur;
    u32 mode;
    float x;
    float y;
    float z;
    float w;
};

struct __attribute__((packed)) DelayData_ED28 {
    float delay;
};

struct Action_ED28 : public PafAnimTimer {
    void Run();
};

static inline paf::PhWidget *find_w_ED28(Action_ED28 *self, void *d) {
    return (paf::PhWidget *)func_0000ECBC((int *)self, (int)d);
}

extern const float kOne_ED28;
#endif

#ifdef PAF_INC_SEG_1
void Action_ED28::Run() {
    this->running = true;
    while (this->node != 0) {
        switch (PAF_Resource_DOMGetNodeType(this->node)) {
        case 0x907: {
            DelayData_ED28 *d = (DelayData_ED28 *)PAF_Resource_DOMGetNodeData(this->node);
            this->root->SetTimeout(0x3039, d->delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000F23C, this);
            PAF_Resource_DOMGetNodeNext(this->node, &this->node);
            this->running = false;
            return;
        }
        case 0x902: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000001, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x903: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, d->w);
                w->SetAnim(0x1000002, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x904: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000006, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x905: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000005, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x906: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, 0.0f, 0.0f, kOne_ED28);
                w->SetAnim(0x1000003, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x908: {
            void *d = PAF_Resource_DOMGetNodeData(this->node);
            func_0000AAB8(this->view, this->root, d);
            break;
        }
        case 0x909:
            InputDevice_PspPad_Lock();
            this->count++;
            break;
        case 0x90A:
            if (this->count > 0) {
                InputDevice_PspPad_Unlock();
                this->count--;
            }
            break;
        case 0x90B: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_ED28(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, d->w);
                w->SetAnim(0x1000008, dur, 0.0f, mode, v);
            }
            break;
        }
        default:
            sce_paf_private_printf("unknown action type.\n");
            break;
        }
        if (this->done) {
            if (this != NULL) {
                func_0000EAD4(this);
                operator delete(this);
            }
            return;
        }
        PAF_Resource_DOMGetNodeNext(this->node, &this->node);
    }
    ((void (*)(void *, paf::PhWidget *))func_0000519C)(this->view, this->root);
    if (this->done) {
        func_0000EAD4(this);
        operator delete(this);
        return;
    }
    this->running = false;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
const float kOne_ED28 = 1.0f;
#endif

#ifdef PAF_INC_SEG_1
void func_0000F23C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000ED28(arg3);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" {
s32 sceKernelLoadModule(const char *, s32, void *);
extern s32 D_00138F30;
extern char D_0016EF1C[];
}
struct Comp_EF98 { Comp_EF98() {} ~Comp_EF98() {} };
struct Alloc_EF98 { Alloc_EF98() {} ~Alloc_EF98() {} };
struct VStr_EF98 {
    void *buf;
    s32 len;
    s32 cap;
    VStr_EF98(const char *s) : buf(&D_001ABCF0), len(0) { func_0000202C((s32) this, (s32) s); }
};
struct Map_EF98 {
    u8 pad[0xC];
    Map_EF98(const Comp_EF98 &c = Comp_EF98(), const Alloc_EF98 &a = Alloc_EF98()) { (void) c; ((void (*)(void *, void *)) func_0000C2D4)(this, (void *) &a); }
};
struct SceKernelLMOption_EF98 {
    u32 size;
    s32 mpidtext;
    s32 mpiddata;
    u32 flags;
    u8 position;
    u8 access;
    u8 creserved[2];
};
struct ModuleImpl_Ctor {
    VStr_EF98 name;
    s32 modid;
    Map_EF98 map;
    s32 refCount;
    ModuleImpl_Ctor(const char *path);
};
#endif

#ifdef PAF_INC_SEG_1
ModuleImpl_Ctor::ModuleImpl_Ctor(const char *path) : name(path), modid(0), map(), refCount(1) {
    SceKernelLMOption_EF98 opt;
    opt.size = sizeof(opt);
    opt.mpidtext = ((s32 *(*)(void)) func_000103D4)()[0];
    opt.mpiddata = ((s32 *(*)(void)) func_000103D4)()[0];
    opt.position = 0;
    opt.access = 1;
    s32 (*loader)(const char *, s32, void *) = *(s32 (**)(const char *, s32, void *)) &D_00138F30;
    if (loader == 0) {
        loader = sceKernelLoadModule;
    }
    modid = loader(path, 0, &opt);
    if (modid < 0) {
        sce_paf_private_printf(D_0016EF1C, path, modid);
        modid = 0;
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct StopOpt_F5B0 {
    s32 size;
    s32 priority;
    s32 stacksize;
    s32 attr;
    s32 reserved;
};
extern "C" s32 sceKernelStopModule(s32, s32, void *, s32 *, StopOpt_F5B0 *);
extern "C" s32 sceKernelUnloadModule(s32);

struct Mod_F5B0 {
    u8 pad0[0xC];
    s32 modid;
    u8 sub10[0x10];
    void Stop1();
    void Stop2();
    s32 Start(s32 arg, s32 unused, s32 flag);
};
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_26)
void Mod_F5B0::Stop1() {
    if (this->modid == 0) {
        ((void (*)(void *))func_0000C2F0)(&this->sub10);
        ((void (*)(void *))func_00001DB4)(this);
        return;
    }
    StopOpt_F5B0 opt;
    opt.size = 0x14;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.attr = ((s32 *(*)(void))func_000103D4)()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(this->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000C2F0)(&this->sub10);
        ((void (*)(void *))func_00001DB4)(this);
        return;
    }
    sceKernelUnloadModule(this->modid);
    ((void (*)(void *))func_0000C2F0)(&this->sub10);
    ((void (*)(void *))func_00001DB4)(this);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_27)
void Mod_F5B0::Stop2() {
    if (this->modid == 0) {
        ((void (*)(void *))func_0000C2F0)(&this->sub10);
        ((void (*)(void *))func_00001DB4)(this);
        return;
    }
    StopOpt_F5B0 opt;
    opt.size = 0x14;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.attr = ((s32 *(*)(void))func_000103D4)()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(this->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000C2F0)(&this->sub10);
        ((void (*)(void *))func_00001DB4)(this);
        return;
    }
    sceKernelUnloadModule(this->modid);
    ((void (*)(void *))func_0000C2F0)(&this->sub10);
    ((void (*)(void *))func_00001DB4)(this);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct SMOption_F670 { s32 size; s32 mpidstack; s32 stacksize; s32 priority; s32 attribute; };
extern "C" s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, SMOption_F670 *opt);
#endif

#ifdef PAF_INC_SEG_1
s32 Mod_F5B0::Start(s32 arg, s32 unused, s32 flag) {
    s32 status;
    SMOption_F670 opt;
    opt.size = 0x14;
    opt.mpidstack = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[3];
    opt.attribute = 0;
    if (flag & 1) {
        return sceKernelStartModule(this->modid, 4, &arg, &status, &opt);
    }
    return sceKernelStartModule(this->modid, 0, 0, &status, &opt);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" {
extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;
void *func_0000F3A4(void *, const char *);
s32 func_0000F8E8(s32, s32);
}
struct ModStr_E344 {
    void *a;
    void *b;
    u8 pad[0x18];
    ModStr_E344(const char *s) : a(&D_001ABCF0), b(0) { ((void *(*)(void *, const char *))func_0000202C)(this, s); }
    ~ModStr_E344() { ((void (*)(void *))func_00001DB4)(this); }
};
struct ModNode_E344 {
    u8 pad[0x18];
    struct Impl {
        u8 pad[0x1C];
        s32 ref;
    } *impl;
};
struct ModIt_E344 {
    ModNode_E344 *node;
    u8 pad[0xC];
};
#endif

#ifdef PAF_INC_SEG_1
paf::Module::Module(const char *name, const char *arg2, int arg3) {
    sceKernelWaitSema(D_001A4E2C, 1, 0);
    ModIt_E344 it;
    {
        ModStr_E344 s(name);
        ((void (*)(void *, void *, void *))func_0000FCC0)(&it, &D_001A4E20, &s);
    }
    ModIt_E344 end;
    end.node = 0;
    if (it.node != end.node) {
        *(void **)this = it.node->impl;
        (*(s32 *)((char *)it.node->impl + 0x1C))++;
        sceKernelSignalSema(D_001A4E2C, 1);
        return;
    }
    void *impl = ::operator new(0x20);
    func_0000F3A4(impl, name);
    *(void **)this = impl;
    {
        ModStr_E344 s(name);
        *((void **(*)(void *, void *))func_0000F8E8)(&D_001A4E20, &s) = *(void **)this;
    }
    sceKernelSignalSema(D_001A4E2C, 1);
    ((Mod_F5B0 *)(*(void **)this))->Start((s32)this, (s32)arg2, arg3);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0000F5D8(void **arg0) {
    s32 temp_v0;
    void *temp_s0;
    struct PafGmoAppear *temp_v1;

    sceKernelWaitSema(D_001A4E2C, 1, 0);
    temp_v1 = (struct PafGmoAppear *)*arg0;
    temp_v0 = temp_v1->unk1C - 1;
    temp_v1->unk1C = temp_v0;
    if (temp_v0 == 0) {
        func_0000FD60(&D_001A4E20, temp_v1);
        sceKernelSignalSema(D_001A4E2C, 1);
        temp_s0 = *arg0;
        if (__builtin_expect(temp_s0 != NULL, 0)) {
            func_0000F5B0(temp_s0);
            ::operator delete((void *)(temp_s0));
        }
    } else {
        sceKernelSignalSema(D_001A4E2C, 1);
    }
}
#endif

#ifdef PAF_INC_SEG_1
paf::Module::~Module() {
    sceKernelWaitSema(D_001A4E2C, 1, 0);
    u8 *impl = *(u8 **) this;
    if (--*(s32 *) (impl + 0x1C) == 0) {
        func_0000FD60((s32) &D_001A4E20, (s32) impl);
        sceKernelSignalSema(D_001A4E2C, 1);
        s32 p = *(s32 *) this;
        if (p != 0) {
            func_0000F5B0((void *) p);
            operator delete((void *) p);
        }
    } else {
        sceKernelSignalSema(D_001A4E2C, 1);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern s32 D_00138F30;
#endif

#ifdef PAF_INC_SEG_1
void scePaf_78219D10(s32 arg0) {
    D_00138F30 = arg0;
}
#endif

#ifdef PAF_INC_SEG_1
int paf::Module::SetInterface(int id, void *p) {
    *func_0000CA4C(*(u8 **) this + 0x10, &id) = p;
}
#endif


#ifdef PAF_INC_SEG_2
void *paf::Module::GetInterface(int id) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0000CC0C((s32 *) &tmp, (s32) (*(u8 **) this + 0x10), (s32) &id);
    it = tmp;
    if (it.node != 0) {
        return (void *) it.node[4];
    }
    sce_paf_private_printf("Error: interface version %d not found.\n", id);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_2
extern s32 D_001A4E2C;
extern const char D_001253D4[] = "ScePafMutex";
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" void func_0000FBD4(u32 a, u32 b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_0000FBD4(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00010700)(((char*)&D_001A4E20), t);
        D_001A4E2C = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001253D4, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A4E2C);
        func_00010774(((char*)&D_001A4E20));
    }
}
#endif

#ifdef PAF_INC_SEG_2
void func_0000FC80(void) {
    func_0000FBD4(1, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_2
void func_0000FCA0(void) {
    func_0000FBD4(0, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_2
s32 *func_0000FCC0(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000FDDC(arg1, arg2);
    return arg0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct It_0000FA90 { void *n; It_0000FA90(void *p) : n(p) {} It_0000FA90(const It_0000FA90 &o) : n(o.n) {} };
struct Pr_0000FA90 { It_0000FA90 first; bool second; Pr_0000FA90(const It_0000FA90 &a, const bool &b) : first(a), second(b) {} Pr_0000FA90(const Pr_0000FA90 &o) : first(o.first), second(o.second) {} };
extern "C" Pr_0000FA90 func_0000FA90(void *, void *);
extern "C" s32 func_0000F8E8(s32 a0, s32 a1);
#endif

#ifdef PAF_INC_SEG_2
extern "C" s32 func_0000F8E8(s32 a0, s32 a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[8];
    s32 q;
    s32 t;
    func_0000FCC0(sp0, a0, a1);
    sp10[0] = 0;
    t = sp0[0];
    q = t + 0x18;
    if (t == 0) {
        sp20[0] = (s32) &D_001ABCF0;
        sp20[1] = 0;
        func_00002AE4(sp20, a1);
        Pr_0000FA90 pr = func_0000FA90((void *) a0, sp20);
        q = (s32) pr.first.n;
        q += 0x18;
        ((void(*)(s32 *))func_00001DB4)(sp20);
    }
    return q;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_48)
extern "C" void func_0000FD60(s32 a, s32 b) {
    s32 p = func_0000FDDC(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000FAD4(a, p);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Str_FDDC {
    char *buf;
    s32 len;
    s32 cap;
};

struct RbLess_FDDC {
    ~RbLess_FDDC() {}
    inline bool operator()(const Str_FDDC &a, const Str_FDDC &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_FDDC {
    RbNode_FDDC *parent;
    RbNode_FDDC *left;
    RbNode_FDDC *right;
    Str_FDDC key;
    s32 val;
    s8 red;
};

struct RbTree_FDDC {
    RbNode_FDDC *root;
    s32 count;

    s32 Fn_0000FDDC(s32 key_);
};
#endif

#ifdef PAF_INC_SEG_2
s32 RbTree_FDDC::Fn_0000FDDC(s32 key_) {
    const Str_FDDC &key = *(const Str_FDDC *) key_;
    RbNode_FDDC *n = this->root;
    RbLess_FDDC less;

    while (n != 0) {
        if (less(key, n->key)) {
            n = n->left;
        } else if (less(n->key, key)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void *func_0000FC2C(void *, void *, bool *);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_52)
extern "C" Pr_0000FA90 func_0000FA90(void *t, void *k) {
    bool b;
    It_0000FA90 it(func_0000FC2C(t, k, &b));
    return Pr_0000FA90(it, b);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct RbNode_FAD4 {
    RbNode_FAD4 *parent;
    RbNode_FAD4 *left;
    RbNode_FAD4 *right;
    u8 kv[0x10];
    s8 color;
    inline bool isRoot() const { return parent == 0; }

    void * Fn_0000FE24();
};

struct RbTree_FAD4 {
    RbNode_FAD4 *root;
    s32 count;

    void Fn_0000FAD4(RbNode_FAD4 *z);
};

struct RbNode_FE94;
struct RbTree_FE94;
extern "C" void *func_0000FE24(void *);
extern "C" void func_0000FE94(RbTree_FE94 *tree, RbNode_FE94 *x, RbNode_FE94 *p);

// symbol: func_0000FAD4
#endif

#ifdef PAF_INC_SEG_2
void RbTree_FAD4::Fn_0000FAD4(RbNode_FAD4 *z) {
    RbNode_FAD4 *y;
    RbNode_FAD4 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_FAD4 *) func_0000FE24(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_FAD4 *x;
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
        this->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            this->root = y;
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
        func_0000FE94((RbTree_FE94 *) this, (RbNode_FE94 *) x, (RbNode_FE94 *) p);
    }

    ((void (*)(void *)) func_00001DB4)(z->kv);
    sce_paf_private_free2(z);
    this->count--;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Str_FC2C {
    char *buf;
    s32 len;
    s32 cap;
    Str_FC2C() : buf((char *)&D_001ABCF0), len(0) {}
    Str_FC2C(const Str_FC2C &o) : buf((char *)&D_001ABCF0), len(0) {
        func_00002AE4((s32) this, (s32) &o);
    }
    Str_FC2C &operator=(const Str_FC2C &o) {
        func_00002AE4((s32) this, (s32) &o);
        return *this;
    }
};

struct RbPair_FC2C {
    Str_FC2C key;
    s32 val;
};

struct RbLess_FC2C {
    ~RbLess_FC2C() {}
    inline bool operator()(const Str_FC2C &a, const Str_FC2C &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_FC2C {
    RbNode_FC2C *parent;
    RbNode_FC2C *left;
    RbNode_FC2C *right;
    RbPair_FC2C kv;
    s8 red;
    RbNode_FC2C(RbNode_FC2C *p, const RbPair_FC2C &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_FC2C {
    RbNode_FC2C *root;
    s32 count;

    void * Fn_0000FC2C(void *kv_, bool *inserted);
};

extern "C" void func_00010078(void *, void *);

static inline bool BothRed_FC2C(const RbNode_FC2C *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}
#endif

#ifdef PAF_INC_SEG_2
void * RbTree_FC2C::Fn_0000FC2C(void *kv_, bool *inserted) {
    const RbPair_FC2C &kv = *(const RbPair_FC2C *) kv_;
    RbNode_FC2C *parent = 0;
    s32 dir = 0;
    RbNode_FC2C *n = this->root;
    RbLess_FC2C less;

    while (n != 0) {
        parent = n;
        if (BothRed_FC2C(n)) {
            func_00010078(this, n);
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
    n = (RbNode_FC2C *) sce_paf_private_malloc2(sizeof(RbNode_FC2C));
    if (n != 0) {
        new (n) RbNode_FC2C(parent, kv);
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_00010078(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_57)
void * RbNode_FAD4::Fn_0000FE24() {
    if (this->right != 0) {
        RbNode_FAD4 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_FAD4 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct RbNode_FE94 {
    RbNode_FE94 *parent;
    RbNode_FE94 *left;
    RbNode_FE94 *right;
    u8 pad[0x10];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_FE94 {
    RbNode_FE94 *root;
};

static inline bool rbIsBlack_FE94(const RbNode_FE94 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0000FE94
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_0000FE94(RbTree_FE94 *tree, RbNode_FE94 *x, RbNode_FE94 *p) {
    while (p != 0 && rbIsBlack_FE94(x)) {
        RbNode_FE94 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_000101EC((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_FE94 *wl = w->left;
            RbNode_FE94 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0001022C((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_000101EC((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0001022C((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_FE94 *wr2;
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
                    func_000101EC((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0001022C((PafRbNode **) tree, (PafRbNode *) p);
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

