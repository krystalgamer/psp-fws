/* compiler[100]: 1.5.1 */
/* compiler[100]: 1.6.1 */
/* cflags[100]: -O2 */
/* SDK gmo_model.o (cc1 1.6.1): Draw / SetWorldMatrix are built -O2 (rest of the unit is -Os) */
#include "common.h"

#if FW_VERSION == 100
#include "paf_gmo_private.h"

extern mat4 D_001A4C20;

void func_001596BC( void ) ;
void func_001599D4( int mask, int bits ) ;
void func_00159A6C( const void *offs ) ;
void func_00159C70( int a, const void *b ) ;
void func_0015977C( void ) ;
void func_0015406C( SceGmoBone *bone, SceGmoModel *model ) ;
s32 func_0011E438( s32 mode ) ;
void func_00169128( void ) ;
#endif

#if FW_VERSION < 200
void func_00152D54( SceGmoModel *model )
{
 if ( model == 0 ) return ;

 func_00169128() ;

 func_001596BC() ;
 func_001599D4( model->m_enable_mask, model->m_enable_bits ) ;
 if ( model->m_flags & SCEGMO_MODEL_HAS_TEXCOORD_OFFSET ) {
  func_00159A6C( &( model->m_texcoord_offset ) ) ;
 }
 if ( model->m_flags & 8 ) {
  func_00159C70( 0, (char *)model + 0x100 ) ;
 }
 { int i ; for ( i = 0 ; i < model->m_n_bones ; i ++ ) {
  func_0015406C( model->m_bones[ i ], model ) ;
 } }
 func_0015977C() ;

 func_0011E438( 2 ) ;
 sceGumSetCurMatrix() ;
}

void func_00152E28( SceGmoModel *model, const mat4 *m )
{
 if ( model == 0 ) return ;
 if ( m == 0 ) m = &D_001A4C20 ;
 model->m_world_matrix = *m ;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_model_draw", func_00152D54);

INCLUDE_ASM("nonmatchings/paf_gmo_model_draw", func_00152E28);
#endif
