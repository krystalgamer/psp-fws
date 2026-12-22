/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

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
INCLUDE_ASM("nonmatchings/music_plugin_02A728", func_0002A748);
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

INCLUDE_RODATA("nonmatchings/music_plugin_02A728", D_0005DDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_02A728", D_0005DDF8);

INCLUDE_ASM("nonmatchings/music_plugin_02A728", func_0002AA24);
#endif
