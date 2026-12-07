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

void sceGumSetMatrixStack(ScePspFMatrix4 *m, int proj, int view, int world, int tex)
{
	if (tex) {
		D_001734D4[3].top = &m[proj + view + world];
		D_001734D4[3].cur = &m[proj + view + world];
		D_001734D4[3].bottom = &m[proj + view + world + tex];
		D_001734D0 = D_001734D4[3].cur;
		D_001734CC = 3;
		func_0011D80C();
		D_00173504[3] = 1;
	} else {
		D_00173504[3] = 0;
	}
	if (world) {
		D_001734D4[2].top = &m[proj + view];
		D_001734D4[2].cur = &m[proj + view];
		D_001734D4[2].bottom = &m[proj + view + world];
		D_001734D0 = D_001734D4[2].cur;
		D_001734CC = 2;
		func_0011D80C();
		D_00173504[2] = 1;
	} else {
		D_00173504[2] = 0;
	}
	if (view) {
		D_001734D4[1].top = &m[proj];
		D_001734D4[1].cur = &m[proj];
		D_001734D4[1].bottom = &m[proj + view];
		D_001734D0 = D_001734D4[1].cur;
		D_001734CC = 1;
		func_0011D80C();
		D_00173504[1] = 1;
	} else {
		D_00173504[1] = 0;
	}
	if (proj) {
		D_001734D4[0].top = &m[0];
		D_001734D4[0].cur = &m[0];
		D_001734D4[0].bottom = &m[proj];
		D_001734D0 = D_001734D4[0].cur;
		D_001734CC = 0;
		func_0011D80C();
		D_00173504[0] = 1;
	} else {
		D_00173504[0] = 1;
	}
	D_001734CC = 0;
}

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

void func_0011D80C(void)
{
	int i;

	for (i = 0; i < 16; i++)
		((float *)D_001734D0)[i] = 0.0f;
	D_001734D0->x.x = 1.0f;
	D_001734D0->y.y = 1.0f;
	D_001734D0->z.z = 1.0f;
	D_001734D0->w.w = 1.0f;
	D_00173504[D_001734CC] = 1;
}

void sceGumRotateX(float angle)
{
	ScePspFMatrix4 m;
	float s = sinf(angle);
	float c = cosf(angle);

	m.x.x = 1.0f; m.x.y = 0.0f; m.x.z = 0.0f; m.x.w = 0.0f;
	m.y.x = 0.0f; m.y.y = c; m.y.z = s; m.y.w = 0.0f;
	m.z.x = 0.0f; m.z.y = -s; m.z.z = c; m.z.w = 0.0f;
	m.w.x = 0.0f; m.w.y = 0.0f; m.w.z = 0.0f; m.w.w = 1.0f;
	func_0011D0DC(D_001734D0, D_001734D0, &m);
	D_00173504[D_001734CC] = 1;
}

void sceGumRotateY(float angle)
{
	ScePspFMatrix4 m;
	float s = sinf(angle);
	float c = cosf(angle);

	m.x.x = c; m.x.y = 0.0f; m.x.z = -s; m.x.w = 0.0f;
	m.y.x = 0.0f; m.y.y = 1.0f; m.y.z = 0.0f; m.y.w = 0.0f;
	m.z.x = s; m.z.y = 0.0f; m.z.z = c; m.z.w = 0.0f;
	m.w.x = 0.0f; m.w.y = 0.0f; m.w.z = 0.0f; m.w.w = 1.0f;
	func_0011D0DC(D_001734D0, D_001734D0, &m);
	D_00173504[D_001734CC] = 1;
}

void sceGumRotateZ(float angle)
{
	ScePspFMatrix4 m;
	float s = sinf(angle);
	float c = cosf(angle);

	m.x.x = c; m.x.y = s; m.x.z = 0.0f; m.x.w = 0.0f;
	m.y.x = -s; m.y.y = c; m.y.z = 0.0f; m.y.w = 0.0f;
	m.z.x = 0.0f; m.z.y = 0.0f; m.z.z = 1.0f; m.z.w = 0.0f;
	m.w.x = 0.0f; m.w.y = 0.0f; m.w.z = 0.0f; m.w.w = 1.0f;
	func_0011D0DC(D_001734D0, D_001734D0, &m);
	D_00173504[D_001734CC] = 1;
}

