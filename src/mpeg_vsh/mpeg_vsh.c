/* compiler[271]: 1.9.2 */
/* cflags[271]: -Os -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -Os -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
/* cflags: -Os -frename-registers */
#include "common.h"
#include "likely.h"
#include "mpeg_vsh_decls.h"

#if FW_VERSION < 201
#include "mpeg_vsh_tony.h"
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000000);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000124);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000001B4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000026C);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_0000987C);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009880);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009898);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_000098AC);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_000098C0);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_000098D4);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_000098E0);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_000098F0);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_000098F8);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009AD8);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009AF4);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009AF8);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009B0C);
#endif

#if FW_VERSION < 201
extern const StreamTypeInfo D_00007A30[];

s32 sceMpegFlushStream(SceMpeg *mp, MpegStream *stream){
	MpegSys *sys = mp->sys;
	StreamEntry *e;
	StreamEntry *pair;
	int ret;
	int type;
	int ch;
	int a, b;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	func_000079D8(sys->sema);
	e = func_00001310(stream->id, mp->sys, 1);
	if (e == (StreamEntry *)-1) {
		func_00007A68(sys->sema);
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	if (e->stream != (MpegStream *)-1) {
		e->tail = (AuNode2 *)-1;
		e->head = (AuNode2 *)-1;
		e->num = 0;
		pair = stream->pair;
		if (pair != (StreamEntry *)-1) {
			pair->tail = (AuNode2 *)-1;
			pair->head = (AuNode2 *)-1;
			pair->num = 0;
		}
	}
	stream->unk10 = 0x7FFF;
	stream->unk2C = 0;
	func_0000744C(&type, &ch, stream->id);
	a = D_00007A30[type].unk0;
	b = D_00007A30[type].unk4;
	stream->unk28 = a;
	stream->unk14 = b;
	stream->unk18 = 1;
	stream->unk20 = 0;
	stream->unk34 = 0;
	stream->unk38 = 0;
	func_00007A68(sys->sema);
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegFlushStream);
#endif

#if FW_VERSION < 201
s32 sceMpegFlushAllStream(SceMpeg *mp){
	MpegSys *sys = mp->sys;
	int ret;
	int i;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	for (i = 0; i < 0x70; i++) {
		if (sys->streams[i].stream != (MpegStream *)-1) {
			ret = sceMpegFlushStream(mp, sys->streams[i].stream);
			if (ret != 0)
				return ret;
		}
	}
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegFlushAllStream);
#endif

#if FW_VERSION < 271
#if FW_VERSION < 201
static inline void streamEntryReset(StreamEntry *e) {
    e->stream = (MpegStream *)-1;
    e->tail = (AuNode2 *)-1;
    e->head = (AuNode2 *)-1;
    e->num = 0;
}

s32 sceMpegUnRegistStream(SceMpeg *mp, MpegStream *stream) {
    MpegSys *sys = mp->sys;
    StreamEntry *e;
    s32 ret;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    func_000079D8(sys->sema);
    e = func_00001310(stream->id, sys, 1);
    if (e == (StreamEntry *)-1) {
        func_00007A68(sys->sema);
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    if (e->stream != (MpegStream *)-1) {
        streamEntryReset(e);
        e = stream->pair;
        if (e != (StreamEntry *)-1) {
            streamEntryReset(e);
        }
    }
    func_00007A68(sys->sema);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegUnRegistStream);
#endif
#endif

#if FW_VERSION < 201
void * sceMpegRegistStream(SceMpeg *mp, s32 _p1, s32 _p2){
	int type = (int)_p1;
	int ch = (int)_p2;
	MpegSys *sys = mp->sys;
	MpegStream *stream;
	int esBuf = -1;

	if (func_00001FC8(mp) != 0)
		return NULL;
	func_000079D8(sys->sema);
	stream = func_00001310(func_00009224(type, ch), sys, 2);
	if (stream == (MpegStream *)-1)
		goto err;
	if (type == 0)
		esBuf = (int)sys->unk20 + (ch << 11);
	if (func_00000BD0(mp, type, ch, esBuf, stream) != 0)
		goto err;
	func_00007A68(sys->sema);
	return stream;
err:
	func_00007A68(sys->sema);
	return NULL;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegRegistStream);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_000096DC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_000099D4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000034C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000041C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000004A0);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000600);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000AD4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000B80);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00007A30);
#endif

#if FW_VERSION < 150
const char D_00007A68[] = "SceMpegLibmpeg";
const char D_00007A78[] = "SceMpegDmacpDemuxCh";
const char D_00007A8C[] = "SceMpegAvc";
const char D_00007A98[] = "SceMpegAtrac";

s32 sceMpegInit(void)
{
	if (func_00005CC4(1, 1, (void *)D_00007A68, &D_00007F0C) != 0)
		return 0x80618006;
	if (func_00005CC4(1, 1, (void *)D_00007A8C, &D_00007F04) != 0)
		return 0x80618006;
	if (func_00005CC4(1, 1, (void *)D_00007A98, &D_00007F08) != 0)
		return 0x80618006;
	func_0000572C();
	return 0;
}
#endif

#if FW_VERSION == 150
const char D_00008754[] = "SceMpegLibmpeg";
const char D_00008764[] = "SceMpegDmacpDemuxCh";
const char D_00008778[] = "SceMpegAvc";
const char D_00008784[] = "SceMpegAtrac";

s32 sceMpegInit(void)
{
	if (func_00005CC4(1, 1, (void *)D_00008754, &D_00007F0C) != 0)
		return 0x80618006;
	if (func_00005CC4(1, 1, (void *)D_00008778, &D_00007F04) != 0)
		return 0x80618006;
	if (func_00005CC4(1, 1, (void *)D_00008784, &D_00007F08) != 0)
		return 0x80618006;
	func_0000639C();
	return 0;
}
#endif

#if FW_VERSION == 152
const char D_00008724[] = "SceMpegLibmpeg";
const char D_00008734[] = "SceMpegDmacpDemuxCh";
const char D_00008748[] = "SceMpegAvc";
const char D_00008754[] = "SceMpegAtrac";

s32 sceMpegInit(void)
{
	if (func_00005CC4(1, 1, (void *)D_00008724, &D_00007F0C) != 0)
		return 0x80618006;
	if (func_00005CC4(1, 1, (void *)D_00008748, &D_00007F04) != 0)
		return 0x80618006;
	if (func_00005CC4(1, 1, (void *)D_00008754, &D_00007F08) != 0)
		return 0x80618006;
	func_0000639C();
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegInit);
#endif

#if FW_VERSION < 201
int sceMpegFinish(void)
{
	if (func_00005D1C(D_00007F0C) != 0)
		return SCE_MPEG_ERROR_INTERNAL;
	if (func_00005D1C(D_00007F04) != 0)
		return SCE_MPEG_ERROR_INTERNAL;
	if (func_00005D1C(D_00007F08) != 0)
		return SCE_MPEG_ERROR_INTERNAL;
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegFinish);
#endif

#if FW_VERSION < 271
#if FW_VERSION < 201
s32 sceMpegQueryMemSize(s32 mode) {
    s32 total = 0xB018;
    s32 size1;
    s32 size2;
    s32 ret;

    ret = func_00006050(&size1);
    if (ret != 0) {
        return ret;
    }
    size1 = ((size1 + 0x3F) & ~0x3F) + 0x23F;
    if (mode == 3) {
        size1 += 0x540;
    }
    ret = func_00006428(&size2, mode);
    if (ret != 0) {
        return ret;
    }
    size2 = ((size2 + 0x3F) & ~0x3F) + 0x80;
    total += size1 + size2;
    total += 0x100;
    return total;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegQueryMemSize);
#endif
#endif

#if FW_VERSION < 271
#if FW_VERSION < 201
static const char mpegSemaName[] = "SceMpegMpegData";
static const char mpegMagic[8] = "LIBMPEG";

#define ALIGN64(x) (((u32)(x) + 0x3F) & ~0x3F)

s32 sceMpegCreate(SceMpeg *mp, u8 *pData, s32 iSize, SceMpegRingbuffer *rb, s32 iFrameWidth, s32 iMode, void *pDdrTop) {
    MpegSys *sys;
    u8 *top;
    s32 size1;
    s32 size2;
    s32 ret;
    s32 i;
    s32 j;

    if (iSize < sceMpegQueryMemSize(iMode))
        return SCE_MPEG_ERROR_OUT_OF_MEMORY;
    func_000079D8(D_00007F0C);
    top = pData;
    memset(top, 0, iSize);
    pData = (u8 *)ALIGN64(top);
    sys = (MpegSys *)pData;
    mp->sys = sys;
    pData += sizeof(MpegSys);
    sys->unkC = -1;
    __builtin_memcpy(sys->magic, mpegMagic, sizeof(mpegMagic));
    sys->mode = iMode;
    __builtin_memcpy(sys->version, "001", 4);
    if (func_00005CC4(1, 1, mpegSemaName, &sys->sema) != 0) {
        func_00007A68(D_00007F0C);
        return SCE_MPEG_ERROR_INTERNAL;
    }
    sys->rb = rb;
    sys->pack = rb->pPack;
    sys->rb->mp = mp;
    sys->streams = (StreamEntry *)ALIGN64(pData);
    pData += 0x704;
    for (i = 0; i < 0x70; i++) {
        sys->streams[i].tail = (AuNode2 *)-1;
        sys->streams[i].head = (AuNode2 *)-1;
        sys->streams[i].stream = (MpegStream *)-1;
        sys->streams[i].num = 0;
    }
    sys->streams64 = (StreamEntry64 *)ALIGN64(pData);
    pData += 0x1C04;
    for (i = 0; i < 0x70; i++)
        ;
    sys->unk20 = pData;
    pData += 0x8000;
    memset(sys->unk20, 0, 0x8000);
    sys->curList = 0;
    pData += sizeof(AuList);
    for (i = 0; i < 1; i++) {
        AuList *l = &sys->lists[i];
        AuNode *n = l->nodes;

        l->num = 99;
        for (j = 0; j < l->num; j++)
            func_000052E4(&n[j], 0, 0, &n[j + 1], 0);
        func_00004D20(&n[j - 1], 0);
    }
    pData = (u8 *)ALIGN64(pData);
    sys->video = (VideoCtx *)pData;
    pData += 0x80;
    sys->info = (VideoInfo *)pData;
    pData += 0x40;
    sys->buf694 = (Buf694 *)pData;
    pData += 0xC0;
    sys->buf698 = pData;
    pData += 0x80;
    if (iMode == 3) {
        sys->unk69C = (s32)pData;
        pData += 0x540;
    }
    sys->edram = (s32)pData;
    ret = func_00006050(&size1);
#if FW_VERSION < 152
    if (ret != 0)
        goto end;
    {
#else
    if (ret == 0) {
#endif
    pData += ALIGN64(size1);
    if (iMode != 3) {
        /* identical arms: reproduces the original source */
        if (pDdrTop == NULL) {
            sys->unk67C = 2;
            sys->val[0] = 0x4A000;
            sys->flag[0] = 0;
            sys->val[1] = 0x62400;
            sys->flag[1] = 0;
        } else {
            sys->unk67C = 2;
            sys->val[0] = 0x4A000;
            sys->flag[0] = 0;
            sys->val[1] = 0x62400;
            sys->flag[1] = 0;
        }
        if (pDdrTop == NULL)
            pDdrTop = (void *)0x09000000;
    } else {
        sys->flag[0] = 1;
        sys->flag[1] = 1;
        sys->val[0] = 0;
        sys->val[1] = 0;
    }
    switch (iMode) {
    case 0:
        sys->unk6A4 = 1;
        sys->unk6AC = 480;
        sys->unk6B0 = 272;
        sys->unk6B4 = 2;
        sys->ddr = (s32)pDdrTop;
        sys->unk6B8 = 0;
        break;
    case 3:
        sys->unk6A4 = 1;
        sys->unk6AC = 720;
        sys->unk6B0 = 480;
        sys->unk6B4 = 3;
        sys->unk6B8 = 1;
        sys->ddr = (s32)pDdrTop;
        break;
    case 1:
    case 2:
    default:
        sys->unk6A4 = 1;
        sys->unk6AC = 480;
        sys->unk6B0 = 272;
#if FW_VERSION < 150
        sys->unk6B4 = 1;
#else
        sys->unk6B4 = 2;
#endif
        sys->ddr = (s32)pDdrTop;
        sys->unk6B8 = 0;
        break;
    }
    ret = func_00007BF0(sys->video, sys->info, sys->buf694, sys->buf698, sys->unk69C, &sys->edram, sys->ddr, sys->unk6AC, sys->unk6B0, sys->unk6B4, sys->unk6B8);
    }
    if (ret != 0) {
        func_00007A68(D_00007F0C);
        return ret;
    }
    ret = sceMpegBaseCscInit(iFrameWidth);
    if (ret != 0) {
        func_00007A68(D_00007F0C);
        return ret;
    }
    sys->unk6C4 = (AudioCtx *)pData;
    ret = func_00006428(&size2, iMode);
    pData += 0x80;
    if (ret != 0) {
        func_00007A68(D_00007F0C);
        return ret;
    }
    sys->unk6C0 = size2;
    sys->unk6BC = (s32)pData;
    pData += ALIGN64(size2);
    if (pData < top + iSize)
        goto end;
    ret = SCE_MPEG_ERROR_OUT_OF_MEMORY;

end:
    func_00007A68(D_00007F0C);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegCreate);
#endif
#endif

#if FW_VERSION < 201
int sceMpegDelete(SceMpeg *mp)
{
	MpegSys *sys = mp->sys;
	int ret;
	int i;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	func_000061CC(sys->video);
	func_000079D8(D_00007F0C);
	for (i = 0; i < 0x70; i++) {
		sys->streams[i].tail = (AuNode2 *)-1;
		sys->streams[i].head = (AuNode2 *)-1;
		sys->streams[i].stream = (MpegStream *)-1;
		sys->streams[i].num = 0;
	}
	if (func_00005D1C(sys->sema) != 0) {
		func_00007A68(D_00007F0C);
		return SCE_MPEG_ERROR_INTERNAL;
	}
	func_00007A68(D_00007F0C);
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegDelete);
#endif

#if FW_VERSION < 201
s32 sceMpegInitAu(SceMpeg *mp, void *hEsBuf, SceMpegAu *au){
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	au->pEsBuf = hEsBuf;
	au->iEsSize = 0;
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegInitAu);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009AC8);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009AE0);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000034C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000041C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000004A0);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000600);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000ADC);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000B88);
#endif

