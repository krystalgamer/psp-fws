/* compiler[280,282]: 1.6.1 */
/* cflags[280,282]: -O2 -frename-registers */
/* SDK libwave.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/UCJS90007/libwave.c */
#include "common.h"

#if FW_VERSION == 280 || FW_VERSION == 282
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

extern volatile int D_0006A7B8;
extern volatile int D_0006A7BC;
extern char D_0006A7C0[];
extern char D_0006A830[];
extern SceWaveVoice D_0006B640[8];
extern SceWaveVoice D_0006B8A0[8];
extern SceWaveMain D_0006BB00;
extern void *D_0006BB0C;
extern void *D_0006BB10;
extern int D_0006BB14[3];

int sceAudioChReserve(int channel, int samplecount, int format);
int sceAudioChRelease(int channel);
int sceAudioSetChannelDataLen(int channel, int samplecount);
int sceAudioChangeChannelVolume(int channel, int leftvol, int rightvol);

int func_000529E4(unsigned int ch);
#if FW_VERSION == 280
int func_00052C7C_v280(unsigned int ch);
#endif
#if FW_VERSION == 282
int func_00052AF4(unsigned int ch);
#endif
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
int func_00053570(short *dst, unsigned char *src, int *h1, int *h2);
static void func_000536A8(int ch, void *dst);
static void func_00053954(int ch, void *dst);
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
int func_000531CC(int prio);
int func_0002053C(unsigned int args, void *argp);
int func_00053570(short *dst, unsigned char *vag, int *hist1, int *hist2);
void func_000211A0(int ch, short *out, short *src);











int sceKernelDeleteThread(int thid);








extern const signed char D_000301A4[2][5];




int func_00052464(void)
{
	if (D_0006A7B8 != 0)
		return 0x80440001;
	D_0006BB10 = D_0006A7C0;
	D_0006BB0C = D_0006A830;
	wclr_i(D_0006B640, sizeof(D_0006B640));
	wclr_i(D_0006B8A0, sizeof(D_0006B8A0));
	D_0006BB00.ch = sceAudioChReserve(-1, 0x1c0, 0);
	if (D_0006BB00.ch < 0)
		return 0x80440001;
	D_0006BB14[0] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0006BB14[0] < 0) {
		sceAudioChRelease(D_0006BB00.ch);
		return 0x80440001;
	}
	D_0006BB14[1] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0006BB14[1] < 0) {
		sceAudioChRelease(D_0006BB00.ch);
		sceAudioChRelease(D_0006BB14[0]);
		return 0x80440001;
	}
	D_0006BB14[2] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0006BB14[2] < 0) {
		sceAudioChRelease(D_0006BB00.ch);
		sceAudioChRelease(D_0006BB14[0]);
		sceAudioChRelease(D_0006BB14[1]);
		return 0x80440001;
	}
	D_0006A7B8 = 1;
	return 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libwave", func_000525D4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libwave", func_000527CC);

int func_00052918(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	*left = D_0006B640[ch].vol_l;
	*right = D_0006B640[ch].vol_r;
	return 0;
}

int func_00052978(unsigned int ch, int *rest)
{
	if (ch >= 8)
		return 0x80440005;
	if (rest == NULL)
		return 0x8044000C;
	if (D_0006B640[ch].stat == 0)
		*rest = 0;
	else if (!(D_0006B640[ch].flags & 0x400))
		*rest = D_0006B640[ch].size - D_0006B640[ch].pos;
	else
		*rest = 0;
	return 0;
}

