/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* SDK libgu.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/spaceinvaders/libgu.c */
#include "common.h"

#if FW_VERSION == 152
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

static __inline__ void send_commandi(int cmd, int argument)
{
	*(D_0016B408->current++) = (cmd << 24) | (argument & 0xffffff);
}

static __inline__ void send_commandi_v(int cmd, int argument)
{
	cmd = (cmd << 24) | (argument & 0xffffff);
	*(D_0016B408->current++) = cmd;
}

/* a macro: the argument is copied into a float before the command is evaluated */
#define send_commandf(cmd, argument) do { \
	float f_ = (argument); \
	unsigned int v_ = *(unsigned int *)&f_; \
\
	v_ >>= 8; \
	v_ &= 0xffffff; \
	send_commandi(cmd, v_); \
} while (0)

static __inline__ unsigned int float_bits(float f)
{
	union { float f; unsigned int i; } t;

	t.f = f;
	return t.i;
}

static __inline__ void send_commandf_u(int cmd, float argument)
{
	*(D_0016B408->current++) = (cmd << 24) | (float_bits(argument) >> 8);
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

extern void func_0015DABC(void);
int sceGeUnsetCallback(int cbid);
int sceKernelDeleteEventFlag(int evid);
int sceGeContinue(void);
void func_0010931C(int near, int far);
void sceGuMaterial(int mode, unsigned int color);

extern unsigned int *D_00159020[32];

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

extern const unsigned int D_001247D8[8];
extern const unsigned int D_001247F8[8];
extern const unsigned int D_00124818[8];
void func_0010A00C(void);
int func_0015DA94(int val);

extern int gu_init;
extern const GuDrawBuffer D_001A299C;
extern const GuDrawBuffer D_000120E8;

extern const unsigned int D_001A2584[221];
typedef struct { int m[16]; } GuDitherInit;
extern const GuDitherInit D_00012114;
int sceGeSetCallback(void *cb);
void *sceGeEdramGetAddr(void);
int sceKernelCreateEventFlag(const char *name, int attr, int bits, void *opt);
void func_00106F64(const int *matrix);
void func_00109490(int a0, int a1);
void func_001095A8(int a0);


void func_0015DC94(void);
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
void sceGuFrontFace(int order);
void sceGuPatchFrontFace(int arg0);
void func_00109818(int light, int type, int components, const ScePspFVector3 *position);
void func_001098F0(int light, float atten0, float atten1, float atten2);
void func_00109964(int light, float exponent, float cutoff, const ScePspFVector3 *direction);
void sceGuLightColor(int light, int component, unsigned int color);
void func_00107EB8(unsigned int mode, float bias);
void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp);
void func_0010A100(float near, float far, unsigned int color);
void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
void sceGuDebugFlush(void);





extern const unsigned int D_001247D8[8];


typedef struct {
	int x;
	int y;
	unsigned int color;
	char c;
} GuDebugChar;

extern int D_001DFB10[2];
extern GuDebugChar D_001D7B10[2][1024];

extern const unsigned int D_001A2284[];


extern int D_0016B410;



void *func_0015DE14(int size);


void func_00119F0C(void);

extern const float D_001253E8;
void sceGuSpecular(float power);
void sceGuTexScale(float u, float v);

static __inline__ void send_commandi_stall(int cmd, int argument)
{
	send_commandi(cmd, argument);
	if (!D_0016B4C0 && !D_0016B40C)
		sceGeListUpdateStallAddr(D_0016B3B8[0], D_0016B408->current);
}

void sceGuCallMode(int mode);

void sceGuSignal(int signal, int behavior);




void sceGuSendList(int mode, const void *list, void *context);

int sceGuCheckList(void);







int sceGuGetStatus(int state);

unsigned int func_0015EEC8(void);

void sceGuEnable(int state);
void sceGuDisable(int state);
void sceGuSetStatus(int state, int status);

void sceGuSetAllStatus(unsigned int status);

void sceGuSetMatrix(int type, const ScePspFMatrix4 *matrix);

void func_0011ADA8(int prim, int vtype, int count, const void *indices, const void *vertices);


void func_0011AF64(int vtype, int ucount, int vcount, const void *indices, const void *vertices);

void sceGuDrawSpline(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices);

typedef struct __attribute__((packed)) {
	unsigned short u, v;
	short x, y, z;
} GuSpriteVertex;


void sceGuSpriteMode(int a0, int a1, int a2, int a3);


void sceGuClearColor(unsigned int color);

void sceGuClearStencil(unsigned int stencil);

void sceGuClearDepth(unsigned int depth);

typedef struct {
	unsigned int color;
	unsigned short x, y, z;
	unsigned short pad;
} GuClearVertex;



void func_00108FF8(int psm, void *fbp, int frame_width);


void sceGuDispBuffer(int width, int height, void *dbp, int frame_width);


void *sceGuSwapBuffers(void);

void func_00109274(int cx, int cy, int width, int height);


void sceGuDepthOffset(unsigned int offset);

void func_00109444(unsigned int x, unsigned int y);


void func_001094C8(int prim);

void func_00109540(unsigned int color);

void sceGuColor(unsigned int color);
void sceGuMaterial(int mode, unsigned int color);



void sceGuAmbientColor(unsigned int color);

