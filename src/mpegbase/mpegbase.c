/* cflags[201,250,260]: -O2 -frename-registers */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "mpegbase_decls.h"
#include "mpegbase_tony.h"

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/mpegbase", D_0000195C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 sceMpegBaseInit(void) {
    func_000014C0();
    func_00000C04();
    func_00001B98();
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseInit);
#endif

#if FW_VERSION == 100
s32 sceMpegBaseInit(void) {
    func_000014C0();
    func_00000C04();
    func_00001B98();
    sceMeWrapper_driver_3D5F109C(0x183);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 module_stop(void) {
    func_00001BD4();
    func_00001500();
    func_00000C54();
    return 0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mpegbase", module_stop);
#endif

#if FW_VERSION == 100
s32 module_stop(void) {
    func_00001BD4();
    func_00001500();
    func_00000C54();
    sceMeWrapper_driver_3D5F109C(0x184);
    return 0;
}
#endif

#if FW_VERSION < 260
#if FW_VERSION <= 152
int sceMpegbase_driver_AC9E717E(int arg0, CscParam *param)
{
	register unsigned int k1 asm("$27");
	unsigned int oldk1;
	int ret;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	if ((k1 & 0x18) && (int)((unsigned int)param | ((unsigned int)param + sizeof(CscParam))) < 0) {
		ret = 0x80000023;
	} else {
		*(CscParam *)D_00002080.coef = *param;
		ret = sceDmacplusAvcSetDestConf(0, arg0, &D_00002080);
		D_00002080.unk18 = arg0;
		D_00002080.unk1C = 0;
	}
	sceKernelSignalSema(D_00002080.sema, 1);
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegbase_driver_AC9E717E);
#endif

#if FW_VERSION <= 152
static inline int cscSetParam(int arg0)
{
	int ret = sceDmacplusAvcSetDestConf(0, arg0, &D_00002080);
	D_00002080.unk18 = arg0;
	D_00002080.unk1C = 0;
	return ret;
}
int sceMpegBaseCscInit(int arg0)
{
	unsigned int oldk1;
	int ret;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	{
		D_00002080.coef[0] = 0x95;
		D_00002080.coef[1] = 0x0;
		D_00002080.coef[2] = 0xCC;
		D_00002080.coef[3] = 0x95;
		D_00002080.coef[4] = 0x3CE;
		D_00002080.coef[5] = 0x398;
		D_00002080.coef[6] = 0x95;
		D_00002080.coef[7] = 0x102;
		D_00002080.coef[8] = 0x0;
		D_00002080.coef[9] = 0x10;
		D_00002080.coef[10] = 0x1;
		ret = cscSetParam(arg0);
		sceKernelSignalSema(D_00002080.sema, 1);
	}
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscInit);
#endif
#endif

#if FW_VERSION < 200
int sceMpegBaseCscAvc(unsigned int dst, unsigned int dst2, int width, CscAvcParam *p)
{
	register unsigned int k1 asm("$27");
	unsigned int oldk1;
	int ret;
	unsigned int sz1, sz2, size;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
#if FW_VERSION >= 150
	{
		unsigned int total = (unsigned int)(p->width * p->height) << 8;
		sz1 = total >> 2;
		sz2 = total >> 3;
	}
#else
	sz1 = (unsigned int)(p->width * p->height) / 4;
	sz2 = (unsigned int)(p->width * p->height) / 8;
#endif
	size = width ? width : D_00002080.unk18;
	size = size * p->height * 4;
	if (staBufBad((unsigned int)p, sizeof(CscAvcParam))
	    || dynBufBad(p->buf[0], sz1)
	    || dynBufBad(p->buf[2], sz1)
	    || dynBufBad(p->buf[4], sz2)
	    || dynBufBad(p->buf[6], sz2)
	    || dynBufBad(p->buf[1], sz1)
	    || dynBufBad(p->buf[3], sz1)
	    || dynBufBad(p->buf[5], sz2)
	    || dynBufBad(p->buf[7], sz2)
	    || dynBufBad(dst, size)
	    || (dst2 != 0 && K1_USER() && !dynBufOk(dst2, size))) {
		ret = 0x80000023;
	} else {
		if (width != 0) {
			ret = sceDmacplusAvcSetDestConf(D_00002080.unk1C, width, &D_00002080);
			if (ret != 0)
				goto end;
		}
		ret = sceDmacplusAvcDoAVCdec((void *)dst, (void *)dst2, p);
		if (ret == 0)
			ret = sceDmacplusAvcSync(0, 0);
	}
end:
	sceKernelSignalSema(D_00002080.sema, 1);
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscAvc);
#endif

#if FW_VERSION < 200
int sceMpegBaseCscVme(unsigned int dst, unsigned int dst2, int width, CscVmeParam *p)
{
	register unsigned int k1 asm("$27");
	unsigned int oldk1;
	int ret;
	unsigned int sz1, sz2, size;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
#if FW_VERSION >= 150
	if (ret >= 0) {
		unsigned int total = (unsigned int)(p->width * p->height) << 8;
		sz1 = total >> 1;
		sz2 = total >> 3;
		size = width ? width : D_00002080.unk18;
		size = size * p->height * 4;
		if (staBufBad((unsigned int)p, sizeof(CscVmeParam))
		    || dynBufBad(p->buf[0], sz1)
		    || dynBufBad(p->buf[1], sz1)
		    || dynBufBad(p->buf[2], sz2)
		    || dynBufBad(p->buf[3], sz2)
		    || dynBufBad(p->buf[4], sz2)
		    || dynBufBad(p->buf[5], sz2)
		    || dynBufBad(dst, size)
		    || (dst2 != 0 && K1_USER() && !dynBufOk(dst2, size))) {
			ret = 0x80000023;
		} else {
			if (width != 0) {
				ret = sceDmacplusAvcSetDestConf(D_00002080.unk1C, width, &D_00002080);
				if (ret != 0)
					goto end;
			}
			ret = sceDmacplusAvcDoVME((void *)dst, (void *)dst2, p);
			if (ret == 0)
				ret = sceDmacplusAvcSync(0, 0);
		}
end:
		sceKernelSignalSema(D_00002080.sema, 1);
	}
	K1_RESTORE(oldk1);
	return ret;
#else
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	sz1 = (unsigned int)(p->width * p->height) / 2;
	sz2 = (unsigned int)(p->width * p->height) / 8;
	size = width ? width : D_00002080.unk18;
	size = size * p->height * 4;
	if (staBufBad((unsigned int)p, sizeof(CscVmeParam))
	    || dynBufBad(p->buf[0], sz1)
	    || dynBufBad(p->buf[1], sz1)
	    || dynBufBad(p->buf[2], sz2)
	    || dynBufBad(p->buf[3], sz2)
	    || dynBufBad(p->buf[4], sz2)
	    || dynBufBad(p->buf[5], sz2)
	    || dynBufBad(dst, size)
	    || (dst2 != 0 && K1_USER() && !dynBufOk(dst2, size))) {
		ret = 0x80000023;
	} else {
		if (width != 0) {
			ret = sceDmacplusAvcSetDestConf(D_00002080.unk1C, width, &D_00002080);
			if (ret != 0)
				goto end;
		}
		ret = sceDmacplusAvcDoVME((void *)dst, (void *)dst2, p);
		if (ret == 0)
			ret = sceDmacplusAvcSync(0, 0);
	}
end:
	sceKernelSignalSema(D_00002080.sema, 1);
	K1_RESTORE(oldk1);
	return ret;
#endif
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscVme);
#endif

#if FW_VERSION >= 150
#if FW_VERSION <= 152
static inline s32 avcDecode(u32 dst, u32 dst2, SceMpegBaseAvcBuf *src) {
    s32 ret;

    ret = sceDmacplusAvcDoAVCdec(dst, dst2, src);
    if (ret != 0) {
        goto out;
    }
    ret = sceDmacplusAvcSync(0, 0);
out:
    return ret;
}

int sceMpegBaseCscAvcRange(void *dst, void *dst2, unsigned int *range, int width, CscAvcParam *p)
{
	register unsigned int k1 asm("$27");
	unsigned int oldk1;
	int ret;
	unsigned int sz1, sz2, size;

	K1_SAVE(oldk1);
	ret = sceKernelWaitSema(D_00002080.sema, 1, 0);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	{
		unsigned int total = (unsigned int)(p->width * p->height) << 8;
		sz1 = total >> 2;
		sz2 = total >> 3;
		size = width ? width : D_00002080.unk18;
		size = size * p->height * 4;
		if (staBufBad((unsigned int)p, sizeof(CscAvcParam))
		    || dynBufBad(p->buf[0], sz1)
		    || dynBufBad(p->buf[2], sz1)
		    || dynBufBad(p->buf[4], sz2)
		    || dynBufBad(p->buf[6], sz2)
		    || dynBufBad(p->buf[1], sz1)
		    || dynBufBad(p->buf[3], sz1)
		    || dynBufBad(p->buf[5], sz2)
		    || dynBufBad(p->buf[7], sz2)
		    || dynBufBad((unsigned int)dst, size)
		    || (dst2 != 0 && K1_USER() && !dynBufOk((unsigned int)dst2, size))) {
			ret = 0x80000023;
			goto end;
		}
		if (range[0] + range[2] > p->height || range[1] + range[3] > p->width) {
			ret = 0x800001FE;
			goto end;
		}
		if (width != 0) {
			ret = sceDmacplusAvcSetDestConf(D_00002080.unk1C, width, &D_00002080);
			if (ret != 0)
				goto end;
		}
		switch (func_00000D48((s32 *)range, (s32 *)p)) {
		case 1:
			ret = avcDecode((u32)dst, (u32)dst2, (SceMpegBaseAvcBuf *)p);
			break;
		case 3:
			ret = func_00000E34((u32)dst, (u32)dst2, range, (SceMpegBaseAvcBuf *)p);
			break;
		case 2:
			ret = func_00000D74((u32)dst, (u32)dst2, range, (SceMpegBaseAvcBuf *)p);
			break;
		}
end:
		sceKernelSignalSema(D_00002080.sema, 1);
	}
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscAvcRange);
#endif
#endif

#if FW_VERSION < 250
s32 func_00000C04(void) {
    SceMpegBaseCsc *csc = &D_00002080;

    csc->sema = sceKernelCreateSema("SceMpegBaseCsc", 0, 1, 1, NULL);
    csc->unk18 = 0;
    csc->unk1C = 0;
    return 0;
}

s32 func_00000C54(void) {
    sceKernelDeleteSema(D_000020A0);
    return 0;
}

s32 func_00000C7C(void) {
    return sceKernelWaitSema(D_000020A0, 1, NULL);
}

void func_00000CA4(void) {
    sceKernelSignalSema(D_000020A0, 1);
}

void func_00000CC8(void) {
    sceKernelPollSema(D_000020A0, 1);
}

s32 sceMpegbase_driver_0530BE4E(s32 arg0) {
    u32 oldK1 = shiftK1();
    s32 ret;

    ret = sceKernelWaitSema(D_00002080.sema, 1, NULL);
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    D_00002080.unk1C = arg0;
    ret = sceDmacplusAvcSetDestConf(arg0, D_00002080.unk18, &D_00002080);
    sceKernelSignalSema(D_00002080.sema, 1);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegbase_driver_0530BE4E);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegbase_driver_AC9E717E);

INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseCscInit);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000B1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000D48(s32 *a, s32 *b) {
    if (b[0] != a[3]) {
        return 3;
    }
    if (b[1] == a[2]) {
        return 1;
    }
    return 2;
}

