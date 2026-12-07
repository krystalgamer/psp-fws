/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* SDK libgu.o (cc1 1.5.1), after psp-compiler-ground decomp_src/sampler/sampler/libgu.c */
#include "common.h"

#if FW_VERSION == 100
#include "common.h"

typedef struct {
	unsigned int *start;
	unsigned int *current;
	int parent_context;
	int scissor_enable;
	int scissor_start[2];
	int scissor_end[2];
	int near_plane;
	int far_plane;
	int depth_offset;
	int fragment_2x;
	int texture_function;
	int texture_proj_map_mode;
	int texture_map_mode;
	int sprite_mode[4];
	unsigned int clear_color;
	unsigned int clear_stencil;
	unsigned int clear_depth;
	int texture_mode;
} GuContext;

typedef struct {
	int pixel_size;
	int frame_width;
	void *frame_buffer;
	void *disp_buffer;
	void *depth_buffer;
	int depth_width;
	int width;
	int height;
} GuDrawBuffer;

extern GuDrawBuffer D_001D7A6C;

extern GuContext *D_0016B408;
extern GuContext D_0016B2A4[3];
extern int D_0016B40C;
extern unsigned int D_001D7A68;

static __inline__ unsigned int float_bits(float f)
{
	union { float f; unsigned int i; } t;

	t.f = f;
	return t.i;
}

typedef struct ScePspFVector4 { float x, y, z, w; } ScePspFVector4;
typedef struct ScePspFMatrix4 { ScePspFVector4 x, y, z, w; } ScePspFMatrix4;

typedef struct {
	void (*signal_func)(int);
	void (*finish_func)(int);
	unsigned short signals[16];
	int index;
	int event;
} GuCallbackData;

extern GuCallbackData D_0016B3C4;
extern int D_0016B3B8[2];
extern int D_0016B3F4;
extern int D_0016B418;
extern int D_0016B4C0;
extern int bParam[4];

int sceGeListUpdateStallAddr(int qid, void *stall);
int sceGeListEnQueue(const void *list, void *stall, int cbid, void *arg);
int sceGeListEnQueueHead(const void *list, void *stall, int cbid, void *arg);
int sceGeListSync(int qid, int syncType);
int sceGeDrawSync(int syncType);
int sceGeBreak(int mode, void *param);
int sceKernelSetEventFlag(int evid, unsigned int bits);
int sceKernelClearEventFlag(int evid, unsigned int bits);
int sceKernelWaitEventFlag(int evid, unsigned int bits, unsigned int wait, unsigned int *outBits, void *timeout);
void sceGuEnable(int state);
void sceGuDisable(int state);
typedef struct {
	int x;
	int y;
	unsigned int color;
	char c;
} GuDebugChar;

extern int D_001DFB10[2];
extern GuDebugChar D_001D7B10[2][1024];



extern void func_0015DABC(void);
int sceGeUnsetCallback(int cbid);
int sceKernelDeleteEventFlag(int evid);
int sceGeContinue(void);
void func_0011BF60(int near, int far);
void sceGuMaterial(int mode, unsigned int color);

extern unsigned int *p_bbox[32];

typedef struct ScePspFVector3 { float x, y, z; } ScePspFVector3;

typedef struct {
	unsigned char enable;
	unsigned char type;
	unsigned char xpos, ypos, zpos;
	unsigned char xdir, ydir, zdir;
	unsigned char ambient, diffuse, specular;
	unsigned char constant, linear, quadratic;
	unsigned char exponent, cutoff;
} GuLightSettings;

extern const GuLightSettings D_001A2958[4];
extern int D_0016B414;
extern void *D_001D7A0C;
extern int D_001D78E0;

int sceDisplaySetMode(int mode, int width, int height);
int sceDisplaySetFrameBuf(void *topaddr, int bufferwidth, int pixelformat, int sync);

extern const unsigned int D_00136E88[8];
extern const unsigned int D_00136EA8[8];
extern const unsigned int D_00136EC8[8];
void func_0011CA34(void);
int func_0015DA94(int val);

extern int D_0016B410;
extern const GuDrawBuffer D_001A299C;

extern const unsigned int D_001A2584[221];
typedef struct { int m[16]; } GuDitherInit;
extern const GuDitherInit D_001A29C8;
int sceGeSetCallback(void *cb);
void *sceGeEdramGetAddr(void);
int sceKernelCreateEventFlag(const char *name, int attr, int bits, void *opt);
void func_0011A0B8(const int *matrix);
void func_0011C0B0(int a0, int a1);
void func_0011C18C(int a0);

void sceGuInit(void);
void sceGuStart(int type, void *list, int size);
int sceGuFinish(void);
int sceGuFinishId(unsigned int id);
void sceGuCallMode(int mode);
void sceGuSignal(int signal, int behavior);
void sceGuBreak(int mode);
void sceGuCallList(const void *list);
void sceGuSendList(int mode, const void *list, void *context);
int sceGuCheckList(void);
int sceGuSync(int mode, int what);
void sceGuSignalSync(int signal);
void sceGuEnable(int state);
void sceGuDisable(int state);
int sceGuGetStatus(int state);
void sceGuSetStatus(int state, int status);
void sceGuSetAllStatus(unsigned int status);
void sceGuDrawSpline(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices);
void sceGuBeginObject(int vtype, int count, const void *indices, const void *vertices);
void sceGuEndObject(void);
void sceGuMaterial(int mode, unsigned int color);
void sceGuAmbientColor(unsigned int color);
void sceGuLightColor(int light, int component, unsigned int color);
void func_0011C7A8(unsigned int mode, float bias);
void func_0011CB10(float near, float far, unsigned int color);
void sceGuScissor(int x, int y, int w, int h);
void sceGuStencilFunc(int func, int ref, int mask);
void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
void func_00169128(void);


static void func_00119930(int cmd, int argument);
static void func_001199B4(int cmd, float argument);
void sceGuSpecular(float power);
void sceGuTexScale(float u, float v);






extern const unsigned int D_001A2284[];











extern const GuLightSettings D_001A2958[4];



void sceGuInit(void);








void sceGuStart(int type, void *list, int size);





void sceGuSignal(int signal, int behavior);



void sceGuCallList(const void *list);



int sceGuSync(int mode, int what);









void sceGuSetMatrix(int type, const ScePspFMatrix4 *matrix);

void func_0011ADA8(int prim, int vtype, int count, const void *indices, const void *vertices);

void func_0015F3E4(int prim, int vtype, int count, int a3, const void *indices, const void *vertices);

void func_0011AF64(int vtype, int ucount, int vcount, const void *indices, const void *vertices);

void sceGuDrawSpline(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices);

typedef struct __attribute__((packed)) {
	unsigned short u, v;
	short x, y, z;
} GuSpriteVertex;



