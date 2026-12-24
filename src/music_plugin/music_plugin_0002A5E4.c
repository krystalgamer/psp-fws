/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern s32 D_00061824;
extern "C" s32 sce_paf_private_printf(const char *, ...);
extern "C" s32 func_0002A5E4(void **arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 r;
    if (D_00061824 > 0) func_000208E8(D_00061824, -1);
    *arg0 = sce_paf_private_memalign(0x40, (arg1 + 0xFE) & -0x40);
    r = 0;
    if (*arg0 == 0) {
        func_0002A728();
        r = 0x9624;
        sce_paf_private_printf("%s:%d E_AU_NORES\r\n", arg2, arg3);
    }
    if (D_00061824 > 0) func_0002088C(D_00061824);
    return r;
}
#endif

#if FW_VERSION == 100
extern s32 D_00061824;
extern "C" s32 sce_paf_private_printf(const char *, ...);
M2C_UNK func_0002A6A8(void *arg0, M2C_UNK *a1, M2C_UNK a2) {
    if (arg0 == 0) {
        sce_paf_private_printf("NULL! %s %d\r\n");
        return 0;
    }
    if (D_00061824 > 0) func_000208E8(D_00061824, -1);
    sce_paf_private_free(arg0);
    if (D_00061824 > 0) func_0002088C(D_00061824);
    return 0;
}

#endif

#if FW_VERSION == 100
void func_0002A728(void) {

}

void func_0002A730(void) {

}

void func_0002A738(void) {

}

void func_0002A740(s32 arg0) {

}

#if FW_VERSION == 100
struct EventHandler2A748 {
    u32 mask;
    void (*fn)(void);
};

extern "C" {
extern EventHandler2A748 D_0005DDE0[];
extern s32 D_000617F4;
extern s32 D_000617FC;
void func_000201D0(void);
void func_00024D58(const char *, s32, const char *, const char *);
}

extern "C" s32 func_0002A748(s32 unused) {
    static const char s_fn[] = "ms_au_sub_main";
    static const char s_file[] = "msau/msau_sub_thread.cpp";
    static const char s_code[] = "A_SUB01";
    s32 ev;
    bool done = false;
    func_000204EC(D_000617F4, 0x100);
    do {
        if (func_00020564(&ev, D_000617FC, 0xFFFF, 0x11, -1) != 0) {
            func_00024D58(s_file, 0x4F, s_fn, s_code);
        }
        s32 i = 0;
        u32 mask;
        do {
            mask = D_0005DDE0[i].mask;
            if ((ev & 2) != 0) {
                done = true;
                break;
            }
            if ((mask & ev) != 0) {
                D_0005DDE0[i].fn();
            }
            i++;
        } while (mask != 0);
    } while (!done);
    func_000204EC(D_000617F4, 0x100);
    func_000201D0();
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_0002A5E4", func_0002A748);
#endif

s32 func_0002A85C(void) {
    func_0002A748(0);
    return 0;
}

extern "C" char D_0005DDF8[];
#define D_VT ((char *)&D_0005DE90)

extern "C" void func_0002A87C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x88) = -1;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = -1;
    *(s32 *)(arg0 + 0x98) = -1;
    *(s32 *)(arg0 + 0x80) = 2;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x9C) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}

extern "C" void func_0002A90C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C((MusicMainObj *)(arg0));
    *(char **)arg0 = D_VT;
    *(s32 *)(arg0 + 0x88) = -1;
    *(s32 *)(arg0 + 0x8C) = 0;
    *(s32 *)(arg0 + 0x90) = -1;
    *(s32 *)(arg0 + 0x98) = -1;
    *(s32 *)(arg0 + 0x80) = 2;
    *(s32 *)(arg0 + 0x94) = 0;
    *(s32 *)(arg0 + 0x9C) = 0;
    p = (s32 *)operator new(4u);
    v = sceKernelCreateSema(D_0005DDF8, 0x100, 1, 1, 0);
    if (v > 0) {
        *p = v;
    }
    *(s32 **)(arg0 + 0x84) = p;
}

Class_0005DE90::~Class_0005DE90() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002A5E4", D_0005DDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A5E4", D_0005DDF8);

INCLUDE_ASM("nonmatchings/music_plugin_0002A5E4", func_0002AA24);
#endif

#if FW_VERSION == 100
extern "C" Class_0005E548 *func_0002B37C(s32, s32);

extern "C" Class_0005E548 *func_0002B348(s32 arg0, s32 arg1, s32 arg2) {
    Class_0005E548 *r = 0;
    if (arg2 == 1) {
        r = func_0002B37C(arg0, arg1);
    }
    return r;
}
#endif

#if FW_VERSION == 100
extern const char D_0005DE80[16] = "/";
extern "C" Class_0005E548 *func_0002B37C(s32 arg0, s32 arg1) {
    Class_0005E548 *r = 0;
    if (arg1 == 2) {
        r = new (operator new(0x1C)) Class_0005E548((s32)D_0005DE80, 1, 1);
    }
    return r;
}
#endif
