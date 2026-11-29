/* compiler[152,201,250,260]: 1.5.1 */
/* cflags[152,201,250,260]: -O2 */
/* SDK gim_private.o (cc1 1.5.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gim_private.c */
#include "common.h"

#if FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
/* SDK gim_picture library: devkit 0.6.0's src/gim_picture/gim_private.c, preprocessed (macros expanded) */
#include "paf_gim_private.h"



int func_0015D9E8( SceGimChunk *chunk, int type )
{
 int count = 0 ;
 SceGimChunk *end = SCEGIM_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGIM_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGIM_CHUNK_NEXT( chunk ) ) {
  if ( type == 0 || SCEGIM_CHUNK_TYPE( chunk ) == type ) {
   count ++ ;
  }
 }
 return count ;
}

SceGimChunk *func_0015DA34( SceGimChunk *chunk, int type, int index )
{
 SceGimChunk *end = SCEGIM_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGIM_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGIM_CHUNK_NEXT( chunk ) ) {
  if ( type == 0 || SCEGIM_CHUNK_TYPE( chunk ) == type ) {
   if ( -- index == -1 ) return chunk ;
  }
 }
 return 0 ;
}
#endif