s32 func_00000D74(u32 a0, u32 a1, u32 *a2, SceMpegBaseAvcBuf *a3) {
    SceMpegBaseAvcBuf dst;
    SceMpegBaseAvcOff off;
    u32 p0, p1;
    u32 unk48;
    s32 ret;

    p0 = a0;
    p1 = a1;
    ret = func_000010FC(&p0, &p1, a2, a3, &off, &unk48);
    if (ret != 0) {
        goto out;
    }
    dst.u8 = a3->u8;
    dst.uC = a3->uC;
    dst.u0 = a2[3];
    dst.u4 = a2[2] - unk48;
    func_00000FEC(&dst, a3, &off, 0);
    ret = sceDmacplusAvcDoAVCdec(p0, p1, &dst);
    if (ret != 0) {
        goto out;
    }
    ret = sceDmacplusAvcSync(0, 0);
out:
    return ret;
}

s32 func_00000E34(u32 a0, u32 a1, u32 *a2, SceMpegBaseAvcBuf *a3) {
    SceMpegBaseAvcBuf dst;
    SceMpegBaseAvcOff off;
    u32 p0, p1;
    u32 step;
    u32 height;
    u32 width;
    u32 i;
    s32 ret;

    p0 = a0;
    p1 = a1;
    ret = func_000010FC(&p0, &p1, a2, a3, &off, &step);
    if (ret != 0) {
        goto out;
    }
    dst.u8 = a3->u8;
    dst.uC = a3->uC;
    dst.u0 = a2[3];
    dst.u4 = 2;
    height = a2[2] - step;
    width = a3->u0;
    for (i = 0; i < height / 2; i++) {
        func_00000FEC(&dst, a3, &off, 0);
        ret = avcDecode(p0, p1, &dst);
        if (ret != 0) {
            goto out;
        }
        p0 += 0x80;
        if (p1 != 0) {
            p1 += 0x80;
        }
        off.o0 += width * 0x80;
        off.o2 += width * 0x80 / 2;
        off.o1 += width * 0x80;
        off.o3 += width * 0x80 / 2;
    }
    if (height & 1) {
        dst.u4 = 1;
        func_00000FEC(&dst, a3, &off, 0);
        ret = avcDecode(p0, p1, &dst);
    }
out:
    return ret;
}

