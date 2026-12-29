/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 */
/* SDK gmo_texture.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_texture.c */
#include "common.h"

#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_texture.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk );
int func_001583E0( SceGmoTexture *texture );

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

SceGmoTexture *func_0015806C( SceGmoTexture *texture, int flags )
{

 if ( texture == 0 ) return 0 ;
 if ( flags & SCEGMO_DUPLICATE_AUTOMATIC ) {
  if ( func_001583E0( texture ) ) {
   flags |= SCEGMO_DUPLICATE_STRUCTURE ;
  }
 }
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_TEXTURE & flags ) ) {
  texture->m_reference ++ ;
  return texture ;
 }

 SceGmoTexture *texture2 = func_00157F90( 0 ) ;
 if ( texture2 == 0 ) return 0 ;
 func_0015A150( &( texture2->m_base ), &( texture->m_base ) ) ;

 SceGimPicture *src = texture->m_picture ;
 SceGimPicture *dst = func_0015A630( src, SCEGIM_DUPLICATE_AUTOMATIC ) ;
 if ( dst == 0 && src != 0 ) {
  func_00158018( texture2 ) ;
  return 0 ;
 }
 texture2->m_picture = dst ;

 texture2->m_flags = texture->m_flags ;
 return texture2 ;
}

void func_001582AC( SceGmoTexture *texture );

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk )
{
    if ( texture == 0 ) return 0;
    if ( chunk == 0 ) return 0;
    func_001582AC( texture );
    char *filename = 0;
    void *image = 0;
    int image_size = 0;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk );
    for ( chunk = SCEGMO_CHUNK_CHILD( chunk ); chunk < end; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
        void *args = SCEGMO_CHUNK_ARGS( chunk );
        switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
            case 0x12:
                filename = (char *)args;
                break;
            case 0x13:
                image_size = *(int *)args;
                image = (char *)args + 4;
                break;
        }
    }
    if ( image != 0 ) {
        SceGimPicture *pic = (SceGimPicture *)func_0015A4BC( 0 );
        if ( !func_0015A7B0( pic, image, image_size, 0 ) ) {
            func_0015A5E4( pic );
        } else {
            texture->m_picture = pic;
            func_00151EA8( filename, pic );
        }
    }
    if ( texture->m_picture == 0 ) {
        texture->m_picture = (SceGimPicture *)func_0015A630( func_00151E6C( filename ), 2 );
    }
    return 1;
}

void func_001582AC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = 0 ;
}

void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step )
{
 if ( texture == 0 ) return ;
 sceGimPictureAnimate( texture->m_picture, step ) ;
}

void func_001582FC( SceGmoTexture *texture, SceGmoModel *model )
{
 if ( texture == 0 ) return ;
 SceGimPicture *picture = texture->m_picture ;
 sceGimPictureActivate( picture ) ;
 func_00159C00( (rect *)sceGimPictureGetImageCrop( picture ) ) ;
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

int func_001583E0( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return func_0015B334( texture->m_picture ) ;
}

#else

#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_texture.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk );
int func_001583E0( SceGmoTexture *texture );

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

SceGmoTexture *func_0015806C( SceGmoTexture *texture, int flags )
{

 if ( texture == 0 ) return 0 ;
 if ( flags & SCEGMO_DUPLICATE_AUTOMATIC ) {
  if ( func_001583E0( texture ) ) {
   flags |= SCEGMO_DUPLICATE_STRUCTURE ;
  }
 }
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_TEXTURE & flags ) ) {
  texture->m_reference ++ ;
  return texture ;
 }

 SceGmoTexture *texture2 = func_00157F90( 0 ) ;
 if ( texture2 == 0 ) return 0 ;
 func_0015A150( &( texture2->m_base ), &( texture->m_base ) ) ;

 SceGimPicture *src = texture->m_picture ;
 SceGimPicture *dst = func_0015A630( src, SCEGIM_DUPLICATE_AUTOMATIC ) ;
 if ( dst == 0 && src != 0 ) {
  func_00158018( texture2 ) ;
  return 0 ;
 }
 texture2->m_picture = dst ;

 texture2->m_flags = texture->m_flags ;
 return texture2 ;
}

