/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* SDK libgmo_model gmo_part.o (psp-gcc 1.5.1.internal), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_part.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_part.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

void func_00155DFC( SceGmoMesh *mesh ) ;
void func_00155F34( SceGmoPart *part ) ;
_Bool func_00155F54( int index ) ;
void func_00155FD0( SceGmoDrawArrays *cmd ) ;
void func_00156060( SceGmoDrawBSpline *cmd ) ;
void func_001562A4( SceGmoDrawRectPatch *cmd ) ;
void func_0015615C( SceGmoDrawRectMesh *cmd ) ;

extern SceGmoPart *D_001D7798;
extern SceGmoArraysHeader *D_001D779C;
extern int D_001D77A0;


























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

_Bool func_001557B0( SceGmoPart *part, SceGmoChunk *chunk )
{
 if ( part == 0 ) return 0 ;
 if ( chunk == 0 ) return 0 ;

 func_00155938( part ) ;

 if ( !func_00159658( &( part->m_chunk ), chunk, SCEGMO_CHUNK_SIZE( chunk ) ) ) {
  ;
  return 0 ;
 }
 chunk = part->m_chunk ;
 chunk->type = 1 ;

 int n_meshes = func_00159454( chunk, SCEGMO_MESH ) ;
 int n_arrays = func_00159454( chunk, SCEGMO_ARRAYS ) ;
 if ( !func_0015952C( &( part->m_meshes ), n_meshes * sizeof( void * ) )
   || !func_0015952C( &( part->m_arrays ), n_arrays * sizeof( void * ) ) ) {
  ;
  return 0 ;
 }

 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
      case SCEGMO_MESH : {
   SceGmoMesh *mesh = func_00155B34( chunk ) ;
   if ( mesh == 0 ) return 0 ;
   part->m_meshes[ part->m_n_meshes ++ ] = mesh ;
   break ;
      }
      case SCEGMO_ARRAYS : {
   part->m_arrays[ part->m_n_arrays ++ ] = chunk ;
   break ;
      }
  }
 }
 return 1 ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_part", func_00155938);

INCLUDE_ASM("nonmatchings/paf_gmo_part", func_001559EC);

#endif
