/* compiler[151]: 1.5.1 */
/* cflags[151]: -O2 -fno-merge-constants */
/* SDK gim_picture.o (cc1 1.5.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gim_picture.c */
#include "common.h"

#if FW_VERSION == 151
/* SDK gim_picture library: devkit 0.6.0's src/gim_picture/gim_picture.c, preprocessed (macros expanded);
   reconfigure_picture, sceGimPictureActivate and the pixel accessors are the newer revision (clz, pitch_align) */
#include "paf_gim_private.h"

/* __psp_libinfo__ (the encoded library record) stays in the asm rodata */

extern char D_00017CA4[]; /* Bpps (sceGimPictureReallocImage) */
extern char D_00017CAC[]; /* Bpps (sceGimPictureReallocPalette) */
void reconfigure_picture( SceGimPicture *picture ) ;

enum {
 HAS_IMAGE_LEVELS = SCEGIM_PICTURE_HAS_IMAGE_LEVELS,
 HAS_IMAGE_FRAMES = SCEGIM_PICTURE_HAS_IMAGE_FRAMES,
 HAS_PALETTE_LEVELS = SCEGIM_PICTURE_HAS_PALETTE_LEVELS,
 HAS_PALETTE_FRAMES = SCEGIM_PICTURE_HAS_PALETTE_FRAMES,

 HAS_ANIMATION = SCEGIM_PICTURE_HAS_ANIMATION,
 HAS_CROPPING = SCEGIM_PICTURE_HAS_CROPPING,
 HAS_NONPOW2 = SCEGIM_PICTURE_HAS_NONPOW2,
} ;

enum {
 TM2_FORMAT_SIGNATURE = 0x324d4954,
 BMP_FORMAT_SIGNATURE = 0x4d42
} ;

SceGimPicture *func_0015A4BC( SceGimChunk *chunk );
SceGimPicture *sceGimPictureDuplicate( SceGimPicture *picture, int flags );
_Bool func_0015A7B0( SceGimPicture *picture, const void *buf, int size, int index );
_Bool func_0015A8AC( SceGimPicture *picture, SceGimChunk *chunk );
void sceGimPictureActivate( SceGimPicture *picture );
void sceGimPictureSetEnableBits( SceGimPicture *picture, int bits, int value );
_Bool sceGimPictureReallocImage( SceGimPicture *picture, int format, int w, int h, int level, int frame, void *pixels );
_Bool sceGimPictureReallocPalette( SceGimPicture *picture, int format, int w, int level, int frame, void *pixels );
const float *sceGimPictureGetFrameLoop( SceGimPicture *picture );
const float *sceGimPictureGetImageCrop( SceGimPicture *picture );
void reconfigure_picture(SceGimPicture *picture);

SceGimPicture *func_0015A4BC( SceGimChunk *chunk )
{
 SceGimPicture *picture = (SceGimPicture *)func_0015A404( sizeof( SceGimPicture ) ) ;
 if ( picture == 0 ) {
  ;
  return 0 ;
 }
 picture->m_reference = 1 ;
 picture->m_flags = 0 ;
 picture->m_image = 0 ;
 picture->m_palette = 0 ;
 picture->m_sequence = 0 ;
 picture->m_buf_width = 0 ;
 picture->m_clut_load = 0 ;
 picture->m_frame_loop[ 0 ] = -1000000.0f ;
 picture->m_frame_loop[ 1 ] = 1000000.0f ;
 picture->m_frame_rate = 12.0f ;
 picture->m_frame = 0.0f ;
 picture->m_enable_bits = 0 ;
 picture->m_image_frame = 0 ;
 picture->m_image_frame2 = 0 ;
 picture->m_palette_frame = 0 ;
 picture->m_palette_frame2 = 0 ;
 picture->m_dissolve = 0.0f ;
 picture->m_image_crop[ 0 ] = 0.0f ;
 picture->m_image_crop[ 1 ] = 0.0f ;
 picture->m_image_crop[ 2 ] = 1.0f ;
 picture->m_image_crop[ 3 ] = 1.0f ;

 if ( chunk != 0 && !func_0015A8AC( picture, chunk ) ) {
  func_0015A5E4( picture ) ;
  return 0 ;
 }
 return picture ;
}

