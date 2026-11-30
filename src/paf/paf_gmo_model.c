/* compiler[100]: 1.6.1 */
/* cflags[100]: -O2 */
/* SDK gmo_model.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_model.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_model.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

/* __psp_libinfo__ (the encoded library record) stays in the asm rodata */
#define g_identity D_001A4C20

void func_0015348C( SceGmoModel *model, float step ) ;

extern mat4 g_identity;

SceGmoModel *sceGmoModelCreate( SceGmoChunk *chunk );
SceGmoModel *sceGmoModelDuplicate( SceGmoModel *model, int flags );
_Bool func_00152608( SceGmoModel *model, const void *buf, int size, int index );
_Bool func_001526A8( SceGmoModel *model, SceGmoChunk *chunk );
void func_00152A7C( SceGmoModel *model );
void func_00152C00( SceGmoModel *model, float step );
void func_00152CB8( SceGmoModel *model );
void sceGmoModelDraw( SceGmoModel *model );
void func_00152E8C( SceGmoModel *model, int index, float delay );
SceGmoBone *func_00153194( SceGmoModel *model, int index, SceGmoBone *bone, int flags );
SceGmoPart *func_0015322C( SceGmoModel *model, int index, SceGmoPart *part, int flags );
SceGmoMaterial *func_001532C4( SceGmoModel *model, int index, SceGmoMaterial *material, int flags );
SceGmoTexture *func_0015335C( SceGmoModel *model, int index, SceGmoTexture *texture, int flags );
SceGmoMotion *func_001533F4( SceGmoModel *model, int index, SceGmoMotion *motion, int flags );
void func_0015348C( SceGmoModel *model, float step );

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00151EE4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152108);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015215C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152608);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_001526A8);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152A7C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152C00);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152CB8);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152D54);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152E28);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152E80);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152E8C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152EC0);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152ED4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152F40);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152F64);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152F88);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152F9C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152FC0);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152FD4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152FF8);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015301C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153040);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153054);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153068);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015307C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153090);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_001530A4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_001530D4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153104);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153134);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153164);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153194);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015322C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_001532C4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015335C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_001533F4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015348C);

INCLUDE_RODATA("nonmatchings/paf_gmo_model", D_001A1EDC);

INCLUDE_RODATA("nonmatchings/paf_gmo_model", D_00136518);
#endif