void func_0011B718(int psm, int sx, int sy, int width, int height, int srcw, void *src, int dx, int dy, int destw, void *dest);




struct Vertex {
	unsigned int color;
	unsigned short x, y, z;
	unsigned short pad;
};


void sceGuDrawBuffer(int psm, void *fbp, int frame_width);


void sceGuDepthBuffer(void *zbp, int frame_width);

void sceGuDispBuffer(int width, int height, void *dbp, int frame_width);

int sceGuDisplay(int state);


void func_0011BECC(int cx, int cy, int width, int height);



void func_0011C074(unsigned int x, unsigned int y);


void func_0011C0D4(int prim);










void sceGuShadeModel(int mode);

void func_0011C3D4(int light, int type, int components, const ScePspFVector3 *position);



void func_0011C50C(int light, const ScePspFVector3 *direction, float exponent, float cutoff);

void sceGuLightColor(int light, int component, unsigned int color);










void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp);


void sceGuTexOffset(float u, float v);





void func_0011CB10(float near, float far, unsigned int color);






void sceGuScissor(int x, int y, int w, int h);





void sceGuBoneMatrix(unsigned int index, const ScePspFMatrix4 *matrix);






void func_00119884(int id, void *arg)
{
	GuCallbackData *cb = (GuCallbackData *)arg;
	int sig = id & 0xffff;

	cb->signals[cb->index % 16] = sig;
	cb->index++;
	if (cb->signal_func)
		cb->signal_func(sig);
	sceKernelSetEventFlag(cb->event, 1);
}

void func_00119900(int id, void *arg)
{
	GuCallbackData *cb = (GuCallbackData *)arg;

	if (cb->finish_func)
		cb->finish_func(id & 0xffff);
}

static void func_00119930(int cmd, int argument)
{
	cmd = (cmd << 24) | (argument & 0xffffff);
	*(D_0016B408->current++) = cmd;
}

static void func_00119960(int cmd, int argument)
{
	func_00119930(cmd, argument);
	if (!D_0016B4C0 && !D_0016B40C)
		sceGeListUpdateStallAddr(D_0016B3B8[0], D_0016B408->current);
}

static void func_001199B4(int cmd, float argument)
{
	func_00119930(cmd, *((unsigned int *)&argument) >> 8);
}

static void func_001199D4(int x, int y, int w, int h)
{
	int ex = x + w - 1;
	int ey = y + h - 1;

	func_00119930(21, (y << 10) | x);
	func_00119930(22, (ey << 10) | ex);
}

int func_0015DA94(int val)
{
	int i;

	i = 9;
	do {
		if ((val >> i) & 1)
			break;
		i--;
	} while (i > 0);
	return i;
}

void func_0015DABC(void)
{
	unsigned short *fp, *p16, *p32;
	unsigned int data;
	unsigned int mask;
	int code;
	int off;
	int u, v;
	int col;
	int fx, fy;
	int fontcnt;
	GuDebugChar *fontbuf;
	GuDrawBuffer *fbuf = &D_001D7A6C;

	fontbuf = D_001D7B10[D_001D78E0];
	fontcnt = D_001DFB10[D_001D78E0];
	if (fontcnt == 0) {
		return;
	}

	data = 0;
	mask = 0;
	while (fontcnt) {
		fx = fontbuf->x;
		fy = fontbuf->y;
		if (((unsigned int)(fy + 7) < (unsigned int)fbuf->height) && ((unsigned int)(fx + 7) < (unsigned int)fbuf->width) && (fy >= 0) && (fx >= 0)) {
			const unsigned int *glyph;
			int psm;
			unsigned int fb;
			int fw;
			code = fontbuf->c;
			col = fontbuf->color;
			glyph = &D_001A2284[code * 2];
			psm = fbuf->pixel_size;
			fb = (unsigned int)fbuf->frame_buffer;
			fw = fbuf->frame_width;
			for (v = 0; v < 8; v++) {
				if (v == 0) {
					data = glyph[0];
					mask = 1;
				} else if (v == 4) {
					data = glyph[1];
					mask = 1;
				}

				off = fx + (fy + v) * fw;
				p16 = (unsigned short *)(off * 2 + (unsigned int)D_001D7A0C + fb);
				p32 = (unsigned short *)(off * 4 + (unsigned int)D_001D7A0C + fb);
				for (u = 0; u < 8; u++) {
					if (psm == 3) {
						fp = (unsigned short *)((unsigned int)p32 + 0x40000000);
						if (data & mask) {
							fp[0] = col;
							fp[1] = col >> 16;
						}
					} else {
						fp = (unsigned short *)((unsigned int)p16 + 0x40000000);
						if (data & mask) {
							*fp = col;
						}
					}
					mask = mask << 1;
					p32 += 2;
					p16++;
				}
			}
		}
		fontbuf++;
		fontcnt--;
	}
	D_001DFB10[D_001D78E0] = 0;
}

static void func_0015DC94(void)
{
	GuDrawBuffer init = D_001A299C;
	int i;

	D_0016B410 = 0;
	D_001D7A68 = 0;
	D_001D7A6C = init;
	D_001D78E0 = 0;
	D_0016B4C0 = 0;
	D_0016B414 = 0;
	D_0016B418 = 0;
	for (i = 0; i < 3; i++) {
		GuContext *context = &D_0016B2A4[i];

		context->scissor_enable = 0;
		context->scissor_start[0] = 0;
		context->scissor_start[1] = 0;
		context->scissor_end[0] = 0;
		context->scissor_end[1] = 0;
		context->near_plane = 0;
		context->far_plane = 1;
		context->depth_offset = 0;
		context->sprite_mode[0] = 0;
		context->sprite_mode[1] = 0;
		context->sprite_mode[2] = 0;
		context->sprite_mode[3] = 0;
		context->clear_color = 0;
		context->clear_stencil = 0;
		context->clear_depth = 0xffff;
		context->texture_mode = 0;
		context->fragment_2x = 0;
		context->texture_function = 0;
		context->texture_proj_map_mode = 0;
		context->texture_map_mode = 0;
	}
	D_0016B3C4.signal_func = 0;
	D_0016B3C4.finish_func = 0;
}

void func_00119D60(int cmd, float argument)
{
	func_001199B4(cmd, argument);
}

void func_00119D7C(int cmd, int argument)
{
	func_00119930(cmd, argument);
}

void *func_0015DE14(int size)
{
	unsigned int *orig_ptr = D_0016B408->current;
	unsigned int *new_ptr = orig_ptr + (size + 3) / 4 + 2;
	unsigned int lo = (8 << 24) | (((unsigned int)new_ptr) & 0xffffff);
	unsigned int hi = (16 << 24) | ((((unsigned int)new_ptr) >> 8) & 0xf0000);

	*(orig_ptr++) = hi;
	*(orig_ptr++) = lo;
	D_0016B408->current = new_ptr;
	if (!D_0016B40C)
		sceGeListUpdateStallAddr(D_0016B3B8[0], new_ptr);
	return orig_ptr;
}

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A2284);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A2584);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_00136E88);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_00136EA8);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_00136EC8);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A2958);

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A299C);