void func_0011DA90(const ScePspFVector3 *v)
{
	ScePspFMatrix4 m;
	ScePspFVector3 s, c;

	s.x = sinf(v->x); c.x = cosf(v->x);
	s.y = sinf(v->y); c.y = cosf(v->y);
	s.z = sinf(v->z); c.z = cosf(v->z);

	m.x.x = c.z * c.y;
	m.x.y = c.z * s.y * s.x + s.z * c.x;
	m.x.z = -c.z * s.y * c.x + s.z * s.x;
	m.x.w = 0.0f;
	m.y.x = -s.z * c.y;
	m.y.y = -s.z * s.y * s.x + c.z * c.x;
	m.y.z = s.z * s.y * c.x + c.z * s.x;
	m.y.w = 0.0f;
	m.z.x = s.y;
	m.z.y = -c.y * s.x;
	m.z.z = c.y * c.x;
	m.z.w = 0.0f;
	m.w.x = 0.0f; m.w.y = 0.0f; m.w.z = 0.0f; m.w.w = 1.0f;
	func_0011D0DC(D_001734D0, D_001734D0, &m);
	D_00173504[D_001734CC] = 1;
}

void func_0011DBE4(const ScePspFVector3 *vec)
{
	ScePspFMatrix4	m;
	float	s[3], c[3];

	s[0] = (float)sinf(vec->x);
	c[0] = (float)cosf(vec->x);
	s[1] = (float)sinf(vec->y);
	c[1] = (float)cosf(vec->y);
	s[2] = (float)sinf(vec->z);
	c[2] = (float)cosf(vec->z);

	m.x.x = c[1] * c[2];
	m.x.y = c[1] * s[2];
	m.x.z = -1.0f * s[1];
	m.x.w = 0.0f;
	m.y.x = (-1.0f * c[0] * s[2]) + (s[0] * s[1] * c[2]);
	m.y.y = (c[0] * c[2]) + (s[0] * s[1] * s[2]);
	m.y.z = s[0] * c[1];
	m.y.w = 0.0f;
	m.z.x = (s[0] * s[2]) + (c[0] * s[1] * c[2]);
	m.z.y = (-1.0f * s[0] * c[2]) + (c[0] * s[1] * s[2]);
	m.z.z = c[0] * c[1];
	m.z.w = 0.0f;
	m.w.x = 0.0f;
	m.w.y = 0.0f;
	m.w.z = 0.0f;
	m.w.w = 1.0f;

	func_0011D0DC(D_001734D0, D_001734D0, &m);
	D_00173504[D_001734CC] = 1;
	return;
}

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

void sceGumPerspective(float fovy, float aspect, float r_near, float r_far)
{
	ScePspFMatrix4	m;
	float	f, asp, nf1, nf2;

	f = fovy * 0.5f;
	f = (float)cosf(f) / (float)sinf(f);

	asp = 1.0f / aspect;

	nf1 = 1.0f / (r_near - r_far);
	nf2 = r_near + r_far;

	m.x.x = f * asp;
	m.x.y = 0.0f;
	m.x.z = 0.0f;
	m.x.w = 0.0f;
	m.y.x = 0.0f;
	m.y.y = f;
	m.y.z = 0.0f;
	m.y.w = 0.0f;
	m.z.x = 0.0f;
	m.z.y = 0.0f;
	m.z.z = nf1 * nf2;
	m.z.w = -1.0f;
	m.w.x = 0.0f;
	m.w.y = 0.0f;
	m.w.z = 2.0f * r_near * r_far * nf1;
	m.w.w = 0.0f;

	func_0011D0DC(D_001734D0, D_001734D0, &m);
	D_00173504[D_001734CC] = 1;
	return;
}

