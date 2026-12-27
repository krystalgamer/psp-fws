/* cflags: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 sceAudiocodecReleaseEDRAM(void *);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00060EB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00065260);

INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00065270);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00060EB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_000658C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_000658D8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00060EB8);

INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00063BE8);

INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00063BF8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00054E44(u8 *arg0) {
    if (arg0[0x4132] != 0) {
        if (sceAudiocodecReleaseEDRAM(*(void **)(arg0 + 0x44)) < 0) return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_00054E44", func_00054E84);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00060EB8);
#endif

#if FW_VERSION < 201
extern "C" s32 sceAudiocodecDecode(void *buf, s32 codec);

/* sceAudiocodec context: codec[6] = src, codec[8] = dst, codec[9] = decoded size, codec[10] = src size */
struct AudioBuf_54E84 {
    s32 data;
    s32 f04;
    s32 size;
    float f0C;
    float f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 f20;
    u16 f22;
    u16 f24;
};

struct Decoder_54E84 {
    u8 pad[0x44];
    u32 codec; /* 64-byte aligned sceAudiocodec context */
    s32 Method_54E84(AudioBuf_54E84 *inBuf, AudioBuf_54E84 *outBuf);
};
#endif

#if FW_VERSION == 100
s32 Decoder_54E84::Method_54E84(AudioBuf_54E84 *inBuf, AudioBuf_54E84 *outBuf) {
    u16 n;
    u32 *ctx;

    if (inBuf == 0 || outBuf == 0) return 0xF1;
    if (inBuf->data == 0 || outBuf->data == 0) return 0xF1;
    ((u32 *) this->codec)[10] = inBuf->size;
    ctx = (u32 *) this->codec;
    ctx[6] = inBuf->data;
    ctx[8] = outBuf->data;
    if (sceAudiocodecDecode(ctx, 0x1002) < 0) {
        if (((u32 *) this->codec)[2] != -8) {
            outBuf->f10 = inBuf->f10;
            outBuf->f14 = inBuf->f14;
            outBuf->f1C = 3;
            outBuf->f18 = 0xFF;
            outBuf->f24 = 0;
            outBuf->size = 0;
            outBuf->f22 = 0;
            outBuf->f0C = inBuf->f0C;
            return 0x61;
        }
        if (inBuf->f20 == 0) {
            float msPerSample = 1000.0f / (float) inBuf->f14;
            outBuf->size = (s32) (inBuf->f10 * 4.0f / msPerSample);
        } else {
            outBuf->size = 0;
        }
        sce_paf_private_memset((void *) outBuf->data, 0, outBuf->size);
        outBuf->f0C = inBuf->f0C;
        outBuf->f10 = inBuf->f10;
        outBuf->f14 = inBuf->f14;
        outBuf->f18 = inBuf->f18;
        outBuf->f1C = inBuf->f1C;
        outBuf->f20 = inBuf->f20;
        outBuf->f22 = 0;
        outBuf->f24 = 0;
        return 0;
    }
    if (inBuf->f20 == 0) {
        outBuf->size = ((u32 *) this->codec)[9];
    } else {
        outBuf->size = 0;
    }
    outBuf->f0C = inBuf->f0C;
    outBuf->f10 = inBuf->f10;
    outBuf->f14 = inBuf->f14;
    outBuf->f18 = inBuf->f18;
    outBuf->f1C = inBuf->f1C;
    outBuf->f20 = inBuf->f20;
    outBuf->f22 = inBuf->f22;
    outBuf->f24 = inBuf->f24;
    if (outBuf->size > 0) {
        if (inBuf->f22 != 0) {
            n = inBuf->f22 * 4;
            if (outBuf->size < n) return 0x51;
            sce_paf_private_memmove((void *) outBuf->data, (void *) (outBuf->data + n), outBuf->size - n);
            outBuf->size -= n;
        }
        if (inBuf->f24 != 0) {
            u16 tail = inBuf->f24 * 4;
            if (outBuf->size < tail) return 0x51;
            outBuf->size -= tail;
        }
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00054E44", D_00060EE8);
#endif
