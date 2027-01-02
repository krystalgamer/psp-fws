/* lang: c++ */
/* data-align: 16 */
/* cflags: -O2 -ffunction-sections -fshort-wchar */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_MAIN_OWN 1
#include "paf_decls.h"
#include "paf_rbtree_150.h"

extern "C" void *PAF_Resource_DOMGetNodeData(void *);
extern "C" void func_0001071C(struct PafRbTree *);
struct Ss_2AE4;
extern "C" Ss_2AE4 *func_00002AE4(Ss_2AE4 *, Ss_2AE4 *);
extern "C" void func_00005AF8(s32, paf::PhHandler *, s32);
extern "C" paf::CriticalSection D_00129380;
struct ViewCsLock_150 {
    ViewCsLock_150() { D_00129380.Enter(); }
    ~ViewCsLock_150() { D_00129380.Leave(); }
};

/* timer, event and module code: its own object from 1.50 (the constants of paf.c end right before its vtables) */

paf::PhEvent::~PhEvent() {
}

Class_0016EE58::~Class_0016EE58() {
}

struct Obj_EA44 {
    s32 f0, f4, f8, fC;
    u8 f10, f11, pad12[2];
    s32 f14, f18;
    u8 f1C;
    u8 pad1D[3];
    Obj_EA44(s32 a, s32 b, s32 c);
};
Obj_EA44::Obj_EA44(s32 a, s32 b, s32 c) : f0(a), f4(b), f8(c), fC(0), f10(0), f11(0), f14(0), f18(0), f1C(0) {}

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

void func_0000EB14(struct Unk_func_0000EB14_0 *arg0) {
    PAF_Resource_DOMGetNodeFirstChild(arg0->unk8, &arg0->unkC);
    func_0000ED28(arg0);
}

void func_0000EB48(struct Unk_func_0000EB48_0 *arg0) {
    arg0->unk4->KillTimerCB(0x3039);
    if (arg0->unk11 != 0) {
        arg0->unk10 = 1;
    } else if (arg0 != NULL) {
        func_0000EAD4((struct PafAnimTimer *)arg0);
        operator delete((void *) (arg0));
    }
}

void func_0000E9CC(struct PafAnimTimer *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    if (arg0->paused == 0) {
        temp_v1 = arg0->count;
        arg0->paused = 1U;
        arg0->saved = temp_v1;
        if (temp_v1 > 0) {
            do {
                InputDevice_PspPad_Unlock();
                temp_v0 = arg0->count - 1;
                arg0->count = temp_v0;
            } while (temp_v0 > 0);
        }
    }
}

void func_0000EA20(struct PafAnimTimer *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg0->paused != 0) {
        temp_v0 = arg0->saved;
        arg0->paused = 0U;
        arg0->count = temp_v0;
        if (temp_v0 > 0) {
            do {
                InputDevice_PspPad_Lock();
                temp_v0_2 = arg0->saved - 1;
                arg0->saved = temp_v0_2;
            } while (temp_v0_2 > 0);
        }
    }
}

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EE58);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EE68);

extern "C" s32 func_00034880(s32, s32, s32 *);

extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;

extern s32 D_00138F30;

extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);

extern "C" void *func_0000FC2C(void *, void *, bool *);

#if FW_VERSION == 151
extern "C" extern const char D_00110DA8[40] = "unknown animation function type. - %d\n";

extern "C" s32 func_0000EC48(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_00110DA8, arg0);
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" extern const char D_00112C28[40] = "unknown animation function type. - %d\n";

extern "C" s32 func_0000EC48(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_00112C28, arg0);
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" extern const char D_001135A8[40] = "unknown animation function type. - %d\n";

extern "C" s32 func_0000EC48(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_001135A8, arg0);
    return 0;
}
#endif

extern "C" int func_0000ECBC(int *t, int a1) {
    s32 w;
    func_00034880(*(s32 *)(*t + 0x54), a1, &w);
    if (w == 0) return t[1];
    paf::PhWidget *r = ((const paf::View *)*t)->GetWidget((void *)w);
    if (r) return (int)r;
    sce_paf_private_printf("animation tartget widget doesn't exist.\n");
    return 0;
}

extern "C" void func_0000AAB8(void *, paf::PhWidget *, void *);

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

