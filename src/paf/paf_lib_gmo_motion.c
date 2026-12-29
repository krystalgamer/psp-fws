/* compiler[152]: 1.6.1 */
/* cflags[152]: -O2 */
/* cst[152]: unmerged */
/* cst4[152]: first */
/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 -fno-merge-constants */
/* SDK gmo_motion.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_motion.c */
#include "common.h"

#if FW_VERSION == 152
#include "paf_gmo_private.h"
extern char D_001271EC_v152[];
#define Elements D_001271EC_v152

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

SceGmoMotion *func_00158404( SceGmoChunk *chunk )
{
 SceGmoMotion *motion = (SceGmoMotion *)func_00151DB4( sizeof( SceGmoMotion ) ) ;
 if ( motion == 0 ) {
  ;
  return 0 ;
 }
 func_0015A0E4( &( motion->m_base ) ) ;
 motion->m_chunk = 0 ;
 motion->m_reference = 1 ;
 motion->m_flags = 0 ;

 motion->m_anims = 0 ;
 motion->m_fcurves = 0 ;
 motion->m_n_anims = 0 ;
 motion->m_n_fcurves = 0 ;

 motion->m_frame_loop[ 0 ] = -1000000.0f ;
 motion->m_frame_loop[ 1 ] = 1000000.0f ;
 motion->m_frame_rate = 60.0f ;
 motion->m_frame = 0.0f ;
 motion->m_weight = 0.0f ;

 if ( chunk != 0 && !func_0015862C( motion, chunk ) ) {
  func_001584C8( motion ) ;
  return 0 ;
 }
 return motion ;
}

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

typedef struct {
    int block;
    int cmd;
    int index;
    int fcurve;
} SceGmoAnimate_t;

SceGmoBone *func_001530A4( SceGmoModel *model, int index );
SceGmoMaterial *func_00153104( SceGmoModel *model, int index );
void func_0015432C( SceGmoBone *bone, int cmd, int index, const float *output, int n, float weight );
void func_00156AE4( SceGmoMaterial *mat, int cmd, int index, const float *output, int n, float weight );

void func_00158854( SceGmoMotion *motion, SceGmoModel *model, float step )
{
 if ( motion == 0 ) return ;
 float weight = motion->m_weight ;
 if ( weight == 0.0f ) return ;
 float start = motion->m_frame_loop[ 0 ] ;
 float end = motion->m_frame_loop[ 1 ] ;
 float frame = motion->m_frame + motion->m_frame_rate * step ;
 if ( frame >= end && motion->m_frame < end ) {
  frame = ( motion->m_flags & NOREPEAT ) ? end : start ;
 } else if ( frame < start && motion->m_frame >= start ) {
  frame = ( motion->m_flags & NOREPEAT ) ? start : end ;
 }
 motion->m_frame = frame ;
 SceGmoModel *parent = (SceGmoModel *)( motion ? (void *)motion->m_base.m_parent.m_subject : (void *)0 ) ;
 if ( parent != 0 ) model = parent ;
 int i ;
 for ( i = 0 ; i < motion->m_n_anims ; i ++ ) {
  SceGmoChunk *chunk = motion->m_anims[ i ] ;
  SceGmoAnimate_t *anim = (SceGmoAnimate_t *)( ( (short)chunk->type < 0 ) ? ( (char *)chunk + 8 ) : ( (char *)chunk + chunk->args_offs ) ) ;
  int fcurve = anim->fcurve & 0x0fff ;
  if ( fcurve >= motion->m_n_fcurves ) continue ;
  float output[ 16 ] ;
  int n = func_00158C0C( motion->m_fcurves[ fcurve ], frame, output ) ;
  int block = anim->block ;
  switch ( ( block >> 16 ) & 0x7fff ) {
  case 4 :
   func_0015432C( func_001530A4( model, block ), anim->cmd, anim->index, output, n, weight ) ;
   break ;
  case 8 :
   func_00156AE4( func_00153104( model, block ), anim->cmd, anim->index, output, n, weight ) ;
   break ;
  }
 }
}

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

