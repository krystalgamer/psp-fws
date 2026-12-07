/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -frename-registers */
/* SDK libwave.o (cc1 1.5.1), after psp-compiler-ground decomp_src/umdt/movietest/libwave.c */
#include "common.h"

#if FW_VERSION == 100
#include "common.h"

typedef struct {
	void *data;
	unsigned int size;
	int vol_l;
	int vol_r;
	int unk10;
	int unk14;
	int flags;
	int stat;
	int pos;
	int unk24;
	int unk28;
	int unk2C;
	int unk30;
	int unk34;
	int unk38;
	int unk3C;
	int unk40;
	int unk44;
	int unk48;
} SceWaveVoice;

typedef struct {
	int thid;
	int ch;
	int prio;
} SceWaveMain;

extern volatile int D_00173514;
extern char D_0017351C[];
extern char D_0017358C[];
extern SceWaveVoice D_001E09E8[8];
extern SceWaveVoice D_001745FC[8];
extern SceWaveMain D_0017485C;
extern void *D_00174868;
extern void *D_0017486C;
extern int D_001E0EBC[3];

int sceAudioChReserve(int channel, int samplecount, int format);
int sceAudioChRelease(int channel);
int sceAudioSetChannelDataLen(int channel, int samplecount);
int sceAudioChangeChannelVolume(int channel, int leftvol, int rightvol);

int func_0011EBC8(unsigned int ch);
int sceWaveStop(unsigned int ch);
int sceAudioOutputPanned(int channel, int leftvol, int rightvol, void *buffer);
int sceAudioOutputPannedBlocking(int channel, int leftvol, int rightvol, void *buffer);
int sceAudioOutputBlocking(int channel, int vol, void *buffer);
int sceAudioChangeChannelConfig(int channel, int format);
int sceAudioGetChannelRestLen(int channel);
int sceKernelCreateThread(const char *name, void *entry, int initPriority, int stackSize, unsigned int attr, void *option);
int sceKernelStartThread(int thid, unsigned int arglen, void *argp);
int sceKernelDelayThread(unsigned int delay);
int sceKernelWaitThreadEnd(int thid, unsigned int *timeout);
int sceKernelDeleteThread(int thid);
int sceKernelExitThread(int status);
static int func_0011F664(unsigned int args, void *argp);
extern volatile int D_00173518;
extern char D_0017359C[2][0x700];
extern const signed char D_001370B4[2][5];
static void func_0011F740(char *buf);
static int func_0011F8F8(short *dst, unsigned char *src, int *h1, int *h2);
static void func_0011FA3C(int ch, void *dst);
static void func_0011FCD8(int ch, void *dst);
static void func_001201F0(int ch, void *buf, void *src);

static inline int _waveStop(unsigned int ch)
{
	int ret = 0x80440005;

	if (ch < 8) {
		if (D_001E09E8[ch].stat != 0) {
			D_001E09E8[ch].flags |= 0x120000;
			D_001745FC[ch].stat = 0;
			D_001745FC[ch].pos = 0;
			D_001745FC[ch].unk30 = 0;
			D_001745FC[ch].unk34 = 0;
			D_001745FC[ch].unk28 = 0;
			D_001745FC[ch].unk2C = 0;
		} else {
			D_001E09E8[ch].pos = 0;
			D_001E09E8[ch].unk30 = 0;
			D_001E09E8[ch].unk34 = 0;
			D_001E09E8[ch].unk28 = 0;
			D_001E09E8[ch].unk2C = 0;
		}
		ret = 0;
	}
	return ret;
}

static __inline__ void wclr(void *dst, int n)
{
	char *p = dst;

	while (--n >= 0)
		*p++ = 0;
}

static __inline__ void wcpy(void *dst, const void *src, int n)
{
	char *d = dst;
	const char *s = src;
	int i;

	for (i = 0; i < n; i++)
		*d++ = *s++;
}