#if FW_VERSION < 152
s32 func_00000BD0(SceMpeg *mp, s32 type, s32 ch, s32 esBuf, MpegStream *stream) {
    MpegSys *sys;
    StreamEntry *e;
    s32 ret;
    s32 a, b;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    if (type >= 7) {
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    sys = mp->sys;
    stream->id = func_00009224(type, ch);
    stream->mask = func_00009504(type);
    if (type == 0) {
        stream->unkC = (void *)esBuf;
    } else {
        stream->unkC = NULL;
    }
    a = D_00007A30[type].unk0;
    b = D_00007A30[type].unk4;
    stream->unk10 = 0x7FFF;
    stream->unk18 = 1;
    stream->unk28 = a;
    stream->unk14 = b;
    stream->unk2C = 0;
    stream->unk20 = 0;
    stream->unk34 = 0;
    stream->unk38 = 0;
    stream->unk30 = 0;
    e = func_00001310(stream->id, sys, 1);
    if (e == (StreamEntry *)-1) {
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    if (e->stream != (MpegStream *)-1) {
        return 0x80618005;
    }
    e->stream = stream;
    e->num = 0;
    e->tail = (AuNode2 *)-1;
    e->head = (AuNode2 *)-1;
    if (type == 0) {
        e = func_00001310(func_00009224(6, ch), sys, 1);
        if (e == (StreamEntry *)-1) {
            return SCE_MPEG_ERROR_INVALID_VALUE;
        }
        if (e->stream != (MpegStream *)-1) {
            return 0x80618005;
        }
        e->stream = stream;
        stream->pair = e;
        e->num = 0;
        e->tail = (AuNode2 *)-1;
        e->head = (AuNode2 *)-1;
    } else {
        stream->pair = (StreamEntry *)-1;
    }
    return 0;
}
#elif FW_VERSION == 152
s32 func_00000BD0(SceMpeg *mp, s32 type, s32 ch, s32 esBuf, MpegStream *stream) {
    MpegSys *sys;
    StreamEntry *e;
    s32 ret;
    s32 a, b;
    s32 m;
    void *pes;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    if (type >= 7) {
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    sys = mp->sys;
    stream->id = func_00009224(type, ch);
    m = func_00009504(type);
    pes = NULL;
    if (type == 0)
        pes = (void *)esBuf;
    a = D_00007A30[type].unk0;
    b = D_00007A30[type].unk4;
    stream->mask = m;
    stream->unkC = pes;
    stream->unk10 = 0x7FFF;
    stream->unk28 = a;
    stream->unk18 = 1;
    stream->unk14 = b;
    stream->unk2C = 0;
    stream->unk20 = 0;
    stream->unk34 = 0;
    stream->unk38 = 0;
    stream->unk30 = 0;
    e = func_00001310(stream->id, sys, 1);
    if (e == (StreamEntry *)-1) {
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    if (e->stream != (MpegStream *)-1) {
        return 0x80618005;
    }
    e->stream = stream;
    e->num = 0;
    e->tail = (AuNode2 *)-1;
    e->head = (AuNode2 *)-1;
    if (type == 0) {
        e = func_00001310(func_00009224(6, ch), sys, 1);
        if (e == (StreamEntry *)-1) {
            return SCE_MPEG_ERROR_INVALID_VALUE;
        }
        if (e->stream != (MpegStream *)-1) {
            return 0x80618005;
        }
        e->stream = stream;
        stream->pair = e;
        e->num = 0;
        e->tail = (AuNode2 *)-1;
        e->head = (AuNode2 *)-1;
    } else {
        stream->pair = (StreamEntry *)-1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000BD0);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000D54);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000DFC);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000F08);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000F70);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000FFC);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001264);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000013EC);

void func_00001430(s32 arg0, s32 arg1) {
    func_00000DFC(arg0, 0, arg1);
}
#endif

