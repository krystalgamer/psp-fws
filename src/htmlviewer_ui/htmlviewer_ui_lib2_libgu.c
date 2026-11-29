/* compiler[303,311,340]: 1.6.1 */
/* cflags[303,311,340]: -O2 */
/* SDK libgu.o (cc1 1.6.1), after psp-compiler-ground decomp_src/UTST99332/menu/libgu.c */
#include "common.h"

#if FW_VERSION == 303 || FW_VERSION == 311 || FW_VERSION == 340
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

extern GuDrawBuffer D_00064540;

extern GuContext *D_00064528;
extern GuContext _ctx[3];
extern int D_0006452C;
extern unsigned int D_0006453C;

static __inline__ void send_commandi(int cmd, int argument)
{
	*(D_00064528->current++) = (cmd << 24) | (argument & 0xffffff);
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
	*(D_00064528->current++) = (cmd << 24) | (float_bits(argument) >> 8);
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

extern GuCallbackData D_000644E4;
extern int D_000644D8[2];
extern int intrCode;
extern int call_mode;
extern int D_000645E0;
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

extern void flush_font(void);
int sceGeUnsetCallback(int cbid);
int sceKernelDeleteEventFlag(int evid);
int sceGeContinue(void);
void sceGuDepthRange(int near, int far);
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

extern const GuLightSettings D_0006022C[4];
extern int D_00064534;
extern void *D_000644E0;
extern int D_000643B4;

int sceDisplaySetMode(int mode, int width, int height);
int sceDisplaySetFrameBuf(void *topaddr, int bufferwidth, int pixelformat, int sync);

extern const unsigned int D_000601CC[8];
extern const unsigned int D_000601EC[8];
extern const unsigned int D_0006020C[8];
void sceGuTexFlush(void);
int get_exp(int val);

extern int gu_init;
extern const GuDrawBuffer D_00195118;

extern const unsigned int initList[221];
typedef struct { int m[16]; } GuDitherInit;
extern const GuDitherInit D_00195144;
int sceGeSetCallback(void *cb);
void *sceGeEdramGetAddr(void);
int sceKernelCreateEventFlag(const char *name, int attr, int bits, void *opt);
void sceGuSetDither(const int *matrix);
void sceGuPatchDivide(int a0, int a1);
void sceGuColorMaterial(int a0);

static __inline__ void send_commandi_stall(int cmd, int argument)
{
	send_commandi(cmd, argument);
	if (!D_000645E0 && !D_0006452C)
		sceGeListUpdateStallAddr(D_000644D8[0], D_00064528->current);
}
void sceGuSpecular(float power);
void sceGuTexScale(float u, float v);
extern const float D_000603C4;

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
void sceGuLight(int light, int type, int components, const ScePspFVector3 *position);
void sceGuLightAtt(int light, float atten0, float atten1, float atten2);
void sceGuLightSpot(int light, float exponent, float cutoff, const ScePspFVector3 *direction);
void sceGuLightColor(int light, int component, unsigned int color);
void sceGuTexMode(int tpsm, int maxmips, int a2, int swizzle);
void sceGuTexFunc(int tfx, int tcc);
void sceGuTexLevelMode(unsigned int mode, float bias);
void sceGuTexMapMode(int mode, unsigned int a1, unsigned int a2);
void sceGuTexProjMapMode(int mode);
void sceGuTexImage(int mipmap, int width, int height, int tbw, const void *tbp);
void sceGuFog(float near, float far, unsigned int color);
void sceGuScissor(int x, int y, int w, int h);
void sceGuDebugPrint(int x, int y, unsigned int color, const char *str);
void sceGuDebugFlush(void);


typedef struct {
	int x;
	int y;
	unsigned int color;
	char c;
} GuDebugChar;

extern int D_0006C5E4[2];
extern GuDebugChar D_000645E4[2][1024];

extern const unsigned int D_0005FB58[];





extern const unsigned int D_000601CC[8];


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



void sceGuDepthBuffer(void *zbp, int frame_width);






void sceGuPatchPrim(int prim);















extern const float D_000603C4;



















int get_exp(int val)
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

void flush_font(void)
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
	GuDrawBuffer *fbuf = &D_00064540;

	fontbuf = D_000645E4[D_000643B4];
	fontcnt = D_0006C5E4[D_000643B4];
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
			glyph = &D_0005FB58[code * 2];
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
				p16 = (unsigned short *)(off * 2 + (unsigned int)D_000644E0 + fb);
				p32 = (unsigned short *)(off * 4 + (unsigned int)D_000644E0 + fb);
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
	D_0006C5E4[D_000643B4] = 0;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", reset_static_value);

void sceGuSendCommandf(int cmd, float argument)
{
	send_commandf(cmd, argument);
}

void sceGuSendCommandi(int cmd, int argument)
{
	send_commandi(cmd, argument);
}

#if FW_VERSION == 303 || FW_VERSION == 311
void *func_0004C5B8(int size)
#endif
#if FW_VERSION == 340
void *func_0004CF54(int size)
#endif
{
	unsigned int *orig_ptr = D_00064528->current;
	unsigned int *new_ptr = orig_ptr + (size + 3) / 4 + 2;
	unsigned int lo = (8 << 24) | (((unsigned int)new_ptr) & 0xffffff);
	unsigned int hi = (16 << 24) | ((((unsigned int)new_ptr) >> 8) & 0xf0000);

	*(orig_ptr++) = hi;
	*(orig_ptr++) = lo;
	D_00064528->current = new_ptr;
	if (!D_0006452C)
		sceGeListUpdateStallAddr(D_000644D8[0], new_ptr);
	return orig_ptr;
}

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_0005FB58);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_0005FE58);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_000601CC);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_000601EC);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_0006020C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_0006022C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_00060270);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004C664);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuTerm);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_0006029C);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_000602DC);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_000602F0);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_00060348);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_000603A0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuStart);

