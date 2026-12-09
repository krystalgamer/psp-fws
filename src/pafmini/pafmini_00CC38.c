/* lang: c++ */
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

INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000D1930);


INCLUDE_RODATA("nonmatchings/pafmini_00CC38", D_000D1940);


#if FW_VERSION == 100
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

#if FW_VERSION == 100
extern const char D_000FDA34[44] = "animation tartget widget doesn't exist.\n";
extern "C" int func_0000CD50(int *t, int a1) {
    int w;
    func_0003419C(*(int *)(*t + 0x50), a1, &w);
    if (w == 0) return t[1];
    int r = func_0000B0CC(*t, w);
    if (r) return r;
    sce_paf_private_printf(D_000FDA34);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000CD50);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000CDBC);

void func_0000D2D0(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_0000CDBC(arg3);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D288);
#endif

#if FW_VERSION == 100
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
    modid = loader(path, 0, &opt);
    if (modid < 0) {
        sce_paf_private_printf(D_000D19F4, path, modid);
        modid = 0;
    }
}
#else
#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000E8B4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D2EC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D438);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000EFAC);
#endif

#if FW_VERSION == 100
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
};

extern "C" void func_0000EA6C(void *self_v) {
    Mod_D644 *self = (Mod_D644 *)self_v;
    if (self->modid == 0) {
        ((void (*)(void *))func_0000A778)(&self->sub10);
        ((void (*)(void *))func_000021EC)(self);
        return;
    }
    StopOpt_D644 opt;
    opt.size = 0x14;
    opt.priority = func_0000FCF0()[1];
    opt.stacksize = 0x1000;
    opt.attr = func_0000FCF0()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(self->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000A778)(&self->sub10);
        ((void (*)(void *))func_000021EC)(self);
        return;
    }
    sceKernelUnloadModule(self->modid);
    ((void (*)(void *))func_0000A778)(&self->sub10);
    ((void (*)(void *))func_000021EC)(self);
}

extern "C" void func_0000D644(void *self_v) {
    Mod_D644 *self = (Mod_D644 *)self_v;
    if (self->modid == 0) {
        ((void (*)(void *))func_0000A778)(&self->sub10);
        ((void (*)(void *))func_000021EC)(self);
        return;
    }
    StopOpt_D644 opt;
    opt.size = 0x14;
    opt.priority = func_0000FCF0()[1];
    opt.stacksize = 0x1000;
    opt.attr = func_0000FCF0()[3];
    opt.reserved = 0;
    s32 status;
    if (sceKernelStopModule(self->modid, 0, 0, &status, &opt) < 0) {
        ((void (*)(void *))func_0000A778)(&self->sub10);
        ((void (*)(void *))func_000021EC)(self);
        return;
    }
    sceKernelUnloadModule(self->modid);
    ((void (*)(void *))func_0000A778)(&self->sub10);
    ((void (*)(void *))func_000021EC)(self);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D644);
#endif

#if FW_VERSION == 100
struct SMOption_D704 { s32 size; s32 mpidstack; s32 stacksize; s32 priority; s32 attribute; };
extern "C" s32 sceKernelStartModule(s32 modid, s32 argsize, void *argp, s32 *status, SMOption_D704 *opt);

extern "C" s32 func_0000D704(char *self, s32 arg, s32 unused, s32 flag) {
    s32 status;
    SMOption_D704 opt;
    opt.size = 0x14;
    opt.mpidstack = func_0000FCF0()[1];
    opt.stacksize = 0x1000;
    opt.priority = func_0000FCF0()[3];
    opt.attribute = 0;
    if (flag & 1) {
        return sceKernelStartModule(*(s32 *)(self + 0xC), 4, &arg, &status, &opt);
    }
    return sceKernelStartModule(*(s32 *)(self + 0xC), 0, 0, &status, &opt);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000D704);
#endif

#if FW_VERSION == 100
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
    ((void (*)(void *, void *, const char *, s32))func_0000D704)(*(void **)this, this, arg2, arg3);
}
#else
#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000EC2C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00CC38", _ZN3paf6ModuleC1EPKcS2_i);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern M2C_UNK D_000E15AC;
extern s32 D_000E15B8;

extern "C" void func_0000EEF4(void **arg0) {
    s32 temp_v0;
    void *temp_s0;
    void *temp_v1;

    sceKernelWaitSema(D_000E15B8, 1, 0);
    temp_v1 = *arg0;
    temp_v0 = M2C_FIELD(temp_v1, s32 *, 0x1C) - 1;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = temp_v0;
    if (temp_v0 == 0) {
        func_0000DDF4(&D_000E15AC, temp_v1);
        sceKernelSignalSema(D_000E15B8, 1);
        temp_s0 = *arg0;
        if (__builtin_expect(temp_s0 != NULL, 0)) {
            func_0000D644(temp_s0);
            _ZdlPv(temp_s0);
        }
    } else {
        sceKernelSignalSema(D_000E15B8, 1);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", func_0000EEF4);
#endif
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

#if FW_VERSION < 282
#if FW_VERSION == 100
extern s32 D_0010F1A0;
extern "C" void dS1(s32 arg0) __asm__("scePaf_78219D10");
extern "C" void dS1(s32 arg0) {
    D_0010F1A0 = arg0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00CC38", scePaf_78219D10);
#endif
#else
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

#if FW_VERSION == 100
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
