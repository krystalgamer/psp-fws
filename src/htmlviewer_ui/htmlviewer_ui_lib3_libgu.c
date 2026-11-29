/* compiler[280,282]: 1.6.1 */
/* cflags[280,282]: -O2 */
/* SDK libgu.o (cc1 1.6.1), after psp-compiler-ground decomp_src/UTST99332/menu/libgu.c */
#include "common.h"

#if FW_VERSION == 280 || FW_VERSION == 282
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

extern GuDrawBuffer D_0005E2F4;

extern GuContext *D_0005E2DC;
extern GuContext _ctx[3];
extern int D_0005E2E0;
extern unsigned int D_0005E2F0;

static __inline__ void send_commandi(int cmd, int argument)
{
	*(D_0005E2DC->current++) = (cmd << 24) | (argument & 0xffffff);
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
	*(D_0005E2DC->current++) = (cmd << 24) | (float_bits(argument) >> 8);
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

extern GuCallbackData D_0005E298;
extern int D_0005E28C[2];
extern int intrCode;
extern int call_mode;
extern int D_0005E394;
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

extern void func_00050128(void);
int sceGeUnsetCallback(int cbid);
int sceKernelDeleteEventFlag(int evid);
int sceGeContinue(void);
void sceGuDepthRange(int near, int far);
void func_00052F38(int mode, unsigned int color);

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

extern const GuLightSettings D_000597A4[4];
extern int D_0005E2E8;
extern void *D_0005E294;
extern int D_0005E168;

int sceDisplaySetMode(int mode, int width, int height);
int sceDisplaySetFrameBuf(void *topaddr, int bufferwidth, int pixelformat, int sync);

extern const unsigned int D_00059744[8];
extern const unsigned int D_00059764[8];
extern const unsigned int D_00059784[8];
void func_0005395C(void);
int func_00050100(int val);

extern int gu_init;
extern const GuDrawBuffer D_00195118;

extern const unsigned int initList[221];
typedef struct { int m[16]; } GuDitherInit;
extern const GuDitherInit D_00195144;
int sceGeSetCallback(void *cb);
void *sceGeEdramGetAddr(void);
int sceKernelCreateEventFlag(const char *name, int attr, int bits, void *opt);
void func_000507A0(const int *matrix);
void func_00052DF0(int a0, int a1);
void func_00052F08(int a0);

static __inline__ void send_commandi_stall(int cmd, int argument)
{
	send_commandi(cmd, argument);
	if (!D_0005E394 && !D_0005E2E0)
		sceGeListUpdateStallAddr(D_0005E28C[0], D_0005E2DC->current);
}
void func_00053090(float power);
void func_000538D4(float u, float v);
extern const float D_0005E87C;

void callback_sig(int id, void *arg);
void callback_fin(int id, void *arg);
void reset_static_value(void);
void sceGuInit(void);
void sceGuTerm(void);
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
void sceGuDrawSprite(int x, int y, int z, int u, int v, int flip, int rotate);
void sceGuSpriteMode(int a0, int a1, int a2, int a3);
void sceGuClearColor(unsigned int color);
void sceGuClearStencil(unsigned int stencil);
void sceGuClearDepth(unsigned int depth);
void sceGuClear(int flags);
void sceGuDispBuffer(int width, int height, void *dbp, int frame_width);
int sceGuDisplay(int state);
void sceGuDepthRange(int near, int far);
void sceGuDepthOffset(unsigned int offset);
void sceGuFrontFace(int order);
void sceGuPatchFrontFace(int arg0);
void func_00053178(int light, int type, int components, const ScePspFVector3 *position);
void func_00053250(int light, float atten0, float atten1, float atten2);
void func_000532C4(int light, float exponent, float cutoff, const ScePspFVector3 *direction);
void sceGuLightColor(int light, int component, unsigned int color);
void sceGuTexMode(int tpsm, int maxmips, int a2, int swizzle);
void sceGuTexFunc(int tfx, int tcc);
void func_0005366C(unsigned int mode, float bias);
void sceGuTexMapMode(int mode, unsigned int a1, unsigned int a2);
void sceGuTexProjMapMode(int mode);
void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp);
void func_00053A50(float near, float far, unsigned int color);
void sceGuScissor(int x, int y, int w, int h);
void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
void sceGuDebugFlush(void);


typedef struct {
	int x;
	int y;
	unsigned int color;
	char c;
} GuDebugChar;

extern int D_00066398[2];
extern GuDebugChar D_0005E398[2][1024];

extern const unsigned int D_000590D0[];





extern const unsigned int D_00059744[8];


void sceGuInit(void);



















typedef struct __attribute__((packed)) {
	unsigned short u, v;
	short x, y, z;
} GuSpriteVertex;





typedef struct {
	unsigned int color;
	unsigned short x, y, z;
	unsigned short pad;
} GuClearVertex;



