/* compiler[250]: 1.6.1 */
/* cflags[250]: -O2 -frename-registers */
/* SDK libwave.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/UCJS90007/libwave.c */
#include "common.h"

#if FW_VERSION == 250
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

extern volatile int D_00120EF8;
extern volatile int D_00120EFC;
extern char D_0008BE6C[];
extern char D_0008BEDC[];
extern SceWaveVoice D_00106A98[8];
extern SceWaveVoice D_00134584[8];
extern SceWaveMain D_0010395C;
extern void *D_001347F0;
extern void *D_0008D1BC;
extern int D_0008D1C0[3];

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
extern char D_00120F80[2][0x700];
typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);
static int func_000E6C54(char *buf);
static int func_000F9824(short *dst, unsigned char *src, int *h1, int *h2);
static void func_000CA134(int ch, void *dst);
static void func_000CA3E0(int ch, void *dst);
static void func_000FA11C(int ch, short *out, short *src);
static int func_000E6B38(unsigned int args, void *argp);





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

int sceWaveInit(void);
int sceWaveGetVolume(unsigned int ch, int *left, int *right);
int sceWaveSetVolumeEx(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveAudioSetSample(unsigned int ch, int samplecount);
int sceWaveAudioSetVolume(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveAudioWrite(unsigned int ch, unsigned int left, unsigned int right, void *buf);
int sceWaveAudioWriteBlocking(unsigned int ch, unsigned int left, unsigned int right, void *buf);
int sceWaveExit(void);
int sceWaveAudioSetFormat(unsigned int ch, int format);
int sceWaveAudioGetRestSample(unsigned int ch);
int func_000E6A74(int prio);
















int sceKernelDeleteThread(int thid);












extern const signed char D_000F907C[2][5];






int sceWaveSetVoice(unsigned int ch, void *data, int size, int flags)
{
	SceWaveVoice *v;

	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)size > 0x1800000)
		return 0x80440007;
	if (sceWaveGetStat(ch) != 0)
		return 0x80440009;
	if (!(flags & 0x400)) {
		if (data == NULL)
			return 0x80440006;
		if (size == 0)
			return 0x80440007;
		v = &D_00106A98[ch];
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
		v = &D_00106A98[ch];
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

int sceWaveSetVolume(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left >= 128)
		return 0x8044000A;
	if (right >= 128)
		return 0x8044000A;
	D_00106A98[ch].vol_l = (int)(left << 12) / 127;
	D_00106A98[ch].vol_r = (int)(right << 12) / 127;
	return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", func_000E62B4);

int func_000E6400(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	*left = D_00106A98[ch].vol_l;
	*right = D_00106A98[ch].vol_r;
	return 0;
}

int func_000E6460(unsigned int ch, int *rest)
{
	if (ch >= 8)
		return 0x80440005;
	if (rest == NULL)
		return 0x8044000C;
	if (D_00106A98[ch].stat == 0)
		*rest = 0;
	else if (!(D_00106A98[ch].flags & 0x400))
		*rest = D_00106A98[ch].size - D_00106A98[ch].pos;
	else
		*rest = 0;
	return 0;
}

int sceWaveGetStat(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	return D_00106A98[ch].stat;
}

int func_000F8CB8(unsigned int ch, int left, int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left < 0 || left >= 128)
		return 0x8044000A;
	if (right < 0 || right >= 128)
		return 0x8044000A;
	if (D_00106A98[ch].data == NULL && !(D_00106A98[ch].flags & 0x400))
		return 0x80440006;
	if (D_00106A98[ch].stat != 0) {
		D_00106A98[ch].flags |= 0x110000;
		D_00134584[ch].stat = 1;
		D_00134584[ch].vol_l = left * 0x1000 / 127;
		D_00134584[ch].vol_r = right * 0x1000 / 127;
		D_00134584[ch].pos = 0;
		D_00134584[ch].unk30 = 0;
		D_00134584[ch].unk34 = 0;
		D_00134584[ch].unk28 = 0;
		D_00134584[ch].unk2C = 0;
	} else {
		D_00106A98[ch].stat = 1;
		D_00106A98[ch].vol_l = left * 0x1000 / 127;
		D_00106A98[ch].vol_r = right * 0x1000 / 127;
		D_00106A98[ch].pos = 0;
		D_00106A98[ch].unk30 = 0;
		D_00106A98[ch].unk34 = 0;
		D_00106A98[ch].unk28 = 0;
		D_00106A98[ch].unk2C = 0;
	}
	return 0;
}

int sceWavePlayEx(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left > 0x1000)
		return 0x8044000A;
	if (right > 0x1000)
		return 0x8044000A;
	if (D_00106A98[ch].data == NULL && !(D_00106A98[ch].flags & 0x400))
		return 0x80440006;
	if (D_00106A98[ch].stat != 0) {
		D_00106A98[ch].flags |= 0x110000;
		D_00134584[ch].stat = 1;
		D_00134584[ch].vol_l = left;
		D_00134584[ch].vol_r = right;
		D_00134584[ch].pos = 0;
		D_00134584[ch].unk30 = 0;
		D_00134584[ch].unk34 = 0;
		D_00134584[ch].unk28 = 0;
		D_00134584[ch].unk2C = 0;
	} else {
		D_00106A98[ch].stat = 1;
		D_00106A98[ch].vol_l = left;
		D_00106A98[ch].vol_r = right;
		D_00106A98[ch].pos = 0;
		D_00106A98[ch].unk30 = 0;
		D_00106A98[ch].unk34 = 0;
		D_00106A98[ch].unk28 = 0;
		D_00106A98[ch].unk2C = 0;
	}
	return 0;
}