void func_001096CC(unsigned int emissive, unsigned int ambient, unsigned int diffuse, unsigned int specular);

void sceGuSpecular(float power);

void sceGuFrontFace(int order);


void sceGuShadeModel(int mode);


void sceGuLightMode(int mode);

void func_001098F0(int light, float atten0, float atten1, float atten2);


void sceGuLightColor(int light, int component, unsigned int color);

extern const float D_001253E8;

void sceGuTexMode(int tpsm, int maxmips, int a2, int swizzle);

void func_00109C08(int min, int mag);

void func_00109C40(int tfx, int tcc);


void func_00109CD4(int u, int v);

void func_00107EB8(unsigned int mode, float bias);

void sceGuTexMapMode(int mode, unsigned int a1, unsigned int a2);

void func_00109E00(int mode);

void func_00109E64(void);





void func_0010A02C(float slope);


void sceGuClutLoad(int num_blocks, const void *cbp);

void func_0010A100(float near, float far, unsigned int color);


void func_0010A1D4(int a0, int a1, int a2);

void sceGuDepthFunc(int function);

void sceGuDepthMask(int mask);

void sceGuPixelMask(unsigned int mask);

void sceGuScissor(int x, int y, int w, int h);

void sceGuStencilFunc(int func, int ref, int mask);

void func_0010A3BC(int op);

void func_0010A3E4(int fail, int zfail, int zpass);

void sceGuBlendFunc(int op, int src, int dest, unsigned int srcfix, unsigned int destfix);

void sceGuBoneMatrix(unsigned int index, const ScePspFMatrix4 *matrix);



void sceGuDebugFlush(void);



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

void func_0015DC94(void)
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

void func_00106BC0(int cmd, float argument)
{
	send_commandf(cmd, argument);
}

void func_00106BEC(int cmd, int argument)
{
	send_commandi(cmd, argument);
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

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A2284);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A2584);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_00124F58);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_00124FC8);

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_00124FE8);

const unsigned int D_001247D8[8] = { 0xA0, 0xA1, 0xA2, 0xA3, 0xA4, 0xA5, 0xA6, 0xA7 };

const unsigned int D_001247F8[8] = { 0xA8, 0xA9, 0xAA, 0xAB, 0xAC, 0xAD, 0xAE, 0xAF };

const unsigned int D_00124818[8] = { 0xB8, 0xB9, 0xBA, 0xBB, 0xBC, 0xBD, 0xBE, 0xBF };

const GuLightSettings D_001A2958[4] = {
	{ 0x18, 0x5F, 0x63, 0x64, 0x65, 0x6F, 0x70, 0x71, 0x8F, 0x90, 0x91, 0x7B, 0x7C, 0x7D, 0x87, 0x8B },
	{ 0x19, 0x60, 0x66, 0x67, 0x68, 0x72, 0x73, 0x74, 0x92, 0x93, 0x94, 0x7E, 0x7F, 0x80, 0x88, 0x8C },
	{ 0x1A, 0x61, 0x69, 0x6A, 0x6B, 0x75, 0x76, 0x77, 0x95, 0x96, 0x97, 0x81, 0x82, 0x83, 0x89, 0x8D },
	{ 0x1B, 0x62, 0x6C, 0x6D, 0x6E, 0x78, 0x79, 0x7A, 0x98, 0x99, 0x9A, 0x84, 0x85, 0x86, 0x8A, 0x8E },
};
const unsigned int D_001A2998 = 7;

const GuDrawBuffer D_001A299C = { 1, 480, 0, 0, 0, 0, 480, 272 };

void sceGuInit(void)
{
	struct {
		void (*signal_func)(int, void *);
		void *signal_arg;
		void (*finish_func)(int, void *);
		void *finish_arg;
	} callback;

	callback.signal_func = func_00119884;
	callback.signal_arg = &D_0016B3C4;
	callback.finish_func = func_00119900;
	callback.finish_arg = &D_0016B3C4;
	D_0016B3F4 = sceGeSetCallback(&callback);
	D_001D7A0C = sceGeEdramGetAddr();
	D_0016B3B8[0] = sceGeListEnQueue((void *)((unsigned int)D_001A2584 & 0x1fffffff), 0, D_0016B3F4, 0);
	func_0015DC94();
	D_0016B3C4.event = sceKernelCreateEventFlag("SceGuSignal", 0x200, 3, 0);
	sceGeListSync(D_0016B3B8[0], 0);
}

void func_00119F0C(void)
{
	sceKernelDeleteEventFlag(D_0016B3C4.event);
	sceGeUnsetCallback(D_0016B3F4);
}

INCLUDE_RODATA("nonmatchings/paf_152_libgu", D_001A29C8);

extern const GuDitherInit D_001A29C8;
extern const float D_001253E8;

