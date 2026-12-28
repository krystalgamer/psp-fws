/* compiler[271,282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[271,282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103,150,152,201,250,260]: -O2 -frename-registers */
#include "common.h"
#include "libatrac3plus_decls.h"

#if FW_VERSION < 201
#include "libatrac3plus_tony.h"
#endif

#include "libatrac3plus_tony.h"

#if FW_VERSION < 150
int func_00002744(AtracInfo *info)
{
    unsigned int fs;
    if (info->unk14 <= info->unk18)
        return 0x80630008;
    if (info->unk14 < info->unk1C)
        return 0x80630008;
#if FW_VERSION == 100
    if (info->sampleSize == 0)
        return 0x80630008;
#endif
    fs = func_000022A4((s32 *)info);
    if ((info->unk30 - info->unk2C) / info->sampleSize < (info->unk14 + fs) / fs)
        return 0x80630008;
    return 0;
}
#endif

#if FW_VERSION < 150
int func_000027F8(AtracInfo *info, unsigned int a, unsigned int b)
{
	if (b >= info->unk30) {
		if (a >= info->unk30)
			info->state = 1;
		else
			info->state = 2;
	} else {
		if (info->unk3C < info->sampleSize * 3)
			return 0x80630011;
		if (info->unk1C == 0) {
			info->state = 3;
		} else if (info->unk1C == info->unk14) {
			info->state = 4;
		} else {
			unsigned int x = func_000020B4(info, info->unk1C) - info->unk2C + 1;
			info->state = 5;
			if (x < info->unk3C)
				info->unk3C = x;
			info->unk4C = 0;
			info->unk50 = 0;
			info->unk54 = 0;
		}
	}
	return 0;
}

u32 func_000028B4(s32 arg0, u32 arg1, u32 arg2) {
    u32 var_v0;

    var_v0 = arg0 + arg1;
    if (var_v0 >= arg2) {
        var_v0 = arg1;
    }
    return var_v0;
}

int func_000028CC(AtracInfo *info)
{
	func_00002918(info);
	if ((unsigned int)(info->state - 1) >= 2)
		func_000029CC(info);
	return 0;
}

void func_00002918(AtracInfo *info)
{
    int n = func_00002218(info);
    info->unk28 += info->sampleSize;
    if (info->unk20 != 0) {
        info->unk20--;
        return;
    }
    info->unkC += n;
    if (func_00002014(info) == 1 && info->unkC > info->unk1C) {
        info->unk28 = func_00002044((s32)info, info->unk18);
        info->unk20 = func_000020FC(info, info->unk18);
        info->unkC = info->unk18;
        if (info->loopNum > 0)
            info->loopNum--;
    }
}

void func_000029CC(AtracInfo *info) {
    unsigned int sz = info->sampleSize;

    info->unk3C -= sz;
    if (info->unk38 == 1) {
        info->unk48 = func_000028B4(info->unk48, sz, info->unk44);
    } else {
        info->unk54 = func_000028B4(info->unk54, sz, info->unk50);
    }
    if (!func_00002014(info) && info->state == 5 && info->unk38 == 1) {
        info->unk38 = 2;
        info->unk54 = 0;
        info->unk3C = info->unk50;
    }
}

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_00003810);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000038A4);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000038B4);
#endif

#if FW_VERSION < 150
int func_00002A78(AtracInfo *info) {
    u32 end, a;

    switch (info->state) {
    case 1:
        return -1;
    case 0:
        return 0;
    case 2:
        end = info->unk2C + info->unk3C;
        if (info->unk28 < end) {
#if FW_VERSION == 100
            return (end - info->unk28) / info->sampleSize;
#else
            u32 frames = (end - info->unk28) / info->sampleSize;
            if (frames >= info->unk20) {
                return frames - info->unk20;
            } else {
                return 0;
            }
#endif
        }
#if FW_VERSION == 100
        return 0;
#else
        break;
#endif
    case 3:
c3:
#if FW_VERSION == 100
        return func_00002D4C(info);
#else
        return func_00002CC8(info);
#endif
    case 4:
c4:
        return func_00002D84((s32) info);
    case 5:
        a = info->unkC;
        if (info->unk1C >= a) {
            goto c4;
        }
        goto c3;
#if FW_VERSION == 100
    default:
        return 0;
#endif
    }
#if FW_VERSION != 100
    return 0;
#endif
}
#endif

