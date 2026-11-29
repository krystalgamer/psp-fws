/* compiler[250]: 1.6.1 */
/* cflags[250]: -O2 -frename-registers */
/* SDK libgum.o (cc1 1.6.1), after psp-compiler-ground decomp_src/units/si/libgum.c */
#include "common.h"

#if FW_VERSION == 250
#include "common.h"

/* declarations recovered from DWARF */
typedef struct ScePspFMatrix4 ScePspFMatrix4;
struct ScePspFMatrix4;
typedef struct ScePspFVector4 ScePspFVector4;
struct ScePspFVector4;
struct ScePspFVector4 { /* size 0x10 */
    float x;
    float y;
    float z;
    float w;
};
struct ScePspFMatrix4 { /* size 0x40 */
    ScePspFVector4 x;
    ScePspFVector4 y;
    ScePspFVector4 z;
    ScePspFVector4 w;
};
typedef struct ScePspFVector3 ScePspFVector3;
struct ScePspFVector3;
struct ScePspFVector3 { /* size 0xc */
    float x;
    float y;
    float z;
};
struct _anon1;
struct _anon1 { /* size 0x80 */
    int buffer[32];
};
typedef struct _anon1 SceGumContext;
struct _anon2;
struct _anon2 { /* size 0xc */
    ScePspFMatrix4 *top;
    ScePspFMatrix4 *bottom;
    ScePspFMatrix4 *cur;
};
typedef struct _anon2 MATRIX_STACK;

extern unsigned char __psp_libinfo__[24];
extern int D_00120EF0;
extern ScePspFMatrix4 *D_00120EF4;
extern MATRIX_STACK D_001025D4[4];
extern int D_00120F28[4];

void func_000E2D58(const ScePspFVector3 *vec);
static ScePspFMatrix4 *_sceGumMulMatrix(ScePspFMatrix4 *m0, const ScePspFMatrix4 *m1, const ScePspFMatrix4 *m2);
void func_000E3184(const ScePspFVector3 *vec);
void sceGumPerspective(float fovy, float aspect, float r_near, float r_far);
void sceGumOrtho(float left, float right, float bottom, float top, float r_near, float r_far);
void func_000E3C9C(const ScePspFVector3 *eye, const ScePspFVector3 *center, const ScePspFVector3 *up);
ScePspFVector4 *sceGumProject(ScePspFVector4 *xyzq, const ScePspFVector3 *pos);
static ScePspFVector4 *_sceGumHomogeneousTransform(ScePspFVector4 *v0, const ScePspFMatrix4 *m, const ScePspFVector3 *v1);
static void _sceGumSetMatrix(int n);
void sceGumUpdateMatrix(void);
void func_000E4BA0(SceGumContext *ctx);
void func_000E4C20(SceGumContext *ctx);
void func_000E4CA0(float angle);
static void __checkUpdate(void);


