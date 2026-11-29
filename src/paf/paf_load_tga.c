/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* SDK load_tga.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/load_tga.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gim_picture library: devkit 0.6.0's src/gim_picture/load_tga.c, preprocessed (macros expanded) */
#include "paf_gim_private.h"

typedef struct {
 unsigned char id_size ;
 unsigned char clut_type ;
 unsigned char image_type ;

 unsigned short first_entry ;
 unsigned short clut_count ;
 unsigned char entry_size ;

 unsigned short org_x ;
 unsigned short org_y ;
 unsigned short width ;
 unsigned short height ;
 unsigned char depth ;
 unsigned char image_desc ;
} TgaHeader ;

static void *func_0015D1E4( void *src, TgaHeader *header ) ;
static void *func_0015D298( void *src, unsigned char *val ) ;
static void *func_0015D2A8( void *src, unsigned short *val ) ;

void copy_pixels( char *dp, char *sp, int count, int src_step, _Bool run ) ;

enum {
 IMAGE_TYPE_RUNLENGTH = 0x08,
 IMAGE_TYPE_INDEXED = 0x01,
 IMAGE_TYPE_DIRECT = 0x02,
 IMAGE_TYPE_MONO = 0x03,
} ;

enum {
 IMAGE_DESC_FLIP_H = 0x10,
 IMAGE_DESC_FLIP_V = 0x20,
} ;

_Bool sceGimPictureLoadTga( SceGimPicture *picture, const void *buf, int size );
void copy_pixels( char *dp, char *sp, int count, int src_step, _Bool run );






INCLUDE_ASM("nonmatchings/paf_load_tga", func_0015CE68);

void *func_0015D1E4( void *src, TgaHeader *header )
{
 src = func_0015D298( src, &header->id_size ) ;
 src = func_0015D298( src, &header->clut_type ) ;
 src = func_0015D298( src, &header->image_type ) ;

 src = func_0015D2A8( src, &header->first_entry ) ;
 src = func_0015D2A8( src, &header->clut_count ) ;
 src = func_0015D298( src, &header->entry_size ) ;

 src = func_0015D2A8( src, &header->org_x ) ;
 src = func_0015D2A8( src, &header->org_y ) ;
 src = func_0015D2A8( src, &header->width ) ;
 src = func_0015D2A8( src, &header->height ) ;
 src = func_0015D298( src, &header->depth ) ;
 src = func_0015D298( src, &header->image_desc ) ;

 return (char *)src + header->id_size ;
}

void *func_0015D298( void *src, unsigned char *val )
{
 *val = *(unsigned char *)src ;
 return (unsigned char *)src + 1 ;
}

void *func_0015D2A8( void *src, unsigned short *val )
{
 if ( 1 & (int)src ) {
  unsigned char *cp = (unsigned char *)src ;
  *val = ( cp[ 1 ] << 8 ) | cp[ 0 ] ;
 } else {
  *val = *(unsigned short *)src ;
 }
 return (unsigned short *)src + 1 ;
}

INCLUDE_ASM("nonmatchings/paf_load_tga", func_0015D2D8);

#endif