s32 func_00000FEC(SceMpegBaseAvcBuf *dst, SceMpegBaseAvcBuf *src, SceMpegBaseAvcOff *off, u32 flags) {
    if (flags & 2) {
        dst->y0 = src->y1 + off->o1;
        dst->y2 = src->y3 + off->o1;
        dst->c0 = src->c1 + off->o3;
        dst->c2 = src->c3 + off->o3;
    } else {
        dst->y0 = src->y0 + off->o0;
        dst->y2 = src->y2 + off->o0;
        dst->c0 = src->c0 + off->o2;
        dst->c2 = src->c2 + off->o2;
    }
    if (flags & 1) {
        dst->y1 = src->y0 + off->o0;
        dst->y3 = src->y2 + off->o0;
        dst->c1 = src->c0 + off->o2;
        dst->c3 = src->c2 + off->o2;
    } else {
        dst->y1 = src->y1 + off->o1;
        dst->y3 = src->y3 + off->o1;
        dst->c1 = src->c1 + off->o3;
        dst->c3 = src->c3 + off->o3;
    }
    return 0;
}

s32 func_000010FC(u32 *p0, u32 *p1, u32 *a2, SceMpegBaseAvcBuf *a3, SceMpegBaseAvcOff *off, u32 *outStep) {
    SceMpegBaseAvcBuf dst;
    s32 ret = 0;
    u32 width = a3->u0;
    u32 pitch;

    dst.u4 = 0;
    if ((a2[0] & 1) == 0) {
        off->o0 = off->o1 = width * 16 / 2 * (a2[0] / 2) * 16;
        off->o3 = off->o2 = off->o1 / 2;
    } else {
        dst.u4 = 1;
        pitch = width * 16 / 2;
        off->o0 = pitch * ((a2[0] + 1) / 2) * 16;
        off->o2 = off->o0 / 2;
        off->o1 = pitch * (a2[0] / 2) * 16;
        off->o3 = off->o1 / 2;
        dst.u8 = a3->u8;
        dst.uC = a3->uC;
        dst.u0 = a2[3];
        func_00000FEC(&dst, a3, off, 2);
        ret = avcDecode(*p0, *p1, &dst);
        if (ret != 0) {
            goto out;
        }
        *p0 += 0x40;
        if (*p1 != 0) {
            *p1 += 0x40;
        }
        off->o1 += pitch * 16;
        off->o3 += pitch * 16 / 2;
    }
out:
    *outStep = dst.u4;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/mpegbase", func_00000D78);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000DA8);

INCLUDE_ASM("nonmatchings/mpegbase", func_00000E68);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mpegbase", func_00001020);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpegbase", func_00000CA0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/mpegbase", func_00001130);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpegbase", func_00000EA4);
#endif

