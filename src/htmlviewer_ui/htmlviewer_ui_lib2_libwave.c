/* compiler[303,311,340]: 1.6.1 */
/* cflags[303,311,340]: -O2 -frename-registers */
/* SDK libwave.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/UCJS90007/libwave.c */
#include "common.h"

#if FW_VERSION == 303 || FW_VERSION == 311 || FW_VERSION == 340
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
extern char D_0006C63C[];
extern char D_0006C6AC[];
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
extern char D_0008BEEC[2][0x700];
typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);
static int func_00020658(char *buf);
int func_00054F94(short *dst, unsigned char *src, int *h1, int *h2);
static void func_000550CC(int ch, void *dst);
static void func_00055378(int ch, void *dst);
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

int sceWaveSetVoice(unsigned int ch, void *data, int size, int flags);
int sceWaveSetVolume(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveGetVolume(unsigned int ch, int *left, int *right);
int sceWaveSetVolumeEx(unsigned int ch, unsigned int left, unsigned int right);
int sceWavePlay(unsigned int ch, int left, int right);
int sceWavePlayEx(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveSetLoopMode(unsigned int ch, int mode);
int func_00054BF0(int prio);
int func_0002053C(unsigned int args, void *argp);
int func_00054F94(short *dst, unsigned char *vag, int *hist1, int *hist2);
void func_000211A0(int ch, short *out, short *src);











int sceKernelDeleteThread(int thid);








extern const signed char D_000301A4[2][5];




int sceWaveInit(void)
{
	if (D_0006C634 != 0)
		return 0x80440001;
	D_0006D98C = D_0006C63C;
	D_0006D988 = D_0006C6AC;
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libwave", func_00053FF8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libwave", func_000541F0);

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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libwave", func_0005443C);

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

int func_0005472C(unsigned int ch, int samplecount)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libwave", func_00054A44);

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

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libwave", D_0006041C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libwave", D_00060438);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libwave", func_00054BF0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libwave", func_00054C94);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libwave", func_00054DAC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libwave", func_00054F94);

static void func_000550CC(int ch, void *dst)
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

static void func_00055378(int ch, void *dst)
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
#endif