void sceGuSetDither(const int *matrix)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004CA50);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004CCD4);

void sceGuContinue(void)
{
	sceGeContinue();
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuCallList);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004CF00);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004CFA8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004CFDC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004CFEC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004D030);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuEnable);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004D408);

unsigned int sceGuGetAllStatus(void)
{
	return D_0006453C;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004D6C4);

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
	if (!D_000645E0 && !D_0006452C)
		sceGeListUpdateStallAddr(D_000644D8[0], D_00064528->current);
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
	if (!D_000645E0 && !D_0006452C)
		sceGeListUpdateStallAddr(D_000644D8[0], D_00064528->current);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuDrawSpline);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuEndObject);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004E124);

void sceGuCopyImage(int psm, int sx, int sy, int width, int height, int srcw, void *src, int dx, int dy, int destw, void *dest)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuClearColor);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuClearStencil);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuClearDepth);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004E6F8);

void func_0004E99C(int psm, void *fbp, int frame_width)
{
	GuDrawBuffer *fb = &D_00064540;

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

void sceGuDrawBufferList(int psm, void *fbp, int frame_width)
{
	send_commandi(210, psm);
	send_commandi(156, ((unsigned int)fbp) & 0xffffff);
	send_commandi(157, ((((unsigned int)fbp) & 0xff000000) >> 8) | frame_width);
}

void sceGuDepthBuffer(void *zbp, int frame_width)
{
	D_00064540.depth_buffer = zbp;
	if (!D_00064540.depth_width)
		D_00064540.depth_width = frame_width;
	if (D_00064540.depth_width != frame_width)
		D_00064540.depth_width = frame_width;
	send_commandi(158, (*(unsigned int *)&D_00064540.depth_buffer) & 0xffffff);
	send_commandi(159, (((*(unsigned int *)&D_00064540.depth_buffer) & 0xff000000) >> 8) | D_00064540.depth_width);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004EB70);

void *sceGuSwapBuffers(void)
{
	void *temp;

	flush_font();
	temp = D_00064540.frame_buffer;
	D_00064540.frame_buffer = D_00064540.disp_buffer;
	D_00064540.disp_buffer = temp;
	if (D_00064534 == 1)
		sceDisplaySetFrameBuf((char *)D_000644E0 + (unsigned int)temp, D_00064540.frame_width, D_00064540.pixel_size, 0);
	D_000643B4 = D_000643B4 == 0;
	return D_00064540.frame_buffer;
}

void sceGuViewport(int cx, int cy, int width, int height)
{
	send_commandf(66, (float)(width / 2));
	send_commandf(67, (float)((-height) / 2));
	send_commandf(69, (float)cx);
	send_commandf(70, (float)cy);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuDepthRange);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuDepthOffset);

