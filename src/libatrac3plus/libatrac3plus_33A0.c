/* cflags[150,152]: -O2 -frename-registers */
#include "common.h"
#include "libatrac3plus_decls.h"
#include "libatrac3plus_tony.h"

#if FW_VERSION == 150 || FW_VERSION == 152
unsigned int func_000032F0(unsigned int arg0, unsigned int arg1, unsigned int arg2);
unsigned int func_000022E4(unsigned int a, unsigned int b);
void func_000035F4(AtracInfo *info, unsigned int sample, AtracBufInfo *out);
void func_00003780(AtracInfo *info, unsigned int pos, unsigned int x);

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

void func_000035F4(AtracInfo *info, unsigned int sample, AtracBufInfo *out)
{
    unsigned int a = func_00002044(info, sample);
    unsigned int b = func_000020B4(info, info->unk1C);
    unsigned int avail = func_000032F0(0, info->sampleSize, info->unk44);
    unsigned int need = (func_000020FC(info, sample) + 1) * info->sampleSize;

    if (a < b) {
        unsigned int len = b - a + 1;
        out->unkC = a;
        out->buf = info->unk40;
        out->unk4 = func_000022E4(avail, len);
        out->unk8 = func_000022E4(need, len);
    } else {
        unsigned int c = b + func_000032F0(0, info->sampleSize, info->unk50);
        if (a < c) {
            if (b + info->unk50 + 1 < info->unk30) {
                unsigned int d = c + 1;
                out->unkC = d;
                out->buf = info->unk40;
                out->unk4 = func_000022E4(avail, info->unk30 - d);
                if (a + need >= out->unkC)
                    out->unk8 = (a + need) - out->unkC;
                else
                    out->unk8 = 0;
            } else {
                out->unkC = 0;
                out->unk4 = 0;
                out->unk8 = 0;
                out->buf = info->unk40;
            }
        } else {
            out->unkC = a;
            out->buf = info->unk40;
            out->unk4 = func_000022E4(avail, info->unk30 - a);
            out->unk8 = need;
        }
    }
}

void func_00003780(AtracInfo *info, unsigned int pos, unsigned int x)
{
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
