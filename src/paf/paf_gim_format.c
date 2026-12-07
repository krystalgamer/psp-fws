/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* SDK gim_format.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gim_format.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gim_picture library: devkit 0.6.0's src/gim_picture/gim_format.c, preprocessed (macros expanded) */
#include "paf_gim_private.h"

_Bool sceGimPictureCheckFileHeader( const void *buf, int size );
int sceGimPictureGetChunkCount( const void *buf, int size );
SceGimChunk *sceGimPictureGetChunk( const void *buf, int size, int index );

_Bool func_0015D924( const void *buf, int size )
{
 if ( buf == 0 ) return 0 ;
 if ( size > 0 && size < sizeof( SceGimHeader ) + sizeof( SceGimChunk ) ) {
  ;
  return 0 ;
 }
 SceGimHeader *header = (SceGimHeader *)buf ;
 if ( header->signature != (0x2e47494d) ) {
  ;
  return 0 ;
 }
 if ( header->version != (0x312e3030) ) {
  ;
  return 0 ;
 }
 if ( header->style != (0x00505350) ) {
  ;
  return 0 ;
 }
 return 1 ;
}

#if FW_VERSION == 100
s32 func_00119768(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (__builtin_expect(arg0 != 0, 1)) {
        var_v1 = func_0015D9E8(arg0 + 0x10, 3);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_gim_format", func_00119768);
#endif

#if FW_VERSION == 100
s32 func_0015D9B0(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (__builtin_expect(arg0 != 0, 1)) {
        var_v1 = func_0015DA34(arg0 + 0x10, 3);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_gim_format", func_0015D9B0);
#endif
#endif