void func_001582AC( SceGmoTexture *texture );

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk )
{
    if ( texture == 0 ) return 0;
    if ( chunk == 0 ) return 0;
    func_001582AC( texture );
    char *filename = 0;
    void *image = 0;
    int image_size = 0;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk );
    for ( chunk = SCEGMO_CHUNK_CHILD( chunk ); chunk < end; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
        void *args = SCEGMO_CHUNK_ARGS( chunk );
        switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
            case 0x12:
                filename = (char *)args;
                break;
            case 0x13:
                image_size = *(int *)args;
                image = (char *)args + 4;
                break;
        }
    }
    if ( image != 0 ) {
        SceGimPicture *pic = (SceGimPicture *)func_0015A4BC( 0 );
        if ( !func_0015A7B0( pic, image, image_size, 0 ) ) {
            func_0015A5E4( pic );
        } else {
            texture->m_picture = pic;
            func_00151EA8( filename, pic );
        }
    }
    if ( texture->m_picture == 0 ) {
        texture->m_picture = (SceGimPicture *)func_0015A630( func_00151E6C( filename ), 2 );
    }
    return 1;
}

void func_001582AC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = 0 ;
}

void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step )
{
 if ( texture == 0 ) return ;
 sceGimPictureAnimate( texture->m_picture, step ) ;
}

void func_001582FC( SceGmoTexture *texture, SceGmoModel *model )
{
 if ( texture == 0 ) return ;
 SceGimPicture *picture = texture->m_picture ;
 sceGimPictureActivate( picture ) ;
 func_00159C00( (rect *)sceGimPictureGetImageCrop( picture ) ) ;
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

int func_001583E0( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return func_0015B334( texture->m_picture ) ;
}

#else

#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_texture.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk );
int func_001583E0( SceGmoTexture *texture );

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

SceGmoTexture *func_0015806C( SceGmoTexture *texture, int flags )
{

 if ( texture == 0 ) return 0 ;
 if ( flags & SCEGMO_DUPLICATE_AUTOMATIC ) {
  if ( func_001583E0( texture ) ) {
   flags |= SCEGMO_DUPLICATE_STRUCTURE ;
  }
 }
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_TEXTURE & flags ) ) {
  texture->m_reference ++ ;
  return texture ;
 }

 SceGmoTexture *texture2 = func_00157F90( 0 ) ;
 if ( texture2 == 0 ) return 0 ;
 func_0015A150( &( texture2->m_base ), &( texture->m_base ) ) ;

 SceGimPicture *src = texture->m_picture ;
 SceGimPicture *dst = func_0015A630( src, SCEGIM_DUPLICATE_AUTOMATIC ) ;
 if ( dst == 0 && src != 0 ) {
  func_00158018( texture2 ) ;
  return 0 ;
 }
 texture2->m_picture = dst ;

 texture2->m_flags = texture->m_flags ;
 return texture2 ;
}

void func_001582AC( SceGmoTexture *texture );

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk )
{
    if ( texture == 0 ) return 0;
    if ( chunk == 0 ) return 0;
    func_001582AC( texture );
    char *filename = 0;
    void *image = 0;
    int image_size = 0;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk );
    for ( chunk = SCEGMO_CHUNK_CHILD( chunk ); chunk < end; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
        void *args = SCEGMO_CHUNK_ARGS( chunk );
        switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
            case 0x12:
                filename = (char *)args;
                break;
            case 0x13:
                image_size = *(int *)args;
                image = (char *)args + 4;
                break;
        }
    }
    if ( image != 0 ) {
        SceGimPicture *pic = (SceGimPicture *)func_0015A4BC( 0 );
        if ( !func_0015A7B0( pic, image, image_size, 0 ) ) {
            func_0015A5E4( pic );
        } else {
            texture->m_picture = pic;
            func_00151EA8( filename, pic );
        }
    }
    if ( texture->m_picture == 0 ) {
        texture->m_picture = (SceGimPicture *)func_0015A630( func_00151E6C( filename ), 2 );
    }
    return 1;
}

void func_001582AC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = 0 ;
}

void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step )
{
 if ( texture == 0 ) return ;
 sceGimPictureAnimate( texture->m_picture, step ) ;
}

