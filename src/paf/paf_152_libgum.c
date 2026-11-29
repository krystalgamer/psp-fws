/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -frename-registers */
/* SDK libgum.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/spaceinvaders/libgum.c */
#include "common.h"

#if FW_VERSION == 152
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
extern int D_00161B6C;
extern ScePspFMatrix4 *D_00161B70;
extern MATRIX_STACK D_00161B74[4];
extern int D_00161BA4[4];

void func_00109630(const ScePspFVector3 *vec);
static ScePspFMatrix4 *_sceGumMulMatrix(ScePspFMatrix4 *m0, const ScePspFMatrix4 *m1, const ScePspFMatrix4 *m2);
void func_00109A5C(const ScePspFVector3 *vec);
void func_00109E78(float fovy, float aspect, float r_near, float r_far);
void func_0010A1D4_v152(float left, float right, float bottom, float top, float r_near, float r_far);
void func_0010A574(const ScePspFVector3 *eye, const ScePspFVector3 *center, const ScePspFVector3 *up);
ScePspFVector4 *func_0010AC24(ScePspFVector4 *xyzq, const ScePspFVector3 *pos);
static ScePspFVector4 *_sceGumHomogeneousTransform(ScePspFVector4 *v0, const ScePspFMatrix4 *m, const ScePspFVector3 *v1);
static void _sceGumSetMatrix(int n);
void func_0010ADE0(void);
void func_0010B478(SceGumContext *ctx);
void func_0010B4F8(SceGumContext *ctx);
void func_0010B578(float angle);
static void func_001653F4(void);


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
	ScePspFMatrix4 *c = D_00161B70;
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

void func_0011D80C(void);
void func_00109630(const ScePspFVector3 *vec);
void func_00109A5C(const ScePspFVector3 *vec);
void func_00109E78(float fovy, float aspect, float r_near, float r_far);
void func_0010A1D4_v152(float left, float right, float bottom, float top,
			float r_near, float r_far);
void func_0010A574(const ScePspFVector3 *eye, const ScePspFVector3 *center,
					const ScePspFVector3 *up);
ScePspFVector4 *func_0010AC24(ScePspFVector4 *xyzq, const ScePspFVector3 *pos);
void func_0010B578(float angle);
void sceGumRotateY(float angle);
void sceGumRotateZ(float angle);










typedef struct { int D_00161B6C; ScePspFMatrix4 *D_00161B70; MATRIX_STACK D_00161B74[4]; int D_00161BA4[4]; } _SceGumContext;



















void sceGumSetMatrixStack(ScePspFMatrix4 *m, int proj, int view, int world, int tex)
{
 D_00161B70 = ((void *)0);
 if (tex) {
  D_00161B74[3].top = &m[(proj+view+world)];
  D_00161B74[3].cur = &m[(proj+view+world)];
  D_00161B74[3].bottom = &m[(proj+view+world+tex)];
  D_00161B70 = D_00161B74[3].cur;
  D_00161B6C = 3;
  func_0011D80C();
  D_00161BA4[3] = 1;
 } else {
  D_00161B74[3].top = ((void *)0);
  D_00161B74[3].cur = ((void *)0);
  D_00161B74[3].bottom = ((void *)0);
  D_00161BA4[3] = 0;
 }
 if (world) {
  D_00161B74[2].top = &m[(proj+view)];
  D_00161B74[2].cur = &m[(proj+view)];
  D_00161B74[2].bottom = &m[(proj+view+world)];
  D_00161B70 = D_00161B74[2].cur;
  D_00161B6C = 2;
  func_0011D80C();
  D_00161BA4[2] = 1;
 } else {
  D_00161B74[2].top = ((void *)0);
  D_00161B74[2].cur = ((void *)0);
  D_00161B74[2].bottom = ((void *)0);
  D_00161BA4[2] = 0;
 }
 if (view) {
  D_00161B74[1].top = &m[proj];
  D_00161B74[1].cur = &m[proj];
  D_00161B74[1].bottom = &m[(proj+view)];
  D_00161B70 = D_00161B74[1].cur;
  D_00161B6C = 1;
  func_0011D80C();
  D_00161BA4[1] = 1;
 } else {
  D_00161B74[1].top = ((void *)0);
  D_00161B74[1].cur = ((void *)0);
  D_00161B74[1].bottom = ((void *)0);
  D_00161BA4[1] = 0;
 }
 if (proj) {
  D_00161B74[0].top = &m[0];
  D_00161B74[0].cur = &m[0];
  D_00161B74[0].bottom = &m[proj];
  D_00161B70 = D_00161B74[0].cur;
  D_00161B6C = 0;
  func_0011D80C();
  D_00161BA4[0] = 1;
 } else {
  D_00161B74[0].top = ((void *)0);
  D_00161B74[0].cur = ((void *)0);
  D_00161B74[0].bottom = ((void *)0);
  D_00161BA4[0] = 1;
 }
 D_00161B6C = 0;
 return;
}

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011D80C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109630);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109A5C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109E78);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010A1D4_v152);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010A574);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010AC24);

void sceGumSetCurMatrix(void)
{
	D_00161B74[D_00161B6C].cur = D_00161B70;
	if (D_00161B70 != NULL)
		sceGuSetMatrix(D_00161B6C, D_00161B70);
}

void func_0010ADE0(void) {
    func_001653F4();
}

