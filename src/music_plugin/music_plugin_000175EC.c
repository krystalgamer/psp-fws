/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
extern M2C_UNK D_0005CE78;
struct VObj175EC_A {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void *v7(void *);
};
struct VObj175EC_B {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void *v3(s32, s32, s32);
};
struct VObj175EC_C {
    virtual void v0();
    virtual void v1();
};
struct Conv175EC {
    void *vt;
    u8 buf[0x800];
    s32 size;
    Conv175EC() : vt(&D_0005CE78), size(0x90) {}
    ~Conv175EC() { vt = &D_0005CE78; }
};
extern "C" s32 func_000175EC(s32 a0, VObj175EC_A *a1, void *a2) {
    char str[16];
    s32 ret = 0;
    if (func_00016CEC(a0, (s32) a1) == 0) {
        VObj175EC_B *b = (VObj175EC_B *) a1->v7(a2);
        if (func_00016CEC(a0, (s32) b) != 0) {
            return 0;
        }
        VObj175EC_C *c = (VObj175EC_C *) b->v3(2, 1, 0);
        if (c != 0) {
            Conv175EC conv;
            func_00017F3C((s32) &conv, (s32) c, str, 9);
            c->v1();
            ret = sce_paf_private_strtol(str, 0, 16);
        }
    }
    return ret;
}

extern "C" s32 func_000175A0(s32 arg0, void *arg1);
extern "C" s32 func_00017768(s32 arg0, void *arg1, s32 arg2);
extern "C" s32 func_000176EC(s32 arg0, void *arg1) {
    s32 i;
    for (i = 0; i < func_000175A0(arg0, arg1); i++) {
        if (func_00017768(arg0, arg1, i) != 0) {
            return i;
        }
    }
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00017768(s32 arg0, void *arg1, s32 arg2) {
    switch (func_000175EC(arg0, (VObj175EC_A *) arg1, (void *) arg2)) {
        case 0x2030:
        case 0x100282E:
        case 0x10028B9:
        case 0x4002900:
            return 1;
        case 0x10055AA:
            break;
        case 0x10055FF:
        case 0x400A900:
        case 0x400AA00:
        default:
            break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000175EC", func_00017768);
#endif

extern "C" s32 func_000177DC(s32 arg0, VObj175EC_A *arg1, void *arg2) {
    s32 r = 0x14;
    switch (func_000175EC(arg0, arg1, arg2)) {
    case 0x2030: r = 5; break;
    case 0x100282E: r = 0xA; break;
    case 0x10028B9: r = 0xC; break;
    case 0x4002900: r = 0x10; break;
    case 0x10055AA: r = 0xE; break;
    case 0x10055FF: r = 0xF; break;
    case 0x400A900: r = 0x11; break;
    case 0x400AA00: r = 0x12; break;
    }
    return r;
}

extern "C" s32 func_000178C0(s32 arg0, VObj175EC_A *arg1, void *arg2) {
    s32 r = 0;
    switch (func_000175EC(arg0, arg1, arg2)) {
    case 0x2030:
    case 0x100282E:
    case 0x10028B9:
    case 0x4002900: r = 0xAC44; break;
    case 0x10055AA:
    case 0x10055FF: r = 0xBB80; break;
    case 0x400A900:
    case 0x400AA00: r = 0x17700; break;
    }
    return r;
}
#endif
