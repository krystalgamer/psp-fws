/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* SDK load_tm2.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/load_tm2.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gim_picture library: devkit 0.6.0's src/gim_picture/load_tm2.c, preprocessed (macros expanded) */
#include "paf_gim_private.h"

typedef struct {
 int fileid ;
 char version ;
 char format ;
 short n_pictures ;
 char zero[ 8 ] ;
} Tm2Header ;

typedef struct {
 int total_size ;
 int clut_size ;
 int image_size ;
 short header_size ;
 short clut_colors ;
 char pict_format ;
 char n_mipmaps ;
 char clut_type ;
 char image_type ;
 short image_width ;
 short image_height ;
 int gs_tex0[ 2 ] ;
 int gs_tex1[ 2 ] ;
 int gs_regs ;
 int gs_texclut ;
} Tm2Pict ;

typedef struct {
 int gs_miptbp1[ 2 ] ;
 int gs_miptbp2[ 2 ] ;
 int sizes[ 8 ] ;
} Tm2MipMap ;

enum {
 TM2_RGBA_5551 = 1,
 TM2_RGBA_8880 = 2,
 TM2_RGBA_8888 = 3,
 TM2_INDEX_4 = 4,
 TM2_INDEX_8 = 5,
} ;

extern int PixelFormats[];

void copy_pixels( void *dst, const void *src, int width, int height, int type ) ;
static void func_0015D88C( void *clut, int format, int width ) ;

_Bool sceGimPictureLoadTm2( SceGimPicture *picture, const void *buf, int size, int index );
void copy_pixels( void *dst, const void *src, int width, int height, int type );




INCLUDE_ASM("nonmatchings/paf_load_tm2", func_0015D428);

INCLUDE_ASM("nonmatchings/paf_load_tm2", func_00119458);

void func_0015D88C( void *clut, int format, int width )
{
 if ( width != 256 ) return ;

 int *ptr = (int *)clut ;
 switch ( format ) {
     case 1 : {
  { int i ; for ( i = 0 ; i < 8 ; i ++ ) {
   { int j ; for ( j = 0 ; j < 4 ; j ++ ) {
    int tmp = ptr[ 4 + j ] ;
    ptr[ 4 + j ] = ptr[ 8 + j ] ;
    ptr[ 8 + j ] = tmp ;
   } }
   ptr += 16 ;
  } }
  break ;
     }
     case 3 : {
  { int i ; for ( i = 0 ; i < 8 ; i ++ ) {
   { int j ; for ( j = 0 ; j < 8 ; j ++ ) {
    int tmp = ptr[ 8 + j ] ;
    ptr[ 8 + j ] = ptr[ 16 + j ] ;
    ptr[ 16 + j ] = tmp ;
   } }
   ptr += 32 ;
  } }
  break ;
     }
 }
}

#endif
