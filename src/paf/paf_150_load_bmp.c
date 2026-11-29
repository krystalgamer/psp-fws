/* compiler[150]: 1.5.1 */
/* cflags[150]: -O2 */
/* SDK load_bmp.o (cc1 1.5.1), after psp-compiler-ground decomp_src/umdt/graphics_model/load_bmp.c */
#include "common.h"

#if FW_VERSION == 150
/* SDK gim_picture library: devkit 0.6.0's src/gim_picture/load_bmp.c, preprocessed (macros expanded) */
#include "paf_gim_private.h"

typedef struct {
 short type ;
 int size ;
 short res1 ;
 short res2 ;
 int bits ;

 int size2 ;
 int width ;
 int height ;
 short plane_count ;
 short bit_count ;
 int compress ;
 int image_size ;
 int xppm ;
 int yppm ;
 int used_cols ;
 int important ;
} BmpHeader ;

static void *func_0015C748( void *src, BmpHeader *header ) ;
static void *func_0015C824( void *src, short *val ) ;
static void *func_0015C854( void *src, int *val ) ;

static void func_0015C8A0( void *dst, void *src, int width, int height ) ;
static void func_0015C92C( void *dst, void *src, int width, int height ) ;
static void func_0015C9A0( void *dst, void *src, int width, int height ) ;
static void func_0015CA44( void *dst, void *src, int width, int height ) ;
static void func_0015CAE0( void *dst, void *src, int width, int height ) ;
static void func_0015CB78( void *dst, void *src, int width, int height, int alpha ) ;
static void func_0015CC00( void *dst, void *src, int width, int height ) ;
static void func_0015CD78( void *dst, void *src, int width, int height ) ;

_Bool func_0015C410( SceGimPicture *picture, const void *buf, int size );













INCLUDE_ASM("nonmatchings/paf_150_load_bmp", func_0015C410);

void *func_0015C748( void *src, BmpHeader *header )
{
 src = func_0015C824( src, &header->type ) ;
 src = func_0015C854( src, &header->size ) ;
 src = func_0015C824( src, &header->res1 ) ;
 src = func_0015C824( src, &header->res2 ) ;
 src = func_0015C854( src, &header->bits ) ;

 src = func_0015C854( src, &header->size2 ) ;
 src = func_0015C854( src, &header->width ) ;
 src = func_0015C854( src, &header->height ) ;
 src = func_0015C824( src, &header->plane_count ) ;
 src = func_0015C824( src, &header->bit_count ) ;
 src = func_0015C854( src, &header->compress ) ;
 src = func_0015C854( src, &header->image_size ) ;
 src = func_0015C854( src, &header->xppm ) ;
 src = func_0015C854( src, &header->yppm ) ;
 src = func_0015C854( src, &header->used_cols ) ;
 src = func_0015C854( src, &header->important ) ;
 return src ;
}

void *func_0015C824( void *src, short *val )
{
 if ( 1 & (int)src ) {
  unsigned char *cp = (unsigned char *)src ;
  *val = ( cp[ 1 ] << 8 ) | cp[ 0 ] ;
 } else {
  *val = *(short *)src ;
 }
 return (short *)src + 1 ;
}

void *func_0015C854( void *src, int *val )
{
 if ( 3 & (int)src ) {
  unsigned char *cp = (unsigned char *)src ;
  *val = ( cp[ 3 ] << 24 ) | ( cp[ 2 ] << 16 ) | ( cp[ 1 ] << 8 ) | cp[ 0 ] ;
 } else {
  *val = *(int *)src ;
 }
 return (int *)src + 1 ;
}