int func_000529E4(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	return D_0006B640[ch].stat;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libwave", func_00052A18);

#if FW_VERSION == 280
int func_00052C7C_v280(unsigned int ch)
#endif
#if FW_VERSION == 282
int func_00052AF4(unsigned int ch)
#endif
{
	int ret = 0x80440005;

	if (ch < 8) {
		if (D_0006B640[ch].stat != 0) {
			D_0006B640[ch].flags |= 0x120000;
			D_0006B8A0[ch].stat = 0;
			D_0006B8A0[ch].pos = 0;
			D_0006B8A0[ch].unk30 = 0;
			D_0006B8A0[ch].unk34 = 0;
			D_0006B8A0[ch].unk28 = 0;
			D_0006B8A0[ch].unk2C = 0;
		} else {
			D_0006B640[ch].pos = 0;
			D_0006B640[ch].unk30 = 0;
			D_0006B640[ch].unk34 = 0;
			D_0006B640[ch].unk28 = 0;
			D_0006B640[ch].unk2C = 0;
		}
		ret = 0;
	}
	return ret;
}

int func_00052D08(unsigned int ch, int samplecount)
{
	if (ch >= 4)
		return 0x80440010;
	if ((unsigned int)(samplecount - 64) > 0xff80)
		return 0x80440011;
	if (samplecount & 0x3f)
		return 0x80440011;
	return sceAudioSetChannelDataLen(D_0006BB14[ch], samplecount);
}

int func_00052D78(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioChangeChannelVolume(D_0006BB14[ch], left, right);
}

int func_00052DE0(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPanned(D_0006BB14[ch], left, right, buf);
}

int func_00052E48(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPannedBlocking(D_0006BB14[ch], left, right, buf);
}

int func_00052EB0(int prio)
{
	if (D_0006A7B8 != 1)
		return 0x80440003;
	if ((unsigned int)(prio - 8) >= 0x70)
		return 0x80440012;
	return func_000531CC(prio);
}

int func_00052F00(void)
{
	int i;

	if (D_0006A7B8 != 3)
		return 0x80440004;
	for (i = 0; i < 8; i++)
#if FW_VERSION == 280
		func_00052C7C_v280(i);
#endif
#if FW_VERSION == 282
		func_00052AF4(i);
#endif
	D_0006A7BC = 1;
	sceKernelWaitThreadEnd(D_0006BB00.thid, NULL);
	sceKernelDeleteThread(D_0006BB00.thid);
	D_0006A7BC = 0;
	D_0006A7B8 = 1;
	return 0;
}

int func_00052F9C(void)
{
	if (D_0006A7B8 != 1)
		return 0x80440002;
	sceAudioChRelease(D_0006BB00.ch);
	sceAudioChRelease(D_0006BB14[0]);
	sceAudioChRelease(D_0006BB14[1]);
	sceAudioChRelease(D_0006BB14[2]);
	D_0006BB0C = NULL;
	D_0006BB10 = NULL;
	D_0006A7B8 = 0;
	return 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libwave", func_00053020);

int func_00053078(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_0006B640[ch].stat != 0) {
		D_0006B8A0[ch].stat = 0;
		D_0006B640[ch].flags |= 0x140000;
	}
	return 0;
}

int func_000530D8(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_0006B640[ch].stat == 0)
		D_0006B640[ch].stat = 1;
	return 0;
}

void func_0005311C(void)
{
	int i;

	for (i = 0; i < 8; i++)
#if FW_VERSION == 280
		func_00052C7C_v280(i);
#endif
#if FW_VERSION == 282
		func_00052AF4(i);
#endif
}

int func_00053154(unsigned int ch, int format)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioChangeChannelConfig(D_0006BB14[ch], format);
}

int func_00053190(unsigned int ch)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioGetChannelRestLength(D_0006BB14[ch]);
}

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libwave", D_0005E8D0);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libwave", D_0005E8EC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libwave", func_000531CC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libwave", func_00053270);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libwave", func_00053388);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libwave", func_00053570);

static void func_000536A8(int ch, void *dst)
{
	char *data = D_0006B640[ch].data;
	int ret;

	wclr_i(dst, 0x70);
	switch ((unsigned char)D_0006B640[ch].flags) {
	case 0:
		if (D_0006B640[ch].pos + 16 <= (int)D_0006B640[ch].size) {
			wcpy_i(D_0006BB0C, data + D_0006B640[ch].pos, 16);
			D_0006B640[ch].pos += 16;
			func_00053570(dst, D_0006BB0C, &D_0006B640[ch].unk30, &D_0006B640[ch].unk34);
		} else {
			D_0006B640[ch].pos = 0;
			D_0006B640[ch].stat = 0;
		}
		break;
	case 1:
		if ((int)D_0006B640[ch].size < 16)
			break;
		for (;;) {
			if (D_0006B640[ch].pos + 16 <= (int)D_0006B640[ch].size) {
				unsigned int i = 0;
				char *d = D_0006BB0C;
				char *s = data + D_0006B640[ch].pos;
			cl:
				*d++ = *s++;
				i++;
				if (i < 16)
					goto cl;
				goto decode;
			}
			break;
		}
		D_0006B640[ch].pos = D_0006B640[ch].unk10;
		wcpy_i(D_0006BB0C, data + D_0006B640[ch].pos, 16);
		goto decode;
	case 2:
		if ((int)D_0006B640[ch].size < 16)
			break;
		if (D_0006B640[ch].pos + 16 <= (int)D_0006B640[ch].size) {
			wcpy_i(D_0006BB0C, data + D_0006B640[ch].pos, 16);
		} else {
			D_0006B640[ch].pos = 0;
			D_0006B640[ch].stat = 0;
			break;
		}
	decode:
		ret = func_00053570(dst, D_0006BB0C, &D_0006B640[ch].unk30, &D_0006B640[ch].unk34);
		switch (ret) {
		case 6:
			D_0006B640[ch].unk10 = D_0006B640[ch].pos;
			D_0006B640[ch].pos += 16;
			break;
		case 3:
			D_0006B640[ch].unk14 = D_0006B640[ch].pos;
			D_0006B640[ch].pos = D_0006B640[ch].unk10;
			break;
		default:
			D_0006B640[ch].pos += 16;
			break;
		}
		break;
	}
}