int sceWaveSetVoice(unsigned int ch, void *data, int size, int flags);
int sceWaveGetVolume(unsigned int ch, int *left, int *right);
int sceWaveGetRestByte(unsigned int ch, int *rest);
int sceWavePlay(unsigned int ch, int left, int right);
int sceWavePlayEx(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveStart(int prio);
int sceWaveStop(unsigned int ch);
int sceWavePause(unsigned int ch);








static inline int _waveThreadStart(int prio)
{
	D_00173518 = 0;
	D_0017485C.thid = sceKernelCreateThread("SceWaveMain", func_0011F664, prio, 0x1000, 0, NULL);
	if (D_0017485C.thid < 0)
		return 0x80440003;
	D_0017485C.prio = prio;
	if (sceKernelStartThread(D_0017485C.thid, sizeof(SceWaveMain), &D_0017485C) != 0)
		return 0x80440003;
	sceKernelDelayThread(10000);
	D_00173514 = 3;
	return 0;
}



















typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);

int func_00165520(void)
{
	if (D_00173514 != 0)
		return 0x80440001;
	D_0017486C = D_0017351C;
	D_00174868 = D_0017358C;
	wclr(D_001E09E8, sizeof(D_001E09E8));
	wclr(D_001745FC, sizeof(D_001745FC));
	D_0017485C.ch = sceAudioChReserve(-1, 0x1c0, 0);
	if (D_0017485C.ch < 0)
		return 0x80440001;
	D_001E0EBC[0] = sceAudioChReserve(-1, 0x100, 0);
	if (D_001E0EBC[0] < 0) {
		sceAudioChRelease(D_0017485C.ch);
		return 0x80440001;
	}
	D_001E0EBC[1] = sceAudioChReserve(-1, 0x100, 0);
	if (D_001E0EBC[1] < 0) {
		sceAudioChRelease(D_0017485C.ch);
		sceAudioChRelease(D_001E0EBC[0]);
		return 0x80440001;
	}
	D_001E0EBC[2] = sceAudioChReserve(-1, 0x100, 0);
	if (D_001E0EBC[2] < 0) {
		sceAudioChRelease(D_0017485C.ch);
		sceAudioChRelease(D_001E0EBC[0]);
		sceAudioChRelease(D_001E0EBC[1]);
		return 0x80440001;
	}
	D_00173514 = 1;
	return 0;
}

#if FW_VERSION == 100
int func_0011E914(unsigned int ch, void *data, int size, int flags)
{
	SceWaveVoice *v;

	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)size > 0x1800000)
		return 0x80440007;
	if (func_0011EBC8(ch) != 0)
		return 0x80440009;
	if (!(flags & 0x400)) {
		if (data == NULL)
			return 0x80440006;
		if (size <= 0)
			return 0x80440007;
		v = &D_001E09E8[ch];
		v->data = data;
		v->size = size;
		v->flags = flags;
		v->pos = 0;
		v->stat = 0;
		v->vol_l = 0x1000;
		v->vol_r = 0x1000;
		v->unk3C = 0x70;
		v->unk30 = 0;
		v->unk34 = 0;
		v->unk28 = 0;
		v->unk2C = 0;
		v->unk24 = 0;
		v->unk10 = 0;
		v->unk14 = 0;
		v->unk40 = 0;
	} else {
		if (data != NULL)
			return 0x80440006;
		if (size != 0)
			return 0x80440007;
		v = &D_001E09E8[ch];
		v->data = data;
		v->size = size;
		v->flags = flags;
		v->pos = 0;
		v->stat = 0;
		v->vol_l = 0x1000;
		v->vol_r = 0x1000;
		v->unk3C = 0x70;
		v->unk30 = 0;
		v->unk34 = 0;
		v->unk28 = 0;
		v->unk2C = 0;
		v->unk24 = 0;
		v->unk10 = 0;
		v->unk14 = 0;
		v->unk40 = 0;
	}
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011E914);
#endif

#if FW_VERSION == 100
int func_0011EA6C(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	if (D_001E09E8[ch].vol_l <= 0)
		*left = 0;
	else if (D_001E09E8[ch].vol_l >= 128)
		*left = (D_001E09E8[ch].vol_l - 1) / 32;
	else
		*left = D_001E09E8[ch].vol_l / 32;
	if (D_001E09E8[ch].vol_r <= 0)
		*right = 0;
	else if (D_001E09E8[ch].vol_r >= 128)
		*right = (D_001E09E8[ch].vol_r - 1) / 32;
	else
		*right = D_001E09E8[ch].vol_r / 32;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011EA6C);