void Action_ED28::Run() {
    this->running = true;
    while (this->node != 0) {
        switch (PAF_Resource_DOMGetNodeType(this->node)) {
        case 0x907: {
            DelayData_ED28 *d = (DelayData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
            this->root->SetTimeout(0x3039, d->delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000F23C, this);
            PAF_Resource_DOMGetNodeNext(this->node, &this->node);
            this->running = false;
            return;
        }
        case 0x902: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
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
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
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
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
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
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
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
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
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
            void *d = PAF_Resource_DOMGetNodeData((void *)this->node);
            func_0000AAB8(this->view, this->root, d);
            break;
        }
        case 0x909:
            if (this->paused == 0) {
                InputDevice_PspPad_Lock();
                this->count++;
            }
            break;
        case 0x90A:
            if (this->count > 0) {
                InputDevice_PspPad_Unlock();
                this->count--;
            }
            break;
        case 0x90B: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData((void *)this->node);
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
    ((paf::View *)this->view)->StopAnimSequence(this->root);
    if (this->done) {
        func_0000EAD4(this);
        operator delete(this);
        return;
    }
    this->running = false;
}
const float kOne_ED28 = 1.0f;

void func_0000F23C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000ED28(arg3);
}

extern "C" s32 func_00034880(s32, s32, s32 *);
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
    if (((void (**(*)(void))(void)) func_000103D4)()[5] != 0) {
        ((void (**(*)(void))(void)) func_000103D4)()[5]();
    }
    modid = loader(path, 0, &opt);
    if (((void (**(*)(void))(void)) func_000103D4)()[6] != 0) {
        ((void (**(*)(void))(void)) func_000103D4)()[6]();
    }
    if (modid < 0) {
        sce_paf_private_printf(D_0016EF1C, path, modid);
        modid = 0;
    }
}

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
struct SMOption_F670 { s32 size; s32 mpidstack; s32 stacksize; s32 priority; s32 attribute; };
extern "C" s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, SMOption_F670 *opt);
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
extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;
extern s32 D_00138F30;
struct It_0000FA90 { void *n; It_0000FA90(void *p) : n(p) {} It_0000FA90(const It_0000FA90 &o) : n(o.n) {} };
struct Pr_0000FA90 { It_0000FA90 first; bool second; Pr_0000FA90(const It_0000FA90 &a, const bool &b) : first(a), second(b) {} Pr_0000FA90(const Pr_0000FA90 &o) : first(o.first), second(o.second) {} };
extern "C" Pr_0000FA90 func_0000FA90(void *, void *);
extern "C" s32 func_0000F8E8(s32 a0, s32 a1);
extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);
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
extern "C" void *func_0000FC2C(void *, void *, bool *);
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

extern "C" s32 func_00034880(s32, s32, s32 *);

extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;

extern s32 D_00138F30;

extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);

extern "C" void *func_0000FC2C(void *, void *, bool *);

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

extern "C" extern s32 D_00138F30;
void scePaf_78219D10(s32 arg0) {
    D_00138F30 = arg0;
}

int paf::Module::SetInterface(int id, void *p) {
    *func_0000CA4C(*(u8 **) this + 0x10, &id) = p;
}

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EF1C);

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

#if FW_VERSION == 151
extern "C" extern const char D_00110E94[] = "ScePafMutex";

extern "C" void func_0000FBD4(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00010700)(((char*)&D_001A4E20), t);
        D_001A4E2C = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_00110E94, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A4E2C);
        func_00010774(((char*)&D_001A4E20));
    }
}
#endif

#if FW_VERSION == 150
extern "C" extern const char D_00112D14[] = "ScePafMutex";

extern "C" void func_0000FBD4(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00010700)(((char*)&D_001A4E20), t);
        D_001A4E2C = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_00112D14, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A4E2C);
        func_00010774(((char*)&D_001A4E20));
    }
}
#endif

#if FW_VERSION == 152
extern "C" extern const char D_00113694[] = "ScePafMutex";

extern "C" void func_0000FBD4(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00010700)(((char*)&D_001A4E20), t);
        D_001A4E2C = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_00113694, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A4E2C);
        func_00010774(((char*)&D_001A4E20));
    }
}
#endif

void func_0000FC80(void) {
    func_0000FBD4(1, 0xFFFF);
}

void func_0000FCA0(void) {
    func_0000FBD4(0, 0xFFFF);
}

s32 *func_0000FCC0(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000FDDC(arg1, arg2);
    return arg0;
}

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
        ((void (*)(void *, s32))func_00002AE4)(sp20, a1);
        Pr_0000FA90 pr = func_0000FA90((void *) a0, sp20);
        q = (s32) pr.first.n;
        q += 0x18;
        ((void(*)(s32 *))func_00001DB4)(sp20);
    }
    return q;
}

extern "C" void func_0000FD60(s32 a, s32 b) {
    s32 p = func_0000FDDC(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000FAD4(a, p);
    }
}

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

extern "C" Pr_0000FA90 func_0000FA90(void *t, void *k) {
    bool b;
    It_0000FA90 it(func_0000FC2C(t, k, &b));
    return Pr_0000FA90(it, b);
}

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

extern "C" void func_00010078(void *tree, void *x) {
    rbInsertFixup_150<0x10>((RbTreeIns_150<0x10> *) tree, (RbNodeIns_150<0x10> *) x);
}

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

void func_00010700(void) {
    ((void (*)())func_0001071C)();
}

extern "C" void func_0001071C(struct PafRbTree *arg0);

extern "C" void func_0001071C(struct PafRbTree *arg0) {
    arg0->root = 0;
    arg0->count = 0;
}

void func_00010774(void *arg0) {
    func_00010790();
}

extern "C" void func_000102CC(s32 *a0);

extern "C" void func_00010790(void) { ((void (*)(void))func_000102CC)(); }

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
    PafRbNode *temp_v0;
    PafRbNode *temp_v0_2;
    PafRbNode *var_a0;
    PafRbNode *var_v0;
    PafRbNode *var_v1;

    var_a0 = (PafRbNode *) *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return (s32) var_v0;
}

s32 func_0001039C(struct PafMemHooks *arg0) {
    D_00138F34.f[0] = arg0->f[0];
    D_00138F34.f[1] = arg0->f[1];
    D_00138F34.f[2] = arg0->f[2];
    D_00138F34.f[3] = arg0->f[3];
    D_00138F34.f[4] = arg0->f[4];
    D_00138F34.f[5] = arg0->f[5];
    D_00138F34.f[6] = arg0->f[6];
    return 0;
}

s32 *func_000103D4(s32 arg0) {
    return (s32 *) &D_00138F34;
}

int PSJSExec::RegistExec(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool top) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 0, top);
    }
    return r;
}