void sceGuInit(void)
{
	struct {
		void (*sig)(int, void *);
		void *sigarg;
		void (*fin)(int, void *);
		void *finarg;
	} callback;

	callback.sig = (void (*)(int, void *))func_00119884;
	callback.sigarg = &D_0016B3C4;
	callback.fin = (void (*)(int, void *))func_00119900;
	callback.finarg = &D_0016B3C4;
	D_0016B3F4 = sceGeSetCallback(&callback);
	D_001D7A0C = sceGeEdramGetAddr();
	D_0016B3B8[0] = sceGeListEnQueue((void *)(((unsigned int)D_001A2584) & 0x1fffffff), 0, D_0016B3F4, 0);
	func_0015DC94();
	D_0016B3C4.event = sceKernelCreateEventFlag("SceGuSignal", 512, 3, 0);
	sceGeListSync(D_0016B3B8[0], 0);
}

void func_00119F0C(void)
{
	sceKernelDeleteEventFlag(D_0016B3C4.event);
	sceGeUnsetCallback(D_0016B3F4);
}

INCLUDE_RODATA("nonmatchings/paf_libgu", D_001A29C8);

extern const float k_gu1 __asm__("D_00137078");

void sceGuStart(int type, void *list, int size)
{
	GuContext *context = &D_0016B2A4[type];
	GuDrawBuffer *fb = &D_001D7A6C;
	unsigned int *local_list = (unsigned int *)(((unsigned int)list) | 0x40000000);

	context->parent_context = D_0016B40C;
	D_0016B408 = context;
	context->current = local_list;
	context->start = local_list;
	D_0016B40C = type;
	if (!type) {
		D_0016B3C4.index = 0;
		D_0016B3B8[0] = sceGeListEnQueue(local_list, local_list, D_0016B3F4, 0);
	}
	if (!D_0016B410) {
		GuDitherInit dither_matrix = D_001A29C8;

		func_0011A0B8(dither_matrix.m);
		func_0011C0B0(16, 16);
		func_0011C18C(7);
		float one = k_gu1;

		sceGuSpecular(one);
		sceGuTexScale(one, one);
		D_0016B410 = 1;
	}
	if (!D_0016B40C) {
		int width = fb->frame_width;

		if (width) {
			func_00119930(156, ((unsigned int)fb->frame_buffer) & 0xffffff);
			func_00119930(157, ((((unsigned int)fb->frame_buffer) & 0xff000000) >> 8) | width);
		}
	}
}

void func_0011A0B8(const int *matrix)
{
	unsigned int dither[4];

	dither[0] = (matrix[0] & 0x0f) | ((matrix[1] & 0x0f) << 4) | ((matrix[2] & 0x0f) << 8) | ((matrix[3] & 0x0f) << 12);
	dither[1] = (matrix[4] & 0x0f) | ((matrix[5] & 0x0f) << 4) | ((matrix[6] & 0x0f) << 8) | ((matrix[7] & 0x0f) << 12);
	dither[2] = (matrix[8] & 0x0f) | ((matrix[9] & 0x0f) << 4) | ((matrix[10] & 0x0f) << 8) | ((matrix[11] & 0x0f) << 12);
	dither[3] = (matrix[12] & 0x0f) | ((matrix[13] & 0x0f) << 4) | ((matrix[14] & 0x0f) << 8) | ((matrix[15] & 0x0f) << 12);
	func_00119930(226, dither[0]);
	func_00119930(227, dither[1]);
	func_00119930(228, dither[2]);
	func_00119930(229, dither[3]);
}

int func_0011A204(void)
{
	if (D_0016B40C == 0 || D_0016B40C == 2) {
		func_00119930(15, 0);
		func_00119960(12, 0);
	} else if (D_0016B418 == 1) {
		func_00119930(14, 0x120000);
		func_00119930(12, 0);
		func_00119960(0, 0);
	} else {
		func_00119930(11, 0);
	}
	{
		GuContext *c = D_0016B408;
		unsigned int size = (unsigned int)c->current - (unsigned int)c->start;
		D_0016B40C = c->parent_context;
		D_0016B408 = &D_0016B2A4[c->parent_context];
		return size;
	}
}

int func_0011A2D8(unsigned int id)
{
	unsigned int a = id & 0xffff;
	if (D_0016B40C == 0 || D_0016B40C == 2) {
		func_00119930(15, a);
		func_00119960(12, 0);
	} else if (D_0016B418 == 1) {
		func_00119930(14, 0x120000);
		func_00119930(12, 0);
		func_00119960(0, 0);
	} else {
		func_00119930(11, 0);
	}
	{
		GuContext *c = D_0016B408;
		unsigned int size = (unsigned int)c->current - (unsigned int)c->start;
		D_0016B40C = c->parent_context;
		D_0016B408 = &D_0016B2A4[c->parent_context];
		return size;
	}
}

void func_0011A3B0(int mode)
{
	D_0016B418 = mode;
}

void func_0011A3BC(int signal, int behavior)
{
	func_00119930(14, (behavior & 0xffff) | ((signal & 0xff) << 16));
	func_00119930(12, 0);
	if (signal != 3) {
	} else {
		func_00119930(15, 0);
		func_00119930(12, 0);
	}
	func_00119960(0, 0);
}

extern int D_0016B3F8[];
void func_0011A438(int mode)
{
	sceGeBreak(mode, D_0016B3F8);
}

void func_0015E5D8(void)
{
	sceGeContinue();
}

void func_0011A474(const void *list)
{
	unsigned int addr = (unsigned int)list;

	if (D_0016B418 == 1) {
		func_00119930(14, (addr >> 16) | 0x110000);
		func_00119930(12, addr & 0xffff);
		func_00119960(0, 0);
	} else {
		func_00119930(16, (addr >> 8) & 0xf0000);
		func_00119960(10, addr & 0xffffff);
	}
}

#if FW_VERSION == 100
typedef struct { int size; void *context; } GuListArgs;
extern int D_0016B3EC;
void func_0011A504(int mode, const void *list, void *context)
{
	GuListArgs args;
	D_0016B3EC = 0;
	args.size = 8;
	args.context = context;
	if (mode == 1)
		D_0016B3B8[1] = sceGeListEnQueueHead(list, 0, D_0016B3F4, &args);
	else
		D_0016B3B8[1] = sceGeListEnQueue(list, 0, D_0016B3F4, &args);
}
#else
INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A504);
#endif

int func_0011A570_h(void)
{
	return (int)D_0016B408->current - (int)D_0016B408->start;
}

