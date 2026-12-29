/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 -fno-merge-constants */
/* SDK gmo_model.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_model.c */
#include "common.h"

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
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

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00151EE4);

void func_00152108( SceGmoModel *model )
{
 if ( model == 0 ) return ;
 if ( -- model->m_reference == 0 ) {
  func_00152A7C( model ) ;
  func_0015A118( &( model->m_base ) ) ;
  func_00151E1C( model ) ;
 }
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_0015215C);

_Bool func_00152608( SceGmoModel *model, const void *buf, int size, int index )
{
 if ( model == 0 ) return 0 ;
 if ( buf == 0 ) return 0 ;

 if ( !func_00159390( buf, size ) ) return 0 ;

 SceGmoChunk *chunk = func_0015941C( buf, size, index ) ;
 if ( chunk == 0 ) {
  ;
  return 0 ;
 }
 ;
 return func_001526A8( model, chunk ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_001526A8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152A7C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152C00);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152CB8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152D54);

void func_00152E28( SceGmoModel *model, const mat4 *m )
{
 if ( model == 0 ) return ;
 if ( m == 0 ) m = &g_identity ;
 model->m_world_matrix = *m ;
}

const mat4 *func_00152E80( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return &( model->m_world_matrix ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152E8C);

int func_00152EC0( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_current_motion ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152ED4);

#if FW_VERSION == 152
void *func_00152F40( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & 8 ) ) return 0 ;
 return (char *)model + 0x100 ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152F40);
#endif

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

const vec3 *func_00152FD4( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_BOUNDING_BOX ) ) return 0 ;
 return model->m_bounding_box ;
}

const mat4 *func_00152FF8( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_VERTEX_OFFSET ) ) return 0 ;
 return &( model->m_vertex_offset ) ;
}

const rect *func_0015301C( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_TEXCOORD_OFFSET ) ) return 0 ;
 return &( model->m_texcoord_offset ) ;
}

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

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00153194);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_0015322C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_001532C4);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_0015335C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_001533F4);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_0015348C);

#if FW_VERSION != 152
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_model", D_001A1EDC);

INCLUDE_RODATA("nonmatchings/paf_lib_gmo_model", D_00136518);
#endif
#endif
