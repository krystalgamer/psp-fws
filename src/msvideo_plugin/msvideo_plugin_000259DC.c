/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"
#if FW_VERSION == 100
extern "C" {
s32 sceAudiocodecCheckNeedMem(void *, s32);
s32 sceAudiocodecGetEDRAM(void *, s32);
s32 sceAudiocodecInit(void *, s32);
s32 sceAudiocodecReleaseEDRAM(void *);
}
extern u8 D_0004ECC0[];

struct MvSlot {
    void *buf;
    s32 size;
    s32 cap;
    s32 used;
    u8 pad10[0x28 - 0x10];
};

struct Mv259DC {
    u8 pad0[0x44];
    CMutex mtx;
    u8 pad64[0x78 - 0x64];
    MvSlot slots[4];
};

extern "C" s32 func_000259DC(Mv259DC *self) {
    s32 ret = 0;
    u8 *codec;
    s32 i;
    self->mtx.Lock();
    if (*((u8 *) self + 0x4C) == 0) {
        *((u8 *) self + 0x4C) = 1;
        codec = D_0004ECC0;
        sceAudiocodecCheckNeedMem(codec, 0x1003);
        if (sceAudiocodecGetEDRAM(codec, 0x1003) < 0) {
            sceAudiocodecReleaseEDRAM(codec);
        }
        *(s32 *) (codec + 0x28) = 0x5DC0;
        ret = sceAudiocodecInit(codec, 0x1003);
        if (ret < 0) {
            ret = sceAudiocodecReleaseEDRAM(codec);
        }
        for (i = 0; i < 4; i++) {
            self->slots[i].buf = sce_paf_private_memalign(0x40, 0x4000);
            self->slots[i].size = 0x4000;
            self->slots[i].cap = 0x4000;
            self->slots[i].used = 0;
        }
    }
    self->mtx.Unlock();
    return ret;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_000259DC", func_00025AE4);
#endif
