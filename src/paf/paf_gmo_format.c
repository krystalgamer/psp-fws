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

INCLUDE_ASM("nonmatchings/paf_gmo_format", func_00159390);

INCLUDE_ASM("nonmatchings/paf_gmo_format", func_00115B60);

INCLUDE_ASM("nonmatchings/paf_gmo_format", func_0015941C);
#endif
