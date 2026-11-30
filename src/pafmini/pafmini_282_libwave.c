/* compiler[282]: 1.6.1 */
/* cflags[282]: -O2 -frename-registers */
/* SDK libwave.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/UCJS90007/libwave.c */
#include "common.h"

#if FW_VERSION == 282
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

extern volatile int D_00105C10;
extern volatile int D_00105C14;
extern char D_0008BE6C[];
extern char D_0008BEDC[];
extern SceWaveVoice D_00106A98[8];
extern SceWaveVoice D_00106CF8[8];
extern SceWaveMain D_00106F58;
extern void *D_00106F64;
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
extern char D_0008BEEC[2][0x700];
typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);
static int func_00020658(char *buf);
int func_000CBE20(short *dst, unsigned char *src, int *h1, int *h2);
static void func_000CBF58(int ch, void *dst);
static void func_000CC204(int ch, void *dst);
void func_000211A0(int ch, short *out, short *src);
int func_0002053C(unsigned int args, void *argp);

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
int sceWaveSetLoopMode(unsigned int ch, int mode);
int sceWaveAudioSetFormat(unsigned int ch, int format);
int sceWaveAudioGetRestSample(unsigned int ch);
int func_000CBA5C(int prio);
int func_0002053C(unsigned int args, void *argp);
int func_000CBE20(short *dst, unsigned char *vag, int *hist1, int *hist2);
void func_000211A0(int ch, short *out, short *src);
















int sceKernelDeleteThread(int thid);












extern const signed char D_000301A4[2][5];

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

INCLUDE_ASM("nonmatchings/pafmini_282_libwave", func_000CB2A4);

INCLUDE_ASM("nonmatchings/pafmini_282_libwave", func_000CB394);

int func_000CB3F0(unsigned int ch, int *left, int *right)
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

int func_000CB450(unsigned int ch, int *rest)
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

int func_000CB4F0(unsigned int ch, int left, int right)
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
		D_00106CF8[ch].stat = 1;
		D_00106CF8[ch].vol_l = left * 0x1000 / 127;
		D_00106CF8[ch].vol_r = right * 0x1000 / 127;
		D_00106CF8[ch].pos = 0;
		D_00106CF8[ch].unk30 = 0;
		D_00106CF8[ch].unk34 = 0;
		D_00106CF8[ch].unk28 = 0;
		D_00106CF8[ch].unk2C = 0;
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
		D_00106CF8[ch].stat = 1;
		D_00106CF8[ch].vol_l = left;
		D_00106CF8[ch].vol_r = right;
		D_00106CF8[ch].pos = 0;
		D_00106CF8[ch].unk30 = 0;
		D_00106CF8[ch].unk34 = 0;
		D_00106CF8[ch].unk28 = 0;
		D_00106CF8[ch].unk2C = 0;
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
			D_00106CF8[ch].stat = 0;
			D_00106CF8[ch].pos = 0;
			D_00106CF8[ch].unk30 = 0;
			D_00106CF8[ch].unk34 = 0;
			D_00106CF8[ch].unk28 = 0;
			D_00106CF8[ch].unk2C = 0;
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

int func_000CB7E0(int prio)
{
	if (D_00105C10 != 1)
		return 0x80440003;
	if ((unsigned int)(prio - 8) >= 0x70)
		return 0x80440012;
	return func_000CBA5C(prio);
}

int func_000CB830(void)
{
	int i;

	if (D_00105C10 != 3)
		return 0x80440004;
	for (i = 0; i < 8; i++)
		sceWaveStop(i);
	D_00105C14 = 1;
	sceKernelWaitThreadEnd(D_00106F58.thid, NULL);
	sceKernelDeleteThread(D_00106F58.thid);
	D_00105C14 = 0;
	D_00105C10 = 1;
	return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_282_libwave", func_000CB8CC);

INCLUDE_ASM("nonmatchings/pafmini_282_libwave", sceWaveSetLoopMode);

int sceWavePause(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_00106A98[ch].stat != 0) {
		D_00106CF8[ch].stat = 0;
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

void func_000CBA24(void)
{
	int i;

	for (i = 0; i < 8; i++)
		sceWaveStop(i);
}

INCLUDE_RODATA("nonmatchings/pafmini_282_libwave", D_000E04C0);

INCLUDE_RODATA("nonmatchings/pafmini_282_libwave", D_000E04DC);

INCLUDE_ASM("nonmatchings/pafmini_282_libwave", func_000CBA5C);

INCLUDE_ASM("nonmatchings/pafmini_282_libwave", func_000CBB20);

INCLUDE_ASM("nonmatchings/pafmini_282_libwave", func_000CBC38);

INCLUDE_ASM("nonmatchings/pafmini_282_libwave", func_000CBE20);

static void func_000CBF58(int ch, void *dst)
{
	char *data = D_00106A98[ch].data;
	int ret;

	wclr_i(dst, 0x70);
	switch ((unsigned char)D_00106A98[ch].flags) {
	case 0:
		if (D_00106A98[ch].pos + 16 <= (int)D_00106A98[ch].size) {
			wcpy_i(D_00106F64, data + D_00106A98[ch].pos, 16);
			D_00106A98[ch].pos += 16;
			func_000CBE20(dst, D_00106F64, &D_00106A98[ch].unk30, &D_00106A98[ch].unk34);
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
				char *d = D_00106F64;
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
		wcpy_i(D_00106F64, data + D_00106A98[ch].pos, 16);
		goto decode;
	case 2:
		if ((int)D_00106A98[ch].size < 16)
			break;
		if (D_00106A98[ch].pos + 16 <= (int)D_00106A98[ch].size) {
			wcpy_i(D_00106F64, data + D_00106A98[ch].pos, 16);
		} else {
			D_00106A98[ch].pos = 0;
			D_00106A98[ch].stat = 0;
			break;
		}
	decode:
		ret = func_000CBE20(dst, D_00106F64, &D_00106A98[ch].unk30, &D_00106A98[ch].unk34);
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

static void func_000CC204(int ch, void *dst)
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
#endif