#if FW_VERSION < 201
s32 sceMpegAvcDecodeMode(SceMpeg *mp, int *mode){
	VideoCtx *video = mp->sys->video;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	switch (mode[0]) {
	case -1:
		break;
	case 0:
	case 1:
	case 2:
		video->unk34 = mode[0];
		break;
	default:
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	switch (mode[1]) {
	case -1:
		break;
	case 0:
	case 1:
	case 2:
	case 3:
		sceMpegbase_0530BE4E(D_00009B88[mode[1]]);
		break;
	default:
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeMode);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
s32 sceMpegAvcDecodeDetailIndex(SceMpeg *mp, s32 iIndex, int *detail) {
    MpegSys *sys;
    VideoCtx *video;
    VideoInfo *info;
    Buf694 *buf;
    int ret;

    ret = func_00001FC8(mp);
    if (ret != 0)
        return ret;
    sys = mp->sys;
    video = sys->video;
    buf = sys->buf694;
    info = sys->info;
    if (iIndex < 0 || iIndex >= info->unk20)
        return 0x806101FE;
    buf += iIndex;
    detail[0] = video->unk8;
    detail[1] = buf->unk20;
    detail[2] = info->unk8;
    detail[3] = info->unkC;
    detail[4] = info->unk10;
    detail[5] = info->unk14;
    detail[6] = info->unk18;
    detail[7] = info->unk1C;
    detail[8] = info->unk20;
    return 0;
}
#elif FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeDetailIndex);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeDetail2);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeGetDecodeSEI);
#endif

#if FW_VERSION < 150
s32 sceMpegAvcDecodeDetail(SceMpeg *mp, int *detail){
	MpegSys *sys;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	sys = mp->sys;
	detail[0] = sys->video->unk8;
	detail[1] = sys->buf694->unk20;
	detail[2] = sys->info->unk8;
	detail[3] = sys->info->unkC;
	detail[4] = sys->info->unk10;
	detail[5] = sys->info->unk14;
	detail[6] = sys->info->unk18;
	detail[7] = sys->info->unk1C;
	detail[8] = sys->info->unk20;
	return 0;
}
#endif

#if FW_VERSION < 201
s32 sceMpegAvcDecode(SceMpeg *mp, SceMpegAu *au, s32 iFrameWidth, void *_ppBuffer, s32 *piInit){
    void **ppBuffer = (void **)_ppBuffer;
    MpegSys *sys;
    s32 ret;
    u8 *esBuf;
    VideoCtx *vctx;
    VideoInfo *info;
    Buf694 *vbufs;
    s32 i;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    sys = mp->sys;
    vctx = sys->video;
    vbufs = sys->buf694;
    info = sys->info;
    esBuf = (u8 *)func_00005A28(mp, au->pEsBuf);
    if (sys->unk6A4 == 0) {
        s32 pad = 16 - (au->iEsSize % 16);
        if (pad == 16) {
            pad = 0;
        }
        func_000060D0(esBuf, au->iEsSize + pad);
        au->iEsSize += pad;
    }
    {
        s32 sz = au->iEsSize;
        vctx->unk24 = (u32)esBuf & 0x0FFFFFFF;
        vctx->unk28 = sz;
    }
    ret = func_00006124(vctx);
    au->iEsSize = 0;
    if (ret != 0) {
        return ret;
    }
    *piInit = info->unk20;
    if (sys->mode != 3) {
        for (i = 0; i < *piInit; i++) {
            CscAvcParam csc;
            void *dst = ppBuffer[i];
#if FW_VERSION >= 102
            if (dst == NULL) {
                return 0x806101FE;
            }
#endif
            csc.width = (u32)info->unkC >> 4;
            csc.height = (u32)info->unk8 >> 4;
            csc.unk8 = 0;
            csc.unkC = 0;
            csc.bufs.p0 = vbufs->bufs.p0;
            csc.bufs.p2 = vbufs->bufs.p2;
            csc.bufs.p4 = vbufs->bufs.p4;
            csc.bufs.p6 = vbufs->bufs.p6;
            csc.bufs.p1 = vbufs->bufs.p1;
            csc.bufs.p3 = vbufs->bufs.p3;
            csc.bufs.p5 = vbufs->bufs.p5;
            csc.bufs.p7 = vbufs->bufs.p7;
#if FW_VERSION >= 150
            vbufs++;
#endif
            ret = sceMpegBaseCscAvc(dst, 0, iFrameWidth, &csc);
            if (ret != 0) {
#if FW_VERSION >= 102
                break;
#else
                return ret;
#endif
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecode);
#endif

#if FW_VERSION < 201
s32 sceMpegAvcDecodeStop(SceMpeg *mp, s32 width, void *_bufs, int *num){
	void **bufs = (void **)_bufs;
#if FW_VERSION < 150
	MpegSys *sys;
	VideoInfo *info;
	Buf694 *buf694;
#else
	MpegSys *sys = mp->sys;
	Buf694 *buf694 = sys->buf694;
	VideoInfo *info = sys->info;
#endif
	CscAvcParam param;
	int ret;
	int i;

#if FW_VERSION < 150
	ret = func_00001FC8(mp);
	if (ret != 0) {
		return ret;
	}
	sys = mp->sys;
	buf694 = sys->buf694;
	info = sys->info;
	ret = func_00006178(sys->video);
	if (ret != 0) {
		return ret;
	}
#else
	ret = sceMpegAvcDecodeFlush(mp);
	if (ret != 0) {
		return ret;
	}
#endif
	*num = info->unk20;
	if (sys->mode != 3) {
		for (i = 0; i < *num; i++) {
			void *dst = bufs[i];
#if FW_VERSION >= 102
			if (dst == NULL) {
				return 0x806101FE;
			}
#endif
			param.width = (unsigned int)info->unkC >> 4;
			param.height = (unsigned int)info->unk8 >> 4;
			param.unk8 = 0;
			param.unkC = 0;
			param.bufs.p0 = buf694->bufs.p0;
			param.bufs.p2 = buf694->bufs.p2;
			param.bufs.p4 = buf694->bufs.p4;
			param.bufs.p6 = buf694->bufs.p6;
			param.bufs.p1 = buf694->bufs.p1;
			param.bufs.p3 = buf694->bufs.p3;
			param.bufs.p5 = buf694->bufs.p5;
			param.bufs.p7 = buf694->bufs.p7;
#if FW_VERSION >= 150
			buf694++;
#endif
			ret = sceMpegBaseCscAvc(dst, 0, width, &param);
			if (ret != 0) {
#if FW_VERSION >= 102
				break;
#else
				return ret;
#endif
			}
		}
	}
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeStop);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION <= 152
s32 sceMpegAvcDecodeFlush(void **mpeg) {
    s32 ret = func_00001FC8((s32 *)mpeg);
    if (ret != 0)
        return ret;
    return func_00006178(*(s32 *)((u8 *)(*mpeg) + 0x68C));
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeFlush);
#endif

s32 sceMpegAvcDecodeDetail(struct SceMpeg *mp, int *detail) {
    return sceMpegAvcDecodeDetailIndex(mp, 0, detail);
}
#endif

#if FW_VERSION < 201
s32 sceMpegAvcDecodeDetail2(SceMpeg *mp, s32 _p1){
	VideoCtx ** out = (VideoCtx **)_p1;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	*out = mp->sys->video;
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeDetail2);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_0000114C(s32 arg0, s32 a1, s32 a2, s32 a3) {
    s32 dummy[4];
    s32 *ctx = *(s32 **)(*(u8 **)arg0 + 0x68C);
    s32 ret = func_00001FC8((s32 *)arg0);
    if (ret == 0) {
        s32 saved = ctx[0x34 / 4];
        ctx[0x34 / 4] = 1;
        ret = sceMpegAvcDecode((void *)arg0, (void *)a1, a2, (void *)a3, dummy);
        ctx[0x34 / 4] = saved;
    }
    return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000114C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000014D8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001604);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000016C8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000018E4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001974);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001A18);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001A90);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001AF4);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
typedef struct SceMpegYCbCrBuf {
    u32 unk00[4];
    CscBufs bufs;       /* p0 is 2 if the decoder only stores the index of the picture */
    u32 index;
    u32 unk34[19];
} SceMpegYCbCrBuf;

typedef struct CscRange {
    u32 x;
    u32 y;
    u32 w;
    u32 h;
} CscRange;

s32 func_000017D0(u32, u32, u32 *, u32 *);

s32 sceMpegAvcInitYCbCr(void *arg0, s32 mode, s32 w, s32 h, void *arg4) {
    SceMpegYCbCrBuf *buf = arg4;
    u32 s0, s1;
    s32 ret = func_00001FC8((s32 *)arg0);
    if (ret != 0)
        return ret;
    memset(buf, 0, sizeof(SceMpegYCbCrBuf));
    if (mode == 2) {
        buf->bufs.p0 = mode;
        buf->bufs.p2 = mode;
        buf->bufs.p4 = mode;
        buf->bufs.p6 = mode;
        buf->bufs.p1 = mode;
        buf->bufs.p3 = mode;
        buf->bufs.p5 = mode;
        buf->bufs.p7 = mode;
    } else if (mode == 1) {
        u8 *cur = (u8 *)buf + 0x80;
        u32 p18, p20, p28, p14, p1C, p24, p2C;
        ret = func_000017D0(w, h, &s0, &s1);
        if (ret != 0)
            return ret;
        buf->bufs.p0 = (u32)cur;
        p18 = (u32)cur + s0;
        p20 = p18 + s0;
        p28 = p20 + (s0 >> 1);
        p14 = p28 + (s0 >> 1);
        p1C = p14 + s1;
        p24 = p1C + s1;
        p2C = p24 + (s1 >> 1);
        buf->bufs.p2 = p18;
        buf->bufs.p4 = p20;
        buf->bufs.p6 = p28;
        buf->bufs.p1 = p14;
        buf->bufs.p3 = p1C;
        buf->bufs.p5 = p24;
        buf->bufs.p7 = p2C;
    } else {
        return (s32)0x806101FE;
    }
    return ret;
}
#elif FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcInitYCbCr);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION <= 152
s32 sceMpegAvcQueryYCbCrSize(void *arg0, s32 mode, s32 w, s32 h, void *out) {
    u32 s0, s1;
    s32 ret;

    *(s32 *)out = 0;
    ret = func_00001FC8((s32 *)arg0);
    if (ret != 0)
        return ret;
    if (mode == 2) {
        *(s32 *)out = 0x80;
    } else if (mode == 1) {
        ret = func_000017D0(w, h, &s0, &s1);
        if (ret != 0)
            return ret;
        *(s32 *)out = (s0 + s1) * 3 + 0x80;
    } else {
        return 0x806101FE;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcQueryYCbCrSize);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
/* what has to be added to the addresses of the decoder, per group of parts (this module never writes it) */
extern int D_00008A00[4];
s32 sceMpegBaseCscAvcRange(void *dst, s32 unk, CscRange *range, s32 width, CscAvcParam *param);

/* name inferred */
static inline void AddPartOffsets(CscBufs *dst, CscBufs *src) {
    dst->p0 = src->p0 + D_00008A00[0];
    dst->p2 = src->p2 + D_00008A00[0];
    dst->p4 = src->p4 + D_00008A00[2];
    dst->p6 = src->p6 + D_00008A00[2];
    dst->p1 = src->p1 + D_00008A00[1];
    dst->p3 = src->p3 + D_00008A00[1];
    dst->p5 = src->p5 + D_00008A00[3];
    dst->p7 = src->p7 + D_00008A00[3];
}

/* converts a part of a picture (in units of 16 pixels) to RGB. The handle is read as an int: reproduces the original source */
s32 sceMpegAvcCsc(s32 *mpeg, SceMpegYCbCrBuf *pic, CscRange *range, s32 width, void *dst) {
    CscAvcParam param;
    CscRange r;
    Buf694 *buf694;
    s32 ret;

    ret = func_00001FC8(mpeg);
    if (ret != 0)
        return ret;
    buf694 = ((MpegSys *)*mpeg)->buf694;
    param.height = pic->unk00[1];
    param.width = pic->unk00[0];
    param.unk8 = pic->unk00[2];
    param.unkC = pic->unk00[3];
    if (pic->bufs.p0 == 2) {
        buf694 += pic->index;
        AddPartOffsets(&param.bufs, &buf694->bufs);
    } else {
        AddPartOffsets(&param.bufs, &pic->bufs);
    }
    if ((range->x & 0xF) || (range->y & 0xF) || (range->w & 0xF) || (range->h & 0xF))
        return 0x806101FE;
    r.x = range->x >> 4;
    r.y = range->y >> 4;
    r.w = range->w >> 4;
    r.h = range->h >> 4;
    return sceMpegBaseCscAvcRange(dst, 0, &r, width, &param);
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcCsc);
#endif
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcCopyYCbCr);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
s32 sceMpegAvcDecodeYCbCr(SceMpeg *mp, SceMpegAu *au, SceMpegYCbCrBuf **ppBuf, s32 *piInit) {
    MpegSys *sys;
    s32 ret;
    s32 esBuf;
    VideoCtx *vctx;

    ret = func_00001FC8(mp);
    if (ret != 0)
        return ret;
    sys = mp->sys;
    vctx = sys->video;
    esBuf = func_00005A28(mp, au->pEsBuf);
    if (sys->unk6A4 == 0) {
        s32 pad = 16 - (au->iEsSize % 16);
        if (pad == 16)
            pad = 0;
        func_000060D0(esBuf, au->iEsSize + pad);
        au->iEsSize += pad;
    }
    vctx->unk24 = esBuf & 0x0FFFFFFF;
    vctx->unk28 = au->iEsSize;
    ret = func_00006124(vctx);
    au->iEsSize = 0;
    if (ret != 0)
        return ret;
    return func_00001874(mp, ppBuf, piInit);
}
#elif FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeYCbCr);
#endif

#if FW_VERSION == 152
s32 func_000016E0(SceMpeg *mp, SceMpegAu *au, SceMpegYCbCrBuf **ppBuf) {
    s32 iInit[4];
    VideoCtx *vctx = mp->sys->video;
    s32 ret = func_00001FC8(mp);
    if (ret == 0) {
        s32 saved = vctx->unk34;
        vctx->unk34 = 1;
        ret = sceMpegAvcDecodeYCbCr(mp, au, ppBuf, iInit);
        vctx->unk34 = saved;
    }
    return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000016E0);
#endif

#if FW_VERSION == 150
s32 func_000016F4(SceMpeg *mp, SceMpegAu *au, SceMpegYCbCrBuf **ppBuf) {
    s32 iInit[4];
    VideoCtx *vctx = mp->sys->video;
    s32 ret = func_00001FC8(mp);
    if (ret == 0) {
        s32 saved = vctx->unk34;
        vctx->unk34 = 1;
        ret = sceMpegAvcDecodeYCbCr(mp, au, ppBuf, iInit);
        vctx->unk34 = saved;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
#if FW_VERSION <= 152
s32 sceMpegAvcDecodeStopYCbCr(SceMpeg *mp, SceMpegYCbCrBuf **ppBuf, s32 *piInit) {
    s32 ret = sceMpegAvcDecodeFlush((void **)mp);
    if (ret != 0)
        return ret;
    return func_00001874(mp, ppBuf, piInit);
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeStopYCbCr);
#endif

#if FW_VERSION <= 152
s32 func_000017D0(u32 w, u32 h, u32 *out0, u32 *out1) {
    u32 mw, mh;
    if ((w & 0xF) != 0 || (h & 0xF) != 0)
        return (s32)0x806101FE;
    mw = w >> 4;
    mh = h >> 4;
    if (mw < 1 || mw > 30 || mh < 1 || mh > 17)
        return (s32)0x806101FE;
    if (mw & 1) {
        u32 a = (w >> 5) << 5;
        *out0 = ((a + 32) >> 1) * (mh << 3);
        *out1 = (a >> 1) * (mh << 3);
    } else {
        u32 v = ((w >> 5) << 4) * (mh << 3);
        *out0 = v;
        *out1 = v;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000017D0);
#endif
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001BC4);
#endif

#if FW_VERSION == 150 || FW_VERSION == 152
s32 sceMpegBaseYCrCbCopy(SceMpegYCbCrBuf *dst, CscAvcParam *src, s32 flags);

/* hands the decoded pictures out: as an index if the buffer asks for it, else as a copy */
s32 func_00001874(SceMpeg *mp, SceMpegYCbCrBuf **ppBuf, s32 *piInit) {
    MpegSys *sys;
    Buf694 *buf694;
    VideoInfo *info;
    CscAvcParam param;
    s32 i;
    s32 ret = 0;

    sys = mp->sys;
    buf694 = sys->buf694;
    info = sys->info;
    *piInit = info->unk20;
    for (i = 0; i < *piInit; i++, buf694++) {
        SceMpegYCbCrBuf *dst = ppBuf[i];

        if (dst == NULL)
            return 0x806101FE;
        dst->unk00[1] = (u32)info->unk8 >> 4;
        dst->unk00[0] = (u32)info->unkC >> 4;
        dst->unk00[2] = 0;
        dst->unk00[3] = 0;
        if (dst->bufs.p0 == 2) {
            dst->index = i;
        } else {
            param.height = info->unk8;
            param.width = info->unkC;
            param.unk8 = 0;
            param.unkC = 0;
            AddPartOffsets(&param.bufs, &buf694->bufs);
            ret = sceMpegBaseYCrCbCopy(dst, &param, 3);
            if (ret != 0)
                break;
        }
    }
    return ret;
}
#elif FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001874);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001CFC);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001DE4);
#endif

#if FW_VERSION < 201
s32 sceMpegAtracDecode(SceMpeg *mp, SceMpegAu *au, void *pcm, s32 _p3){
	int init = (int)_p3;
	AudioCtx *actx;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	actx = mp->sys->unk6C4;
	if (init == 1) {
		ret = func_00008958(actx, mp->sys->unk6BC, mp->sys->unk6C0, (AudioParam2 *)((char *)au->pEsBuf + 2), (AudioParam4 *)((char *)au->pEsBuf + 4));
		if (ret != 0)
			return ret;
	}
	actx->unk18 = (int)au->pEsBuf;
	actx->unk20 = (int)pcm;
	return func_00006518(actx);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAtracDecode);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000D5C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000E04);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000F10);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000F78);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00000FE8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001058);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000012D4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000145C);

void func_000014A0(s32 arg0, s32 arg1) {
    func_00000E04(arg0, 0, arg1);
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000014C0);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001548);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001674);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001738);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001954);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000019E4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001A88);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001B00);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001B64);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001C08);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001CB8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001D60);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001E54);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009B68);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009BFC);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009A64);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009010);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009784);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_0000919C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009B70);
#endif

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009B88);

INCLUDE_RODATA("nonmatchings/mpeg_vsh", D_00009B98);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001E8C);
#endif

#if FW_VERSION <= 152
s32 sceMpegQueryStreamOffset(void *arg0, u8 *buf, u32 *offset) {
    u8 *ctx = *(u8 **)arg0;
    s32 ret;
    u32 off;

    if (func_00006884((const char *)ctx, (const char *)&D_00009B98) == 0) {
        if (memcmp(buf, "PSMF", 4) != 0) {
            ret = 0x806101FE;
            goto err;
        }
        ret = func_00002040(buf);
        *(s32 *)(ctx + 0xC) = ret;
        if (ret < 0) {
            ret = 0x80610002;
            goto err;
        }
        off = func_00009568((s32)(buf + 8));
        *offset = off;
        if ((off & 0x7FF) == 0) {
            if (off != 0) {
                ret = 0;
                goto done;
            }
        }
        ret = 0x806101FE;
        goto err;
    }
    ret = 0x806101FE;
err:
    *offset = 0;
done:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegQueryStreamOffset);
#endif

