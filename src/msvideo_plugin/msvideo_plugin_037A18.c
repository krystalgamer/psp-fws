/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[150]: -Os */
/* cflags[100]: -O2 */
/* cflags[103]: -Os */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
s32 func_00037A18(s32 arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (arg0 != 0x61766331) {
        if (arg0 == 0x6D703476) {
            var_a1 = 1;
        }
    } else {
        var_a1 = 1;
    }
    return var_a1;
}

s32 func_00037A48(struct Unk_func_00037A48_0 *arg0, u32 arg1) {
    s32 cmp_tmp = (u32) arg0->unk34 < arg1;
    return cmp_tmp == 0;
}

s32 func_00037A58(struct Unk_func_00037A58_0 *arg0, u32 arg1) {
    s32 cmp_tmp = arg1 < (u32) arg0->unk34;
    return cmp_tmp == 0;
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_037A18", D_00065150);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_037A18", D_00065210);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00037A68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00037B3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00037CCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00037D44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00037E64);

void func_00037EFC(void) {
    sceMpegDelete();
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_037A18", D_0006538C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_037A18", D_000653B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_037A18", D_000653D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_037A18", D_000653EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00037F18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00037FF8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00038660(s32, s32, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000381E8(s32 a0, s32 a1, s32 a2) {
    u8 buf0[0x60];
    s32 param[9];
    u8 buf2[0x100];
    sce_paf_private_memset(param, 0, 0x24);
    param[0] = a0;
    param[1] = a1;
    param[2] = a2;
    param[4] = 1;
    return (func_00038660((s32)buf0, (s32)param, (s32)buf2) != 0) ? (s32)0x80618006 : 0x284;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_000381E8);
#endif

#if FW_VERSION == 100
/* sceVideocodec / sceMpegBaseCsc parameters, built at work + 0x180 */
struct CodecParam38274 {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 type;
    s32 pad14[7];
};

/* head of the caller's work memory */
struct CodecWork38274 {
    void *codec;
    void *csc;
    CodecParam38274 *param;
};

extern "C" s32 func_0003877C(void *codec, CodecParam38274 *param, void *csc);

/* work holds an address in an integer: reproduces the original source */

extern "C" s32 func_00038274(void **handle, u32 work, u32 size, s32 a3, s32 a4, s32 a5, s32 a6) {
    CodecWork38274 *head = (CodecWork38274 *)work;
    if (handle == NULL || head == NULL) {
        return 0x80610103;
    }
    if (size == 0 || a3 == 0 || a4 == 0 || a5 == 0) {
        return 0x806101FE;
    }
    sce_paf_private_memset(head, 0, size);
    *handle = (void *)work;
    work = ((work + 0x4B) >> 6) << 6;   /* past the head, 0x40-aligned */
    u32 base = work;
    head->codec = (void *)base;
    work += 0x80;
    head->csc = (void *)work;
    CodecParam38274 *param = (CodecParam38274 *)(work = base + 0x180);
    param->unk00 = a3;
    param->unk04 = a4;
    param->unk08 = a5;
    work = a6;                          /* variable reused: reproduces the original source */
    param->unk0C = work;
    param->type = 1;
    head->param = param;
    func_00038660((s32)base, (s32)param, (s32)head->csc);
    if (func_0003877C(head->codec, param, head->csc) != 0) {
        return 0x80618006;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00038274);
#endif

#if FW_VERSION == 100
/* one coded picture (all of sceVideocodec's parameters are unsigned long) */
struct CodecEs38554 {
    unsigned long data;
    unsigned long size;
};

struct CodecFrame38554 {
    CodecEs38554 es;
    s32 pad08[9];
    s32 decoded;            /* 0x2C: pictures decoded */
    u32 width;              /* 0x30 */
    u32 height;             /* 0x34 */
    u32 pad38[7];
    u8 *y;                  /* 0x54 */
    u8 *cb;
    u8 *cr;
};

struct CodecBuf38554 {
    s32 pad00[4];
    CodecFrame38554 *frame; /* 0x10 */
    s32 pad14[4];
    CodecEs38554 es;        /* 0x24 */
    s32 pad2C[3];
    unsigned long unk38;
};

struct CscParam38554 {
    u32 pad00[3];
    u32 stride;             /* 0xC: pixels */
    unsigned long type;     /* 0x10: codec */
};

struct CodecCtx38554 {
    CodecBuf38554 *buf;
    s32 unk4;
    CscParam38554 *csc;
};

struct CodecInput383A8 {
    s32 pad00[4];
    CodecEs38554 es;        /* 0x10 */
};

extern "C" s32 func_00038554(CodecCtx38554 **handle, u8 *rgb);
extern "C" s32 sceVideocodecDecode(void *buffer, s32 type);

/* decode one picture; with rgb, convert it too */

extern "C" s32 func_000383A8(CodecCtx38554 **handle, CodecInput383A8 *in, s32 *decoded, u8 *rgb) {
    if (handle == NULL || in == NULL) {
        return 0x80610103;
    }
    CodecCtx38554 *ctx = *handle;
    CodecBuf38554 *buf = ctx->buf;
    buf->es.data = in->es.data;
    buf->es.size = in->es.size;
    CodecFrame38554 *frame = buf->frame;
    frame->es.data = in->es.data;
    frame->es.size = in->es.size;
    buf->unk38 = 7;
    s32 ret = sceVideocodecDecode(buf, ctx->csc->type);
    if (ret != 0) {
        return 0x80618006;
    }
    if (decoded != NULL) {
        *decoded = frame->decoded;
    }
    if (rgb != NULL) {
        ret = func_00038554(handle, rgb);
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_000383A8);
#endif

#if FW_VERSION < 152
s32 func_0002B638(void **arg0) {
    s32 var_v0;
    VideoStateObj *temp_v0;

    var_v0 = 0x80610103;
    if (arg0 != NULL) {
        temp_v0 = (VideoStateObj *)*arg0;
        var_v0 = (-(func_00038820(temp_v0->unk00, (VideoStateObj *)(temp_v0->unk08)) == 0) & 0x7F9E7FFA) - 0x7F9E7FFA;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 152
s32 func_0002B638(void **arg0) {
    s32 var_v1;
    VideoStateObj *temp_v0;

    var_v1 = 0x80610103;
    if (arg0 != NULL) {
        temp_v0 = (VideoStateObj *)*arg0;
        var_v1 = (func_00038820(temp_v0->unk00, (VideoStateObj *)(temp_v0->unk08)) == 0) ? 0 : 0x80618006;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 func_0003848C(void **arg0) {
    s32 var_v1;
    struct Unk_func_0003848C_temp_v0 *temp_v0;

    var_v1 = 0x80610103;
    if (arg0 != NULL) {
        temp_v0 = *arg0;
        var_v1 = (func_00038820(temp_v0->unk0, (VideoStateObj *)(temp_v0->unk8)) == 0) ? 0 : 0x80618006;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" s32 func_000384CC(AvcDecoder *decoder, AvcPicture *out) {
    if (decoder == NULL || out == NULL) {
        return 0x80610103;
    }
    out->detail = decoder->frame->detail;
    out->width = decoder->frame->size->width;
    out->height = decoder->frame->size->height;
    return 0;
}
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 152) || FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_000384CC);
#endif

#if FW_VERSION < 152
s32 func_0002B6C8(void **arg0) {
    s32 var_v0;
    VideoStateObj *temp_v0;

    var_v0 = 0x80610103;
    if (arg0 != NULL) {
        temp_v0 = (VideoStateObj *)*arg0;
        var_v0 = (-(func_0002BA14(temp_v0->unk00, (VideoStateObj *)(temp_v0->unk08)) == 0) & 0x7F9E7FFA) - 0x7F9E7FFA;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 152
s32 func_0002B6C8(void **arg0) {
    s32 var_v1;
    VideoStateObj *temp_v0;

    var_v1 = 0x80610103;
    if (arg0 != NULL) {
        temp_v0 = (VideoStateObj *)*arg0;
        var_v1 = (func_0002BA14(temp_v0->unk00, (VideoStateObj *)(temp_v0->unk08)) == 0) ? 0 : 0x80618006;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 func_00038514(void **arg0) {
    s32 var_v1;
    struct Unk_func_00038514_temp_v0 *temp_v0;

    var_v1 = 0x80610103;
    if (arg0 != NULL) {
        temp_v0 = *arg0;
        var_v1 = (func_0003884C(temp_v0->unk0, temp_v0->unk8) == 0) ? 0 : 0x80618006;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
/* sceMpegBaseCscVme argument */
struct CscInfo38554 {
    s32 mbHeight;
    s32 mbWidth;
    s32 unk08;
    s32 unk0C;
    u8 *y0;
    u8 *y1;
    u8 *cb0;
    u8 *cr0;
    u8 *cb1;
    u8 *cr1;
};

extern "C" s32 sceMpegBaseCscVme(void *rgb0, void *rgb1, s32 width, CscInfo38554 *info);

extern "C" s32 func_00038554(CodecCtx38554 **handle, u8 *rgb) {
    if (handle == NULL || rgb == NULL) {
        return 0x80610103;
    }
    CodecFrame38554 *frame = (*handle)->buf->frame;
    CscParam38554 *param = (*handle)->csc;
    CscInfo38554 info;
    u32 offset;
    u8 *rgb1 = rgb + param->stride * (frame->height >> 1) * 4;
    u8 *y = frame->y;
    info.mbWidth = (frame->width >> 4) + 2;
    info.mbHeight = frame->height >> 4;
    info.unk08 = 0;
    info.unk0C = 1;
    u8 *cb = frame->cb;
    u8 *cr = frame->cr;
    info.y0 = y;
    offset = (frame->width + 32) * (frame->height >> 1);
    info.y1 = y + offset;
    offset = ((frame->width >> 1) + 16) * (frame->height >> 2);
    info.cb0 = cb;
    info.cr0 = cr;
    info.cb1 = cb + offset;
    info.cr1 = cr + offset;
    return sceMpegBaseCscVme(rgb, rgb1, param->stride, &info) >= 0 ? 0 : 0x80618006;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00038554);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00038660);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_000386E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_0003877C);

s32 func_00038820(s32 arg0, VideoStateObj *arg1) {
    return (-(sceVideocodecStop(arg0, arg1->unk10) == 0) & 0x0FFFFFFF) - 0x0FFFFFFF;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002BA14(s32 arg0, VideoStateObj *arg1) {
    s32 temp_v0;
    s32 var_s1;

    var_s1 = sceVideocodecDelete(arg0, arg1->unk10);
    temp_v0 = sceVideocodecReleaseEDRAM(arg0);
    if (var_s1 != 0) {
        var_s1 = temp_v0;
    }
    return var_s1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_0003884C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00038890);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00038934);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002BAE0(VideoStateObj *arg0, s32 arg1) {
    s32 var_v0;
    VideoStateObj *temp_a0;

    var_v0 = 4;
    if (arg0 != NULL) {
        temp_a0 = (VideoStateObj *)arg0->unk04;
        if (temp_a0 != NULL) {
            temp_a0->unk00 = arg1;
            temp_a0->unk14 = 1;
            var_v0 = 0;
        }
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_0002BB0C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
s32 func_00038934(struct Unk_func_00038934_0 *arg0, s32 arg1) {
    s32 var_v0;
    struct Unk_func_00038934_temp_a0 *temp_a0;

    var_v0 = 4;
    if (arg0 != NULL) {
        temp_a0 = arg0->unk4;
        if (temp_a0 != NULL) {
            temp_a0->unk0 = arg1;
            temp_a0->unk24 = 1;
            var_v0 = 0;
        }
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00038960);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_000389A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00038A08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_00038A70);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_0002BD00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_0002BF44);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_0002C154);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002C154(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0002D26C((struct Outer2D26C *) arg0);
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_037A18", func_0002C18C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002C18C(s32 *arg0) {
    s32 var_v1;

    var_v1 = 4;
    if (arg0 != NULL) {
        if (*arg0 != 0) {
            var_v1 = func_0003A404((s32) arg0);
        }
    }
    return var_v1;
}
#endif