#if FW_VERSION < 150
unsigned int func_00002B44(AtracInfo *info)
{
	unsigned int base = info->unk40;
	unsigned int off = 0;

	switch (info->state) {
	case 3:
		if (info->unk28 + info->unk3C < info->unk30)
			off = func_00002F7C(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		break;
	case 4:
		off = func_00002F7C(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		break;
	case 5:
		if (info->unkC > info->unk1C) {
			base = info->unk4C;
			if (info->unk28 + info->unk3C < info->unk30)
				off = func_00002F7C(info->unk54, info->unk50, info->unk3C, info->sampleSize);
		} else {
			off = func_00002F7C(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		}
		break;
	}
	return base + off;
}

unsigned int func_00002C24(AtracInfo *info)
{
	unsigned int a, b;

	switch (info->state) {
	case 3:
		return func_00002FBC(info->unk30, info->unk28, info->unk3C, info->unk44);
	case 4:
		a = func_00002044(info, info->unk18);
		b = func_000020B4(info, info->unk1C);
		return func_00002FE0(info->unk28, info->unk3C, a, b, info->unk44);
	case 5:
		if (info->unkC <= info->unk1C) {
			a = func_00002044(info, info->unk18);
			b = func_000020B4(info, info->unk1C);
			return func_00002FE0(info->unk28, info->unk3C, a, b, info->unk44);
		} else {
			return func_00002FBC(info->unk30, info->unk28, info->unk3C, info->unk50);
		}
	}
	return 0;
}

unsigned int func_00002CE0(AtracInfo *info)
{
	unsigned int a;
	unsigned int r;

	if (info->unk38 == 2)
		a = func_00003168(info->unk54, info->unk50, info->unk3C, info->sampleSize);
	else
		a = func_00003168(info->unk48, info->unk44, info->unk3C, info->sampleSize);
	r = func_0000302C(info);
	if (r < a)
		return r;
	return a;
}
#endif

#if FW_VERSION == 100
u32 func_00002D4C(SceAtracCtx *arg0) {
    u32 temp_a1;
    u32 var_a2;

    temp_a1 = arg0->curSize;
    var_a2 = -2U;
    if (temp_a1 < (u32) ((s32)arg0->endSample - (s32)arg0->decodePos)) {
        var_a2 = temp_a1 / (u32) arg0->frameSize;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
int func_00002CC8(AtracInfo *info)
{
	int ret = -2;

	if (info->unk3C < info->unk30 - info->unk28) {
		ret = info->unk3C / info->sampleSize;
		if ((unsigned int)ret >= info->unk20)
			ret -= info->unk20;
		else
			ret = 0;
	}
	return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00002D84(SceAtracCtx *obj) {
    s32 temp_v0;
    s32 var_s2;
    u32 temp_a3;

    var_s2 = func_00002E3C((s32) obj);
    if (obj->loopCount >= 0) {
        temp_v0 = func_000020B4((s32) obj, (s32)obj->loopEnd);
        temp_a3 = (s32)obj->decodePos + (s32)obj->curSize;
        if (temp_a3 >= (u32) (temp_v0 + 1)) {
            var_s2 = ((s32) ((u32) ((temp_a3 - temp_v0) - 1) / (u32) ((temp_v0 - func_00002044((s32) obj, obj->loopStart)) + 1)) >= obj->loopCount) ? -3 : var_s2;
        }
    }
    return var_s2;
}

s32 func_00002E3C(AtracInfo *info)
{
	unsigned int ret = 0;

	if (info->sampleSize != 0) {
		unsigned int loopEnd = func_000020B4(info, info->unk1C);
		unsigned int totalEnd = info->unk28 + info->unk3C;

		if (loopEnd + 1 < totalEnd) {
			unsigned int extra = totalEnd - loopEnd - 1;
			unsigned int pre = func_000020FC(info, info->unk18);
			unsigned int loopStart = func_00002044(info, info->unk18);
			unsigned int loopLen = loopEnd - loopStart + 1;
			unsigned int q = extra / loopLen;
			unsigned int r = extra % loopLen;
			unsigned int ss = info->sampleSize;
			unsigned int firstPart = loopEnd - info->unk28 + 1;

			ret = firstPart / ss + q * (loopLen / ss - pre);
			if (r > pre * ss) {
				ret += r / ss - pre;
			}
		} else {
			ret = info->unk3C / info->sampleSize;
		}
	}
	if (info->unk20 != 0) {
		if (ret > (unsigned int)info->unk20) {
			ret -= info->unk20;
		} else {
			ret = 0;
		}
	}
	return ret;
}

unsigned int func_00002F7C(unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
	unsigned int r = a + c;

	if (r >= b) {
		unsigned int m = (b - a) % d;
		if (b < m + c)
			r = 0;
		else
			r = (r - b) + m;
	}
	return r;
}

u32 func_00002FBC(u32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 temp_a1;
    u32 var_v0;

    temp_a1 = arg1 + arg2;
    var_v0 = 0;
    if ((temp_a1 < arg0) & (arg2 < arg3)) {
        var_v0 = temp_a1;
    }
    return var_v0;
}

unsigned int func_00002FE0(unsigned int a, unsigned int b, unsigned int start, unsigned int end, unsigned int lim)
{
	unsigned int x;

	if (b >= lim)
		return 0;
	x = a + b;
	if (x < end + 1)
		return x;
	return start + (x - end - 1) % (end - start + 1);
}

s32 func_0000302C(AtracInfo *info)
{
	s32 ret = 0;
	switch (info->state) {
	case 3:
		ret = func_000030A8(info);
		break;
	case 4:
		ret = func_000030D0(info);
		break;
	case 5:
		if (info->unkC > info->unk1C)
			ret = func_000030A8(info);
		else
			ret = func_000030D0(info);
		break;
	}
	return ret;
}

s32 func_000030A8(SceAtracCtx *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_a1;

    temp_a1 = (s32)arg0->decodePos + (s32)arg0->curSize;
    temp_a0 = arg0->endSample;
    var_a2 = 0;
    if (temp_a1 < temp_a0) {
        var_a2 = temp_a0 - temp_a1;
    }
    return var_a2;
}

unsigned int func_000030D0(AtracInfo *info)
{
	unsigned int end = func_000020B4(info, info->unk1C);
	unsigned int pos = info->unk28 + info->unk3C;
	unsigned int ret;

	if (pos < end + 1) {
		ret = end - pos + 1;
	} else {
		unsigned int len = end - func_00002044(info, info->unk18) + 1;
		ret = len - (info->unk28 + info->unk3C - end - 1) % len;
	}
	return ret;
}

s32 func_00003168(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    s32 var_v1;
    u32 temp_a0;
    u32 temp_hi;

    temp_a0 = arg0 + arg2;
    var_v1 = 0;
    if (temp_a0 < arg1) {
        var_v1 = arg1 - temp_a0;
    } else {
        temp_hi = (u32) (arg1 - arg0) % arg3;
        if (arg1 >= (u32) (temp_hi + arg2)) {
            var_v1 = (arg1 - temp_hi) - arg2;
        }
    }
    return var_v1;
}

void func_000031B4(AtracInfo *info, AtracBufInfo *out)
{
	out->buf = info->unk40;
	out->unk4 = 0;
	out->unk8 = 0;
	out->unkC = 0;
}

void func_000031CC(AtracInfo *info, AtracBufInfo *out)
{
	out->unk1C = 0;
	out->unk14 = 0;
	out->unk18 = 0;
	out->unk10 = info->unk40;
}

void func_000031E4(AtracInfo *info, AtracBufInfo *out)
{
	int end = func_000020B4(info, info->unk1C);

	out->unk10 = info->unk4C;
	out->unk14 = info->unk50;
	out->unk18 = info->unk50;
	out->unk1C = end + 1;
}

void func_00003238(AtracInfo *info, unsigned int sample, AtracBufInfo *out)
{
	switch (info->state) {
	case 0:
	case 1:
	default:
		func_000031B4(info, out);
		func_000031CC(info, out);
		break;
	case 2: {
		unsigned int pos = info->unk2C + info->unk3C;
		unsigned int frames = sample / func_000022A4(info);
		unsigned int end = info->unk2C + (frames + 1) * info->sampleSize;
		unsigned int rem = info->unk30 - pos;
		out->unkC = pos;
		out->buf = info->unk40 + pos;
		out->unk4 = rem;
		if (end >= pos) {
			out->unk8 = end - pos;
		} else {
			out->unk8 = 0;
		}
		func_000031CC(info, out);
		break;
	}
	case 3:
	case 4: {
		unsigned int start;
		out->buf = info->unk40;
		start = func_00002044((s32)info, sample);
		out->unkC = start;
		out->unk4 = func_000022E4(info->unk44, info->unk30 - start);
		out->unk8 = (func_000020FC(info, sample) + 1) * info->sampleSize;
		func_000031CC(info, out);
		break;
	}
	case 5:
		func_00003478(info, sample, out);
		break;
	}
}

int func_000033A0(AtracInfo *info, unsigned int pos, unsigned int x, unsigned int y)
{
	AtracBufInfo bi;

	func_00003238(info, pos, &bi);
	if (x < bi.unk8 || bi.unk4 < x)
		return 0x80630016;
	if (y < bi.unk18 || bi.unk14 < y)
		return 0x80630017;
	info->unkC = pos;
	info->unk20 = func_000020FC(info, pos);
	info->loopNum = 0;
	info->unk28 = func_00002044(info, pos);
	func_000035A4(info, pos, x, y);
	return 0;
}
#endif

#if FW_VERSION < 150
void func_00003478(AtracInfo *info, unsigned int pos, AtracBufInfo *out)
{
	unsigned int a = func_00002044(info, pos);
	unsigned int b = func_000020B4(info, info->unk1C);

	if (a < b) {
		out->unkC = a;
		out->buf = info->unk40;
		out->unk4 = func_000022E4(info->unk44, (b - a) + 1);
		out->unk8 = func_000022E4(out->unk4, (func_000020FC(info, pos) + 1) * info->sampleSize);
		if (info->unk38 == 1) {
			func_000031CC(info, out);
		} else {
			func_000031E4(info, out);
		}
	} else {
		func_000031B4(info, out);
		out->unk1C = a;
		out->unk10 = info->unk4C;
#if FW_VERSION == 100
		out->unk14 = func_000022E4(info->unk44, info->unk30 - a);
#else
		out->unk14 = func_000022E4(info->unk50, info->unk30 - a);
#endif
		out->unk18 = (func_000020FC(info, pos) + 1) * info->sampleSize;
	}
}
#endif

#if FW_VERSION < 150
void func_000035A4(AtracInfo *info, unsigned int pos, unsigned int len1, unsigned int len2)
{
	unsigned int start = func_00002044((s32)info, pos);
	unsigned int end = func_000020B4((s32)info, info->unk1C);
	if (info->state == 5 && end < start) {
		info->unk38 = 2;
	} else {
		info->unk38 = 1;
	}
	switch (info->state) {
	case 2:
		info->unk3C += len1;
		if (info->unk2C + info->unk3C >= info->unk30) {
			info->state = 1;
		}
		break;
	case 3:
	case 4:
		info->unk3C = len1;
		break;
	case 5:
		if (len1 != 0) {
			info->unk3C = len1;
		} else {
			info->unk3C = len2;
		}
		break;
	}
	if (info->state != 1 && info->state != 2) {
		info->unk48 = 0;
		info->unk54 = 0;
	}
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
#if FW_VERSION >= 150 && FW_VERSION < 201
int func_000028CC(AtracInfo *info)
{
	func_00002918(info);
	if ((unsigned int)(info->state - 1) >= 2)
		func_000029CC(info);
	return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000028CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
void func_00002918(AtracInfo *info)
{
	int n = func_00002218(info);

	info->unk28 += info->sampleSize;
	if (info->unk20 != 0) {
		info->unk20--;
		return;
	}
	info->unkC += n;
	if (func_00002014(info) == 1 && info->unkC > info->unk1C) {
		info->unk28 = func_00002044(info, info->unk18);
		info->unk20 = func_000020FC(info, info->unk18);
		info->unkC = info->unk18;
		if (info->loopNum > 0)
			info->loopNum--;
	}
}
#endif



#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000029CC(SceAtracCtx *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_hi;
    u32 temp_t7;

    temp_v0 = (s32)arg0->frameSize;
    arg0->curSize = (u32) (arg0->curSize - temp_v0);
    if (arg0->readState != 2) {
        arg0->buf1Pos = func_000028A8((s32)arg0->buf1Pos, temp_v0, (s32)arg0->buf1Size);
    } else {
        temp_v0_2 = func_000028A8(arg0->buf2Pos, temp_v0, (s32) arg0->buf2Size);
        arg0->buf2Pos = temp_v0_2;
        if (temp_v0_2 == 0) {
            arg0->readState = 3;
            arg0->buf1Pos = 0;
        }
    }
    if (func_00002014(arg0) == 0) {
        if (arg0->bufState == 5) {
            if ((arg0->readState == 1) && (func_000020B4((s32) arg0, (s32)arg0->loopEnd) < (u32) arg0->decodePos)) {
                temp_t7 = arg0->buf2Size;
                temp_hi = temp_t7 % (u32) (s32)arg0->frameSize;
                arg0->readState = 2;
                arg0->curSize = temp_t7;
                arg0->buf2Pos = 0;
                func_00002320(arg0->buf1, arg0->buf2 + (temp_t7 - temp_hi), (s32) temp_hi);
            }
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_0000150C);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_0000153C);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000015E4);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00001648);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000016D4);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00001708);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000019F8);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00001B38);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002050);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002088);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000020E4);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002114);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_0000214C);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_0000219C);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002348);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000023C0);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000036C0);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000036C4);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000036D8);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000036E8);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_00003718);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_00003728);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_00003850);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000037F8);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_00003810);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000038A4);

