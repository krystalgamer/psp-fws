/* compiler[100]: 1.5.1 */
/* compiler[100]: 1.6.1 */
/* cflags[100]: -Os -fno-merge-constants */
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
void func_00158B24( SceGmoMotion *motion, float frame );
void func_00152E8C( SceGmoModel *model, int index, float delay );
SceGmoBone *func_00153194( SceGmoModel *model, int index, SceGmoBone *bone, int flags );
SceGmoPart *func_0015322C( SceGmoModel *model, int index, SceGmoPart *part, int flags );
SceGmoMaterial *func_001532C4( SceGmoModel *model, int index, SceGmoMaterial *material, int flags );
SceGmoTexture *func_0015335C( SceGmoModel *model, int index, SceGmoTexture *texture, int flags );
SceGmoMotion *func_001533F4( SceGmoModel *model, int index, SceGmoMotion *motion, int flags );
void func_0015348C( SceGmoModel *model, float step );

void func_00152A7C( SceGmoModel *model )
{
 if ( model == 0 ) return ;

 { int i ; for ( i = 0 ; i < model->m_n_bones ; i ++ ) {
  func_0015383C( model->m_bones[ i ] ) ;
 } }
  { int i ; for ( i = 0 ; i < model->m_n_parts ; i ++ ) {
  func_0015573C( model->m_parts[ i ] ) ;
 } }
 { int i ; for ( i = 0 ; i < model->m_n_materials ; i ++ ) {
  func_001564A0( model->m_materials[ i ] ) ;
 } }
 { int i ; for ( i = 0 ; i < model->m_n_textures ; i ++ ) {
  func_00158018( model->m_textures[ i ] ) ;
 } }
 { int i ; for ( i = 0 ; i < model->m_n_motions ; i ++ ) {
  func_001584C8( model->m_motions[ i ] ) ;
 } }
 func_00151E1C( model->m_bones ) ;
 func_00151E1C( model->m_parts ) ;
 func_00151E1C( model->m_materials ) ;
 func_00151E1C( model->m_textures ) ;
 func_00151E1C( model->m_motions ) ;
 model->m_bones = 0 ;
 model->m_parts = 0 ;
 model->m_materials = 0 ;
 model->m_textures = 0 ;
 model->m_motions = 0 ;
 model->m_n_bones = 0 ;
 model->m_n_parts = 0 ;
 model->m_n_materials = 0 ;
 model->m_n_textures = 0 ;
 model->m_n_motions = 0 ;

 model->m_flags = 0 ;
}

void func_00158854( SceGmoMotion *motion, SceGmoModel *model, float step );
void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step );

void func_00152C00( SceGmoModel *model, float step )
{
 if ( model == 0 ) return ;

 func_0015348C( model, step ) ;

 { int i ; for ( i = 0 ; i < model->m_n_motions ; i ++ ) {
  func_00158854( model->m_motions[ i ], model, step ) ;
 } }
 { int i ; for ( i = 0 ; i < model->m_n_textures ; i ++ ) {
  func_001582DC( model->m_textures[ i ], model, step ) ;
 } }
}

void func_00152CB8( SceGmoModel *model )
{
 if ( model == 0 ) return ;

 { int i ; for ( i = 0 ; i < model->m_n_bones ; i ++ ) {
  func_00154020( model->m_bones[ i ], model ) ;
 } }
 { int i ; for ( i = 0 ; i < model->m_n_materials ; i ++ ) {
  func_00156A74( model->m_materials[ i ], model ) ;
 } }
}
#endif
