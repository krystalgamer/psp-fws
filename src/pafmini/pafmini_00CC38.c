/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 282
void func_0000CC38(struct Unk_func_0000CC38_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    if (arg0->unk1C == 0) {
        temp_v1 = arg0->unk14;
        arg0->unk1C = 1U;
        arg0->unk18 = temp_v1;
        if (temp_v1 > 0) {
            do {
                InputDevice_PspPad_Unlock();
                temp_v0 = arg0->unk14 - 1;
                arg0->unk14 = temp_v0;
            } while (temp_v0 > 0);
        }
    }
}

void func_0000CC8C(struct Unk_func_0000CC8C_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    if (arg0->unk1C != 0) {
        temp_v0 = arg0->unk18;
        arg0->unk1C = 0U;
        arg0->unk14 = temp_v0;
        if (temp_v0 > 0) {
            do {
                InputDevice_PspPad_Lock();
                temp_v0_2 = arg0->unk18 - 1;
                arg0->unk18 = temp_v0_2;
            } while (temp_v0_2 > 0);
        }
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000D1930);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000D1940);
#endif

#if FW_VERSION < 201
extern const char D_000FD9F8[40] = "unknown animation function type. - %d\n";

extern "C" s32 func_0000CCDC(u32 arg0) {
    switch (arg0) {
    case 0: return 0;
    case 1: return 2;
    case 2: return 1;
    case 3: return 3;
    case 4: return 4;
    }
    sce_paf_private_printf(D_000FD9F8, arg0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000CCDC);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern const char D_000FDA34[44] = "animation tartget widget doesn't exist.\n";
#define STR_CD50_ERR D_000FDA34
#define OFF_CD50_RES 0x50
#else
extern "C" s32 func_0003419C(s32, s32, s32 *);
extern const char k_cd50_150[44] = "animation tartget widget doesn't exist.\n";
#define STR_CD50_ERR k_cd50_150
#define OFF_CD50_RES 0x54
#endif

extern "C" int func_0000CD50(int *t, int a1) {
#if FW_VERSION == 100
    int w;
    func_0003419C(*(u8 **)(*t + OFF_CD50_RES), (u8 *)a1, (u32 *)&w);
    if (w == 0) return t[1];
    int r = func_0000B0CC(*t, w);
    if (r) return r;
    sce_paf_private_printf(STR_CD50_ERR);
    return 0;
#else
    s32 w;
    func_0003419C(*(s32 *)(*t + OFF_CD50_RES), a1, &w);
    if (w == 0) return t[1];
    paf::PhWidget *r = ((const paf::View *)*t)->GetWidget((void *)w);
    if (r) return (int)r;
    sce_paf_private_printf(STR_CD50_ERR);
    return 0;
#endif
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000CD50);
#endif

#if FW_VERSION < 200
extern "C" {
void *PAF_Resource_DOMGetNodeData(s32);
void func_00009234(void *, paf::PhWidget *, void *);
}

struct __attribute__((packed)) ActionData_CDBC {
    u32 f00;
    u32 f04;
    float dur;
    u32 mode;
    float x;
    float y;
    float z;
    float w;
};

struct __attribute__((packed)) DelayData_CDBC {
    float delay;
};

struct Action_CDBC : public PafAnimTimer {
    void Run();
};

static inline paf::PhWidget *find_w_CDBC(Action_CDBC *self, void *d) {
    return (paf::PhWidget *)func_0000CD50((int *)self, (int)d);
}

extern const float kOne_CDBC;

void Action_CDBC::Run() {
    this->running = true;
    while (this->node != 0) {
        switch (PAF_Resource_DOMGetNodeType(this->node)) {
        case 0x907: {
            DelayData_CDBC *d = (DelayData_CDBC *)PAF_Resource_DOMGetNodeData(this->node);
            this->root->SetTimeout(0x3039, d->delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000D2D0, this);
            PAF_Resource_DOMGetNodeNext(this->node, &this->node);
            this->running = false;
            return;
        }
        case 0x902: {
            ActionData_CDBC *d = (ActionData_CDBC *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_CDBC(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000CCDC(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_CDBC);
                w->SetAnim(0x1000001, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x903: {
            ActionData_CDBC *d = (ActionData_CDBC *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_CDBC(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000CCDC(d->mode);
                vec4 v(d->x, d->y, d->z, d->w);
                w->SetAnim(0x1000002, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x904: {
            ActionData_CDBC *d = (ActionData_CDBC *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_CDBC(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000CCDC(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_CDBC);
                w->SetAnim(0x1000006, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x905: {
            ActionData_CDBC *d = (ActionData_CDBC *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_CDBC(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000CCDC(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_CDBC);
                w->SetAnim(0x1000005, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x906: {
            ActionData_CDBC *d = (ActionData_CDBC *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_CDBC(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000CCDC(d->mode);
                vec4 v(d->x, 0.0f, 0.0f, kOne_CDBC);
                w->SetAnim(0x1000003, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x908: {
            void *d = PAF_Resource_DOMGetNodeData(this->node);
            func_00009234(this->view, this->root, d);
            break;
        }
        case 0x909:
#if FW_VERSION >= 150
            if (this->paused == 0) {
                InputDevice_PspPad_Lock();
                this->count++;
            }
#else
            InputDevice_PspPad_Lock();
            this->count++;
#endif
            break;
        case 0x90A:
            if (this->count > 0) {
                InputDevice_PspPad_Unlock();
                this->count--;
            }
            break;
        case 0x90B: {
            ActionData_CDBC *d = (ActionData_CDBC *)PAF_Resource_DOMGetNodeData(this->node);
            paf::PhWidget *w = find_w_CDBC(this, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000CCDC(d->mode);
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
                func_0000CB68(this);
                operator delete(this);
            }
            return;
        }
        PAF_Resource_DOMGetNodeNext(this->node, &this->node);
    }
    ((void (*)(void *, paf::PhWidget *))func_000050EC)(this->view, this->root);
    if (this->done) {
        func_0000CB68(this);
        operator delete(this);
        return;
    }
    this->running = false;
}
#endif

#if FW_VERSION < 201
const float kOne_CDBC = 1.0f;
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000CDBC);
#endif

void func_0000D2D0(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000CDBC(arg3);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D288);
#endif

#if FW_VERSION < 201
extern "C" {
s32 sceKernelLoadModule(const char *, s32, void *);
extern s32 D_0010F1A0;
extern char D_000D19F4[];
}
struct Comp_D438 { Comp_D438() {} ~Comp_D438() {} };
struct Alloc_D438 { Alloc_D438() {} ~Alloc_D438() {} };
struct VStr_D438 {
    void *buf;
    s32 len;
    s32 cap;
    VStr_D438(const char *s) : buf(&D_000E6030), len(0) { func_00002464((s32) this, (s32) s); }
};
struct Map_D438 {
    u8 pad[0xC];
    Map_D438(const Comp_D438 &c = Comp_D438(), const Alloc_D438 &a = Alloc_D438()) { (void) c; ((void (*)(void *, void *)) func_0000A75C)(this, (void *) &a); }
};
struct SceKernelLMOption_D438 {
    u32 size;
    s32 mpidtext;
    s32 mpiddata;
    u32 flags;
    u8 position;
    u8 access;
    u8 creserved[2];
};
struct ModuleImpl_Ctor {
    VStr_D438 name;
    s32 modid;
    Map_D438 map;
    s32 refCount;
    ModuleImpl_Ctor(const char *path);
};
#endif

#if FW_VERSION < 200
ModuleImpl_Ctor::ModuleImpl_Ctor(const char *path) : name(path), modid(0), map(), refCount(1) {
    SceKernelLMOption_D438 opt;
    opt.size = sizeof(opt);
    opt.mpidtext = func_0000FCF0()[0];
    opt.mpiddata = func_0000FCF0()[0];
    opt.position = 0;
    opt.access = 1;
    s32 (*loader)(const char *, s32, void *) = *(s32 (**)(const char *, s32, void *)) &D_0010F1A0;
    if (loader == 0) {
        loader = sceKernelLoadModule;
    }
#if FW_VERSION >= 150
    if (((void (**(*)(void))(void)) func_0000FCF0)()[5] != 0) {
        ((void (**(*)(void))(void)) func_0000FCF0)()[5]();
    }
#endif
    modid = loader(path, 0, &opt);
#if FW_VERSION >= 150
    if (((void (**(*)(void))(void)) func_0000FCF0)()[6] != 0) {
        ((void (**(*)(void))(void)) func_0000FCF0)()[6]();
    }
#endif
    if (modid < 0) {
        sce_paf_private_printf(D_000D19F4, path, modid);
        modid = 0;
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000E8B4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D2EC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D438);
#endif

#if FW_VERSION < 201
struct StopOpt_D644 {
    s32 size;
    s32 priority;
    s32 stacksize;
    s32 attr;
    s32 reserved;
};
extern "C" s32 sceKernelStopModule(s32, s32, void *, s32 *, StopOpt_D644 *);
extern "C" s32 sceKernelUnloadModule(s32);

struct Mod_D644 {
    u8 pad0[0xC];
    s32 modid;
    u8 sub10[0x10];
    void Stop1();
    void Stop2();
    s32 Start(s32 arg, s32 unused, s32 flag);
};

void Mod_D644::Stop1() {
    if (this->modid == 0) {
        ((void (*)(void *))func_0000A778)(&this->sub10);
        ((void (*)(void *))func_000021EC)(this);
        return;
    }
    StopOpt_D644 opt;
    opt.size = 0x14;
    opt.priority = func_0000FCF0()[1];
    opt.stacksize = 0x1000;
    opt.attr = func_0000FCF0()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(this->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000A778)(&this->sub10);
        ((void (*)(void *))func_000021EC)(this);
        return;
    }
    sceKernelUnloadModule(this->modid);
    ((void (*)(void *))func_0000A778)(&this->sub10);
    ((void (*)(void *))func_000021EC)(this);
}

void Mod_D644::Stop2() {
    if (this->modid == 0) {
        ((void (*)(void *))func_0000A778)(&this->sub10);
        ((void (*)(void *))func_000021EC)(this);
        return;
    }
    StopOpt_D644 opt;
    opt.size = 0x14;
    opt.priority = func_0000FCF0()[1];
    opt.stacksize = 0x1000;
    opt.attr = func_0000FCF0()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(this->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000A778)(&this->sub10);
        ((void (*)(void *))func_000021EC)(this);
        return;
    }
    sceKernelUnloadModule(this->modid);
    ((void (*)(void *))func_0000A778)(&this->sub10);
    ((void (*)(void *))func_000021EC)(this);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D644);
#endif

#if FW_VERSION < 201
struct SMOption_D704 { s32 size; s32 mpidstack; s32 stacksize; s32 priority; s32 attribute; };
extern "C" s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, SMOption_D704 *opt);

s32 Mod_D644::Start(s32 arg, s32 unused, s32 flag) {
    s32 status;
    SMOption_D704 opt;
    opt.size = 0x14;
    opt.mpidstack = func_0000FCF0()[1];
    opt.stacksize = 0x1000;
    opt.priority = func_0000FCF0()[3];
    opt.attribute = 0;
    if (flag & 1) {
        return sceKernelStartModule(this->modid, 4, &arg, &status, &opt);
    }
    return sceKernelStartModule(this->modid, 0, 0, &status, &opt);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D704);
#endif

#if FW_VERSION < 201
extern "C" {
extern s32 D_000E15B8;
void *func_0000D438(void *, const char *);
void **func_0000F204_v100(void *, void *);
}
struct ModStr_CC38 {
    void *a;
    void *b;
    u8 pad[0x18];
    ModStr_CC38(const char *s) : a(&D_000E6030), b(0) { ((void *(*)(void *, const char *))func_00002464)(this, s); }
    ~ModStr_CC38() { ((void (*)(void *))func_000021EC)(this); }
};
struct ModNode_CC38 {
    u8 pad[0x18];
    struct Impl {
        u8 pad[0x1C];
        s32 ref;
    } *impl;
};
struct ModIt_CC38 {
    ModNode_CC38 *node;
    u8 pad[0xC];
};
#endif

#if FW_VERSION < 201
paf::Module::Module(const char *name, const char *arg2, int arg3) {
    sceKernelWaitSema(D_000E15B8, 1, 0);
    ModIt_CC38 it;
    {
        ModStr_CC38 s(name);
        ((void (*)(void *, void *, void *))func_0000DD54)(&it, &D_000E15AC, &s);
    }
    ModIt_CC38 end;
    end.node = 0;
    if (it.node != end.node) {
        *(void **)this = it.node->impl;
        (*(s32 *)((char *)it.node->impl + 0x1C))++;
        sceKernelSignalSema(D_000E15B8, 1);
        return;
    }
    void *impl = ::operator new(0x20);
    func_0000D438(impl, name);
    *(void **)this = impl;
    {
        ModStr_CC38 s(name);
        *func_0000F204_v100(&D_000E15AC, &s) = *(void **)this;
    }
    sceKernelSignalSema(D_000E15B8, 1);
    ((Mod_D644 *)(*(void **)this))->Start((s32)this, (s32)arg2, arg3);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00CC38", _ZN3paf6ModuleC1EPKcS2_i);
#endif

#if FW_VERSION < 201
extern M2C_UNK D_000E15AC;
extern s32 D_000E15B8;

extern "C" void func_0000EEF4(void **arg0) {
    s32 temp_v0;
    void *temp_s0;
    struct PafRefCountObj *temp_v1;

    sceKernelWaitSema(D_000E15B8, 1, 0);
    temp_v1 = (struct PafRefCountObj *)*arg0;
    temp_v0 = temp_v1->unk1C - 1;
    temp_v1->unk1C = temp_v0;
    if (temp_v0 == 0) {
        func_0000DDF4(&D_000E15AC, temp_v1);
        sceKernelSignalSema(D_000E15B8, 1);
        temp_s0 = *arg0;
        if (__builtin_expect(temp_s0 != NULL, 0)) {
            func_0000D644(temp_s0);
            ::operator delete((void *)(temp_s0));
        }
    } else {
        sceKernelSignalSema(D_000E15B8, 1);
    }
}
#endif

paf::Module::~Module() {
    sceKernelWaitSema(D_000E15B8, 1, 0);
    u8 *impl = *(u8 **) this;
    if (--*(s32 *) (impl + 0x1C) == 0) {
        func_0000DDF4((s32) &D_000E15AC, (s32) impl);
        sceKernelSignalSema(D_000E15B8, 1);
        s32 p = *(s32 *) this;
        if (p != 0) {
            func_0000D644((void *) p);
            operator delete((void *) p);
        }
    } else {
        sceKernelSignalSema(D_000E15B8, 1);
    }
}

#if FW_VERSION < 201
extern s32 D_0010F1A0;

extern "C" void scePaf_78219D10(s32 arg0) {
    D_0010F1A0 = arg0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00CC38", scePaf_78219D10);
#endif

#if FW_VERSION >= 282
s32 scePaf_78219D10(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000E0678;
    D_000E0678 = arg0;
    return temp_v0;
}
#endif

int paf::Module::SetInterface(int id, void *p) {
    *func_0000ADF0(*(u8 **) this + 0x10, &id) = p;
}

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000D19F4);

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000D1A0C);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000D1A24);
#endif

#if FW_VERSION < 250
void *paf::Module::GetInterface(int id) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0000C528((s32 *) &tmp, (s32) (*(u8 **) this + 0x10), (s32) &id);
    it = tmp;
    if (it.node != 0) {
        return (void *) it.node[4];
    }
    sce_paf_private_printf("Error: interface version %d not found.\n", id);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", _ZNK3paf6Module12GetInterfaceEi);
#endif

#if FW_VERSION < 201
extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);

void func_0000DC68(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        func_0000FB88(&D_000E15AC, t);
        D_000E15B8 = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_000E15B8);
        func_0000FBB0(&D_000E15AC);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000DC68);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDAF0);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDAFC);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDB0C);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDB28);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDB38);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDB4C);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDB68);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDB78);

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000FDB8C);
#endif

void func_0000DD14(void) {
    func_0000DC68(1, 0xFFFF);
}

void func_0000DD34(void) {
    func_0000DC68(0, 0xFFFF);
}