#if FW_VERSION <= 152
static inline s32 pesDynBufOk(u32 addr, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return ((addr | size | (addr + size)) >> 31) ^ 1;
}

static inline u32 pesToPhysAddr(u32 addr) {
    if (k1IsUserMode())
        return __builtin_allegrex_ins(0x40000000U, addr, 0, 29);
    return __builtin_allegrex_ext(addr, 0, 29);
}
#endif

#if FW_VERSION == 100
s32 sceMpegBasePESpacketCopy(SceMpegBasePesLli *src) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    SceMpegBasePesLli *lliBase;
    SceMpegBasePesLli *lli;
    SceMpegBasePesLli *pSrc;
    u32 count;
    u32 i;
    u8 *p;

    if (sceSysregGetTachyonVersion() <= 0x13FFFF) {
        sceKernelDcacheWritebackAll();
        ret = sceMeWrapper_driver_3D5F109C(7, src);
        setK1(oldK1);
        return ret;
    }

    {
        s32 r = sceKernelWaitSema(D_00002710, 1, NULL);
        if (r < 0) {
            setK1(oldK1);
            return r;
        }
    }

    lliBase = (SceMpegBasePesLli *)(((((u32)(&D_00002710 + 1)) | 0x3FU) ^ 0x3FU) + 0x40U);
    pSrc = src;
    lli = lliBase;
    count = 0;

    do {
        u32 size = pSrc->attr & 0xFFF;
        u32 s = pSrc->src;
        u32 d;
        u32 attr;

        if (!pesDynBufOk(s, size)) {
            sceKernelSignalSema(D_00002710, 1);
            setK1(oldK1);
            return 0x80000023;
        }
        d = pSrc->dst;
        if (k1IsUserMode() && (s32)(d | (d + size)) < 0) {
            sceKernelSignalSema(D_00002710, 1);
            setK1(oldK1);
            return 0x80000023;
        }
        lli->src = pesToPhysAddr(s);
        lli->dst = pesToPhysAddr(d);
        attr = size | 0x0A909000U;
        lli->attr = attr;
        if (pSrc->next == 0) {
            lli->attr = attr | 0x80000000U;
            lli->next = 0;
            break;
        }
        lli->next = __builtin_allegrex_ext((u32)(lli + 1), 0, 29);
        pSrc++;
        lli++;
        count++;
    } while (count < 100);

    if (count >= 99 && lliBase[99].next != 0) {
        sceKernelSignalSema(D_00002710, 1);
        setK1(oldK1);
        return 0x80000023;
    }

    for (i = 0, p = (u8 *)lliBase; i <= (count >> 2); i++, p += 0x40) {
        __asm__ __volatile__("cache 0x1A, 0(%0)" : : "r"(p));
    }

    sceKernelDcacheWritebackInvalidateAll();
    ret = sceDmacplusSc2MeLLI(lliBase);
    sceDmacplusSc2MeSync(0, 0);
    sceKernelSignalSema(D_00002710, 1);
    setK1(oldK1);
    return ret;
}
#elif FW_VERSION <= 150
s32 sceMpegBasePESpacketCopy(SceMpegBasePesLli *src) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    SceMpegBasePesLli *lli;
    SceMpegBasePesLli *pSrc;
    u32 count;

    if (sceSysregGetTachyonVersion() <= 0x13FFFF) {
#if FW_VERSION >= 103
        sceKernelDcacheWritebackInvalidateAll();
#endif
        ret = sceMeCore_driver_3D5F109C(7, src);
        setK1(oldK1);
        return ret;
    }

    {
        s32 r = sceKernelWaitSema(g_pesBuf.sema, 1, NULL);
        if (r < 0) {
            setK1(oldK1);
            return r;
        }
    }

    lli = g_pesBuf.lli;
    pSrc = src;
    count = 0;
    do {
        u32 size = pSrc->attr & 0xFFF;
        u32 s = pSrc->src;
        u32 d;

        if (!pesDynBufOk(s, size)
            || (d = pSrc->dst, k1IsUserMode() && (s32)(d | (d + size)) < 0)) {
            sceKernelSignalSema(g_pesBuf.sema, 1);
            setK1(oldK1);
            return 0x80000023;
        }
        lli->src = pesToPhysAddr(s);
        lli->dst = pesToPhysAddr(d);
        lli->next = __builtin_allegrex_ext((u32)(lli + 1), 0, 29);
        lli->attr = size | 0x0A909000;
        if (pSrc->next == 0) {
            lli->attr |= 0x80000000;
            lli->next = 0;
            break;
        }
        pSrc++;
        lli++;
        count++;
    } while (count < 100);

    if (count >= 99 && g_pesBuf.lli[99].next != 0) {
        sceKernelSignalSema(g_pesBuf.sema, 1);
        setK1(oldK1);
        return 0x80000104;
    }

    sceKernelDcacheWritebackInvalidateRange(g_pesBuf.lli, (count + 1) * sizeof(SceMpegBasePesLli));
    ret = sceDmacplusSc2MeLLI(g_pesBuf.lli);
    sceDmacplusSc2MeSync(0, 0);
    sceKernelSignalSema(g_pesBuf.sema, 1);
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBasePESpacketCopy);
#endif