int func_00158C0C( SceGmoChunk *chunk, float frame, float *output )
{
 SceGmoFCurveHeader *fcurve = (SceGmoFCurveHeader *)( ( (short)chunk->type < 0 ) ? ( (char *)chunk + 8 ) : ( (char *)chunk + chunk->args_offs ) ) ;
 int format = fcurve->format ;
 int n_dims = fcurve->n_dims ;
 int n_keys = fcurve->n_keys ;
 int stride = Elements[ format ] ;
 int key_size = stride * n_dims + 1 ;
 const float *keys = (const float *)( fcurve + 1 ) ;

 int k0 = 0 ;
 int k1 = n_keys - 1 ;
 while ( k1 - k0 > 1 ) {
  int k = ( k1 + k0 ) / 2 ;
  if ( frame < keys[ key_size * k ] ) {
   k1 = k ;
  } else {
   k0 = k ;
  }
 }
 const float *p0 = keys + key_size * k0 ;
 const float *p1 = keys + key_size * k1 ;
 float f0 = *p0 ++ ;
 float f1 = *p1 ++ ;
 float t = f1 - f0 ;
 if ( t != 0.0f ) t = ( frame - f0 ) / t ;
 if ( t <= 0.0f ) {
  format = SCEGMO_FCURVE_CONSTANT ;
 } else if ( t >= 1.0f ) {
  format = SCEGMO_FCURVE_CONSTANT ;
  p0 = p1 ;
 }
 switch ( format ) {
 case SCEGMO_FCURVE_CONSTANT : {
  int i ;
  for ( i = 0 ; i < n_dims ; i ++ ) {
   *output ++ = *p0 ;
   p0 += stride ;
  }
  break ;
 }
 case SCEGMO_FCURVE_LINEAR : {
  int i ;
  for ( i = 0 ; i < n_dims ; i ++ ) {
   float v0 = *p0 ++ ;
   float v1 = *p1 ++ ;
   *output ++ = ( v1 - v0 ) * t + v0 ;
  }
  break ;
 }
 case SCEGMO_FCURVE_HERMITE : {
  float s = 1.0f - t ;
  float t2 = t * t ;
  float s2 = s * s ;
  float h3 = t2 * t ;
  float h2 = t2 * s * 3.0f ;
  float h1 = s2 * t * 3.0f ;
  h3 += h2 ;
  float h0 = s2 * s + h1 ;
  int i ;
  for ( i = 0 ; i < n_dims ; i ++ ) {
   *output ++ = p0[ 0 ] * h0 + p0[ 2 ] * h1 + p1[ 1 ] * h2 + p1[ 0 ] * h3 ;
   p0 += 3 ;
   p1 += 3 ;
  }
  break ;
 }
 case SCEGMO_FCURVE_CUBIC : {
  int i ;
  for ( i = 0 ; i < n_dims ; i ++ ) {
   float t = func_00158F78( f0, f0 + p0[ 3 ], f1 + p1[ 1 ], f1, frame ) ;
   float s = 1.0f - t ;
   float t2 = t * t ;
   float s2 = s * s ;
   float h0 = s2 * s ;
   float h1 = s2 * t * 3.0f ;
   float h2 = t2 * s * 3.0f ;
   float h3 = t2 * t ;
   h0 += h1 ;
   h3 += h2 ;
   *output ++ = p0[ 0 ] * h0 + p0[ 4 ] * h1 + p1[ 2 ] * h2 + p1[ 0 ] * h3 ;
   p0 += 5 ;
   p1 += 5 ;
  }
  break ;
 }
 case SCEGMO_FCURVE_SPHERICAL : {
  func_001591AC( (quat *)output, (const quat *)p0, (const quat *)p1, t ) ;
  break ;
 }
 }
 return n_dims ;
}