static __inline__ ScePspFMatrix4 *_sceGumMulMatrix(ScePspFMatrix4 *m0, const ScePspFMatrix4 *m1, const ScePspFMatrix4 *m2)
{
 ScePspFMatrix4 tm;
 tm.x.x = m1->x.x*m2->x.x + m1->y.x*m2->x.y + m1->z.x*m2->x.z + m1->w.x*m2->x.w;
 tm.x.y = m1->x.y*m2->x.x + m1->y.y*m2->x.y + m1->z.y*m2->x.z + m1->w.y*m2->x.w;
 tm.x.z = m1->x.z*m2->x.x + m1->y.z*m2->x.y + m1->z.z*m2->x.z + m1->w.z*m2->x.w;
 tm.x.w = m1->x.w*m2->x.x + m1->y.w*m2->x.y + m1->z.w*m2->x.z + m1->w.w*m2->x.w;
 tm.y.x = m1->x.x*m2->y.x + m1->y.x*m2->y.y + m1->z.x*m2->y.z + m1->w.x*m2->y.w;
 tm.y.y = m1->x.y*m2->y.x + m1->y.y*m2->y.y + m1->z.y*m2->y.z + m1->w.y*m2->y.w;
 tm.y.z = m1->x.z*m2->y.x + m1->y.z*m2->y.y + m1->z.z*m2->y.z + m1->w.z*m2->y.w;
 tm.y.w = m1->x.w*m2->y.x + m1->y.w*m2->y.y + m1->z.w*m2->y.z + m1->w.w*m2->y.w;
 tm.z.x = m1->x.x*m2->z.x + m1->y.x*m2->z.y + m1->z.x*m2->z.z + m1->w.x*m2->z.w;
 tm.z.y = m1->x.y*m2->z.x + m1->y.y*m2->z.y + m1->z.y*m2->z.z + m1->w.y*m2->z.w;
 tm.z.z = m1->x.z*m2->z.x + m1->y.z*m2->z.y + m1->z.z*m2->z.z + m1->w.z*m2->z.w;
 tm.z.w = m1->x.w*m2->z.x + m1->y.w*m2->z.y + m1->z.w*m2->z.z + m1->w.w*m2->z.w;
 tm.w.x = m1->x.x*m2->w.x + m1->y.x*m2->w.y + m1->z.x*m2->w.z + m1->w.x*m2->w.w;
 tm.w.y = m1->x.y*m2->w.x + m1->y.y*m2->w.y + m1->z.y*m2->w.z + m1->w.y*m2->w.w;
 tm.w.z = m1->x.z*m2->w.x + m1->y.z*m2->w.y + m1->z.z*m2->w.z + m1->w.z*m2->w.w;
 tm.w.w = m1->x.w*m2->w.x + m1->y.w*m2->w.y + m1->z.w*m2->w.z + m1->w.w*m2->w.w;
 memcpy(m0, &tm, sizeof(ScePspFMatrix4));
 return (m0);
}

static __inline__ ScePspFVector4 *_sceGumHomogeneousTransform(ScePspFVector4 *v0, const ScePspFMatrix4 *m, const ScePspFVector3 *v1)
{
 ScePspFVector4 tv;
 tv.x = m->x.x*v1->x + m->y.x*v1->y + m->z.x*v1->z + m->w.x;
 tv.y = m->x.y*v1->x + m->y.y*v1->y + m->z.y*v1->z + m->w.y;
 tv.z = m->x.z*v1->x + m->y.z*v1->y + m->z.z*v1->z + m->w.z;
 tv.w = m->x.w*v1->x + m->y.w*v1->y + m->z.w*v1->z + m->w.w;
 memcpy(v0, &tv, sizeof(ScePspFVector4));
 return (v0);
}


static __inline__ void _sceGumTranslate(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_00120EF4;
	ScePspFVector4 t;

	t.x = c->x.x * v->x + c->y.x * v->y + c->z.x * v->z;
	t.y = c->x.y * v->x + c->y.y * v->y + c->z.y * v->z;
	t.z = c->x.z * v->x + c->y.z * v->y + c->z.z * v->z;
	t.w = c->x.w * v->x + c->y.w * v->y + c->z.w * v->z;
	c->w.x += t.x;
	c->w.y += t.y;
	c->w.z += t.z;
	c->w.w += t.w;
}

#define SCEGU_MATRIX_PROJECTION 0
#define SCEGU_MATRIX_VIEW 1
#define SCEGU_MATRIX_WORLD 2

float sinf_nb(float) __asm__("sinf");
float cosf_nb(float) __asm__("cosf");

void sceGumLoadIdentity(void);
void func_000E2D58(const ScePspFVector3 *vec);
void func_000E3184(const ScePspFVector3 *vec);
void sceGumPerspective(float fovy, float aspect, float r_near, float r_far);
void sceGumOrtho(float left, float right, float bottom, float top,
			float r_near, float r_far);
void func_000E3C9C(const ScePspFVector3 *eye, const ScePspFVector3 *center,
					const ScePspFVector3 *up);
ScePspFVector4 *sceGumProject(ScePspFVector4 *xyzq, const ScePspFVector3 *pos);
void sceGumSetCurMatrix(void);
void func_000E4CA0(float angle);
void sceGumRotateY(float angle);
void sceGumRotateZ(float angle);










