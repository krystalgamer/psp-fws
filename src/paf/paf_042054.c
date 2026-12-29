/* compiler[100]: 1.5.1 */
/* compiler[151,152]: 1.7.1 */
/* lang: c++ */
/* cflags: -Os */
/* cflags[100,150,151,152]: -O2 */
#include "common.h"
#include "paf_decls.h"

s32 func_00042054(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        sce_paf_private_free((void *) arg0);
    }
    return 0;
}

#if FW_VERSION < 200
extern "C" s64 sceIoLseek(s32, s64, s32);

struct Res_36A40 {
    s32 type;
    s32 fd;
    s32 f08;
    u8 *hdr;

    s32 GetChunk(s32 kind, void **outBuf, u32 *outSize);
};

struct ResHdr_36A40 {
    u8 pad[0x70];
    u32 o400, s400;
    u32 o600, s600;
    u32 o500, s500;
} __attribute__((packed));

s32 Res_36A40::GetChunk(s32 kind, void **outBuf, u32 *outSize) {
    s32 err;
    if (this->type != 1) {
        err = -120;
        goto fail;
    }
    if (this->fd == -1) {
        err = -119;
        goto fail;
    }
    {
        const ResHdr_36A40 *h = (const ResHdr_36A40 *)(this->hdr + 0x10);
        u32 ofs, size;
        switch (kind) {
            case 0x400:
                ofs = h->o400;
                size = h->s400;
                break;
            case 0x600:
                ofs = h->o600;
                size = h->s600;
                break;
            case 0x500:
                ofs = h->o500;
                size = h->s500;
                break;
            default:
                err = -101;
                goto fail;
        }
        if (ofs == 0xFFFFFFFF) {
            err = -102;
            goto fail;
        }
        void *buf = (void *)sce_paf_private_malloc(size);
        if (buf == 0) {
            err = -3;
#if FW_VERSION >= 150
            goto fail_free;
#else
            goto fail;
#endif
        }
#if FW_VERSION >= 150
        if ((s32)sceIoLseek(this->fd, (s64)(s32)ofs, 0) < 0) {
            err = -1;
            goto fail_free;
        }
        if (sceIoRead(this->fd, buf, size) != (s32)size) {
            err = -2;
            goto fail_free;
        }
        if ((s32)sceIoLseek(this->fd, 0, 0) < 0) {
            err = -1;
            goto fail_free;
        }
#else
        sceIoLseek(this->fd, (s64)(s32)ofs, 0);
        sceIoRead(this->fd, buf, size);
        sceIoLseek(this->fd, 0, 0);
#endif
        *outBuf = buf;
        *outSize = size;
        return 0;
#if FW_VERSION >= 150
    fail_free:
        if (buf != 0) {
            sce_paf_private_free(buf);
        }
        goto fail;
#endif
    }
fail:
    *outBuf = 0;
    *outSize = 0;
    return err;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", func_00036A40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_042054", func_00042078);
#endif

s32 func_00042208(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        sce_paf_private_free((void *) arg0);
    }
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_00106F10(void *, s32, void *, s32);

extern "C" s32 func_0004222C(void *a0, s32 a1, void *a2) {
    s32 r = func_00106F10(a0, a1, a2, 0);
    if (__builtin_expect(r < 0, 0)) {
        sce_paf_private_printf("sceGzipDecompress returns 0x%x\n", r);
    }
    return r;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_042054", func_0004222C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_042054", func_00036C60);

INCLUDE_ASM("nonmatchings/paf_042054", func_000422EC);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042360);

INCLUDE_ASM("nonmatchings/paf_042054", func_000423DC);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042458);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5ImageD1Ev);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image4OpenEPKcPvNS_11ImageFormatEjj);

void paf::Image::Open(void *cxxp1, unsigned int cxxp2, void *cxxp3, paf::ImageFormat cxxp4) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    void *temp_v0;

#if FW_VERSION < 200
    temp_v0 = new Class_001270BC(arg0, arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00048064(temp_v0, arg0, arg1);
#endif
    func_00042800((struct Loader_42800 *) temp_v0, arg2, arg3);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", scePaf_1BD0E905);
#endif

#if FW_VERSION == 282
void scePaf_1BD0E905(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x24)));
    func_0004738C(temp_v0, arg0, arg3, arg4);
    func_00042800((struct Loader_42800 *) temp_v0, arg1, arg2);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image7OpenGIMEPvj);
#endif

#if FW_VERSION == 282
void paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00048404(temp_v0, arg0, arg1);
    func_00042800((struct Loader_42800 *) temp_v0, 0, 6);
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_042054", func_00042800);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image4LoadEb);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image8ToBufferEb);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image12ToCLUTBufferEb);

INCLUDE_ASM("nonmatchings/paf_042054", func_000374FC);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042C04);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042C70);

s32 paf::Image::Convert32() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0004A228(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_042054", func_00042D64);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042DF4);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042E48);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042EE4);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image6UnLoadEv);

s32 func_00042F74(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;

    var_a1 = arg1;
    var_v0 = 0;
    if (var_a1 > 0) {
        var_a0 = 0;
        var_v1 = 0x1E;
        do {
            var_v1 -= 1;
            var_a0 += var_a1 & 1;
            var_a1 = var_a1 >> 1;
        } while (var_v1 >= 0);
        var_v0 = var_a0 == 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image9SetExtentERKNS_11ImageExtentENS_12OpResizeTypeE);

paf::ImageExtent paf::Image::GetOriginalExtent() const {
    return originalExtent;
}

s32 func_0004303C(struct Unk_func_0004303C_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00042F74(arg0, arg1) != 0) {
        arg0->unk74 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00043080(struct Unk_func_00043080_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00042F74(arg0, arg1) != 0) {
        arg0->unk76 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image7SetClipERKNS_9ImageRectE);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image10SetSubRectERKNS_9ImageRectE);

s32 paf::Image::Copy() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0004AED4(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image6ResizeERKNS_11ImageExtentENS_12OpResizeTypeE);
#endif

#if FW_VERSION == 282
s32 paf::Image::Resize(paf::ImageExtent const& cxxp1, paf::OpResizeType cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) &cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x14)));
    func_00044714(temp_v0, arg1, arg2);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = func_00042C70(arg0, temp_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image10Rotation90Ei);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", func_000407E4);
#endif

#if FW_VERSION == 282
s32 func_00043458(s32 arg0) {
    D_001A34E4 = arg0;
    return 1;
}
#endif
