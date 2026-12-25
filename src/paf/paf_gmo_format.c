/* compiler[100]: 1.5.1 */
/* compiler[100]: 1.6.1 */
/* cflags[100]: -O2 */
/* SDK gmo_format.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_format.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_format.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool sceGmoModelCheckFileHeader( const void *buf, int size );
int sceGmoModelGetChunkCount( const void *buf, int size );
SceGmoChunk *sceGmoModelGetChunk( const void *buf, int size, int index );

_Bool func_00159390( const void *buf, int size )
{
 if ( buf == 0 ) return 0 ;
 if ( size > 0 && size < sizeof( SceGmoHeader ) + sizeof( SceGmoChunk ) ) {
  ;
  return 0 ;
 }
 SceGmoHeader *header = (SceGmoHeader *)buf ;
 if ( header->signature != (0x2e474d4f) ) {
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
s32 func_00115B60(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (__builtin_expect(arg0 != 0, 1)) {
        var_v1 = func_00159454(arg0 + 0x10, 3);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_format", func_00115B60);
#endif

#if FW_VERSION == 100
s32 func_0015941C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (__builtin_expect(arg0 != 0, 1)) {
        var_v1 = func_001594B8(arg0 + 0x10, 3);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_format", func_0015941C);
#endif
#endif