void func_0015A5E4( SceGimPicture *picture )
{
 if ( picture == 0 ) return ;
 if ( -- picture->m_reference == 0 ) {
  func_0015AB20( picture ) ;
  func_0015A46C( picture ) ;
 }
}

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", func_0015A630);

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", func_0015A7B0);

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", func_0015A8AC);

void func_0015AB20( SceGimPicture *picture )
{
 if ( picture == 0 ) return ;
 SceGimImageHeader *image = picture->m_image ;
 if ( image != 0 ) {
  if ( -- image->reference == 0 ) func_0015A494( image ) ;
  picture->m_image = 0 ;
 }
 SceGimPaletteHeader *palette = picture->m_palette ;
 if ( palette != 0 ) {
  if ( -- palette->reference == 0 ) func_0015A494( palette ) ;
  picture->m_palette = 0 ;
 }
 SceGimSequenceHeader *sequence = picture->m_sequence ;
 if ( sequence != 0 ) {
  if ( -- sequence->reference == 0 ) func_0015A494( sequence ) ;
  picture->m_sequence = 0 ;
 }
}

void sceGimPictureAnimate( SceGimPicture *picture, float step )
{
 if ( picture == 0 ) return ;
 if ( !( picture->m_flags & HAS_ANIMATION ) ) return ;

 float frame = picture->m_frame + picture->m_frame_rate * step ;
 float start = picture->m_frame_loop[ 0 ] ;
 float end = picture->m_frame_loop[ 1 ] ;
 if ( frame >= end && picture->m_frame < end ) {
  frame = start ;
 } else if ( frame < start && picture->m_frame >= start ) {
  frame = end ;
 }
 picture->m_frame = frame ;

 int f = (int)frame ;
 if ( frame < 0.0f ) f -= 1 ;
 picture->m_image_frame = f ;
 picture->m_image_frame2 = f + 1 ;
 picture->m_palette_frame = f ;
 picture->m_palette_frame2 = f + 1 ;
 picture->m_dissolve = frame - (float)f ;
}

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", sceGimPictureActivate);

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", func_0010292C);

int sceGimPictureGetEnableBits( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_enable_bits ;
}

SceGimImageHeader *sceGimPictureGetImage( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_image ;
}

SceGimPaletteHeader *sceGimPictureGetPalette( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_palette ;
}

void *func_0015ACF8(SceGimPicture *picture, int level, int frame)
{
	SceGimImageHeader *image;
	int n_levels;
	int n_frames;
	void **offsets;

	if (picture == 0)
		return 0;
	image = picture->m_image;
	if (image == 0)
		return 0;
	n_levels = image->level_count;
	n_frames = image->frame_count;
	if (level < 0 || level >= n_levels)
		return 0;
	frame %= n_frames; if (frame & 0x8000) frame = (frame + n_frames) & 0x7fff;
	offsets = (void **)((char *)image + image->offsets);
	return offsets[n_levels * frame + level];
}

void *func_0015AD70(SceGimPicture *picture, int level, int frame)
{
	SceGimPaletteHeader *palette;
	int n_levels;
	int n_frames;
	void **offsets;

	if (picture == 0)
		return 0;
	palette = picture->m_palette;
	if (palette == 0)
		return 0;
	n_levels = palette->level_count;
	n_frames = palette->frame_count;
	if (level < 0 || level >= n_levels)
		return 0;
	frame %= n_frames; if (frame & 0x8000) frame = (frame + n_frames) & 0x7fff;
	offsets = (void **)((char *)palette + palette->offsets);
	return offsets[n_levels * frame + level];
}