INCLUDE_RODATA("nonmatchings/libatrac3plus_100_2744", D_000038B4);
#endif

#if FW_VERSION == 150
int func_00002DD0(AtracInfo *info);

int func_00002A78(AtracInfo *info) {
    u32 end, a;

    switch (info->state) {
    case 1:
        return -1;
    case 0:
        return 0;
    case 2:
        end = info->unk2C + info->unk3C;
        if (info->unk28 < end) {
            u32 frames = (end - info->unk28) / info->sampleSize;
            if (frames >= info->unk20) {
                return frames - info->unk20;
            } else {
                return 0;
            }
        }
        break;
    case 3:
c3:
        return func_00002DD0(info);
    case 4:
c4:
        return func_00002D84((SceAtracCtx *)info);
    case 5:
        a = info->unkC;
        if (info->unk1C >= a) {
            goto c4;
        }
        goto c3;
    }
    return 0;
}
#elif FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002A78);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002660);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002734);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002814);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
unsigned int func_00002B44(AtracInfo *info)
{
	unsigned int base = info->unk40;
	unsigned int off = 0;

	switch (info->state) {
	case 3:
		if (info->unk28 + info->unk3C < info->unk30)
			off = func_00003018(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		break;
	case 4:
		off = func_00003018(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		break;
	case 5:
		if (info->unkC > info->unk1C && info->unk38 == 2) {
			off = func_00003018(0, info->unk44, func_0000326C(info), info->sampleSize);
		} else {
			off = func_00003018(info->unk48, info->unk44, info->unk3C, info->sampleSize);
		}
		break;
	}
	return base + off;
}

unsigned int func_00002C24(AtracInfo *info)
{
	unsigned int a, b;

	switch (info->state) {
	case 3:
		return func_00002FBC(info->unk30, info->unk28, info->unk3C, info->unk44);
	case 4:
		a = func_00002044(info, info->unk18);
		b = func_000020B4(info, info->unk1C);
		return func_00002FE0(info->unk28, info->unk3C, a, b, info->unk44);
	case 5:
		if (info->unkC <= info->unk1C) {
			a = func_00002044(info, info->unk18);
			b = func_000020B4(info, info->unk1C);
			return func_00002FE0(info->unk28, info->unk3C, a, b, info->unk44);
		} else {
			unsigned int x = func_0000326C(info);
			return func_00002FBC(info->unk30, info->unk28 + (info->unk3C - x), x, info->unk44);
		}
	}
	return 0;
}
#elif FW_VERSION > 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002B44);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002C24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
unsigned int func_00002CE0(AtracInfo *info) {
    s32 temp_a2;
    s32 temp_s0;
    u32 temp_v0;
    u32 var_a0;

    temp_a2 = func_0000326C((s32) info);
    var_a0 = 0;
    if (info->unk38 != 2) {
        var_a0 = info->unk48;
    }
#if FW_VERSION == 150
    temp_s0 = func_00003214(var_a0, info->unk44, (u32) temp_a2, info->sampleSize);
#else
    temp_s0 = func_00003150(var_a0, info->unk44, (u32) temp_a2, info->sampleSize);
#endif
    temp_v0 = func_0000302C((s32) info);
    if (temp_v0 < (u32) temp_s0)
        return temp_v0;
    return temp_s0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002CE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002964);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
int func_00002DD0(AtracInfo *info)
{
	int ret = -2;

	if (info->unk3C < info->unk30 - info->unk28) {
		ret = info->unk3C / info->sampleSize;
		if ((unsigned int)ret >= info->unk20)
			ret -= info->unk20;
		else
			ret = 0;
	}
	return ret;
}
#elif FW_VERSION >= 201 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002DD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00002D84(SceAtracCtx *obj) {
    s32 temp_v0;
    s32 var_s2;
    u32 temp_a3;

    var_s2 = func_00002E3C((s32) obj);
    if (obj->loopCount >= 0) {
        temp_v0 = func_000020B4((s32) obj, (s32)obj->loopEnd);
        temp_a3 = (s32)obj->decodePos + (s32)obj->curSize;
        if (temp_a3 >= (u32) (temp_v0 + 1)) {
            var_s2 = ((s32) ((u32) ((temp_a3 - temp_v0) - 1) / (u32) ((temp_v0 - func_00002044((s32) obj, obj->loopStart)) + 1)) >= obj->loopCount) ? -3 : var_s2;
        }
    }
    return var_s2;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002D84);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002A60);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002B8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_00002E3C(AtracInfo *info)
{
	unsigned int ret = 0;

	if (info->sampleSize != 0) {
		unsigned int loopEnd = func_000020B4(info, info->unk1C);
		unsigned int totalEnd = info->unk28 + info->unk3C;

		if (loopEnd + 1 < totalEnd) {
			unsigned int extra = totalEnd - loopEnd - 1;
			unsigned int pre = func_000020FC(info, info->unk18);
			unsigned int loopStart = func_00002044(info, info->unk18);
			unsigned int loopLen = loopEnd - loopStart + 1;
			unsigned int q = extra / loopLen;
			unsigned int r = extra % loopLen;
			unsigned int ss = info->sampleSize;
			unsigned int firstPart = loopEnd - info->unk28 + 1;

			ret = firstPart / ss + q * (loopLen / ss - pre);
			if (r > pre * ss) {
				ret += r / ss - pre;
			}
		} else {
			ret = info->unk3C / info->sampleSize;
		}
	}
	if (info->unk20 != 0) {
		if (ret > (unsigned int)info->unk20) {
			ret -= info->unk20;
		} else {
			ret = 0;
		}
	}
	return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002E3C);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
