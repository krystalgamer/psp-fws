/* compiler[200v2]: 1.5.1 */
/* cflags[200v2]: -O2 */
/* SDK libgum.o (cc1 1.5.1), after psp-compiler-ground decomp_src/UTST99332/graphics_basic/libgum.c */
#include "common.h"

#if FW_VERSION == 200
#include "common.h"

/* sinf, cosf and sqrtf are not declared: the builtins (pure, sqrtf inline) */

typedef struct ScePspFVector3 { float x, y, z; } ScePspFVector3;
typedef struct ScePspFVector4 { float x, y, z, w; } ScePspFVector4;
typedef struct ScePspFMatrix4 { ScePspFVector4 x, y, z, w; } ScePspFMatrix4;

typedef struct {
	ScePspFMatrix4 *top;
	ScePspFMatrix4 *bottom;
	ScePspFMatrix4 *cur;
} SceGumStack;

typedef struct {
	int cur_matrix;
	ScePspFMatrix4 *cur_stack;
	SceGumStack mat_stack[4];
	int update[4];
} SceGumContext;

void sceGuSetMatrix(int type, const ScePspFMatrix4 *matrix);
void sceGuDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices);
void func_0015F3E4(int prim, int vtype, int count, int n, const void *indices, const void *vertices);
void sceGuDrawBezier(int vtype, int ucount, int vcount, const void *indices, const void *vertices);
void func_0015F644(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices);

extern int cur_matrix;
extern ScePspFMatrix4 *cur_stack;
extern SceGumStack mat_stack[4];
extern int update[4];

void sceGumLoadIdentity(void);

void __mulMatrix(ScePspFMatrix4 *d, const ScePspFMatrix4 *a, const ScePspFMatrix4 *b);
void __setMatrix(int type);
void func_001653F4(void);
void sceGumSetMatrixStack(ScePspFMatrix4 *m, int proj, int view, int world, int tex);
void sceGumSetCurMatrix(void);
void sceGumUpdateMatrix(void);
void sceGumLoadContext(const SceGumContext *context);
void sceGumStoreContext(SceGumContext *context);
void sceGumLoadIdentity(void);
void sceGumRotateX(float angle);
void sceGumRotateY(float angle);
void sceGumRotateZ(float angle);
void sceGumRotateXYZ(const ScePspFVector3 *v);
void sceGumRotateZYX(const ScePspFVector3 *v);
void sceGumTranslate(const ScePspFVector3 *v);
void sceGumScale(const ScePspFVector3 *v);
void sceGumMultMatrix(const ScePspFMatrix4 *m);
void sceGumPerspective(float fovy, float aspect, float r_near, float r_far);
void sceGumOrtho(float left, float right, float bottom, float top, float near, float far);
void sceGumLookAt(const ScePspFVector3 *eye, const ScePspFVector3 *center,
					const ScePspFVector3 *up);
void sceGumMatrixMode(int mode);
void sceGumPushMatrix(void);
void sceGumPopMatrix(void);
void sceGumLoadMatrix(const ScePspFMatrix4 *m);
void sceGumStoreMatrix(ScePspFMatrix4 *m);
void sceGumDrawArray(int prim, int vtype, int count, const void *indices, const void *vertices);



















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












void func_00165280(int prim, int vtype, int count, int n, const void *indices, const void *vertices)
{
	func_001653F4();
	func_0015F3E4(prim, vtype, count, n, indices, vertices);
}

void sceGumDrawBezier(int vtype, int ucount, int vcount, const void *indices, const void *vertices)
{
	func_001653F4();
	sceGuDrawBezier(vtype, ucount, vcount, indices, vertices);
}

void func_00165368(int vtype, int ucount, int vcount, int uedge, int vedge, const void *indices, const void *vertices)
{
	func_001653F4();
	func_0015F644(vtype, ucount, vcount, uedge, vedge, indices, vertices);
}

#endif