void func_0015C8A0( void *dst, void *src, int width, int height )
{
 width = ( width + 1 ) / 2 ;
 int pitch = ( width + 3 ) & ~3 ;
 int pitch2 = ( width + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  char *sp2 = sp ;
  char *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   int src = 0xff & sp2[ 0 ] ;
   dp2[ 0 ] = ( src << 4 ) | ( src >> 4 ) ;
   dp2 ++ ;
   sp2 ++ ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015C92C( void *dst, void *src, int width, int height )
{
 int pitch = ( width + 3 ) & ~3 ;
 int pitch2 = ( width + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  char *sp2 = sp ;
  char *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   dp2[ 0 ] = sp2[ 0 ] ;
   dp2 ++ ;
   sp2 ++ ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015C9A0( void *dst, void *src, int width, int height )
{
 int pitch = ( width + 1 ) & ~1 ;
 int pitch2 = ( width + 7 ) & ~7 ;
 short *sp = (short *)src ;
 short *dp = (short *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  short *sp2 = sp ;
  short *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   int src = *( sp2 ++ ) ;
   int r = ( 0x7c00 & src ) >> 10 ;
   int b = ( 0x001f & src ) << 10 ;
   *( dp2 ++ ) = 0x8000 | ( 0x03e0 & src ) | r | b ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015CA44( void *dst, void *src, int width, int height )
{
 int pitch = ( width + 1 ) & ~1 ;
 int pitch2 = ( width + 7 ) & ~7 ;
 short *sp = (short *)src ;
 short *dp = (short *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  short *sp2 = sp ;
  short *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   int src = *( sp2 ++ ) ;
   int r = ( 0xf800 & src ) >> 11 ;
   int b = ( 0x001f & src ) << 11 ;
   *( dp2 ++ ) = r | ( 0x07e0 & src ) | b ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015CAE0( void *dst, void *src, int width, int height )
{
 int pitch = ( width * 3 + 3 ) & ~3 ;
 int pitch2 = ( width * 4 + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  char *sp2 = sp ;
  char *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   dp2[ 0 ] = sp2[ 2 ] ;
   dp2[ 1 ] = sp2[ 1 ] ;
   dp2[ 2 ] = sp2[ 0 ] ;
   dp2[ 3 ] = (char)0xff ;
   dp2 += 4 ;
   sp2 += 3 ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015CB78( void *dst, void *src, int width, int height, int alpha )
{
 int pitch = width * 4 ;
 int pitch2 = ( width * 4 + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  char *sp2 = sp ;
  char *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   dp2[ 0 ] = sp2[ 2 ] ;
   dp2[ 1 ] = sp2[ 1 ] ;
   dp2[ 2 ] = sp2[ 0 ] ;
   dp2[ 3 ] = sp2[ 3 ] | alpha ;
   dp2 += 4 ;
   sp2 += 4 ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015CC00( void *dst, void *src, int width, int height )
{
 int pitch2 = ( ( width + 1 ) / 2 + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;

 int x_pos = 0 ;
 int y_pos = 0 ;
 char *dp2 = dp ;
 while ( y_pos < height ) {
  int count = 255 & *( sp ++ ) ;
  _Bool run = 1 ;
  if ( count == 0 ) {
   count = 255 & *( sp ++ ) ;
   if ( count < 3 ) {
    if ( count == 1 ) break ;
    if ( count == 0 ) {
     dp2 = ( dp -= pitch2 ) ;
     y_pos ++ ;
     x_pos = 0 ;
    } else {

     sp += 2 ;
    }
    continue ;
   }
   run = 0 ;
  }
  if ( count >= width - x_pos ) count = width - x_pos ;
  if ( run ) {
   { int i ; for ( i = 0 ; i < count ; i ++ ) {
    int col = *sp ;
    if ( ( 1 & i ) == 0 ) col >>= 4 ;
    col &= 0x0f ;
    if ( ( 1 & x_pos ) == 0 ) {
     *dp2 = col ;
    } else {
     *dp2 |= ( col << 4 ) ;
     dp2 ++ ;
    }
    x_pos ++ ;
   } }
   sp ++ ;
  } else {
   { int i ; for ( i = 0 ; i < count ; i ++ ) {
    int col = *sp ;
    if ( ( 1 & i ) == 0 ) {
     col >>= 4 ;
    } else {
     sp ++ ;
    }
    col &= 0x0f ;
    if ( ( 1 & x_pos ) == 0 ) {
     *dp2 = col ;
    } else {
     *dp2 |= ( col << 4 ) ;
     dp2 ++ ;
    }
    x_pos ++ ;
   } }
   sp += 1 & count ;
   sp += 1 & ( ( count + 1 ) / 2 ) ;
  }
 }
}

void func_0015CD78( void *dst, void *src, int width, int height )
{
 int pitch2 = ( width + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;

 int x_pos = 0 ;
 int y_pos = 0 ;
 char *dp2 = dp ;
 while ( y_pos < height ) {
  int count = 255 & *( sp ++ ) ;
  _Bool run = 1 ;
  if ( count == 0 ) {
   count = 255 & *( sp ++ ) ;
   if ( count < 3 ) {
    if ( count == 1 ) break ;
    if ( count == 0 ) {
     dp2 = ( dp -= pitch2 ) ;
     y_pos ++ ;
     x_pos = 0 ;
    } else {

     sp += 2 ;
    }
    continue ;
   }
   run = 0 ;
  }
  if ( count >= width - x_pos ) count = width - x_pos ;
  if ( run ) {
   { int i ; for ( i = 0 ; i < count ; i ++ ) {
    *( dp2 ++ ) = *sp ;
   } }
   sp ++ ;
  } else {
   { int i ; for ( i = 0 ; i < count ; i ++ ) {
    *( dp2 ++ ) = *( sp ++ ) ;
   } }
   sp += ( 1 & count ) ;
  }
  x_pos += count ;
 }
}

#endif