void sceGimPictureSetImagePixels(SceGimPicture *picture, int level, int frame, void *pixels)
{
	SceGimImageHeader *image;
	int n_levels;
	int n_frames;
	void **offsets;

	if (picture == 0)
		return;
	if (pixels == 0)
		return;
	image = picture->m_image;
	if (image == 0)
		return;
	n_levels = image->level_count;
	n_frames = image->frame_count;
	if (level < 0 || level >= n_levels)
		return;
	frame %= n_frames; if (frame & 0x8000) frame = (frame + n_frames) & 0x7fff;
	offsets = (void **)((char *)image + image->offsets);
	offsets[n_levels * frame + level] = pixels;
}

void sceGimPictureSetPalettePixels(SceGimPicture *picture, int level, int frame, void *pixels)
{
	SceGimPaletteHeader *palette;
	int n_levels;
	int n_frames;
	void **offsets;

	if (picture == 0)
		return;
	if (pixels == 0)
		return;
	palette = picture->m_palette;
	if (palette == 0)
		return;
	n_levels = palette->level_count;
	n_frames = palette->frame_count;
	if (level < 0 || level >= n_levels)
		return;
	frame %= n_frames; if (frame & 0x8000) frame = (frame + n_frames) & 0x7fff;
	offsets = (void **)((char *)palette + palette->offsets);
	offsets[n_levels * frame + level] = pixels;
}

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", sceGimPictureReallocImage);

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", func_0015B154);

_Bool func_0015B334( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return ( picture->m_flags & HAS_ANIMATION ) ;
}

void func_0015B350( SceGimPicture *picture, float start, float end )
{
 if ( picture == 0 ) return ;
 picture->m_frame_loop[ 0 ] = start ;
 picture->m_frame_loop[ 1 ] = end ;
}

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", sceGimPictureGetFrameLoop);

void func_0015B374( SceGimPicture *picture, float fps )
{
 if ( picture == 0 ) return ;
 picture->m_frame_rate = fps ;
}

float func_0015B384( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0.0f ;
 return picture->m_frame_rate ;
}

void func_0015B3E8( SceGimPicture *picture, float frame )
{
 if ( picture == 0 ) return ;
 picture->m_frame = frame ;
}

float func_0015B3F8( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0.0f ;
 return picture->m_frame ;
}

void sceGimPictureSetImageFrame( SceGimPicture *picture, int frame )
{
 if ( picture == 0 ) return ;
 picture->m_image_frame = frame ;
}

int sceGimPictureGetImageFrame( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_image_frame ;
}

void sceGimPictureSetImageFrame2( SceGimPicture *picture, int frame )
{
 if ( picture == 0 ) return ;
 picture->m_image_frame2 = frame ;
}

int sceGimPictureGetImageFrame2( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_image_frame2 ;
}

void sceGimPictureSetPaletteFrame( SceGimPicture *picture, int frame )
{
 if ( picture == 0 ) return ;
 picture->m_palette_frame = frame ;
}

int sceGimPictureGetPaletteFrame( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_palette_frame ;
}

void sceGimPictureSetPaletteFrame2( SceGimPicture *picture, int frame )
{
 if ( picture == 0 ) return ;
 picture->m_palette_frame = frame ;
}

int sceGimPictureGetPaletteFrame2( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_palette_frame ;
}

void func_0015B49C( SceGimPicture *picture, float dissolve )
{
 if ( picture == 0 ) return ;
 picture->m_dissolve = dissolve ;
}

float func_0015B4AC( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0.0f ;
 return picture->m_dissolve ;
}

void sceGimPictureSetImageCrop( SceGimPicture *picture, const float *crop )
{
 if ( picture == 0 ) return ;
 if ( crop == 0 ) {
  picture->m_flags &= ~HAS_CROPPING ;
 } else {
  memcpy( picture->m_image_crop, crop, sizeof( float ) * 4 ) ;
  picture->m_flags |= HAS_CROPPING ;
 }
}

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", sceGimPictureGetImageCrop);

INCLUDE_ASM("nonmatchings/paf_151_gim_picture", func_00118054);
#endif