#endif

#if FW_VERSION == 100
int func_0011EB5C(unsigned int ch, int *rest)
{
	if (ch >= 8)
		return 0x80440005;
	if (rest == NULL)
		return 0x8044000C;
	if (D_001E09E8[ch].stat == 0)
		*rest = 0;
	else if (!(D_001E09E8[ch].flags & 0x400))
		*rest = D_001E09E8[ch].size - D_001E09E8[ch].pos;
	else
		*rest = 0;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011EB5C);
#endif

int func_0011EBC8(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	return D_001E09E8[ch].stat;
}

#if FW_VERSION == 100
int func_0011EBFC(unsigned int ch, int left, int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left < 0 || left >= 128)
		return 0x8044000A;
	if (right < 0 || right >= 128)
		return 0x8044000A;
	if (D_001E09E8[ch].data == NULL && !(D_001E09E8[ch].flags & 0x400))
		return 0x80440006;
	if (D_001E09E8[ch].stat != 0) {
		D_001E09E8[ch].flags |= 0x110000;
		D_001745FC[ch].stat = 1;
		D_001745FC[ch].vol_l = left * 0x1000 / 127;
		D_001745FC[ch].vol_r = right * 0x1000 / 127;
		D_001745FC[ch].pos = 0;
		D_001745FC[ch].unk30 = 0;
		D_001745FC[ch].unk34 = 0;
		D_001745FC[ch].unk28 = 0;
		D_001745FC[ch].unk2C = 0;
	} else {
		D_001E09E8[ch].stat = 1;
		D_001E09E8[ch].vol_l = left * 0x1000 / 127;
		D_001E09E8[ch].vol_r = right * 0x1000 / 127;
		D_001E09E8[ch].pos = 0;
		D_001E09E8[ch].unk30 = 0;
		D_001E09E8[ch].unk34 = 0;
		D_001E09E8[ch].unk28 = 0;
		D_001E09E8[ch].unk2C = 0;
	}
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011EBFC);
#endif

#if FW_VERSION == 100
int func_0011ED68(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left > 0x1000)
		return 0x8044000A;
	if (right > 0x1000)
		return 0x8044000A;
	if (D_001E09E8[ch].data == NULL && !(D_001E09E8[ch].flags & 0x400))
		return 0x80440006;
	if (D_001E09E8[ch].stat != 0) {
		D_001E09E8[ch].flags |= 0x110000;
		D_001745FC[ch].stat = 1;
		D_001745FC[ch].vol_l = left;
		D_001745FC[ch].vol_r = right;
		D_001745FC[ch].pos = 0;
		D_001745FC[ch].unk30 = 0;
		D_001745FC[ch].unk34 = 0;
		D_001745FC[ch].unk28 = 0;
		D_001745FC[ch].unk2C = 0;
	} else {
		D_001E09E8[ch].stat = 1;
		D_001E09E8[ch].vol_l = left;
		D_001E09E8[ch].vol_r = right;
		D_001E09E8[ch].pos = 0;
		D_001E09E8[ch].unk30 = 0;
		D_001E09E8[ch].unk34 = 0;
		D_001E09E8[ch].unk28 = 0;
		D_001E09E8[ch].unk2C = 0;
	}
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011ED68);
#endif

#if FW_VERSION == 100
int func_0011EE60(int prio)
{
	if (D_00173514 != 1)
		return 0x80440003;
	if ((unsigned int)(prio - 8) >= 0x70)
		return 0x80440012;
	return _waveThreadStart(prio);
}
#else
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011EE60);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011EEF0);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011EEF8);
#endif

int func_0011EF4C(void)
{
	int i;

	if (D_00173514 != 3)
		return 0x80440004;
	for (i = 0; i < 8; i++)
		_waveStop(i);
	D_00173518 = 1;
	sceKernelWaitThreadEnd(D_0017485C.thid, NULL);
	sceKernelDeleteThread(D_0017485C.thid);
	D_00173518 = 0;
	D_00173514 = 1;
	return 0;
}

