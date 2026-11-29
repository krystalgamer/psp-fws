/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 */
/* SDK gmo_motion.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_motion.c */
#include "common.h"

#if FW_VERSION == 152 || FW_VERSION == 201 || FW_VERSION == 250 || FW_VERSION == 260
#include "paf_gmo_private.h"
#if FW_VERSION == 152
extern char D_001271EC_v152[];
#define Elements D_001271EC_v152
#endif
#if FW_VERSION == 201
extern char D_0019912C[];
#define Elements D_0019912C
#endif
#if FW_VERSION == 250
extern char D_0019D22C[];
#define Elements D_0019D22C
#endif
#if FW_VERSION == 260
extern char D_0019ED4C[];
#define Elements D_0019ED4C
#endif

int func_00158C0C( SceGmoChunk *chunk, float frame, float *output ) ;
float func_00158F78( float f0, float f1, float f2, float f3, float frame ) ;
quat *func_001591AC( quat *dst, const quat *src1, const quat *src2, float rate ) ;

enum {
 NOREPEAT = 0x0001,
} ;

SceGmoMotion *func_00158404( SceGmoChunk *chunk );
void func_00158854( SceGmoMotion *motion, SceGmoModel *model, float step );
int func_00158C0C( SceGmoChunk *chunk, float frame, float *output );
float func_00158F78( float f0, float f1, float f2, float f3, float f );
quat *func_001591AC( quat *dst, const quat *src1, const quat *src2, float rate );

















INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00158404);

void func_001584C8( SceGmoMotion *motion )
{
 if ( motion == 0 ) return ;
 if ( -- motion->m_reference == 0 ) {
  func_001587E4( motion ) ;
  func_0015A118( &( motion->m_base ) ) ;
  func_00151E1C( motion ) ;
 }
}

SceGmoMotion *func_0015851C( SceGmoMotion *motion, int flags )
{

 if ( motion == 0 ) return 0 ;
 if ( !( SCEGMO_DUPLICATE_AUTOMATIC & flags )
   && !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_MOTION & flags ) ) {
  motion->m_reference ++ ;
  return motion ;
 }

 SceGmoMotion *motion2 = func_00158404( 0 ) ;
 if ( motion2 == 0 ) return 0 ;
 func_0015A150( &( motion2->m_base ), &( motion->m_base ) ) ;

 SceGmoChunk *chunk = motion->m_chunk ;
 if ( chunk != 0 ) {
  motion2->m_chunk = chunk ;
  chunk->type ++ ;
 }
 if ( !func_001595F4( &( motion2->m_anims ), motion->m_anims,
     motion->m_n_anims * sizeof( void * ) )
   || !func_001595F4( &( motion2->m_fcurves ), motion->m_fcurves,
     motion->m_n_fcurves * sizeof( void * ) ) ) {
  ;
  func_001584C8( motion2 ) ;
  return 0 ;
 }

 motion2->m_flags = motion->m_flags ;
 motion2->m_n_anims = motion->m_n_anims ;
 motion2->m_n_fcurves = motion->m_n_fcurves ;
 motion2->m_frame_loop[ 0 ] = motion->m_frame_loop[ 0 ] ;
 motion2->m_frame_loop[ 1 ] = motion->m_frame_loop[ 1 ] ;
 motion2->m_frame_rate = motion->m_frame_rate ;
 motion2->m_frame = motion->m_frame ;
 motion2->m_weight = motion->m_weight ;
 return motion2 ;
}

_Bool func_0015862C( SceGmoMotion *motion, SceGmoChunk *chunk )
{
 if ( motion == 0 ) return 0 ;
 if ( chunk == 0 ) return 0 ;

 func_001587E4( motion ) ;

 if ( !func_001595F4( &( motion->m_chunk ), chunk, SCEGMO_CHUNK_SIZE( chunk ) ) ) {
  ;
  return 0 ;
 }
 chunk = motion->m_chunk ;
 chunk->type = 1 ;

 int n_anims = func_00159454( chunk, SCEGMO_ANIMATE ) ;
 int n_fcurves = func_00159454( chunk, SCEGMO_FCURVE ) ;
 if ( !func_0015952C( &( motion->m_anims ), n_anims * sizeof( void * ) )
   || !func_0015952C( &( motion->m_fcurves ), n_fcurves * sizeof( void * ) ) ) {
  ;
 }

 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  void *args = SCEGMO_CHUNK_ARGS( chunk ) ;

  switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
      case SCEGMO_FRAME_RATE : {
   motion->m_frame_rate = ( (SceGmoFrameRate *)args )->fps ;
   break ;
      }
      case SCEGMO_FRAME_LOOP : {
   motion->m_frame_loop[ 0 ] = ( (SceGmoFrameLoop *)args )->start ;
   motion->m_frame_loop[ 1 ] = ( (SceGmoFrameLoop *)args )->end ;
   break ;
      }
      case SCEGMO_ANIMATE : {
   motion->m_anims[ motion->m_n_anims ++ ] = chunk ;
   break ;
      }
      case SCEGMO_FCURVE : {
   motion->m_fcurves[ motion->m_n_fcurves ++ ] = chunk ;
   break ;
      }
  }
 }
 return 1 ;
}