void func_000529BC(void *zbp, int frame_width);






void func_00052E28(int prim);















extern const float D_0005E87C;



















int func_00050100(int val)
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

void func_00050128(void)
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
	GuDrawBuffer *fbuf = &D_0005E2F4;

	fontbuf = D_0005E398[D_0005E168];
	fontcnt = D_00066398[D_0005E168];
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
			glyph = &D_000590D0[code * 2];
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
				p16 = (unsigned short *)(off * 2 + (unsigned int)D_0005E294 + fb);
				p32 = (unsigned short *)(off * 4 + (unsigned int)D_0005E294 + fb);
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
	D_00066398[D_0005E168] = 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050300);

void func_0005042C(int cmd, float argument)
{
	send_commandf(cmd, argument);
}

void func_00050458(int cmd, int argument)
{
	send_commandi(cmd, argument);
}

void *func_00050488(int size)
{
	unsigned int *orig_ptr = D_0005E2DC->current;
	unsigned int *new_ptr = orig_ptr + (size + 3) / 4 + 2;
	unsigned int lo = (8 << 24) | (((unsigned int)new_ptr) & 0xffffff);
	unsigned int hi = (16 << 24) | ((((unsigned int)new_ptr) >> 8) & 0xf0000);

	*(orig_ptr++) = hi;
	*(orig_ptr++) = lo;
	D_0005E2DC->current = new_ptr;
	if (!D_0005E2E0)
		sceGeListUpdateStallAddr(D_0005E28C[0], new_ptr);
	return orig_ptr;
}

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_000590D0);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_000593D0);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_00059744);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_00059764);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_00059784);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_000597A4);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_000597E8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050534);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000505CC);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_00059814);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_00059854);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_00059868);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_000598C0);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_00059918);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000505F0);

void func_000507A0(const int *matrix)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050920);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050BA4);

void func_0004FB50(void)
{
	sceGeContinue();
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050C8C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050DD0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050E78);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0004FBF0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050EBC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050F00);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050FFC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000512D8);

unsigned int func_0004FBF8(void)
{
	return D_0005E2F0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00051594);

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

void sceGuDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices)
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
	if (!D_0005E394 && !D_0005E2E0)
		sceGeListUpdateStallAddr(D_0005E28C[0], D_0005E2DC->current);
}

void sceGuDrawArrayN(int prim, int vtype, int count, int n, const void *indices, const void *vertices)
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

void sceGuDrawBezier(int vtype, int ucount, int vcount, const void *indices, const void *vertices)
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
	if (!D_0005E394 && !D_0005E2E0)
		sceGeListUpdateStallAddr(D_0005E28C[0], D_0005E2DC->current);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", sceGuDrawSpline);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00051F60);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00051FF4);

void func_00052444(int psm, int sx, int sy, int width, int height, int srcw, void *src, int dx, int dy, int destw, void *dest)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00052550);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00052578);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000525A0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000525C8);

void func_0005286C(int psm, void *fbp, int frame_width)
{
	GuDrawBuffer *fb = &D_0005E2F4;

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

void func_00052958(int psm, void *fbp, int frame_width)
{
	send_commandi(210, psm);
	send_commandi(156, ((unsigned int)fbp) & 0xffffff);
	send_commandi(157, ((((unsigned int)fbp) & 0xff000000) >> 8) | frame_width);
}

void func_000529BC(void *zbp, int frame_width)
{
	D_0005E2F4.depth_buffer = zbp;
	if (!D_0005E2F4.depth_width)
		D_0005E2F4.depth_width = frame_width;
	if (D_0005E2F4.depth_width != frame_width)
		D_0005E2F4.depth_width = frame_width;
	send_commandi(158, (*(unsigned int *)&D_0005E2F4.depth_buffer) & 0xffffff);
	send_commandi(159, (((*(unsigned int *)&D_0005E2F4.depth_buffer) & 0xff000000) >> 8) | D_0005E2F4.depth_width);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00052A40);

void *func_00052B50(void)
{
	void *temp;

	func_00050128();
	temp = D_0005E2F4.frame_buffer;
	D_0005E2F4.frame_buffer = D_0005E2F4.disp_buffer;
	D_0005E2F4.disp_buffer = temp;
	if (D_0005E2E8 == 1)
		sceDisplaySetFrameBuf((char *)D_0005E294 + (unsigned int)temp, D_0005E2F4.frame_width, D_0005E2F4.pixel_size, 0);
	D_0005E168 = D_0005E168 == 0;
	return D_0005E2F4.frame_buffer;
}

void func_00052BD4(int cx, int cy, int width, int height)
{
	send_commandf(66, (float)(width / 2));
	send_commandf(67, (float)((-height) / 2));
	send_commandf(69, (float)cx);
	send_commandf(70, (float)cy);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00052C7C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00052D5C);

void func_00052DA4(unsigned int x, unsigned int y)
{
	send_commandi(76, x << 4);
	send_commandi(77, y << 4);
}

void func_00052DF0(int ulevel, int vlevel)
{
	send_commandi(54, ((vlevel << 8) | ulevel));
}

void func_00052E28(int prim)
{
	if (prim == 4)
		send_commandi(55, 0);
	else if (prim == 2)
		send_commandi(55, 1);
	else if (prim == 0)
		send_commandi(55, 2);
}

void func_00052EA0(unsigned int color)
{
	send_commandi(92, color & 0xffffff);
	send_commandi(93, color >> 24);
}

void func_0004FC38(unsigned int color)
{
	func_00052F38(7, color);
}

void func_00052F08(int components)
{
	send_commandi(83, components);
}

void func_00052F38(int mode, unsigned int color)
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

void func_00052FE4(unsigned int color)
{
	send_commandi(85, color & 0xffffff);
	send_commandi(88, color >> 24);
}

void func_0005302C(unsigned int emissive, unsigned int ambient, unsigned int diffuse, unsigned int specular)
{
	send_commandi(84, emissive & 0xffffff);
	send_commandi(86, diffuse & 0xffffff);
	send_commandi(85, ambient & 0xffffff);
	send_commandi(87, specular & 0xffffff);
}

void func_00053090(float power)
{
	send_commandf(91, power);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000530BC);

void func_0005312C(int mode)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00053178);