static void func_00053954(int ch, void *dst)
{
	char *data = D_0006B640[ch].data;

	if (!(D_0006B640[ch].flags & 1)) {
		if (!(D_0006B640[ch].flags & 0x200)) {
			if (D_0006B640[ch].pos + 0x38 <= (int)D_0006B640[ch].size) {
				wcpy_i(dst, data + D_0006B640[ch].pos, 0x38);
				D_0006B640[ch].pos += 0x38;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_0006B640[ch].size - D_0006B640[ch].pos;
				wcpy_i(dst, data + D_0006B640[ch].pos, m);
				D_0006B640[ch].pos = 0;
				D_0006B640[ch].stat = 0;
			}
		} else {
			if (D_0006B640[ch].pos + 0x70 <= (int)D_0006B640[ch].size) {
				wcpy_i(dst, data + D_0006B640[ch].pos, 0x70);
				D_0006B640[ch].pos += 0x70;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_0006B640[ch].size - D_0006B640[ch].pos;
				wcpy_i(dst, data + D_0006B640[ch].pos, m);
				D_0006B640[ch].pos = 0;
				D_0006B640[ch].stat = 0;
			}
		}
	} else {
		for (;;) {
			if (!(D_0006B640[ch].flags & 0x200)) {
				if ((int)D_0006B640[ch].size >= 0x38) {
					if (D_0006B640[ch].pos + 0x38 < (int)D_0006B640[ch].size) {
						wcpy_i(dst, data + D_0006B640[ch].pos, 0x38);
						D_0006B640[ch].pos += 0x38;
					} else {
						int m = D_0006B640[ch].size - D_0006B640[ch].pos;

						wcpy_i(dst, data + D_0006B640[ch].pos, m);
						D_0006B640[ch].pos = 0;
						wcpy_i((char *)dst + m, data, 0x38 - m);
						D_0006B640[ch].pos = 0x38 - m;
					}
				} else {
					int n, rem;

					n = D_0006B640[ch].size - D_0006B640[ch].pos;
					wcpy_i(dst, data + D_0006B640[ch].pos, n);
					D_0006B640[ch].pos = 0;
					rem = 0x38 - n;
					for (;;) {
						if ((int)D_0006B640[ch].size < rem) {
							wcpy_i((char *)dst + n, data, D_0006B640[ch].size);
							n += D_0006B640[ch].size;
							rem -= D_0006B640[ch].size;
						} else {
							wcpy_i((char *)dst + n, data, rem);
							D_0006B640[ch].pos += rem;
							break;
						}
					}
				}
				return;
			}
			break;
		}
		if ((int)D_0006B640[ch].size >= 0x70) {
			if (D_0006B640[ch].pos + 0x70 < (int)D_0006B640[ch].size) {
				wcpy_i(dst, data + D_0006B640[ch].pos, 0x70);
				D_0006B640[ch].pos += 0x70;
			} else {
				int m = D_0006B640[ch].size - D_0006B640[ch].pos;

				wcpy_i(dst, data + D_0006B640[ch].pos, m);
				D_0006B640[ch].pos = 0;
				wcpy_i((char *)dst + m, data, 0x70 - m);
				D_0006B640[ch].pos = 0x70 - m;
			}
		} else {
			int n, rem;

			n = D_0006B640[ch].size - D_0006B640[ch].pos;
			wcpy_i(dst, data + D_0006B640[ch].pos, n);
			D_0006B640[ch].pos = 0;
			rem = 0x70 - n;
			for (;;) {
				if ((int)D_0006B640[ch].size < rem) {
					wcpy_i((char *)dst + n, data, D_0006B640[ch].size);
					n += D_0006B640[ch].size;
					rem -= D_0006B640[ch].size;
				} else {
					wcpy_i((char *)dst + n, data, rem);
					D_0006B640[ch].pos += rem;
					break;
				}
			}
		}
	}
}
#endif
