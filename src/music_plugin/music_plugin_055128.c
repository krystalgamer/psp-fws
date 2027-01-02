/* lang: c++ */
/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags[100]: -O2 */
/* cflags: -O2 */
/* linkonce: after music_plugin_00055C18 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 152
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_00065288 */
extern "C" const u32 D_00065288_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION == 150
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_000658F0 */
extern "C" const u32 D_000658F0_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION == 103
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_00063C10 */
extern "C" const u32 D_00063C10_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION < 201
void func_00055128(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
}

void func_00055134(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
}

void func_00055140(void) {

}

void func_00055148(s32 arg0) {

}

extern char D_00060F65[];
extern char D_00060F72[];
struct Obj55150 {
    u8 *buf;
    s32 len;
    s32 Method_55150();
    s32 Method_5526C(u8 *buf, s32 count);
};

s32 Obj55150::Method_55150() {
    u8 *p = this->buf;
    s32 rem = this->len;
    while (rem > 0) {
        s32 cnt = (p[0xE] << 8) + p[0xF];
        s32 step = (cnt << 4) + 0x10;
        s32 c1 = sce_paf_private_memcmp(p, D_00060F65, 0xC);
        rem -= step;
        if (c1 == 0 && p[0x10] == 1) {
            switch (p[0x11]) {
                case 0:
                    break;
                case 1:
                case 2:
                case 4:
                    return 0;
                default:
                    return 1;
            }
        }
        if (sce_paf_private_memcmp(p, D_00060F72, 0xC) == 0) {
            return Method_5526C(p, cnt);
        }
        p += step;
    }
    return 1;
}

extern "C" s32 func_000553B4(s32, s32);
#endif

#if FW_VERSION < 152
s32 Obj55150::Method_5526C(u8 *buf, s32 count) {
    u8 *p = buf;
    for (s32 i = 0; i < count; i++) {
        p += 0x10;
        u8 tag = p[0xF];
        switch (tag) {
            case 0:
                return 1;
            case 1:
                return 1;
            case 0x80:
                if (func_000553B4((s32) this, (s32) p) != 0) {
                    return 1;
                }
                break;
            case 0x81:
                if (func_000553B4((s32) this, (s32) p) != 0) {
                    return 0;
                }
                break;
            case 0x82:
                if (func_000553B4((s32) this, (s32) p) == 0) {
                    return 1;
                }
                break;
            case 0x83:
                if (func_000553B4((s32) this, (s32) p) == 0) {
                    return 0;
                }
                break;
            default:
                if ((s8) tag < 0) {
                    return 1;
                }
                if (__builtin_expect(func_000553B4((s32) this, (s32) p) == 0, 1)) {
                    p += tag << 4;
                }
                break;
        }
    }
    return 1;
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00060EF0);
#endif

#if FW_VERSION == 100
extern const char D_00060F80[0x38] = "T_MagicGateA   \0T_SDMI         \0T_SDMI_PD      ";
#endif

#if FW_VERSION == 103
extern const char D_00060F80[0x38];

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00060F80);
#endif

#if FW_VERSION < 150
extern "C" s32 func_000553B4(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (sce_paf_private_memcmp(arg1, (s32)D_00060F80 + i * 16, 15) == 0) return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 150
extern const char D_00065980[0x38];

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00065980);

extern "C" s32 func_000553B4(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (sce_paf_private_memcmp(arg1, (s32)D_00065980 + i * 16, 15) == 0) return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00060FB8);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00061028);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00063DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00063DD0);
#endif

#if FW_VERSION == 152
s32 Obj55150::Method_5526C(u8 *buf, s32 count) {
    u8 *p = buf;
    for (s32 i = 0; i < count; i++) {
        p += 0x10;
        u8 tag = p[0xF];
        switch (tag) {
            case 0:
                return 1;
            case 1:
                return 1;
            case 0x80:
                if (func_000553B4((s32) this, (s32) p) != 0) {
                    return 1;
                }
                break;
            case 0x81:
                if (func_000553B4((s32) this, (s32) p) != 0) {
                    return 0;
                }
                break;
            case 0x82:
                if (func_000553B4((s32) this, (s32) p) == 0) {
                    return 1;
                }
                break;
            case 0x83:
                if (func_000553B4((s32) this, (s32) p) == 0) {
                    return 0;
                }
                break;
            default:
                if ((s8) tag < 0) {
                    return 1;
                }
                if (__builtin_expect(func_000553B4((s32) this, (s32) p) == 0, 1)) {
                    p += tag << 4;
                }
                break;
        }
    }
    return 1;
}

extern const char D_00065318[0x38];

INCLUDE_RODATA("nonmatchings/music_plugin_055128", D_00065318);

