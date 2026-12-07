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

extern volatile int D_0013349C;
extern char D_00007430[];
extern char D_000074A0[];
extern SceWaveVoice D_00106A98[8];
extern SceWaveVoice D_00134584[8];
extern SceWaveMain D_001347E4;
extern void *D_001347F0;
extern void *D_001347F4;
extern int D_00008784[3];

int sceAudioChReserve(int channel, int samplecount, int format);
int sceAudioChRelease(int channel);
int sceAudioSetChannelDataLen(int channel, int samplecount);
int sceAudioChangeChannelVolume(int channel, int leftvol, int rightvol);

int func_000F8C84(unsigned int ch);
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
int func_00005440(unsigned int args, void *argp);
extern volatile int D_001334A0;
extern char D_000074B0[2][0x700];
extern const signed char D_0010D62C[2][5];
static void func_000F966C(char *buf);
static int func_000F9824(short *dst, unsigned char *src, int *h1, int *h2);
static void func_000F9968(int ch, void *dst);
static void func_000F9C04(int ch, void *dst);
static void func_000FA11C(int ch, void *buf, void *src);

static inline int _waveStop(unsigned int ch)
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

int sceWaveInit(void);
int sceWaveSetVoice(unsigned int ch, void *data, int size, int flags);
int sceWaveGetVolume(unsigned int ch, int *left, int *right);
int sceWaveGetRestByte(unsigned int ch, int *rest);
int sceWavePlay(unsigned int ch, int left, int right);
int sceWavePlayEx(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveStart(int prio);
int sceWaveExit(void);
int sceWaveStop(unsigned int ch);
int sceWavePause(unsigned int ch);
int sceWaveAudioSetSample(unsigned int ch, int samplecount);
int sceWaveAudioSetVolume(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveAudioSetFormat(unsigned int ch, int format);
int sceWaveAudioGetRestSample(unsigned int ch);
int sceWaveAudioWrite(unsigned int ch, unsigned int left, unsigned int right, void *buf);
int sceWaveAudioWriteBlocking(unsigned int ch, unsigned int left, unsigned int right, void *buf);
int func_00005440(unsigned int args, void *argp);








extern char D_00133514[];
extern char D_001334A4[];
extern char D_00133524[2][0x700];
int sceAudioSRCChReserve(int samplecount, int freq, int channels);
int sceAudioSRCChRelease(void);
int sceAudioSRCOutputBlocking(int vol, void *buf);
int func_000F95A4(unsigned int args, void *argp);

static inline int _waveThreadStart(int prio)
{
	struct { int size; int kmem; } opt;

	D_001334A0 = 0;
	opt.size = 8;
	opt.kmem = 5;
	D_001347E4.thid = sceKernelCreateThread("SceWaveMain", func_000F95A4, prio, 0x1000, 0, &opt);
	if (D_001347E4.thid < 0)
		return 0x80440003;
	D_001347E4.prio = prio;
	if (sceKernelStartThread(D_001347E4.thid, sizeof(SceWaveMain), &D_001347E4) != 0)
		return 0x80440003;
	sceKernelDelayThread(10000);
	D_0013349C = 3;
	return 0;
}



















typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);

#if FW_VERSION == 100
int func_000F89D0(unsigned int ch, void *data, int size, int flags)
{
	SceWaveVoice *v;

	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)size > 0x1800000)
		return 0x80440007;
	if (func_000F8C84(ch) != 0)
		return 0x80440009;
	if (!(flags & 0x400)) {
		if (data == NULL)
			return 0x80440006;
		if (size <= 0)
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F89D0);
#endif

#if FW_VERSION == 100
int func_000F8B28(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	if (D_00106A98[ch].vol_l <= 0)
		*left = 0;
	else if (D_00106A98[ch].vol_l >= 128)
		*left = (D_00106A98[ch].vol_l - 1) / 32;
	else
		*left = D_00106A98[ch].vol_l / 32;
	if (D_00106A98[ch].vol_r <= 0)
		*right = 0;
	else if (D_00106A98[ch].vol_r >= 128)
		*right = (D_00106A98[ch].vol_r - 1) / 32;
	else
		*right = D_00106A98[ch].vol_r / 32;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F8B28);
#endif

#if FW_VERSION == 100
int func_000F8C18(unsigned int ch, int *rest)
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F8C18);
#endif

int func_000F8C84(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	return D_00106A98[ch].stat;
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F8CB8);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F8E10);
#endif

#if FW_VERSION == 100
int func_000F8E24(unsigned int ch, unsigned int left, unsigned int right)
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F8E24);
#endif

#if FW_VERSION == 100
int func_000F8F1C(void)
{
	if (D_0013349C != 0)
		return 0x80440001;
	D_001347F4 = D_001334A4;
	D_001347F0 = D_00133514;
	wclr(D_00106A98, sizeof(D_00106A98));
	wclr(D_00134584, sizeof(D_00134584));
	D_001347E4.ch = sceAudioSRCChReserve(0x1c0, 0, 2);
	if (D_001347E4.ch < 0)
		return 0x80440001;
	D_0013349C = 1;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F8F1C);