int PSJSExec::RegistExecTopPriority(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_00011014(p, cb, a, b, c, 1, sync);
    }
    return r;
}

extern "C" void func_0001071C(struct PafRbTree *arg0);
extern "C" void func_000102CC(s32 *a0);
extern "C" void func_00010790(void);
struct PSJSExecSync { int Post(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync); };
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
struct SP00011708;
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
extern "C" s32 func_00011744(struct PSJSExecTask *);
struct SP000116CC { int a, b, c, d; unsigned char e, f; };
extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src);
struct SP00011708 { int a, b, c, d; unsigned char e, f; };
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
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
extern "C" void func_0000C4D0(s32 *, s32 *);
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
struct DispatchLock_12820 {
    s32 state;
    DispatchLock_12820() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_12820() { sceKernelResumeDispatchThread(state); }
};
struct View_12820 {
    u8 pad00[0xF4 + PAF_P4_150];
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
struct LkPageActivate { s32 state; LkPageActivate(s32 s) { state = s; } ~LkPageActivate() { sceKernelResumeDispatchThread(state); } };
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
extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013698(struct PSJSDomObj *arg0);
extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013728(struct PSJSDomObj *arg0);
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
struct Sub_13E1C { u8 pad00[0xE8 + PAF_P4_150]; s32 ctx; };
struct Mgr_13E1C { u8 pad00[0x1C]; Sub_13E1C *sub; s32 list20;     Val_13E1C Create(void *a1, void *a2, s32 a3, void *a4, void *a5);
};
extern const float D_00124BE8;
struct L13D30;
struct V13D30;
extern "C" void *func_00014624(void *, Sub_13E1C *, void *, float, void *, void *, void *);
extern "C" void func_00014B70(L13D30 *, V13D30 **);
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
    u8 pad0[0xEC + PAF_P4_150];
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
struct PSJSValueInit_13D58 : PSJSValue {
    PSJSValueInit_13D58() { impl = 0; }
};

struct CtxWrap_13D58 {
    u8 pad0[0xE8 + PAF_P4_150];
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
extern const u16 *PSJS_ClassType_ScriptFunc();
extern const u16 *PSJS_ClassType_NativeFunc();
struct Obj_158A8 : PSJSObject {
    s32 f1C;
    char *ctx;
    s32 f24;
    PSJSValue f28;
    PSJSValue f2C;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
};

extern "C" s32 func_00014F44(void *, const psjsname &, PSJSValue *);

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
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = (s32) impl;
    if (temp_v0 != 0) {
        var_v1 = func_000112F0(temp_v0);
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

struct Alloc_010608 {
    Alloc_010608() {}
};
struct LH11784;
struct L10B74;
struct It_11948_150;
struct Ls_11948_150;
extern "C" void func_00011784(LH11784 *);
extern "C" void func_000117C0(void **);
extern "C" void func_00011818(L10B74 *, void *);
extern "C" It_11948_150 *func_00011948(It_11948_150 *, Ls_11948_150 *, It_11948_150 *, void *);
extern "C" void func_000BF1AC(void *, void *, void *);
extern "C" void func_000BF280(void *);
extern "C" void func_000BF4C8(void *);
extern "C" const char D_0016EF98[];
extern "C" const char D_0016EFA4[];
extern "C" const char D_0016EFB4[];
struct Item_11014_150 {
    void (*fn)(void *, void *, void *, bool);
    void *a2, *a3, *a4;
    bool b10, b11, b12;
    Item_11014_150() {}
    Item_11014_150(void (*f)(void *, void *, void *, bool), void *p2, void *p3, void *p4, bool x, bool y, bool z)
        : fn(f), a2(p2), a3(p3), a4(p4), b10(x), b11(y), b12(z) {}
};
struct Node_11014_150 {
    Node_11014_150 *prev;
    Node_11014_150 *next;
    Item_11014_150 item;
};
struct Iter_11014_150 {
    Node_11014_150 *node;
    Iter_11014_150() {}
    Iter_11014_150(Node_11014_150 *n) : node(n) {}
    Iter_11014_150(const Iter_11014_150 &o) : node(o.node) {}
    bool operator!=(const Iter_11014_150 &o) const { return node != o.node; }
    Iter_11014_150 &operator++() { node = node->next; return *this; }
    Iter_11014_150 &operator--() { node = node->prev; return *this; }
    Item_11014_150 &operator*() { return node->item; }
} __attribute__((aligned(16)));
struct Q_010608 {
    Node_11014_150 *head;
    s32 count;
    s32 f8;
    Q_010608(const Alloc_010608 &a = Alloc_010608()) { ((void (*)(void *, void *)) func_00011784)(this, (void *) &a); }
    ~Q_010608() { ((void (*)(void *)) func_000117C0)(this); }
    Iter_11014_150 begin() { return Iter_11014_150(head->next); }
    Iter_11014_150 end() { return Iter_11014_150(head); }
    void PushBack(const Item_11014_150 &it) { ((void (*)(void *, const void *)) func_00011818)(this, &it); }
    void PushFront(const Item_11014_150 &it) { ((void (*)(void *, const void *)) func_00011940)(this, &it); }
    Iter_11014_150 Insert(Iter_11014_150 pos, const Item_11014_150 &it) {
        Iter_11014_150 r;
        ((void (*)(Iter_11014_150 *, void *, Iter_11014_150 *, const void *)) func_00011948)(&r, this, &pos, &it);
        return r;
    }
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
class PSJSExecThread : public paf::Thread {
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
PSJSExecThread::PSJSExecThread(s32 prio, s32 stackSize)
    : paf::Thread(prio, stackSize, 0), f14(0), stopped(false), f1C(0),
      mtx(D_0016EF98), cond1(&mtx, D_0016EFA4), cond2(&mtx, D_0016EFB4) {
    Start();
}

PSJSExecThread::~PSJSExecThread() {
    mtx.Lock();
    bool running = !stopped;
    stopped = true;
    if (running) {
        for (Iter_11014_150 it = q.begin(); it != q.end(); ++it) {
            if (!(*it).b11) {
                (*it).b10 = false;
            }
        }
    }
    if (f1C != 0) {
        f1C = 0;
        cond2.Signal();
    }
    if (running) {
        q.PushBack(Item_11014_150(0, 0, 0, 0, true, true, false));
        if (q.Size() == 1) {
            cond1.Signal();
        }
    }
    mtx.Unlock();
    func_000BF4C8(this);
}

struct Obj_11014_150 {
    u8 pad00[8];
    Q_010608 list08;
    s32 cnt14;
    bool b18;
    u8 pad19[3];
    s32 f1C;
    void *f20;
    void *f24;
    void *f28;
    s32 sema2C;
    Cond_010608 cond30;
    Cond_010608 cond38;
    int Post2(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1, bool b2);
    int Post1(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1);
    int PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
    int PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
};

int Obj_11014_150::Post2(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1, bool b2) {
    s32 ret = -1;
    sceKernelWaitSema(sema2C, 1, 0);
    if (!b18) {
        Item_11014_150 item(a1, a2, a3, a4, true, b2, false);
        if (b1) {
            if (list08.Size() != 0 && list08.head->prev->item.b12) {
                Iter_11014_150 it = list08.end();
                --it;
                list08.Insert(it, item);
            } else {
                list08.PushFront(item);
            }
        } else {
            list08.PushBack(item);
        }
        ret = ++cnt14;
        if (list08.Size() == 1) {
            cond30.Signal();
        }
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

int Obj_11014_150::Post1(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1) {
    s32 ret = -1;
    sceKernelWaitSema(sema2C, 1, 0);
    bool wasOff = !b18;
    b18 = true;
    if (wasOff && b1) {
        for (Iter_11014_150 it = list08.begin(); it != list08.end(); ++it) {
            if (!(*it).b11) {
                (*it).b10 = false;
            }
        }
    }
    if (f1C != 0) {
        f1C = 0;
        cond38.Signal();
    }
    if (wasOff) {
        if (a1 != 0) {
            Item_11014_150 item(a1, a2, a3, a4, true, true, false);
            list08.PushBack(item);
        }
        Item_11014_150 item(0, 0, 0, 0, true, true, false);
        list08.PushBack(item);
        ret = cnt14;
        cond30.Signal();
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

extern "C" void func_000114CC(void *, void *, void *, bool);

int Obj_11014_150::PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    s32 ret = 0;
    sceKernelWaitSema(sema2C, 1, 0);
    if (f1C == 0) {
        f20 = a2;
        f24 = a3;
        f28 = a4;
        f1C = 1;
        Item_11014_150 item(func_000114CC, this, (void *) a1, 0, true, true, true);
        list08.PushFront(item);
        if (list08.Size() == 1) {
            cond30.Signal();
        }
        ret = 1;
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

int Obj_11014_150::PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    s32 ret = 0;
    sceKernelWaitSema(sema2C, 1, 0);
    if (f1C == 2) {
        f20 = a2;
        f24 = a3;
        f28 = a4;
        f1C = 1;
        Item_11014_150 item((void (*)(void *, void *, void *, bool)) func_00011590, this, (void *) a1, 0, true, true, true);
        list08.PushFront(item);
        cond38.Signal();
        ret = 1;
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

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
struct SP00011708;
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
extern "C" s32 func_00011744(struct PSJSExecTask *);
extern "C" void func_00011590(struct PSJSExecQueue *, M2C_UNK (*)(s32, s32, s32, s32));
extern "C" void func_000BF280(void *);
extern "C" void func_0000C4D0(s32 *, s32 *);
struct N10B74 { N10B74 *next; N10B74 *prev; };
struct L10B74 { N10B74 *head; s32 count; };
struct N10C00 { N10C00 *next; N10C00 *prev; };
struct L10C00 { N10C00 *head; s32 count; };
static inline bool eq_11D74(const psjsname &a, const psjsname &b) {
    return *(const int *)&a == *(const int *)&b;
}
struct A13C38 { char pad[0x1C]; float len; float t; char pad2[0x10]; int state; };
extern M2C_UNK D_0016F250;
struct L13D30;
struct V13D30 { s32 rc; };
struct N13D30 { N13D30 *next; N13D30 *prev; };
struct L13D30 { N13D30 *head; s32 count; };
struct LN11784 {
    LN11784 *next;
    LN11784 *prev;
};
struct LH11784 {
    LN11784 *head;
    s32 count;
};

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

#include "paf_psjs_exec.h"

extern "C" void func_00011590(struct PSJSExecQueue *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    paf_psjs_exec_finish(arg0, arg1);
}

void PSJSExecThread::Run() {
    u8 item[0x20];
    do {
        mtx.Lock();
        while (q.Size() == 0) {
            func_000BF220((paf::Cond *)&cond1);
        }
        func_00011708((SP00011708 *) item, (const SP00011708 *) (*(char **) q.head + 8));
        func_000119CC((s32 *) &q);
        mtx.Unlock();
    } while (func_00011744((struct PSJSExecTask *)item) == 0);
}

struct Task_116CC {
    s32 a, b, c, d;
    u8 e, f, g;
};
static inline void copy_task_116CC(Task_116CC *dst, const Task_116CC *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
    dst->g = src->g;
}

extern "C" void func_000116CC(SP000116CC *dst, const SP000116CC *src) {
    copy_task_116CC((Task_116CC *)dst, (const Task_116CC *)src);
}

extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src) {
    copy_task_116CC((Task_116CC *)dst, (const Task_116CC *)src);
}

struct Cb_11744 {
    void (*fn)(void *, void *, void *, u8);
    void *a, *b, *c;
    u8 d;
};
static inline s32 run_task_11744(Cb_11744 *cb) {
    if (cb->fn == 0) return 1;
    cb->fn(cb->a, cb->b, cb->c, cb->d);
    return 0;
}

extern "C" s32 func_00011744(struct PSJSExecTask *t) {
    return run_task_11744((Cb_11744 *)t);
}

extern "C" void func_00011784(LH11784 *arg0) {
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
            PSJSHeap::private_free((void *)(var_v0));
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    PSJSHeap::private_free((void *)(var_a0));
}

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

struct Nd_11948_150 { Nd_11948_150 *prev; Nd_11948_150 *next; char v[0x14]; };
struct It_11948_150 { Nd_11948_150 *n; };
struct Ls_11948_150 { Nd_11948_150 *head; int cnt; };
extern "C" It_11948_150 *func_00011948(It_11948_150 *out, Ls_11948_150 *l, It_11948_150 *pos, void *x) {
    Nd_11948_150 *at = pos->n;
    Nd_11948_150 *n = (Nd_11948_150 *)PSJSHeap::private_malloc(0x1C);
    void *p = n->v;
    if (p) ((void (*)(void *, void *))func_00011708)(p, x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}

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

Class_0016F2C0::Class_0016F2C0(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C(c), unk20(d), unk24((PSJSValueImpl *)0), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x108 + PAF_P4_150);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_0016F288(unk1C, d));
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_0016F218(unk1C, d));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_0016F1A8(unk1C, d));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_0016F138(unk1C, d));
}

s32 func_00011D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFE0;
}

s32 func_00011D34(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFE0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011D68(void) {
    return &D_0016EFE0;
}

extern "C" int func_00011D74(char *p, const psjsname &n, PSJSValue *out) {
    char *tbl = *(char **)(p + 0x1C);
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x170 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x24);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x174 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x28);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x178 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x30);
        return 1;
    }
    if (eq_11D74(n, *(const psjsname *)(tbl + 0x17C + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x2C);
        return 1;
    }
    return ((PSJSObject *)p)->PSJSObject::GetAttr(n, out);
}

void PSJSObject::SetAttrProp1(psjsname const *n, PSJSValue const *v) {
    char *c = *(char **)((char *)this + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170 + PAF_P4_150) && id != *(s32 *)(c + 0x174 + PAF_P4_150) && id != *(s32 *)(c + 0x178 + PAF_P4_150)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C + PAF_P4_150), 0)) {
            PSJSObject::SetAttr(*n, *v);
        }
    }
}

