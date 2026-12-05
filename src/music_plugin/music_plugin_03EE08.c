/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 Class_0005F800::Load() {
    s32 r = Class_0005E718::Read(0x4000);
    if (r >= 0) {
        r = 0x8000FFFF;
        if (unkC != 0 && unk10 == 0x4000) {
            unk18 = GetU16(0x10);
            unk1C = GetU16(0x12);
            unk20 = GetU16(0x14);
            unk24 = GetU16(0x16);
            unk28 = GetU32(0x18);
            r = 0;
        }
    }
    return r;
}
#endif
