/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 */
/* SDK gmo_private.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_private.c */
#include "common.h"

#if FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_private.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"






int func_00159454( SceGmoChunk *chunk, int type )
{
 int count = 0 ;
 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  if ( type == 0 || SCEGMO_CHUNK_TYPE( chunk ) == type ) {
   count ++ ;
  }
 }
 return count ;
}

SceGmoChunk *func_001594B8( SceGmoChunk *chunk, int type, int index )
{
 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  if ( type == 0 || SCEGMO_CHUNK_TYPE( chunk ) == type ) {
   if ( -- index == -1 ) return chunk ;
  }
 }
 return 0 ;
}

_Bool func_0015952C( void *ptr_ptr, int size )
{
 void *ptr = *(void **)ptr_ptr ;
 if ( ptr != 0 ) {
  func_00151E1C( ptr ) ;
 }
 if ( size <= 0 ) {
  *(void **)ptr_ptr = 0 ;
  return 1 ;
 } else {
  ptr = func_00151DB4( size ) ;
  *(void **)ptr_ptr = ptr ;
  return ( ptr != 0 ) ;
 }
}

_Bool func_00159590( void *ptr_ptr, int size )
{
 void *ptr = *(void **)ptr_ptr ;
 if ( ptr != 0 ) {
  func_00151E44( ptr ) ;
 }
 if ( size <= 0 ) {
  *(void **)ptr_ptr = 0 ;
  return 1 ;
 } else {
  ptr = func_00151DE8( size ) ;
  *(void **)ptr_ptr = ptr ;
  return ( ptr != 0 ) ;
 }
}

_Bool func_001595F4( void *ptr_ptr, const void *src, int size )
{
 if ( !func_0015952C( ptr_ptr, size ) ) return 0 ;
 memcpy( *(void **)ptr_ptr, src, size ) ;
 return 1 ;
}

_Bool func_00159658( void *ptr_ptr, const void *src, int size )
{
 if ( !func_00159590( ptr_ptr, size ) ) return 0 ;
 memcpy( *(void **)ptr_ptr, src, size ) ;
 return 1 ;
}
#endif