void PSJSObject::DelAttrProp1(psjsname const *n) {
    char *c = *(char **)((char *)this + 0x1C);
    s32 id = *(s32 *)n;
    if (id != *(s32 *)(c + 0x170 + PAF_P4_150) && id != *(s32 *)(c + 0x174 + PAF_P4_150) && id != *(s32 *)(c + 0x178 + PAF_P4_150)) {
        if (__builtin_expect(id != *(s32 *)(c + 0x17C + PAF_P4_150), 0)) {
            PSJSObject::DelAttr(*n);
        }
    }
}

Class_0016F288::Class_0016F288(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x10C + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x400, &unk24);
}

s32 func_00011FA8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016EFF4;
}

s32 func_00011FBC(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016EFF4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011FF0(void) {
    return &D_0016EFF4;
}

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
            ViewCsLock_150 lk;
            *out = func_000097F8(f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*context);
    }
    return 0;
}

void func_00012138(void) {
}

void func_00012140(void) {
}

Class_0016F250::Class_0016F250(char *c, s32 *a) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    func_0000C4D0((s32 *)&unk1C, a);
    proto = *(PSJSValue *)(c + 0x110 + PAF_P4_150);
}

s32 func_00012220(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F010;
}

s32 func_00012234(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F010) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012268(void) {
    return &D_0016F010;
}

