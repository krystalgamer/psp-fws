/* compiler[271]: 1.6.1 */
/* cflags[271]: -O2 -frename-registers */
/* SDK libwave.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/UCJS90007/libwave.c */
#include "common.h"

#if FW_VERSION == 271
#include "common.h"
/* libwave_sdk.h (inlined) */
/* cflags: -O2 -frename-registers */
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

extern volatile int D_0006C634;
extern volatile int D_0006C638;
extern char D_0005CDC8[];
extern char D_0005CE38[];
extern SceWaveVoice D_0006D4BC[8];
extern SceWaveVoice D_0006D71C[8];
extern SceWaveMain D_0006D97C;
extern void *D_0006D988;
extern void *D_0006D98C;
extern int D_0006D990[3];

int sceAudioChReserve(int channel, int samplecount, int format);
int sceAudioChRelease(int channel);
int sceAudioSetChannelDataLen(int channel, int samplecount);
int sceAudioChangeChannelVolume(int channel, int leftvol, int rightvol);

int sceWaveGetStat(unsigned int ch);
int sceWaveStop(unsigned int ch);
int sceAudioOutputPanned(int channel, int leftvol, int rightvol, void *buffer);
int sceAudioOutputPannedBlocking(int channel, int leftvol, int rightvol, void *buffer);
int sceAudioOutputBlocking(int channel, int vol, void *buffer);
int sceAudioChangeChannelConfig(int channel, int format);
int sceAudioGetChannelRestLength(int channel);
int sceKernelCreateThread(const char *name, void *entry, int initPriority, int stackSize, unsigned int attr, void *option);
int sceKernelStartThread(int thid, unsigned int arglen, void *argp);
int sceKernelDelayThread(unsigned int delay);
int sceKernelWaitThreadEnd(int thid, unsigned int *timeout);
int sceKernelDeleteThread(int thid);
int sceKernelExitThread(int status);
extern char D_0005FB88[2][0x700];
typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);
static int func_0004ACF0(char *buf);
static int func_00054F94(short *dst, unsigned char *src, int *h1, int *h2);
static void func_0004A834(int ch, void *dst);
static void func_0004AAE0(int ch, void *dst);
static void func_0004B7C0(int ch, short *out, short *src);
static int func_00054C94(unsigned int args, void *argp);





static __inline__ void wclr_i(void *dst, unsigned int n)
{
	char *p = dst;
	unsigned int i;

	for (i = 0; i < n; i++)
		*p++ = 0;
}

static __inline__ void wcpy_i(void *dst, const void *src, unsigned int n)
{
	char *d = dst;
	const char *s = src;
	unsigned int i;

	for (i = 0; i < n; i++)
		*d++ = *s++;
}

int sceWaveSetVoice(unsigned int ch, void *data, int size, int flags);
int sceWaveSetVolume(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveGetVolume(unsigned int ch, int *left, int *right);
int sceWaveSetVolumeEx(unsigned int ch, unsigned int left, unsigned int right);
int sceWavePlay(unsigned int ch, int left, int right);
int sceWavePlayEx(unsigned int ch, unsigned int left, unsigned int right);
int func_00054BF0(int prio);
















int sceKernelDeleteThread(int thid);












extern const signed char D_00060438[2][5];






int sceWaveInit(void)
{
	if (D_0006C634 != 0)
		return 0x80440001;
	D_0006D98C = D_0005CDC8;
	D_0006D988 = D_0005CE38;
	wclr_i(D_0006D4BC, sizeof(D_0006D4BC));
	wclr_i(D_0006D71C, sizeof(D_0006D71C));
	D_0006D97C.ch = sceAudioChReserve(-1, 0x1c0, 0);
	if (D_0006D97C.ch < 0)
		return 0x80440001;
	D_0006D990[0] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0006D990[0] < 0) {
		sceAudioChRelease(D_0006D97C.ch);
		return 0x80440001;
	}
	D_0006D990[1] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0006D990[1] < 0) {
		sceAudioChRelease(D_0006D97C.ch);
		sceAudioChRelease(D_0006D990[0]);
		return 0x80440001;
	}
	D_0006D990[2] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0006D990[2] < 0) {
		sceAudioChRelease(D_0006D97C.ch);
		sceAudioChRelease(D_0006D990[0]);
		sceAudioChRelease(D_0006D990[1]);
		return 0x80440001;
	}
	D_0006C634 = 1;
	return 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00053FF8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_000541F0);

