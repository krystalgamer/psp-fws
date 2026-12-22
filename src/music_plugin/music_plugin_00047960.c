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
    return func_00047A00(arg0, __builtin_allegrex_max((s32)((f32)arg1 / M2C_VFIELD(arg0, f32, 0x8060)) - 1, 0), arg2, arg3);
}

struct Oma47C28 {
    void *vptr;
    u8 base4[0x8034];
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
    volatile s32 unk8068;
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
s32 func_00048124(void *);
}

extern "C" s32 func_00047A00(s32 arg0, s32 frameIdx, s32 arg2, s32 arg3) {
    Oma47C28 *self = (Oma47C28 *)arg0;
    FrameOut47A00 *out = (FrameOut47A00 *)arg2;
    s32 *outErr = (s32 *)arg3;
    s32 r = func_00047C28(arg0);
    *outErr = func_000476D8(arg0, r);
    if (r < 0) {
        return 0;
    }
    if (frameIdx < 0 || frameIdx >= (s32)self->unk8054) {
        *outErr = 5;
        return 0;
    }
    u32 off = frameIdx * self->unk8048 + self->unk8038 + self->unk803C;
    self->unk8068 = frameIdx;
    s32 status;
    u8 *src = func_000564A0(self->base4, off, self->unk8048, 0, &status);
    if (status != 0x1000) {
        *outErr = func_0004771C(self, status);
        return 0;
    }
    if (self->unk8040 == 0x4002900) {
        u8 *dst = out->buf;
        for (u32 i = 0; i < self->unk8048; ) {
            dst[i] = src[i + 1];
            i++;
            dst[i] = src[i - 1];
            i++;
        }
    } else {
        sce_paf_private_memcpy(out->buf, src, self->unk8048);
    }
    out->size = self->unk8048;
    out->sampleRate = self->unk8044;
    out->samplesPerFrame = self->unk8050;
    out->msPerFrame = self->unk8060;
    out->unk14 = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_00047960", func_00047B98);

INCLUDE_RODATA("nonmatchings/music_plugin_00047960", D_0005FCC0);

extern "C" s32 func_00047C28(s32 arg0) {
    Oma47C28 *self = (Oma47C28 *)arg0;
    if (!func_000562D0((MusicIoBuf8000 *)self->base4)) {
        return (s32)0x80041005;
    }
    if (self->unk8064 < 0) {
        return self->unk8064;
    }
    switch (self->unk8040) {
    case 0xF0000000U: {
        self->unk8040 = 0xF0000002U;
        s32 status;
        u8 *p = func_000564A0(self->base4, 0, 3, 0, &status);
        if (status != 0x1000) {
            self->unk8064 = 0x96B2;
            return self->unk8064;
        }
        u32 magic = (u32)func_0001E064((s32)p);
        if (magic == 0x656133 || magic == 0x494433) {
            u8 *ver = func_000564A0(self->base4, 3, 2, 0, &status);
            if (status != 0x1000) {
                self->unk8064 = func_00047784(self, status);
                return self->unk8064;
            }
            if (func_0001E0C8((s32)ver) != 0x300) {
                self->unk8064 = 0x96B2;
                return self->unk8064;
            }
            p = func_000564A0(self->base4, 6, 4, 0, &status);
            self->unk8038 = (u32)func_0004AFCC((s32)p);
            u32 rem = self->unk8038 & 0xF;
            if (rem != 0) {
                self->unk8038 = (self->unk8038 - rem) + 0x10;
            }
            if (self->unk8038 != 0) {
                self->unk8064 = func_00048124(self);
                if (self->unk8064 < 0) {
                    return self->unk8064;
                }
            }
        } else if (magic != 0x454133) {
            self->unk8064 = 0x96B2;
            return self->unk8064;
        }
        p = func_000564A0(self->base4, self->unk8038, 0x24, 0, &status);
        if (status != 0x1000) {
            self->unk8064 = 0x96B2;
            return self->unk8064;
        }
        self->unk803C = (u32)func_0001E0C8((s32)(p + 4));
        s32 codec = func_0001E000((s32)(p + 0x20));
        u32 dataSize = (u32)func_000562E8((MusicIoBuf8000 *)self->base4) - self->unk803C - self->unk8038;
        switch (codec) {
        case 0x4002900:
            self->unk8044 = 44100;
            self->unk8048 = 0x1000;
            self->unk8050 = 0x400;
            self->unk8054 = dataSize / self->unk8048;
            self->unk804C = (u32)(((u64)((s64)(s32)dataSize * 1000)) / (self->unk8044 * 4));
            self->unk8060 = ((f32)self->unk8050 * 1000.0f) / (f32)self->unk8044;
            break;
        case 0x10028B9:
            self->unk8044 = 44100;
            self->unk8048 = 0x5D0;
            self->unk8050 = 0x800;
            self->unk8054 = dataSize / self->unk8048;
            self->unk804C = (u32)(((u64)(self->unk8054 * self->unk8050) * 1000) / self->unk8044);
            self->unk8060 = ((f32)self->unk8050 * 1000.0f) / (f32)self->unk8044;
            sce_paf_private_memcpy(self->unk805C, p + 0x22, 2);
            break;
        case 0x100282E:
            self->unk8044 = 44100;
            self->unk8048 = 0x178;
            self->unk8050 = 0x800;
            self->unk8054 = dataSize / self->unk8048;
            self->unk804C = (u32)(((u64)(self->unk8054 * self->unk8050) * 1000) / self->unk8044);
            self->unk8060 = ((f32)self->unk8050 * 1000.0f) / (f32)self->unk8044;
            sce_paf_private_memcpy(self->unk805C, p + 0x22, 2);
            break;
        case 0x0002030:
            self->unk8044 = 44100;
            self->unk8048 = 0x180;
            self->unk8050 = 0x400;
            self->unk8054 = dataSize / self->unk8048;
            self->unk804C = (u32)(((u64)(self->unk8054 * self->unk8050) * 1000) / self->unk8044);
            self->unk8060 = ((f32)self->unk8050 * 1000.0f) / (f32)self->unk8044;
            break;
        case 0x4002901:
        default:
            self->unk8040 = 0xF0000001U;
            self->unk8064 = 0x96B2;
            return self->unk8064;
        }
        self->unk8040 = (u32)codec;
        self->unk8068 = 0;
        return self->unk8064;
    }
    case 0xF0000001U:
        return 0x96B2;
    case 0xF0000002U:
        return 0x96B2;
    default:
        return 0;
    }
}

extern "C" {
s32 func_0004839C(void *, const u8 *, s32, const char *, s32);
s32 func_00048568(void *, void *, s32, s32);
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

extern "C" s32 func_00048124(void *selfp) {
    Oma47C28 *self = (Oma47C28 *)selfp;
    s32 status = 0x1000;
    s32 rem = self->unk8038;
    s32 pos = 10;

    while (rem > 0) {
        u8 *buf = func_000564A0(self->base4, pos, 10, 0, &status);
        if (status != 0x1000) {
            self->unk8064 = func_00047784(self, status);
            return self->unk8064;
        }
        u32 tag = func_0001E000((s32)buf);
        s32 size = func_0001E000((s32)(buf + 4));
        if (tag == 0x54585858) {
            if (size <= 0x7FFF) {
                buf = func_000564A0(self->base4, pos + 10, size, 0, &status);
                if (status != 0x1000) {
                    self->unk8064 = func_00047784(self, status);
                    return self->unk8064;
                }
                u8 enc = buf[0];
                buf++;
                s32 n = func_0004839C(self, buf, size - 1, "OMG_TENTM", enc);
                if (n >= 0) {
                    s32 v = func_00048568(self, buf + n, (size - n) - 1, enc);
                    self->unk8058 = v > 0 ? v : 0;
                }
            }
        } else if (tag == 0x47454F42) {
            if (size <= 0x7FFF) {
                buf = func_000564A0(self->base4, pos + 10, size, 0, &status);
                if (status != 0x1000) {
                    self->unk8064 = func_00047784(self, status);
                    return self->unk8064;
                }
                u8 enc = buf[0];
                buf++;
                s32 n = func_0004839C(self, buf, size - 1, "binary", 0);
                if (n >= 0) {
                    s32 skip = (enc == 0) ? (n + 1) : (n + 2);
                    buf += skip;
                    s32 left = (size - skip) - 1;
                    s32 n2 = func_0004839C(self, buf, left, "OMG_ULINF", enc);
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
        size += 10;
        rem -= size;
        pos += size;
    }
    return 0;
}

extern "C" s32 func_0004839C(void *self, const u8 *buf, s32 maxLen, const char *str, s32 enc) {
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

extern "C" s32 func_00048568(void *self, void *arg1, s32 maxLen, s32 enc) {
    const u8 *buf = (const u8 *)arg1;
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

extern "C" s32 func_0004870C(s32 self, s32 *out) {
    *out = 0;
    if (M2C_VFIELD(self, s32, 0x8040) == (s32)0xF0000000) {
        if (func_000562D0((MusicIoBuf8000 *)(self + 4)) == 0) {
            func_000475A0(self);
            *out = func_00047C28(self);
            func_000475BC(self);
        } else {
            *out = func_00047C28(self);
        }
    }
    return M2C_VFIELD(self, s32, 0x8058);
}
#endif
