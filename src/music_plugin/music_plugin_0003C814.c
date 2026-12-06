/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003C814);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D094);

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D164);

extern "C" s32 func_0003E890(const char *);
extern "C" s32 sceIoRmdir(void *);
extern "C" s32 func_0003D234(void *arg0) {
    s32 r = 0x8000FFFF;
    char *p = *(char **)((u8 *)arg0 + 0x10);
    if (!p) p = (char *)arg0 + 0x14;
    if (p) {
        if (func_0003E870(p)) {
            if (func_0003E890(p)) {
                r = sceIoRmdir(p) < 0 ? 0x80070005 : 0;
            } else {
                r = 0x80040001;
            }
        } else {
            r = 0;
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003C814", func_0003D2C8);

extern "C" s32 func_0003D3B0(s32 arg0) {
    s32 r;
    char *p = M2C_FIELD(arg0, char **, 0x84);
    if (p != 0) {
        if (*p != 0) {
            if (func_0003E870(p) != 0) {
                r = sceIoRemove(M2C_FIELD(arg0, char **, 0x84)) >= 0 ? 0 : 0x80070005;
            } else r = 0;
        } else r = 0;
    } else r = 0;
    return r;
}

Class_0005F6E8::Class_0005F6E8() {
    this->unk80 = 0;
    this->unk58 = 2;
}
#endif