int sceWaveGetVolumeEx(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	*left = D_0006D4BC[ch].vol_l;
	*right = D_0006D4BC[ch].vol_r;
	return 0;
}

int sceWaveGetRestByte(unsigned int ch, int *rest)
{
	if (ch >= 8)
		return 0x80440005;
	if (rest == NULL)
		return 0x8044000C;
	if (D_0006D4BC[ch].stat == 0)
		*rest = 0;
	else if (!(D_0006D4BC[ch].flags & 0x400))
		*rest = D_0006D4BC[ch].size - D_0006D4BC[ch].pos;
	else
		*rest = 0;
	return 0;
}

int sceWaveGetStat(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	return D_0006D4BC[ch].stat;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0005443C);

int sceWaveStop(unsigned int ch)
{
	int ret = 0x80440005;

	if (ch < 8) {
		if (D_0006D4BC[ch].stat != 0) {
			D_0006D4BC[ch].flags |= 0x120000;
			D_0006D71C[ch].stat = 0;
			D_0006D71C[ch].pos = 0;
			D_0006D71C[ch].unk30 = 0;
			D_0006D71C[ch].unk34 = 0;
			D_0006D71C[ch].unk28 = 0;
			D_0006D71C[ch].unk2C = 0;
		} else {
			D_0006D4BC[ch].pos = 0;
			D_0006D4BC[ch].unk30 = 0;
			D_0006D4BC[ch].unk34 = 0;
			D_0006D4BC[ch].unk28 = 0;
			D_0006D4BC[ch].unk2C = 0;
		}
		ret = 0;
	}
	return ret;
}

int func_0004E7D8(unsigned int ch, int samplecount)
{
	if (ch >= 4)
		return 0x80440010;
	if ((unsigned int)(samplecount - 64) > 0xff80)
		return 0x80440011;
	if (samplecount & 0x3f)
		return 0x80440011;
	return sceAudioSetChannelDataLen(D_0006D990[ch], samplecount);
}

int sceWaveAudioSetVolume(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioChangeChannelVolume(D_0006D990[ch], left, right);
}

int sceWaveAudioWrite(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPanned(D_0006D990[ch], left, right, buf);
}

int sceWaveAudioWriteBlocking(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPannedBlocking(D_0006D990[ch], left, right, buf);
}

int sceWaveStart(int prio)
{
	if (D_0006C634 != 1)
		return 0x80440003;
	if ((unsigned int)(prio - 8) >= 0x70)
		return 0x80440012;
	return func_00054BF0(prio);
}

int sceWaveEnd(void)
{
	int i;

	if (D_0006C634 != 3)
		return 0x80440004;
	for (i = 0; i < 8; i++)
		sceWaveStop(i);
	D_0006C638 = 1;
	sceKernelWaitThreadEnd(D_0006D97C.thid, NULL);
	sceKernelDeleteThread(D_0006D97C.thid);
	D_0006C638 = 0;
	D_0006C634 = 1;
	return 0;
}

int sceWaveExit(void)
{
	if (D_0006C634 != 1)
		return 0x80440002;
	sceAudioChRelease(D_0006D97C.ch);
	sceAudioChRelease(D_0006D990[0]);
	sceAudioChRelease(D_0006D990[1]);
	sceAudioChRelease(D_0006D990[2]);
	D_0006D988 = NULL;
	D_0006D98C = NULL;
	D_0006C634 = 0;
	return 0;
}

int sceWaveSetLoopMode(unsigned int ch, int mode)
{
	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)(mode - 1) >= 2)
		return 0x80440008;
	D_0006D4BC[ch].flags = (D_0006D4BC[ch].flags & ~0xff) | mode;
	return 0;
}

int sceWavePause(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_0006D4BC[ch].stat != 0) {
		D_0006D71C[ch].stat = 0;
		D_0006D4BC[ch].flags |= 0x140000;
	}
	return 0;
}

int sceWaveReplay(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_0006D4BC[ch].stat == 0)
		D_0006D4BC[ch].stat = 1;
	return 0;
}

void sceWaveAllStop(void)
{
	int i;

	for (i = 0; i < 8; i++)
		sceWaveStop(i);
}

int sceWaveAudioSetFormat(unsigned int ch, int format)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioChangeChannelConfig(D_0006D990[ch], format);
}