#if FW_VERSION < 152
s32 func_00001FC8(s32 *arg0) {
    return (-(func_00006884(*arg0, (s32) &D_00009B98) == 0) & 0x7F9EFE02) - 0x7F9EFE02;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 func_00001FC8(s32 *arg0) {
    return (func_00006884(*arg0, (s32) &D_00009B98) == 0) ? 0 : 0x806101FE;
}
#endif

#if FW_VERSION == 271
s32 func_00001F8C(s32 arg0, s32 *arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00009568(arg0 + 0xC);
    *arg1 = temp_v0;
    var_v0 = 0;
    if (temp_v0 & 0x7FF) {
        *arg1 = 0;
        var_v0 = 0x806101FE;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
s32 sceMpegQueryStreamSize(void *addr, void * _p1)
{
	unsigned int * size = (unsigned int *)_p1;
	int ret = 0;

	*size = func_00009568((char *)addr + 12);
	if ((*size & 0x7FF) != 0) {
		*size = 0;
		ret = SCE_MPEG_ERROR_INVALID_VALUE;
	}
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegQueryStreamSize);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001EFC);

s32 func_00001FC8(s32 *arg0) {
    return (func_00009194(*arg0, (s32) &D_00009B98) == 0) ? 0 : 0x806101FE;
}

s32 func_00001FFC(s32 arg0, s32 *arg1) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00009568(arg0 + 0xC);
    *arg1 = temp_v0;
    var_v0 = 0;
    if (temp_v0 & 0x7FF) {
        *arg1 = 0;
        var_v0 = 0x806101FE;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 152
int func_00002040(void *addr)
{
	char *ver = (char *)addr + 4;

	if (memcmp(ver, "0012", 4) == 0)
		return 0;
	if (memcmp(ver, "0013", 4) == 0)
		return 1;
	if (memcmp(ver, "0014", 4) == 0)
		return 2;
	return -1;
}
#endif

#if FW_VERSION == 152
int func_00002040(void *addr)
{
	char *ver = (char *)addr + 4;

	if (func_000072B0(ver, "0012", 4) == 0)
		return 0;
	if (func_000072B0(ver, "0013", 4) == 0)
		return 1;
	if (func_000072B0(ver, "0014", 4) == 0)
		return 2;
	return -1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00002040);
#else
void *func_00001310(unsigned int id, MpegSys *sys, int kind)
{
	int ch;

	if ((id & 0xFFFFE000) == 0xBF01E000) {
		ch = ((id & ~0xBF01E000) << 16) >> 24;
		if (kind == 1)
			return &sys->streams[ch];
		return &sys->streams64[ch];
	}
	if ((id & 0xE0000000) == 0xE0000000) {
		ch = (id & ~0xE0000000) >> 24;
		if (kind == 1)
			return &sys->streams[0x10 + ch];
		return &sys->streams64[0x10 + ch];
	}
	if ((id & 0xFFF00000) == 0xBD000000) {
		ch = (id & ~0xBD000000) >> 16;
		if (kind == 1)
			return &sys->streams[0x20 + ch];
		return &sys->streams64[0x20 + ch];
	}
	if ((id & 0xFFE00000) == 0xBD800000) {
		ch = (id & ~0xBD800000) >> 16;
		if (kind == 1)
			return &sys->streams[0x40 + ch];
		return &sys->streams64[0x40 + ch];
	}
	if ((id & 0xFFF00000) == 0xBD100000) {
		ch = (id & ~0xBD100000) >> 16;
		if (kind == 1)
			return &sys->streams[0x30 + ch];
		return &sys->streams64[0x30 + ch];
	}
	if ((id & 0xFFF00000) == 0xBD200000) {
		ch = (id & ~0xBD200000) >> 16;
		if (kind == 1)
			return &sys->streams[0x60 + ch];
		return &sys->streams64[0x60 + ch];
	}
	return (void *)-1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00001310);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000020E8);
#endif

#if FW_VERSION < 201
int func_000022B4(StreamEntry *l, int start, int count, SceMpegAuInfo *dst, int *out)
{
	AuNode2 *node;
	int i;
	int n;

	*out = 0;
	if (l->head == (AuNode2 *)-1)
		return SCE_MPEG_ERROR_INVALID_VALUE;
	if (start >= l->num)
		return 0;
	node = l->head;
	for (i = 0; i < start; i++)
		node = node->next;
	n = l->num - start;
	n = (count < n) ? count : n;
	for (i = 0; i < n; i++) {
		__builtin_memcpy(&dst[i], &node->info, sizeof(SceMpegAuInfo));
		node = node->next;
	}
	*out = n;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000022B4);
#endif

#if FW_VERSION <= 152
typedef struct MpegNode {
    struct MpegNode *next;
    struct MpegNode *prev;
} MpegNode;

typedef struct MpegList {
    MpegNode *tail;
    MpegNode *head;
    s32 unk8;
    s32 count;
} MpegList;

s32 func_0000237C(MpegList *list, s32 n, s32 *outCount)
{
    MpegNode *p;
    s32 cnt;
    s32 i;

    *outCount = 0;
    if (list->head == (MpegNode *)-1)
        return 0x806101FE;
    p = list->head;
    cnt = list->count;
    if (cnt > n)
        cnt = n;
    for (i = 0; i < cnt; i++) {
        MpegNode *next = p->next;
        p->prev = (MpegNode *)-1;
        p->next = (MpegNode *)-1;
        p = next;
        list->count--;
    }
    *outCount = cnt;
    list->head = p;
    if (list->count == 0) {
        list->tail = (MpegNode *)-1;
        list->head = (MpegNode *)-1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000237C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00002350);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000026B8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000027CC);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00002970);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000302C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003098);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003220);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003360);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000034F0);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003508);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003524);

s32 func_000035FC(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
static __inline__ void BitInit(BitReader *br, unsigned char *p, unsigned char *start, int size)
{
	br->bits = 0;
	br->pos = 0;
	br->base = p;
	br->p = p;
	br->avail = 0;
	br->start = start;
	br->end = start + size;
	br->unk1C = size;
	BitFill(br, 0);
}

/* a start code other than pack header and end of stream */
static __inline__ int IsPacketStart(unsigned int bits)
{
	if ((bits >> 8) != 1)
		return 0;
	if (bits == 0x1BA)
		return 0;
	if (bits == 0x1B9)
		return 0;
	return 1;
}

/* parses up to num packets of the ring buffer; *out = packets done */
int func_000015FC(SceMpeg *mp, SceMpegRingbuffer *rb, int num, int *out)
{
	MpegSys *sys = mp->sys;
	BitReader br;
	MpegPacket pkt;
	BitReader *pr;
	MpegPacket *pp;
	StreamEntry *e;
	AuNode2 *node;
	int bits;
	int size;
	int ret;
	int pack;
	int i;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	*out = 0;
	if (rb->iPackSize != 0x800)
		return SCE_MPEG_ERROR_INVALID_VALUE;
	pack = func_00003674(rb); /* reused below as the ring index: reproduces the original source */
	if (num > pack)
		num = pack;
	size = num * rb->iPackSize;
	if (size == 0)
		return 0;
	func_000079D8(sys->sema);
	BitInit(&br, (unsigned char *)rb->pBuf + rb->iRead * rb->iPackSize, rb->pBuf, rb->iPackNum * rb->iPackSize);
	bits = size * 8;
	pr = &br;
	do {
		if (pr->bits == 0x1BA)
			func_000019B0(pr, &pkt.ph);
		pp = &pkt;
		for (i = 0; IsPacketStart(pr->bits) && pr->pos < bits; i++) {
			if (func_000029AC(pr, &pp->info) < 0) {
				func_00007A68(sys->sema);
				return 0x80618007;
			}
			if (pr->pos <= bits) {
				e = func_00001310(pp->info.streamId, sys, 1);
				if (e != (StreamEntry *)-1 && e->stream != (MpegStream *)-1) {
					pack = rb->iRead + *out * rb->iPackSize / rb->iPackSize;
					if (pack >= rb->iPackNum)
						pack -= rb->iPackNum;
					node = sys->pack[pack].node;
					if (i >= 2) {
						func_00007A68(sys->sema);
						return 0x80618007;
					}
					node += i;
					node->prev = e->tail;
					node->next = (AuNode2 *)-1;
					if (e->tail != (AuNode2 *)-1)
						e->tail->next = node;
					e->tail = node;
					__builtin_memcpy(&node->info, &pp->info, sizeof(SceMpegAuInfo));
					if (e->head == (AuNode2 *)-1)
						e->head = e->tail;
					e->num++;
				}
				*out = ((unsigned int)pr->pos >> 3) / rb->iPackSize;
			}
		}
		if (pr->pos >= bits) {
			if (((unsigned int)pr->pos >> 3) % rb->iPackSize != 0) {
				func_00007A68(sys->sema);
				return 0x80618007;
			}
			func_00007A68(sys->sema);
			return 0;
		}
	} while (pr->bits == 0x1BA);
	func_00007A68(sys->sema);
	if (((unsigned int)pr->pos >> 3) % rb->iPackSize != 0)
		return 0x80618007;
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000015FC);
#endif

#if FW_VERSION < 201
int func_000019B0(BitReader *br, PackHeader *ph)
{
	unsigned int a, b, c, n, e;
	unsigned int i;

	BitFill(br, 34);
	a = br->bits >> 29;
	BitFill(br, 3);
	BitFill(br, 1);
	b = br->bits >> 17;
	BitFill(br, 15);
	BitFill(br, 1);
	c = br->bits >> 17;
	BitFill(br, 15);
	BitFill(br, 1);
	e = br->bits >> 23;
	BitFill(br, 9);
	ph->unk[0] = e;
	BitFill(br, 30);
	n = br->bits >> 29;
	BitFill(br, 3);
	ph->unk[1] = (a << 30) | (b << 15) | c;
	ph->unk[2] = a >> 2;
	for (i = 0; i < n; i++)
		BitFill(br, 8);
	if (br->bits == 0x1BB) {
		ph->unk[3] = 1;
		BitFill(br, 56);
		func_00003A8C(br, 40);
		while ((br->bits >> 31) == 1)
			func_00003A8C(br, 24);
	} else
		ph->unk[3] = 0;
	return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000019B0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000029AC);
#endif

#if FW_VERSION < 201
/* reads the next n bits */
static __inline__ unsigned int BitGet(BitReader *br, int n)
{
	unsigned int v = br->bits >> (32 - n);

	BitFill(br, n);
	return v;
}

/* address of the current byte in the ring buffer */
static __inline__ unsigned char *BitPtr(BitReader *br)
{
	unsigned char *p = br->base + ((unsigned int)br->pos >> 3);

	if (p >= br->end)
		p -= br->unk1C;
	return p;
}

/* skips n bytes */
static __inline__ void BitSkip(BitReader *br, int n)
{
	br->bits = 0;
	br->avail = 0;
	br->pos += n * 8;
	br->p = br->base + ((unsigned int)br->pos >> 3);
	if (br->p >= br->end)
		br->p -= br->unk1C;
	BitFill(br, 0);
}

/* parses one PES packet (ISO 13818-1, 2.4.3.7): stream id, time stamps, position and size of the payload */
int func_000029AC(BitReader *br, SceMpegAuInfo *info)
{
	unsigned int ptsDts, escr, flags, ext, headerLen;
	unsigned int a, b, c;
	unsigned int start;
	unsigned int privateData, packHeader, seqCounter, pStd, ext2;
	unsigned int n, i;
	int rest;
	int len;

	info->packet = BitPtr(br);
	BitFill(br, 24);
	info->streamId = BitGet(br, 8) << 24;
	info->packetSize = BitGet(br, 16);
	info->dtsMSB = -1;
	info->ptsMSB = -1;
	info->dts = -1;
	info->pts = -1;
	if (info->streamId != 0xBC000000 && info->streamId != 0xBE000000 && info->streamId != 0xBF000000
	    && info->streamId != 0xF0000000 && info->streamId != 0xF1000000 && info->streamId != 0xFF000000
	    && info->streamId != 0xF2000000 && info->streamId != 0xF8000000) {
		BitFill(br, 2);
		info->scrambling = BitGet(br, 2);
		BitFill(br, 4);
		ptsDts = BitGet(br, 2);
		escr = BitGet(br, 1);
		flags = BitGet(br, 4);
		ext = BitGet(br, 1);
		headerLen = BitGet(br, 8);
		start = br->pos;
		if (ptsDts & 2) {
			BitFill(br, 4);
			a = BitGet(br, 3);
			BitFill(br, 1);
			b = BitGet(br, 15);
			BitFill(br, 1);
			c = BitGet(br, 15);
			BitFill(br, 1);
			info->pts = (a << 30) | (b << 15) | c;
			info->ptsMSB = a >> 2;
		}
		if (ptsDts == 3) {
			BitFill(br, 4);
			a = BitGet(br, 3);
			BitFill(br, 1);
			b = BitGet(br, 15);
			BitFill(br, 1);
			c = BitGet(br, 15);
			BitFill(br, 1);
			info->dts = (a << 30) | (b << 15) | c;
			info->dtsMSB = a >> 2;
		}
		if (escr == 1)
			BitFill(br, 48);
		if (flags != 0) {
			/* ES rate, trick mode, copy info and CRC: total number of bits */
			n = D_00009BC8[flags];
			BitFill(br, n);
		}
		if (ext == 1) {
			privateData = BitGet(br, 1);
			packHeader = BitGet(br, 1);
			seqCounter = BitGet(br, 1);
			pStd = BitGet(br, 1);
			BitFill(br, 3);
			ext2 = BitGet(br, 1);
			if (privateData == 1) {
				BitFill(br, 48);
				BitFill(br, 48);
				BitFill(br, 32);
			}
			if (packHeader == 1)
				return 0x80618007;
			if (seqCounter == 1)
				BitFill(br, 16);
			if (pStd == 1)
				BitFill(br, 16);
			if (ext2 == 1) {
				BitFill(br, 1);
				n = BitGet(br, 7);
				for (i = 0; i < n; i++)
					BitFill(br, 8);
			}
		}
		rest = headerLen - ((br->pos - start) >> 3);
		if (rest != 0)
			BitSkip(br, rest);
		len = info->packetSize - headerLen - 3;
		info->size = len;
		info->data = BitPtr(br);
		if (info->streamId == 0xBD000000) {
			info->streamId |= BitGet(br, 24);
			len -= 3;
		}
		if (len != 0)
			BitSkip(br, len);
	} else if (info->streamId == 0xBC000000 || info->streamId == 0xBF000000 || info->streamId == 0xF0000000
	    || info->streamId == 0xF1000000 || info->streamId == 0xFF000000 || info->streamId == 0xF2000000
	    || info->streamId == 0xF8000000) {
		len = info->packetSize;
		if (info->streamId == 0xBF000000) {
			info->data = BitPtr(br);
			info->size = len;
			info->streamId |= BitGet(br, 24);
			len -= 3;
		}
		if (len != 0)
			BitSkip(br, len);
	} else if (info->streamId == 0xBE000000) {
		if (info->packetSize != 0)
			BitSkip(br, info->packetSize);
	}
	return 1;
}
#endif

#if FW_VERSION < 201
void func_00003A8C(BitReader *br, int n)
{
	br->bits <<= n;
	br->avail -= n;
	while (br->avail < 25) {
		br->bits |= *br->p << (24 - br->avail);
		br->p++;
		if (br->p >= br->end)
			br->p = br->start;
		br->avail += 8;
	}
	br->pos += n;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003A8C);
#endif

#if FW_VERSION < 201
int sceMpegRingbufferPut(SceMpegRingbuffer *rb, int num, int avail)
{
	int ret, out, n;

	n = func_00003B90(rb, num, avail);
	ret = n;
	if (ret < 0)
		return ret;
	ret = func_000015FC(rb->mp, rb, n, &out);
	if (ret < 0)
		return ret;
	if (n != out)
		return SCE_MPEG_ERROR_INVALID_VALUE;
	ret = func_000036DC(rb, n);
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegRingbufferPut);
#endif

#if FW_VERSION < 271
#if FW_VERSION < 201
/* sceMpegRingbufferPut: let the callback fill up to min(num, avail) packets; the semaphore is released around it */
s32 func_00003B90(SceMpegRingbuffer *rb, s32 num, s32 avail) {
    SceMpeg *mp = rb->mp;
    MpegSys *sys = mp->sys;
    int (*cb)(void *, int, void *);
    s32 total;
    s32 ret;
    s32 chunk;
    s32 n;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    num = (num > avail) ? avail : num;
    cb = rb->callback;
    func_000079D8(sys->sema);
    total = 0;
    while (num > 0) {
        chunk = num;
        if (rb->iWrite + chunk > rb->iPackNum) {
            chunk = rb->iPackNum - rb->iWrite;
        }
        if (cb != NULL) {
            func_00007A68(sys->sema);
            n = cb((u8 *)rb->pBuf + rb->iWrite * rb->iPackSize, chunk, rb->pCallbackData);
            func_000079D8(sys->sema);
            if (n < 0) {
                if (total > 0) {
                    n = 0;
                } else {
                    func_00007A68(sys->sema);
                    return n;
                }
            }
        } else {
            func_00007A68(sys->sema);
            return 0x80610103;
        }
        total += n;
        rb->iWrite += n;
        if (rb->iWrite == rb->iPackNum) {
            rb->iWrite = 0;
        }
        rb->iDataPackNum += n;
        num -= n;
        if (n == 0) {
            break;
        }
    }
    func_00007A68(sys->sema);
    return total;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003B90);
#endif
#endif

#if FW_VERSION <= 152
s32 sceMpegRingbufferAvailableSize(SceMpegRingbuffer *rb){
    SceMpeg *mp = rb->mp;
    MpegSys *sys = mp->sys;
    s32 pos;
    s32 ret;
    s32 i;
    s32 used;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    func_000079D8(sys->sema);
    if (rb->iDataPackNum == rb->iPackNum) {
        func_00007A68(sys->sema);
        return 0;
    }
    pos = rb->iRead;
    for (i = 0; i < 0x70; i++) {
        StreamEntry *e = &sys->streams[i];
        if (e->stream == (MpegStream *)-1) {
            continue;
        }
        if (e->head == (AuNode2 *)-1) {
            continue;
        }
        func_00003794(rb, &pos, (s32)e->head->info.data);
        if (pos == -1) {
            break;
        }
    }
    if (pos == -1) {
        used = rb->iPackNum - rb->iDataPackNum;
    } else if (rb->iWrite < rb->iRead) {
        used = rb->iRead - pos;
    } else if (rb->iRead >= pos) {
        used = rb->iRead - pos;
    } else {
        used = (rb->iPackNum - pos) + rb->iRead;
    }
    ret = (rb->iPackNum - rb->iDataPackNum) - used;
    func_00007A68(sys->sema);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegRingbufferAvailableSize);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpeg_C2F02CDD);