void func_00053228(int mode)
{
	send_commandi(94, mode & 1);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00053250);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000532C4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00053368);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00053484);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", sceGuTexMode);

void func_00053568(int min, int mag)
{
	send_commandi(198, ((mag << 8) | min));
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", sceGuTexFunc);

void func_00053604(int color)
{
	send_commandi(202, color);
}

void func_00053634(int u, int v)
{
	send_commandi(199, ((v << 8) | u));
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0005366C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000536CC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00053750);

void func_000537B4(void)
{
	send_commandi(204, 0x000000);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", sceGuTexImage);

void func_000538D4(float u, float v)
{
	send_commandf(72, u);
	send_commandf(73, v);
}

void func_00053918(float u, float v)
{
	send_commandf(74, u);
	send_commandf(75, v);
}

void func_0005395C(void)
{
	send_commandi(203, 0x000000);
}

void func_0005397C(float slope)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00053A50);

void func_00053AD0(int func, unsigned int color, unsigned int mask)
{
	send_commandi(216, func & 0x03);
	send_commandi(217, color);
	send_commandi(218, mask);
}

void func_00053B24(int a0, int a1, int a2)
{
	send_commandi(219, (((a2 & 0xFF) << 0x10) | ((a1 & 0xFF) << 8) | a0));
}

void func_00053B6C(int function)
{
	send_commandi(222, function);
}

void func_00053B9C(int mask)
{
	send_commandi(231, mask);
}

void func_00053BCC(unsigned int mask)
{
	send_commandi(232, mask);
	*(D_0005E2DC->current++) = (233 << 24) | (mask >> 24);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00053C10);

void func_00053CC4(int func, int ref, int mask)
{
	send_commandi(220, (((mask & 0xFF) << 0x10) | ((ref & 0xFF) << 8) | func));
}

void func_00053D0C(int op)
{
	send_commandi(230, op & 0x0f);
}

void func_00053D34(int fail, int zfail, int zpass)
{
	send_commandi(221, ((zpass << 0x10) | (zfail << 8) | fail));
}

void func_00053D74(int op, int src, int dest, unsigned int srcfix, unsigned int destfix)
{
	send_commandi(223, (op << 8) | (dest << 4) | src);
	send_commandi(224, srcfix & 0xffffff);
	send_commandi(225, destfix & 0xffffff);
}

void func_00053DD8(unsigned int index, const ScePspFMatrix4 *matrix)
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

void func_00053F3C(int index, float weight)
{
	int cmd = 44 + index;

	send_commandi(255, 0);
	send_commandf(cmd, weight);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00053F78);

void *func_000540E8(int signal, void (*callback)(int))
{
	void (*old)(int) = 0;

	switch (signal) {
	case 1:
		old = D_0005E298.signal_func;
		D_0005E298.signal_func = callback;
		break;
	case 4:
		old = D_0005E298.finish_func;
		D_0005E298.finish_func = callback;
		break;
	}
	return old;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0004EC24);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib3_libgu", D_0005E87C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0004EE20);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0004EE7C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", sceGuLight);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0004F6C4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0004FA20);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0004FDC0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050470);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050CC4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050D44);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00050DC4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000510F4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0005143C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0005175C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0005185C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00051918);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00051C6C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00051FF0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0005211C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0005217C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", sceGumDrawArray);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_0005222C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000522A8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_00052314);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib3_libgu", func_000523A0);
#endif