void sceGuStart(int type, void *list, int size)
{
	GuContext *context = &D_0016B2A4[type];
	GuDrawBuffer *fb = &D_001D7A6C;
	unsigned int *local_list = (unsigned int *)(((unsigned int)list) | 0x40000000);

	D_0016B408 = context;
	context->start = local_list;
	context->current = local_list;
	context->parent_context = D_0016B40C;
	D_0016B40C = type;
	if (!type) {
		D_0016B3C4.index = 0;
		D_0016B3B8[0] = sceGeListEnQueue(local_list, local_list, D_0016B3F4, 0);
	}
	if (!D_0016B410) {
		GuDitherInit dither_matrix = D_001A29C8;

		func_00106F64(dither_matrix.m);
		func_00109490(16, 16);
		func_001095A8(7);
		{
			float one = D_001253E8;

			sceGuSpecular(one);
			sceGuTexScale(one, one);
		}
		D_0016B410 = 1;
	}
	if (!D_0016B40C) {
		int width = fb->frame_width;

		if (width) {
			send_commandi(156, *(unsigned int *)&fb->frame_buffer & 0xffffff);
			send_commandi(157, ((*(unsigned int *)&fb->frame_buffer & 0xff000000) >> 8) | width);
		}
	}
}

void func_00106F64(const int *matrix)
{
	unsigned int dither[4];

	dither[0] = (matrix[0] & 0x0f) | ((matrix[1] & 0x0f) << 4) | ((matrix[2] & 0x0f) << 8) | ((matrix[3] & 0x0f) << 12);
	dither[1] = (matrix[4] & 0x0f) | ((matrix[5] & 0x0f) << 4) | ((matrix[6] & 0x0f) << 8) | ((matrix[7] & 0x0f) << 12);
	dither[2] = (matrix[8] & 0x0f) | ((matrix[9] & 0x0f) << 4) | ((matrix[10] & 0x0f) << 8) | ((matrix[11] & 0x0f) << 12);
	dither[3] = (matrix[12] & 0x0f) | ((matrix[13] & 0x0f) << 4) | ((matrix[14] & 0x0f) << 8) | ((matrix[15] & 0x0f) << 12);
	send_commandi(226, dither[0]);
	send_commandi(227, dither[1]);
	send_commandi(228, dither[2]);
	send_commandi(229, dither[3]);
}

int func_0011A204(void)
{
	if (D_0016B40C == 0 || D_0016B40C == 2) {
		send_commandi(15, 0);
		send_commandi_stall(12, 0);
	} else if (D_0016B418 == 1) {
		send_commandi(14, 0x120000);
		send_commandi(12, 0);
		send_commandi_stall(0, 0);
	} else {
		send_commandi(11, 0);
	}
	{
		GuContext *c = D_0016B408;
		unsigned int size = (unsigned int)c->current - (unsigned int)c->start;
		D_0016B40C = c->parent_context;
		D_0016B408 = &D_0016B2A4[c->parent_context];
		return size;
	}
}

int func_00105E38(unsigned int id)
{
	unsigned int a = id & 0xffff;
	if (D_0016B40C == 0 || D_0016B40C == 2) {
		send_commandi(15, a);
		send_commandi_stall(12, 0);
	} else if (D_0016B418 == 1) {
		send_commandi(14, 0x120000);
		send_commandi(12, 0);
		send_commandi_stall(0, 0);
	} else {
		send_commandi(11, 0);
	}
	{
		GuContext *c = D_0016B408;
		unsigned int size = (unsigned int)c->current - (unsigned int)c->start;
		D_0016B40C = c->parent_context;
		D_0016B408 = &D_0016B2A4[c->parent_context];
		return size;
	}
}

void func_00105F78(int mode)
{
	D_0016B418 = mode;
}

void func_00107368(int behavior, int signal)
{
	send_commandi(14, (signal & 0xffff) | ((behavior & 0xff) << 16));
	send_commandi(12, 0);
	if (behavior == 3) {
		send_commandi(15, 0);
		send_commandi(12, 0);
	}
	send_commandi_stall(0, 0);
}

extern int D_00158FD8;
void func_00106030(int mode)
{
	sceGeBreak(mode, &D_00158FD8);
}

void func_0015E5D8(void)
{
	sceGeContinue();
}

void func_00107450(const void *list)
{
	unsigned int addr = (unsigned int)list;

	if (D_0016B418 == 1) {
		send_commandi(14, (addr >> 16) | 0x110000);
		send_commandi(12, addr & 0xffff);
		send_commandi_stall(0, 0);
	} else {
		send_commandi(16, (addr >> 8) & 0xf0000);
		send_commandi_stall(10, addr & 0xffffff);
	}
}

typedef struct { int size; void *context; } GuListArgs;
extern int D_00158FCC;
void func_0010615C(int mode, const void *list, void *context)
{
	GuListArgs args;
	D_00158FCC = 0;
	args.size = 8;
	args.context = context;
	if (mode == 1)
		D_0016B3B8[1] = sceGeListEnQueueHead(list, 0, D_0016B3F4, &args);
	else
		D_0016B3B8[1] = sceGeListEnQueue(list, 0, D_0016B3F4, &args);
}

int func_001061C8(void)
{
	return (int)D_0016B408->current - (int)D_0016B408->start;
}

int func_0011A588(int mode, int what)
{
	switch (mode) {
	case 0: return sceGeDrawSync(what);
	case 3: return sceGeListSync(D_0016B3B8[0], what);
	case 4: return sceGeListSync(D_0016B3B8[1], what);
	case 1:
	case 2: break;
	}
	return 0;
}

void func_0010624C(unsigned int signal)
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

