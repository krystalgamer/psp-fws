/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 150
Class_0005FB00::~Class_0005FB00() {
    if (unk58 != 0) {
        delete unk58;
        unk58 = 0;
    }
    if (unk5C != 0) {
        delete unk5C;
        unk58 = 0;
    }
}

INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_0004392C);

INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043B24);

s32 func_00043CB0(s32 arg0, s32 *arg1) {
    *arg1 = 0;
    return 0;
}

void func_00043CBC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

s32 func_00043CC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043CCC);

INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043D48);

s32 func_00043DC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

s32 func_00043DCC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043DD4);

INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043E88);

extern "C" s32 func_0004DA5C_ret(void *) __asm__("func_0004DA5C");

extern "C" s32 func_00043EF4(void *arg0) {
    s32 ret = 4;
    void *p = M2C_FIELD(arg0, void **, 0x58);
    if (p != 0) {
        s32 r = func_0004DA5C_ret(p);
        ret = 0;
        if (r < 0) ret = 0x11;
    }
    return ret;
}

s32 func_00043F38(void *arg0) {
    s32 ret = 4;
    void *p = M2C_FIELD(arg0, void **, 0x58);
    if (p != 0) {
        func_0004DA78(p);
        ret = 0;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043F6C);
#endif