int func_0011F04C(void)
{
	if (D_00173514 != 1)
		return 0x80440002;
	sceAudioChRelease(D_0017485C.ch);
	sceAudioChRelease(D_001E0EBC[0]);
	sceAudioChRelease(D_001E0EBC[1]);
	sceAudioChRelease(D_001E0EBC[2]);
	D_00174868 = NULL;
	D_0017486C = NULL;
	D_00173514 = 0;
	return 0;
}

int func_0011F0D0(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left >= 128)
		return 0x8044000A;
	if (right >= 128)
		return 0x8044000A;
	D_001E09E8[ch].vol_l = (int)(left << 12) / 127;
	D_001E09E8[ch].vol_r = (int)(right << 12) / 127;
	return 0;
}

int func_0011F170(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left > 0x1000)
		return 0x8044000A;
	if (right > 0x1000)
		return 0x8044000A;
	D_001E09E8[ch].vol_l = left;
	D_001E09E8[ch].vol_r = right;
	return 0;
}

int func_001659D4(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	*left = D_001E09E8[ch].vol_l;
	*right = D_001E09E8[ch].vol_r;
	return 0;
}

int func_0011F22C_v100(unsigned int ch, int mode)
{
	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)(mode - 1) >= 2)
		return 0x80440008;
	D_001E09E8[ch].flags = (D_001E09E8[ch].flags & ~0xff) | mode;
	return 0;
}

#if FW_VERSION == 100
int func_0011F28C(unsigned int ch)
{
	return _waveStop(ch);
}
#else
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011F28C);
#endif

#if FW_VERSION == 100
s32 func_0011F318(u32 arg0) {
    s32 r = 0x80440005;
    if (arg0 < 8) {
        r = 0;
        if (D_001E09E8[arg0].stat != 0) {
            D_001745FC[arg0].stat = 0;
            D_001E09E8[arg0].flags |= 0x140000;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_11E7AC", func_0011F318);
#endif

int func_0011F378(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_001E09E8[ch].stat == 0)
		D_001E09E8[ch].stat = 1;
	return 0;
}

void func_0011F3BC(void)
{
	int i;

	for (i = 0; i < 8; i++)
		_waveStop(i);
}

int func_00165DC4(unsigned int ch, int samplecount)
{
	if (ch >= 4)
		return 0x80440010;
	if ((unsigned int)(samplecount - 64) > 0xff80)
		return 0x80440011;
	if (samplecount & 0x3f)
		return 0x80440011;
	return sceAudioSetChannelDataLen(D_001E0EBC[ch], samplecount);
}

int func_00165E34(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioChangeChannelVolume(D_001E0EBC[ch], left, right);
}

int func_0011F51C(unsigned int ch, int format)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioChangeChannelConfig(D_001E0EBC[ch], format);
}

int func_0011F558(unsigned int ch)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioGetChannelRestLen(D_001E0EBC[ch]);
}

int func_00165E9C(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPanned(D_001E0EBC[ch], left, right, buf);
}

int func_00165F04(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPannedBlocking(D_001E0EBC[ch], left, right, buf);
}

static int func_0011F664(unsigned int args, void *argp)
{
	SceWaveMain *m = (SceWaveMain *)argp;
	int i = 0;
	int j;

	while (D_00173518 == 0) {
		for (j = 0; j < 16; j++)
			func_0011F740(D_0017359C[i] + j * 0x70);
		sceAudioOutputBlocking(m->ch, 0x8000, D_0017359C[i]);
		i = (i + 1) % 2;
	}
	sceAudioOutputBlocking(m->ch, 0, NULL);
	sceKernelExitThread(0);
	return 0;
}

static void func_0011F740(char *buf)
{
	int ch;

	wclr(buf, 0x70);
	for (ch = 0; ch < 8; ch++) {
		if (D_001E09E8[ch].stat == 0)
			continue;
		if (!(D_001E09E8[ch].flags & 0x400)) {
			if (!(D_001E09E8[ch].flags & 0x100)) {
				if (D_001E09E8[ch].data != NULL)
					func_0011FA3C(ch, D_0017486C);
			} else {
				if (D_001E09E8[ch].data != NULL)
					func_0011FCD8(ch, D_0017486C);
			}
		} else {
			if (D_001E09E8[ch].unk44 != 0) {
				wclr(D_0017486C, 0x70);
				if (!(D_001E09E8[ch].flags & 0x100)) {
					if (((SceWaveCallback)D_001E09E8[ch].unk44)(ch, D_00174868, 0x10, D_001E09E8[ch].unk48))
						D_001E09E8[ch].stat = 0;
					func_0011F8F8(D_0017486C, D_00174868, &D_001E09E8[ch].unk30, &D_001E09E8[ch].unk34);
				} else {
					if (((SceWaveCallback)D_001E09E8[ch].unk44)(ch, D_0017486C, 0x70, D_001E09E8[ch].unk48))
						D_001E09E8[ch].stat = 0;
				}
			}
		}
		func_001201F0(ch, buf, D_0017486C);
	}
}

