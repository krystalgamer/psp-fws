/* compiler[282]: 1.6.1 */
/* cflags[282]: -O2 -frename-registers */
/* SDK libgum.o (cc1 1.6.1), after psp-compiler-ground decomp_src/units/si/libgum.c */
#include "common.h"

#if FW_VERSION == 282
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
extern int D_00105BC8;
extern ScePspFMatrix4 *D_00105BCC;
extern MATRIX_STACK D_00105BD0[4];
extern int D_00105C00[4];

void func_000C75A0(const ScePspFVector3 *vec);
static ScePspFMatrix4 *_sceGumMulMatrix(ScePspFMatrix4 *m0, const ScePspFMatrix4 *m1, const ScePspFMatrix4 *m2);
void func_000C79CC(const ScePspFVector3 *vec);
void sceGumPerspective(float fovy, float aspect, float r_near, float r_far);
void func_000C8144(float left, float right, float bottom, float top, float r_near, float r_far);
void sceGumLookAt(const ScePspFVector3 *eye, const ScePspFVector3 *center, const ScePspFVector3 *up);
ScePspFVector4 *sceGumProject(ScePspFVector4 *xyzq, const ScePspFVector3 *pos);
static ScePspFVector4 *_sceGumHomogeneousTransform(ScePspFVector4 *v0, const ScePspFMatrix4 *m, const ScePspFVector3 *v1);
static void _sceGumSetMatrix(int n);
void sceGumUpdateMatrix(void);
void func_000C97DC(SceGumContext *ctx);
void func_000C985C(SceGumContext *ctx);
void func_000C98DC(float angle);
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
	ScePspFMatrix4 *c = D_00105BCC;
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

void sceGumSetMatrixStack(ScePspFMatrix4 *m, int proj, int view, int world, int tex);
void sceGumLoadIdentity(void);
void func_000C75A0(const ScePspFVector3 *vec);
void func_000C79CC(const ScePspFVector3 *vec);
void sceGumPerspective(float fovy, float aspect, float r_near, float r_far);
void func_000C8144(float left, float right, float bottom, float top,
			float r_near, float r_far);
void sceGumLookAt(const ScePspFVector3 *eye, const ScePspFVector3 *center,
					const ScePspFVector3 *up);
ScePspFVector4 *sceGumProject(ScePspFVector4 *xyzq, const ScePspFVector3 *pos);
void sceGumSetCurMatrix(void);
void func_000C98DC(float angle);
void sceGumRotateY(float angle);
void sceGumRotateZ(float angle);










typedef struct { int D_00105BC8; ScePspFMatrix4 *D_00105BCC; MATRIX_STACK D_00105BD0[4]; int D_00105C00[4]; } _SceGumContext;



















void sceGumUpdateMatrix(void) {
    __checkUpdate();
}

void func_000C97DC(SceGumContext *ctx)
{
	int i;
	_SceGumContext *cp = (_SceGumContext *)ctx;
	cp->D_00105BC8 = D_00105BC8;
	cp->D_00105BCC = D_00105BCC;
	for (i = 0; i < 4; i++) {
		cp->D_00105BD0[i].top = D_00105BD0[i].top;
		cp->D_00105BD0[i].bottom = D_00105BD0[i].bottom;
		cp->D_00105BD0[i].cur = D_00105BD0[i].cur;
		cp->D_00105C00[i] = D_00105C00[i];
	}
}

void func_000C985C(SceGumContext *ctx)
{
	int i;
	const _SceGumContext *cp = (const _SceGumContext *)ctx;
	D_00105BC8 = cp->D_00105BC8;
	D_00105BCC = cp->D_00105BCC;
	for (i = 0; i < 4; i++) {
		D_00105BD0[i].top = cp->D_00105BD0[i].top;
		D_00105BD0[i].bottom = cp->D_00105BD0[i].bottom;
		D_00105BD0[i].cur = cp->D_00105BD0[i].cur;
		D_00105C00[i] = cp->D_00105C00[i];
	}
}

INCLUDE_ASM("nonmatchings/pafmini_282_libgum", func_000C98DC);

INCLUDE_ASM("nonmatchings/pafmini_282_libgum", sceGumRotateY);

INCLUDE_ASM("nonmatchings/pafmini_282_libgum", sceGumRotateZ);

void sceGumTranslate(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_00105BCC;
	ScePspFVector4 t;

	t.x = c->x.x * v->x + c->y.x * v->y + c->z.x * v->z;
	t.y = c->x.y * v->x + c->y.y * v->y + c->z.y * v->z;
	t.z = c->x.z * v->x + c->y.z * v->y + c->z.z * v->z;
	t.w = c->x.w * v->x + c->y.w * v->y + c->z.w * v->z;
	c->w.x += t.x;
	c->w.y += t.y;
	c->w.z += t.z;
	c->w.w += t.w;
	D_00105C00[D_00105BC8] = 1;
}

void sceGumScale(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_00105BCC;

	c->x.x *= v->x;
	c->x.y *= v->x;
	c->x.z *= v->x;
	c->y.x *= v->y;
	c->y.y *= v->y;
	c->y.z *= v->y;
	c->z.x *= v->z;
	c->z.y *= v->z;
	c->z.z *= v->z;
	D_00105C00[D_00105BC8] = 1;
}

void func_000CA430(const ScePspFMatrix4 *m)
{
 _sceGumMulMatrix(D_00105BCC, D_00105BCC, m);
 D_00105C00[D_00105BC8] = 1;
 return;
}

INCLUDE_ASM("nonmatchings/pafmini_282_libgum", func_000CA784);

void sceGumMatrixMode(int mode)
{
	D_00105BD0[D_00105BC8].cur = D_00105BCC;
	if (D_00105BD0[mode].cur != NULL) {
		D_00105BC8 = mode;
		D_00105BCC = D_00105BD0[D_00105BC8].cur;
	}
}

void sceGumPushMatrix(void)
{
	if (D_00105BCC + 1 < D_00105BD0[D_00105BC8].bottom) {
		D_00105BCC++;
		*D_00105BCC = *(D_00105BCC - 1);
	}
}

void sceGumPopMatrix(void)
{
	if (D_00105BCC != D_00105BD0[D_00105BC8].top) {
		D_00105BCC--;
		D_00105C00[D_00105BC8] = 1;
	}
}

void func_000CAC34(const ScePspFMatrix4 *m)
{
	*D_00105BCC = *m;
	D_00105C00[D_00105BC8] = 1;
}

void func_000CAC94(ScePspFMatrix4 *m)
{
	*m = *D_00105BCC;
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
		if (D_00105C00[i]) {
			D_00105BD0[D_00105BC8].cur = D_00105BCC;
			if (D_00105BD0[i].cur != NULL)
				sceGuSetMatrix(i, D_00105BD0[i].cur);
			D_00105C00[i] = 0;
		}
	}
}

INCLUDE_ASM("nonmatchings/pafmini_282_libgum", func_000CAF7C);

INCLUDE_ASM("nonmatchings/pafmini_282_libgum", func_000CAFE4);

#endif