#endif

#if FW_VERSION < 201
int sceMpegRingbufferQueryMemSize(int packNum)
{
	return (packNum << 11) + packNum * 0x68;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegRingbufferQueryMemSize);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegRingbufferQueryPackNum);
#endif

#if FW_VERSION < 271
#if FW_VERSION < 201
s32 sceMpegRingbufferConstruct(SceMpegRingbuffer *rb, s32 packs, void *buf, s32 size, int (*callback)(void *pBuf, int iPackNum, void *data), void *cbArg) {
    s32 bytes = packs * 0x800;

    if (size < bytes + packs * 0x68) {
        return 0x80610022;
    }
    func_000079D8(D_00007F0C);
    rb->pBuf = buf;
    buf = (u8 *)buf + bytes;
    rb->pPack = buf;
    rb->iPackNum = packs;
    rb->callback = callback;
    rb->pCallbackData = cbArg;
    rb->iRead = rb->iWrite = rb->iDataPackNum = 0;
    rb->iPackSize = 0x800;
    rb->mp = NULL;
    func_00007A68(D_00007F0C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegRingbufferConstruct);
#endif

s32 sceMpegRingbufferDestruct(void *arg0) {
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000023FC);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00002764);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00002878);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00002A1C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000309C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003108);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003290);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000033D0);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003560);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003578);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003594);

s32 func_0000366C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003674);
#else
s32 func_00003674(MvRingBuf *arg0) {
    s32 *temp_v1;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_v0;
    MvRingBuf *temp_s2;

    temp_v1 = arg0->unk28;
    temp_s2 = *temp_v1;
    temp_v0 = func_00001FC8(temp_v1);
    if (temp_v0 != 0) {
        var_v0 = temp_v0;
    } else {
        func_000079D8(temp_s2->semaId);
        temp_s0 = arg0->count;
        func_00007A68(temp_s2->semaId);
        var_v0 = temp_s0;
    }
    return var_v0;
}

int func_000036DC(SceMpegRingbuffer *rb, int num)
{
	MpegSys *sys = rb->mp->sys;
	int ret;
	int avail;
	int left;
	int chunk;
	int n;

	ret = func_00001FC8(rb->mp);
	if (ret != 0)
		return ret;
	func_000079D8(sys->sema);
	avail = rb->iDataPackNum;
	n = (avail < num) ? avail : num;
	for (left = n; left > 0; left -= chunk) {
		chunk = left;
		if (rb->iPackNum < rb->iRead + left)
			chunk = rb->iPackNum - rb->iRead;
		rb->iRead += chunk;
		if (rb->iRead == rb->iPackNum)
			rb->iRead = 0;
	}
	rb->iDataPackNum = avail - n;
	func_00007A68(sys->sema);
	return n;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000036DC);
#else
void func_00003794(SceMpegRingbuffer *rb, int *pos, int addr)
{
	int d = addr - (int)rb->pBuf;
	int idx = d / rb->iPackSize;
	int w = rb->iWrite;

	if (idx == w && d > 0) {
		*pos = -1;
		return;
	}
	if (rb->iWrite < rb->iRead) {
		if (idx < *pos)
			*pos = idx;
	} else if (rb->iWrite < idx) {
		if (rb->iRead >= *pos || idx < *pos)
			*pos = idx;
	} else {
		if (rb->iRead >= *pos && idx < rb->iRead && idx < *pos)
			*pos = idx;
	}
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003794);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003844);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004D2C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003BAC);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003C54);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003D0C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegFlushAu);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpeg_5AC68A41);
#endif

#if FW_VERSION <= 152
s32 sceMpegGetPcmAu(SceMpeg *mp, MpegStream *stream, SceMpegAu *au, u32 *attrOut){
    MpegSys *sys = mp->sys;
    SceMpegAuInfo auInfo;
    s32 count;
    StreamEntry *e;
    u8 *hdr;
    s32 ret;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    func_000079D8(sys->sema);
    e = func_00001310(stream->id, mp->sys, 1);
    if (e == (StreamEntry *)-1) {
        func_00007A68(sys->sema);
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    func_000022B4(e, 0, 1, &auInfo, &count);
    if (count != 1) {
        func_00007A68(sys->sema);
        return 0x80618001;
    }
    if (stream->unk2C == 0) {
        au->iEsSize = 0;
        for (;;) {
            func_000022B4(e, 0, 1, &auInfo, &count);
            if (count != 1) {
                func_00007A68(sys->sema);
                return 0x80618001;
            }
            hdr = auInfo.data;
            if (stream->unk18 & 1) {
                stream->unk1C = func_00009530(hdr + 2);
                if (stream->unk1C == -1) {
                    func_0000237C(e, 1, &count);
                    continue;
                }
                au->ptsMSB = auInfo.ptsMSB;
                au->pts = auInfo.pts;
                au->dtsMSB = auInfo.dtsMSB;
                au->dts = auInfo.dts;
                stream->unk18 = 0;
            } else {
                au->dtsMSB = -1;
                au->ptsMSB = -1;
                au->dts = -1;
                au->pts = -1;
            }
            break;
        }
        if (attrOut != NULL) {
            *attrOut = hdr[1];
        }
        stream->unk24 = (hdr[1] & 0xF) * 160;
    }
    ret = func_00004D2C(mp, stream, 2, au);
    func_00007A68(sys->sema);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegGetPcmAu);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000050DC);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005444);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004694);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000047A8);
#endif

