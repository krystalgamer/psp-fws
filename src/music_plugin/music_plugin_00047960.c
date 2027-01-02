/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[103]: -O2 -fno-merge-constants */
/* cflags: -O2 */
/* cflags[100]: -O2 -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00047960(s32 arg0, u32 arg1, s32 arg2, s32 *arg3) {
    if (M2C_VFIELD(arg0, f32, 0x8060) <= 0.0f) {
        *arg3 = 0xF1;
        return 0;
    }
    return func_00047A00((struct Oma47C28 *)arg0, __builtin_allegrex_max((s32)((f32)arg1 / M2C_VFIELD(arg0, f32, 0x8060)) - 1, 0), (struct FrameOut47A00 *)arg2, (s32 *)arg3);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00047960(s32 arg0, u32 arg1, s32 arg2, s32 *arg3) {
    if (M2C_VFIELD(arg0, f32, 0x2006C) <= 0.0f) {
        *arg3 = 0xF1;
        return 0;
    }
    return func_00047A00((struct Oma47C28 *)arg0, __builtin_allegrex_max((s32)((f32)arg1 / M2C_VFIELD(arg0, f32, 0x2006C)) - 1, 0), (struct FrameOut47A00 *)arg2, (s32 *)arg3);
}
#endif

#if FW_VERSION < 201
struct Oma47C28 {
    void *vptr;
#if FW_VERSION < 103
    u8 base4[0x8034];
#else
    u8 base4[0x20040];          /* 1.03: everything below moved up by 0x1800C */
#endif
    volatile u32 unk8038;
    volatile u32 unk803C;
    volatile u32 unk8040;
    volatile u32 unk8044;
    volatile u32 unk8048;
    volatile u32 unk804C;
    volatile u32 unk8050;
    volatile u32 unk8054;
    volatile u32 unk8058;
    u8 unk805C[4];
    volatile f32 unk8060;
    volatile s32 unk8064;
    s32 unk8068;
    s32 Method_4839C(const u8 *buf, s32 maxLen, const char *str, s32 enc);
    s32 Method_48568(const u8 *buf, s32 maxLen, s32 enc);
    s32 Method_4870C(s32 *out);
};

struct FrameOut47A00 {
    u8 *buf;
    u32 size;
    u32 sampleRate;
    u32 samplesPerFrame;
    f32 msPerFrame;
    u8 unk14;
};

extern "C" {
u8 *func_000564A0(void *, u32, u32, u32, s32 *);
s32 func_0004771C(void *, s32);
s32 func_00047784(void *, s32);
s32 func_00048124(Oma47C28 *obj);
}
#endif

/* the current frame is volatile only where the header check resets it: that store stays ahead of the load after it */
#define VOLATILE_S32(x) (*(volatile s32 *)&(x))

#if FW_VERSION == 100
extern "C" s32 func_00047A00(Oma47C28 *obj, s32 frameIdx, FrameOut47A00 *out, s32 *outErr) {
    s32 r = func_00047C28(obj);
    *outErr = func_000476D8((s32)obj, r);
    if (r < 0) {
        return 0;
    }
    if (frameIdx < 0 || frameIdx >= (s32)obj->unk8054) {
        *outErr = 5;
        return 0;
    }
    u32 off = frameIdx * obj->unk8048 + obj->unk8038 + obj->unk803C;
    obj->unk8068 = frameIdx;
    s32 status;
    u8 *src = func_000564A0(obj->base4, off, obj->unk8048, 0, &status);
    if (status != 0x1000) {
        *outErr = func_0004771C(obj, status);
        return 0;
    }
    if (obj->unk8040 == 0x4002900) {
        u8 *dst = out->buf;
        for (u32 i = 0; i < obj->unk8048; ) {
            dst[i] = src[i + 1];
            i++;
            dst[i] = src[i - 1];
            i++;
        }
    } else {
        sce_paf_private_memcpy(out->buf, src, obj->unk8048);
    }
    out->size = obj->unk8048;
    out->sampleRate = obj->unk8044;
    out->samplesPerFrame = obj->unk8050;
    out->msPerFrame = obj->unk8060;
    out->unk14 = 0;
    return 1;
}
#endif