void sceGuEnable(int state)
{
	switch (state) {
	case 0: send_commandi(34, 1); break;
	case 1: send_commandi(35, 1); break;
	case 2:
		D_0016B2A4[D_0016B40C].scissor_enable = 1;
		send_commandi_v(212, (D_0016B2A4[D_0016B40C].scissor_start[1] << 10) | D_0016B2A4[D_0016B40C].scissor_start[0]);
		send_commandi_v(213, (D_0016B2A4[D_0016B40C].scissor_end[1] << 10) | D_0016B2A4[D_0016B40C].scissor_end[0]);
		send_commandi_v(21, 0);
		send_commandi_v(22, (D_0016B2A4[D_0016B40C].scissor_end[1] << 10) | D_0016B2A4[D_0016B40C].scissor_end[0]);
		break;
	case 3: send_commandi(36, 1); break;
	case 4: send_commandi(33, 1); break;
	case 5: send_commandi(29, 1); break;
	case 6: send_commandi(32, 1); break;
	case 7: send_commandi(31, 1); break;
	case 8: send_commandi(28, 1); break;
	case 9: send_commandi(30, 1); break;
	case 10: send_commandi(23, 1); break;
	case 11: send_commandi(24, 1); break;
	case 12: send_commandi(25, 1); break;
	case 13: send_commandi(26, 1); break;
	case 14: send_commandi(27, 1); break;
	case 15: send_commandi(37, 1); break;
	case 16: send_commandi(38, 1); break;
	case 17: send_commandi(39, 1); break;
	case 18: send_commandi(40, 1); break;
	case 19: send_commandi(81, 1); break;
	case 20: send_commandi(56, 1); break;
	case 21:
		D_0016B2A4[D_0016B40C].fragment_2x = 0x10000;
		send_commandi(201, D_0016B2A4[D_0016B40C].texture_function | 0x10000);
		break;
	}
	if (state < 22) D_001D7A68 |= 1 << state;
}

void sceGuDisable(int state)
{
	GuDrawBuffer *db = &D_001D7A6C;
	switch (state) {
	case 0: send_commandi(34, 0); break;
	case 1: send_commandi(35, 0); break;
	case 2: {
		int ex = db->width - 1;
		int ey = db->height - 1;
		D_0016B2A4[D_0016B40C].scissor_enable = 0;
		send_commandi(212, 0);
		send_commandi(213, (ey << 10) | ex);
		send_commandi(21, 0);
		send_commandi(22, (ey << 10) | ex);
		break;
	}
	case 3: send_commandi(36, 0); break;
	case 4: send_commandi(33, 0); break;
	case 5: send_commandi(29, 0); break;
	case 6: send_commandi(32, 0); break;
	case 7: send_commandi(31, 0); break;
	case 8: send_commandi(28, 0); break;
	case 9: send_commandi(30, 0); break;
	case 10: send_commandi(23, 0); break;
	case 11: send_commandi(24, 0); break;
	case 12: send_commandi(25, 0); break;
	case 13: send_commandi(26, 0); break;
	case 14: send_commandi(27, 0); break;
	case 15: send_commandi(37, 0); break;
	case 16: send_commandi(38, 0); break;
	case 17: send_commandi(39, 0); break;
	case 18: send_commandi(40, 0); break;
	case 19: send_commandi(81, 0); break;
	case 20: send_commandi(56, 0); break;
	case 21:
		D_0016B2A4[D_0016B40C].fragment_2x = 0;
		send_commandi(201, D_0016B2A4[D_0016B40C].texture_function);
		break;
	}
	if (state < 22) D_001D7A68 &= ~(1 << state);
}

int func_00106838(int state)
{
	int ret = 0;
	if (state < 22)
		ret = (D_001D7A68 >> state) & 1;
	return ret;
}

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

void func_00106898(unsigned int status)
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
		send_commandi(62, 0);
		send_commandf(63, fmatrix[0]); send_commandf(63, fmatrix[1]); send_commandf(63, fmatrix[2]); send_commandf(63, fmatrix[3]);
		send_commandf(63, fmatrix[4]); send_commandf(63, fmatrix[5]); send_commandf(63, fmatrix[6]); send_commandf(63, fmatrix[7]);
		send_commandf(63, fmatrix[8]); send_commandf(63, fmatrix[9]); send_commandf(63, fmatrix[10]); send_commandf(63, fmatrix[11]);
		send_commandf(63, fmatrix[12]); send_commandf(63, fmatrix[13]); send_commandf(63, fmatrix[14]); send_commandf(63, fmatrix[15]);
		break;
	case 1:
		send_commandi(60, 0);
		send_commandf(61, fmatrix[0]); send_commandf(61, fmatrix[1]); send_commandf(61, fmatrix[2]);
		send_commandf(61, fmatrix[4]); send_commandf(61, fmatrix[5]); send_commandf(61, fmatrix[6]);
		send_commandf(61, fmatrix[8]); send_commandf(61, fmatrix[9]); send_commandf(61, fmatrix[10]);
		send_commandf(61, fmatrix[12]); send_commandf(61, fmatrix[13]); send_commandf(61, fmatrix[14]);
		break;
	case 2:
		send_commandi(58, 0);
		send_commandf(59, fmatrix[0]); send_commandf(59, fmatrix[1]); send_commandf(59, fmatrix[2]);
		send_commandf(59, fmatrix[4]); send_commandf(59, fmatrix[5]); send_commandf(59, fmatrix[6]);
		send_commandf(59, fmatrix[8]); send_commandf(59, fmatrix[9]); send_commandf(59, fmatrix[10]);
		send_commandf(59, fmatrix[12]); send_commandf(59, fmatrix[13]); send_commandf(59, fmatrix[14]);
		break;
	case 3:
		send_commandi(64, 0);
		send_commandf(65, fmatrix[0]); send_commandf(65, fmatrix[1]); send_commandf(65, fmatrix[2]);
		send_commandf(65, fmatrix[4]); send_commandf(65, fmatrix[5]); send_commandf(65, fmatrix[6]);
		send_commandf(65, fmatrix[8]); send_commandf(65, fmatrix[9]); send_commandf(65, fmatrix[10]);
		send_commandf(65, fmatrix[12]); send_commandf(65, fmatrix[13]); send_commandf(65, fmatrix[14]);
		break;
	}
}