static int func_0011F8F8(short *dst, unsigned char *vag, int *hist1, int *hist2)
{
	short *out;
	int predict, shift, flags;
	int s1, s2, f0, f1, i, k;
	int d0, d1;

	k = 2;
	flags = vag[0];
	predict = flags >> 4;
	shift = flags & 0xF;
	flags = vag[1];
	s1 = *hist1;
	s2 = *hist2;
	f0 = D_001370B4[0][predict];
	f1 = D_001370B4[1][predict];
	if (flags == 7)
		return flags;
	out = dst;
	for (i = 0; i < 14; i++) {
		signed char b = vag[k++];

		d0 = (((b << 28) >> (shift + 10)) + (s1 * f0 + s2 * f1)) >> 6;
		if (d0 > 32767) d0 = 32767;
		if (d0 < -32768) d0 = -32768;
		d1 = (((b & ~0xF) << (14 - shift)) + (d0 * f0 + s1 * f1)) >> 6;
		if (d1 > 32767) d1 = 32767;
		if (d1 < -32768) d1 = -32768;
		*out++ = d0;
		*out++ = d1;
		s2 = d0;
		s1 = d1;
	}
	*hist1 = s1;
	*hist2 = s2;
	return flags;
}

static void func_0011FA3C(int ch, void *dst)
{
	char *data = D_001E09E8[ch].data;
	int ret;

	wclr(dst, 0x70);
	switch ((unsigned char)D_001E09E8[ch].flags) {
	case 0:
		if (D_001E09E8[ch].pos + 16 <= (int)D_001E09E8[ch].size) {
			wcpy(D_00174868, data + D_001E09E8[ch].pos, 16);
			D_001E09E8[ch].pos += 16;
			func_0011F8F8(dst, D_00174868, &D_001E09E8[ch].unk30, &D_001E09E8[ch].unk34);
		} else {
			D_001E09E8[ch].pos = 0;
			D_001E09E8[ch].stat = 0;
		}
		break;
	case 1:
		if ((int)D_001E09E8[ch].size < 16)
			break;
		for (;;) {
			if (D_001E09E8[ch].pos + 16 <= (int)D_001E09E8[ch].size) {
				int i = 0;
				char *d = D_00174868;
				char *s = data + D_001E09E8[ch].pos;
			cl:
				*d++ = *s++;
				i++;
				if (i < 16)
					goto cl;
				goto decode;
			}
			break;
		}
		D_001E09E8[ch].pos = D_001E09E8[ch].unk10;
		wcpy(D_00174868, data + D_001E09E8[ch].pos, 16);
		goto decode;
	case 2:
		if ((int)D_001E09E8[ch].size < 16)
			break;
		if (D_001E09E8[ch].pos + 16 <= (int)D_001E09E8[ch].size) {
			wcpy(D_00174868, data + D_001E09E8[ch].pos, 16);
		} else {
			D_001E09E8[ch].pos = 0;
			D_001E09E8[ch].stat = 0;
			break;
		}
	decode:
		ret = func_0011F8F8(dst, D_00174868, &D_001E09E8[ch].unk30, &D_001E09E8[ch].unk34);
		switch (ret) {
		case 6:
			D_001E09E8[ch].unk10 = D_001E09E8[ch].pos;
			D_001E09E8[ch].pos += 16;
			break;
		case 3:
			D_001E09E8[ch].unk14 = D_001E09E8[ch].pos;
			D_001E09E8[ch].pos = D_001E09E8[ch].unk10;
			break;
		default:
			D_001E09E8[ch].pos += 16;
			break;
		}
		break;
	}
}

