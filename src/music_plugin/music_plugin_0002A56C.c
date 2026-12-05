/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_0002A56C(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = func_0002A308();
    if (temp_v0 != 0) {
        var_s0 = temp_v0;
    }
    temp_v0_2 = func_0002A4AC();
    if (temp_v0_2 != 0) {
        var_s0 = temp_v0_2;
    }
    temp_v0_3 = func_0002A420();
    if (temp_v0_3 != 0) {
        var_s0 = temp_v0_3;
    }
    temp_v0_4 = func_0002A394();
    if (temp_v0_4 != 0) {
        var_s0 = temp_v0_4;
    }
    return var_s0;
}

s32 func_0002A5CC(void) {
    return 0;
}

s32 func_0002A5D4(void) {
    return 0;
}

s32 func_0002A5DC(s32 arg0) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DB94);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DBC4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DBD0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DBDC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DBE8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DBF4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC00);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC14);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC28);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC38);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC44);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC54);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC68);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC78);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC88);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DC98);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DCA8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DCB8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DCC8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DCD8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DCE8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DCF8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DD08);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DD18);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DD2C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DD3C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DD50);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DD64);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DD78);

INCLUDE_ASM("nonmatchings/music_plugin_0002A56C", func_0002A5E4);

INCLUDE_ASM("nonmatchings/music_plugin_0002A56C", func_0002A6A8);

void func_0002A728(void) {

}

void func_0002A730(void) {

}

void func_0002A738(void) {

}

void func_0002A740(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0002A56C", func_0002A748);

s32 func_0002A85C(void) {
    func_0002A748(0);
    return 0;
}

extern "C" char D_0005DDF8[];
#define D_VT ((char *)&D_0005DE90)

extern "C" void func_0002A87C(char *arg0) {
    s32 *p;
    s32 v;
    func_0003245C(arg0);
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
    func_0003245C(arg0);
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

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002A56C", D_0005DDF8);

INCLUDE_ASM("nonmatchings/music_plugin_0002A56C", func_0002AA24);
#endif