#if FW_VERSION < 201
s32 sceMpeg_D4DD6E75(SceMpeg *mp, MpegStream *stream, SceMpegAu *au, s32 *outPtr){
    MpegSys *sys = mp->sys;
    SceMpegAuInfo auInfo;
    s32 count;
    StreamEntry *e;
    s32 ret;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    func_000079D8(sys->sema);
    e = func_00001310(stream->id, mp->sys, 1);
    if (e == (StreamEntry *)-1) {
        func_00007A68(sys->sema);
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    func_000022B4(e, 0, 1, &auInfo, &count);
    if (count != 1) {
        func_00007A68(sys->sema);
        return 0x80618001;
    }
    if (stream->unk2C == 0 || stream->unk38 != 0) {
        s32 off;
        s32 avail;
        u8 *dst;
        s32 pktIdx;

        if (stream->unk2C == 0) {
            au->iEsSize = 0;
            for (;;) {
                func_000022B4(e, 0, 1, &auInfo, &count);
                if (count != 1) {
                    func_00007A68(sys->sema);
                    return 0x80618001;
                }
                if (auInfo.ptsMSB != 0xFFFFFFFFU || auInfo.pts != 0xFFFFFFFFU ||
                    auInfo.dtsMSB != 0xFFFFFFFFU || auInfo.dts != 0xFFFFFFFFU) {
                    break;
                }
                func_0000237C(e, 1, &count);
            }
        }
        func_000022B4(e, 0, 1, &auInfo, &count);
        if (count != 1) {
            func_00007A68(sys->sema);
            return 0x80618001;
        }
        if (stream->unk18 & 1) {
            stream->unk1C = 0;
            au->ptsMSB = auInfo.ptsMSB;
            au->pts = auInfo.pts;
            au->dtsMSB = auInfo.dtsMSB;
            au->dts = auInfo.dts;
            stream->unk18 = 0;
        }
        off = stream->unk1C + 2;
        avail = auInfo.size - off;
        if (stream->unk38 == 0) {
            stream->unk38 = 4;
        }
        dst = &stream->hdr[4 - stream->unk38];
        pktIdx = 1;
        for (;;) {
            if (avail >= stream->unk38) {
                __builtin_memcpy(dst, auInfo.data + off, stream->unk38);
                stream->unk38 = 0;
                stream->unk24 = func_00009568(stream->hdr) - stream->unk2C + 4;
                break;
            }
            __builtin_memcpy(dst, auInfo.data + off, avail);
            dst += avail;
            stream->unk38 -= avail;
            func_000022B4(e, pktIdx, 1, &auInfo, &count);
            pktIdx++;
            if (count != 1) {
                stream->unk24 = 4;
                stream->unk34 = 1;
                break;
            }
            off = 2;
            avail = auInfo.size - 2;
        }
    }
    ret = func_00004D2C(mp, stream, 5, au);
    func_00007A68(sys->sema);
    if (ret == 0 && outPtr != NULL) {
        *outPtr = sceMpeg_C345DED2((s32)au->pEsBuf, 4);
    }
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpeg_D4DD6E75);
#endif

#if FW_VERSION < 201
s32 sceMpeg_C345DED2(s32 _p0, s32 _p1)
{
	unsigned char * p = (unsigned char *)_p0;
	int type = (int)_p1;
	unsigned char *ret;

	switch (type) {
	case 1:
		ret = p + 0xE;
		break;
	case 2:
		if (p[0xD] & 2)
			ret = p + 0x12;
		else
			ret = NULL;
		break;
	case 0x1F40:
		ret = sceMpeg_C345DED2(p, 2);
		if (ret == NULL)
			ret = sceMpeg_C345DED2(p, 1);
		ret += 6;
		break;
	case 3:
		if (p[0xD] & 1)
			ret = sceMpeg_C345DED2(p, 0x1F40);
		else
			ret = NULL;
		break;
	case 4:
		ret = sceMpeg_C345DED2(p, 0x1F40);
		if (p[0xD] & 1)
			ret += 0x40;
		break;
	case 5:
		if (p[0xD] & 2) {
			ret = sceMpeg_C345DED2(p, 0x1F40);
			ret -= 2;
			ret = p + func_00009530(ret);
		} else {
			ret = NULL;
		}
		break;
	default:
		ret = NULL;
		break;
	}
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpeg_C345DED2);
#endif

#if FW_VERSION <= 152
s32 sceMpegGetAtracAu(SceMpeg *mp, MpegStream *stream, SceMpegAu *au, void *_p3){
    void **outPtr = (void **)_p3;
    MpegSys *sys = mp->sys;
    SceMpegAuInfo auInfo;
    s32 count;
    StreamEntry *e;
    s32 ret;

    ret = func_00001FC8(mp);
    if (ret != 0) {
        return ret;
    }
    func_000079D8(sys->sema);
    e = func_00001310(stream->id, mp->sys, 1);
    if (e == (StreamEntry *)-1) {
        func_00007A68(sys->sema);
        return SCE_MPEG_ERROR_INVALID_VALUE;
    }
    func_000022B4(e, 0, 1, &auInfo, &count);
    if (count != 1) {
        func_00007A68(sys->sema);
        return 0x80618001;
    }
    if (stream->unk2C == 0 || stream->unk38 != 0) {
        s32 off;
        s32 avail;
        u8 *dst;
        s32 pktIdx;

        if (stream->unk2C == 0) {
            au->iEsSize = 0;
        }
        for (;;) {
            func_000022B4(e, 0, 1, &auInfo, &count);
            if (count != 1) {
                func_00007A68(sys->sema);
                return 0x80618001;
            }
            {
                u8 *hdr = auInfo.data;
                if (stream->unk18 & 1) {
                    stream->unk1C = func_00009530(hdr + 2);
                    if (stream->unk1C == -1) {
                        func_0000237C(e, 1, &count);
                        continue;
                    }
                    au->ptsMSB = auInfo.ptsMSB;
                    au->pts = auInfo.pts;
                    au->dtsMSB = auInfo.dtsMSB;
                    au->dts = auInfo.dts;
                    stream->unk18 = 0;
                } else {
                    au->dtsMSB = -1;
                    au->ptsMSB = -1;
                    au->dts = -1;
                    au->pts = -1;
                }
            }
            break;
        }
        off = stream->unk1C + 4;
        avail = auInfo.size - off;
        if (stream->unk38 == 0) {
            stream->unk38 = 4;
        }
        dst = &stream->hdr[4 - stream->unk38];
        pktIdx = 1;
        for (;;) {
            if (avail >= stream->unk38) {
                __builtin_memcpy(dst, auInfo.data + off, stream->unk38);
                stream->unk38 = 0;
                stream->unk24 = func_000055EC(stream->hdr) - stream->unk2C + 8;
                break;
            }
            __builtin_memcpy(dst, auInfo.data + off, avail);
            dst += avail;
            stream->unk38 -= avail;
            func_000022B4(e, pktIdx, 1, &auInfo, &count);
            pktIdx++;
            if (count != 1) {
                stream->unk24 = 4;
                stream->unk34 = 1;
                break;
            }
            off = 4;
            avail = auInfo.size - 4;
        }
    }
    ret = func_00004D2C(mp, stream, 1, au);
    func_00007A68(sys->sema);
    if (ret == 0 && outPtr != NULL) {
        *outPtr = (u8 *)au->pEsBuf + 8;
    }
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegGetAtracAu);
#endif

#if FW_VERSION >= 102 && FW_VERSION <= 152
s32 func_000050D8(SceMpegRingbuffer *rb, u32 p1, u32 p2) {
    u32 pktSize = rb->iPackSize;
    u32 base = (u32)rb->pBuf;
    u32 end = base + pktSize * rb->iPackNum;
    u32 readPtr = base + pktSize * rb->iRead;
    u32 writePtr = base + pktSize * rb->iWrite;

    if (p1 < base || p1 > end || p2 < base || p2 > end) {
        return 0x80618007;
    }
    if (writePtr < readPtr) {
        if (p1 < p2) {
            return 1;
        }
        if (p1 == p2) {
            return 2;
        }
        return 3;
    }
    if ((p1 >= base && p1 <= readPtr) && (p2 >= base && p2 <= readPtr)) {
        if (p1 < p2) {
            return 1;
        }
        if (p1 == p2) {
            return 2;
        }
        return 3;
    }
    if ((p1 >= writePtr && p1 <= end) && (p2 >= writePtr && p2 <= end)) {
        if (p1 < p2) {
            return 1;
        }
        if (p1 == p2) {
            return 2;
        }
        return 3;
    }
    if (p1 < p2) {
        return 3;
    }
    return 1;
}
#elif FW_VERSION > 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000050D8);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004BA8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004EF8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004FD8);
#endif

#if FW_VERSION < 201
s32 sceMpegGetAvcAu(void *arg0, void *arg1, void *arg2, void *arg3) {
    SceMpeg *mp = arg0;
    MpegStream *stream = arg1;
    SceMpegAu *au = arg2;
    u32 *attrOut = arg3;
    MpegSys *sys = mp->sys;
    SceMpegAuInfo info;
    SceMpegAuInfo pairInfo;
    s32 count;
    StreamEntry *e;
    StreamEntry *pair;
    void *hdr;
    u8 *nal;
    s32 ret;

    ret = func_00001FC8(mp);
    if (unlikely(ret != 0))
        return ret;
    if (stream->pair == (StreamEntry *)-1)
        return 0x806101FE;
    func_000079D8(sys->sema);
    e = func_00001310(stream->id, mp->sys, 1);
    if (e == (StreamEntry *)-1) {
        func_00007A68(sys->sema);
        return 0x80618001;
    }
    for (;;) {
        func_000022B4(e, 0, 1, &info, &count);
        if (count != 1)
            goto no_au;
        if (stream->unk2C == 0) {
            au->iEsSize = 0;
            if (stream->unk10 == 0x7FFF) {
                pair = stream->pair;
                au->ptsMSB = info.ptsMSB;
                au->pts = info.pts;
                au->dtsMSB = info.dtsMSB;
                au->dts = info.dts;
                func_000022B4(pair, 0, 1, &pairInfo, &count);
                if (count != 1) {
                no_au:
                    func_00007A68(sys->sema);
                    return 0x80618001;
                }
                if (func_000050D8(sys->rb, (s32)info.data, (s32)pairInfo.data) == 1) {
                    func_00007A68(sys->sema);
                    ret = sceMpegNextAvcRpAu(mp, stream);
                    if (unlikely(ret != 0)) {
#if FW_VERSION < 152
                        if (ret != 0x80618004)
                            return ret;
                        return 0x80618001;
#else
                        return ret == 0x80618004 ? 0x80618001 : ret;
#endif
                    }
                    func_000079D8(sys->sema);
                    continue;
                }
                func_0000237C(pair, 1, &count);
                if ((u32)pairInfo.size <= 0x800) {
                    memcpy(stream->unkC, (void *)pairInfo.data, pairInfo.size);
                    stream->unk10 = 0;
                    stream->unk1C = 0;
                } else {
                    func_00007A68(sys->sema);
                    return 0x80618007;
                }
            } else {
                au->dtsMSB = -1;
                au->ptsMSB = -1;
                au->dts = -1;
                au->pts = -1;
            }
            nal = func_00005694(func_000056FC((s32)stream->unkC), stream->unk10);
            stream->unk24 = func_00005664((s32)nal);
            hdr = stream->unkC;
        } else {
            hdr = stream->unkC;
        }
        break;
    }
    nal = func_00005694(func_000056FC((s32)hdr), stream->unk10);
    if (func_00005B88(nal) == 0 || (sys->unkC == 0 && stream->unk10 == func_0000568C(func_000056FC((s32)hdr)) - 1))
        stream->unk30 &= 0x7FFFFFFF;
    else
        stream->unk30 |= 0x80000000;
    if (attrOut != NULL) {
        *attrOut = (u32)stream->unk30 >> 31;
        *attrOut |= func_00005614(nal) << 1;
    }
    ret = func_00004D2C(mp, stream, 0, au);
    if (ret == 0) {
        if ((u32)stream->unk10 < (u32)(func_0000568C(func_000056FC((s32)hdr)) - 1))
            stream->unk10++;
        else
            stream->unk10 = 0x7FFF;
    }
    func_00007A68(sys->sema);
    return ret;
}
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegGetAvcAu);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegGetAvcEsAu);

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegGetAvcNalAu);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003C1C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003CC4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003D7C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00003FA8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004308);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004704);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004818);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004B14);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004C18);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004F68);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005048);
#endif

#if FW_VERSION < 201
int func_000052E4(AuNode *node, int addr, int unk4, AuNode *next, int size)
{
	node->addr = addr;
	node->unk4 = unk4;
	node->next = next;
	if ((unsigned int)size >= 0x1000) {
		node->size = 0;
		return SCE_MPEG_ERROR_INVALID_VALUE;
	}
	node->size = size;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000052E4);
#endif