int sceWaveStop(unsigned int ch)
{
	int ret = 0x80440005;

	if (ch < 8) {
		if (D_00106A98[ch].stat != 0) {
			D_00106A98[ch].flags |= 0x120000;
			D_00134584[ch].stat = 0;
			D_00134584[ch].pos = 0;
			D_00134584[ch].unk30 = 0;
			D_00134584[ch].unk34 = 0;
			D_00134584[ch].unk28 = 0;
			D_00134584[ch].unk2C = 0;
		} else {
			D_00106A98[ch].pos = 0;
			D_00106A98[ch].unk30 = 0;
			D_00106A98[ch].unk34 = 0;
			D_00106A98[ch].unk28 = 0;
			D_00106A98[ch].unk2C = 0;
		}
		ret = 0;
	}
	return ret;
}

int func_000F8FDC(int prio)
{
	if (D_00120EF8 != 1)
		return 0x80440003;
	if ((unsigned int)(prio - 8) >= 0x70)
		return 0x80440012;
	return func_000E6A74(prio);
}

int func_000F90D8(void)
{
	int i;

	if (D_00120EF8 != 3)
		return 0x80440004;
	for (i = 0; i < 8; i++)
		sceWaveStop(i);
	D_00120EFC = 1;
	sceKernelWaitThreadEnd(D_0010395C.thid, NULL);
	sceKernelDeleteThread(D_0010395C.thid);
	D_00120EFC = 0;
	D_00120EF8 = 1;
	return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", func_000F91D8);

int sceWaveSetLoopMode(unsigned int ch, int mode)
{
	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)(mode - 1) >= 2)
		return 0x80440008;
	D_00106A98[ch].flags = (D_00106A98[ch].flags & ~0xff) | mode;
	return 0;
}

int sceWavePause(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_00106A98[ch].stat != 0) {
		D_00134584[ch].stat = 0;
		D_00106A98[ch].flags |= 0x140000;
	}
	return 0;
}

int sceWaveReplay(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_00106A98[ch].stat == 0)
		D_00106A98[ch].stat = 1;
	return 0;
}

void func_000E6A3C(void)
{
	int i;

	for (i = 0; i < 8; i++)
		sceWaveStop(i);
}

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", func_000E6A74);