Class_0016F218::Class_0016F218(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x114 + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x800, &unk24);
}

s32 func_0001235C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F020;
}

s32 func_00012370(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F020) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000123A4(void) {
    return &D_0016F020;
}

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
            ViewCsLock_150 lk;
            *out = func_0000999C(f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*context);
    }
    return 0;
}

void func_000124EC(void) {
}

void func_000124F4(void) {
}

void PSJSPageTable::PageCloseAll(paf::View *) {
    ((PSJSExec *) ((s32) this + (0xF4 + LAYOUT_282_P4)))->PSJSExec::RegistExecTopPriority((void (*)(void*, void*, void*, bool)) ((s32) &func_00012530), (void*) (this), (void*) (0), (void*) (0), (bool) 0);
}

extern "C" void func_00012530(paf::View *v, s32 a, s32 b, u8 f) {
    if (f != 0) {
        ViewCsLock_150 lk;
        v->PageCloseAll();
    }
}

Class_0016F1E0::Class_0016F1E0(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    unk28 = 0;
    PSJSValue *s = (PSJSValue *)(c + 0x118 + PAF_P4_150);
    proto = *s;
}

s32 func_00012674(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F034;
}

s32 func_00012688(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F034) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000126BC(void) {
    return &D_0016F034;
}

s32 Obj126C8::Method_000126C8(const psjsname &name, PSJSValue *out) {
    void *ctx = f1C;
    if (__builtin_expect(*(const s32 *)&name != *(const s32 *)((const char *)ctx + 0x188), 0)) {
        return PSJSObject::GetAttr(name, out);
    }
    if (out != 0) {
        ViewCsLock_150 lk;
        *out = func_000095AC(f1C, f24);
    }
    return 1;
}