void func_0011ADA8(int prim, int vtype, int count, const void *indices, const void *vertices)
{
	if (vtype)
		send_commandi(18, vtype);
	if (indices) {
		send_commandi(16, (((unsigned int)indices) >> 8) & 0xf0000);
		send_commandi(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		send_commandi(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		send_commandi(1, ((unsigned int)vertices) & 0xffffff);
	}
	send_commandi(4, (prim << 16) | count);
	if (!D_0016B4C0 && !D_0016B40C)
		sceGeListUpdateStallAddr(D_0016B3B8[0], D_0016B408->current);
}

void func_0015F3E4(int prim, int vtype, int count, int n, const void *indices, const void *vertices)
{
	if (vtype)
		send_commandi(18, vtype);
	if (indices) {
		send_commandi(16, (((unsigned int)indices) >> 8) & 0xf0000);
		send_commandi(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		send_commandi(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		send_commandi(1, ((unsigned int)vertices) & 0xffffff);
	}
	prim = (prim << 16) | count;
	{
		int i;

		for (i = 0; i < n - 1; i++)
			send_commandi(4, prim);
	}
	send_commandi_stall(4, prim);
}

void func_0011AF64(int vtype, int ucount, int vcount, const void *indices, const void *vertices)
{
	if (vtype)
		send_commandi(18, vtype);
	if (indices) {
		send_commandi(16, (((unsigned int)indices) >> 8) & 0xf0000);
		send_commandi(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		send_commandi(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		send_commandi(1, ((unsigned int)vertices) & 0xffffff);
	}
	send_commandi(5, (vcount << 8) | ucount);
	if (!D_0016B4C0 && !D_0016B40C)
		sceGeListUpdateStallAddr(D_0016B3B8[0], D_0016B408->current);
}

void func_0015F644(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices)
{
	if (vtype)
		send_commandi(18, vtype);
	if (indices) {
		send_commandi(16, (((unsigned int)indices) >> 8) & 0xf0000);
		send_commandi(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		send_commandi(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		send_commandi(1, ((unsigned int)vertices) & 0xffffff);
	}
	send_commandi_stall(6, (vedge << 18) | (uedge << 16) | (vcount << 8) | ucount);
}

void func_00107124(int vtype, int count, const void *indices, const void *vertices)
{
	if (vtype)
		send_commandi(18, vtype);
	if (indices) {
		send_commandi(16, (((unsigned int)indices) >> 8) & 0xf0000);
		send_commandi(2, ((unsigned int)indices) & 0xffffff);
	}
	if (vertices) {
		send_commandi(16, (((unsigned int)vertices) >> 8) & 0xf0000);
		send_commandi(1, ((unsigned int)vertices) & 0xffffff);
	}
	send_commandi(7, count);
	D_00159020[D_0016B4C0++] = D_0016B408->current;
	send_commandi(16, 0);
	send_commandi(9, 0);
}

void sceGuEndObject(void)
{
	unsigned int *current = D_0016B408->current;

	D_0016B408->current = D_00159020[D_0016B4C0 - 1];
	send_commandi(16, (((unsigned int)current) >> 8) & 0xf0000);
	send_commandi(9, ((unsigned int)current) & 0xffffff);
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

void func_00108AE8(int psm, int sx, int sy, int width, int height, int srcw, void *src, int dx, int dy, int destw, void *dest)
{
	int is32 = (psm ^ 0x03) ? 0 : 1;

	send_commandi(178, ((unsigned int)src) & 0xffffff);
	send_commandi(179, ((((unsigned int)src) & 0xff000000) >> 8) | srcw);
	send_commandi(235, (sy << 10) | sx);
	send_commandi(180, ((unsigned int)dest) & 0xffffff);
	send_commandi(181, ((((unsigned int)dest) & 0xff000000) >> 8) | destw);
	send_commandi(236, (dy << 10) | dx);
	send_commandi(238, ((height - 1) << 10) | (width - 1));
	send_commandi(234, is32);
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
	unsigned int filter;
	GuClearVertex *vertices;
	int count;
	GuDrawBuffer *fbuf = &D_001D7A6C;

	if (fbuf->pixel_size == 3)
		filter = (D_0016B2A4[D_0016B40C].clear_stencil << 24) | (D_0016B2A4[D_0016B40C].clear_color & 0xffffff);
	else if (fbuf->pixel_size == 1)
		filter = (D_0016B2A4[D_0016B40C].clear_stencil << 31) | (D_0016B2A4[D_0016B40C].clear_color & 0xffffff);
	else if (fbuf->pixel_size == 2)
		filter = (D_0016B2A4[D_0016B40C].clear_stencil << 28) | (D_0016B2A4[D_0016B40C].clear_color & 0xffffff);
	else if (fbuf->pixel_size == 0)
		filter = D_0016B2A4[D_0016B40C].clear_color & 0xffffff;
	else
		filter = 0;

	if (flags & 0x10) {
		GuClearVertex *curr;
		int i;

		count = 16;
		vertices = (GuClearVertex *)func_0015DE14(count * sizeof(GuClearVertex));
		for (i = 0, curr = vertices; i < count; i++, curr++) {
			int j = i / 2;
			int k = i - j * 2;
			curr->color = filter;
			curr->x = (j + k) * 64;
			curr->y = k * fbuf->height;
			curr->z = D_0016B2A4[D_0016B40C].clear_depth;
		}
	} else {
		vertices = (GuClearVertex *)func_0015DE14(2 * sizeof(GuClearVertex));
		count = 2;
		vertices[0].color = filter;
		vertices[0].x = D_0016B2A4[D_0016B40C].scissor_start[0];
		vertices[0].y = D_0016B2A4[D_0016B40C].scissor_start[1];
		vertices[0].z = D_0016B2A4[D_0016B40C].clear_depth;
		vertices[1].color = filter;
		vertices[1].x = D_0016B2A4[D_0016B40C].scissor_end[0] + 1;
		vertices[1].y = D_0016B2A4[D_0016B40C].scissor_end[1] + 1;
		vertices[1].z = D_0016B2A4[D_0016B40C].clear_depth;
	}
	send_commandi(211, ((flags & 7) << 8) | 1);
	func_0011ADA8(6, 0x80011C, count, 0, vertices);
	send_commandi(211, 0);
}

void sceGuDrawBuffer(int psm, void *fbp, int frame_width)
{
	GuDrawBuffer *fb = &D_001D7A6C;

	fb->pixel_size = psm;
	fb->frame_buffer = fbp;
	fb->frame_width = frame_width;
	if (!fb->depth_buffer && fb->height) fb->depth_buffer = (char *)fbp + fb->height * frame_width * 4;
	if (!fb->depth_width) fb->depth_width = frame_width;
	send_commandi(210, fb->pixel_size);
	send_commandi(156, *(unsigned int *)&fb->frame_buffer & 0xffffff);
	send_commandi(157, ((*(unsigned int *)&fb->frame_buffer & 0xff000000) >> 8) | frame_width);
	send_commandi(158, *(unsigned int *)&fb->depth_buffer & 0xffffff);
	send_commandi(159, ((*(unsigned int *)&fb->depth_buffer & 0xff000000) >> 8) | fb->depth_width);
}

void func_00108FF8(int psm, void *fbp, int frame_width)
{
	send_commandi(210, psm);
	send_commandi(156, ((unsigned int)fbp) & 0xffffff);
	send_commandi(157, ((((unsigned int)fbp) & 0xff000000) >> 8) | frame_width);
}

void sceGuDepthBuffer(void *zbp, int frame_width)
{
	D_001D7A6C.depth_buffer = zbp;
	if (!D_001D7A6C.depth_width)
		D_001D7A6C.depth_width = frame_width;
	if (D_001D7A6C.depth_width != frame_width)
		D_001D7A6C.depth_width = frame_width;
	send_commandi(158, (*(unsigned int *)&D_001D7A6C.depth_buffer) & 0xffffff);
	send_commandi(159, (((*(unsigned int *)&D_001D7A6C.depth_buffer) & 0xff000000) >> 8) | D_001D7A6C.depth_width);
}

void sceGuDispBuffer(int width, int height, void *dbp, int frame_width)
{
	D_001D7A6C.width = width;
	D_001D7A6C.height = height;
	D_001D7A6C.disp_buffer = dbp;
	if (!D_001D7A6C.frame_width)
		D_001D7A6C.frame_width = frame_width;
	if (D_001D7A6C.frame_width != frame_width)
		D_001D7A6C.frame_width = frame_width;
	sceDisplaySetMode(0, D_001D7A6C.width, D_001D7A6C.height);
	if (D_0016B414 == 1)
		sceDisplaySetFrameBuf((char *)D_001D7A0C + (unsigned int)D_001D7A6C.disp_buffer, frame_width, D_001D7A6C.pixel_size, 1);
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

void func_00109274(int cx, int cy, int width, int height)
{
	send_commandf(66, (float)(width / 2));
	send_commandf(67, (float)((-height) / 2));
	send_commandf(69, (float)cx);
	send_commandf(70, (float)cy);
}

void func_0010931C(int near, int far)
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
	send_commandf(68, sz);
	send_commandf(71, tz);
	send_commandi(214, minz);
	send_commandi(215, maxz);
}

void sceGuDepthOffset(unsigned int offset)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->depth_offset = offset;
	func_0010931C(context->near_plane, context->far_plane);
}

void func_00109444(unsigned int x, unsigned int y)
{
	send_commandi(76, x << 4);
	send_commandi(77, y << 4);
}

void func_00109490(int ulevel, int vlevel)
{
	send_commandi(54, ((vlevel << 8) | ulevel));
}

void func_001094C8(int prim)
{
	if (prim == 4)
		send_commandi(55, 0);
	else if (prim == 2)
		send_commandi(55, 1);
	else if (prim == 0)
		send_commandi(55, 2);
}

void func_00109540(unsigned int color)
{
	send_commandi(92, color & 0xffffff);
	send_commandi(93, color >> 24);
}

void sceGuColor(unsigned int color)
{
	sceGuMaterial(7, color);
}

void func_001095A8(int components)
{
	send_commandi(83, components);
}

void sceGuMaterial(int mode, unsigned int color)
{
	if (mode & 0x01) {
		send_commandi(85, color & 0xffffff);
		send_commandi(88, color >> 24);
	}
	if (mode & 0x02)
		send_commandi(86, color & 0xffffff);
	if (mode & 0x04)
		send_commandi(87, color & 0xffffff);
}

void sceGuAmbientColor(unsigned int color)
{
	send_commandi(85, color & 0xffffff);
	send_commandi(88, color >> 24);
}

void func_001096CC(unsigned int emissive, unsigned int ambient, unsigned int diffuse, unsigned int specular)
{
	send_commandi(84, emissive & 0xffffff);
	send_commandi(86, diffuse & 0xffffff);
	send_commandi(85, ambient & 0xffffff);
	send_commandi(87, specular & 0xffffff);
}

void sceGuSpecular(float power)
{
	send_commandf(91, power);
}

void func_0010975C(int order)
{
	if (order)
		send_commandi(155, 0);
	else
		send_commandi(155, 1);
}

void func_001083B8(int arg0)
{
	send_commandi(56, arg0);
}

void sceGuShadeModel(int mode)
{
	switch (mode) {
	case 1:
		send_commandi(80, 1);
		break;
	default:
		send_commandi(80, 0);
		break;
	}
}

void func_00109818(int light, int type, int components, const ScePspFVector3 *position)
{
	int kind;
	send_commandf(D_001A2958[light].xpos, position->x);
	send_commandf(D_001A2958[light].ypos, position->y);
	send_commandf(D_001A2958[light].zpos, position->z);
	if (components == 8)
		kind = 2;
	else
		kind = (components == 6) ? 1 : 0;
	send_commandi(D_001A2958[light].type, ((type & 3) << 8) | kind);
}

void sceGuLightMode(int mode)
{
	send_commandi(94, mode & 1);
}

void func_001098F0(int light, float atten0, float atten1, float atten2)
{
	send_commandf(D_001A2958[light].constant, atten0);
	send_commandf(D_001A2958[light].linear, atten1);
	send_commandf(D_001A2958[light].quadratic, atten2);
}

void func_00109964(int light, float exponent, float cutoff, const ScePspFVector3 *direction)
{
	send_commandf(D_001A2958[light].exponent, exponent);
	send_commandf(D_001A2958[light].cutoff, cutoff);
	send_commandf(D_001A2958[light].xdir, direction->x);
	send_commandf(D_001A2958[light].ydir, direction->y);
	send_commandf(D_001A2958[light].zdir, direction->z);
}

void sceGuLightColor(int light, int component, unsigned int color)
{
	color &= 0xffffff;
	switch (component) {
	case 1:
		send_commandi(D_001A2958[light].ambient, color);
		break;
	case 2:
		send_commandi(D_001A2958[light].diffuse, color);
		break;
	case 3: {
		int diffuse = D_001A2958[light].diffuse;
		send_commandi(D_001A2958[light].ambient, color);
		send_commandi(diffuse, color);
		break;
	}
	case 4:
		send_commandi(D_001A2958[light].specular, color);
		break;
	case 6: {
		int specular = D_001A2958[light].specular;
		send_commandi(D_001A2958[light].diffuse, color);
		send_commandi(specular, color);
		break;
	}
	}
}

const float D_001253E8 = 1.0f;

void sceGuTexMode(int tpsm, int maxmips, int a2, int swizzle)
{
	D_0016B2A4[D_0016B40C].texture_mode = tpsm;
	send_commandi(194, (maxmips << 16) | (a2 << 8) | swizzle);
	send_commandi(195, tpsm);
	func_0010A00C();
}

void func_00109C08(int min, int mag)
{
	send_commandi(198, ((mag << 8) | min));
}

void func_00109C40(int tfx, int tcc)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->texture_function = (tcc << 8) | tfx;
	send_commandi(201, context->fragment_2x | ((tcc << 8) | tfx));
}

void func_00109CA4(unsigned int color)
{
	send_commandi(202, color & 0xffffff);
}

void func_00109CD4(int u, int v)
{
	send_commandi(199, ((v << 8) | u));
}

void func_00107EB8(unsigned int mode, float bias)
{
	int offset = (int)(bias * 16.0f);

	if (offset >= 128)
		offset = 127;
	else if (offset < -128)
		offset = -128;
	send_commandi(200, (((unsigned int)offset) << 16) | mode);
}

void sceGuTexMapMode(int mode, unsigned int a1, unsigned int a2)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->texture_map_mode = mode & 0x03;
	send_commandi(192, context->texture_proj_map_mode | (mode & 0x03));
	send_commandi(193, ((a2 & 0x03) << 8) | (a1 & 0x03));
}

void func_00109E00(int mode)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	context->texture_proj_map_mode = ((mode & 0x03) << 8);
	send_commandi(192, ((mode & 0x03) << 8) | context->texture_map_mode);
}

void func_00109E64(void)
{
	send_commandi(204, 0x000000);
}

void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp)
{
	int w = func_0015DA94(width);
	int h = func_0015DA94(height);
	unsigned int hi = (((unsigned int)tbp) >> 8) & 0x0f0000;

	send_commandi((unsigned char)D_001247D8[mipmap], ((unsigned int)tbp) & 0xffffff);
	send_commandi((unsigned char)D_001247F8[mipmap], hi | tbw);
	send_commandi((unsigned char)D_00124818[mipmap], (h << 8) | w);
	func_0010A00C();
}

void sceGuTexScale(float u, float v)
{
	send_commandf(72, u);
	send_commandf(73, v);
}

void sceGuTexOffset(float u, float v)
{
	send_commandf(74, u);
	send_commandf(75, v);
}

void func_0010A00C(void)
{
	send_commandi(203, 0x000000);
}

void func_0010A02C(float slope)
{
	send_commandf(208, slope);
}

void sceGuClutMode(int cpsm, int shift, int mask, int a3)
{
	send_commandi(197, ((a3 << 0x10) | (mask << 8) | (shift * 4) | cpsm));
}

void sceGuClutLoad(int num_blocks, const void *cbp)
{
	send_commandi(176, ((unsigned int)cbp) & 0xffffff);
	send_commandi(177, (((unsigned int)cbp) >> 8) & 0xf0000);
	send_commandi(196, num_blocks);
}

void func_0010A100(float near, float far, unsigned int color)
{
	float range = far - near;
	float distance = 0.0f;

	if (range != 0.0f)
		distance = 1.0f / range;
	send_commandi(207, color & 0xffffff);
	send_commandi(205, (*(unsigned int *)&far) >> 8);
	send_commandi(206, (*(unsigned int *)&distance) >> 8);
}

void func_0010A180(int func, unsigned int color, unsigned int mask)
{
	send_commandi(216, func & 0x03);
	send_commandi(217, color);
	send_commandi(218, mask);
}

void func_0010A1D4(int a0, int a1, int a2)
{
	send_commandi(219, (((a2 & 0xFF) << 0x10) | ((a1 & 0xFF) << 8) | a0));
}

void sceGuDepthFunc(int function)
{
	send_commandi(222, function);
}

void sceGuDepthMask(int mask)
{
	send_commandi(231, mask);
}

void sceGuPixelMask(unsigned int mask)
{
	send_commandi(232, mask);
	*(D_0016B408->current++) = (233 << 24) | (mask >> 24);
}

void sceGuScissor(int x, int y, int w, int h)
{
	GuContext *context = &D_0016B2A4[D_0016B40C];

	int ex = x + w - 1;
	int ey = y + h - 1;

	context->scissor_start[0] = x;
	context->scissor_start[1] = y;
	context->scissor_end[0] = ex;
	context->scissor_end[1] = ey;
	if (context->scissor_enable) {
		send_commandi(212, (y << 10) | x);
		send_commandi(213, (ey << 10) | ex);
		send_commandi(21, 0);
		send_commandi(22, (ey << 10) | ex);
	}
}

void sceGuStencilFunc(int func, int ref, int mask)
{
	send_commandi(220, (((mask & 0xFF) << 0x10) | ((ref & 0xFF) << 8) | func));
}

void func_0010A3BC(int op)
{
	send_commandi(230, op & 0x0f);
}

void func_0010A3E4(int fail, int zfail, int zpass)
{
	send_commandi(221, ((zpass << 0x10) | (zfail << 8) | fail));
}

void sceGuBlendFunc(int op, int src, int dest, unsigned int srcfix, unsigned int destfix)
{
	send_commandi(223, (op << 8) | (dest << 4) | src);
	send_commandi(224, srcfix & 0xffffff);
	send_commandi(225, destfix & 0xffffff);
}

void sceGuBoneMatrix(unsigned int index, const ScePspFMatrix4 *matrix)
{
	send_commandi(255, 0);
	send_commandi(42, index * 12);
	send_commandi(43, float_bits(matrix->x.x) >> 8);
	send_commandi(43, float_bits(matrix->x.y) >> 8);
	send_commandi(43, float_bits(matrix->x.z) >> 8);
	send_commandi(43, float_bits(matrix->y.x) >> 8);
	send_commandi(43, float_bits(matrix->y.y) >> 8);
	send_commandi(43, float_bits(matrix->y.z) >> 8);
	send_commandi(43, float_bits(matrix->z.x) >> 8);
	send_commandi(43, float_bits(matrix->z.y) >> 8);
	send_commandi(43, float_bits(matrix->z.z) >> 8);
	send_commandi(43, float_bits(matrix->w.x) >> 8);
	send_commandi(43, float_bits(matrix->w.y) >> 8);
	send_commandi(43, float_bits(matrix->w.z) >> 8);
}

void sceGuMorphWeight(int index, float weight)
{
	int cmd = 44 + index;

	send_commandi(255, 0);
	send_commandf(cmd, weight);
}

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

void func_00109380(void)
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