void sceGumOrtho(float left, float right, float bottom, float top, float near, float far)
{
	ScePspFMatrix4 m;
	float rl = 1.0f / (right - left);
	float tb = 1.0f / (top - bottom);
	float fn = 1.0f / (far - near);
	float tx = -(right + left) * rl;
	float ty = -(top + bottom) * tb;
	float tz = -(far + near) * fn;

	m.x.x = 2.0f * rl; m.x.y = 0.0f; m.x.z = 0.0f; m.x.w = 0.0f;
	m.y.x = 0.0f; m.y.y = 2.0f * tb; m.y.z = 0.0f; m.y.w = 0.0f;
	m.z.x = 0.0f; m.z.y = 0.0f; m.z.z = -2.0f * fn; m.z.w = 0.0f;
	m.w.x = tx; m.w.y = ty; m.w.z = tz; m.w.w = 1.0f;
	func_0011D0DC(D_001734D0, D_001734D0, &m);
	D_00173504[D_001734CC] = 1;
}

void sceGumLookAt(const ScePspFVector3 *eye, const ScePspFVector3 *center,
					const ScePspFVector3 *up)
{
	ScePspFMatrix4	m;
	ScePspFVector3	xvec, yvec, zvec;
	ScePspFVector3	tmpvec;
	float			tmpscal;

	zvec.x = eye->x - center->x;
	zvec.y = eye->y - center->y;
	zvec.z = eye->z - center->z;

	tmpvec.x = zvec.x * zvec.x;
	tmpvec.y = zvec.y * zvec.y;
	tmpvec.z = zvec.z * zvec.z;

	tmpscal = 1.0f / (float)sqrtf(tmpvec.x + tmpvec.y + tmpvec.z);

	if (tmpscal) {
		zvec.x = zvec.x * tmpscal;
		zvec.y = zvec.y * tmpscal;
		zvec.z = zvec.z * tmpscal;
	}

	yvec.x = up->x;
	yvec.y = up->y;
	yvec.z = up->z;

	xvec.x = yvec.y * zvec.z - yvec.z * zvec.y;
	xvec.y = yvec.z * zvec.x - yvec.x * zvec.z;
	xvec.z = yvec.x * zvec.y - yvec.y * zvec.x;

	yvec.x = zvec.y * xvec.z - zvec.z * xvec.y;
	yvec.y = zvec.z * xvec.x - zvec.x * xvec.z;
	yvec.z = zvec.x * xvec.y - zvec.y * xvec.x;

	tmpvec.x = xvec.x * xvec.x;
	tmpvec.y = xvec.y * xvec.y;
	tmpvec.z = xvec.z * xvec.z;

	tmpscal = 1.0f / (float)sqrtf(tmpvec.x + tmpvec.y + tmpvec.z);

	if (tmpscal) {
		xvec.x = xvec.x * tmpscal;
		xvec.y = xvec.y * tmpscal;
		xvec.z = xvec.z * tmpscal;
	}

	tmpvec.x = yvec.x * yvec.x;
	tmpvec.y = yvec.y * yvec.y;
	tmpvec.z = yvec.z * yvec.z;

	tmpscal = 1.0f / (float)sqrtf(tmpvec.x + tmpvec.y + tmpvec.z);

	if (tmpscal) {
		yvec.x = yvec.x * tmpscal;
		yvec.y = yvec.y * tmpscal;
		yvec.z = yvec.z * tmpscal;
	}

	m.x.x = xvec.x;
	m.x.y = yvec.x;
	m.x.z = zvec.x;
	m.x.w = 0.0f;
	m.y.x = xvec.y;
	m.y.y = yvec.y;
	m.y.z = zvec.y;
	m.y.w = 0.0f;
	m.z.x = xvec.z;
	m.z.y = yvec.z;
	m.z.z = zvec.z;
	m.z.w = 0.0f;
	m.w.x = 0.0f;
	m.w.y = 0.0f;
	m.w.z = 0.0f;
	m.w.w = 1.0f;

	func_0011D0DC(D_001734D0, D_001734D0, &m);

	tmpvec.x = eye->x * ( -1.0f );
	tmpvec.y = eye->y * ( -1.0f );
	tmpvec.z = eye->z * ( -1.0f );

	sceGumTranslate(&tmpvec);
	D_00173504[D_001734CC] = 1;
	return;
}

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