#if FW_VERSION == 103
extern "C" u8 *func_000564A0(void *, u32, u32, u32, s32 *);

extern "C" s32 func_00047A00(Oma47C28 *obj, s32 frameIdx, FrameOut47A00 *out, s32 *outErr) {
    s32 r = func_00047C28(obj);
    *outErr = func_000476D8((s32)obj, r);
    if (r < 0) {
        return 0;
    }
    if (frameIdx < 0 || frameIdx >= (s32)obj->unk8054) {
        *outErr = 5;
        return 0;
    }
    u32 off = frameIdx * obj->unk8048 + obj->unk8038 + obj->unk803C;
    obj->unk8068 = frameIdx;
    s32 status;
    u8 *src = func_000564A0(obj->base4, off, obj->unk8048, 0, &status);
    if (status != 0x1000) {
        *outErr = func_0004771C(obj, status);
        return 0;
    }
    if (obj->unk8040 == 0x4002900) {
        u8 *dst = out->buf;
        for (u32 i = 0; i < obj->unk8048; ) {
            dst[i] = src[i + 1];
            i++;
            dst[i] = src[i - 1];
            i++;
        }
    } else {
        sce_paf_private_memcpy(out->buf, src, obj->unk8048);
    }
    out->size = obj->unk8048;
    out->sampleRate = obj->unk8044;
    out->samplesPerFrame = obj->unk8050;
    out->msPerFrame = obj->unk8060;
    out->unk14 = 0;
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00047A00(Oma47C28 *obj, s32 frameIdx, FrameOut47A00 *out, s32 *outErr) {
    s32 r = func_00047C28(obj);
    *outErr = func_000476D8((s32)obj, r);
    if (r < 0) {
        return 0;
    }
    if (frameIdx < 0 || frameIdx > (s32)obj->unk8054) {
        *outErr = 5;
        return 0;
    }
    u32 off = frameIdx * obj->unk8048 + obj->unk8038 + obj->unk803C;
    u32 size = obj->unk8048;
    s32 lastFrame = obj->unk8054;
    obj->unk8068 = frameIdx;
    if (frameIdx == lastFrame) {
        /* the last frame may be shorter */
        size = (u32)func_000562E8((MusicIoBuf8000 *)obj->base4) - off;
        if (obj->unk8040 != 0x4002900 || size == 0) {
            *outErr = 5;
            return 0;
        }
    }
    s32 status;
    u8 *src = func_000564A0(obj->base4, off, size, 0, &status);
    if (status != 0x1000) {
        *outErr = func_0004771C(obj, status);
        return 0;
    }
    if (obj->unk8040 == 0x4002900) {
        u8 *dst = out->buf;
        for (u32 i = 0; i < size; ) {
            dst[i] = src[i + 1];
            i++;
            dst[i] = src[i - 1];
            i++;
        }
    } else {
        sce_paf_private_memcpy(out->buf, src, size);
    }
    out->size = size;
    out->sampleRate = obj->unk8044;
    out->samplesPerFrame = obj->unk8050;
    out->msPerFrame = obj->unk8060;
    out->unk14 = 0;
    return 1;
}
#endif

#if FW_VERSION == 100
/* codec information (2 bytes) of an ATRAC3+ / 0x10028B9 stream, NULL for the others */
extern "C" u8 *func_00047B98(Oma47C28 *obj, s32 *outLen) {
    if (func_00047C28(obj) < 0) {
        *outLen = 0;
        return NULL;
    }
    switch (obj->unk8040) {
    case 0x100282E:
    case 0x10028B9:
        *outLen = 2;
        return obj->unk805C;
    case 0x2030:
    default:
        *outLen = 0;
        return NULL;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" u8 *func_00047B98(Oma47C28 *obj, s32 *outLen) {
    if (func_00047C28(obj) < 0) {
        *outLen = 0;
        return NULL;
    }
    switch (obj->unk8040) {
    case 0x100282E:
    case 0x10028B9:
        *outLen = 2;
        return obj->unk805C;
    case 0x2030:
    default:
        *outLen = 0;
        return NULL;
    }
}
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00047960", D_0005FCC0);

extern "C" s32 func_00047C28(Oma47C28 *obj) {
    if (!func_000562D0((MusicIoBuf8000 *)obj->base4)) {
        return (s32)0x80041005;
    }
    if (obj->unk8064 < 0) {
        return obj->unk8064;
    }
    switch (obj->unk8040) {
    case 0xF0000000U: {
        obj->unk8040 = 0xF0000002U;
        s32 status;
        u8 *p = func_000564A0(obj->base4, 0, 3, 0, &status);
        if (status != 0x1000) {
            obj->unk8064 = 0x96B2;
            return obj->unk8064;
        }
        u32 magic = (u32)func_0001E064((u8 *)p);
        if (magic == 0x656133 || magic == 0x494433) {
            u8 *ver = func_000564A0(obj->base4, 3, 2, 0, &status);
            if (status != 0x1000) {
                obj->unk8064 = func_00047784(obj, status);
                return obj->unk8064;
            }
            if (func_0001E0C8((u8 *)ver) != 0x300) {
                obj->unk8064 = 0x96B2;
                return obj->unk8064;
            }
            p = func_000564A0(obj->base4, 6, 4, 0, &status);
            obj->unk8038 = (u32)func_0004AFCC(p);
            u32 rem = obj->unk8038 & 0xF;
            if (rem != 0) {
                obj->unk8038 = (obj->unk8038 - rem) + 0x10;
            }
            if (obj->unk8038 != 0) {
                obj->unk8064 = func_00048124(obj);
                if (obj->unk8064 < 0) {
                    return obj->unk8064;
                }
            }
        } else if (magic != 0x454133) {
            obj->unk8064 = 0x96B2;
            return obj->unk8064;
        }
        p = func_000564A0(obj->base4, obj->unk8038, 0x24, 0, &status);
        if (status != 0x1000) {
            obj->unk8064 = 0x96B2;
            return obj->unk8064;
        }
        obj->unk803C = (u32)func_0001E0C8(p + 4);
        s32 codec = func_0001E000(p + 0x20);
        u32 dataSize = (u32)func_000562E8((MusicIoBuf8000 *)obj->base4) - obj->unk803C - obj->unk8038;
        switch (codec) {
        case 0x4002900:
            obj->unk8044 = 44100;
            obj->unk8048 = 0x1000;
            obj->unk8050 = 0x400;
            obj->unk8054 = dataSize / obj->unk8048;
            obj->unk804C = (u32)(((u64)((s64)(s32)dataSize * 1000)) / (obj->unk8044 * 4));
            obj->unk8060 = ((f32)obj->unk8050 * 1000.0f) / (f32)obj->unk8044;
            break;
        case 0x10028B9:
            obj->unk8044 = 44100;
            obj->unk8048 = 0x5D0;
            obj->unk8050 = 0x800;
            obj->unk8054 = dataSize / obj->unk8048;
            obj->unk804C = (u32)(((u64)(obj->unk8054 * obj->unk8050) * 1000) / obj->unk8044);
            obj->unk8060 = ((f32)obj->unk8050 * 1000.0f) / (f32)obj->unk8044;
            sce_paf_private_memcpy(obj->unk805C, p + 0x22, 2);
            break;
        case 0x100282E:
            obj->unk8044 = 44100;
            obj->unk8048 = 0x178;
            obj->unk8050 = 0x800;
            obj->unk8054 = dataSize / obj->unk8048;
            obj->unk804C = (u32)(((u64)(obj->unk8054 * obj->unk8050) * 1000) / obj->unk8044);
            obj->unk8060 = ((f32)obj->unk8050 * 1000.0f) / (f32)obj->unk8044;
            sce_paf_private_memcpy(obj->unk805C, p + 0x22, 2);
            break;
        case 0x0002030:
            obj->unk8044 = 44100;
            obj->unk8048 = 0x180;
            obj->unk8050 = 0x400;
            obj->unk8054 = dataSize / obj->unk8048;
            obj->unk804C = (u32)(((u64)(obj->unk8054 * obj->unk8050) * 1000) / obj->unk8044);
            obj->unk8060 = ((f32)obj->unk8050 * 1000.0f) / (f32)obj->unk8044;
            break;
        case 0x4002901:
        default:
            obj->unk8040 = 0xF0000001U;
            obj->unk8064 = 0x96B2;
            return obj->unk8064;
        }
        obj->unk8040 = (u32)codec;
        VOLATILE_S32(obj->unk8068) = 0;
        return obj->unk8064;
    }
    case 0xF0000001U:
        return 0x96B2;
    case 0xF0000002U:
        return 0x96B2;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00047C28(Oma47C28 *obj) {
    if (!func_000562D0((MusicIoBuf8000 *)obj->base4)) {
        return (s32)0x80041005;
    }
    if (obj->unk8064 < 0) {
        return obj->unk8064;
    }
    switch (obj->unk8040) {
    case 0xF0000000U: {
        obj->unk8040 = 0xF0000002U;
        s32 status;
        u8 *p = func_000564A0(obj->base4, 0, 3, 0, &status);
        if (status != 0x1000) {
            obj->unk8064 = func_00047784(obj, status);
            return obj->unk8064;
        }
        u32 magic = (u32)func_0001E064((u8 *)p);
        if (magic == 0x656133 || magic == 0x494433) {
            u8 *ver = func_000564A0(obj->base4, 3, 2, 0, &status);
            if (status != 0x1000) {
                obj->unk8064 = func_00047784(obj, status);
                return obj->unk8064;
            }
            if (func_0001E0C8((u8 *)ver) != 0x300) {
                obj->unk8064 = 0x96B2;
                return obj->unk8064;
            }
            p = func_000564A0(obj->base4, 6, 4, 0, &status);
            if (status != 0x1000) {
                obj->unk8064 = func_00047784(obj, status);
                return obj->unk8064;
            }
            obj->unk8038 = (u32)func_0004AFCC(p);
            u32 rem = obj->unk8038 & 0xF;
            if (rem != 0) {
                obj->unk8038 = (obj->unk8038 - rem) + 0x10;
            }
            if (obj->unk8038 != 0) {
                obj->unk8064 = func_00048124(obj);
                if (obj->unk8064 < 0) {
                    return obj->unk8064;
                }
            }
        } else if (magic != 0x454133) {
            obj->unk8064 = 0x96B2;
            return obj->unk8064;
        }
        p = func_000564A0(obj->base4, obj->unk8038, 0x24, 0, &status);
        if (status != 0x1000) {
            obj->unk8064 = func_00047784(obj, status);
            return obj->unk8064;
        }
        obj->unk803C = (u32)func_0001E0C8(p + 4);
        s32 codec = func_0001E000(p + 0x20);
        u32 dataSize = (u32)func_000562E8((MusicIoBuf8000 *)obj->base4) - obj->unk803C - obj->unk8038;
        switch (codec) {
        case 0x4002900:
            obj->unk8044 = 44100;
            obj->unk8048 = 0x1000;
            obj->unk8050 = 0x400;
            obj->unk8054 = dataSize / obj->unk8048;
            obj->unk804C = (u32)(((u64)((s64)(s32)dataSize * 1000)) / (obj->unk8044 * 4));
            obj->unk8060 = ((f32)obj->unk8050 * 1000.0f) / (f32)obj->unk8044;
            break;
        case 0x10028B9:
            obj->unk8044 = 44100;
            obj->unk8048 = 0x5D0;
            obj->unk8050 = 0x800;
            obj->unk8054 = dataSize / obj->unk8048;
            obj->unk804C = (u32)(((u64)(obj->unk8054 * obj->unk8050) * 1000) / obj->unk8044);
            obj->unk8060 = ((f32)obj->unk8050 * 1000.0f) / (f32)obj->unk8044;
            sce_paf_private_memcpy(obj->unk805C, p + 0x22, 2);
            break;
        case 0x100282E:
            obj->unk8044 = 44100;
            obj->unk8048 = 0x178;
            obj->unk8050 = 0x800;
            obj->unk8054 = dataSize / obj->unk8048;
            obj->unk804C = (u32)(((u64)(obj->unk8054 * obj->unk8050) * 1000) / obj->unk8044);
            obj->unk8060 = ((f32)obj->unk8050 * 1000.0f) / (f32)obj->unk8044;
            sce_paf_private_memcpy(obj->unk805C, p + 0x22, 2);
            break;
        case 0x0002030:
            obj->unk8044 = 44100;
            obj->unk8048 = 0x180;
            obj->unk8050 = 0x400;
            obj->unk8054 = dataSize / obj->unk8048;
            obj->unk804C = (u32)(((u64)(obj->unk8054 * obj->unk8050) * 1000) / obj->unk8044);
            obj->unk8060 = ((f32)obj->unk8050 * 1000.0f) / (f32)obj->unk8044;
            break;
        case 0x4002901:
        default:
            obj->unk8040 = 0xF0000001U;
            obj->unk8064 = 0x96B2;
            return obj->unk8064;
        }
        obj->unk8040 = (u32)codec;
        VOLATILE_S32(obj->unk8068) = 0;
        return obj->unk8064;
    }
    case 0xF0000001U:
        return 0x96B2;
    case 0xF0000002U:
        return 0x96B2;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_0004839C(void *, const u8 *, s32, const char *, s32);
s32 func_00048568(void *, const u8 *buf, s32, s32);
s32 func_00055150(void *);
}

struct Parser48124 {
    u32 d[4];
    Parser48124(void *p, s32 len) {
        func_00055134((MusicMainObj *)(this), (s32)p, len);
    }
    ~Parser48124() {
        func_00055148((s32)this);
    }
};
#endif

#if FW_VERSION < 201
/* longest ID3v2 frame that is read */
#if FW_VERSION < 103
#define SIZE_MAX_48124 0x7FFF
#else
#define SIZE_MAX_48124 0xFFFF
#endif

extern "C" s32 func_00048124(Oma47C28 *obj) {
    s32 status = 0x1000;
    s32 rem = obj->unk8038;
    s32 pos = 10;

    while (rem > 0) {
        u8 *buf = func_000564A0(obj->base4, pos, 10, 0, &status);
        if (status != 0x1000) {
            obj->unk8064 = func_00047784(obj, status);
            return obj->unk8064;
        }
        u32 tag = func_0001E000((u8 *)buf);
        s32 size = func_0001E000((u8 *)(buf + 4));
        if (tag != 0x54585858) {
            if (tag == 0x47454F42) {
                if (size <= SIZE_MAX_48124) {
                    buf = func_000564A0(obj->base4, pos + 10, size, 0, &status);
                    if (status != 0x1000) {
                        obj->unk8064 = func_00047784(obj, status);
                        return obj->unk8064;
                    }
                    u8 enc = buf[0];
                    buf++;
                    s32 n = func_0004839C(obj, buf, size - 1, "binary", 0);
                    if (n >= 0) {
                        s32 skip = (enc == 0) ? (n + 1) : (n + 2);
                        buf += skip;
                        s32 left = (size - skip) - 1;
                        s32 n2 = func_0004839C(obj, buf, left, "OMG_ULINF", enc);
                        if (n2 >= 0) {
                            buf += n2;
                            left -= n2;
                            Parser48124 parser(buf, left);
                            if (func_00055150(&parser) != 0) {
                                return 0x800496C4;
                            }
                        }
                    }
                }
            }
        } else {
            if (size <= SIZE_MAX_48124) {
                buf = func_000564A0(obj->base4, pos + 10, size, 0, &status);
                if (status != 0x1000) {
                    obj->unk8064 = func_00047784(obj, status);
                    return obj->unk8064;
                }
                u8 enc = buf[0];
                buf++;
#if FW_VERSION < 103
                s32 n = func_0004839C(obj, buf, size - 1, "OMG_TENTM", enc);
                if (n >= 0) {
                    s32 v = func_00048568(obj, buf + n, (size - n) - 1, enc);
                    obj->unk8058 = v > 0 ? v : 0;
                }
#else
                if (func_0004839C(obj, buf, size - 1, "OMG_TENTM", enc) >= 0) {
                    obj->unk8058 = 0;
                }
#endif
            }
        }
        size += 10;
        rem -= size;
        pos += size;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
/* alignment word and vtable header (offset_to_top, typeinfo) of D_0005FD60 */
extern const u32 vtable_hdr_0005FD60[3] = {0, 0, 0};
#endif

#if FW_VERSION == 152
s32 func_0004839C(void *, const u8 *buf, s32 maxLen, const char *str, s32 enc) {
    s32 matched = 1;
    s32 pos = 0;
    switch (enc) {
    case 0:
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*str != *buf) {
                matched = 0;
            }
            str++;
            buf++;
            pos++;
        }
        pos++;
        break;
    case 1:
        if (*buf++ != 0xFE) {
            matched = 0;
        }
        if (*buf++ != 0xFF) {
            matched = 0;
        }
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*str != *buf) {
                matched = 0;
            }
            buf++;
            if (*buf != 0) {
                matched = 0;
            }
            str++;
            buf++;
            pos += 2;
        }
        pos += 2;
        break;
    case 2:
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*buf != 0) {
                matched = 0;
            }
            buf++;
            if (*str != *buf) {
                matched = 0;
            }
            str++;
            buf++;
            pos += 2;
        }
        pos += 2;
        break;
    default:
        break;
    }
    return matched ? pos : -1;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00047960", D_0005FD60);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00047960", D_0005FD60);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00047960", D_0005FD60);

INCLUDE_RODATA("nonmatchings/music_plugin_00047960", D_0005FD70);

INCLUDE_RODATA("nonmatchings/music_plugin_00047960", D_0005FDD0);
#endif

#if FW_VERSION < 152
s32 Oma47C28::Method_4839C(const u8 *buf, s32 maxLen, const char *str, s32 enc) {
    s32 matched = 1;
    s32 pos = 0;
    switch (enc) {
    case 0:
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*str != *buf) {
                matched = 0;
            }
            str++;
            buf++;
            pos++;
        }
        pos++;
        break;
    case 1:
        matched = (*buf == 0xFE);
        buf++;
        if (*buf != 0xFF) {
            matched = 0;
        }
        buf++;
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*str != *buf) {
                matched = 0;
            }
            buf++;
            if (*buf != 0) {
                matched = 0;
            }
            str++;
            buf++;
            pos += 2;
        }
        pos += 2;
        break;
    case 2:
        while (*str != 0 && pos < maxLen && matched == 1) {
            if (*buf != 0) {
                matched = 0;
            }
            buf++;
            if (*str != *buf) {
                matched = 0;
            }
            str++;
            buf++;
            pos += 2;
        }
        pos += 2;
        break;
    default:
        break;
    }
    return matched ? pos : -1;
}
#endif