void sceGuOffset(unsigned int x, unsigned int y)
{
	send_commandi(76, x << 4);
	send_commandi(77, y << 4);
}

void sceGuPatchDivide(int ulevel, int vlevel)
{
	send_commandi(54, ((vlevel << 8) | ulevel));
}

void sceGuPatchPrim(int prim)
{
	if (prim == 4)
		send_commandi(55, 0);
	else if (prim == 2)
		send_commandi(55, 1);
	else if (prim == 0)
		send_commandi(55, 2);
}

void sceGuAmbient(unsigned int color)
{
	send_commandi(92, color & 0xffffff);
	send_commandi(93, color >> 24);
}

void sceGuColor(unsigned int color)
{
	sceGuMaterial(7, color);
}

void sceGuColorMaterial(int components)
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

void sceGuModelColor(unsigned int emissive, unsigned int ambient, unsigned int diffuse, unsigned int specular)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004F1EC);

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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuLight);

void sceGuLightMode(int mode)
{
	send_commandi(94, mode & 1);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuLightAtt);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuLightSpot);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004F498);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0004F5B4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuTexMode);

void sceGuTexFilter(int min, int mag)
{
	send_commandi(198, ((mag << 8) | min));
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuTexFunc);

void sceGuTexEnvColor(int color)
{
	send_commandi(202, color);
}

void sceGuTexWrap(int u, int v)
{
	send_commandi(199, ((v << 8) | u));
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuTexLevelMode);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuTexMapMode);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuTexProjMapMode);

void sceGuTexSync(void)
{
	send_commandi(204, 0x000000);
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuTexImage);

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

void sceGuTexFlush(void)
{
	send_commandi(203, 0x000000);
}

void sceGuTexSlope(float slope)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuFog);

void sceGuColorFunc(int func, unsigned int color, unsigned int mask)
{
	send_commandi(216, func & 0x03);
	send_commandi(217, color);
	send_commandi(218, mask);
}

void sceGuAlphaFunc(int a0, int a1, int a2)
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
	*(D_00064528->current++) = (233 << 24) | (mask >> 24);
}

#if FW_VERSION == 303
INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", sceGuScissor);
#endif
#if FW_VERSION == 311 || FW_VERSION == 340
INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_000505A0);
#endif

void sceGuStencilFunc(int func, int ref, int mask)
{
	send_commandi(220, (((mask & 0xFF) << 0x10) | ((ref & 0xFF) << 8) | func));
}

void sceGuLogicalOp(int op)
{
	send_commandi(230, op & 0x0f);
}

void sceGuStencilOp(int fail, int zfail, int zpass)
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

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_000500A8);

void *sceGuSetCallback(int signal, void (*callback)(int))
{
	void (*old)(int) = 0;

	switch (signal) {
	case 1:
		old = D_000644E4.signal_func;
		D_000644E4.signal_func = callback;
		break;
	case 4:
		old = D_000644E4.finish_func;
		D_000644E4.finish_func = callback;
		break;
	}
	return old;
}

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00050254);

INCLUDE_RODATA("nonmatchings/htmlviewer_ui_lib2_libgu", D_000603C4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00050450);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_000504AC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_000508D8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00050CF4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00051050);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_000513F0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00051AA0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00051E94);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_000526E8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00052768);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_000527E8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00052B18);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00052E60);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053180);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053280);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_0005333C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053690);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053A14);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053A6C);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053AE8);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053B40);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053BA0);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053BE4);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053C50);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053CCC);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053D38);

INCLUDE_ASM("nonmatchings/htmlviewer_ui_lib2_libgu", func_00053DC4);
#endif
