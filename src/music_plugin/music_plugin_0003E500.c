/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003E500", func_0003E500);

s32 func_0003E61C(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003E500", func_0003E628);

void func_0003E844(void *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = M2C_FIELD(arg0, void **, 0x10);
    if (var_a0 == NULL) {
        var_a0 = arg0 + 0x14;
    }
    func_00033DB0((s32) var_a0, arg1, arg2);
}

s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003E500", func_0003E890);

Class_0005F7B8::Class_0005F7B8() : unk4(-1), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0) {
}

Class_0005F7B8::~Class_0005F7B8() {
    Clear();
}

s32 Class_0005F7B8::Init(const void *src, s32 len) {
    Clear();
    if (len < 0) {
        return 0x80070057;
    }
    unk14 = new char[len + 2];
    if (unk14 == 0) {
        return 0x8007000E;
    }
    if (src != 0) {
        sce_paf_private_memcpy(unk14, src, len);
        unk18 = len;
        unk14[len] = 0;
        unk14[len + 1] = 0;
    } else {
        sce_paf_private_memset(unk14, 0, len + 2);
    }
    return 0;
}
#endif