extern "C" s32 func_000553B4(s32 arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 3; i++) {
        if (sce_paf_private_memcmp(arg1, (s32)D_00065318 + i * 16, 15) == 0) return 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
Class_00061028::Class_00061028() {
    codec = 0;
    usesEdram = false;
}

Class_00061028::Class_00061028(s32 priority) : Class_00061198(priority) {
    usesEdram = false;
    codec = (AudiocodecCtx *) (((s32) codecMem + 63) & ~63);
}

Class_00061028::~Class_00061028() {
    if (codec != 0) {
        codec = 0;
    }
}

extern "C" {
s32 sceAudiocodecCheckNeedMem(AudiocodecCtx *, s32);
s32 sceAudiocodecGetEDRAM(AudiocodecCtx *, s32);
s32 sceAudiocodecInit(AudiocodecCtx *, s32);
s32 sceAudiocodecReleaseEDRAM(AudiocodecCtx *);
s32 sceAudiocodecDecode(AudiocodecCtx *, s32);
}

s32 Class_00061028::InitCodec() {
    AudiocodecCtx *ctx = codec;
    if (ctx == 0) {
        return 4;
    }
    ctx->inited = 1;
    if (sceAudiocodecCheckNeedMem(ctx, 0x1001) < 0) {
        return 0x61;
    }
    if (codec->neededMem >= 0x4040) {
        return 4;
    }
    s32 err = sceAudiocodecGetEDRAM(codec, 0x1001);
    if (__builtin_expect(err != 0, 0)) {
        if (err != (s32) 0x807F0003) {
            return -1;
        }
        usesEdram = false;
        codec->edram = (u32) edramMem & ~0x3F;
    } else {
        usesEdram = true;
    }
    if (sceAudiocodecInit(codec, 0x1001) < 0) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 Class_00061028::ReleaseCodec() {
    if (usesEdram) {
        if (sceAudiocodecReleaseEDRAM(codec) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 Class_00061028::ReleaseCodec() {
    return 0;
}
#endif

#if FW_VERSION < 201
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_00061028::ReleaseCodec() {
    if (usesEdram) {
        if (sceAudiocodecReleaseEDRAM(codec) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 Class_00061028::Decode(AudioBuf *inBuf, AudioBuf *outBuf) {
    if (inBuf == 0 || outBuf == 0) return 0xF1;
    if (inBuf->data == 0 || outBuf->data == 0) return 0xF1;
    codec->inBuf = inBuf->data;
    codec->outBuf = outBuf->data;
    if (sceAudiocodecDecode(codec, 0x1001) < 0) {
        outBuf->size = 0;
        outBuf->f0C = inBuf->f0C;
        outBuf->f10 = inBuf->f10;
        outBuf->f14 = inBuf->f14;
        outBuf->f1C = 3;
        outBuf->f18 = 0xFF;
        return 0x61;
    }
    outBuf->size = codec->outSize;
    outBuf->f0C = inBuf->f0C;
    outBuf->f10 = inBuf->f10;
    outBuf->f14 = inBuf->f14;
    outBuf->f18 = inBuf->f18;
    outBuf->f1C = inBuf->f1C;
    return 0;
}

void Class_00061028::SetChannelInfo(const u8 *src, s32 mode) {
    codec->inSize = 4;
}

Class_00060FB8::Class_00060FB8() {
    codec = 0;
    usesEdram = false;
}

Class_00060FB8::Class_00060FB8(s32 priority) : Class_00061198(priority) {
    usesEdram = false;
    codec = (AudiocodecCtx *) (((s32) codecMem + 63) & ~63);
}

Class_00060FB8::~Class_00060FB8() {
    if (codec != 0) {
        codec = 0;
    }
}

s32 Class_00060FB8::InitCodec() {
    AudiocodecCtx *ctx = codec;
    if (ctx == 0) {
        return 4;
    }
    ctx->inited = 1;
    if (sceAudiocodecCheckNeedMem(ctx, 0x1000) < 0) {
        return 0x61;
    }
    if (codec->neededMem > 0x803F) {
        return 4;
    }
    s32 r = sceAudiocodecGetEDRAM(codec, MU_CODEC_TYPE);
    if (__builtin_expect(r == 0, 1)) {
        usesEdram = true;
    } else if (r == (s32) 0x807F0003) {
        usesEdram = false;
        codec->edram = (u32) edramMem & ~0x3F;
    } else {
        return -1;
    }
    if (sceAudiocodecInit(codec, 0x1000) < 0) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 Class_00060FB8::ReleaseCodec() {
    if (usesEdram) {
        if (sceAudiocodecReleaseEDRAM(codec) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 Class_00060FB8::ReleaseCodec() {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Class_00060FB8::ReleaseCodec() {
    if (usesEdram) {
        if (sceAudiocodecReleaseEDRAM(codec) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 Class_00060FB8::Decode(AudioBuf *inBuf, AudioBuf *outBuf) {
    if (inBuf == 0 || outBuf == 0) return 0xF1;
    if (inBuf->data == 0 || outBuf->data == 0) return 0xF1;
    codec->inBuf = inBuf->data;
    codec->outBuf = outBuf->data;
    if (sceAudiocodecDecode(codec, 0x1000) < 0) {
        outBuf->size = 0;
        outBuf->f0C = inBuf->f0C;
        outBuf->f10 = inBuf->f10;
        outBuf->f14 = inBuf->f14;
        outBuf->f1C = 3;
        outBuf->f18 = 0xFF;
        return 0x61;
    }
    outBuf->size = codec->outSize;
    outBuf->f0C = inBuf->f0C;
    outBuf->f10 = inBuf->f10;
    outBuf->f14 = inBuf->f14;
    outBuf->f18 = inBuf->f18;
    outBuf->f1C = inBuf->f1C;
    return 0;
}
#endif