int sceWaveAudioGetRestSample(unsigned int ch)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioGetChannelRestLength(D_0006D990[ch]);
}

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00058A54);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060438);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00054BF0);

static int func_00054C94(unsigned int args, void *argp)
{
	SceWaveMain *m = (SceWaveMain *)argp;
	int i = 0;
	int j;

	while (D_0006C638 == 0) {
		if (func_0004ACF0(D_0005FB88[i]) == 0) {
			sceKernelDelayThread(10000);
			continue;
		}
		for (j = 1; j < 16; j++)
			func_0004ACF0(D_0005FB88[i] + j * 0x70);
		sceAudioOutputBlocking(m->ch, 0x8000, D_0005FB88[i]);
		i = (i + 1) % 2;
	}
	sceAudioOutputBlocking(m->ch, 0, NULL);
	sceKernelExitThread(0);
	return 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004ACF0);

static int func_00054F94(short *dst, unsigned char *vag, int *hist1, int *hist2)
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
	f0 = D_00060438[0][predict];
	f1 = D_00060438[1][predict];
	if (flags == 7)
		return flags;
	out = dst;
	for (i = 0; i < 14; i++) {
		signed char b = vag[k++];

		d0 = (((b << 28) >> (shift + 10)) + (s1 * f0 + s2 * f1)) >> 6;
		if (d0 > 32767) d0 = 32767;
		if (d0 < -32768) d0 = -32768;
		*out++ = d0;
		d1 = (((b & ~0xF) << (14 - shift)) + (d0 * f0 + s1 * f1)) >> 6;
		if (d1 > 32767) d1 = 32767;
		if (d1 < -32768) d1 = -32768;
		*out++ = d1;
		s2 = d0;
		s1 = d1;
	}
	*hist1 = s1;
	*hist2 = s2;
	return flags;
}

static void func_0004A834(int ch, void *dst)
{
	char *data = D_0006D4BC[ch].data;
	int ret;

	wclr_i(dst, 0x70);
	switch ((unsigned char)D_0006D4BC[ch].flags) {
	case 0:
		if (D_0006D4BC[ch].pos + 16 <= (int)D_0006D4BC[ch].size) {
			wcpy_i(D_0006D988, data + D_0006D4BC[ch].pos, 16);
			D_0006D4BC[ch].pos += 16;
			func_00054F94(dst, D_0006D988, &D_0006D4BC[ch].unk30, &D_0006D4BC[ch].unk34);
		} else {
			D_0006D4BC[ch].pos = 0;
			D_0006D4BC[ch].stat = 0;
		}
		break;
	case 1:
		if ((int)D_0006D4BC[ch].size < 16)
			break;
		for (;;) {
			if (D_0006D4BC[ch].pos + 16 <= (int)D_0006D4BC[ch].size) {
				unsigned int i = 0;
				char *d = D_0006D988;
				char *s = data + D_0006D4BC[ch].pos;
			cl:
				*d++ = *s++;
				i++;
				if (i < 16)
					goto cl;
				goto decode;
			}
			break;
		}
		D_0006D4BC[ch].pos = D_0006D4BC[ch].unk10;
		wcpy_i(D_0006D988, data + D_0006D4BC[ch].pos, 16);
		goto decode;
	case 2:
		if ((int)D_0006D4BC[ch].size < 16)
			break;
		if (D_0006D4BC[ch].pos + 16 <= (int)D_0006D4BC[ch].size) {
			wcpy_i(D_0006D988, data + D_0006D4BC[ch].pos, 16);
		} else {
			D_0006D4BC[ch].pos = 0;
			D_0006D4BC[ch].stat = 0;
			break;
		}
	decode:
		ret = func_00054F94(dst, D_0006D988, &D_0006D4BC[ch].unk30, &D_0006D4BC[ch].unk34);
		switch (ret) {
		case 6:
			D_0006D4BC[ch].unk10 = D_0006D4BC[ch].pos;
			D_0006D4BC[ch].pos += 16;
			break;
		case 3:
			D_0006D4BC[ch].unk14 = D_0006D4BC[ch].pos;
			D_0006D4BC[ch].pos = D_0006D4BC[ch].unk10;
			break;
		default:
			D_0006D4BC[ch].pos += 16;
			break;
		}
		break;
	}
}