#endif

#if FW_VERSION == 100
int func_000F8FDC(int prio)
{
	if (D_0013349C != 1)
		return 0x80440003;
	if ((unsigned int)(prio - 8) >= 0x70)
		return 0x80440012;
	return _waveThreadStart(prio);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F8FDC);
#endif

int func_000F90D8(void)
{
	int i;

	if (D_0013349C != 3)
		return 0x80440004;
	for (i = 0; i < 8; i++)
		_waveStop(i);
	D_001334A0 = 1;
	sceKernelWaitThreadEnd(D_001347E4.thid, NULL);
	sceKernelDeleteThread(D_001347E4.thid);
	D_001334A0 = 0;
	D_0013349C = 1;
	return 0;
}

#if FW_VERSION == 100
int func_000F91D8(void)
{
	if (D_0013349C != 1)
		return 0x80440002;
	sceAudioSRCChRelease();
	D_001347F0 = NULL;
	D_001347F4 = NULL;
	D_0013349C = 0;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F91D8);
#endif

int func_000F9230(unsigned int ch, unsigned int left, unsigned int right)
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

int func_000F92D0(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left > 0x1000)
		return 0x8044000A;
	if (right > 0x1000)
		return 0x8044000A;
	D_00106A98[ch].vol_l = left;
	D_00106A98[ch].vol_r = right;
	return 0;
}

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

int func_000F938C(unsigned int ch, int mode)
{
	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)(mode - 1) >= 2)
		return 0x80440008;
	D_00106A98[ch].flags = (D_00106A98[ch].flags & ~0xff) | mode;
	return 0;
}

#if FW_VERSION == 100
int func_000F93EC(unsigned int ch)
{
	return _waveStop(ch);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F93EC);
#endif

#if FW_VERSION == 100
struct E4C { u8 pad0[0x18]; u32 flags; s32 f1C; u8 pad1[0x4C - 0x20]; };

