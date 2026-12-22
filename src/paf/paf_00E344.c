/* compiler[100]: 1.5.1 */
/* data-align: 16 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

extern "C" s32 func_00034880(s32, s32, s32 *);

#if FW_VERSION == 100
void func_0000E344(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_0000E384(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_0000E3C4(M2C_UNK **arg0, M2C_UNK *arg1) {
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

void func_0000E404(M2C_UNK **arg0, M2C_UNK *arg1) {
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

paf::PhEvent::~PhEvent() {
}

Class_0016EE58::~Class_0016EE58() {
}

extern "C" void func_0000EA44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

extern "C" void func_0000EA6C(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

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

s32 func_0000EAD4(void *arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 > 0) {
        do {
            InputDevice_PspPad_Unlock();
            var_v0 = M2C_FIELD(arg0, s32 *, 0x14) - 1;
            M2C_FIELD(arg0, s32 *, 0x14) = var_v0;
        } while (var_v0 > 0);
    }
    return var_v0;
}

void func_0000EB14(struct Unk_func_0000EB14_0 *arg0) {
    PAF_Resource_DOMGetNodeFirstChild(arg0->unk8, (u8 *)arg0 + 0xC);
    func_0000ED28(arg0);
}

void func_0000EB48(struct Unk_func_0000EB48_0 *arg0) {
    ((paf::PhHandler *) (arg0->unk4))->paf::PhHandler::KillTimerCB(0x3039);
    if (arg0->unk11 != 0) {
        arg0->unk10 = 1;
    } else if (arg0 != NULL) {
        func_0000EAD4(arg0);
        operator delete((void *) (arg0));
    }
}

INCLUDE_RODATA("nonmatchings/paf_00E344", D_0016EE58);

INCLUDE_RODATA("nonmatchings/paf_00E344", D_0016EE68);

extern const char D_001252E8[40] = "unknown animation function type. - %d\n";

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

extern const char D_00125324[44] = "animation tartget widget doesn't exist.\n";

extern "C" int func_0000ECBC(int *t, int a1) {
    s32 w;
    func_00034880(*(s32 *)(*t + 0x50), a1, &w);
    if (w == 0) return t[1];
    int r = func_0000B7B0(*t, w);
    if (r) return r;
    sce_paf_private_printf(D_00125324);
    return 0;
}

#if FW_VERSION == 100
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

struct Action_ED28 {
    void *view;
    paf::PhWidget *root;
    u32 pad08;
    s32 node;
    bool done;
    bool running;
    u8 pad12[2];
    s32 lockCount;
};

static inline paf::PhWidget *find_w_ED28(Action_ED28 *self, void *d) {
    return (paf::PhWidget *)func_0000ECBC((int *)self, (int)d);
}

extern const float kOne_ED28;

extern "C" void func_0000ED28(void *self_v) {
    Action_ED28 *self = (Action_ED28 *)self_v;
    self->running = true;
    while (self->node != 0) {
        switch (PAF_Resource_DOMGetNodeType(self->node)) {
        case 0x907: {
            DelayData_ED28 *d = (DelayData_ED28 *)PAF_Resource_DOMGetNodeData(self->node);
            self->root->SetTimeout(0x3039, d->delay, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))func_0000F23C, self);
            PAF_Resource_DOMGetNodeNext(self->node, &self->node);
            self->running = false;
            return;
        }
        case 0x902: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(self->node);
            paf::PhWidget *w = find_w_ED28(self, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000001, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x903: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(self->node);
            paf::PhWidget *w = find_w_ED28(self, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, d->w);
                w->SetAnim(0x1000002, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x904: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(self->node);
            paf::PhWidget *w = find_w_ED28(self, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000006, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x905: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(self->node);
            paf::PhWidget *w = find_w_ED28(self, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, d->y, d->z, kOne_ED28);
                w->SetAnim(0x1000005, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x906: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(self->node);
            paf::PhWidget *w = find_w_ED28(self, d);
            if (w != NULL) {
                float dur = d->dur;
                s32 mode = func_0000EC48(d->mode);
                vec4 v(d->x, 0.0f, 0.0f, kOne_ED28);
                w->SetAnim(0x1000003, dur, 0.0f, mode, v);
            }
            break;
        }
        case 0x908: {
            void *d = PAF_Resource_DOMGetNodeData(self->node);
            func_0000AAB8(self->view, self->root, d);
            break;
        }
        case 0x909:
            InputDevice_PspPad_Lock();
            self->lockCount++;
            break;
        case 0x90A:
            if (self->lockCount > 0) {
                InputDevice_PspPad_Unlock();
                self->lockCount--;
            }
            break;
        case 0x90B: {
            ActionData_ED28 *d = (ActionData_ED28 *)PAF_Resource_DOMGetNodeData(self->node);
            paf::PhWidget *w = find_w_ED28(self, d);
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
        if (self->done) {
            if (self != NULL) {
                func_0000EAD4(self);
                operator delete(self);
            }
            return;
        }
        PAF_Resource_DOMGetNodeNext(self->node, &self->node);
    }
    ((void (*)(void *, paf::PhWidget *))func_0000519C)(self->view, self->root);
    if (self->done) {
        func_0000EAD4(self);
        operator delete(self);
        return;
    }
    self->running = false;
}
const float kOne_ED28 = 1.0f;
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000ED28);
#endif

void func_0000F23C(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000ED28(arg3);
}

#if FW_VERSION == 100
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
    modid = loader(path, 0, &opt);
    if (modid < 0) {
        sce_paf_private_printf(D_0016EF1C, path, modid);
        modid = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000EF98);

INCLUDE_ASM("nonmatchings/paf_00E344", func_0000F3A4);
#endif

#if FW_VERSION == 100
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
};

extern "C" void func_0000F150(void *self_v) {
    Mod_F5B0 *self = (Mod_F5B0 *)self_v;
    if (self->modid == 0) {
        ((void (*)(void *))func_0000C2F0)(&self->sub10);
        ((void (*)(void *))func_00001DB4)(self);
        return;
    }
    StopOpt_F5B0 opt;
    opt.size = 0x14;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.attr = ((s32 *(*)(void))func_000103D4)()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(self->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000C2F0)(&self->sub10);
        ((void (*)(void *))func_00001DB4)(self);
        return;
    }
    sceKernelUnloadModule(self->modid);
    ((void (*)(void *))func_0000C2F0)(&self->sub10);
    ((void (*)(void *))func_00001DB4)(self);
}

extern "C" void func_0000F5B0(void *self_v) {
    Mod_F5B0 *self = (Mod_F5B0 *)self_v;
    if (self->modid == 0) {
        ((void (*)(void *))func_0000C2F0)(&self->sub10);
        ((void (*)(void *))func_00001DB4)(self);
        return;
    }
    StopOpt_F5B0 opt;
    opt.size = 0x14;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.attr = ((s32 *(*)(void))func_000103D4)()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(self->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000C2F0)(&self->sub10);
        ((void (*)(void *))func_00001DB4)(self);
        return;
    }
    sceKernelUnloadModule(self->modid);
    ((void (*)(void *))func_0000C2F0)(&self->sub10);
    ((void (*)(void *))func_00001DB4)(self);
}
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000F150);

INCLUDE_ASM("nonmatchings/paf_00E344", func_0000F5B0);
#endif

#if FW_VERSION == 100
struct SMOption_F670 { s32 size; s32 mpidstack; s32 stacksize; s32 priority; s32 attribute; };
extern "C" s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, SMOption_F670 *opt);

extern "C" s32 func_0000F670(char *self, s32 arg, s32 unused, s32 flag) {
    s32 status;
    SMOption_F670 opt;
    opt.size = 0x14;
    opt.mpidstack = ((s32 *(*)(void))func_000103D4)()[1];
    opt.stacksize = 0x1000;
    opt.priority = ((s32 *(*)(void))func_000103D4)()[3];
    opt.attribute = 0;
    if (flag & 1) {
        return sceKernelStartModule(*(s32 *)(self + 0xC), 4, &arg, &status, &opt);
    }
    return sceKernelStartModule(*(s32 *)(self + 0xC), 0, 0, &status, &opt);
}
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000F670);
#endif

#if FW_VERSION == 100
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
    ((void (*)(void *, void *, const char *, s32))func_0000F670)(*(void **)this, this, arg2, arg3);
}
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000F310);

INCLUDE_ASM("nonmatchings/paf_00E344", _ZN3paf6ModuleC1EPKcS2_i);
#endif

extern M2C_UNK D_001A4E20;
extern s32 D_001A4E2C;

extern "C" void func_0000F5D8(void **arg0) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_v1;

    sceKernelWaitSema(D_001A4E2C, 1, 0);
    temp_v1 = *arg0;
    temp_v0 = M2C_FIELD(temp_v1, s32 *, 0x1C) - 1;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = temp_v0;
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

extern s32 D_00138F30;

void scePaf_78219D10(s32 arg0) {
    D_00138F30 = arg0;
}

int paf::Module::SetInterface(int id, void *p) {
    *func_0000CA4C(*(u8 **) this + 0x10, &id) = p;
}

INCLUDE_RODATA("nonmatchings/paf_00E344", D_0016EF1C);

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

extern s32 D_001A4E2C;
extern const char D_001253D4[] = "ScePafMutex";
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" void func_0000FBD4(u32 a, u32 b);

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

struct It_0000FA90 { void *n; It_0000FA90(void *p) : n(p) {} It_0000FA90(const It_0000FA90 &o) : n(o.n) {} };
struct Pr_0000FA90 { It_0000FA90 first; bool second; Pr_0000FA90(const It_0000FA90 &a, const bool &b) : first(a), second(b) {} Pr_0000FA90(const Pr_0000FA90 &o) : first(o.first), second(o.second) {} };
extern "C" Pr_0000FA90 func_0000FA90(void *, void *);
extern "C" s32 func_0000F8E8(s32 a0, s32 a1);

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

extern "C" s32 func_0000FDDC(s32, s32);
extern "C" void func_0000FAD4(s32, s32);

extern "C" void func_0000FD60(s32 a, s32 b) {
    s32 p = func_0000FDDC(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000FAD4(a, p);
    }
}

#if FW_VERSION == 100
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
};

extern "C" s32 func_0000FDDC(s32 tree_, s32 key_) {
    RbTree_FDDC *tree = (RbTree_FDDC *) tree_;
    const Str_FDDC &key = *(const Str_FDDC *) key_;
    RbNode_FDDC *n = tree->root;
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
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000FDDC);
#endif

extern "C" void *func_0000FC2C(void *, void *, bool *);

extern "C" Pr_0000FA90 func_0000FA90(void *t, void *k) {
    bool b;
    It_0000FA90 it(func_0000FC2C(t, k, &b));
    return Pr_0000FA90(it, b);
}

struct RbNode_FAD4 {
    RbNode_FAD4 *parent;
    RbNode_FAD4 *left;
    RbNode_FAD4 *right;
    u8 kv[0x10];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_FAD4 {
    RbNode_FAD4 *root;
    s32 count;
};

struct RbNode_FE94;
struct RbTree_FE94;
extern "C" void *func_0000FE24(void *);
extern "C" void func_0000FE94(RbTree_FE94 *tree, RbNode_FE94 *x, RbNode_FE94 *p);

// symbol: func_0000FAD4
extern "C" void func_0000FAD4(s32 tree_, s32 z_) {
    RbTree_FAD4 *tree = (RbTree_FAD4 *) tree_;
    RbNode_FAD4 *z = (RbNode_FAD4 *) z_;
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
        func_0000FE94((RbTree_FE94 *) tree, (RbNode_FE94 *) x, (RbNode_FE94 *) p);
    }

    ((void (*)(void *)) func_00001DB4)(z->kv);
    sce_paf_private_free2(z);
    tree->count--;
}

#if FW_VERSION == 100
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
};

extern "C" void func_00010078(void *, void *);

static inline bool BothRed_FC2C(const RbNode_FC2C *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

extern "C" void *func_0000FC2C(void *tree_, void *kv_, bool *inserted) {
    RbTree_FC2C *tree = (RbTree_FC2C *) tree_;
    const RbPair_FC2C &kv = *(const RbPair_FC2C *) kv_;
    RbNode_FC2C *parent = 0;
    s32 dir = 0;
    RbNode_FC2C *n = tree->root;
    RbLess_FC2C less;

    while (n != 0) {
        parent = n;
        if (BothRed_FC2C(n)) {
            func_00010078(tree, n);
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
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_00010078(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000FC2C);
#endif

#if FW_VERSION == 100
extern "C" void *func_0000FE24(void *x_) {
    RbNode_FAD4 *x = (RbNode_FAD4 *) x_;
    if (x->right != 0) {
        RbNode_FAD4 *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_FAD4 *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000FE24);
#endif

#if FW_VERSION == 100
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
extern "C" void func_0000FE94(RbTree_FE94 *tree, RbNode_FE94 *x, RbNode_FE94 *p) {
    while (p != 0 && rbIsBlack_FE94(x)) {
        RbNode_FE94 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_000101EC((M2C_UNK **) tree, (M2C_UNK *) p);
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
                    func_0001022C((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_000101EC((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0001022C((M2C_UNK **) tree, (M2C_UNK *) p);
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
                    func_000101EC((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0001022C((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_00E344", func_0000FE94);
#endif
#endif