int func_0011A588(int mode, int syncType)
{
	switch (mode) {
	case 0: return sceGeDrawSync(syncType);
	case 3: return sceGeListSync(D_0016B3B8[0], syncType);
	case 4: return sceGeListSync(D_0016B3B8[1], syncType);
	case 1:
	case 2: break;
	}
	return 0;
}

#if FW_VERSION == 100
void func_0011A5F4(unsigned int signal)
{
	int i;
	for (;;) {
		for (i = 0; i < 16; i++) {
			if (i >= D_0016B3C4.index)
				break;
			if (D_0016B3C4.signals[i] == (unsigned short)signal)
				return;
		}
		sceKernelWaitEventFlag(D_0016B3C4.event, 1, 0, 0, 0);
		sceKernelClearEventFlag(D_0016B3C4.event, ~1);
	}
}
#else
INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A5F4);
#endif

#if FW_VERSION == 100
void sceGuEnable(int state)
{
	switch (state) {
	case 0: func_00119930(34, 1); break;
	case 1: func_00119930(35, 1); break;
	case 2:
		D_0016B2A4[D_0016B40C].scissor_enable = 1;
		func_00119930(212, (D_0016B2A4[D_0016B40C].scissor_start[1] << 10) | D_0016B2A4[D_0016B40C].scissor_start[0]);
		func_00119930(213, (D_0016B2A4[D_0016B40C].scissor_end[1] << 10) | D_0016B2A4[D_0016B40C].scissor_end[0]);
		break;
	case 3: func_00119930(36, 1); break;
	case 4: func_00119930(33, 1); break;
	case 5: func_00119930(29, 1); break;
	case 6: func_00119930(32, 1); break;
	case 7: func_00119930(31, 1); break;
	case 8: func_00119930(28, 1); break;
	case 9: func_00119930(30, 1); break;
	case 10: func_00119930(23, 1); break;
	case 11: func_00119930(24, 1); break;
	case 12: func_00119930(25, 1); break;
	case 13: func_00119930(26, 1); break;
	case 14: func_00119930(27, 1); break;
	case 15: func_00119930(37, 1); break;
	case 16: func_00119930(38, 1); break;
	case 17: func_00119930(39, 1); break;
	case 18: func_00119930(40, 1); break;
	case 19: func_00119930(81, 1); break;
	case 20: func_00119930(56, 1); break;
	case 21:
		D_0016B2A4[D_0016B40C].fragment_2x = 0x10000;
		func_00119930(201, D_0016B2A4[D_0016B40C].texture_function | 0x10000);
		break;
	}
	if (state < 22) D_001D7A68 |= 1 << state;
}
#else
INCLUDE_ASM("nonmatchings/paf_libgu", sceGuEnable);
#endif






















#if FW_VERSION == 100
void sceGuDisable(int state)
{
	GuDrawBuffer *db = &D_001D7A6C;
	switch (state) {
	case 0: func_00119930(34, 0); break;
	case 1: func_00119930(35, 0); break;
	case 2: {
		int ey = db->height - 1;
		int ex = db->width - 1;
		D_0016B2A4[D_0016B40C].scissor_enable = 0;
		func_00119930(212, 0);
		func_00119930(213, (ey << 10) | ex);
		break;
	}
	case 3: func_00119930(36, 0); break;
	case 4: func_00119930(33, 0); break;
	case 5: func_00119930(29, 0); break;
	case 6: func_00119930(32, 0); break;
	case 7: func_00119930(31, 0); break;
	case 8: func_00119930(28, 0); break;
	case 9: func_00119930(30, 0); break;
	case 10: func_00119930(23, 0); break;
	case 11: func_00119930(24, 0); break;
	case 12: func_00119930(25, 0); break;
	case 13: func_00119930(26, 0); break;
	case 14: func_00119930(27, 0); break;
	case 15: func_00119930(37, 0); break;
	case 16: func_00119930(38, 0); break;
	case 17: func_00119930(39, 0); break;
	case 18: func_00119930(40, 0); break;
	case 19: func_00119930(81, 0); break;
	case 20: func_00119930(56, 0); break;
	case 21:
		D_0016B2A4[D_0016B40C].fragment_2x = 0;
		func_00119930(201, D_0016B2A4[D_0016B40C].texture_function);
		break;
	}
	if (state < 22) D_001D7A68 &= ~(1 << state);
}
#else
INCLUDE_ASM("nonmatchings/paf_libgu", sceGuDisable);
#endif






