static void func_0011FCD8(int ch, void *dst)
{
	char *data = D_001E09E8[ch].data;

	if (!(D_001E09E8[ch].flags & 1)) {
		if (!(D_001E09E8[ch].flags & 0x200)) {
			if (D_001E09E8[ch].pos + 0x38 <= (int)D_001E09E8[ch].size) {
				wcpy(dst, data + D_001E09E8[ch].pos, 0x38);
				D_001E09E8[ch].pos += 0x38;
			} else {
				int m;

				wclr(dst, 0x70);
				m = D_001E09E8[ch].size - D_001E09E8[ch].pos;
				wcpy(dst, data + D_001E09E8[ch].pos, m);
				D_001E09E8[ch].pos = 0;
				D_001E09E8[ch].stat = 0;
			}
		} else {
			if (D_001E09E8[ch].pos + 0x70 <= (int)D_001E09E8[ch].size) {
				wcpy(dst, data + D_001E09E8[ch].pos, 0x70);
				D_001E09E8[ch].pos += 0x70;
			} else {
				int m;

				wclr(dst, 0x70);
				m = D_001E09E8[ch].size - D_001E09E8[ch].pos;
				wcpy(dst, data + D_001E09E8[ch].pos, m);
				D_001E09E8[ch].pos = 0;
				D_001E09E8[ch].stat = 0;
			}
		}
	} else {
		for (;;) {
			if (!(D_001E09E8[ch].flags & 0x200)) {
				if ((int)D_001E09E8[ch].size >= 0x38) {
					if (D_001E09E8[ch].pos + 0x38 < (int)D_001E09E8[ch].size) {
						wcpy(dst, data + D_001E09E8[ch].pos, 0x38);
						D_001E09E8[ch].pos += 0x38;
					} else {
						int m = D_001E09E8[ch].size - D_001E09E8[ch].pos;

						wcpy(dst, data + D_001E09E8[ch].pos, m);
						D_001E09E8[ch].pos = 0;
						wcpy((char *)dst + m, data, 0x38 - m);
						D_001E09E8[ch].pos = 0x38 - m;
					}
				} else {
					int n, rem;

					n = D_001E09E8[ch].size - D_001E09E8[ch].pos;
					wcpy(dst, data + D_001E09E8[ch].pos, n);
					D_001E09E8[ch].pos = 0;
					rem = 0x38 - n;
					for (;;) {
						if ((int)D_001E09E8[ch].size < rem) {
							wcpy((char *)dst + n, data, D_001E09E8[ch].size);
							n += D_001E09E8[ch].size;
							rem -= D_001E09E8[ch].size;
						} else {
							wcpy((char *)dst + n, data, rem);
							D_001E09E8[ch].pos += rem;
							break;
						}
					}
				}
				return;
			}
			break;
		}
		if ((int)D_001E09E8[ch].size >= 0x70) {
			if (D_001E09E8[ch].pos + 0x70 < (int)D_001E09E8[ch].size) {
				wcpy(dst, data + D_001E09E8[ch].pos, 0x70);
				D_001E09E8[ch].pos += 0x70;
			} else {
				int m = D_001E09E8[ch].size - D_001E09E8[ch].pos;

				wcpy(dst, data + D_001E09E8[ch].pos, m);
				D_001E09E8[ch].pos = 0;
				wcpy((char *)dst + m, data, 0x70 - m);
				D_001E09E8[ch].pos = 0x70 - m;
			}
		} else {
			int n, rem;

			n = D_001E09E8[ch].size - D_001E09E8[ch].pos;
			wcpy(dst, data + D_001E09E8[ch].pos, n);
			D_001E09E8[ch].pos = 0;
			rem = 0x70 - n;
			for (;;) {
				if ((int)D_001E09E8[ch].size < rem) {
					wcpy((char *)dst + n, data, D_001E09E8[ch].size);
					n += D_001E09E8[ch].size;
					rem -= D_001E09E8[ch].size;
				} else {
					wcpy((char *)dst + n, data, rem);
					D_001E09E8[ch].pos += rem;
					break;
				}
			}
		}
	}
}

