/* compiler[280]: 1.6.1 */
/* cflags[280]: -O2 */
/* SDK gmo_part.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_part.c */
#include "common.h"

#if FW_VERSION == 280
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_part.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

void func_00155DFC( SceGmoMesh *mesh ) ;
void func_00155F34( SceGmoPart *part ) ;
_Bool func_00155F54( int index ) ;
void draw_arrays( SceGmoDrawArrays *cmd ) ;
void draw_b_spline( SceGmoDrawBSpline *cmd ) ;
void draw_rect_patch( SceGmoDrawRectPatch *cmd ) ;
void func_0015615C( SceGmoDrawRectMesh *cmd ) ;

extern SceGmoPart *D_001D7798;
extern SceGmoArraysHeader *D_001D779C;
extern int D_001D77A0;

_Bool func_001557B0( SceGmoPart *part, SceGmoChunk *chunk );
void func_00155A78( SceGmoPart *part, SceGmoModel *parent );
SceGmoModel *func_00155A98( SceGmoPart *part );
int func_00155AAC( SceGmoPart *part );
int func_00155AC0( SceGmoPart *part );
SceGmoMesh *func_00155AD4( SceGmoPart *part, int index );
SceGmoChunk *func_00155B04( SceGmoPart *part, int index );
SceGmoMesh *func_00155B34( SceGmoChunk *chunk );
void func_00155BC0( SceGmoMesh *mesh );
SceGmoMesh *sceGmoMeshDuplicate( SceGmoMesh *mesh, int flags );
_Bool func_00155C2C( SceGmoMesh *mesh, SceGmoChunk *chunk );
void func_001576E8( SceGmoMesh *mesh );
void func_00155D20( SceGmoMesh *mesh, SceGmoModel *model, SceGmoBone *bone, SceGmoPart *part );
void func_00155DFC( SceGmoMesh *mesh );
void func_00155F34( SceGmoPart *part );
_Bool func_00155F54( int index );
void draw_arrays( SceGmoDrawArrays *cmd );
void draw_b_spline( SceGmoDrawBSpline *cmd );
void func_0015615C( SceGmoDrawRectMesh *cmd );
void draw_rect_patch( SceGmoDrawRectPatch *cmd );

























SceGmoPart *func_001556A4( SceGmoChunk *chunk )
{
 SceGmoPart *part = (SceGmoPart *)func_00151DB4( sizeof( SceGmoPart ) ) ;
 if ( part == 0 ) {
  ;
  return 0 ;
 }
 func_0015A0E4( &( part->m_base ) ) ;
 part->m_chunk = 0 ;
 part->m_reference = 1 ;
 part->m_flags = 0 ;

 part->m_meshes = 0 ;
 part->m_arrays = 0 ;
 part->m_n_meshes = 0 ;
 part->m_n_arrays = 0 ;

 if ( chunk != 0 && !func_001557B0( part, chunk ) ) {
  func_0015573C( part ) ;
  return 0 ;
 }
 return part ;
}

void func_0015573C( SceGmoPart *part )
{
 if ( part == 0 ) return ;
 if ( -- part->m_reference == 0 ) {
  func_00155938( part ) ;
  func_0015A118( &( part->m_base ) ) ;
  func_00151E1C( part ) ;
 }
}

SceGmoPart *func_00155790( SceGmoPart *part, int flags )
{

 if ( part == 0 ) return 0 ;
 part->m_reference ++ ;
 return part ;
}

INCLUDE_ASM("nonmatchings/paf_280_gmo_part", func_001557B0);

void func_00155938( SceGmoPart *part )
{
 if ( part == 0 ) return ;

 SceGmoChunk *chunk = part->m_chunk ;
 if ( chunk != 0 ) {
  if ( -- chunk->type == 0 ) func_00151E44( chunk ) ;
  part->m_chunk = 0 ;
 }
 { int i ; for ( i = 0 ; i < part->m_n_meshes ; i ++ ) {
  func_00155BC0( part->m_meshes[ i ] ) ;
 } }

 func_00151E1C( part->m_meshes ) ;
 func_00151E1C( part->m_arrays ) ;
 part->m_meshes = 0 ;
 part->m_arrays = 0 ;
 part->m_n_meshes = 0 ;
 part->m_n_arrays = 0 ;
}

void func_001559EC( SceGmoPart *part, SceGmoModel *model, SceGmoBone *bone )
{
 if ( part == 0 ) return ;

 SceGmoSubject *parent = sceGmoBaseGetParent( &( part->m_base ) ) ;
 if ( parent != 0 ) model = (SceGmoModel *)parent ;

 { int i ; for ( i = 0 ; i < part->m_n_meshes ; i ++ ) {
  func_00155D20( part->m_meshes[ i ], model, bone, part ) ;
 } }
}

#endif