typedef struct { int D_00120EF0; ScePspFMatrix4 *D_00120EF4; MATRIX_STACK D_001025D4[4]; int D_00120F28[4]; } _SceGumContext;



















void sceGumSetMatrixStack(ScePspFMatrix4 *m, int proj, int view, int world, int tex)
{
 D_00120EF4 = ((void *)0);
 if (tex) {
  D_001025D4[3].top = &m[(proj+view+world)];
  D_001025D4[3].cur = &m[(proj+view+world)];
  D_001025D4[3].bottom = &m[(proj+view+world+tex)];
  D_00120EF4 = D_001025D4[3].cur;
  D_00120EF0 = 3;
  sceGumLoadIdentity();
  D_00120F28[3] = 1;
 } else {
  D_001025D4[3].top = ((void *)0);
  D_001025D4[3].cur = ((void *)0);
  D_001025D4[3].bottom = ((void *)0);
  D_00120F28[3] = 0;
 }
 if (world) {
  D_001025D4[2].top = &m[(proj+view)];
  D_001025D4[2].cur = &m[(proj+view)];
  D_001025D4[2].bottom = &m[(proj+view+world)];
  D_00120EF4 = D_001025D4[2].cur;
  D_00120EF0 = 2;
  sceGumLoadIdentity();
  D_00120F28[2] = 1;
 } else {
  D_001025D4[2].top = ((void *)0);
  D_001025D4[2].cur = ((void *)0);
  D_001025D4[2].bottom = ((void *)0);
  D_00120F28[2] = 0;
 }
 if (view) {
  D_001025D4[1].top = &m[proj];
  D_001025D4[1].cur = &m[proj];
  D_001025D4[1].bottom = &m[(proj+view)];
  D_00120EF4 = D_001025D4[1].cur;
  D_00120EF0 = 1;
  sceGumLoadIdentity();
  D_00120F28[1] = 1;
 } else {
  D_001025D4[1].top = ((void *)0);
  D_001025D4[1].cur = ((void *)0);
  D_001025D4[1].bottom = ((void *)0);
  D_00120F28[1] = 0;
 }
 if (proj) {
  D_001025D4[0].top = &m[0];
  D_001025D4[0].cur = &m[0];
  D_001025D4[0].bottom = &m[proj];
  D_00120EF4 = D_001025D4[0].cur;
  D_00120EF0 = 0;
  sceGumLoadIdentity();
  D_00120F28[0] = 1;
 } else {
  D_001025D4[0].top = ((void *)0);
  D_001025D4[0].cur = ((void *)0);
  D_001025D4[0].bottom = ((void *)0);
  D_00120F28[0] = 1;
 }
 D_00120EF0 = 0;
 return;
}

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E2D58);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E3184);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumPerspective);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E38FC);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000C82DC);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000C834C);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000C836C);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E3C9C);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E434C);

void sceGumUpdateMatrix(void) {
    __checkUpdate();
}

void func_000E4BA0(SceGumContext *ctx)
{
	int i;
	_SceGumContext *cp = (_SceGumContext *)ctx;
	cp->D_00120EF0 = D_00120EF0;
	cp->D_00120EF4 = D_00120EF4;
	for (i = 0; i < 4; i++) {
		cp->D_001025D4[i].top = D_001025D4[i].top;
		cp->D_001025D4[i].bottom = D_001025D4[i].bottom;
		cp->D_001025D4[i].cur = D_001025D4[i].cur;
		cp->D_00120F28[i] = D_00120F28[i];
	}
}

void func_000E4C20(SceGumContext *ctx)
{
	int i;
	const _SceGumContext *cp = (const _SceGumContext *)ctx;
	D_00120EF0 = cp->D_00120EF0;
	D_00120EF4 = cp->D_00120EF4;
	for (i = 0; i < 4; i++) {
		D_001025D4[i].top = cp->D_001025D4[i].top;
		D_001025D4[i].bottom = cp->D_001025D4[i].bottom;
		D_001025D4[i].cur = cp->D_001025D4[i].cur;
		D_00120F28[i] = cp->D_00120F28[i];
	}
}

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E4CA0);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", sceGumRotateZ);

