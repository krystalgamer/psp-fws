/* compiler[152]: 1.5.1 */
/* cflags[152]: -O2 */
/* SDK libgum.o (cc1 1.5.1), after psp-compiler-ground decomp_src/UTST99332/graphics_basic/libgum.c */
#include "common.h"

#if FW_VERSION == 152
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
void func_0011ADA8(int prim, int vtype, int count, const void *indices, const void *vertices);
void func_0015F3E4(int prim, int vtype, int count, int n, const void *indices, const void *vertices);
void func_0011AF64(int vtype, int ucount, int vcount, const void *indices, const void *vertices);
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












INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumSetMatrixStack);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011D80C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109630);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109A5C);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00109E78);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010A1D4_v152);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010A574);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010AC24);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumSetCurMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010ADE0);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B478);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B4F8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B578);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010B8A8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_001690E8);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_00169128);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumRotateZ);

INCLUDE_RODATA("nonmatchings/paf_152_libgum", D_00122B84);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumTranslate);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumScale);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C0CC);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0011E438);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgum", sceGumLoadMatrix);

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_0010C5AC);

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

INCLUDE_ASM("nonmatchings/paf_152_libgum", func_001653F4);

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