u32 func_00003018(u32 a, u32 b, u32 c, u32 d) {
    u32 x = a + c;
    if (a < b) {
        b = ((b - a) / d) * d + a;
    }
    if (x < b) {
        return x;
    }
    if (b >= c) {
        return x - b;
    }
    return 0;
}
#elif FW_VERSION > 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00003018);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
u32 func_00002FBC(u32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 temp_v0;

    temp_v0 = arg1 + arg2;
    return !((temp_v0 < arg0) & (arg2 < arg3)) ? 0U : temp_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002FBC);
#endif

#if FW_VERSION == 150
u32 func_00002FBC(u32 arg0, s32 arg1, u32 arg2, u32 arg3) {
    u32 temp_a1;
    u32 var_v0;

    temp_a1 = arg1 + arg2;
    var_v0 = 0;
    if ((temp_a1 < arg0) & (arg2 < arg3)) {
        var_v0 = temp_a1;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002BF0);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002C3C);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002CB4);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002CD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
unsigned int func_00002FE0(unsigned int a, unsigned int b, unsigned int start, unsigned int end, unsigned int lim)
{
	unsigned int x;

	if (b >= lim)
		return 0;
	x = a + b;
	if (x < end + 1)
		return x;
	return start + (x - end - 1) % (end - start + 1);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002FE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
s32 func_0000302C(AtracInfo *info)
{
	s32 ret = 0;
	switch (info->state) {
	case 3:
		ret = func_000030A8((SceAtracCtx *)info);
		break;
	case 4:
		ret = func_000030D0(info);
		break;
	case 5:
		if (info->unkC > info->unk1C)
			ret = func_000030A8((SceAtracCtx *)info);
		else
			ret = func_000030D0(info);
		break;
	}
	return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_0000302C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_000030A8(SceAtracCtx *arg0) {
    u32 temp_a2;
    u32 temp_a3;

    temp_a2 = (s32)arg0->decodePos + (s32)arg0->curSize;
    temp_a3 = arg0->endSample;
    return (temp_a2 >= temp_a3) ? 0 : (temp_a3 - temp_a2);
}
#endif

#if FW_VERSION == 150
s32 func_000030A8(SceAtracCtx *arg0) {
    s32 var_a2;
    u32 temp_a0;
    u32 temp_a1;

    temp_a1 = (s32)arg0->decodePos + (s32)arg0->curSize;
    temp_a0 = arg0->endSample;
    var_a2 = 0;
    if (temp_a1 < temp_a0) {
        var_a2 = temp_a0 - temp_a1;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
unsigned int func_000030D0(AtracInfo *info)
{
	unsigned int end = func_000020B4(info, info->unk1C);
	unsigned int pos = info->unk28 + info->unk3C;
	unsigned int ret;

	if (pos < end + 1) {
		ret = end - pos + 1;
	} else {
		unsigned int len = end - func_00002044(info, info->unk18) + 1;
		ret = len - (info->unk28 + info->unk3C - end - 1) % len;
	}
	return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000030D0);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 func_00003150(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 var_v1;
    u32 temp_v1;
    u32 var_a1;

    var_a1 = arg1;
    temp_v1 = arg0 + arg2;
    if (arg0 < var_a1) {
        var_a1 = (((u32) (var_a1 - arg0) / arg3) * arg3) + arg0;
    }
    var_v1 = var_a1 - temp_v1;
    if (temp_v1 >= var_a1) {
        var_v1 = (var_a1 >= arg2) ? (var_a1 - arg2) : 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00003150);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002DB8);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002E3C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002E68);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002E70);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00002ED0);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00003054);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000031C8);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00003400);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000034F8);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00003580);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000035F4);

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00003634);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00003124);
#endif

