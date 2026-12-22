/* cflags: -O2 */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00041B1C(s32);

extern "C" s32 func_00041B78(char *arg0, char *arg1) {
    s32 r = 0;
    if (func_00041B1C((s32) arg1) != 0) {
        sce_paf_private_memcpy(arg0, arg1, 0x10);
        arg0[0x10] = 1;
        r = 1;
    }
    return r;
}

s32 func_00041BDC(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "VBRI", 4) == 0;
}

s32 func_00041C04(MusicFlags *arg0) {
    return (((MusicFlags *)arg0)->unk04 << 8) | M2C_FIELD(arg0, u8 *, 5);
}

s32 func_00041C18(MusicFlags *arg0) {
    return (M2C_FIELD(arg0, u8 *, 6) << 8) | M2C_FIELD(arg0, u8 *, 7);
}

s32 func_00041C2C(MusicFlags *arg0) {
    return (M2C_FIELD(arg0, u8 *, 8) << 8) | M2C_FIELD(arg0, u8 *, 9);
}

void func_00041C40(s32 arg0) {
    func_0001E000(arg0 + 0xA);
}

void func_00041C5C(s32 arg0) {
    func_0001E000(arg0 + 0xE);
}

void func_00041C78(s32 arg0) {
    func_0001E0C8(arg0 + 0x12);
}

void func_00041C94(s32 arg0) {
    func_0001E0C8(arg0 + 0x14);
}

void func_00041CB0(s32 arg0) {
    func_0001E0C8(arg0 + 0x16);
}

void func_00041CCC(s32 arg0) {
    func_0001E0C8(arg0 + 0x18);
}

extern "C" s32 func_00041CE8(char *arg0, char *arg1) {
    s32 r = 0;
    if (func_00041BDC((s32) arg1) != 0) {
        sce_paf_private_memcpy(arg0, arg1, 0x1A);
        arg0[0x1A] = 1;
        r = 1;
    }
    return r;
}

u8 func_00041D4C(MusicFlags *arg0) {
    return M2C_FIELD(arg0, u8 *, 26);
}
#endif