float func_00158F78( float f0, float f1, float f2, float f3, float f )
{
 float E = ( f3 - f0 ) * 0.01f ;
 if ( E < 0.0001f ) E = 0.0001f ;
 float t0 = 0.0f ;
 float t3 = 1.0f ;
 { int i ; for ( i = 0 ; i < 8 ; i ++ ) {
  float d = f3 - f0 ;
  if ( d > -E && d < E ) break ;
  float r = ( f2 - f1 ) / d - ( 1.0f / 3.0f ) ;
  if ( r > -0.01f && r < 0.01f ) break ;
  float fc = ( f0 + f1 * 3.0f + f2 * 3.0f + f3 ) / 8.0f ;
  if ( f < fc ) {
   f3 = fc ;
   f2 = ( f1 + f2 ) * 0.5f ;
   f1 = ( f0 + f1 ) * 0.5f ;
   f2 = ( f1 + f2 ) * 0.5f ;
   t3 = ( t0 + t3 ) * 0.5f ;
  } else {
   f0 = fc ;
   f1 = ( f1 + f2 ) * 0.5f ;
   f2 = ( f2 + f3 ) * 0.5f ;
   f1 = ( f1 + f2 ) * 0.5f ;
   t0 = ( t0 + t3 ) * 0.5f ;
  }
 } }
 float c = f0 - f ;
 float b = 3.0f * ( f1 - f0 ) ;
 float a = f3 - f0 - b ;
 float x ;
 if ( a == 0.0f ) {
  x = ( b == 0.0f ) ? 0.5f : -c / b ;
 } else {
  float D2 = b * b - 4.0f * a * c ;
  if ( D2 < 0.0f ) D2 = 0.0f ;
  D2 = sqrtf( D2 ) ;
  if ( a + b < 0.0f ) D2 = -D2 ;
  x = ( -b + D2 ) / ( 2.0f * a ) ;
 }
 return ( t3 - t0 ) * x + t0 ;
}

quat *func_001591AC( quat *dst, const quat *src1, const quat *src2, float rate )
{
 if ( rate >= 1.0f ) return (quat *)memcpy( dst, src2, sizeof( quat ) ) ;
 if ( rate <= 0.0f ) return (quat *)memcpy( dst, src1, sizeof( quat ) ) ;
 float c = src1->x * src2->x + src1->y * src2->y + src1->z * src2->z + src1->w * src2->w ;
 int reverse = 0 ;
 if ( c < 0.0f ) {
  c = - c ;
  reverse = 1 ;
 }
 if ( c < 1.0f ) {
  float angle = acosf( c ) ;
  float s = sinf( angle ) ;
  if ( s != 0.0f ) {
   float r1 = sinf( ( 1 - rate ) * angle ) / s ;
   float r2 = sinf( rate * angle ) / s ;
   if ( reverse ) r2 = - r2 ;
   dst->x = src1->x * r1 + src2->x * r2 ;
   dst->y = src1->y * r1 + src2->y * r2 ;
   dst->z = src1->z * r1 + src2->z * r2 ;
   dst->w = src1->w * r1 + src2->w * r2 ;
   return dst ;
  }
 }
 *dst = *src2 ;
 return dst ;
}


#else

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
#include "paf_gmo_private.h"
#endif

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

#if FW_VERSION == 152 || (FW_VERSION >= 201 && FW_VERSION < 270)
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

SceGmoMotion *func_00158404( SceGmoChunk *chunk )
{
 SceGmoMotion *motion = (SceGmoMotion *)func_00151DB4( sizeof( SceGmoMotion ) ) ;
 if ( motion == 0 ) {
  ;
  return 0 ;
 }
 func_0015A0E4( &( motion->m_base ) ) ;
 motion->m_chunk = 0 ;
 motion->m_reference = 1 ;
 motion->m_flags = 0 ;

 motion->m_anims = 0 ;
 motion->m_fcurves = 0 ;
 motion->m_n_anims = 0 ;
 motion->m_n_fcurves = 0 ;

 motion->m_frame_loop[ 0 ] = -1000000.0f ;
 motion->m_frame_loop[ 1 ] = 1000000.0f ;
 motion->m_frame_rate = 60.0f ;
 motion->m_frame = 0.0f ;
 motion->m_weight = 0.0f ;

 if ( chunk != 0 && !func_0015862C( motion, chunk ) ) {
  func_001584C8( motion ) ;
  return 0 ;
 }
 return motion ;
}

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

