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

INCLUDE_ASM("nonmatchings/paf_gim_format", func_0015D924);

INCLUDE_ASM("nonmatchings/paf_gim_format", func_00119768);

INCLUDE_ASM("nonmatchings/paf_gim_format", func_0015D9B0);
#endif
