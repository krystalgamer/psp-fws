/* compiler[271,282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[271,282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* 100..152: func_000025D4 needs -fno-strict-aliasing so fmt->nChannels/nBlockAlign loads do not hoist past info->unk10 store */
/* cflags[100,102,103,150,152]: -O2 -frename-registers -gstabs -fno-strict-aliasing */
/* cflags[201,250,260]: -O2 -frename-registers */
#include "common.h"
#include "libatrac3plus_decls.h"

#if FW_VERSION < 201
#include "libatrac3plus_tony.h"
#endif

#include "libatrac3plus_tony.h"

#if FW_VERSION < 201
void func_000025D4(AtracInfo *info, int skip, WaveFmt *fmt) {
    int r = func_000022C4(&info->codec);
    int s = skip;
    skip = r + s;
    info->unk10 = skip;
    info->channel = fmt->nChannels;
    info->sampleSize = fmt->nBlockAlign;
}

void func_00002628(AtracInfo *info, unsigned int endSample, unsigned int dataSize, int skip0, int loopStart, int loopEnd) {
    int delay = func_000022C4(&info->codec);
    int frame = func_000022A4(&info->codec);

    if (endSample != 0) {
        info->unk14 = endSample + skip0 + delay - 1;
    } else {
        info->unk14 = (dataSize / info->sampleSize) * frame - 1;
    }
    info->loopNum = 0;
    info->unkC = skip0 + delay;
    info->unk20 = (int)(skip0 + delay) / (int)frame;
    if (loopStart < 0) {
        info->unk18 = 0;
        info->unk1C = 0;
    } else {
        info->unk18 = loopStart + delay;
        info->unk1C = loopEnd + delay;
    }
}

void func_00002714(AtracInfo *info, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
	info->unk28 = a5;
	info->unk2C = a5;
	info->unk30 = a4 + a5;
	info->unk38 = 1;
	info->unk3C = a2 - a5;
	info->unk40 = a1;
	info->unk44 = a3;
	info->unk48 = a5;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
int func_00002744(AtracInfo *info)
{
    unsigned int fs;
    if (info->unk14 <= info->unk18)
        return 0x80630008;
    if (info->unk14 < info->unk1C)
        return 0x80630008;
    fs = func_000022A4((s32 *)info);
    if ((info->unk30 - info->unk2C) / info->sampleSize < (info->unk14 + fs) / fs)
        return 0x80630008;
    return 0;
}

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

u32 func_000028A8(u32 arg0, u32 arg1, u32 arg2) {
    u32 var_v0;

    var_v0 = arg0 + arg1;
    if (var_v0 + arg1 > arg2) {
        var_v0 = 0;
    }
    return var_v0;
}
#endif
