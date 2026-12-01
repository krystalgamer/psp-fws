/* compiler[270,271,280]: 1.5.1 */
/* cflags[270,271,280]: -O2 */
/* SDK gim_private.o (cc1 1.5.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gim_private.c */
#include "common.h"

#if FW_VERSION >= 270 && FW_VERSION < 282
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

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015DA94);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015DABC);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015DC94);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_00106BC0);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_00106BEC);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015DE14);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001A2284);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_00124FE8);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001247D8);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001247F8);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_00124818);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001A2958);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001A299C);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuInit);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuTerm);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001A29C8);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001A2A08);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001A04CC);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001A0524);

INCLUDE_RODATA("nonmatchings/paf_lib3_gim_private", D_001A057C);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuStart);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuSetDither);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuFinish);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuFinishId);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuCallMode);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_00107368);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015D010);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015E5D8);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuCallList);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_00155F6C);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_00156010);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_00156044);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_00156054);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuSync);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuEnable);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuDisable);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015EEC8);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015EED4);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015D95C);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuSetMatrix);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuDrawArray);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015F3E4);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuDrawBezier);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", func_0015F644);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuEndObject);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuDrawSprite);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuSpriteMode);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuCopyImage);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuClearColor);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuClearStencil);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuClearDepth);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuClear);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuDrawBuffer);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuDrawBufferList);

INCLUDE_ASM("nonmatchings/paf_lib3_gim_private", sceGuDepthBuffer);
#endif