static int func_000E6B38(unsigned int args, void *argp)
{
	SceWaveMain *m = (SceWaveMain *)argp;
	int i = 0;
	int j;

	while (D_00120EFC == 0) {
		if (func_000E6C54(D_00120F80[i]) == 0) {
			sceKernelDelayThread(10000);
			continue;
		}
		for (j = 1; j < 16; j++)
			func_000E6C54(D_00120F80[i] + j * 0x70);
		sceAudioOutputBlocking(m->ch, 0x8000, D_00120F80[i]);
		i = (i + 1) % 2;
	}
	sceAudioOutputBlocking(m->ch, 0, NULL);
	sceKernelExitThread(0);
	return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", func_000E6C54);

static int func_000F9824(short *dst, unsigned char *vag, int *hist1, int *hist2)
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
	f0 = D_000F907C[0][predict];
	f1 = D_000F907C[1][predict];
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

static void func_000CA134(int ch, void *dst)
{
	char *data = D_00106A98[ch].data;
	int ret;

	wclr_i(dst, 0x70);
	switch ((unsigned char)D_00106A98[ch].flags) {
	case 0:
		if (D_00106A98[ch].pos + 16 <= (int)D_00106A98[ch].size) {
			wcpy_i(D_001347F0, data + D_00106A98[ch].pos, 16);
			D_00106A98[ch].pos += 16;
			func_000F9824(dst, D_001347F0, &D_00106A98[ch].unk30, &D_00106A98[ch].unk34);
		} else {
			D_00106A98[ch].pos = 0;
			D_00106A98[ch].stat = 0;
		}
		break;
	case 1:
		if ((int)D_00106A98[ch].size < 16)
			break;
		for (;;) {
			if (D_00106A98[ch].pos + 16 <= (int)D_00106A98[ch].size) {
				unsigned int i = 0;
				char *d = D_001347F0;
				char *s = data + D_00106A98[ch].pos;
			cl:
				*d++ = *s++;
				i++;
				if (i < 16)
					goto cl;
				goto decode;
			}
			break;
		}
		D_00106A98[ch].pos = D_00106A98[ch].unk10;
		wcpy_i(D_001347F0, data + D_00106A98[ch].pos, 16);
		goto decode;
	case 2:
		if ((int)D_00106A98[ch].size < 16)
			break;
		if (D_00106A98[ch].pos + 16 <= (int)D_00106A98[ch].size) {
			wcpy_i(D_001347F0, data + D_00106A98[ch].pos, 16);
		} else {
			D_00106A98[ch].pos = 0;
			D_00106A98[ch].stat = 0;
			break;
		}
	decode:
		ret = func_000F9824(dst, D_001347F0, &D_00106A98[ch].unk30, &D_00106A98[ch].unk34);
		switch (ret) {
		case 6:
			D_00106A98[ch].unk10 = D_00106A98[ch].pos;
			D_00106A98[ch].pos += 16;
			break;
		case 3:
			D_00106A98[ch].unk14 = D_00106A98[ch].pos;
			D_00106A98[ch].pos = D_00106A98[ch].unk10;
			break;
		default:
			D_00106A98[ch].pos += 16;
			break;
		}
		break;
	}
}

static void func_000CA3E0(int ch, void *dst)
{
	char *data = D_00106A98[ch].data;

	if (!(D_00106A98[ch].flags & 1)) {
		if (!(D_00106A98[ch].flags & 0x200)) {
			if (D_00106A98[ch].pos + 0x38 <= (int)D_00106A98[ch].size) {
				wcpy_i(dst, data + D_00106A98[ch].pos, 0x38);
				D_00106A98[ch].pos += 0x38;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_00106A98[ch].size - D_00106A98[ch].pos;
				wcpy_i(dst, data + D_00106A98[ch].pos, m);
				D_00106A98[ch].pos = 0;
				D_00106A98[ch].stat = 0;
			}
		} else {
			if (D_00106A98[ch].pos + 0x70 <= (int)D_00106A98[ch].size) {
				wcpy_i(dst, data + D_00106A98[ch].pos, 0x70);
				D_00106A98[ch].pos += 0x70;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_00106A98[ch].size - D_00106A98[ch].pos;
				wcpy_i(dst, data + D_00106A98[ch].pos, m);
				D_00106A98[ch].pos = 0;
				D_00106A98[ch].stat = 0;
			}
		}
	} else {
		for (;;) {
			if (!(D_00106A98[ch].flags & 0x200)) {
				if ((int)D_00106A98[ch].size >= 0x38) {
					if (D_00106A98[ch].pos + 0x38 < (int)D_00106A98[ch].size) {
						wcpy_i(dst, data + D_00106A98[ch].pos, 0x38);
						D_00106A98[ch].pos += 0x38;
					} else {
						int m = D_00106A98[ch].size - D_00106A98[ch].pos;

						wcpy_i(dst, data + D_00106A98[ch].pos, m);
						D_00106A98[ch].pos = 0;
						wcpy_i((char *)dst + m, data, 0x38 - m);
						D_00106A98[ch].pos = 0x38 - m;
					}
				} else {
					int n, rem;

					n = D_00106A98[ch].size - D_00106A98[ch].pos;
					wcpy_i(dst, data + D_00106A98[ch].pos, n);
					D_00106A98[ch].pos = 0;
					rem = 0x38 - n;
					for (;;) {
						if ((int)D_00106A98[ch].size < rem) {
							wcpy_i((char *)dst + n, data, D_00106A98[ch].size);
							n += D_00106A98[ch].size;
							rem -= D_00106A98[ch].size;
						} else {
							wcpy_i((char *)dst + n, data, rem);
							D_00106A98[ch].pos += rem;
							break;
						}
					}
				}
				return;
			}
			break;
		}
		if ((int)D_00106A98[ch].size >= 0x70) {
			if (D_00106A98[ch].pos + 0x70 < (int)D_00106A98[ch].size) {
				wcpy_i(dst, data + D_00106A98[ch].pos, 0x70);
				D_00106A98[ch].pos += 0x70;
			} else {
				int m = D_00106A98[ch].size - D_00106A98[ch].pos;

				wcpy_i(dst, data + D_00106A98[ch].pos, m);
				D_00106A98[ch].pos = 0;
				wcpy_i((char *)dst + m, data, 0x70 - m);
				D_00106A98[ch].pos = 0x70 - m;
			}
		} else {
			int n, rem;

			n = D_00106A98[ch].size - D_00106A98[ch].pos;
			wcpy_i(dst, data + D_00106A98[ch].pos, n);
			D_00106A98[ch].pos = 0;
			rem = 0x70 - n;
			for (;;) {
				if ((int)D_00106A98[ch].size < rem) {
					wcpy_i((char *)dst + n, data, D_00106A98[ch].size);
					n += D_00106A98[ch].size;
					rem -= D_00106A98[ch].size;
				} else {
					wcpy_i((char *)dst + n, data, rem);
					D_00106A98[ch].pos += rem;
					break;
				}
			}
		}
	}
}

static void func_000FA11C(int ch, short *out, short *src)
{
	int i;
	int l, r, x;

	for (i = 0; i < 28; i++) {
		if (D_00106A98[ch].flags & 0x100000) {
			D_00106A98[ch].unk38 = (D_00106A98[ch].unk3C - D_00106A98[ch].unk40) * 127 / D_00106A98[ch].unk3C;
			if (D_00106A98[ch].unk38 < 0)
				D_00106A98[ch].unk38 = 0;
			D_00106A98[ch].unk40++;
			if (D_00106A98[ch].unk40 >= D_00106A98[ch].unk3C) {
				D_00106A98[ch].flags &= ~0x100000;
				D_00106A98[ch].unk40 = 0;
				if (D_00106A98[ch].flags & 0x10000) {
					D_00106A98[ch].flags &= ~0x10000;
					D_00106A98[ch].stat = D_00134584[ch].stat;
					D_00106A98[ch].pos = D_00134584[ch].pos;
					D_00106A98[ch].vol_l = D_00134584[ch].vol_l;
					D_00106A98[ch].vol_r = D_00134584[ch].vol_r;
					D_00106A98[ch].unk30 = D_00134584[ch].unk30;
					D_00106A98[ch].unk34 = D_00134584[ch].unk34;
					D_00106A98[ch].unk28 = D_00134584[ch].unk28;
					D_00106A98[ch].unk2C = D_00134584[ch].unk2C;
				} else if (D_00106A98[ch].flags & 0x20000) {
					D_00106A98[ch].flags &= ~0x20000;
					D_00106A98[ch].stat = D_00134584[ch].stat;
					D_00106A98[ch].pos = D_00134584[ch].pos;
					D_00106A98[ch].unk30 = D_00134584[ch].unk30;
					D_00106A98[ch].unk34 = D_00134584[ch].unk34;
					D_00106A98[ch].unk28 = D_00134584[ch].unk28;
					D_00106A98[ch].unk2C = D_00134584[ch].unk2C;
				} else if (D_00106A98[ch].flags & 0x40000) {
					D_00106A98[ch].flags &= ~0x40000;
					D_00106A98[ch].stat = D_00134584[ch].stat;
				}
			}
		} else {
			D_00106A98[ch].unk38 = 127;
		}
		if (!(D_00106A98[ch].flags & 0x100)) {
			l = D_00106A98[ch].vol_l * D_00106A98[ch].unk38 / 127;
			r = D_00106A98[ch].vol_r * D_00106A98[ch].unk38 / 127;
			l = l * src[i] / 4096;
			r = r * src[i] / 4096;
		} else if (!(D_00106A98[ch].flags & 0x200)) {
			l = D_00106A98[ch].vol_l * D_00106A98[ch].unk38 / 127;
			r = D_00106A98[ch].vol_r * D_00106A98[ch].unk38 / 127;
			l = l * src[i] / 4096;
			r = r * src[i] / 4096;
		} else {
			l = D_00106A98[ch].vol_l * D_00106A98[ch].unk38 / 127;
			r = D_00106A98[ch].vol_r * D_00106A98[ch].unk38 / 127;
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

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegExit);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegOpenRegistry);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegCloseRegistry);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegRemoveRegistry);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegOpenCategory);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegCloseCategory);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegFlushRegistry);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegFlushCategory);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegCreateKey);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegSetKeyValue);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegGetKeyInfo);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegGetKeyValue);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegGetKeysNum);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegGetKeys);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegRemoveCategory);

INCLUDE_ASM("nonmatchings/pafmini_250_libwave", sceRegRemoveKey);

#endif