static void func_001201F0(int ch, void *out_, void *src_)
{
	short *out = (short *)out_;
	short *src = (short *)src_;
	int i;
	int l, r, x;

	for (i = 0; i < 28; i++) {
		if (D_001E09E8[ch].flags & 0x100000) {
			D_001E09E8[ch].unk38 = (D_001E09E8[ch].unk3C - D_001E09E8[ch].unk40) * 127 / D_001E09E8[ch].unk3C;
			if (D_001E09E8[ch].unk38 < 0)
				D_001E09E8[ch].unk38 = 0;
			D_001E09E8[ch].unk40++;
			if (D_001E09E8[ch].unk40 >= D_001E09E8[ch].unk3C) {
				D_001E09E8[ch].flags &= ~0x100000;
				D_001E09E8[ch].unk40 = 0;
				if (D_001E09E8[ch].flags & 0x10000) {
					D_001E09E8[ch].flags &= ~0x10000;
					D_001E09E8[ch].stat = D_001745FC[ch].stat;
					D_001E09E8[ch].pos = D_001745FC[ch].pos;
					D_001E09E8[ch].vol_l = D_001745FC[ch].vol_l;
					D_001E09E8[ch].vol_r = D_001745FC[ch].vol_r;
					D_001E09E8[ch].unk30 = D_001745FC[ch].unk30;
					D_001E09E8[ch].unk34 = D_001745FC[ch].unk34;
					D_001E09E8[ch].unk28 = D_001745FC[ch].unk28;
					D_001E09E8[ch].unk2C = D_001745FC[ch].unk2C;
				} else if (D_001E09E8[ch].flags & 0x20000) {
					D_001E09E8[ch].flags &= ~0x20000;
					D_001E09E8[ch].stat = D_001745FC[ch].stat;
					D_001E09E8[ch].pos = D_001745FC[ch].pos;
					D_001E09E8[ch].unk30 = D_001745FC[ch].unk30;
					D_001E09E8[ch].unk34 = D_001745FC[ch].unk34;
					D_001E09E8[ch].unk28 = D_001745FC[ch].unk28;
					D_001E09E8[ch].unk2C = D_001745FC[ch].unk2C;
				} else if (D_001E09E8[ch].flags & 0x40000) {
					D_001E09E8[ch].flags &= ~0x40000;
					D_001E09E8[ch].stat = D_001745FC[ch].stat;
				}
			}
		} else {
			D_001E09E8[ch].unk38 = 127;
		}
		if (!(D_001E09E8[ch].flags & 0x100)) {
			l = D_001E09E8[ch].vol_l * D_001E09E8[ch].unk38 / 127;
			r = D_001E09E8[ch].vol_r * D_001E09E8[ch].unk38 / 127;
			l = l * src[i] / 4096;
			r = r * src[i] / 4096;
		} else if (!(D_001E09E8[ch].flags & 0x200)) {
			l = D_001E09E8[ch].vol_l * D_001E09E8[ch].unk38 / 127;
			r = D_001E09E8[ch].vol_r * D_001E09E8[ch].unk38 / 127;
			l = l * src[i] / 4096;
			r = r * src[i] / 4096;
		} else {
			l = D_001E09E8[ch].vol_l * D_001E09E8[ch].unk38 / 127;
			r = D_001E09E8[ch].vol_r * D_001E09E8[ch].unk38 / 127;
			l = l * src[i * 2] / 4096;
			r = r * src[i * 2 + 1] / 4096;
		}
		x = out[i * 2];
		x += l;
		if (x > 32767)
			x = 32767;
		if (x < -32768)
			x = -32768;
		out[i * 2] = x;
		x = out[i * 2 + 1];
		x += r;
		if (x > 32767)
			x = 32767;
		if (x < -32768)
			x = -32768;
		out[i * 2 + 1] = x;
	}
}

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegExit);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegOpenRegistry);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegCloseRegistry);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegRemoveRegistry);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegOpenCategory);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegCloseCategory);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegFlushRegistry);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegFlushCategory);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegCreateKey);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegSetKeyValue);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegGetKeyInfo);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegGetKeyValue);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegGetKeysNum);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegGetKeys);

INCLUDE_ASM("nonmatchings/paf_11E7AC", sceRegRemoveCategory);
#endif