#if FW_VERSION < 201
s32 Oma47C28::Method_48568(const u8 *buf, s32 maxLen, s32 enc) {
    s32 matched = 1;
    s32 pos = 0;
    s32 val = 0;

    switch (enc) {
    case 0:
        while (pos < maxLen && matched == 1) {
            if (*buf != 0) {
                matched = 0;
            }
            buf++;
            if (*buf == 0) {
                break;
            }
            if (*buf < '0' || *buf > '9') {
                matched = 0;
            }
            val = val * 10 + (*buf - '0');
            buf++;
            pos++;
        }
        break;
    case 1:
        while (pos < maxLen && matched == 1) {
            if (*buf < '0' || *buf > '9') {
                matched = 0;
            }
            if (*buf == 0 && buf[1] == 0) {
                break;
            }
            s32 prev = *buf;
            buf++;
            val = val * 10 + (*buf - '0');
            if (prev != 0) {
                matched = 0;
            }
            buf++;
            pos += 2;
        }
        break;
    case 2:
        while (pos < maxLen && matched == 1) {
            if (*buf != 0) {
                matched = 0;
            }
            buf++;
            if (*buf == 0) {
                break;
            }
            if (*buf < '0' || *buf > '9') {
                matched = 0;
            }
            val = val * 10 + (*buf - '0');
            buf++;
            pos += 2;
        }
        break;
    default:
        break;
    }
    return matched ? val : -1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00047C28(Oma47C28 *obj);
#endif

#if FW_VERSION < 201
s32 Oma47C28::Method_4870C(s32 *out) {
    *out = 0;
    if (unk8040 == 0xF0000000U) {
        if (func_000562D0((MusicIoBuf8000 *)base4) == 0) {
            func_000475A0((s32) this);
            *out = func_00047C28(this);
            func_000475BC((s32) this);
        } else {
            *out = func_00047C28(this);
        }
    }
    return (s32) unk8058;
}
#endif