#if FW_VERSION == 152
void func_00158854( SceGmoMotion *motion, SceGmoModel *model, float step )
{
 if ( motion == 0 ) return ;
 float weight = motion->m_weight ;
 if ( weight == 0.0f ) return ;
 float start = motion->m_frame_loop[ 0 ] ;
 float end = motion->m_frame_loop[ 1 ] ;
 float frame = motion->m_frame + motion->m_frame_rate * step ;
 if ( frame >= end && motion->m_frame < end ) {
  frame = ( motion->m_flags & NOREPEAT ) ? end : start ;
 } else if ( frame < start && motion->m_frame >= start ) {
  frame = ( motion->m_flags & NOREPEAT ) ? start : end ;
 }
 motion->m_frame = frame ;
 SceGmoModel *parent = (SceGmoModel *)( motion ? (void *)motion->m_base.m_parent.m_subject : (void *)0 ) ;
 if ( parent != 0 ) model = parent ;
 int i ;
 for ( i = 0 ; i < motion->m_n_anims ; i ++ ) {
  SceGmoChunk *chunk = motion->m_anims[ i ] ;
  SceGmoAnimate_t *anim = (SceGmoAnimate_t *)( ( (short)chunk->type < 0 ) ? ( (char *)chunk + 8 ) : ( (char *)chunk + chunk->args_offs ) ) ;
  int fcurve = anim->fcurve & 0x0fff ;
  if ( fcurve >= motion->m_n_fcurves ) continue ;
  float output[ 16 ] ;
  int n = func_00158C0C( motion->m_fcurves[ fcurve ], frame, output ) ;
  int block = anim->block ;
  switch ( ( block >> 16 ) & 0x7fff ) {
  case 4 :
   func_0015432C( func_001530A4( model, block ), anim->cmd, anim->index, output, n, weight ) ;
   break ;
  case 8 :
   func_00156AE4( func_00153104( model, block ), anim->cmd, anim->index, output, n, weight ) ;
   break ;
  }
 }
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00158854);
#endif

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

#if FW_VERSION == 152
int func_00158C0C( SceGmoChunk *chunk, float frame, float *output )
{
 SceGmoFCurveHeader *fcurve = (SceGmoFCurveHeader *)( ( (short)chunk->type < 0 ) ? ( (char *)chunk + 8 ) : ( (char *)chunk + chunk->args_offs ) ) ;
 int format = fcurve->format ;
 int n_dims = fcurve->n_dims ;
 int n_keys = fcurve->n_keys ;
 int stride = Elements[ format ] ;
 int key_size = stride * n_dims + 1 ;
 const float *keys = (const float *)( fcurve + 1 ) ;

 int k0 = 0 ;
 int k1 = n_keys - 1 ;
 while ( k1 - k0 > 1 ) {
  int k = ( k1 + k0 ) / 2 ;
  if ( frame < keys[ key_size * k ] ) {
   k1 = k ;
  } else {
   k0 = k ;
  }
 }
 const float *p0 = keys + key_size * k0 ;
 const float *p1 = keys + key_size * k1 ;
 float f0 = *p0 ++ ;
 float f1 = *p1 ++ ;
 float t = f1 - f0 ;
 if ( t != 0.0f ) t = ( frame - f0 ) / t ;
 if ( t <= 0.0f ) {
  format = SCEGMO_FCURVE_CONSTANT ;
 } else if ( t >= 1.0f ) {
  format = SCEGMO_FCURVE_CONSTANT ;
  p0 = p1 ;
 }
 switch ( format ) {
 case SCEGMO_FCURVE_CONSTANT : {
  int i ;
  for ( i = 0 ; i < n_dims ; i ++ ) {
   *output ++ = *p0 ;
   p0 += stride ;
  }
  break ;
 }
 case SCEGMO_FCURVE_LINEAR : {
  int i ;
  for ( i = 0 ; i < n_dims ; i ++ ) {
   float v0 = *p0 ++ ;
   float v1 = *p1 ++ ;
   *output ++ = ( v1 - v0 ) * t + v0 ;
  }
  break ;
 }
 case SCEGMO_FCURVE_HERMITE : {
  float s = 1.0f - t ;
  float t2 = t * t ;
  float s2 = s * s ;
  float h3 = t2 * t ;
  float h2 = t2 * s * 3.0f ;
  float h1 = s2 * t * 3.0f ;
  h3 += h2 ;
  float h0 = s2 * s + h1 ;
  int i ;
  for ( i = 0 ; i < n_dims ; i ++ ) {
   *output ++ = p0[ 0 ] * h0 + p0[ 2 ] * h1 + p1[ 1 ] * h2 + p1[ 0 ] * h3 ;
   p0 += 3 ;
   p1 += 3 ;
  }
  break ;
 }
 case SCEGMO_FCURVE_CUBIC : {
  int i ;
  for ( i = 0 ; i < n_dims ; i ++ ) {
   float t = func_00158F78( f0, f0 + p0[ 3 ], f1 + p1[ 1 ], f1, frame ) ;
   float s = 1.0f - t ;
   float t2 = t * t ;
   float s2 = s * s ;
   float h0 = s2 * s ;
   float h1 = s2 * t * 3.0f ;
   float h2 = t2 * s * 3.0f ;
   float h3 = t2 * t ;
   h0 += h1 ;
   h3 += h2 ;
   *output ++ = p0[ 0 ] * h0 + p0[ 4 ] * h1 + p1[ 2 ] * h2 + p1[ 0 ] * h3 ;
   p0 += 5 ;
   p1 += 5 ;
  }
  break ;
 }
 case SCEGMO_FCURVE_SPHERICAL : {
  func_001591AC( (quat *)output, (const quat *)p0, (const quat *)p1, t ) ;
  break ;
 }
 }
 return n_dims ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00158C0C);