void func_001582FC( SceGmoTexture *texture, SceGmoModel *model )
{
 if ( texture == 0 ) return ;
 SceGimPicture *picture = texture->m_picture ;
 sceGimPictureActivate( picture ) ;
 func_00159C00( (rect *)sceGimPictureGetImageCrop( picture ) ) ;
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

int func_001583E0( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return func_0015B334( texture->m_picture ) ;
}

#else

#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_texture.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk );
int func_001583E0( SceGmoTexture *texture );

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

SceGmoTexture *func_0015806C( SceGmoTexture *texture, int flags )
{

 if ( texture == 0 ) return 0 ;
 if ( flags & SCEGMO_DUPLICATE_AUTOMATIC ) {
  if ( func_001583E0( texture ) ) {
   flags |= SCEGMO_DUPLICATE_STRUCTURE ;
  }
 }
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_TEXTURE & flags ) ) {
  texture->m_reference ++ ;
  return texture ;
 }

 SceGmoTexture *texture2 = func_00157F90( 0 ) ;
 if ( texture2 == 0 ) return 0 ;
 func_0015A150( &( texture2->m_base ), &( texture->m_base ) ) ;

 SceGimPicture *src = texture->m_picture ;
 SceGimPicture *dst = func_0015A630( src, SCEGIM_DUPLICATE_AUTOMATIC ) ;
 if ( dst == 0 && src != 0 ) {
  func_00158018( texture2 ) ;
  return 0 ;
 }
 texture2->m_picture = dst ;

 texture2->m_flags = texture->m_flags ;
 return texture2 ;
}

void func_001582AC( SceGmoTexture *texture );

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk )
{
    if ( texture == 0 ) return 0;
    if ( chunk == 0 ) return 0;
    func_001582AC( texture );
    char *filename = 0;
    void *image = 0;
    int image_size = 0;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk );
    for ( chunk = SCEGMO_CHUNK_CHILD( chunk ); chunk < end; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
        void *args = SCEGMO_CHUNK_ARGS( chunk );
        switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
            case 0x12:
                filename = (char *)args;
                break;
            case 0x13:
                image_size = *(int *)args;
                image = (char *)args + 4;
                break;
        }
    }
    if ( image != 0 ) {
        SceGimPicture *pic = (SceGimPicture *)func_0015A4BC( 0 );
        if ( !func_0015A7B0( pic, image, image_size, 0 ) ) {
            func_0015A5E4( pic );
        } else {
            texture->m_picture = pic;
            func_00151EA8( filename, pic );
        }
    }
    if ( texture->m_picture == 0 ) {
        texture->m_picture = (SceGimPicture *)func_0015A630( func_00151E6C( filename ), 2 );
    }
    return 1;
}

void func_001582AC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = 0 ;
}

void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step )
{
 if ( texture == 0 ) return ;
 sceGimPictureAnimate( texture->m_picture, step ) ;
}

void func_001582FC( SceGmoTexture *texture, SceGmoModel *model )
{
 if ( texture == 0 ) return ;
 SceGimPicture *picture = texture->m_picture ;
 sceGimPictureActivate( picture ) ;
 func_00159C00( (rect *)sceGimPictureGetImageCrop( picture ) ) ;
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

int func_001583E0( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return func_0015B334( texture->m_picture ) ;
}

#else

#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_texture.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk );
int func_001583E0( SceGmoTexture *texture );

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

SceGmoTexture *func_0015806C( SceGmoTexture *texture, int flags )
{

 if ( texture == 0 ) return 0 ;
 if ( flags & SCEGMO_DUPLICATE_AUTOMATIC ) {
  if ( func_001583E0( texture ) ) {
   flags |= SCEGMO_DUPLICATE_STRUCTURE ;
  }
 }
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_TEXTURE & flags ) ) {
  texture->m_reference ++ ;
  return texture ;
 }

 SceGmoTexture *texture2 = func_00157F90( 0 ) ;
 if ( texture2 == 0 ) return 0 ;
 func_0015A150( &( texture2->m_base ), &( texture->m_base ) ) ;

 SceGimPicture *src = texture->m_picture ;
 SceGimPicture *dst = func_0015A630( src, SCEGIM_DUPLICATE_AUTOMATIC ) ;
 if ( dst == 0 && src != 0 ) {
  func_00158018( texture2 ) ;
  return 0 ;
 }
 texture2->m_picture = dst ;

 texture2->m_flags = texture->m_flags ;
 return texture2 ;
}