#if FW_VERSION < 282
s32 func_00004D20(MvRingBuf *arg0, s32 arg1) {
    arg0->unk8 = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00005250(AuNode *node);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern const u8 D_00007C04[];
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern s32 sceMpegBasePESpacketCopy(AuNode *nodes);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
typedef struct PesNode {
    s32 addr;
    s32 unk4;
    s32 next;
    s32 size;
} PesNode;
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00006484(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00005444(arg0, arg1, 3, arg2, arg3);
}
#endif

#if FW_VERSION == 271
void func_000052D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000050DC(arg0, arg1, 5, arg2, arg3);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
void sceMpeg_D4DD6E75(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000050DC(arg0, arg1, 5, arg2, arg3);
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005D9C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000657C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005C08(SceMpeg *mp, u8 *src, s32 size, s32 kind, SceMpegAu *au);

s32 func_000057A4(SceMpeg *mp, u8 *src, s32 size, SceMpegAu *au) {
    s32 ret = func_00001FC8(mp);
    if (ret != 0)
        return ret;
    return func_00005C08(mp, src, size, 0, au);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00004D2C(SceMpeg *mp, MpegStream *stream, u32 kind, SceMpegAu *au) {
    SceMpegAuInfo auInfo;
    s32 count;
    s32 ret;
    s32 esBuf;
    s32 consumed;
    s32 maxPkts;
    StreamEntry *e;
    PesNode *nodes;
    PesNode *end;
    s32 rem;
    s32 copied;
    s32 i;

    ret = 0x80618001;
    e = func_00001310(stream->id, mp->sys, 1);
    if (e == (void *)-1) {
        return 0x806101FE;
    }
    nodes = (PesNode *)((AuList *)func_00005704((void **)mp))->nodes;
    maxPkts = e->num;
    rem = stream->unk24;
    if (maxPkts >= 100) {
        maxPkts = 99;
    }
    copied = 0;
    consumed = 0;
    i = 0;
    while (i < maxPkts && rem > 0) {
        s32 src;
        s32 chunk;
        s32 dst;
        s32 off;
        PesNode *cur;

        func_000022B4(e, i, 1, &auInfo, &count);
        off = stream->unk1C;
        src = (s32)auInfo.data + stream->unk14 + off;
        esBuf = func_00005A28(mp, (int)au->pEsBuf);
        chunk = auInfo.size - (stream->unk14 + off);
        dst = esBuf + au->iEsSize + copied;
        rem -= chunk;
        copied += chunk;
        if (rem <= 0) {
            if (rem == 0) {
                stream->unk1C = 0;
                consumed++;
            } else {
                chunk -= abs(rem);
                copied -= abs(rem);
                stream->unk1C = chunk + off;
            }
            if (consumed > 0 || stream->unk20 > 0 || stream->unk34 == 1) {
                stream->unk34 = 0;
                stream->unk18 |= 1;
            }
        }
        cur = &nodes[i];
        cur->addr = src;
        cur->unk4 = dst;
        cur->next = (s32)&nodes[i + 1];
        if ((u32)chunk >= 0x1000) {
            cur->size = 0;
            ret = 0x80618007;
            goto finish;
        }
        cur->size = chunk;
        if (rem <= 0) {
            i++;
            if (stream->unk28 != 0) {
                if (copied % stream->unk28 != 0) {
                    PesNode *padNode = &nodes[i];
                    s32 pad = stream->unk28 - (copied % stream->unk28);
                    padNode->addr = (s32)D_00007C04;
                    padNode->unk4 = dst + chunk;
                    padNode->next = (s32)&nodes[i + 1];
                    if ((u32)pad >= 0x1000) {
                        padNode->size = 0;
                    } else {
                        padNode->size = pad;
                    }
                    i++;
                    copied += stream->unk28 - (copied % stream->unk28);
                }
            }
            ret = 0;
            stream->unk2C = 0;
            break;
        }
        i++;
        consumed++;
        stream->unk1C = 0;
    }
    if (i >= maxPkts && rem > 0) {
        stream->unk24 = rem;
        stream->unk20 += consumed;
        stream->unk2C = copied;
    } else {
        stream->unk20 = 0;
    }
    end = &nodes[i];
    end[-1].next = 0;
    {
        s32 chk = func_000051E4(mp, au->iEsSize + copied, kind);
        if (chk != 0) {
            ret = chk;
            goto finish;
        }
        if ((stream->unk30 & 1) == 0) {
            if ((stream->unk30 & 2) == 0 || stream->unk30 < 0) {
                s32 copyRet;
                func_00005250((AuNode *)nodes);
                {
                    s32 total = au->iEsSize + copied;
                    s32 ok = (__builtin_allegrex_ext((u32)esBuf, 0, 29) <= 0x1FFFFF);
                    if (!ok) {
                        sceKernelDcacheWritebackInvalidateRange((void *)esBuf, total);
                    }
                }
                copyRet = sceMpegBasePESpacketCopy((AuNode *)nodes);
                if (copyRet != 0) {
                    ret = copyRet;
                }
            }
        }
    }
finish:
    func_0000237C((MpegList *)e, consumed, &count);
    ((s32 (*)(SceMpeg *))func_00005724)(mp);
    au->iEsSize += copied;
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_00005250(AuNode *node) {
    s32 i;

    for (i = 0; i < 100; i++) {
        sceKernelDcacheWritebackInvalidateRange((void *)node->addr, node->size & 0xFFF);
        if (node->next == NULL)
            break;
        node = node->next;
    }
}
#endif

#if FW_VERSION == 100
extern const u8 D_00007C04[];
extern s32 sceMpegBasePESpacketCopy(AuNode *nodes);

typedef struct PesNode {
    s32 addr;
    s32 unk4;
    s32 next;
    s32 size;
} PesNode;

s32 func_00004D2C(SceMpeg *mp, MpegStream *stream, u32 kind, SceMpegAu *au) {
    SceMpegAuInfo auInfo;
    s32 count;
    s32 ret;
    s32 consumed;
    s32 maxPkts;
    StreamEntry *e;
    PesNode *nodes;
    PesNode *end;
    s32 rem;
    s32 copied;
    s32 i;

    ret = 0x80618001;
    e = func_00001310(stream->id, mp->sys, 1);
    if (e == (void *)-1) {
        return 0x806101FE;
    }
    nodes = (PesNode *)((AuList *)func_00005704((void **)mp))->nodes;
    maxPkts = e->num;
    rem = stream->unk24;
    if (maxPkts >= 100) {
        maxPkts = 99;
    }
    copied = 0;
    consumed = 0;
    i = 0;
    while (i < maxPkts && rem > 0) {
        s32 src;
        s32 esBuf;
        s32 chunk;
        s32 dst;
        s32 off;
        PesNode *cur;

        func_000022B4(e, i, 1, &auInfo, &count);
        off = stream->unk1C;
        src = (s32)auInfo.data + stream->unk14 + off;
        esBuf = func_00005A28(mp, (int)au->pEsBuf);
        chunk = auInfo.size - (stream->unk14 + off);
        dst = esBuf + au->iEsSize + copied;
        rem -= chunk;
        copied += chunk;
        if (rem <= 0) {
            if (rem == 0) {
                stream->unk1C = 0;
                consumed++;
            } else {
                chunk -= abs(rem);
                copied -= abs(rem);
                stream->unk1C = chunk + off;
            }
            if (consumed > 0 || stream->unk20 > 0 || stream->unk34 == 1) {
                stream->unk34 = 0;
                stream->unk18 |= 1;
            }
        }
        cur = &nodes[i];
        cur->addr = src;
        cur->unk4 = dst;
        cur->next = (s32)&nodes[i + 1];
        if ((u32)chunk >= 0x1000) {
            cur->size = 0;
            ret = 0x80618007;
            goto finish;
        }
        cur->size = chunk;
        if (rem <= 0) {
            i++;
            if (stream->unk28 != 0) {
                if (copied % stream->unk28 != 0) {
                    PesNode *padNode = &nodes[i];
                    s32 pad = stream->unk28 - (copied % stream->unk28);
                    padNode->addr = (s32)D_00007C04;
                    padNode->unk4 = dst + chunk;
                    padNode->next = (s32)&nodes[i + 1];
                    if ((u32)pad >= 0x1000) {
                        padNode->size = 0;
                    } else {
                        padNode->size = pad;
                    }
                    i++;
                    copied += stream->unk28 - (copied % stream->unk28);
                }
            }
            ret = 0;
            stream->unk2C = 0;
            break;
        }
        i++;
        consumed++;
        stream->unk1C = 0;
    }
    if (i >= maxPkts && rem > 0) {
        stream->unk24 = rem;
        stream->unk20 += consumed;
        stream->unk2C = copied;
    } else {
        stream->unk20 = 0;
    }
    end = &nodes[i];
    end[-1].next = 0;
    {
        s32 chk = func_000051E4(mp, au->iEsSize + copied, kind);
        if (chk != 0) {
            ret = chk;
            goto finish;
        }
        if ((stream->unk30 & 1) == 0) {
            if ((stream->unk30 & 2) == 0 || stream->unk30 < 0) {
                s32 copyRet = sceMpegBasePESpacketCopy((AuNode *)nodes);
                if (copyRet != 0) {
                    ret = copyRet;
                }
            }
        }
    }
finish:
    func_0000237C((MpegList *)e, consumed, &count);
    ((s32 (*)(SceMpeg *))func_00005724)(mp);
    au->iEsSize += copied;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00004D2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000633C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000063F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00005C08(SceMpeg *mp, u8 *src, s32 size, s32 kind, SceMpegAu *au) {
    AuNode *nodes;
    AuNode *cur;
    u8 *from;
    s32 to;
    s32 ret;
    s32 esBuf;
    s32 chunk;
    s32 rem = size;
    s32 off;
    s32 i;

    nodes = ((AuList *)func_00005704((void **)mp))->nodes;
    ret = func_000051E4(mp, size, kind);
    if (ret != 0)
        goto end;
    esBuf = func_00005A28(mp, (int)au->pEsBuf);
    chunk = 0xFF0;
    i = 0;
    while (i < 99 && rem > 0) {
        off = chunk * i;
        from = src + off;
        to = esBuf + off;
        rem -= chunk;
        if (rem <= 0)
            chunk -= abs(rem);
        cur = &nodes[i];
        cur->addr = (int)from;
        cur->unk4 = to;
        cur->next = &nodes[i + 1];
        if ((u32)chunk >= 0x1000) {
            cur->size = 0;
            ret = 0x80618007;
            goto end;
        }
        cur->size = chunk;
        i++;
    }
    cur = &nodes[i];
    cur[-1].next = NULL;
    sceKernelDcacheWritebackInvalidateRange(src, size);
    {
        s32 ok = __builtin_allegrex_ext((u32)esBuf, 0, 29) <= 0x1FFFFF;
        if (!ok)
            sceKernelDcacheWritebackInvalidateRange((void *)esBuf, size);
    }
    ret = sceMpegBasePESpacketCopy(nodes);
    if (ret == 0)
        au->iEsSize = size;
end:
    ((s32 (*)(SceMpeg *))func_00005724)(mp);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005250(AuNode *node) {
    s32 i;

    for (i = 0; i < 100; i++) {
        sceKernelDcacheWritebackInvalidateRange((void *)node->addr, node->size & 0xFFF);
        if (node->next == NULL)
            break;
        node = node->next;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005D9C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000657C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000660C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005698);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005720);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000057A0);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005818);
#endif

#if FW_VERSION == 100
s32 func_000050D8(SceMpegRingbuffer *rb, u32 p1, u32 p2) {
    u32 pktSize = rb->iPackSize;
    u32 base = (u32)rb->pBuf;
    u32 end = base + pktSize * rb->iPackNum;
    u32 readPtr = base + pktSize * rb->iRead;
    u32 writePtr = base + pktSize * rb->iWrite;

    if (p1 < base || p1 > end || p2 < base || p2 > end) {
        return 0x80618007;
    }
    if (writePtr < readPtr) {
        if (p1 < p2) {
            return 1;
        }
        if (p1 == p2) {
            return 2;
        }
        return 3;
    }
    if ((p1 >= base && p1 <= readPtr) && (p2 >= base && p2 <= readPtr)) {
        if (p1 < p2) {
            return 1;
        }
        if (p1 == p2) {
            return 2;
        }
        return 3;
    }
    if ((p1 >= writePtr && p1 <= end) && (p2 >= writePtr && p2 <= end)) {
        if (p1 < p2) {
            return 1;
        }
        if (p1 == p2) {
            return 2;
        }
        return 3;
    }
    if (p1 < p2) {
        return 3;
    }
    return 1;
}
#endif

#if FW_VERSION < 201
extern s32 D_00009C58[];

s32 func_000051E4(SceMpeg *mp, s32 val, u32 idx) {
    MpegSys *sys = mp->sys;
    s32 lim;

    if (idx >= 7)
        return 0x80618007;
    if (sys->mode == 3)
        lim = D_00009C58[idx + 7];
    else
        lim = D_00009C58[idx];
    if (lim < val)
        return 0x80618007;
    return 0;
}

unsigned char *sceMpegMallocAvcEsBuf(SceMpeg *mp)
{
	MpegSys *sys = mp->sys;
	int h = 0;
	int i;

	if (func_00001FC8(mp) != 0)
		return NULL;
	func_000079D8(sys->sema);
	for (i = 0; i < sys->unk67C; i++) {
		if (sys->flag[i] == 0) {
			sys->flag[i] = 1;
			h = i + 1;
			break;
		}
	}
	func_00007A68(sys->sema);
	return (unsigned char *)h;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegMallocAvcEsBuf);
#endif

#if FW_VERSION < 201
s32 sceMpegFreeAvcEsBuf(SceMpeg *mp, s32 _p1){
	int h = (int)_p1;
	MpegSys *sys = mp->sys;
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	func_000079D8(sys->sema);
	if (h > 0 && h <= sys->unk67C)
		sys->flag[h - 1] = 0;
	else
		ret = SCE_MPEG_ERROR_INVALID_VALUE;
	func_00007A68(sys->sema);
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegFreeAvcEsBuf);
#endif

#if FW_VERSION < 201
s32 sceMpegQueryAtracEsSize(SceMpeg *mp, s32 *esSize, s32 *outSize){
	MpegSys *sys = mp->sys;
	int ret;

	ret = func_00001FC8((s32 *)mp);
	if (ret != 0)
		return ret;
	if (sys->mode == 3) {
		*esSize = 0x1040;
		*outSize = 0x8000;
	} else {
		*esSize = 0x840;
		*outSize = 0x2000;
	}
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegQueryAtracEsSize);
#endif

#if FW_VERSION < 150
s32 sceMpeg_988E9E12(s32 count, s32 src_arg, s32 dst_arg) {
    s32 i;
    for (i = 0; i < count; i++) {
        u8 *s = (u8 *)(i * 4 + src_arg);
        u8 *d = (u8 *)(i * 4 + dst_arg);
        s32 y = s[0] - D_00007D00[9];
        s32 u, v;
        if (y < 0)
            y = 0;
        u = s[1] - (D_00007D00[10] << 7);
        v = s[2] - (D_00007D00[10] << 7);
        d[0] = (D_00007D00[0] * y + D_00007D00[1] * u + D_00007D00[2] * v) / 128;
        d[1] = (D_00007D00[3] * y + D_00007D00[4] * u + D_00007D00[5] * v) / 128;
        d[2] = (D_00007D00[6] * y + D_00007D00[7] * u + D_00007D00[8] * v) / 128;
        d[3] = s[3];
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceMpeg_988E9E12(s32 count, s32 src_arg, s32 dst_arg) {
    s32 i;
    for (i = 0; i < count; i++) {
        u8 *s = (u8 *)(i * 4 + src_arg);
        s32 y = s[0] - D_00008A10[9];
        s32 u, v, r, g, b;
        if (y < 0)
            y = 0;
        u = s[1] - (D_00008A10[10] << 7);
        v = s[2] - (D_00008A10[10] << 7);
        r = (D_00008A10[0] * y + D_00008A10[1] * u + D_00008A10[2] * v) / 128;
        g = (D_00008A10[3] * y + D_00008A10[4] * u + D_00008A10[5] * v) / 128;
        b = (D_00008A10[6] * y + D_00008A10[7] * u + D_00008A10[8] * v) / 128;
        if (r < 0) r = 0;
        if (r > 0xFF) r = 0xFF;
        if (g < 0) g = 0;
        if (g > 0xFF) g = 0xFF;
        if (b < 0) b = 0;
        if (b > 0xFF) b = 0xFF;
        {
            u8 *d = (u8 *)(i * 4 + dst_arg);
            d[0] = r;
            d[1] = g;
            d[2] = b;
            d[3] = s[3];
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpeg_988E9E12);
#endif

#if FW_VERSION >= 282
s32 func_00005318(struct Unk_func_00005318_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
    return 0;
}

void func_00005324(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00004308(arg0, arg1, 3, arg2, arg3);
}

void func_00005348(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00003FA8(arg0, arg1, 5, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000536C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000053C4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005454);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005508);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000563C);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005708);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005790);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005810);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005888);
#endif

#if FW_VERSION < 201
int func_00005A28(SceMpeg *mp, int h)
{
	MpegSys *sys = mp->sys;

	if (h > 0 && h <= sys->unk67C && sys->flag[h - 1] == 1)
		return sys->val[h - 1];
	return h;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005A28);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000059F4);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005A40);
#endif

#if FW_VERSION < 201
s32 sceMpegQueryPcmEsSize(SceMpeg *mp, int *esSize, int *outSize){
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	*esSize = 0x140;
	*outSize = 0x140;
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegQueryPcmEsSize);
#endif

#if FW_VERSION < 201
s32 sceMpeg_11CAB459(SceMpeg *mp, int *a, int *b){
	int ret;

	ret = func_00001FC8(mp);
	if (ret != 0)
		return ret;
	*a = 0x19100;
	*b = 0x2A300;
	return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpeg_11CAB459);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00007040);
#endif

#if FW_VERSION < 282
s32 func_000055EC(s32 arg0) {
    return ((func_00009530(arg0 + 2) & 0x3FF) * 8) + 8;
}

s32 func_00005614(u8 *arg0) {
    return *arg0 & 0xF;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005A64);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005AB0);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005B08);

s32 func_00005B54(s32 arg0) {
    return ((func_00009530(arg0 + 2) & 0x3FF) * 8) + 8;
}

s32 func_00005B7C(u8 *arg0) {
    return *arg0 & 0xF;
}
#endif