#endif

float func_00158F78( float f0, float f1, float f2, float f3, float f )
{
 float E = ( f3 - f0 ) * 0.01f ;
 if ( E < 0.0001f ) E = 0.0001f ;
 float t0 = 0.0f ;
 float t3 = 1.0f ;
 { int i ; for ( i = 0 ; i < 8 ; i ++ ) {
  float d = f3 - f0 ;
  if ( d > -E && d < E ) break ;
  float r = ( f2 - f1 ) / d - ( 1.0f / 3.0f ) ;
  if ( r > -0.01f && r < 0.01f ) break ;
  float fc = ( f0 + f1 * 3.0f + f2 * 3.0f + f3 ) / 8.0f ;
  if ( f < fc ) {
   f3 = fc ;
   f2 = ( f1 + f2 ) * 0.5f ;
   f1 = ( f0 + f1 ) * 0.5f ;
   f2 = ( f1 + f2 ) * 0.5f ;
   t3 = ( t0 + t3 ) * 0.5f ;
  } else {
   f0 = fc ;
   f1 = ( f1 + f2 ) * 0.5f ;
   f2 = ( f2 + f3 ) * 0.5f ;
   f1 = ( f1 + f2 ) * 0.5f ;
   t0 = ( t0 + t3 ) * 0.5f ;
  }
 } }
 float c = f0 - f ;
 float b = 3.0f * ( f1 - f0 ) ;
 float a = f3 - f0 - b ;
 float x ;
 if ( a == 0.0f ) {
  x = ( b == 0.0f ) ? 0.5f : -c / b ;
 } else {
  float D2 = b * b - 4.0f * a * c ;
  if ( D2 < 0.0f ) D2 = 0.0f ;
  D2 = sqrtf( D2 ) ;
  if ( a + b < 0.0f ) D2 = -D2 ;
  x = ( -b + D2 ) / ( 2.0f * a ) ;
 }
 return ( t3 - t0 ) * x + t0 ;
}

quat *func_001591AC( quat *dst, const quat *src1, const quat *src2, float rate )
{
 if ( rate >= 1.0f ) return (quat *)memcpy( dst, src2, sizeof( quat ) ) ;
 if ( rate <= 0.0f ) return (quat *)memcpy( dst, src1, sizeof( quat ) ) ;
 float c = src1->x * src2->x + src1->y * src2->y + src1->z * src2->z + src1->w * src2->w ;
 int reverse = 0 ;
 if ( c < 0.0f ) {
  c = - c ;
  reverse = 1 ;
 }
 if ( c < 1.0f ) {
  float angle = acosf( c ) ;
  float s = sinf( angle ) ;
  if ( s != 0.0f ) {
   float r1 = sinf( ( 1 - rate ) * angle ) / s ;
   float r2 = sinf( rate * angle ) / s ;
   if ( reverse ) r2 = - r2 ;
   dst->x = src1->x * r1 + src2->x * r2 ;
   dst->y = src1->y * r1 + src2->y * r2 ;
   dst->z = src1->z * r1 + src2->z * r2 ;
   dst->w = src1->w * r1 + src2->w * r2 ;
   return dst ;
  }
 }
 *dst = *src2 ;
 return dst ;
}
#endif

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

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00159390);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_00100CDC);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_motion", func_0015941C);
#endif

#endif