void func_001582AC( SceGmoTexture *texture );

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk )
{
    if ( texture == 0 ) return 0;
    if ( chunk == 0 ) return 0;
    func_001582AC( texture );
    char *filename = 0;
    void *image = 0;
    int image_size = 0;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk );
    for ( chunk = SCEGMO_CHUNK_CHILD( chunk ); chunk < end; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
        void *args = SCEGMO_CHUNK_ARGS( chunk );
        switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
            case 0x12:
                filename = (char *)args;
                break;
            case 0x13:
                image_size = *(int *)args;
                image = (char *)args + 4;
                break;
        }
    }
    if ( image != 0 ) {
        SceGimPicture *pic = (SceGimPicture *)func_0015A4BC( 0 );
        if ( !func_0015A7B0( pic, image, image_size, 0 ) ) {
            func_0015A5E4( pic );
        } else {
            texture->m_picture = pic;
            func_00151EA8( filename, pic );
        }
    }
    if ( texture->m_picture == 0 ) {
        texture->m_picture = (SceGimPicture *)func_0015A630( func_00151E6C( filename ), 2 );
    }
    return 1;
}

void func_001582AC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = 0 ;
}

void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step )
{
 if ( texture == 0 ) return ;
 sceGimPictureAnimate( texture->m_picture, step ) ;
}

void func_001582FC( SceGmoTexture *texture, SceGmoModel *model )
{
 if ( texture == 0 ) return ;
 SceGimPicture *picture = texture->m_picture ;
 sceGimPictureActivate( picture ) ;
 func_00159C00( (rect *)sceGimPictureGetImageCrop( picture ) ) ;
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

int func_001583E0( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return func_0015B334( texture->m_picture ) ;
}

#else

#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_texture.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk );
int func_001583E0( SceGmoTexture *texture );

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

SceGmoTexture *func_0015806C( SceGmoTexture *texture, int flags )
{

 if ( texture == 0 ) return 0 ;
 if ( flags & SCEGMO_DUPLICATE_AUTOMATIC ) {
  if ( func_001583E0( texture ) ) {
   flags |= SCEGMO_DUPLICATE_STRUCTURE ;
  }
 }
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_TEXTURE & flags ) ) {
  texture->m_reference ++ ;
  return texture ;
 }

 SceGmoTexture *texture2 = func_00157F90( 0 ) ;
 if ( texture2 == 0 ) return 0 ;
 func_0015A150( &( texture2->m_base ), &( texture->m_base ) ) ;

 SceGimPicture *src = texture->m_picture ;
 SceGimPicture *dst = func_0015A630( src, SCEGIM_DUPLICATE_AUTOMATIC ) ;
 if ( dst == 0 && src != 0 ) {
  func_00158018( texture2 ) ;
  return 0 ;
 }
 texture2->m_picture = dst ;

 texture2->m_flags = texture->m_flags ;
 return texture2 ;
}

void func_001582AC( SceGmoTexture *texture );

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk )
{
    if ( texture == 0 ) return 0;
    if ( chunk == 0 ) return 0;
    func_001582AC( texture );
    char *filename = 0;
    void *image = 0;
    int image_size = 0;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk );
    for ( chunk = SCEGMO_CHUNK_CHILD( chunk ); chunk < end; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
        void *args = SCEGMO_CHUNK_ARGS( chunk );
        switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
            case 0x12:
                filename = (char *)args;
                break;
            case 0x13:
                image_size = *(int *)args;
                image = (char *)args + 4;
                break;
        }
    }
    if ( image != 0 ) {
        SceGimPicture *pic = (SceGimPicture *)func_0015A4BC( 0 );
        if ( !func_0015A7B0( pic, image, image_size, 0 ) ) {
            func_0015A5E4( pic );
        } else {
            texture->m_picture = pic;
            func_00151EA8( filename, pic );
        }
    }
    if ( texture->m_picture == 0 ) {
        texture->m_picture = (SceGimPicture *)func_0015A630( func_00151E6C( filename ), 2 );
    }
    return 1;
}

