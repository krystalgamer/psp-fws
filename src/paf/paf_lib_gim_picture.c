/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 -fno-merge-constants */
/* SDK gim_picture.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/spaceinvaders/gim_picture.c */
#include "common.h"

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
#include "common.h"
#include "paf_gim_picture_sdk.h"

/* __psp_libinfo__ (the encoded library record) stays in the asm rodata */

SceGimPicture *func_0015A4BC( const SceGimChunk *chunk );
_Bool func_0015A7B0( SceGimPicture *picture, const void *buf, int size, int idx );
void func_0015AB20( SceGimPicture *picture );
void sceGimPictureSetEnableBits( SceGimPicture *picture, int bits, int value );
void sceGimPictureSetCurrentSequence( SceGimPicture *picture, int idx );
int sceGimPictureGetCurrentSequence( SceGimPicture *picture );
void func_00102FF4( SceGimPicture *picture, int plane );
int sceGimPictureGetImagePlane( SceGimPicture *picture );
#endif

#if FW_VERSION == 152
extern const signed char D_00127214[] ;
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
extern const signed char D_00198814[] ;
#endif

#if FW_VERSION == 152
extern const signed char D_0012721C[] ;
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
extern const signed char D_0019881C[] ;
#endif

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
SceGimPicture *func_0015A4BC( const SceGimChunk *chunk )
{
	SceGimPicture *picture = (SceGimPicture *)func_0015A404( sizeof( SceGimPicture ) ) ;
	if ( picture == 0 ) {
		return 0 ;
	}
	picture->m_reference = 1 ;
	picture->m_flags = 0 ;
	picture->m_enable_bits = 0 ;
	picture->m_unk0C = 0 ;
	picture->m_image = 0 ;
	picture->m_palette = 0 ;

	picture->m_buf_width = 0 ;
	picture->m_clut_load = 0 ;
	picture->m_image_crop[ 0 ] = 0.0f ;
	picture->m_image_crop[ 1 ] = 0.0f ;
	picture->m_image_crop[ 2 ] = 1.0f ;
	picture->m_image_crop[ 3 ] = 1.0f ;

	picture->m_frame_loop[ 0 ] = -1000000.0f ;
	picture->m_frame_loop[ 1 ] = 1000000.0f ;
	picture->m_frame_rate = 12.0f ;
	picture->m_frame = 0.0f ;
	picture->m_dissolve = 0.0f ;
	picture->m_image_frame = 0 ;
	picture->m_image_frame2 = 0 ;
	picture->m_palette_frame = 0 ;
	picture->m_palette_frame2 = 0 ;

	picture->m_sequences = 0 ;
	picture->m_n_sequences = 0 ;
	picture->m_current_sequence = -1 ;

	picture->m_image_plane = 0 ;
	picture->m_palette_offset[ 0 ] = 0 ;
	picture->m_palette_offset[ 1 ] = 255 ;
	picture->m_palette_offset[ 2 ] = 0 ;

	picture->m_blend[ 0 ] = 1 ;
	picture->m_func[ 0 ] = 0 ;
	picture->m_func[ 1 ] = 1 ;
	picture->m_filter[ 0 ] = 1 ;
	picture->m_filter[ 1 ] = 7 ;
	picture->m_wrap[ 0 ] = 0 ;
	picture->m_wrap[ 1 ] = 0 ;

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

SceGimPicture *func_0015A630( SceGimPicture *picture, int flags )
{
	if ( picture == 0 ) return 0 ;

	if ( flags & 0x0002 ) {
		flags &= ~0x0002 ;
		if ( func_0015B334( picture ) ) {
			flags |= 0x0001 ;
		}
	}
	if ( flags == 0 ) {
		picture->m_reference ++ ;
		return picture ;
	}

	SceGimPicture *picture2 = func_0015A4BC( 0 ) ;
	if ( picture2 == 0 ) return 0 ;

	*picture2 = *picture ;
	picture2->m_reference = 1 ;
	picture2->m_unk0C = 0 ;
	if ( picture2->m_image != 0 ) picture2->m_image->reference ++ ;
	if ( picture2->m_palette != 0 ) picture2->m_palette->reference ++ ;

	if ( picture2->m_n_sequences > 0 ) {
		int size = sizeof( void * ) * picture2->m_n_sequences ;
		picture2->m_sequences = (SceGimSequenceHeader **)func_0015A404( size ) ;
		if ( picture2->m_sequences == 0 ) {
			picture2->m_n_sequences = 0 ;
			func_0015A5E4( picture2 ) ;
			return 0 ;
		}
		{ int i ; for ( i = 0 ; i < picture2->m_n_sequences ; i ++ ) {
			picture2->m_sequences[ i ] = picture->m_sequences[ i ] ;
			picture2->m_sequences[ i ]->reference ++ ;
		} }
	}

	return picture2 ;
}

#if FW_VERSION == 152
_Bool func_0015D924( const void *buf, int size ) ;
const SceGimChunk *func_0015D9B0( const void *buf, int size, int index ) ;
_Bool func_0015A8AC( SceGimPicture *picture, const SceGimChunk *chunk ) ;
_Bool func_0015D428( SceGimPicture *picture, const void *buf, int size, int index ) ;
_Bool func_0015C410( SceGimPicture *picture, const void *buf, int size, int index ) ;
_Bool func_0015CE68( SceGimPicture *picture, const void *buf, int size, int index ) ;

_Bool func_0015A7B0( SceGimPicture *picture, const void *buf, int size, int index )
{
	if ( picture == 0 ) return 0 ;
	if ( buf == 0 || size < 4 ) return 0 ;

	int signature = *(int *)buf ;
	if ( signature == 0x2e47494d ) {
		const SceGimChunk *chunk ;
		if ( !func_0015D924( buf, size ) ) return 0 ;
		chunk = func_0015D9B0( buf, size, index ) ;
		if ( chunk == 0 ) return 0 ;
		return func_0015A8AC( picture, chunk ) ;
	} else if ( signature == 0x324d4954 ) {
		return func_0015D428( picture, buf, size, index ) ;
	} else if ( ( 0xffff & signature ) == 0x4d42 ) {
		return func_0015C410( picture, buf, size, index ) ;
	} else {
		return func_0015CE68( picture, buf, size, index ) ;
	}
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gim_picture", func_0015A7B0);
#endif

_Bool func_0015A8AC( SceGimPicture *picture, const SceGimChunk *chunk )
{
	if ( picture == 0 ) return 0 ;
	if ( chunk == 0 ) return 0 ;

	func_0015AB20( picture ) ;

	int n_sequences = func_0015D9E8( chunk, 6 ) ;
	if ( n_sequences > 0 ) {
		int size = sizeof( void * ) * n_sequences ;
		picture->m_sequences = (SceGimSequenceHeader **)func_0015A404( size ) ;
		if ( picture->m_sequences == 0 ) {
			return 0 ;
		}
	}

	SceGimChunk *end = SCEGIM_CHUNK_NEXT( chunk ) ;
	for ( chunk = SCEGIM_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGIM_CHUNK_NEXT( chunk ) ) {
		void *data = SCEGIM_CHUNK_DATA( chunk ) ;
		int size = SCEGIM_CHUNK_DATASIZE( chunk ) ;
		switch ( SCEGIM_CHUNK_TYPE( chunk ) ) {
		    case 4 : {
			if ( picture->m_image != 0 ) break ;
			SceGimImageHeader *img = (SceGimImageHeader *)func_0015A438( size ) ;
			if ( img == 0 ) {
				return 0 ;
			}
			picture->m_image = img ;
			memcpy( img, data, size ) ;
			img->reference = 1 ;
			int *offsets = (int *)( (char *)img + img->offsets ) ;
			{ int i ; for ( i = img->level_count * img->frame_count ; i > 0 ; -- i ) {
				*( offsets ++ ) += (int)img ;
			} }
			if ( img->width > 512 || img->height > 512 ) {
				return 0 ;
			}
			break ;
		    }
		    case 5 : {
			if ( picture->m_palette != 0 ) break ;
			SceGimPaletteHeader *pal = (SceGimPaletteHeader *)func_0015A438( size ) ;
			if ( pal == 0 ) {
				return 0 ;
			}
			picture->m_palette = pal ;
			memcpy( pal, data, size ) ;
			pal->reference = 1 ;
			int *offsets = (int *)( (char *)pal + pal->offsets ) ;
			{ int i ; for ( i = pal->level_count * pal->frame_count ; i > 0 ; -- i ) {
				*( offsets ++ ) += (int)pal ;
			} }
			if ( pal->width > 256 ) {
				return 0 ;
			}
			break ;
		    }
		    case 6 : {
			SceGimSequenceHeader *seq = (SceGimSequenceHeader *)func_0015A404( size ) ;
			if ( seq == 0 ) {
				return 0 ;
			}
			picture->m_sequences[ picture->m_n_sequences ++ ] = seq ;
			memcpy( seq, data, size ) ;
			seq->reference = 1 ;
			break ;
		    }
		}
	}
#if FW_VERSION == 152
	func_0010313C_v152( picture ) ;
#endif
#if FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
	func_00152FE0( picture ) ;
#endif
	sceKernelDcacheWritebackAll() ;
	return 1 ;
}

#if FW_VERSION == 152
void func_00103828( SceGimPicture *picture ) ;

void func_0015AB20( SceGimPicture *picture )
{
	if ( picture == 0 ) return ;
	func_00103828( picture ) ;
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
	{ int i ; for ( i = 0 ; i < picture->m_n_sequences ; i ++ ) {
		SceGimSequenceHeader *seq = picture->m_sequences[ i ] ;
		if ( -- seq->reference == 0 ) func_0015A46C( seq ) ;
	} }
	func_0015A46C( picture->m_sequences ) ;
	picture->m_sequences = 0 ;
	picture->m_n_sequences = 0 ;
}

void func_0010258C( SceGimPicture *picture, int mask, int bits )
{
	if ( picture == 0 ) return ;
	picture->m_enable_bits = ( picture->m_enable_bits & ~mask ) | ( mask & bits ) ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gim_picture", func_0015AB20);

INCLUDE_ASM("nonmatchings/paf_lib_gim_picture", func_0010258C);
#endif

int func_001025B0( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_enable_bits ;
}

void sceGimPictureSetImageCrop( SceGimPicture *picture, const float *crop )
{
 if ( picture == 0 ) return ;
 if ( crop == 0 ) {
  picture->m_flags &= ~IS_CROPPED ;
 } else {
  memcpy( picture->m_image_crop, crop, sizeof( float ) * 4 ) ;
  picture->m_flags |= IS_CROPPED ;
 }
}

const float *sceGimPictureGetImageCrop( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 if ( !( picture->m_flags & IS_CROPPED ) ) return 0 ;
 return picture->m_image_crop ;
}

SceGimImageHeader *sceGimPictureGetImage( SceGimPicture *picture )
{
	if ( picture == 0 ) return 0 ;
	return picture->m_image ;
}

SceGimPaletteHeader *func_00102650( SceGimPicture *picture )
{
	if ( picture == 0 ) return 0 ;
	return picture->m_palette ;
}

void *func_0015ACF8( SceGimPicture *picture, int level, int frame )
{
	if ( picture == 0 ) return 0 ;
	SceGimImageHeader *image = picture->m_image ;
	if ( image == 0 ) return 0 ;
	int n_levels = image->level_count ;
	int n_frames = image->frame_count ;
	if ( level < 0 || level >= n_levels ) return 0 ;
	frame %= n_frames ;
	if ( frame < 0 ) frame += n_frames ;
	void **offsets = (void **)( (char *)image + image->offsets ) ;
	return offsets[ n_levels * frame + level ] ;
}

void *func_0015AD70( SceGimPicture *picture, int level, int frame )
{
	if ( picture == 0 ) return 0 ;
	SceGimPaletteHeader *palette = picture->m_palette ;
	if ( palette == 0 ) return 0 ;
	int n_levels = palette->level_count ;
	int n_frames = palette->frame_count ;
	if ( level < 0 || level >= n_levels ) return 0 ;
	frame %= n_frames ;
	if ( frame < 0 ) frame += n_frames ;
	void **offsets = (void **)( (char *)palette + palette->offsets ) ;
	return offsets[ n_levels * frame + level ] ;
}

void sceGimPictureSetImagePixels( SceGimPicture *picture, int level, int frame, void *pixels )
{
	if ( picture == 0 ) return ;
	if ( pixels == 0 ) return ;
	SceGimImageHeader *image = picture->m_image ;
	if ( image == 0 ) return ;
	int n_levels = image->level_count ;
	int n_frames = image->frame_count ;
	if ( level < 0 || level >= n_levels ) return ;
	frame %= n_frames ;
	if ( frame < 0 ) frame += n_frames ;
	void **offsets = (void **)( (char *)image + image->offsets ) ;
	offsets[ n_levels * frame + level ] = pixels ;
}

void func_001027CC( SceGimPicture *picture, int level, int frame, void *pixels )
{
	if ( picture == 0 ) return ;
	if ( pixels == 0 ) return ;
	SceGimPaletteHeader *palette = picture->m_palette ;
	if ( palette == 0 ) return ;
	int n_levels = palette->level_count ;
	int n_frames = palette->frame_count ;
	if ( level < 0 || level >= n_levels ) return ;
	frame %= n_frames ;
	if ( frame < 0 ) frame += n_frames ;
	void **offsets = (void **)( (char *)palette + palette->offsets ) ;
	offsets[ n_levels * frame + level ] = pixels ;
}

_Bool sceGimPictureReallocImage( SceGimPicture *picture, int format, int w, int h, int level, int frame, void *pixels )
{
	if ( picture == 0 ) return 0 ;
	if ( w <= 0 || h <= 0 ) return 0 ;
	if ( w > 512 || h > 512 ) return 0 ;
	if ( level <= 0 || level > 8 ) return 0 ;
	if ( frame <= 0 ) return 0 ;

	int size1 = sizeof( SceGimImageHeader ) + level * frame * 4 ;
	size1 = ( size1 + 15 ) & ~15 ;

#if FW_VERSION == 152
	int bpp = D_00127214[ 7 & format ] ;
#endif
#if FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
	int bpp = D_00198814[ 7 & format ] ;
#endif
	int level_sizes[ 8 ] ;
	int size2 = 0 ;
	int w2 = w ;
	int h2 = h ;
	{ int i ; for ( i = 0 ; i < level ; i ++ ) {
		int level_size = ( ( ( bpp * w2 + 7 ) / 8 + 15 ) & ~15 ) * h2 ;
		level_sizes[ i ] = level_size ;
		size2 += level_size ;
		w2 = ( w2 + 1 ) / 2 ;
		h2 = ( h2 + 1 ) / 2 ;
	} }
	size2 *= frame ;
	if ( pixels != 0 ) size2 = 0 ;

	func_0015A494( picture->m_image ) ;
	picture->m_image = (SceGimImageHeader *)func_0015A438( size1 + size2 ) ;
	if ( picture->m_image == 0 ) {
		return 0 ;
	}

	SceGimImageHeader *img = picture->m_image ;
	img->header_size = sizeof( SceGimImageHeader ) ;
	img->reference = 1 ;
	img->format = format ;
	img->order = 0 ;
	img->width = w ;
	img->height = h ;
	img->bpp = bpp ;
	img->pitch_align = 16 ;
	img->height_align = 1 ;
	img->dim_count = 2 ;
	img->reserved = 0 ;
	img->reserved2 = 0 ;
	img->offsets = sizeof( SceGimImageHeader ) ;
	img->images = size1 ;
	img->total = size1 + size2 ;
	img->plane_mask = 0 ;
	img->level_type = 1 ;
	img->level_count = level ;
	img->frame_type = 3 ;
	img->frame_count = frame ;

	char *offset = ( pixels != 0 ) ? (char *)pixels : (char *)img + size1 ;
	int *offsets = (int *)( img + 1 ) ;
	int count = level * frame ;
	{ int j ; for ( j = 0 ; j < count ; j ++ ) {
		*( offsets ++ ) = (int)offset ;
		offset += level_sizes[ j % level ] ;
	} }
#if FW_VERSION == 152
	func_0010313C_v152( picture ) ;
#endif
#if FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
	func_00152FE0( picture ) ;
#endif
	return 1 ;
}

_Bool func_0015B154( SceGimPicture *picture, int format, int w, int level, int frame, void *pixels )
{
	if ( picture == 0 ) return 0 ;
	if ( w <= 0 || w > 256 ) return 0 ;
	if ( level <= 0 || level > 8 ) return 0 ;
	if ( frame <= 0 ) return 0 ;

	int size1 = sizeof( SceGimPaletteHeader ) + level * frame * 4 ;
	size1 = ( size1 + 15 ) / 16 * 16 ;

#if FW_VERSION == 152
	int bpp = D_0012721C[ 7 & format ] ;
#endif
#if FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
	int bpp = D_0019881C[ 7 & format ] ;
#endif
	int level_size = ( ( bpp * w + 7 ) / 8 + 15 ) & ~15 ;
	int size2 = ( pixels != 0 ) ? 0 : level_size * frame ;

	func_0015A494( picture->m_palette ) ;
	picture->m_palette = (SceGimPaletteHeader *)func_0015A438( size1 + size2 ) ;
	if ( picture->m_palette == 0 ) {
		return 0 ;
	}

	SceGimPaletteHeader *pal = picture->m_palette ;
	pal->header_size = sizeof( SceGimPaletteHeader ) ;
	pal->reference = 1 ;
	pal->format = format ;
	pal->order = 0 ;
	pal->width = w ;
	pal->height = 1 ;
	pal->bpp = bpp ;
	pal->pitch_align = 16 ;
	pal->height_align = 1 ;
	pal->dim_count = 2 ;
	pal->reserved = 0 ;
	pal->reserved2 = 0 ;
	pal->offsets = sizeof( SceGimPaletteHeader ) ;
	pal->images = size1 ;
	pal->total = size1 + size2 ;
	pal->plane_mask = 0 ;
	pal->level_type = 2 ;
	pal->level_count = level ;
	pal->frame_type = 3 ;
	pal->frame_count = frame ;

	char *offset = ( pixels != 0 ) ? (char *)pixels : (char *)pal + size1 ;
	int *offsets = (int *)( pal + 1 ) ;
	int count = level * frame ;
	{ int i ; for ( i = 0 ; i < count ; i ++ ) {
		*( offsets ++ ) = (int)offset ;
		offset += level_size ;
	} }
#if FW_VERSION == 152
	func_0010313C_v152( picture ) ;
#endif
#if FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
	func_00152FE0( picture ) ;
#endif
	return 1 ;
}

_Bool func_0015B334( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return ( ( picture->m_flags & IS_ANIMATED ) != 0 ) ;
}

void func_0015B350( SceGimPicture *picture, float start, float end )
{
 if ( picture == 0 ) return ;
 picture->m_frame_loop[ 0 ] = start ;
 picture->m_frame_loop[ 1 ] = end ;
}

const float *sceGimPictureGetFrameLoop( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_frame_loop ;
}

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

void func_00102D04( SceGimPicture *picture, int mode )
{
 if ( picture == 0 ) return ;
 if ( mode == SCEGIM_REPEAT_HOLD ) {
  picture->m_flags |= IS_NOREPEAT ;
 } else {
  picture->m_flags &= ~IS_NOREPEAT ;
 }
}

int func_00102D34( SceGimPicture *picture )
{
 if ( picture == 0 ) return SCEGIM_REPEAT_HOLD ;
 return ( picture->m_flags & IS_NOREPEAT ) ? SCEGIM_REPEAT_HOLD : SCEGIM_REPEAT_CYCLE ;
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
	{if ( picture == 0 ) {return ;}}
	picture->m_palette_frame = frame ;
}

int sceGimPictureGetPaletteFrame2( SceGimPicture *picture )
{
	{if ( picture == 0 ) {return 0 ;}}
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

int func_00102E2C( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_n_sequences ;
}

SceGimSequenceHeader *func_00102E40( SceGimPicture *picture, int idx )
{
 if ( picture == 0 ) return 0 ;
 if ( idx < 0 || idx >= picture->m_n_sequences ) return 0 ;
 return picture->m_sequences[ idx ] ;
}

#if FW_VERSION == 152
void func_00102D04( SceGimPicture *picture, int repeat ) ;
void func_00103480( SceGimPicture *picture, int param, float val ) ;

void func_00102E74( SceGimPicture *picture, int idx )
{
	if ( picture == 0 ) return ;
	picture->m_current_sequence = idx ;
	picture->m_frame = 0.0f ;
	if ( idx < 0 || idx >= picture->m_n_sequences ) return ;
	SceGimSequenceHeader *seq = picture->m_sequences[ idx ] ;
	func_0015B350( picture, (float)seq->frame_start, (float)seq->frame_end ) ;
	func_0015B374( picture, (float)seq->frame_rate ) ;
	func_00102D04( picture, seq->frame_repeat ) ;
	SceGimConstant *c = (SceGimConstant *)( (char *)seq + seq->constants ) ;
	int i ;
	for ( i = 0 ; i < seq->n_constants ; i ++, c ++ ) {
		func_00103480( picture, c->param, (float)c->value ) ;
	}
}

int func_00102F60( SceGimPicture *picture )
{
	if ( picture == 0 ) return 0 ;
	return picture->m_current_sequence ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gim_picture", func_00102E74);

INCLUDE_ASM("nonmatchings/paf_lib_gim_picture", func_00102F60);
#endif

int func_00102F74( SceGimPicture *picture )
{
	if ( picture == 0 ) return 0 ;
	SceGimImageHeader *image = picture->m_image ;
	if ( image == 0 ) return 0 ;
	unsigned int mask = image->plane_mask ;
	if ( mask == 0 ) return 0 ;
	mask ^= mask >> 1 ;
	mask = ( mask & 0x55555555 ) + ( mask >> 1 & 0x55555555 ) ;
	mask = ( mask & 0x33333333 ) + ( mask >> 2 & 0x33333333 ) ;
	mask = ( mask + ( mask >> 4 ) ) & 0x0f0f0f0f ;
	mask += mask >> 8 ;
	mask += mask >> 16 ;
	return mask & 0xff ;
}

#if FW_VERSION == 152
void func_0010308C_v152( SceGimPicture *picture, int shift, int mask, int offs ) ;

void func_00102FF4( SceGimPicture *picture, int index )
{
	if ( picture == 0 ) return ;
	picture->m_image_plane = index ;
	SceGimImageHeader *image = picture->m_image ;
	if ( image == 0 ) return ;
	unsigned int mask = image->plane_mask ;
	if ( mask == 0 ) {
		func_0010308C_v152( picture, 0, 0xff, 0 ) ;
		return ;
	}
	mask ^= mask >> 1 ;
	unsigned int bit = 1 ;
	while ( -- index >= 0 ) {
		bit += ( mask - bit ) ^ mask ;
	}
	bit = ( mask - bit ) ^ mask ;
	int shift = __builtin_allegrex_clz( __builtin_allegrex_bitrev( bit ) ) ;
	func_0010308C_v152( picture, shift, bit >> shift, 0 ) ;
}

int func_00103078( SceGimPicture *picture )
{
	if ( picture == 0 ) return 0 ;
	return picture->m_image_plane ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gim_picture", func_00102FF4);

INCLUDE_ASM("nonmatchings/paf_lib_gim_picture", func_00103078);
#endif
#endif

#if FW_VERSION == 152
void func_0010308C_v152( SceGimPicture *picture, int shift, int mask, int offs )
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
void func_00152F30( SceGimPicture *picture, int shift, int mask, int offs )
#endif

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
{
 if ( picture == 0 ) return ;
 picture->m_palette_offset[ 0 ] = shift ;
 picture->m_palette_offset[ 1 ] = mask ;
 picture->m_palette_offset[ 2 ] = offs ;
}

const int *func_001030A8( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_palette_offset ;
}

void func_001030B4( SceGimPicture *picture, int mode )
{
 if ( picture == 0 ) return ;
 picture->m_blend[ 0 ] = mode ;
}

const int *func_001030C4( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_blend ;
}

void func_001030D0( SceGimPicture *picture, int mode, int comp )
{
 if ( picture == 0 ) return ;
 picture->m_func[ 0 ] = mode ;
 picture->m_func[ 1 ] = comp ;
}

const int *func_001030E8( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_func ;
}

void func_001030F4( SceGimPicture *picture, int mag, int min )
{
 if ( picture == 0 ) return ;
 picture->m_filter[ 0 ] = mag ;
 picture->m_filter[ 1 ] = min ;
}

const int *func_0010310C( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_filter ;
}

void func_00103118( SceGimPicture *picture, int u, int v )
{
 if ( picture == 0 ) return ;
 picture->m_wrap[ 0 ] = u ;
 picture->m_wrap[ 1 ] = v ;
}

const int *func_00103130( SceGimPicture *picture )
{
 if ( picture == 0 ) return 0 ;
 return picture->m_wrap ;
}
#endif

#if FW_VERSION == 152
static void func_0010313C_v152( SceGimPicture *picture )
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
static void func_00152FE0( SceGimPicture *picture )
#endif

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
{
	picture->m_flags = 0 ;

	SceGimImageHeader *image = picture->m_image ;
	if ( image != 0 ) {
		if ( image->level_count > 1 ) picture->m_flags |= 0x0001 ;
		if ( image->frame_count > 1 ) picture->m_flags |= 0x0002 ;
		int w = image->width ;
		int h = image->height ;
		int w2 = sceGimPicturePow2( w ) ;
		int h2 = sceGimPicturePow2( h ) ;
		if ( w != w2 || h != h2 ) {
			picture->m_flags |= ( 0x0040 | 0x0020 ) ;
			picture->m_image_crop[ 0 ] = 0.0f ;
			picture->m_image_crop[ 1 ] = 0.0f ;
			picture->m_image_crop[ 2 ] = (float)image->width / w2 ;
			picture->m_image_crop[ 3 ] = (float)image->height / h2 ;
		}
		int align = image->pitch_align * 8 / image->bpp - 1 ;
		picture->m_buf_width = ( w + align ) & ~align ;
	}

	SceGimPaletteHeader *palette = picture->m_palette ;
	if ( palette != 0 ) {
		if ( palette->level_count > 1 ) picture->m_flags |= 0x0004 ;
		if ( palette->frame_count > 1 ) picture->m_flags |= 0x0008 ;
		int count = ( palette->width / 16 ) * palette->level_count ;
		if ( palette->format == 3 ) count *= 2 ;
		if ( count > 32 ) count = 32 ;
		picture->m_clut_load = count ;
	}

	if ( picture->m_flags & ( 0x0002 | 0x0008 ) ) {
		picture->m_flags |= 0x0010 ;
	} else {
		{ int i ; for ( i = 0 ; i < picture->m_n_sequences ; i ++ ) {
			SceGimSequenceHeader *sequence = picture->m_sequences[ i ] ;
			if ( sequence->n_functions > 0 ) {
				picture->m_flags |= 0x0010 ;
				break ;
			}
		} }
	}

	func_00102FF4( picture, picture->m_image_plane ) ;
}
#endif