#if FW_VERSION == 100
s32 func_0011A9F0(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0 < 0x16) {
        var_v1 = ((u32) D_001D7A68 >> arg0) & 1;
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_libgu", func_0011A9F0);
#endif

unsigned int func_0015EEC8(void)
{
	return D_001D7A68;
}

void func_0015EED4(int state, int status)
{
	if (!status)
		sceGuDisable(state);
	else
		sceGuEnable(state);
}

void func_0011AA50(unsigned int status)
{
	int i;

	for (i = 0; i < 22; i++) {
		if ((status >> i) & 1)
			sceGuEnable(i);
		else
			sceGuDisable(i);
	}
}

void sceGuSetMatrix(int type, const ScePspFMatrix4 *matrix)
{
	const float *fmatrix = (const float *)matrix;

	switch (type) {
	case 0:
		func_001199B4(62, 0);
		func_001199B4(63, fmatrix[0]); func_001199B4(63, fmatrix[1]); func_001199B4(63, fmatrix[2]); func_001199B4(63, fmatrix[3]);
		func_001199B4(63, fmatrix[4]); func_001199B4(63, fmatrix[5]); func_001199B4(63, fmatrix[6]); func_001199B4(63, fmatrix[7]);
		func_001199B4(63, fmatrix[8]); func_001199B4(63, fmatrix[9]); func_001199B4(63, fmatrix[10]); func_001199B4(63, fmatrix[11]);
		func_001199B4(63, fmatrix[12]); func_001199B4(63, fmatrix[13]); func_001199B4(63, fmatrix[14]); func_001199B4(63, fmatrix[15]);
		break;
	case 1:
		func_001199B4(60, 0);
		func_001199B4(61, fmatrix[0]); func_001199B4(61, fmatrix[1]); func_001199B4(61, fmatrix[2]);
		func_001199B4(61, fmatrix[4]); func_001199B4(61, fmatrix[5]); func_001199B4(61, fmatrix[6]);
		func_001199B4(61, fmatrix[8]); func_001199B4(61, fmatrix[9]); func_001199B4(61, fmatrix[10]);
		func_001199B4(61, fmatrix[12]); func_001199B4(61, fmatrix[13]); func_001199B4(61, fmatrix[14]);
		break;
	case 2:
		func_001199B4(58, 0);
		func_001199B4(59, fmatrix[0]); func_001199B4(59, fmatrix[1]); func_001199B4(59, fmatrix[2]);
		func_001199B4(59, fmatrix[4]); func_001199B4(59, fmatrix[5]); func_001199B4(59, fmatrix[6]);
		func_001199B4(59, fmatrix[8]); func_001199B4(59, fmatrix[9]); func_001199B4(59, fmatrix[10]);
		func_001199B4(59, fmatrix[12]); func_001199B4(59, fmatrix[13]); func_001199B4(59, fmatrix[14]);
		break;
	case 3:
		func_001199B4(64, 0);
		func_001199B4(65, fmatrix[0]); func_001199B4(65, fmatrix[1]); func_001199B4(65, fmatrix[2]);
		func_001199B4(65, fmatrix[4]); func_001199B4(65, fmatrix[5]); func_001199B4(65, fmatrix[6]);
		func_001199B4(65, fmatrix[8]); func_001199B4(65, fmatrix[9]); func_001199B4(65, fmatrix[10]);
		func_001199B4(65, fmatrix[12]); func_001199B4(65, fmatrix[13]); func_001199B4(65, fmatrix[14]);
		break;
	}
}

void func_0011ADA8(int prim, int vtype, int count, const void *indices, const void *vertices)
{
	if (vtype)
		func_00119930(18, vtype);
	if (indices) {
		func_00119930(16, (((unsigned int)indices) >> 8) & 0xf0000);
		func_00119930(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		func_00119930(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		func_00119930(1, ((unsigned int)vertices) & 0xffffff);
	}
	func_00119960(4, (prim << 16) | count);
}

void func_0015F3E4(int prim, int vtype, int count, int n, const void *indices, const void *vertices)
{
	if (vtype)
		func_00119930(18, vtype);
	if (indices) {
		func_00119930(16, (((unsigned int)indices) >> 8) & 0xf0000);
		func_00119930(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		func_00119930(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		func_00119930(1, ((unsigned int)vertices) & 0xffffff);
	}
	prim = (prim << 16) | count;
	{
		int i;

		for (i = 0; i < n - 1; i++)
			func_00119930(4, prim);
	}
	func_00119960(4, prim);
}

void func_0011AF64(int vtype, int ucount, int vcount, const void *indices, const void *vertices)
{
	if (vtype)
		func_00119930(18, vtype);
	if (indices) {
		func_00119930(16, (((unsigned int)indices) >> 8) & 0xf0000);
		func_00119930(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		func_00119930(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		func_00119930(1, ((unsigned int)vertices) & 0xffffff);
	}
	func_00119960(5, (vcount << 8) | ucount);
}

void func_0015F644(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices)
{
	if (vtype)
		func_00119930(18, vtype);
	if (indices) {
		func_00119930(16, (((unsigned int)indices) >> 8) & 0xf0000);
		func_00119930(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		func_00119930(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		func_00119930(1, ((unsigned int)vertices) & 0xffffff);
	}
	func_00119960(6, (vedge << 18) | (uedge << 16) | (vcount << 8) | ucount);
}

void func_0011B12C(int vtype, int count, const void *indices, const void *vertices)
{
	if (vtype)
		func_00119930(18, vtype);
	if (indices) {
		func_00119930(16, (((unsigned int)indices) >> 8) & 0xf0000);
		func_00119930(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		func_00119930(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		func_00119930(1, ((unsigned int)vertices) & 0xffffff);
	}
	func_00119930(7, count);
	p_bbox[D_0016B4C0++] = D_0016B408->current;
	func_00119930(16, 0);
	func_00119930(9, 0);
}

void func_0011B234(void)
{
	unsigned int *current = D_0016B408->current;
	D_0016B408->current = p_bbox[D_0016B4C0 - 1];
	func_00119930(16, ((unsigned int)current >> 8) & 0xf0000);
	func_00119930(9, (unsigned int)current & 0xffffff);
	D_0016B408->current = current;
	sceGeListUpdateStallAddr(D_0016B3B8[0], current);
	D_0016B4C0--;
}

void sceGuDrawSprite(int x, int y, int z, int u, int v, int flip, int rotate)
{
	GuSpriteVertex *vtx = (GuSpriteVertex *)func_0015DE14(2 * sizeof(GuSpriteVertex));
	GuSpriteVertex tmp;

	vtx[0].u = u;
	vtx[0].v = v;
	vtx[0].x = x;
	vtx[0].y = y;
	vtx[0].z = z;
	vtx[1].u = D_0016B2A4[D_0016B40C].sprite_mode[0] + u;
	vtx[1].v = D_0016B2A4[D_0016B40C].sprite_mode[1] + v;
	vtx[1].x = D_0016B2A4[D_0016B40C].sprite_mode[2] + x;
	vtx[1].y = D_0016B2A4[D_0016B40C].sprite_mode[3] + y;
	vtx[1].z = z;

	switch (flip) {
	case 0:
		break;
	case 1:
		tmp.u = vtx[0].u;
		vtx[0].u = vtx[1].u;
		vtx[1].u = tmp.u;
		break;
	case 2:
		tmp.v = vtx[0].v;
		vtx[0].v = vtx[1].v;
		vtx[1].v = tmp.v;
		break;
	case 3:
		tmp.u = vtx[0].u;
		tmp.v = vtx[0].v;
		vtx[0].u = vtx[1].u;
		vtx[0].v = vtx[1].v;
		vtx[1].u = tmp.u;
		vtx[1].v = tmp.v;
		break;
	}
	switch (rotate) {
	case 0:
		break;
	case 1:
		tmp.y = vtx[0].y;
		vtx[0].y = vtx[1].y;
		vtx[1].y = tmp.y;
		break;
	case 2:
		tmp.x = vtx[0].x;
		tmp.y = vtx[0].y;
		vtx[0].x = vtx[1].x;
		vtx[0].y = vtx[1].y;
		vtx[1].x = tmp.x;
		vtx[1].y = tmp.y;
		break;
	case 3:
		tmp.x = vtx[0].x;
		vtx[0].x = vtx[1].x;
		vtx[1].x = tmp.x;
		break;
	}
	func_0011ADA8(6, 0x800102, 2, 0, vtx);
}

void sceGuSpriteMode(int a0, int a1, int a2, int a3)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->sprite_mode[0] = a0;
	context->sprite_mode[1] = a1;
	context->sprite_mode[2] = a2;
	context->sprite_mode[3] = a3;
}

void func_0011B718(int psm, int sx, int sy, int width, int height, int srcw, void *src, int dx, int dy, int destw, void *dest)
{
	int is32 = (psm ^ 0x03) ? 0 : 1;

	func_00119930(178, ((unsigned int)src) & 0xffffff);
	func_00119930(179, ((((unsigned int)src) & 0xff000000) >> 8) | srcw);
	func_00119930(235, (sy << 10) | sx);
	func_00119930(180, ((unsigned int)dest) & 0xffffff);
	func_00119930(181, ((((unsigned int)dest) & 0xff000000) >> 8) | destw);
	func_00119930(236, (dy << 10) | dx);
	func_00119930(238, ((height - 1) << 10) | (width - 1));
	func_00119930(234, is32);
}

void sceGuClearColor(unsigned int color)
{
	D_0016B2A4[D_0016B40C].clear_color = color;
}

void sceGuClearStencil(unsigned int stencil)
{
	D_0016B2A4[D_0016B40C].clear_stencil = stencil;
}

void sceGuClearDepth(unsigned int depth)
{
	D_0016B2A4[D_0016B40C].clear_depth = depth;
}

void sceGuClear(int flags)
{
	GuDrawBuffer *fb = &D_001D7A6C;
	unsigned int filter;
	struct Vertex *vertices;
	int count;

	if (D_001D7A6C.pixel_size == 3)
		filter = (D_0016B2A4[D_0016B40C].clear_stencil << 24) | (D_0016B2A4[D_0016B40C].clear_color & 0xffffff);
	else if (D_001D7A6C.pixel_size == 1)
		filter = (D_0016B2A4[D_0016B40C].clear_stencil << 31) | (D_0016B2A4[D_0016B40C].clear_color & 0xffffff);
	else if (D_001D7A6C.pixel_size == 2)
		filter = (D_0016B2A4[D_0016B40C].clear_stencil << 28) | (D_0016B2A4[D_0016B40C].clear_color & 0xffffff);
	else if (D_001D7A6C.pixel_size == 0)
		filter = D_0016B2A4[D_0016B40C].clear_color & 0xffffff;
	else
		filter = 0;
	if (flags & 0x10) {
		int i;

		count = 16;
		vertices = (struct Vertex *)func_0015DE14(count * sizeof(struct Vertex));
		for (i = 0; i < count; i++) {
			struct Vertex *curr = &vertices[i];
			int j = i / 2;
			int k = i % 2;

			curr->color = filter;
			curr->x = (j + k) * 64;
			curr->y = k * fb->height;
			curr->z = D_0016B2A4[D_0016B40C].clear_depth;
		}
	} else {
		count = 2;
		vertices = (struct Vertex *)func_0015DE14(count * sizeof(struct Vertex));
		vertices[0].color = filter;
		vertices[0].x = 0;
		vertices[0].y = 0;
		vertices[0].z = D_0016B2A4[D_0016B40C].clear_depth;
		vertices[1].color = filter;
		vertices[1].x = fb->width;
		vertices[1].y = fb->height;
		vertices[1].z = D_0016B2A4[D_0016B40C].clear_depth;
	}
	func_00119930(211, ((flags & 7) << 8) | 1);
	func_0011ADA8(6, 0x80011C, count, 0, vertices);
	func_00119930(211, 0);
}

void sceGuDrawBuffer(int psm, void *fbp, int frame_width)
{
	D_001D7A6C.pixel_size = psm;
	D_001D7A6C.frame_buffer = fbp;
	D_001D7A6C.frame_width = frame_width;
	if (!D_001D7A6C.depth_buffer && D_001D7A6C.height)
		D_001D7A6C.depth_buffer = (char *)fbp + D_001D7A6C.height * frame_width * 4;
	if (!D_001D7A6C.depth_width)
		D_001D7A6C.depth_width = frame_width;
	func_00119930(210, psm);
	func_00119930(156, ((unsigned int)D_001D7A6C.frame_buffer) & 0xffffff);
	func_00119930(157, ((((unsigned int)D_001D7A6C.frame_buffer) & 0xff000000) >> 8) | frame_width);
	func_00119930(158, ((unsigned int)D_001D7A6C.depth_buffer) & 0xffffff);
	func_00119930(159, ((((unsigned int)D_001D7A6C.depth_buffer) & 0xff000000) >> 8) | D_001D7A6C.depth_width);
}

void func_0011BC3C(int psm, void *fbp, int frame_width)
{
	func_00119930(210, psm);
	func_00119930(156, ((unsigned int)fbp) & 0xffffff);
	func_00119930(157, ((((unsigned int)fbp) & 0xff000000) >> 8) | frame_width);
}

void sceGuDepthBuffer(void *zbp, int frame_width)
{
	D_001D7A6C.depth_buffer = zbp;
	if (!D_001D7A6C.depth_width)
		D_001D7A6C.depth_width = frame_width;
	if (D_001D7A6C.depth_width != frame_width)
		D_001D7A6C.depth_width = frame_width;
	func_00119930(158, ((unsigned int)D_001D7A6C.depth_buffer) & 0xffffff);
	func_00119930(159, ((((unsigned int)D_001D7A6C.depth_buffer) & 0xff000000) >> 8) | D_001D7A6C.depth_width);
}

void sceGuDispBuffer(int width, int height, void *dispbp, int dispbw)
{
	D_001D7A6C.width = width;
	D_001D7A6C.height = height;
	D_001D7A6C.disp_buffer = dispbp;
	if (!D_001D7A6C.frame_width)
		D_001D7A6C.frame_width = dispbw;
	if (D_001D7A6C.frame_width != dispbw)
		D_001D7A6C.frame_width = dispbw;
	func_001199D4(0, 0, D_001D7A6C.width, D_001D7A6C.height);
	sceDisplaySetMode(0, D_001D7A6C.width, D_001D7A6C.height);
	if (D_0016B414 == 1)
		sceDisplaySetFrameBuf((char *)D_001D7A0C + (unsigned int)D_001D7A6C.disp_buffer, dispbw, D_001D7A6C.pixel_size, 1);
}

int sceGuDisplay(int state)
{
	int old;
	GuDrawBuffer *fb = &D_001D7A6C;

	if (!state)
		sceDisplaySetFrameBuf(0, 0, 0, 1);
	else
		sceDisplaySetFrameBuf((char *)D_001D7A0C + (unsigned int)fb->disp_buffer, fb->frame_width, fb->pixel_size, 1);
	old = D_0016B414;
	D_0016B414 = state;
	return old;
}

void *sceGuSwapBuffers(void)
{
	void *temp;

	func_0015DABC();
	temp = D_001D7A6C.frame_buffer;
	D_001D7A6C.frame_buffer = D_001D7A6C.disp_buffer;
	D_001D7A6C.disp_buffer = temp;
	if (D_0016B414 == 1)
		sceDisplaySetFrameBuf((char *)D_001D7A0C + (unsigned int)temp, D_001D7A6C.frame_width, D_001D7A6C.pixel_size, 0);
	D_001D78E0 = D_001D78E0 == 0;
	return D_001D7A6C.frame_buffer;
}

void func_0011BECC(int cx, int cy, int width, int height)
{
	float sx = width / 2;
	float sy = -height / 2;
	float x = cx;
	float y = cy;

	func_001199B4(66, sx);
	func_001199B4(67, sy);
	func_001199B4(69, x);
	func_001199B4(70, y);
}

void func_0011BF60(int near, int far)
{
	float sz, tz;
	int minz, maxz;

	D_0016B2A4[D_0016B40C].near_plane = near;
	D_0016B2A4[D_0016B40C].far_plane = far;
	if (near < far) {
		minz = near;
		maxz = far;
	} else {
		minz = far;
		maxz = near;
	}
	tz = (float)((near + far) / 2);
	sz = tz - (float)near;
	tz = tz + (float)D_0016B2A4[D_0016B40C].depth_offset;
	func_001199B4(68, sz);
	func_001199B4(71, tz);
	func_00119930(214, minz);
	func_00119930(215, maxz);
}

void func_0011C02C_v100(unsigned int offset)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->depth_offset = offset;
	func_0011BF60(context->near_plane, context->far_plane);
}

void func_0011C074(unsigned int x, unsigned int y)
{
	unsigned int ox = x << 4;
	unsigned int oy = y << 4;

	func_00119930(76, ox);
	func_00119930(77, oy);
}

void func_0011C0B0(int ulevel, int vlevel)
{
	func_00119930(54, ((vlevel << 8) | ulevel));
}

void func_0011C0D4(int prim)
{
	if (prim == 4)
		func_00119930(55, 0);
	else if (prim == 2)
		func_00119930(55, 1);
	else if (prim == 0)
		func_00119930(55, 2);
}

void func_0011C128(unsigned int color)
{
	func_00119930(92, color & 0xffffff);
	func_00119930(93, color >> 24);
}

void func_0011C16C(unsigned int color)
{
	sceGuMaterial(7, color);
}

void func_0011C18C(int components)
{
	func_00119930(83, components);
}

void sceGuMaterial(int mode, unsigned int color)
{
	if (mode & 0x01) {
		func_00119930(85, color & 0xffffff);
		func_00119930(88, color >> 24);
	}
	if (mode & 0x02)
		func_00119930(86, color & 0xffffff);
	if (mode & 0x04)
		func_00119930(87, color & 0xffffff);
}

void func_0011C260(unsigned int c)
{
	func_00119930(85, c & 0xffffff);
	func_00119930(88, c >> 24);
}

void func_0011C2A4(unsigned int emissive, unsigned int ambient, unsigned int diffuse, unsigned int specular)
{
	func_00119930(84, emissive & 0xffffff);
	func_00119930(86, diffuse & 0xffffff);
	func_00119930(85, ambient & 0xffffff);
	func_00119930(87, specular & 0xffffff);
}

void sceGuSpecular(float power)
{
	func_001199B4(91, power);
}

void sceGuFrontFace(int order)
{
	if (order)
		func_00119930(155, 0);
	else
		func_00119930(155, 1);
}

void sceGuPatchFrontFace(int arg0)
{
	func_00119930(56, arg0);
}

void sceGuShadeModel(int mode)
{
	if (mode != 1)
		func_00119930(80, 0);
	else
		func_00119930(80, 1);
}

void func_0011C3D4(int light, int type, int components, const ScePspFVector3 *position)
{
	int kind;

	type &= 3;
	func_001199B4(D_001A2958[light].xpos, position->x);
	func_001199B4(D_001A2958[light].ypos, position->y);
	func_001199B4(D_001A2958[light].zpos, position->z);
	if (components == 8)
		kind = 2;
	else
		kind = (components == 6) ? 1 : 0;
	func_00119930(D_001A2958[light].type, (type << 8) | kind);
}

void sceGuLightMode(int mode)
{
	func_00119930(94, mode & 1);
}

void func_0011C4A8(int light, float atten0, float atten1, float atten2)
{
	func_001199B4(D_001A2958[light].constant, atten0);
	func_001199B4(D_001A2958[light].linear, atten1);
	func_001199B4(D_001A2958[light].quadratic, atten2);
}

void func_0011C50C(int light, const ScePspFVector3 *direction, float exponent, float cutoff)
{
	func_001199B4(D_001A2958[light].exponent, exponent);
	func_001199B4(D_001A2958[light].cutoff, cutoff);
	func_001199B4(D_001A2958[light].xdir, direction->x);
	func_001199B4(D_001A2958[light].ydir, direction->y);
	func_001199B4(D_001A2958[light].zdir, direction->z);
}

#if FW_VERSION == 100
void sceGuLightColor(int light, int component, unsigned int color)
{
	unsigned int c = color & 0xffffff;
	switch (component) {
	case 0: break;
	case 1: func_00119930(D_001A2958[light].ambient, c); break;
	case 2: func_00119930(D_001A2958[light].diffuse, c); break;
	case 3:
		func_00119930(D_001A2958[light].ambient, c);
		func_00119930(D_001A2958[light].diffuse, c);
		break;
	case 4: func_00119930(D_001A2958[light].specular, c); break;
	case 5: break;
	case 6:
		func_00119930(D_001A2958[light].diffuse, c);
		func_00119930(D_001A2958[light].specular, c);
		break;
	}
}
INCLUDE_RODATA("nonmatchings/paf_libgu", D_00137078);
#else
INCLUDE_ASM("nonmatchings/paf_libgu", sceGuLightColor);

INCLUDE_ASM("nonmatchings/paf_libgu", func_0011C5FC);
#endif

void sceGuTexMode(int tpsm, int maxmips, int a2, int swizzle)
{
	D_0016B2A4[D_0016B40C].texture_mode = tpsm;
	func_00119930(194, (maxmips << 16) | (a2 << 8) | swizzle);
	func_00119930(195, tpsm);
	func_0011CA34();
}

void func_0011C6E4(int min, int mag)
{
	func_00119930(198, ((mag << 8) | min));
}

void func_0011C708(int tfx, int tcc)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->texture_function = (tcc << 8) | tfx;
	func_00119930(201, context->fragment_2x | ((tcc << 8) | tfx));
}

void func_0011C758(unsigned int color)
{
	func_00119930(202, color & 0xffffff);
}

void func_0011C784(int u, int v)
{
	func_00119930(199, ((v << 8) | u));
}

void func_0011C7A8(unsigned int mode, float bias)
{
	int offset = (int)(bias * 16.0f);

	if (offset >= 128)
		offset = 127;
	else if (offset < -128)
		offset = -128;
	func_00119930(200, (((unsigned int)offset) << 16) | mode);
}

void sceGuTexMapMode(int mode, unsigned int a1, unsigned int a2)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->texture_map_mode = mode & 0x03;
	func_00119930(192, context->texture_proj_map_mode | (mode & 0x03));
	func_00119930(193, ((a2 & 0x03) << 8) | (a1 & 0x03));
}

void func_0011C884(int mode)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->texture_proj_map_mode = ((mode & 0x03) << 8);
	func_00119930(192, ((mode & 0x03) << 8) | context->texture_map_mode);
}

void func_0011C8D4(void)
{
	func_00119930(204, 0x000000);
}

void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp)
{
	int w = func_0015DA94(width);
	int h = func_0015DA94(height);
	unsigned int hi = (((unsigned int)tbp) >> 8) & 0x0f0000;

	func_00119930(D_00136E88[mipmap], ((unsigned int)tbp) & 0xffffff);
	func_00119930(D_00136EA8[mipmap], hi | tbw);
	func_00119930(D_00136EC8[mipmap], (h << 8) | w);
	func_0011CA34();
}

void sceGuTexScale(float u, float v)
{
	func_001199B4(72, u);
	func_001199B4(73, v);
}

void sceGuTexOffset(float u, float v)
{
	func_001199B4(74, u);
	func_001199B4(75, v);
}

void func_0011CA34(void)
{
	func_001199B4(203, 0.0f);
}

void func_0011CA54(float slope)
{
	func_001199B4(208, slope);
}

void sceGuClutMode(int cpsm, int shift, int mask, int a3)
{
	func_00119930(197, ((a3 << 0x10) | (mask << 8) | (shift * 4) | cpsm));
}

void sceGuClutLoad(int num_blocks, const void *cbp)
{
	func_00119930(176, ((unsigned int)cbp) & 0xffffff);
	func_00119930(177, (((unsigned int)cbp) >> 8) & 0xf0000);
	func_00119930(196, num_blocks);
}

void func_0011CB10(float near, float far, unsigned int color)
{
	float range = far - near;
	float distance = 0.0f;

	if (range != 0.0f)
		distance = 1.0f / range;
	func_00119930(207, color & 0xffffff);
	func_001199B4(205, far);
	func_001199B4(206, distance);
}

void func_0011CB88(int func, unsigned int color, unsigned int mask)
{
	func_00119930(216, func & 0x03);
	func_00119930(217, color & 0xffffff);
	func_00119930(218, mask & 0xffffff);
}

void func_0011CBF4(int a0, int a1, int a2)
{
	func_00119930(219, (((a2 & 0xFF) << 0x10) | ((a1 & 0xFF) << 8) | a0));
}

void sceGuDepthFunc(int function)
{
	func_00119930(222, function);
}

void sceGuDepthMask(int mask)
{
	func_00119930(231, mask);
}

void sceGuPixelMask(unsigned int mask)
{
	func_00119930(232, mask & 0xffffff);
	func_00119930(233, mask >> 24);
}

void func_0011CCB0(int x, int y, int w, int h)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];
	int ex = x + w;
	int ey = y + h;
	context->scissor_start[0] = x;
	context->scissor_start[1] = y;
	context->scissor_end[0] = ex - 1;
	context->scissor_end[1] = ey - 1;
	if (context->scissor_enable) {
		func_00119930(212, (y << 10) | x);
		func_00119930(213, ((ey - 1) << 10) | (ex - 1));
	}
}

void func_0011CD50(int a, int b, int c)
{
	func_00119930(220, ((c & 0xff) << 16) | ((b & 0xff) << 8) | a);
}

void func_0011CD88(int op)
{
	func_00119930(230, op & 0x0f);
}

void func_0011CDAC(int fail, int zfail, int zpass)
{
	func_00119930(221, ((zpass << 0x10) | (zfail << 8) | fail));
}

void sceGuBlendFunc(int op, int src, int dest, unsigned int srcfix, unsigned int destfix)
{
	func_00119930(223, (op << 8) | (dest << 4) | src);
	func_00119930(224, srcfix & 0xffffff);
	func_00119930(225, destfix & 0xffffff);
}

void sceGuBoneMatrix(unsigned int index, const ScePspFMatrix4 *matrix)
{
	func_00119930(42, index * 12);
	func_001199B4(43, matrix->x.x);
	func_001199B4(43, matrix->x.y);
	func_001199B4(43, matrix->x.z);
	func_001199B4(43, matrix->y.x);
	func_001199B4(43, matrix->y.y);
	func_001199B4(43, matrix->y.z);
	func_001199B4(43, matrix->z.x);
	func_001199B4(43, matrix->z.y);
	func_001199B4(43, matrix->z.z);
	func_001199B4(43, matrix->w.x);
	func_001199B4(43, matrix->w.y);
	func_001199B4(43, matrix->w.z);
}

void sceGuMorphWeight(int index, float weight)
{
	func_001199B4(44 + index, weight);
}

#if FW_VERSION == 100
void func_0011CF38(int x, int y, unsigned int color, const char *str)
{
	int r, g, b, a;
	int fx, fy;
	int code;
	int fontcnt;
	GuDebugChar *fontbuf;

	fontbuf = D_001D7B10[D_001D78E0];
	fontcnt = D_001DFB10[D_001D78E0];
	fontbuf = &fontbuf[fontcnt];
	if (fontcnt >= 1024)
		return;
	fx = x;
	fy = y;
	r = (color >> 0) & 0xff;
	g = (color >> 8) & 0xff;
	b = (color >> 16) & 0xff;
	a = (color >> 24) & 0xff;
	if (D_001D7A6C.pixel_size == 0) {
		r = r >> 3;
		g = g >> 2;
		b = b >> 3;
		color = (b << 11) | (g << 5) | r;
	} else if (D_001D7A6C.pixel_size == 1) {
		r = r >> 3;
		g = g >> 3;
		b = b >> 3;
		a = a >> 7;
		color = (a << 15) | (b << 10) | (g << 5) | r;
	} else if (D_001D7A6C.pixel_size == 2) {
		r = r >> 4;
		g = g >> 4;
		b = b >> 4;
		a = a >> 4;
		color = (a << 12) | (b << 8) | (g << 4) | r;
	}
	while (*str) {
		if (*str == '\n') {
			fx = x;
			fy += 8;
			str++;
			continue;
		}
		code = *str - '!' + 1;
		fontbuf->x = fx;
		fontbuf->y = fy;
		fontbuf->color = color;
		fontbuf->c = code++;
		fx += 8;
		str++;
		fontcnt++;
		fontbuf++;
	}
	D_001DFB10[D_001D78E0] = fontcnt;
}
#else
INCLUDE_ASM("nonmatchings/paf_libgu", func_0011CF38);
#endif

void func_0011D084(void)
{
	func_0015DABC();
}

void *sceGuSetCallback(int signal, void (*callback)(int))
{
	void (*old)(int) = 0;

	switch (signal) {
	case 1:
		old = D_0016B3C4.signal_func;
		D_0016B3C4.signal_func = callback;
		break;
	case 4:
		old = D_0016B3C4.finish_func;
		D_0016B3C4.finish_func = callback;
		break;
	}
	return old;
}
#endif