void func_001582AC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = 0 ;
}

void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step )
{
 if ( texture == 0 ) return ;
 sceGimPictureAnimate( texture->m_picture, step ) ;
}

void func_001582FC( SceGmoTexture *texture, SceGmoModel *model )
{
 if ( texture == 0 ) return ;
 SceGimPicture *picture = texture->m_picture ;
 sceGimPictureActivate( picture ) ;
 func_00159C00( (rect *)sceGimPictureGetImageCrop( picture ) ) ;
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

int func_001583E0( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return func_0015B334( texture->m_picture ) ;
}

#else

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_texture.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk );
_Bool func_001583E0( SceGmoTexture *texture );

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

SceGmoTexture *func_0015806C( SceGmoTexture *texture, int flags )
{

 if ( texture == 0 ) return 0 ;
 if ( flags & SCEGMO_DUPLICATE_AUTOMATIC ) {
  if ( func_001583E0( texture ) ) {
   flags |= SCEGMO_DUPLICATE_STRUCTURE ;
  }
 }
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_TEXTURE & flags ) ) {
  texture->m_reference ++ ;
  return texture ;
 }

 SceGmoTexture *texture2 = func_00157F90( 0 ) ;
 if ( texture2 == 0 ) return 0 ;
 func_0015A150( &( texture2->m_base ), &( texture->m_base ) ) ;

 SceGimPicture *src = texture->m_picture ;
 SceGimPicture *dst = func_0015A630( src, SCEGIM_DUPLICATE_AUTOMATIC ) ;
 if ( dst == 0 && src != 0 ) {
  func_00158018( texture2 ) ;
  return 0 ;
 }
 texture2->m_picture = dst ;

 texture2->m_flags = texture->m_flags ;
 return texture2 ;
}

#if FW_VERSION == 152
_Bool func_00158158( SceGmoTexture *texture, SceGmoChunk *chunk )
{
    if ( texture == 0 ) return 0;
    if ( chunk == 0 ) return 0;
    func_001582AC( texture );
    char *filename = 0;
    void *image = 0;
    int image_size = 0;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk );
    for ( chunk = SCEGMO_CHUNK_CHILD( chunk ); chunk < end; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
        void *args = SCEGMO_CHUNK_ARGS( chunk );
        switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
            case 0x12:
                filename = (char *)args;
                break;
            case 0x13:
                image_size = *(int *)args;
                image = (char *)args + 4;
                break;
        }
    }
    if ( image != 0 ) {
        SceGimPicture *pic = (SceGimPicture *)func_0015A4BC( 0 );
        if ( !func_0015A7B0( pic, image, image_size, 0 ) ) {
            func_0015A5E4( pic );
        } else {
            texture->m_picture = pic;
            func_00151EA8( filename, pic );
        }
    }
    if ( texture->m_picture == 0 ) {
        texture->m_picture = (SceGimPicture *)func_0015A630( func_00151E6C( filename ), 2 );
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gmo_texture", func_00158158);
#endif

void func_001582AC( SceGmoTexture *texture )
{
 if ( texture == 0 ) return ;
 func_0015A5E4( texture->m_picture ) ;
 texture->m_picture = 0 ;
}

void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step )
{
 if ( texture == 0 ) return ;
 sceGimPictureAnimate( texture->m_picture, step ) ;
}

void func_001582FC( SceGmoTexture *texture, SceGmoModel *model )
{
 if ( texture == 0 ) return ;
 SceGimPicture *picture = texture->m_picture ;
 sceGimPictureActivate( picture ) ;
 func_00159C00( (rect *)sceGimPictureGetImageCrop( picture ) ) ;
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

#if FW_VERSION == 152
int func_001583E0( SceGmoTexture *texture )
{
 if ( texture == 0 ) return 0 ;
 return func_0015B334( texture->m_picture ) ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gmo_texture", func_001583E0);
#endif
#endif

#endif

#endif

#endif

#endif

#endif

#endif