void sceGumTranslate(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_00120EF4;
	ScePspFVector4 t;

	t.x = c->x.x * v->x + c->y.x * v->y + c->z.x * v->z;
	t.y = c->x.y * v->x + c->y.y * v->y + c->z.y * v->z;
	t.z = c->x.z * v->x + c->y.z * v->y + c->z.z * v->z;
	t.w = c->x.w * v->x + c->y.w * v->y + c->z.w * v->z;
	c->w.x += t.x;
	c->w.y += t.y;
	c->w.z += t.z;
	c->w.w += t.w;
	D_00120F28[D_00120EF0] = 1;
}

void sceGumScale(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_00120EF4;

	c->x.x *= v->x;
	c->x.y *= v->x;
	c->x.z *= v->x;
	c->y.x *= v->y;
	c->y.y *= v->y;
	c->y.z *= v->y;
	c->z.x *= v->z;
	c->z.y *= v->z;
	c->z.z *= v->z;
	D_00120F28[D_00120EF0] = 1;
}

void func_000E57F4(const ScePspFMatrix4 *m)
{
 _sceGumMulMatrix(D_00120EF4, D_00120EF4, m);
 D_00120F28[D_00120EF0] = 1;
 return;
}

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000CA2C8);

INCLUDE_RODATA("nonmatchings/pafmini_250_libgum", D_000DE97C);

INCLUDE_RODATA("nonmatchings/pafmini_250_libgum", D_000F907C);

void sceGumMatrixMode(int mode)
{
	D_001025D4[D_00120EF0].cur = D_00120EF4;
	if (D_001025D4[mode].cur != NULL) {
		D_00120EF0 = mode;
		D_00120EF4 = D_001025D4[D_00120EF0].cur;
	}
}

void sceGumPushMatrix(void)
{
	if (D_00120EF4 + 1 < D_001025D4[D_00120EF0].bottom) {
		D_00120EF4++;
		*D_00120EF4 = *(D_00120EF4 - 1);
	}
}

void sceGumPopMatrix(void)
{
	if (D_00120EF4 != D_001025D4[D_00120EF0].top) {
		D_00120EF4--;
		D_00120F28[D_00120EF0] = 1;
	}
}

void sceGumLoadMatrix(const ScePspFMatrix4 *m)
{
	*D_00120EF4 = *m;
	D_00120F28[D_00120EF0] = 1;
}

void func_000E5CD4(ScePspFMatrix4 *m)
{
	*m = *D_00120EF4;
}

void sceGumDrawArray(int prim, int type, int count, const void *idx, const void *p)
{
 __checkUpdate();
 sceGuDrawArray(prim, type, count, idx, p);
 return;
}

void sceGumDrawArrayN(int prim, int type, int n_verts, int n_prims, const void *idx, const void *p)
{
 __checkUpdate();
 sceGuDrawArrayN(prim, type, n_verts, n_prims, idx, p);
 return;
}

void sceGumDrawBezier(int type, int ucount, int vcount, const void *idx, const void *p)
{
 __checkUpdate();
 sceGuDrawBezier(type, ucount, vcount, idx, p);
 return;
}

void sceGumDrawSpline(int type, int ucount, int vcount, int uflag,
     int vflag, const void *idx, const void *p)
{
 __checkUpdate();
 sceGuDrawSpline(type, ucount, vcount, uflag, vflag, idx, p);
 return;
}

static void __checkUpdate(void)
{
	int i;

	for (i = 0; i < 4; i++) {
		if (D_00120F28[i]) {
			D_001025D4[D_00120EF0].cur = D_00120EF4;
			if (D_001025D4[i].cur != NULL)
				sceGuSetMatrix(i, D_001025D4[i].cur);
			D_00120F28[i] = 0;
		}
	}
}

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000E5F94);

INCLUDE_ASM("nonmatchings/pafmini_250_libgum", func_000F8F1C);

#endif