void func_001587E4( SceGmoMotion *motion )
{
 if ( motion == 0 ) return ;

 SceGmoChunk *chunk = motion->m_chunk ;
 if ( chunk != 0 ) {
  if ( -- chunk->type == 0 ) func_00151E1C( chunk ) ;
  motion->m_chunk = 0 ;
 }

 func_00151E1C( motion->m_anims ) ;
 func_00151E1C( motion->m_fcurves ) ;
 motion->m_anims = 0 ;
 motion->m_fcurves = 0 ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00158854);

void func_00158A60( SceGmoMotion *motion, SceGmoModel *parent )
{
 if ( motion == 0 ) return ;
 func_0015A1E8( &( motion->m_base ), (SceGmoSubject *)parent ) ;
}

SceGmoModel *func_00158A80( SceGmoMotion *motion )
{
 if ( motion == 0 ) return 0 ;
 return (SceGmoModel *)sceGmoBaseGetParent( &( motion->m_base ) ) ;
}

void func_00158A94( SceGmoMotion *motion, float start, float end )
{
 if ( motion == 0 ) return ;
 motion->m_frame_loop[ 0 ] = start ;
 motion->m_frame_loop[ 1 ] = end ;
}

const float *func_00158AAC( SceGmoMotion *motion )
{
 if ( motion == 0 ) return 0 ;
 return motion->m_frame_loop ;
}

void func_00158AB8( SceGmoMotion *motion, float fps )
{
 if ( motion == 0 ) return ;
 motion->m_frame_rate = fps ;
}

float func_00158AC8( SceGmoMotion *motion )
{
 if ( motion == 0 ) return 0.0f ;
 return motion->m_frame_rate ;
}

void sceGmoMotionSetFrameRepeat( SceGmoMotion *motion, int mode )
{
 if ( motion == 0 ) return ;
 if ( mode == 0 ) {
  motion->m_flags |= NOREPEAT ;
 } else {
  motion->m_flags &= ~NOREPEAT ;
 }
}

int func_00158B08( SceGmoMotion *motion )
{
 if ( motion == 0 ) return 0 ;
 return ( motion->m_flags & NOREPEAT ) ? 0 : 1 ;
}

void func_00158B24( SceGmoMotion *motion, float frame )
{
 if ( motion == 0 ) return ;
 motion->m_frame = frame ;
}

float func_00158B34( SceGmoMotion *motion )
{
 if ( motion == 0 ) return 0.0f ;
 return motion->m_frame ;
}

void func_00158B48( SceGmoMotion *motion, float weight )
{
 if ( motion == 0 ) return ;
 if ( weight < 0.0f ) weight = 0.0f ;
 motion->m_weight = weight ;
}

float func_00158B70( SceGmoMotion *motion )
{
 if ( motion == 0 ) return 0.0f ;
 return motion->m_weight ;
}

int func_00158B84( SceGmoMotion *motion )
{
 if ( motion == 0 ) return 0 ;
 return motion->m_n_anims ;
}

int func_00158B98( SceGmoMotion *motion )
{
 if ( motion == 0 ) return 0 ;
 return motion->m_n_fcurves ;
}

SceGmoChunk *func_00158BAC( SceGmoMotion *motion, int index )
{
 if ( motion == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= motion->m_n_anims ) return 0 ;
 return motion->m_anims[ index ] ;
}

SceGmoChunk *func_00158BDC( SceGmoMotion *motion, int index )
{
 if ( motion == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= motion->m_n_fcurves ) return 0 ;
 return motion->m_fcurves[ index ] ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00158C0C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00158F78);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_001591AC);

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_motion", D_001249FC);
#endif
#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_motion", D_0019642C);
#endif
#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_motion", D_0019A4EC);
#endif
#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_motion", D_0019C02C);
#endif

INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00159390);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_0015941C);
#endif