#if FW_VERSION == 150
s32 func_00003214(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    s32 var_a5;
    u32 temp_a4;
    u32 var_a1;

    var_a1 = arg1;
    temp_a4 = arg0 + arg2;
    var_a5 = 0;
    if (arg0 < var_a1) {
        var_a1 = (((u32) (var_a1 - arg0) / arg3) * arg3) + arg0;
    }
    if (temp_a4 < var_a1) {
        var_a5 = var_a1 - temp_a4;
    } else if (var_a1 >= arg2) {
        var_a5 = var_a1 - arg2;
    }
    return var_a5;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
u32 func_0000326C(AtracInfo *info) {
    u32 ret = 0;
    if (info->unkC > info->unk1C && info->unk38 == 2) {
        u32 a = info->unk54;
        u32 b = info->unk50;
        u32 d = info->sampleSize;
        if (a < b) {
            b = ((b - a) / d) * d + a;
        }
        if (b >= a && b - a < info->unk3C) {
            ret = info->unk3C - (b - a);
        }
    } else {
        ret = info->unk3C;
    }
    return ret;
}
#elif FW_VERSION > 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_0000326C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
u32 func_000032F0(u32 arg0, u32 arg1, u32 arg2) {
    u32 var_a2;

    var_a2 = arg2;
    if (arg0 < var_a2) {
        var_a2 = (((u32) (var_a2 - arg0) / arg1) * arg1) + arg0;
    }
    return var_a2;
}

void func_00003320(SceAtracCtx *arg0, u32 arg1) {
    u32 temp_a2;
    u32 temp_v1;
    u32 var_a3;
    u8 *temp_v0;

    if ((u32) (arg0->bufState - 1) >= 2U) {
        var_a3 = arg0->buf1Size;
        temp_a2 = arg0->unk2C;
        temp_v1 = arg0->frameSize;
        if (temp_a2 < var_a3) {
            var_a3 = (((u32) (var_a3 - temp_a2) / temp_v1) * temp_v1) + temp_a2;
        }
        if (var_a3 >= arg1) {

        } else {
            temp_v0 = arg0->buf1;
            func_00002320(temp_v0, temp_v0 + var_a3, arg1 - var_a3);
        }
    }
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000032D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
#if FW_VERSION == 150
void func_000033A0_v150(AtracInfo *info, unsigned int sample, AtracBufInfo *out)
#else
void func_000032D4(AtracInfo *info, unsigned int sample, AtracBufInfo *out)
#endif
{
	switch (info->state) {
	case 0:
	case 1:
	default:
		out->unk4 = 0;
		out->buf = info->unk40;
		out->unk8 = 0;
		out->unkC = 0;
		break;
	case 2: {
		unsigned int pos = info->unk2C + info->unk3C;
		unsigned int frames = sample / func_000022A4(info);
		unsigned int end = info->unk2C + (frames + 1) * info->sampleSize;
		unsigned int rem = info->unk30 - pos;
		out->unkC = pos;
		out->buf = info->unk40 + pos;
		out->unk4 = rem;
		if (end >= pos) {
			out->unk8 = end - pos;
		} else {
			out->unk8 = 0;
		}
		break;
	}
	case 3:
	case 4: {
		unsigned int avail = func_000032F0(0, info->sampleSize, info->unk44);
		unsigned int start;
		out->buf = info->unk40;
		start = func_00002044(info, sample);
		out->unkC = start;
		out->unk4 = func_000022E4(avail, info->unk30 - start);
		out->unk8 = (func_000020FC(info, sample) + 1) * info->sampleSize;
		break;
	}
	case 5:
		func_000035F4(info, sample, out);
		break;
	}
	out->unk1C = 0;
	out->unk14 = 0;
	out->unk18 = 0;
	out->unk10 = info->unk40;
}

int func_000033A0(AtracInfo *info, unsigned int pos, unsigned int x, unsigned int y)
{
    AtracBufInfo bi;

#if FW_VERSION == 150
    func_000033A0_v150(info, pos, &bi);
#else
    func_000032D4(info, pos, &bi);
#endif
    if (x < bi.unk8 || bi.unk4 < x)
        return 0x80630016;
    if (y < bi.unk18 || bi.unk14 < y)
        return 0x80630017;
    info->unkC = pos;
    info->unk20 = func_000020FC(info, pos);
    info->loopNum = 0;
    info->unk28 = func_00002044(info, pos);
    func_00003780(info, pos, x);
    return 0;
}

INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_000035F4);

void func_00003780(AtracInfo *info, unsigned int pos, unsigned int x) {
    unsigned int a, b, c;

    switch (info->state) {
    case 2:
        info->unk38 = 1;
        info->unk3C += x;
        if (info->unk2C + info->unk3C >= info->unk30)
            info->state = 1;
        break;
    case 3:
    case 4:
        info->unk3C = x;
        info->unk38 = 1;
        info->unk48 = 0;
        break;
    case 5:
        a = func_00002044(info, pos);
        b = func_000020B4(info, info->unk1C);
        if (a < b) {
            info->unk3C = x;
            info->unk38 = 1;
            info->unk48 = 0;
        } else {
            c = b + func_000032F0(0, info->sampleSize, info->unk50);
            if (a < c) {
                info->unk38 = 2;
                info->unk54 = a - b - 1;
                info->unk3C = c - a + x + 1;
            } else {
                info->unk3C = x;
                info->unk38 = 3;
                info->unk48 = 0;
            }
        }
        break;
    }
}
#endif

#if FW_VERSION > 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/libatrac3plus_100_2744", func_00003780);
#endif

#endif
