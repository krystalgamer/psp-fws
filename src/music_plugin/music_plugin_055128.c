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
void func_00055424(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00061028;
    arg0[1] = (s32) &D_00061028 + 0x34;
    arg0[2] = (s32) &D_00061028 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

void func_0005546C(s32 *arg0) {
    func_00057D04(arg0);
    arg0[0] = (s32) &D_00061028;
    arg0[1] = (s32) &D_00061028 + 0x34;
    arg0[2] = (s32) &D_00061028 + 0x4C;
    arg0[0x11] = 0;
    *(u8 *) ((u8 *) arg0 + 0x4132) = 0;
}

extern "C" void func_00057D84(char *);
extern "C" void func_000554B4(char *arg0);

void func_000554B4(char *arg0) {
    func_00057D84(arg0);
    *(char **)arg0 = (char *)&D_00061028;
    *(char **)(arg0 + 4) = (char *)&D_00061028 + 0x34;
    *(char **)(arg0 + 8) = (char *)&D_00061028 + 0x4C;
    *(s8 *)(arg0 + 0x4132) = 0;
    *(s32 *)(arg0 + 0x44) = ((s32)arg0 + 0x87) & -0x40;
}

extern "C" void func_00055508(char *arg0);

void func_00055508(char *arg0) {
    func_00057D84(arg0);
    *(char **)arg0 = (char *)&D_00061028;
    *(char **)(arg0 + 4) = (char *)&D_00061028 + 0x34;
    *(char **)(arg0 + 8) = (char *)&D_00061028 + 0x4C;
    *(s8 *)(arg0 + 0x4132) = 0;
    *(s32 *)(arg0 + 0x44) = ((s32)arg0 + 0x87) & -0x40;
}

Class_00061028::~Class_00061028() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

struct Cb5563C {
    u8 pad0[0xC];
    u32 fC;
    u32 f10;
    s32 f14;
};

struct Self5563C {
    u8 pad0[0x44];
    Cb5563C *cb44;
    u8 pad48[0xEA];
    u8 buf[0x4000];
    u8 f4132;
    s32 Method_5563C();
    s32 ReleaseCodec();
};

extern "C" {
s32 sceAudiocodecCheckNeedMem(void *, s32);
s32 sceAudiocodecGetEDRAM(void *, s32);
s32 sceAudiocodecInit(void *, s32);
s32 sceAudiocodecReleaseEDRAM(void *);
}

s32 Self5563C::Method_5563C() {
    Cb5563C *cb = this->cb44;
    if (cb == 0) {
        return 4;
    }
    cb->f14 = 1;
    if (sceAudiocodecCheckNeedMem(cb, 0x1001) < 0) {
        return 0x61;
    }
    if (this->cb44->f10 >= 0x4040) {
        return 4;
    }
    s32 err = sceAudiocodecGetEDRAM(this->cb44, 0x1001);
    if (__builtin_expect(err != 0, 0)) {
        if (err != (s32) 0x807F0003) {
            return -1;
        }
        this->f4132 = 0;
        this->cb44->fC = ((u32) this->buf) & ~0x3F;
    } else {
        this->f4132 = 1;
    }
    if (sceAudiocodecInit(this->cb44, 0x1001) < 0) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 Self5563C::ReleaseCodec() {
    if (this->f4132 != 0) {
        if (sceAudiocodecReleaseEDRAM(this->cb44) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00055700(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 sceAudiocodecDecode(void *buf, s32 codec);

struct AudioBuf_55708 {
    s32 data;
    s32 f04;
    s32 f08;
    float f0C;
    float f10;
    s32 f14;
    s32 f18;
    s32 f1C;
};

struct Decoder_55708 {
    u8 pad[0x44];
    s32 *codecBuf;
    s32 Method_55708(AudioBuf_55708 *inBuf, AudioBuf_55708 *outBuf);
    s32 Method_55B24(AudioBuf_55708 *inBuf, AudioBuf_55708 *outBuf);
};
#endif

#if FW_VERSION == 150
s32 Self5563C::ReleaseCodec() {
    if (this->f4132 != 0) {
        if (sceAudiocodecReleaseEDRAM(this->cb44) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 Self5563C::ReleaseCodec() {
    if (this->f4132 != 0) {
        if (sceAudiocodecReleaseEDRAM(this->cb44) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 Decoder_55708::Method_55708(AudioBuf_55708 *inBuf, AudioBuf_55708 *outBuf) {
    if (inBuf == 0 || outBuf == 0) return 0xF1;
    if (inBuf->data == 0 || outBuf->data == 0) return 0xF1;
    this->codecBuf[6] = inBuf->data;
    this->codecBuf[8] = outBuf->data;
    if (sceAudiocodecDecode(this->codecBuf, 0x1001) < 0) {
        outBuf->f08 = 0;
        outBuf->f0C = inBuf->f0C;
        outBuf->f10 = inBuf->f10;
        outBuf->f14 = inBuf->f14;
        outBuf->f1C = 3;
        outBuf->f18 = 0xFF;
        return 0x61;
    }
    outBuf->f08 = this->codecBuf[9];
    outBuf->f0C = inBuf->f0C;
    outBuf->f10 = inBuf->f10;
    outBuf->f14 = inBuf->f14;
    outBuf->f18 = inBuf->f18;
    outBuf->f1C = inBuf->f1C;
    return 0;
}

void func_000557FC(MusicPlayCtx *arg0) {
    arg0->sub->unk28 = 4;
}

extern "C" char D_00060FB8[];
extern "C" void func_0005580C(char *arg0);

void func_0005580C(char *arg0) {
    func_00057D04((s32 *)arg0);
    *(char **)arg0 = D_00060FB8;
    *(char **)(arg0 + 4) = D_00060FB8 + 0x34;
    *(char **)(arg0 + 8) = D_00060FB8 + 0x4C;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s8 *)(arg0 + 0x8132) = 0;
}

extern "C" void func_0005585C(char *arg0);

void func_0005585C(char *arg0) {
    func_00057D04((s32 *)arg0);
    *(char **)arg0 = D_00060FB8;
    *(char **)(arg0 + 4) = D_00060FB8 + 0x34;
    *(char **)(arg0 + 8) = D_00060FB8 + 0x4C;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s8 *)(arg0 + 0x8132) = 0;
}

struct Obj558AC {
    void *vt0;
    void *vt4;
    void *vt8;
    u8 padC[0x38];
    void *unk44;
    u8 pad48[0x80EA];
    u8 unk8132;
};

extern "C" void func_000558AC(Obj558AC *a0) {
    func_00057D84((char *)a0);
    a0->vt0 = &D_00060FB8[0];
    a0->vt4 = &D_00060FB8[0x34];
    a0->vt8 = &D_00060FB8[0x4C];
    a0->unk8132 = 0;
    a0->unk44 = (void *)(((u32)a0 + 0x87) & -0x40);
}

extern "C" void func_00055908(Obj558AC *a0) {
    func_00057D84((char *)a0);
    a0->vt0 = &D_00060FB8[0];
    a0->vt4 = &D_00060FB8[0x34];
    a0->vt8 = &D_00060FB8[0x4C];
    a0->unk8132 = 0;
    a0->unk44 = (void *)(((u32)a0 + 0x87) & -0x40);
}

Class_00060FB8::~Class_00060FB8() {
    if (unk44 != 0) {
        unk44 = 0;
    }
}

extern "C" {
    s32 sceAudiocodecCheckNeedMem(void *, s32);
    s32 sceAudiocodecGetEDRAM(void *, s32);
    s32 sceAudiocodecInit(void *, s32);
}

struct Mu55A44 {
    u8 pad0[0x44];
    u32 *codec;
    u8 pad48[0xEA];
    u8 buf[0x8000];
    u8 has_edram;
    s32 Method_55A44();
    s32 ReleaseCodec();
};

s32 Mu55A44::Method_55A44() {
    u32 *codec = this->codec;
    if (codec == 0) {
        return 4;
    }
    codec[5] = 1;
    if (sceAudiocodecCheckNeedMem(codec, 0x1000) < 0) {
        return 0x61;
    }
    if (this->codec[4] > 0x803F) {
        return 4;
    }
    s32 r = sceAudiocodecGetEDRAM(this->codec, MU_CODEC_TYPE);
    if (__builtin_expect(r == 0, 1)) {
        this->has_edram = 1;
    } else if (r == (s32) 0x807F0003) {
        this->has_edram = 0;
        this->codec[3] = ((u32) this->buf) & ~0x3F;
    } else {
        return -1;
    }
    if (sceAudiocodecInit(this->codec, 0x1000) < 0) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 Mu55A44::ReleaseCodec() {
    if (this->has_edram != 0) {
        if (sceAudiocodecReleaseEDRAM(this->codec) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00055B1C(void) {
    return 0;
}
#endif

#if FW_VERSION == 150
s32 Mu55A44::ReleaseCodec() {
    if (this->has_edram != 0) {
        if (sceAudiocodecReleaseEDRAM(this->codec) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 Mu55A44::ReleaseCodec() {
    if (this->has_edram != 0) {
        if (sceAudiocodecReleaseEDRAM(this->codec) < 0) {
            return -1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 Decoder_55708::Method_55B24(AudioBuf_55708 *inBuf, AudioBuf_55708 *outBuf) {
    if (inBuf == 0 || outBuf == 0) return 0xF1;
    if (inBuf->data == 0 || outBuf->data == 0) return 0xF1;
    this->codecBuf[6] = inBuf->data;
    this->codecBuf[8] = outBuf->data;
    if (sceAudiocodecDecode(this->codecBuf, 0x1000) < 0) {
        outBuf->f08 = 0;
        outBuf->f0C = inBuf->f0C;
        outBuf->f10 = inBuf->f10;
        outBuf->f14 = inBuf->f14;
        outBuf->f1C = 3;
        outBuf->f18 = 0xFF;
        return 0x61;
    }
    outBuf->f08 = this->codecBuf[9];
    outBuf->f0C = inBuf->f0C;
    outBuf->f10 = inBuf->f10;
    outBuf->f14 = inBuf->f14;
    outBuf->f18 = inBuf->f18;
    outBuf->f1C = inBuf->f1C;
    return 0;
}
#endif