extern "C" void func_00012784(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x188 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}

extern "C" void func_000127C0(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x188 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}

s32 PSJSPage::IsOpen() const {
    return *func_0003F340(unk24) != 0;
}

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EF98);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EFA4);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EFB4);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EFD0);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EFE0);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016EFF4);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F010);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F020);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F034);

s32 Val_12820::Call(void *ctx, Val_12820 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v) {
    ValImpl_12820 *impl = self_v->p;
    Page_12820 *pg = (impl != 0 && impl->type == 9) ? impl->ptr : 0;
    {
        ViewCsLock_150 lock;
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

s32 PSJSBuiltins::Dom_Fn1(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        ViewCsLock_150 lock;
        s32 k = *(s32 *) (o + 0x24);
        s32 *r = (s32 *) func_0003F340(k);
        if (*r != 0) {
            ((paf::View *)*(s32 *) (o + 0x1C))->PageClose((void *)*(s32 *) (o + 0x24));
            s32 *v = *(s32 **) (o + 0x1C);
            v[0xF8 / 4] -= *(s32 *) (o + 0x28);
        }
    }
    *ret = *self;
    return 1;
}

s32 PSJSBuiltins::Dom_Fn2(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        ViewCsLock_150 lock;
        s32 b = *(s32 *) (o + 0x24);
        paf::View *a = *(paf::View **) (o + 0x1C);
        a->PageActivate((void *)b);
    }
    *ret = *self;
    return 1;
}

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

Class_0016F1A8::Class_0016F1A8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x11C + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x900, &unk24);
}

s32 func_00012BDC(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F090;
}

s32 func_00012BF0(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F090) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012C24(void) {
    return &D_0016F090;
}

extern "C" s32 func_00031EA8(int, int);
extern u16 D_001702B4[];
extern "C" u16 D_001702B4[];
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

void func_00012D54(void) {
}

void func_00012D5C(void) {
}

Class_0016F170::Class_0016F170(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x120 + PAF_P4_150);
    proto = *s;
}

s32 func_00012E44(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0A4;
}

s32 func_00012E58(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0A4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012E8C(void) {
    return &D_0016F0A4;
}

int PSJSBuiltins::Dom_Fn3(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Obj_12E98 *obj = (Obj_12E98 *)self.GetObject();
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type == 9 && func_000324B4(&argv[0], (const u16 *)&D_0016F3E8) != 0) {
        Obj_12E98 *argObj = (Obj_12E98 *)argv[0].GetObject();
        s32 key = argObj->f1C;
        ViewCsLock_150 lk;
        s32 w = *func_0003F340(key);
        if (w == 0) goto done;
        func_00005AF8(obj->f1C, w, obj->f24);
    done:;
    }
    ret = self;
    return 1;
}

Class_0016F138::Class_0016F138(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x124 + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x600, &unk24);
}

s32 func_0001308C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0BC;
}

s32 func_000130A0(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0BC) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000130D4(void) {
    return &D_0016F0BC;
}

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

void func_00013204(void) {
}

void func_0001320C(void) {
}

Class_0016F100::Class_0016F100(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x128 + PAF_P4_150);
    proto = *s;
}

s32 func_000132F4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F0D4;
}

s32 func_00013308(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F0D4) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0001333C(void) {
    return &D_0016F0D4;
}

s32 PSJSBuiltins::Dom_Fn4(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        ViewCsLock_150 lock;
        s32 b = *(s32 *) (o + 0x24);
        s32 a = *(s32 *) (o + 0x1C);
        func_0000B914((void *) a, b);
    }
    *ret = *self;
    return 1;
}

struct DomFn5_150 {
    static s32 Call(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret);
};
s32 DomFn5_150::Call(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        ViewCsLock_150 lock;
        s32 b = *(s32 *) (o + 0x24);
        s32 a = *(s32 *) (o + 0x1C);
        ((void (*)(void *, s32)) func_0000BAC8)((void *) a, b);
    }
    *ret = *self;
    return 1;
}

Class_0016F2C0::~Class_0016F2C0() {
}

Class_0016F288::~Class_0016F288() {
}