s32 func_000F9478(u32 arg0) {
    s32 r = 0x80440005;
    if (arg0 < 8) {
        r = 0;
        if (((struct E4C*)D_00106A98)[arg0].f1C != 0) {
            ((struct E4C*)D_00134584)[arg0].f1C = 0;
            ((struct E4C*)D_00106A98)[arg0].flags |= 0x140000;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F9478);
#endif

int func_000F94D8(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_00106A98[ch].stat == 0)
		D_00106A98[ch].stat = 1;
	return 0;
}

void func_000F951C(void)
{
	int i;

	for (i = 0; i < 8; i++)
		_waveStop(i);
}

#if FW_VERSION == 100
int func_000F95A4(unsigned int args, void *argp)
{
	int i = 0;
	int j;

	while (D_001334A0 == 0) {
		for (j = 0; j < 16; j++)
			func_000F966C(D_00133524[i] + j * 0x70);
		sceAudioSRCOutputBlocking(0x8000, D_00133524[i]);
		i = (i + 1) % 2;
	}
	sceAudioSRCOutputBlocking(0, NULL);
	sceKernelExitThread(0);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000F95A4);
#endif

static void func_000F966C(char *buf)
{
	int ch;

	wclr(buf, 0x70);
	for (ch = 0; ch < 8; ch++) {
		if (D_00106A98[ch].stat == 0)
			continue;
		if (!(D_00106A98[ch].flags & 0x400)) {
			if (!(D_00106A98[ch].flags & 0x100)) {
				if (D_00106A98[ch].data != NULL)
					func_000F9968(ch, D_001347F4);
			} else {
				if (D_00106A98[ch].data != NULL)
					func_000F9C04(ch, D_001347F4);
			}
		} else {
			if (D_00106A98[ch].unk44 != 0) {
				wclr(D_001347F4, 0x70);
				if (!(D_00106A98[ch].flags & 0x100)) {
					if (((SceWaveCallback)D_00106A98[ch].unk44)(ch, D_001347F0, 0x10, D_00106A98[ch].unk48))
						D_00106A98[ch].stat = 0;
					func_000F9824(D_001347F4, D_001347F0, &D_00106A98[ch].unk30, &D_00106A98[ch].unk34);
				} else {
					if (((SceWaveCallback)D_00106A98[ch].unk44)(ch, D_001347F4, 0x70, D_00106A98[ch].unk48))
						D_00106A98[ch].stat = 0;
				}
			}
		}
		func_000FA11C(ch, buf, D_001347F4);
	}
}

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
	f0 = D_0010D62C[0][predict];
	f1 = D_0010D62C[1][predict];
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

static void func_000F9968(int ch, void *dst)
{
	char *data = D_00106A98[ch].data;
	int ret;

	wclr(dst, 0x70);
	switch ((unsigned char)D_00106A98[ch].flags) {
	case 0:
		if (D_00106A98[ch].pos + 16 <= (int)D_00106A98[ch].size) {
			wcpy(D_001347F0, data + D_00106A98[ch].pos, 16);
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
				int i = 0;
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
		wcpy(D_001347F0, data + D_00106A98[ch].pos, 16);
		goto decode;
	case 2:
		if ((int)D_00106A98[ch].size < 16)
			break;
		if (D_00106A98[ch].pos + 16 <= (int)D_00106A98[ch].size) {
			wcpy(D_001347F0, data + D_00106A98[ch].pos, 16);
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

static void func_000F9C04(int ch, void *dst)
{
	char *data = D_00106A98[ch].data;

	if (!(D_00106A98[ch].flags & 1)) {
		if (!(D_00106A98[ch].flags & 0x200)) {
			if (D_00106A98[ch].pos + 0x38 <= (int)D_00106A98[ch].size) {
				wcpy(dst, data + D_00106A98[ch].pos, 0x38);
				D_00106A98[ch].pos += 0x38;
			} else {
				int m;

				wclr(dst, 0x70);
				m = D_00106A98[ch].size - D_00106A98[ch].pos;
				wcpy(dst, data + D_00106A98[ch].pos, m);
				D_00106A98[ch].pos = 0;
				D_00106A98[ch].stat = 0;
			}
		} else {
			if (D_00106A98[ch].pos + 0x70 <= (int)D_00106A98[ch].size) {
				wcpy(dst, data + D_00106A98[ch].pos, 0x70);
				D_00106A98[ch].pos += 0x70;
			} else {
				int m;

				wclr(dst, 0x70);
				m = D_00106A98[ch].size - D_00106A98[ch].pos;
				wcpy(dst, data + D_00106A98[ch].pos, m);
				D_00106A98[ch].pos = 0;
				D_00106A98[ch].stat = 0;
			}
		}
	} else {
		for (;;) {
			if (!(D_00106A98[ch].flags & 0x200)) {
				if ((int)D_00106A98[ch].size >= 0x38) {
					if (D_00106A98[ch].pos + 0x38 < (int)D_00106A98[ch].size) {
						wcpy(dst, data + D_00106A98[ch].pos, 0x38);
						D_00106A98[ch].pos += 0x38;
					} else {
						int m = D_00106A98[ch].size - D_00106A98[ch].pos;

						wcpy(dst, data + D_00106A98[ch].pos, m);
						D_00106A98[ch].pos = 0;
						wcpy((char *)dst + m, data, 0x38 - m);
						D_00106A98[ch].pos = 0x38 - m;
					}
				} else {
					int n, rem;

					n = D_00106A98[ch].size - D_00106A98[ch].pos;
					wcpy(dst, data + D_00106A98[ch].pos, n);
					D_00106A98[ch].pos = 0;
					rem = 0x38 - n;
					for (;;) {
						if ((int)D_00106A98[ch].size < rem) {
							wcpy((char *)dst + n, data, D_00106A98[ch].size);
							n += D_00106A98[ch].size;
							rem -= D_00106A98[ch].size;
						} else {
							wcpy((char *)dst + n, data, rem);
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
				wcpy(dst, data + D_00106A98[ch].pos, 0x70);
				D_00106A98[ch].pos += 0x70;
			} else {
				int m = D_00106A98[ch].size - D_00106A98[ch].pos;

				wcpy(dst, data + D_00106A98[ch].pos, m);
				D_00106A98[ch].pos = 0;
				wcpy((char *)dst + m, data, 0x70 - m);
				D_00106A98[ch].pos = 0x70 - m;
			}
		} else {
			int n, rem;

			n = D_00106A98[ch].size - D_00106A98[ch].pos;
			wcpy(dst, data + D_00106A98[ch].pos, n);
			D_00106A98[ch].pos = 0;
			rem = 0x70 - n;
			for (;;) {
				if ((int)D_00106A98[ch].size < rem) {
					wcpy((char *)dst + n, data, D_00106A98[ch].size);
					n += D_00106A98[ch].size;
					rem -= D_00106A98[ch].size;
				} else {
					wcpy((char *)dst + n, data, rem);
					D_00106A98[ch].pos += rem;
					break;
				}
			}
		}
	}
}

static void func_000FA11C(int ch, void *out_, void *src_)
{
	short *out = (short *)out_;
	short *src = (short *)src_;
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

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegExit);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegOpenRegistry);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegCloseRegistry);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegRemoveRegistry);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegOpenCategory);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegCloseCategory);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegFlushRegistry);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegFlushCategory);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegCreateKey);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegSetKeyValue);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegGetKeyInfo);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegGetKeyValue);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegGetKeysNum);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegGetKeys);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegRemoveCategory);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", sceRegRemoveKey);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000CCB10);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000CCB88);

INCLUDE_ASM("nonmatchings/pafmini_0F89D0", func_000CCCF0);
#endif
