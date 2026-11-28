/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* SDK libgmo_model gmo_texture.o (psp-gcc 1.5.1.internal), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_texture.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_texture.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"














SceGmoTexture *func_00157F90( SceGmoChunk *chunk )
{
 SceGmoTexture *texture = (SceGmoTexture *)func_00151DB4( sizeof( SceGmoTexture ) ) ;
 if ( texture == 0 ) {
  ;
  return 0 ;
 }
 func_0015A0E4( &( texture->m_base ) ) ;
 texture->m_picture = 0 ;
 texture->m_reference = 1 ;
 texture->m_flags = 0 ;

 if ( chunk != 0 && !func_00158158( texture, chunk ) ) {
  func_00158018( texture ) ;
  return 0 ;
 }
 return texture ;
}

void func_00158018( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 if ( -- texture->m_reference == 0 ) {
  func_001582AC( texture ) ;
  func_0015A118( &( texture->m_base ) ) ;
  func_00151E1C( texture ) ;
 }
}

INCLUDE_ASM("nonmatchings/paf_gmo_texture", func_0015806C);

INCLUDE_ASM("nonmatchings/paf_gmo_texture", func_00158158);

void func_001582AC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = 0 ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_texture", func_001582DC);

void func_001582FC( SceGmoTexture *texture, SceGmoModel *model )
{
 if ( texture == 0 ) return ;
 SceGimPicture *picture = texture->m_picture ;
 func_0015BEC4( picture ) ;
 func_00159C00( (rect *)func_0015ACAC( picture ) ) ;
}

void func_00158338( SceGmoTexture *texture, SceGmoModel *parent )
{
 if ( texture == 0 ) return ;
 func_0015A1E8( &( texture->m_base ), (SceGmoSubject *)parent ) ;
}

SceGmoModel *func_00158358( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return (SceGmoModel *)sceGmoBaseGetParent( &( texture->m_base ) ) ;
}

void func_0015836C( SceGmoTexture *texture, SceGimPicture *picture, int flags )
{
 if ( texture == 0 ) return ;
 if ( picture == texture->m_picture ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = func_0015A630( picture, flags ) ;
}

SceGimPicture *func_001583CC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return texture->m_picture ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_texture", func_001583E0);

#endif