#if FW_VERSION < 201
unsigned int func_00005B88(unsigned char *p)
{
	return (unsigned int)func_00009548(p + 1) >> 23;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005B88);
#endif

#if FW_VERSION < 201
void func_00005BA8(unsigned char *p, int flag)
{
	if (!flag)
		p[1] &= 0x7F;
	else
		p[1] |= 0x80;
}
#else
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005BA8);
#endif

#if FW_VERSION == 271
s32 func_00005664(s32 arg0) {
    return __builtin_allegrex_ins(func_00009548(arg0 + 1), 0, 0x15, 0xB);
}
#endif

#if FW_VERSION < 271
s32 func_00005664(s32 arg0) {
    return func_00009548(arg0 + 1) & 0x1FFFFF;
}
#endif

#if FW_VERSION < 282
u8 func_0000568C(MvHdr4 *arg0) {
    return arg0->b3;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void *func_00005694(MvHdr4 *arg0, u32 arg1) {
    void *var_v0;

    var_v0 = NULL;
    if ((s32) arg1 < (s32) arg0->b3) {
        var_v0 = (u8 *)arg0 + (arg1 * 4) + 4;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
void *func_00005694(MvHdr4 *arg0, u32 arg1) {
    void *var_v0;

    var_v0 = NULL;
    if (arg1 < (u8) arg0->b3) {
        var_v0 = (u8 *)arg0 + (arg1 * 4) + 4;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 282
u8 func_000056B8(MvHdr4 *arg0) {
    return arg0->b1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_000056C0);
#endif

#if FW_VERSION < 201
s32 func_000056C0(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 >= 4) {

    } else {
        var_v0 = func_00009530(arg0 + (arg1 * 2) + 2);
    }
    return var_v0;
}
#endif

#if FW_VERSION < 282
s32 func_000056FC(s32 arg0) {
    return arg0 + 0xE;
}

void *func_00005704(void **arg0) {
    void *temp_a1;

    temp_a1 = *arg0;
    return temp_a1 + (((MvRingBuf *)temp_a1)->slotIdx * 0x644) + 0x28;
}

s32 func_00005724(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000639C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000639C(void) {
    M2C_VFIELD(&D_00008A10, s32, 0x28) = 1;
    M2C_VFIELD(&D_00008A10, s32, 0) = 0x95;
    M2C_VFIELD(&D_00008A10, s32, 8) = 0xCC;
    M2C_VFIELD(&D_00008A10, s32, 0x10) = -0x32;
    M2C_VFIELD(&D_00008A10, s32, 0x14) = -0x68;
    M2C_VFIELD(&D_00008A10, s32, 0x18) = 0x95;
    M2C_VFIELD(&D_00008A10, s32, 0x1C) = 0x102;
    M2C_VFIELD(&D_00008A10, s32, 0x24) = 0x10;
    M2C_VFIELD(&D_00008A10, s32, 4) = 0;
    M2C_VFIELD(&D_00008A10, s32, 0xC) = 0x95;
    M2C_VFIELD(&D_00008A10, s32, 0x20) = 0;
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005C74);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00005DFC);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_00006030);

INCLUDE_ASM("nonmatchings/mpeg_vsh", func_0000610C);

s32 sceMpegQueryStreamOffset(void *arg0, void *arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00001E8C((s32) arg0, (s32) arg1, (s32) arg2);
    }
    return var_v1;
}

s32 sceMpegQueryStreamSize(void *arg0, void *arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00001F8C((s32) arg0, (s32 *) arg1);
    }
    return var_v1;
}

s32 sceMpegInit(void) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_0000034C();
    }
    return var_v1;
}

s32 sceMpegFinish(void) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_0000041C();
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegQueryMemSize);

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegCreate);

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegDelete);

void *sceMpegRegistStream(void *arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_0000026C((s32) arg0, arg1, arg2);
    }
    return (void *) var_v1;
}

s32 sceMpegUnRegistStream(void *arg0, void *arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_000001B4((s32) arg0, (s32) arg1);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegMallocAvcEsBuf);

s32 sceMpegFreeAvcEsBuf(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00005720((s32) arg0, arg1);
    }
    return var_v1;
}

s32 sceMpegQueryAtracEsSize(void *arg0, void *arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_000057A0((s32) arg0, (s32) arg1, (s32) arg2);
    }
    return var_v1;
}

s32 sceMpegQueryPcmEsSize(void *arg0, void *arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_000059F4((s32) arg0, (s32) arg1, (s32) arg2);
    }
    return var_v1;
}

s32 sceMpegInitAu(void *arg0, s32 arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00000B80((s32) arg0, arg1, (s32) arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 func_0000572C(void) {
    M2C_VFIELD(&D_00007D00, s16, 0x14) = 1;
    M2C_VFIELD(&D_00007D00, s16, 0) = 0x95;
    M2C_VFIELD(&D_00007D00, s16, 4) = 0xCC;
    M2C_VFIELD(&D_00007D00, s16, 8) = 0x3CE;
    M2C_VFIELD(&D_00007D00, s16, 0xA) = 0x398;
    M2C_VFIELD(&D_00007D00, s16, 0xC) = 0x95;
    M2C_VFIELD(&D_00007D00, s16, 0xE) = 0x102;
    M2C_VFIELD(&D_00007D00, s16, 0x12) = 0x10;
    M2C_VFIELD(&D_00007D00, s16, 2) = 0;
    M2C_VFIELD(&D_00007D00, s16, 6) = 0x95;
    M2C_VFIELD(&D_00007D00, s16, 0x10) = 0;
    return 0;
}
#endif

#if FW_VERSION <= 152
s32 sceMpegNextAvcRpAu(void *arg0, void *arg1) {
    SceMpeg *mp = arg0;
    MpegStream *stream = arg1;
    MpegSys *sys = mp->sys;
    s32 ret;
    StreamEntry *avc;
    SceMpegAuInfo info;
    s32 count;
    s32 i;
    s32 n;
    u32 val;

    ret = func_00001FC8((s32 *)mp);
    if (ret != 0)
        return ret;
    if (stream->pair == (StreamEntry *)-1)
        return 0x806101FE;
    func_000079D8(sys->sema);
    avc = func_00001310(stream->id, mp->sys, 1);
    if (avc == (StreamEntry *)-1) {
        func_00007A68(sys->sema);
        return 0x806101FE;
    }
    func_000022B4(stream->pair, 0, 1, &info, &count);
    if (count != 1) {
        ret = 0x80618004;
        val = 0xFFFF0000;
    } else {
        val = (u32)info.data;
    }
    n = avc->num;
    for (i = 0; i < n; i++) {
#if FW_VERSION >= 102
        func_000022B4(avc, 0, 1, &info, &count);
        if (val != 0xFFFF0000 && func_000050D8(sys->rb, val, (u32)info.data) == 1) {
            break;
        }
#else
        u32 cur;
        func_000022B4(avc, 0, 1, &info, &count);
        cur = (u32)info.data;
        if (cur > val) {
            if (cur >= val + 0x800)
                ret = 0x80618007;
            break;
        }
#endif
        func_0000237C((MpegList *)avc, 1, &count);
    }
    stream->unk10 = 0x7FFF;
    stream->unk2C = 0;
    func_00007A68(sys->sema);
    return ret;
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegNextAvcRpAu);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpeg_B27711A8);

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegChangeGetAvcAuMode);
#endif

#if FW_VERSION == 271
s32 sceMpegChangeGetAvcAuMode(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00006030(arg0, arg1, arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegChangeGetAuMode);
#endif

#if FW_VERSION == 271
s32 sceMpegChangeGetAuMode(void *arg0, void *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_0000610C((s32) arg0, (s32) arg1, arg2);
    }
    return var_v1;
}

s32 sceMpegNextAvcRpAu(void *arg0, void *arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00005C74((s32) arg0, (s32) arg1);
    }
    return var_v1;
}

s32 sceMpegGetAvcAu(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00004BA8((s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3);
    }
    return var_v1;
}

s32 sceMpegGetPcmAu(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00003D0C((s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3);
    }
    return var_v1;
}

s32 sceMpegGetAtracAu(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_000047A8((s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3);
    }
    return var_v1;
}

s32 sceMpegFlushStream(void *arg0, void *arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00000000((s32) arg0, (s32) arg1);
    }
    return var_v1;
}

s32 sceMpegFlushAllStream(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00000124((s32) arg0);
    }
    return var_v1;
}

s32 sceMpegAvcDecode(void *arg0, void *arg1, s32 arg2, void *arg3, void *arg4) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00000FFC((s32) arg0, (s32) arg1, arg2, (s32) arg3, (s32) arg4);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeDetail);

s32 sceMpegAvcDecodeMode(void *arg0, void *arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00000D54((s32) arg0, (s32) arg1);
    }
    return var_v1;
}

s32 sceMpegAvcDecodeStop(void *arg0, s32 arg1, void *arg2, void *arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00001264((s32) arg0, arg1, (s32) arg2, (s32) arg3);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcDecodeFlush);

s32 sceMpegAvcQueryYCbCrSize(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00001604((s32) arg0, arg1, arg2, arg3, (s32) arg4);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcInitYCbCr);

s32 sceMpegAvcDecodeYCbCr(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00001974((s32) arg0, (s32) arg1, (s32) arg2, (s32) arg3);
    }
    return var_v1;
}

s32 sceMpegAvcDecodeStopYCbCr(void *arg0, void *arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00001A90((s32) arg0, (s32) arg1, (s32) arg2);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegAvcCsc);

s32 sceMpegAvcCopyYCbCr(void *arg0, void *arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_000018E4((s32) arg0, (s32) arg1, (s32) arg2);
    }
    return var_v1;
}

s32 sceMpegAtracDecode(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00001DE4((s32) arg0, (s32) arg1, (s32) arg2, arg3);
    }
    return var_v1;
}

s32 func_00006F5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_0000114C(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_00006FD4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00001A18(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 sceMpegQueryUserdataEsSize(void *arg0, void *arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00007040((s32) arg0, (s32) arg1, (s32) arg2);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegGetUserdataAu);

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegGetAvcEsAu);

s32 sceMpegRingbufferQueryMemSize(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_000034F0(arg0);
    }
    return var_v1;
}

s32 sceMpegRingbufferQueryPackNum(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00003508(arg0);
    }
    return var_v1;
}

s32 sceMpegRingbufferConstruct(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, void *arg5) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00003524((s32) arg0, arg1, (s32) arg2, arg3, arg4, (s32) arg5);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpegRingbufferDestruct);

s32 sceMpegRingbufferPut(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_0000302C(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 sceMpegRingbufferAvailableSize(void *arg0) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00003220((s32) arg0);
    }
    return var_v1;
}

s32 sceMpeg_11CAB459(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00005A40(arg0, arg1, arg2);
    }
    return var_v1;
}

s32 sceMpeg_C2F02CDD(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00003360(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 sceMpeg_5AC68A41(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00003C54(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 sceMpegFlushAu(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00003BAC(arg0, arg1);
    }
    return var_v1;
}

s32 sceMpeg_B27711A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3E0) {
        var_v1 = func_00005DFC(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/mpeg_vsh", sceMpeg_D4DD6E75);

s32 sceMpeg_C345DED2(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00004694(arg0, arg1);
    }
    return var_v1;
}

s32 sceMpegGetAvcNalAu(void *arg0, void *arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00004FD8((s32) arg0, (s32) arg1, (s32) arg2);
    }
    return var_v1;
}

s32 sceMpegAvcDecodeDetailIndex(void *arg0, s32 arg1, void *arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00000DFC((s32) arg0, arg1, (s32) arg2);
    }
    return var_v1;
}

s32 sceMpegAvcDecodeDetail2(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00000F08(arg0, arg1);
    }
    return var_v1;
}

s32 sceMpegAvcDecodeGetDecodeSEI(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00000F70(arg0, arg1);
    }
    return var_v1;
}

s32 sceMpeg_988E9E12(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0x80618008;
    if (func_00007A14() >= 0x3F0) {
        var_v1 = func_00005818(arg0, arg1, arg2);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00005CC4(s32 arg0, s32 arg1, void *arg2, s32 *arg3) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateSema(arg2, 0U, arg0, arg1, NULL);
    *arg3 = temp_v0;
    return (temp_v0 >= 0) ? 0 : 0x80000041;
}

s32 func_00005D1C(s32 arg0) {
    return (sceKernelDeleteSema(arg0) == 0) ? 0 : 0x80000041;
}

s32 func_000079D8(s32 arg0) {
    return (sceKernelWaitSema(arg0, 1, NULL) == 0) ? 0 : 0x80000041;
}
#endif

#if FW_VERSION >= 282
s32 func_00005BCC(s32 arg0) {
    return __builtin_allegrex_ins(func_00009548(arg0 + 1), 0, 0x15, 0xB);
}

u8 func_00005BEC(struct Unk_func_00005BEC_0 *arg0) {
    return arg0->unk3;
}

void *func_00005BF4(struct Unk_func_00005BF4_0 *arg0, s32 arg1) {
    void *var_v0;

    var_v0 = NULL;
    if (arg1 < (s32) arg0->unk3) {
        var_v0 = (u8 *)arg0 + (arg1 * 4) + 4;
    }
    return var_v0;
}

u8 func_00005C18(struct Unk_func_00005C18_0 *arg0) {
    return arg0->unk1;
}
#endif