extern "C" void func_00013698(struct PSJSDomObj *arg0) {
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

extern "C" void func_00013728(struct PSJSDomObj *arg0) {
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

class PSJSObj_137C0 : public PSJSObject { public: virtual ~PSJSObj_137C0(); virtual void key_anchor(); };
PSJSObj_137C0::~PSJSObj_137C0() {}
class PSJSObj_13868 : public PSJSObject { public: virtual ~PSJSObj_13868(); virtual void key_anchor(); };
PSJSObj_13868::~PSJSObj_13868() {}
class PSJSObj_13910 : public PSJSObject { public: virtual ~PSJSObj_13910(); virtual void key_anchor(); };
PSJSObj_13910::~PSJSObj_13910() {}
class PSJSObj_139B8 : public PSJSObject { public: virtual ~PSJSObj_139B8(); virtual void key_anchor(); };
PSJSObj_139B8::~PSJSObj_139B8() {}
class PSJSObj_13A60 : public PSJSObject { public: virtual ~PSJSObj_13A60(); virtual void key_anchor(); };
PSJSObj_13A60::~PSJSObj_13A60() {}
class PSJSObj_13B08 : public PSJSObject { public: virtual ~PSJSObj_13B08(); virtual void key_anchor(); };
PSJSObj_13B08::~PSJSObj_13B08() {}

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

    M2C_UNK Fn_00013BF8();
};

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

Class_0016F3B8::Class_0016F3B8(char *c) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C(c) {
    unk2C = 1;
    proto = *(PSJSValue *)(c + 0x130 + PAF_P4_150);
}

/* emitted by Class_0016F3B8::Class_0016F3B8(char *) */

s32 func_00013DC8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F2F0;
}

s32 func_00013DDC(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F2F0) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00013E10(void) {
    return &D_0016F2F0;
}

Val_13E1C Mgr_13E1C::Create(void *a1, void *a2, s32 a3, void *a4, void *a5) {
    void *obj = PSJSObject::operator new(0x38);
    func_00014624(obj, sub, a1, (float)a3 / D_00124BE8, a2, a4, a5);
    void *ctx = &sub->ctx;
    Impl_13E1C *impl = (Impl_13E1C *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), (PSJSObject *)(obj));
    {
        ViewCsLock_150 lk;
        Val_13E1C tmp((Impl_13E1C *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), (PSJSObject *)(obj)));
        func_00014B70((L13D30 *)&list20, (V13D30 **)&tmp);
    }
    return Val_13E1C(impl);
}

void PSJSObject::OnExecCallback(void *obj, void *ctx_p, void *, bool flag) {
    if (!flag) {
        return;
    }
    ViewCsLock_150 lock;
    Owner_13F60 *o = (Owner_13F60 *)((const PSJSValue *)&((Ctx_13F60 *)ctx_p)->fEC)->GetObject();
    for (ListIt_13F60 it = o->list.begin(); it != o->list.end(); ++it) {
        if (obj == getPtr_13F60(*it)) {
            erase_13F60(&o->list, it);
            break;
        }
    }
}

extern "C" void func_00014AD0(char *, int, int, bool);
extern "C" void func_00013F60(void *, void *, void *, bool);
void Mgr_14048::OnExecTick(float dt) {
    if (!this->active) {
        return;
    }
    for (It_14048 it = this->list.begin(); it != this->list.end(); ++it) {
        PSJSObject *o = it.p->val.GetObject();
        switch (func_00014A78((A13C38 *) o, dt)) {
        case 1:
            ((PSJSExec *) (this->f1C + 0xF0 + PAF_P4_150))->RegistExec((void (*)(void *, void *, void *, bool)) func_00014AD0, o, 0, 0, false);
            break;
        case 2:
            ((PSJSExec *) (this->f1C + 0xF0 + PAF_P4_150))->RegistExec(&func_00013F60, o, this->f1C, 0, false);
            break;
        }
    }
}

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F064);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F070);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F07C);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F090);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F0A4);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F0B0);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F0BC);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F0D4);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F0E0);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_00112E74);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F100);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F138);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F170);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F1A8);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F1E0);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F218);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F250);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F288);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F2C0);

INCLUDE_RODATA("nonmatchings/paf_00E7FC", D_0016F2F0);

extern "C" void func_0001071C(struct PafRbTree *arg0);

extern "C" void func_000102CC(s32 *a0);
extern "C" void func_00010790(void);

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

#include "paf_psjs_exec.h"

struct SP00011708;
extern "C" void func_00011708(SP00011708 *dst, const SP00011708 *src);
extern "C" void func_000119CC(s32 *t);
extern "C" s32 func_00011744(struct PSJSExecTask *);

extern "C" void func_000119CC(s32 *t);

extern "C" void func_0000C4D0(s32 *, s32 *);

extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013698(struct PSJSDomObj *arg0);

extern M2C_UNK D_0016F250;
extern M2C_UNK D_001704C0;

extern "C" void func_00013728(struct PSJSDomObj *arg0);

struct DispatchLock_153A8 {
    s32 state;
    DispatchLock_153A8() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_153A8() { sceKernelResumeDispatchThread(state); }
};

extern "C" s32 func_00033ADC(struct ResNode *, u8 **);