#if FW_VERSION == 100
s32 func_000014C0(void) {
    D_00002710 = sceKernelCreateSema("SceMpegBasePESpacketCopy", 0, 1, 1, NULL);
    return 0;
}
#elif FW_VERSION >= 102 && FW_VERSION <= 152
s32 func_000014C0(void) {
    g_pesBuf.sema = sceKernelCreateSema("SceMpegBasePESpacketCopy", 0, 1, 1, NULL);
    return 0;
}
#elif FW_VERSION > 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/mpegbase", func_000014C0);
#endif

#if FW_VERSION < 250
s32 func_00001500(void) {
    sceKernelDeleteSema(D_00002710);
    return 0;
}

s32 func_00001528(void) {
    return sceKernelWaitSema(D_00002710, 1, NULL);
}

void func_00001550(void) {
    sceKernelSignalSema(D_00002710, 1);
}

void func_00001574(void) {
    sceKernelPollSema(D_00002710, 1);
}
#endif

#if FW_VERSION == 100
static inline s32 k1StaBufOk(const void *p, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return (((u32)p | ((u32)p + size)) >> 31) ^ 1;
}

static inline s32 k1DynBufOk(u32 addr, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return ((addr | size | (addr + size)) >> 31) ^ 1;
}

s32 sceMpegBaseYCrCbCopy(u32 *dst, u32 *src, s32 flags) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    u32 y0, c0, y1, c1;

    ret = func_00000C7C();
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    ret = func_00001528();
    if (ret < 0) {
        func_00000CA4();
        setK1(oldK1);
        return ret;
    }
    ret = sceKernelWaitSema(D_00002740, 1, NULL);
    if (ret < 0) {
        func_00001550();
        func_00000CA4();
        setK1(oldK1);
        return ret;
    }

    {
        u32 tmp0 = (((src[1] >> 5) + ((src[1] >> 4) & 1)) * src[0]) << 4;
        u32 tmp1 = ((src[1] >> 5) * src[0]) << 4;
        y0 = tmp0 >> 1;
        c0 = tmp0 >> 2;
        y1 = tmp1 >> 1;
        c1 = tmp1 >> 2;
    }

    if (!k1StaBufOk(src, 0x30) || !k1StaBufOk(dst, 0x30)) {
        ret = 0x80000023;
        goto out_sema;
    }

    if (flags & 1) {
        if (!k1DynBufOk(src[4], y0) || !k1DynBufOk(src[8], c0) ||
            !k1DynBufOk(src[5], y1) || !k1DynBufOk(src[9], c1) ||
            !k1DynBufOk(dst[4], y0) || !k1DynBufOk(dst[8], c0) ||
            !k1DynBufOk(dst[5], y1) || !k1DynBufOk(dst[9], c1)) {
            ret = 0x80000023;
            goto out_sema;
        }
    }

    if (flags & 2) {
        if (!k1DynBufOk(src[6], y0) || !k1DynBufOk(src[10], c0) ||
            !k1DynBufOk(src[7], y1) || !k1DynBufOk(src[11], c1) ||
            !k1DynBufOk(dst[6], y0) || !k1DynBufOk(dst[10], c0) ||
            !k1DynBufOk(dst[7], y1) || !k1DynBufOk(dst[11], c1)) {
            ret = 0x80000023;
            goto out_sema;
        }
    }

    if (flags & 1) {
        func_00001C6C(dst[4], src[4], y0);
        func_00001C6C(dst[5], src[5], y1);
        func_00001C6C(dst[8], src[8], c0);
        func_00001C6C(dst[9], src[9], c1);
    }

    if (flags & 2) {
        func_00001C6C(dst[6], src[6], y0);
        func_00001C6C(dst[7], src[7], y1);
        func_00001C6C(dst[10], src[10], c0);
        func_00001C6C(dst[11], src[11], c1);
    }

