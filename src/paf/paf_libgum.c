/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* SDK libgum.o (cc1 1.5.1), after psp-compiler-ground decomp_src/umdt/graphics_model/libgum.c */
#include "common.h"

#if FW_VERSION == 100
#include "common.h"

float sinf(float);
float cosf(float);

typedef struct ScePspFVector3 { float x, y, z; } ScePspFVector3;
typedef struct ScePspFVector4 { float x, y, z, w; } ScePspFVector4;
typedef struct ScePspFMatrix4 { ScePspFVector4 x, y, z, w; } ScePspFMatrix4;

typedef struct {
	ScePspFMatrix4 *top;
	ScePspFMatrix4 *bottom;
	ScePspFMatrix4 *cur;
} SceGumStack;

typedef struct {
	int D_001734CC;
	ScePspFMatrix4 *D_001734D0;
	SceGumStack D_001734D4[4];
	int D_00173504[4];
} SceGumContext;

void sceGuSetMatrix(int type, const ScePspFMatrix4 *matrix);
void func_0011ADA8(int prim, int vtype, int count, const void *indices, const void *vertices);
void func_0015F3E4(int prim, int vtype, int count, int n, const void *indices, const void *vertices);
void func_0011AF64(int vtype, int ucount, int vcount, const void *indices, const void *vertices);
void func_0015F644(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices);

extern int D_001734CC;
extern ScePspFMatrix4 *D_001734D0;
extern SceGumStack D_001734D4[4];
extern int D_00173504[4];

void func_0011D80C(void);

#define NORMALIZE(v) \
	t.x = (v).x * (v).x; \
	t.y = (v).y * (v).y; \
	t.z = (v).z * (v).z; \
	l = sqrtf(t.x + t.y + t.z); \
	l = 1.0f / l; \
	if (l != 0.0f) { \
		(v).x *= l; \
		(v).y *= l; \
		(v).z *= l; \
	}

static void func_0011D0DC(ScePspFMatrix4 *d, const ScePspFMatrix4 *a, const ScePspFMatrix4 *b);
static void func_0011D460(int type);
static void func_001653F4(void);
void sceGumSetCurMatrix(void);
void func_00169128(void);
void sceGumLoadContext(const SceGumContext *context);
void sceGumStoreContext(SceGumContext *context);
void sceGumRotateX(float angle);
void sceGumRotateY(float angle);
void sceGumRotateZ(float angle);
void func_0011DA90(const ScePspFVector3 *v);
void sceGumTranslate(const ScePspFVector3 *v);
void sceGumScale(const ScePspFVector3 *v);
void sceGumMultMatrix(const ScePspFMatrix4 *m);
void sceGumOrtho(float left, float right, float bottom, float top, float near, float far);
void func_0011E438(int mode);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumLoadMatrix(const ScePspFMatrix4 *m);
void sceGumStoreMatrix(ScePspFMatrix4 *m);
void sceGumDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices);
void func_00165280(int prim, int vtype, int count, int n, const void *indices, const void *vertices);
void sceGumDrawBezier(int vtype, int ucount, int vcount, const void *indices, const void *vertices);
void func_00165368(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices);

void sceGumSetMatrixStack(ScePspFMatrix4 *m, int proj, int view, int world, int tex);
void func_0011D80C(void);
void sceGumRotateX(float angle);
void sceGumRotateY(float angle);
void sceGumRotateZ(float angle);
void func_0011DA90(const ScePspFVector3 *v);
void func_0011DBE4(const ScePspFVector3 *vec);
void sceGumPerspective(float fovy, float aspect, float r_near, float r_far);
void sceGumOrtho(float left, float right, float bottom, float top, float near, float far);
void sceGumLookAt(const ScePspFVector3 *eye, const ScePspFVector3 *center,
					const ScePspFVector3 *up);













void func_0011DBE4(const ScePspFVector3 *v);




void sceGumPerspective(float fovy, float aspect, float near, float far);


void sceGumLookAt(const ScePspFVector3 *eye, const ScePspFVector3 *center, const ScePspFVector3 *up);