struct Names_153A8 {
    u8 pad0[0x134 + PAF_P4_150];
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
    void DelAttr1(const psjsname &name);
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

extern const u16 *PSJS_ClassType_ScriptFunc();
extern const u16 *PSJS_ClassType_NativeFunc();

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

s32 Val_14378::Call(void *ctx, Val_14378 *self_v, s32 a2, s32 argc, Val_14378 *argv, void *ret_v) {
    Mgr_14378 *mgr = (Mgr_14378 *)self_v->ToObj();
    if (argc > 0 && ((const PSJSValue *)(&argv[0]))->IsClass((const unsigned short *)(&D_0016F328)) != 0) {
        Timer_14378 *t = (Timer_14378 *)argv[0].ToObj();
        ViewCsLock_150 lk;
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

/* emitted by PSJSArray::PSJSArray */

PSJSArray::~PSJSArray() {
    delete[] elems;
}

s32 func_00014A24(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F328;
}

s32 func_00014A38(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F328) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00014A6C(void) {
    return &D_0016F328;
}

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

extern "C" void func_00014AD0(char *o, int, int, bool b) {
    if (b && *(int *) (o + 0x34) == 0) {
        PSJSValue out;
        out.impl = 0;
        PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
        PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), *(PSJSValue *) (o + 0x28), *(int *) (o + 0x2C), *(PSJSValue **) (o + 0x30), &out);
    }
}

extern "C" void func_00014B34(LH11784 *list, void *) {
    list->count = 0;
    list->head = (LN11784 *) func_00027D60(0xC);
    list->head->next = list->head;
    list->head->prev = list->head;
}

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

Class_0016F6B8::Class_0016F6B8(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk24((PSJSValueImpl *)0) {
    unk20 = c;
    unk1C = d;
    proto = *(PSJSValue *)(c + 0xF8 + PAF_P4_150);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}

s32 func_00014EF0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3E8;
}

s32 func_00014F04(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016F3E8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00014F38(void) {
    return &D_0016F3E8;
}

s32 Obj_153A8::GetAttr1(const psjsname &name, PSJSValue *out) {
    Names_153A8 *n = f20;
    if (name == n->f134) {
        if (out != 0) {
            ViewCsLock_150 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(f1C);
            const PSJSContext &ctx = *context;
            if (w != 0) {
                *out = PSJSValueImpl::NewFromPool(ctx, *(bool *)&w->unk1FE);
            } else {
                *out = PSJSValueImpl::NewFromPool(ctx);
            }
        }
        return 1;
    } else if (name == n->f138) {
        if (out != 0) {
            u8 *parentNode;
            s32 res = func_00033ADC((struct ResNode *) f1C, &parentNode);
            if (parentNode != 0) {
                ViewCsLock_150 lk;
                *out = func_000095AC(f20, (s32) parentNode);
            }
        }
        return 1;
    } else if (name == n->f13C) {
        if (out != 0) {
            ViewCsLock_150 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0003F340(f1C);
            const PSJSContext &ctx = *context;
            if (w != 0) {
                s32 childNum = w->children.count;
                s32 start = 0;
                s32 count = childNum;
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
            ViewCsLock_150 lk;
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

void Obj_153A8::SetAttr1(const psjsname &name, const PSJSValue &val) {
    Names_153A8 *n = f20;
    if (name == n->f134) {
        ViewCsLock_150 lk;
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
        ViewCsLock_150 lk;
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

void Obj_153A8::DelAttr1(const psjsname &name) {
    Names_153A8 *k = f20;
    if (name == k->f134) return;
    if (name == k->f138) return;
    if (name == k->f13C) return;
    if (name == k->f180) return;
    if (__builtin_expect(!(name == k->f140), 0)) {
        PSJSObject::DelAttr(name);
        return;
    }
    f24 = PSJSValueImpl::NewFromPool(*context);
    {
        ViewCsLock_150 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0003F340(f1C);
        if (w != 0) {
            w->SetCallBack(0x2000A, 0, 0);
        }
    }
}

void func_00015614(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + (0xF0 + LAYOUT_150_P4)))->PSJSExec::RegistExec((void (*)(void*, void*, void*, bool)) ((s32) &func_00015644), (void*) (arg2), (void*) ((s32) arg0->ref1C), (void*) (0), (bool) 0);
}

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

Class_0016F680::Class_0016F680(char *c, int d) : Class_0016F6B8(c, d), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xFC + PAF_P4_150);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}

s32 func_00015854(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F3F8;
}

s32 func_00015868(PSJSObject *arg0, s32 arg1) {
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

extern "C" s32 func_00014F44(void *, const psjsname &, PSJSValue *);
s32 Obj_158A8::GetAttr1(const psjsname &name, PSJSValue *out) {
    void *nm = *(void **) &name;
    if (__builtin_expect(nm == *(void **) (ctx + 0x144 + PAF_P4_150), 1)) {
        if (out != NULL) {
            *out = f28;
        }
    } else if (__builtin_expect(nm == *(void **) (ctx + 0x168 + PAF_P4_150), 1)) {
        if (out != NULL) {
            *out = f2C;
        }
    } else {
        return func_00014F44(this, name, out);
    }
    return 1;
}

struct Obj_1590C : public Obj_153A8 {
    PSJSValue cb28;
    PSJSValue cb2C;
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
};

void Obj_1590C::SetAttr1(const psjsname &name, const PSJSValue &val) {
    s32 k = *(const s32 *)&name;
    if (k == f20->sym144) {
        cb28.Assign(*context, val.impl);
        ViewCsLock_150 lk;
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
        ViewCsLock_150 lk;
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

void Obj_1590C::DelAttr1(const psjsname &name) {
    s32 k = *(const s32 *)&name;
    if (__builtin_expect(k == f20->sym144, 0)) {
        cb28 = PSJSValueImpl::NewFromPool(*context);
        ViewCsLock_150 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0003F340((s32)f1C);
        if (w != 0) {
            w->SetCallBack(0x80001, 0, 0);
        }
    } else if (__builtin_expect(k == f20->sym168, 1)) {
        cb2C = PSJSValueImpl::NewFromPool(*context);
        ViewCsLock_150 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0003F340((s32)f1C);
        if (w != 0) {
            w->SetCallBack(0x80003, 0, 0);
        }
    } else {
        Obj_153A8::DelAttr1(name);
    }
}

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

Class_0016F648::Class_0016F648(char *c, int d) : Class_0016F6B8(c, d) {
    proto = *(PSJSValue *)(c + 0xF8 + PAF_P4_150);
}

s32 func_00015EC0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016F404;
}

s32 func_00015ED4(PSJSObject *arg0, s32 arg1) {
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
