/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 sceIoWrite(s32, const void *, s32);
s32 func_00024FAC(void) {
    char buf[128];
    func_00024F0C(buf);
    return sceIoDopen(buf);
}

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00024FD0);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D7CC);

INCLUDE_RODATA("nonmatchings/music_plugin_024FAC", D_0005D7D4);

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_000250E4);

void func_00025180(s32 arg0) {
    sceIoDclose(arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_0002519C);

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_0002525C);

s32 func_00025300(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_0002519C(buf, arg1, arg2);
}

extern "C" s32 func_00025348(char *path, s32 buf, s32 size) {
    s32 fd = sceIoOpen(path, 0x602, 0x21B6);
    s32 ret = 0x96A7;
    if (fd >= 0) {
        s32 w = sceIoWrite(fd, (const void *)buf, size);
        ret = w >> 31;
        ret &= 0x96A7;
        sceIoClose(fd);
    }
    return ret;
}

s32 func_000253BC(s32 arg0, s32 arg1, s32 arg2) {
    char buf[128];
    func_00024F5C(buf, arg0);
    return func_00025348(buf, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00025404);

INCLUDE_ASM("nonmatchings/music_plugin_024FAC", func_00025518);
#endif