static void func_0011D0DC(ScePspFMatrix4 *d, const ScePspFMatrix4 *a, const ScePspFMatrix4 *b)
{
	ScePspFMatrix4 t;
	int i;

	t.x.x = b->x.x * a->x.x + b->x.y * a->y.x + b->x.z * a->z.x + b->x.w * a->w.x;
	t.x.y = b->x.x * a->x.y + b->x.y * a->y.y + b->x.z * a->z.y + b->x.w * a->w.y;
	t.x.z = b->x.x * a->x.z + b->x.y * a->y.z + b->x.z * a->z.z + b->x.w * a->w.z;
	t.x.w = b->x.x * a->x.w + b->x.y * a->y.w + b->x.z * a->z.w + b->x.w * a->w.w;
	t.y.x = b->y.x * a->x.x + b->y.y * a->y.x + b->y.z * a->z.x + b->y.w * a->w.x;
	t.y.y = b->y.x * a->x.y + b->y.y * a->y.y + b->y.z * a->z.y + b->y.w * a->w.y;
	t.y.z = b->y.x * a->x.z + b->y.y * a->y.z + b->y.z * a->z.z + b->y.w * a->w.z;
	t.y.w = b->y.x * a->x.w + b->y.y * a->y.w + b->y.z * a->z.w + b->y.w * a->w.w;
	t.z.x = b->z.x * a->x.x + b->z.y * a->y.x + b->z.z * a->z.x + b->z.w * a->w.x;
	t.z.y = b->z.x * a->x.y + b->z.y * a->y.y + b->z.z * a->z.y + b->z.w * a->w.y;
	t.z.z = b->z.x * a->x.z + b->z.y * a->y.z + b->z.z * a->z.z + b->z.w * a->w.z;
	t.z.w = b->z.x * a->x.w + b->z.y * a->y.w + b->z.z * a->z.w + b->z.w * a->w.w;
	t.w.x = b->w.x * a->x.x + b->w.y * a->y.x + b->w.z * a->z.x + b->w.w * a->w.x;
	t.w.y = b->w.x * a->x.y + b->w.y * a->y.y + b->w.z * a->z.y + b->w.w * a->w.y;
	t.w.z = b->w.x * a->x.z + b->w.y * a->y.z + b->w.z * a->z.z + b->w.w * a->w.z;
	t.w.w = b->w.x * a->x.w + b->w.y * a->y.w + b->w.z * a->z.w + b->w.w * a->w.w;
	for (i = 0; i < 16; i++)
		((float *)d)[i] = ((float *)&t)[i];
}

static void func_0011D460(int type)
{
	D_001734D4[D_001734CC].cur = D_001734D0;
	sceGuSetMatrix(type, D_001734D4[type].cur);
}

static void func_001653F4(void)
{
	int i;

	for (i = 0; i < 4; i++) {
		if (D_00173504[i]) {
			func_0011D460(i);
			D_00173504[i] = 0;
		}
	}
}

INCLUDE_ASM("nonmatchings/paf_libgum", sceGumSetMatrixStack);

INCLUDE_ASM("nonmatchings/paf_libgum", func_001690E8);

void sceGumSetCurMatrix(void)
{
	func_0011D460(D_001734CC);
}

void func_00169128(void)
{
	func_001653F4();
}

void sceGumLoadContext(const SceGumContext *context)
{
	int i;

	D_001734CC = context->D_001734CC;
	D_001734D0 = context->D_001734D0;
	for (i = 0; i < 4; i++) {
		D_001734D4[i].top = context->D_001734D4[i].top;
		D_001734D4[i].bottom = context->D_001734D4[i].bottom;
		D_001734D4[i].cur = context->D_001734D4[i].cur;
		D_00173504[i] = context->D_00173504[i];
	}
}

void sceGumStoreContext(SceGumContext *context)
{
	int i;

	context->D_001734CC = D_001734CC;
	context->D_001734D0 = D_001734D0;
	for (i = 0; i < 4; i++) {
		context->D_001734D4[i].top = D_001734D4[i].top;
		context->D_001734D4[i].bottom = D_001734D4[i].bottom;
		context->D_001734D4[i].cur = D_001734D4[i].cur;
		context->D_00173504[i] = D_00173504[i];
	}
}