static void func_0004AAE0(int ch, void *dst)
{
	char *data = D_0006D4BC[ch].data;

	if (!(D_0006D4BC[ch].flags & 1)) {
		if (!(D_0006D4BC[ch].flags & 0x200)) {
			if (D_0006D4BC[ch].pos + 0x38 <= (int)D_0006D4BC[ch].size) {
				wcpy_i(dst, data + D_0006D4BC[ch].pos, 0x38);
				D_0006D4BC[ch].pos += 0x38;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_0006D4BC[ch].size - D_0006D4BC[ch].pos;
				wcpy_i(dst, data + D_0006D4BC[ch].pos, m);
				D_0006D4BC[ch].pos = 0;
				D_0006D4BC[ch].stat = 0;
			}
		} else {
			if (D_0006D4BC[ch].pos + 0x70 <= (int)D_0006D4BC[ch].size) {
				wcpy_i(dst, data + D_0006D4BC[ch].pos, 0x70);
				D_0006D4BC[ch].pos += 0x70;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_0006D4BC[ch].size - D_0006D4BC[ch].pos;
				wcpy_i(dst, data + D_0006D4BC[ch].pos, m);
				D_0006D4BC[ch].pos = 0;
				D_0006D4BC[ch].stat = 0;
			}
		}
	} else {
		for (;;) {
			if (!(D_0006D4BC[ch].flags & 0x200)) {
				if ((int)D_0006D4BC[ch].size >= 0x38) {
					if (D_0006D4BC[ch].pos + 0x38 < (int)D_0006D4BC[ch].size) {
						wcpy_i(dst, data + D_0006D4BC[ch].pos, 0x38);
						D_0006D4BC[ch].pos += 0x38;
					} else {
						int m = D_0006D4BC[ch].size - D_0006D4BC[ch].pos;

						wcpy_i(dst, data + D_0006D4BC[ch].pos, m);
						D_0006D4BC[ch].pos = 0;
						wcpy_i((char *)dst + m, data, 0x38 - m);
						D_0006D4BC[ch].pos = 0x38 - m;
					}
				} else {
					int n, rem;

					n = D_0006D4BC[ch].size - D_0006D4BC[ch].pos;
					wcpy_i(dst, data + D_0006D4BC[ch].pos, n);
					D_0006D4BC[ch].pos = 0;
					rem = 0x38 - n;
					for (;;) {
						if ((int)D_0006D4BC[ch].size < rem) {
							wcpy_i((char *)dst + n, data, D_0006D4BC[ch].size);
							n += D_0006D4BC[ch].size;
							rem -= D_0006D4BC[ch].size;
						} else {
							wcpy_i((char *)dst + n, data, rem);
							D_0006D4BC[ch].pos += rem;
							break;
						}
					}
				}
				return;
			}
			break;
		}
		if ((int)D_0006D4BC[ch].size >= 0x70) {
			if (D_0006D4BC[ch].pos + 0x70 < (int)D_0006D4BC[ch].size) {
				wcpy_i(dst, data + D_0006D4BC[ch].pos, 0x70);
				D_0006D4BC[ch].pos += 0x70;
			} else {
				int m = D_0006D4BC[ch].size - D_0006D4BC[ch].pos;

				wcpy_i(dst, data + D_0006D4BC[ch].pos, m);
				D_0006D4BC[ch].pos = 0;
				wcpy_i((char *)dst + m, data, 0x70 - m);
				D_0006D4BC[ch].pos = 0x70 - m;
			}
		} else {
			int n, rem;

			n = D_0006D4BC[ch].size - D_0006D4BC[ch].pos;
			wcpy_i(dst, data + D_0006D4BC[ch].pos, n);
			D_0006D4BC[ch].pos = 0;
			rem = 0x70 - n;
			for (;;) {
				if ((int)D_0006D4BC[ch].size < rem) {
					wcpy_i((char *)dst + n, data, D_0006D4BC[ch].size);
					n += D_0006D4BC[ch].size;
					rem -= D_0006D4BC[ch].size;
				} else {
					wcpy_i((char *)dst + n, data, rem);
					D_0006D4BC[ch].pos += rem;
					break;
				}
			}
		}
	}
}

