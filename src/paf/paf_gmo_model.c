/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* SDK libgmo_model gmo_model.o (psp-gcc 1.5.1.internal), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_model.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_model.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

/* __psp_libinfo__ (the encoded library record) stays in the asm rodata */
#define g_identity D_001A4C20

void func_0015348C( SceGmoModel *model, float step ) ;

extern mat4 g_identity;






































INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00151EE4);

void func_00152108( SceGmoModel *model )
{
 if ( model == 0 ) return ;
 if ( -- model->m_reference == 0 ) {
  func_00152A7C( model ) ;
  func_0015A118( &( model->m_base ) ) ;
  func_00151E1C( model ) ;
 }
}

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015215C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152608);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_001526A8);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152A7C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152C00);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152CB8);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152D54);

void func_00152E28( SceGmoModel *model, const mat4 *m )
{
 if ( model == 0 ) return ;
 if ( m == 0 ) m = &g_identity ;
 model->m_world_matrix = *m ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152E80);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152E8C);

int func_00152EC0( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_current_motion ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152ED4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152F40);

void func_00152F64( SceGmoModel *model, int bits, int value )
{
 if ( model == 0 ) return ;
 model->m_enable_bits &= ~bits ;
 model->m_enable_bits |= ( bits & value ) ;
}

int func_00152F88( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_enable_bits ;
}

void func_00152F9C( SceGmoModel *model, int mask, int value )
{
 if ( model == 0 ) return ;
 model->m_enable_mask &= ~mask ;
 model->m_enable_mask |= ( mask & value ) ;
}

int func_00152FC0( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_enable_mask ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152FD4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00152FF8);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015301C);

int func_00153040( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_bones ;
}

int func_00153054( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_parts ;
}

int func_00153068( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_materials ;
}

int func_0015307C( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_textures ;
}

int func_00153090( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_motions ;
}

SceGmoBone *func_001530A4( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_bones ) return 0 ;
 return model->m_bones[ index ] ;
}

SceGmoPart *func_001530D4( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_parts ) return 0 ;
 return model->m_parts[ index ] ;
}

SceGmoMaterial *func_00153104( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_materials ) return 0 ;
 return model->m_materials[ index ] ;
}

SceGmoTexture *func_00153134( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_textures ) return 0 ;
 return model->m_textures[ index ] ;
}

SceGmoMotion *func_00153164( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_motions ) return 0 ;
 return model->m_motions[ index ] ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_00153194);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015322C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_001532C4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015335C);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_001533F4);

INCLUDE_ASM("nonmatchings/paf_gmo_model", func_0015348C);

INCLUDE_RODATA("nonmatchings/paf_gmo_model", D_001A1EDC);

INCLUDE_RODATA("nonmatchings/paf_gmo_model", D_00136518);

#endif