INCLUDE_ASM("nonmatchings/paf_libgum", func_0011D80C);

INCLUDE_ASM("nonmatchings/paf_libgum", sceGumRotateX);

INCLUDE_ASM("nonmatchings/paf_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/paf_libgum", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/paf_libgum", func_0011DA90);

INCLUDE_ASM("nonmatchings/paf_libgum", func_0011DBE4);

void sceGumTranslate(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_001734D0;
	ScePspFVector4 t;

	t.x = c->x.x * v->x + c->y.x * v->y + c->z.x * v->z;
	t.y = c->x.y * v->x + c->y.y * v->y + c->z.y * v->z;
	t.z = c->x.z * v->x + c->y.z * v->y + c->z.z * v->z;
	t.w = c->x.w * v->x + c->y.w * v->y + c->z.w * v->z;
	c->w.x += t.x;
	c->w.y += t.y;
	c->w.z += t.z;
	c->w.w += t.w;
	D_00173504[D_001734CC] = 1;
}

void sceGumScale(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_001734D0;

	c->x.x *= v->x;
	c->x.y *= v->x;
	c->x.z *= v->x;
	c->y.x *= v->y;
	c->y.y *= v->y;
	c->y.z *= v->y;
	c->z.x *= v->z;
	c->z.y *= v->z;
	c->z.z *= v->z;
	D_00173504[D_001734CC] = 1;
}

void sceGumMultMatrix(const ScePspFMatrix4 *m)
{
	func_0011D0DC(D_001734D0, D_001734D0, m);
	D_00173504[D_001734CC] = 1;
}

INCLUDE_ASM("nonmatchings/paf_libgum", sceGumPerspective);

INCLUDE_ASM("nonmatchings/paf_libgum", sceGumOrtho);

INCLUDE_ASM("nonmatchings/paf_libgum", sceGumLookAt);

INCLUDE_RODATA("nonmatchings/paf_libgum", D_001370B4);

void func_0011E438(int mode)
{
	D_001734D4[D_001734CC].cur = D_001734D0;
	D_001734CC = mode;
	D_001734D0 = D_001734D4[mode].cur;
}

void sceGumPushMatrix(void)
{
	ScePspFMatrix4 *prev = D_001734D0;
	int i;

	D_001734D0++;
	if (D_001734D0 >= D_001734D4[D_001734CC].bottom) {
		D_001734D0 = prev;
		return;
	}
	for (i = 0; i < 16; i++)
		((float *)D_001734D0)[i] = ((float *)(D_001734D0 - 1))[i];
}

void sceGumPopMatrix(void)
{
	ScePspFMatrix4 *prev = D_001734D0;

	D_001734D0--;
	if (D_001734D0 < D_001734D4[D_001734CC].top) {
		D_001734D0 = prev;
		return;
	}
	D_00173504[D_001734CC] = 1;
}

void sceGumLoadMatrix(const ScePspFMatrix4 *m)
{
	int i;

	for (i = 0; i < 16; i++)
		((float *)D_001734D0)[i] = ((const float *)m)[i];
	D_00173504[D_001734CC] = 1;
}

void sceGumStoreMatrix(ScePspFMatrix4 *m)
{
	int i;

	for (i = 0; i < 16; i++)
		((float *)m)[i] = ((float *)D_001734D0)[i];
}

void sceGumDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices)
{
	func_001653F4();
	func_0011ADA8(prim, vtype, count, indices, vertices);
}

void func_00165280(int prim, int vtype, int count, int n, const void *indices, const void *vertices)
{
	func_001653F4();
	func_0015F3E4(prim, vtype, count, n, indices, vertices);
}

void sceGumDrawBezier(int vtype, int ucount, int vcount, const void *indices, const void *vertices)
{
	func_001653F4();
	func_0011AF64(vtype, ucount, vcount, indices, vertices);
}

void func_00165368(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices)
{
	func_001653F4();
	func_0015F644(vtype, ucount, vcount, uedge, vedge, indices, vertices);
}

#endif