out_sema:
    sceKernelSignalSema(D_00002740, 1);
    func_00001550();
    func_00000CA4();
    setK1(oldK1);
    return ret;
}
#elif FW_VERSION >= 102 && FW_VERSION <= 152
static inline s32 k1StaBufOk(const void *p, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return (((u32)p | ((u32)p + size)) >> 31) ^ 1;
}

static inline s32 k1DynBufOk(u32 addr, u32 size) {
    if (!k1IsUserMode())
        return 1;
    return ((addr | size | (addr + size)) >> 31) ^ 1;
}

#if FW_VERSION < 150
s32 func_00000C70(u32 *dst, u32 *src, s32 flags) {
#else
s32 sceMpegBaseYCrCbCopy(u32 *dst, u32 *src, s32 flags) {
#endif
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    u32 y0, c0, y1, c1;

    ret = func_00000C7C();
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    ret = func_00001528();
    if (ret < 0) {
        func_00000CA4();
        setK1(oldK1);
        return ret;
    }
    ret = sceKernelWaitSema(D_00002740, 1, NULL);
    if (ret < 0) {
        func_00001550();
        func_00000CA4();
        setK1(oldK1);
        return ret;
    }

    y0 = ((((src[1] >> 5) + ((src[1] >> 4) & 1)) * src[0]) << 4) >> 1;
    c0 = ((((src[1] >> 5) + ((src[1] >> 4) & 1)) * src[0]) << 4) >> 2;
    y1 = (((src[1] >> 5) * src[0]) << 4) >> 1;
    c1 = (((src[1] >> 5) * src[0]) << 4) >> 2;

    if (!k1StaBufOk(src, 0x30) || !k1StaBufOk(dst, 0x30)) {
        ret = 0x80000023;
        goto out_sema;
    }

    if (flags & 1) {
        if (!k1DynBufOk(dst[4], y0) || !k1DynBufOk(dst[8], c0) ||
            !k1DynBufOk(dst[5], y1) || !k1StaBufOk((void *)dst[9], c1)) {
            ret = 0x80000023;
            goto out_sema;
        }
    }

    if (flags & 2) {
        if (!k1DynBufOk(dst[6], y0) || !k1DynBufOk(dst[10], c0) ||
            !k1DynBufOk(dst[7], y1) || !k1StaBufOk((void *)dst[11], c1)) {
            ret = 0x80000023;
            goto out_sema;
        }
    }

    if (flags & 1) {
        func_00001C6C(dst[4], src[4], y0);
        func_00001C6C(dst[5], src[5], y1);
        func_00001C6C(dst[8], src[8], c0);
        func_00001C6C(dst[9], src[9], c1);
    }

    if (flags & 2) {
        func_00001C6C(dst[6], src[6], y0);
        func_00001C6C(dst[7], src[7], y1);
        func_00001C6C(dst[10], src[10], c0);
        func_00001C6C(dst[11], src[11], c1);
    }

out_sema:
    sceKernelSignalSema(D_00002740, 1);
    func_00001550();
    func_00000CA4();
    setK1(oldK1);
    return ret;
}

#if FW_VERSION < 150
s32 func_00000FC0(u32 *dst, u32 *src, s32 flags) {
#else
s32 sceMpegBaseYCrCbCopyVme(u32 *dst, u32 *src, s32 flags) {
#endif
    u32 oldK1 = shiftK1Noreorder();
    s32 ret;
    u32 y, c;

    ret = func_00000C7C();
    if (ret < 0) {
        setK1(oldK1);
        return ret;
    }
    ret = func_00001528();
    if (ret < 0) {
        func_00000CA4();
        setK1(oldK1);
        return ret;
    }
    ret = sceKernelWaitSema(D_00002740, 1, NULL);
    if (ret < 0) {
        func_00001550();
        func_00000CA4();
        setK1(oldK1);
        return ret;
    }

    {
        u32 tmp = (((src[1] >> 4) * 16) + 32) * src[0];
        y = tmp >> 1;
        c = tmp >> 3;
    }

    if (!k1StaBufOk(src, 0x28) || !k1StaBufOk(dst, 0x28)) {
        ret = 0x80000023;
        goto out_sema;
    }

    if (flags & 1) {
        if (!k1DynBufOk(src[4], y) || !k1DynBufOk(src[6], c) || !k1StaBufOk((void *)src[7], c)) {
            ret = 0x80000023;
            goto out_sema;
        }
    }

    if (flags & 2) {
        if (!k1DynBufOk(src[5], y) || !k1DynBufOk(src[8], c) || !k1StaBufOk((void *)src[9], c)) {
            ret = 0x80000023;
            goto out_sema;
        }
    }

    if (flags & 1) {
        func_00001C6C(dst[4], src[4], y);
        func_00001C6C(dst[6], src[6], c);
        func_00001C6C(dst[7], src[7], c);
    }

    if (flags & 2) {
        func_00001C6C(dst[5], src[5], y);
        func_00001C6C(dst[8], src[8], c);
        func_00001C6C(dst[9], src[9], c);
    }

out_sema:
    sceKernelSignalSema(D_00002740, 1);
    func_00001550();
    func_00000CA4();
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseYCrCbCopy);
#endif

#if FW_VERSION > 152
INCLUDE_ASM("nonmatchings/mpegbase", sceMpegBaseYCrCbCopyVme);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/mpegbase", func_000017B8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/mpegbase", func_00001660);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/mpegbase", func_0000184C);

INCLUDE_RODATA("nonmatchings/mpegbase", D_00001B58);

INCLUDE_RODATA("nonmatchings/mpegbase", D_00001B70);

INCLUDE_RODATA("nonmatchings/mpegbase", D_00001B80);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/mpegbase", D_00001B9C);
#else
s32 func_00001B98(void) {
    D_00002740 = sceKernelCreateSema("SceMpegBaseYCrCb", 0, 1, 1, NULL);
    return 0;
}

s32 func_00001BD4(void) {
    sceKernelDeleteSema(D_00002740);
    return 0;
}

void func_00001BFC(void) {
    sceKernelWaitSema(D_00002740, 1, NULL);
}

void func_00001C24(void) {
    sceKernelSignalSema(D_00002740, 1);
}

void func_00001C48(void) {
    sceKernelPollSema(D_00002740, 1);
}

#if FW_VERSION <= 152
int func_00001C6C(unsigned int dst, unsigned int src, unsigned int size)
{
	int ret = 0;
	int buf[4];
	unsigned int d, s;

	if (size == 0)
		return 0;
	s = src;
	d = dst;
	while (size != 0) {
		if (size > 0xFFF0) {
			ret = sceDmacplusMe2ScNormal16((void *)d, (void *)s, 0xFFF);
			size -= 0xFFF0;
			s += 0xFFF0;
			d += 0xFFF0;
		} else {
			ret = sceDmacplusMe2ScNormal16((void *)d, (void *)s, size >> 4);
			size = 0;
		}
		if (ret != 0)
			break;
		ret = sceDmacplusMe2ScSync(0, buf);
		if (ret != 0)
			break;
	}
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/mpegbase", func_00001C6C);
#endif
#endif