void func_0010B478(SceGumContext *ctx)
{
	int i;
	_SceGumContext *cp = (_SceGumContext *)ctx;
	cp->D_00161B6C = D_00161B6C;
	cp->D_00161B70 = D_00161B70;
	for (i = 0; i < 4; i++) {
		cp->D_00161B74[i].top = D_00161B74[i].top;
		cp->D_00161B74[i].bottom = D_00161B74[i].bottom;
		cp->D_00161B74[i].cur = D_00161B74[i].cur;
		cp->D_00161BA4[i] = D_00161BA4[i];
	}
}

void func_0010B4F8(SceGumContext *ctx)
{
	int i;
	const _SceGumContext *cp = (const _SceGumContext *)ctx;
	D_00161B6C = cp->D_00161B6C;
	D_00161B70 = cp->D_00161B70;
	for (i = 0; i < 4; i++) {
		D_00161B74[i].top = cp->D_00161B74[i].top;
		D_00161B74[i].bottom = cp->D_00161B74[i].bottom;
		D_00161B74[i].cur = cp->D_00161B74[i].cur;
		D_00161BA4[i] = cp->D_00161BA4[i];
	}
}

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B578);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B8A8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_001690E8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00169128);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumRotateZ);

INCLUDE_RODATA("nonmatchings/paf_152_libgum", D_00122B84);

void sceGumTranslate(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_00161B70;
	ScePspFVector4 t;

	t.x = c->x.x * v->x + c->y.x * v->y + c->z.x * v->z;
	t.y = c->x.y * v->x + c->y.y * v->y + c->z.y * v->z;
	t.z = c->x.z * v->x + c->y.z * v->y + c->z.z * v->z;
	t.w = c->x.w * v->x + c->y.w * v->y + c->z.w * v->z;
	c->w.x += t.x;
	c->w.y += t.y;
	c->w.z += t.z;
	c->w.w += t.w;
	D_00161BA4[D_00161B6C] = 1;
}

void sceGumScale(const ScePspFVector3 *v)
{
	ScePspFMatrix4 *c = D_00161B70;

	c->x.x *= v->x;
	c->x.y *= v->x;
	c->x.z *= v->x;
	c->y.x *= v->y;
	c->y.y *= v->y;
	c->y.z *= v->y;
	c->z.x *= v->z;
	c->z.y *= v->z;
	c->z.z *= v->z;
	D_00161BA4[D_00161B6C] = 1;
}

void func_0010C0CC(const ScePspFMatrix4 *m)
{
 _sceGumMulMatrix(D_00161B70, D_00161B70, m);
 D_00161BA4[D_00161B6C] = 1;
 return;
}

void func_0011E438(int mode)
{
	D_00161B74[D_00161B6C].cur = D_00161B70;
	if (D_00161B74[mode].cur != NULL) {
		D_00161B6C = mode;
		D_00161B70 = D_00161B74[D_00161B6C].cur;
	}
}

void sceGumPushMatrix(void)
{
	if (D_00161B70 + 1 < D_00161B74[D_00161B6C].bottom) {
		D_00161B70++;
		*D_00161B70 = *(D_00161B70 - 1);
	}
}

void sceGumPopMatrix(void)
{
	if (D_00161B70 != D_00161B74[D_00161B6C].top) {
		D_00161B70--;
		D_00161BA4[D_00161B6C] = 1;
	}
}

void sceGumLoadMatrix(const ScePspFMatrix4 *m)
{
	*D_00161B70 = *m;
	D_00161BA4[D_00161B6C] = 1;
}

void func_0010C5AC(ScePspFMatrix4 *m)
{
	*m = *D_00161B70;
}

void sceGumDrawArray(int prim, int type, int count, const void *idx, const void *p)
{
 func_001653F4();
 func_0011ADA8(prim, type, count, idx, p);
 return;
}

void func_00165280(int prim, int type, int n_verts, int n_prims, const void *idx, const void *p)
{
 func_001653F4();
 func_0015F3E4(prim, type, n_verts, n_prims, idx, p);
 return;
}

void sceGumDrawBezier(int type, int ucount, int vcount, const void *idx, const void *p)
{
 func_001653F4();
 func_0011AF64(type, ucount, vcount, idx, p);
 return;
}

void func_00165368(int type, int ucount, int vcount, int uflag,
     int vflag, const void *idx, const void *p)
{
 func_001653F4();
 func_0015F644(type, ucount, vcount, uflag, vflag, idx, p);
 return;
}

static void func_001653F4(void)
{
	int i;

	for (i = 0; i < 4; i++) {
		if (D_00161BA4[i]) {
			D_00161B74[D_00161B6C].cur = D_00161B70;
			if (D_00161B74[i].cur != NULL)
				sceGuSetMatrix(i, D_00161B74[i].cur);
			D_00161BA4[i] = 0;
		}
	}
}

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010BEEC);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165520);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011E914);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C2B4);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C400);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C460);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011EBC8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011EBFC);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011F28C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165DC4);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165E34);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C8B0);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165E9C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00165F04);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011EE60);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C9E8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CA84);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CB08);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CB68);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CBC8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CC0C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CC44);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CC80);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010AE58);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011F664);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010CE7C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011F8F8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011FA3C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011FCD8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_001201F0);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegExit);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegOpenRegistry);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegCloseRegistry);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegRemoveRegistry);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegOpenCategory);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegCloseCategory);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegFlushRegistry);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegFlushCategory);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegCreateKey);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegSetKeyValue);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegGetKeyInfo);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegGetKeyValue);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegGetKeysNum);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegGetKeys);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceRegRemoveCategory);

#endif
