/* cst: unmerged */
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

#if FW_VERSION == 100
extern "C" s32 func_00043CCC(char *arg0, s32 arg1) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(s32 *)(arg0 + 0x40) = arg1;
    *(float *)(arg0 + 0x4C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043CCC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00043D48(char *arg0, s32 arg1) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(s32 *)(arg0 + 0x44) = arg1;
    *(float *)(arg0 + 0x4C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043D48);
#endif

s32 func_00043DC4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

s32 func_00043DCC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

#if FW_VERSION == 100
extern "C" s32 func_00043DD4(char *arg0) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x48) >= 0) {
        func_0002DC98((s32)(arg0 + 0x14));
        return *(s32 *)(arg0 + 0x48);
    }
    if (*(s32 *)(arg0 + 0x58) == 0) {
        func_0002DC98((s32)(arg0 + 0x14));
        return -1;
    }
    if (func_0004DA5C(*(s32 *)(arg0 + 0x58)) < 0) {
        func_0002DC98((s32)(arg0 + 0x14));
        return -1;
    }
    s32 tmp = -1;
    if (func_0004DAB0(*(s32 *)(arg0 + 0x58), (s32 *)(arg0 + 0x48), &tmp) == 0) {
        func_0004DA78(*(s32 *)(arg0 + 0x58));
        func_0002DC98((s32)(arg0 + 0x14));
        return -1;
    }
    func_0004DA78(*(s32 *)(arg0 + 0x58));
    func_0002DC98((s32)(arg0 + 0x14));
    return *(s32 *)(arg0 + 0x48);
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043DD4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00043E88(char *arg0) {
    func_0002DC5C((volatile s32 *)(arg0 + 0x14));
    if (*(s32 *)(arg0 + 0x20) != 2) {
        func_0002DC98((s32)(arg0 + 0x14));
        return 0x21;
    }
    *(float *)(arg0 + 0x4C) = -1.0f;
    func_0002DC98((s32)(arg0 + 0x14));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_00043798", func_00043E88);
#endif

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