static void func_0004B7C0(int ch, short *out, short *src)
{
	int i;
	int l, r, x;

	for (i = 0; i < 28; i++) {
		if (D_0006D4BC[ch].flags & 0x100000) {
			D_0006D4BC[ch].unk38 = (D_0006D4BC[ch].unk3C - D_0006D4BC[ch].unk40) * 127 / D_0006D4BC[ch].unk3C;
			if (D_0006D4BC[ch].unk38 < 0)
				D_0006D4BC[ch].unk38 = 0;
			D_0006D4BC[ch].unk40++;
			if (D_0006D4BC[ch].unk40 >= D_0006D4BC[ch].unk3C) {
				D_0006D4BC[ch].flags &= ~0x100000;
				D_0006D4BC[ch].unk40 = 0;
				if (D_0006D4BC[ch].flags & 0x10000) {
					D_0006D4BC[ch].flags &= ~0x10000;
					D_0006D4BC[ch].stat = D_0006D71C[ch].stat;
					D_0006D4BC[ch].pos = D_0006D71C[ch].pos;
					D_0006D4BC[ch].vol_l = D_0006D71C[ch].vol_l;
					D_0006D4BC[ch].vol_r = D_0006D71C[ch].vol_r;
					D_0006D4BC[ch].unk30 = D_0006D71C[ch].unk30;
					D_0006D4BC[ch].unk34 = D_0006D71C[ch].unk34;
					D_0006D4BC[ch].unk28 = D_0006D71C[ch].unk28;
					D_0006D4BC[ch].unk2C = D_0006D71C[ch].unk2C;
				} else if (D_0006D4BC[ch].flags & 0x20000) {
					D_0006D4BC[ch].flags &= ~0x20000;
					D_0006D4BC[ch].stat = D_0006D71C[ch].stat;
					D_0006D4BC[ch].pos = D_0006D71C[ch].pos;
					D_0006D4BC[ch].unk30 = D_0006D71C[ch].unk30;
					D_0006D4BC[ch].unk34 = D_0006D71C[ch].unk34;
					D_0006D4BC[ch].unk28 = D_0006D71C[ch].unk28;
					D_0006D4BC[ch].unk2C = D_0006D71C[ch].unk2C;
				} else if (D_0006D4BC[ch].flags & 0x40000) {
					D_0006D4BC[ch].flags &= ~0x40000;
					D_0006D4BC[ch].stat = D_0006D71C[ch].stat;
				}
			}
		} else {
			D_0006D4BC[ch].unk38 = 127;
		}
		if (!(D_0006D4BC[ch].flags & 0x100)) {
			l = D_0006D4BC[ch].vol_l * D_0006D4BC[ch].unk38 / 127;
			r = D_0006D4BC[ch].vol_r * D_0006D4BC[ch].unk38 / 127;
			l = l * src[i] / 4096;
			r = r * src[i] / 4096;
		} else if (!(D_0006D4BC[ch].flags & 0x200)) {
			l = D_0006D4BC[ch].vol_l * D_0006D4BC[ch].unk38 / 127;
			r = D_0006D4BC[ch].vol_r * D_0006D4BC[ch].unk38 / 127;
			l = l * src[i] / 4096;
			r = r * src[i] / 4096;
		} else {
			l = D_0006D4BC[ch].vol_l * D_0006D4BC[ch].unk38 / 127;
			r = D_0006D4BC[ch].vol_r * D_0006D4BC[ch].unk38 / 127;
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", cosf);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", sinf);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", sqrtf);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060460);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060464);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060468);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060780);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00055EC0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056210);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060848);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060854);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056334);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060898);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_000608A4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056454);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_000608F4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056C14);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056CE8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00050DC8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056D04);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056DE0);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060930);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_271_libwave", D_00060938);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056DF4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00050FE4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004C71C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00056F48);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __sfvwrite);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004CB64);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", memchr);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", memmove);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", memset);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _realloc_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004D5A8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004D5FC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004D690);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004D8B4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_00058150);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004D940);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", fflush);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", std);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __sfmoreglue);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __sfp);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _cleanup_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _cleanup);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __sinit);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _free_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _malloc_trim_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _fwalk);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __smakebuf);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", malloc_extend_top);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _malloc_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", memcpy);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __malloc_lock);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __malloc_unlock);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004ED30);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004EDE8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004EE14);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004F044);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004F0C4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004F17C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004F1B0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004F3C8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004F618);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004F86C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _sbrk_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __sread);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __swrite);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __sseek);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", __sclose);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _write_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", func_0004FEB0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _close_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _fstat_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _lseek_r);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_271_libwave", _read_r);

#endif
