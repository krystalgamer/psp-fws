/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152]: -O2 -mno-ulsw */
/* cst[152]: unmerged */
/* cflags[201,250,260]: -O2 -fno-merge-constants */
/* SDK gmo_bone.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_bone.c */
#include "common.h"


#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_bone.c, preprocessed (macros expanded), with the newer
   revision's SCEGMO_SCALE_3 (0xe1) support: HAS_SCALE_3 flag, vec3_div, flags renumbered */
#include "paf_gmo_private.h"
#define g_identity D_00138DB0
#define g_identity D_00138DB0

extern float D_00017C10[]; /* Weights.0 (func_00154718), Pivot.1 (func_00154AD0) at +0x20 */
#define Pivot ( *(mat4 *)&D_00017C10[ 8 ] )
void func_00154718( SceGmoBone *bone ) ;
static void func_001549BC( SceGmoBone *bone ) ;
void func_00154AD0( SceGmoBone *bone, SceGmoModel *model ) ;

static _Bool func_00154D0C( SceGmoBone *bone, const int *bones, int n_bones ) ;
static _Bool func_00154D90( SceGmoBone *bone, const mat4 *offsets, int n_offsets ) ;
static _Bool func_00154E14( SceGmoBone *bone, const float *weights, int n_weights ) ;
void func_00154EA4( float *weights, int n_weights, float index ) ;

static mat4 *func_00154F30( mat4 *dst, const mat4 *src1, const mat4 *src2 ) ;
static vec4 *func_00154FF0( vec4 *dst, const mat4 *src1, const vec4 *src2 ) ;
static vec3 *func_001550C8( vec3 *dst, const vec3 *src1, const vec3 *src2 ) ;
vec3 *vec3_div( vec3 *dst, const vec3 *src1, const vec3 *src2 ) ;
static vec4 *func_00155100( vec4 *dst, const vec4 *src1, float src2 ) ;
float *func_00155138( float *dst, const float *src1, const float *src2, int dim, float rate ) ;

mat4 *func_001551DC( mat4 *dst, const quat *src ) ;
quat *func_0015529C( quat *dst, const vec3 *src ) ;
quat *func_001553B0( quat *dst, const vec3 *src ) ;
quat *func_001554C0( quat *dst, const quat *src1, const quat *src2, float rate ) ;
enum {
 STACK_SCALE_ACTIVE = 0x80000000,
 LOCAL_MATRIX_DIRTY = 0x40000000,
 WORLD_MATRIX_DIRTY = 0x20000000,

 HAS_PIVOT = 0x0001,
 HAS_MULT_MATRIX = 0x0002,
 HAS_TRANSLATE = 0x0004,
 HAS_ROTATE = 0x0008,
 HAS_SCALE = 0x0010,
 HAS_SCALE_2 = 0x0020,
 HAS_MORPH_WEIGHTS = 0x0040,
 HAS_VISIBILITY = 0x0080,
} ;

enum {
 ANIM_MODIFIED = 0x0000ffff,
 ANIM_COMPLETE = 0xffff0000,
} ;

extern mat4 g_identity;

SceGmoBone *func_001535F8( SceGmoChunk *chunk );
_Bool sceGmoBoneLoad( SceGmoBone *bone, SceGmoChunk *chunk );
void func_00153FA4( SceGmoBone *bone );
void sceGmoBoneDraw( SceGmoBone *bone, SceGmoModel *model );
void sceGmoBoneAnimate( SceGmoBone *bone, int type, int idx, const float *val, int cnt, float weight );
void func_00155A78( SceGmoBone *bone, SceGmoModel *parent );
SceGmoModel *func_00155A98( SceGmoBone *bone );
const mat4 *func_00154598( SceGmoBone *bone );
void func_00154718( SceGmoBone *bone );
void func_00154AD0( SceGmoBone *bone, SceGmoModel *model );
void func_00154EA4( float *weights, int n_weights, float index );
vec3 *vec3_div( vec3 *dst, const vec3 *src1, const vec3 *src2 );
float *func_00155138( float *dst, const float *src1, const float *src2, int dim, float rate );
mat4 *func_001551DC( mat4 *dst, const quat *src );
quat *func_0015529C( quat *dst, const vec3 *src );
quat *func_001553B0( quat *dst, const vec3 *src );
quat *func_001554C0( quat *dst, const quat *src1, const quat *src2, float rate );

_Bool func_00153B18( SceGmoBone *bone, SceGmoChunk *chunk );

SceGmoBone *func_001535F8( SceGmoChunk *chunk )
{
 SceGmoBone *bone = (SceGmoBone *)func_00151DB4( sizeof( SceGmoBone ) ) ;
 if ( bone == 0 ) {
  return 0 ;
 }
 func_0015A0E4( &( bone->m_base ) ) ;
 bone->m_initial = 0 ;
 bone->m_reference = 1 ;
 bone->m_flags = 0 ;

 bone->m_draw_parts = 0 ;
 bone->m_morph_weights = 0 ;
 bone->m_blend_bones = 0 ;
 bone->m_blend_offsets = 0 ;
 bone->m_n_draw_parts = 0 ;
 bone->m_n_morph_weights = 0 ;
 bone->m_n_blend_bones = 0 ;
 bone->m_n_blend_offsets = 0 ;

 bone->m_parent_bone = -1 ;
 bone->m_visibility = 0 ;
 bone->m_pivot = (vec3){ 0, 0, 0 } ;
 bone->m_translate = (vec3){ 0, 0, 0 } ;
 bone->m_rotate = (quat){ 0, 0, 0, 1 } ;
 bone->m_scale = (vec3){ 1, 1, 1 } ;

 bone->m_local_matrix = g_identity ;
 bone->m_stack_matrix = g_identity ;
 bone->m_stack_scale = (vec3){ 1, 1, 1 } ;
 bone->m_world_matrix = g_identity ;

 bone->m_anim_flags = 0 ;
 memset( bone->m_anim_weights, 0, sizeof( bone->m_anim_weights ) ) ;
 bone->m_extra = 0 ;

 if ( chunk != 0 && !func_00153B18( bone, chunk ) ) {
  func_0015383C( bone ) ;
  return 0 ;
 }
 return bone ;
}

void func_0015383C( SceGmoBone *bone )
{
 if ( bone == 0 ) return ;
 if ( -- bone->m_reference == 0 ) {
  func_00153FA4( bone ) ;
  func_0015A118( &( bone->m_base ) ) ;
  func_00151E1C( bone ) ;
 }
}

SceGmoBone *func_00153890( SceGmoBone *bone, int flags )
{

 if ( bone == 0 ) return 0 ;
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_BONE & flags ) ) {
  bone->m_reference ++ ;
  return bone ;
 }

 SceGmoBone *bone2 = func_001535F8( 0 ) ;
 if ( bone2 == 0 ) return 0 ;
 func_0015A150( &( bone2->m_base ), &( bone->m_base ) ) ;

 if ( !func_001595F4( &( bone2->m_draw_parts ), bone->m_draw_parts,
     bone->m_n_draw_parts * sizeof( int ) )
   || !func_001595F4( &( bone2->m_morph_weights ), bone->m_morph_weights,
     bone->m_n_morph_weights * sizeof( float ) )
   || !func_001595F4( &( bone2->m_blend_bones ), bone->m_blend_bones,
     bone->m_n_blend_bones * sizeof( int ) )
   || !func_001595F4( &( bone2->m_blend_offsets ), bone->m_blend_offsets,
     bone->m_n_blend_offsets * sizeof( mat4 ) ) ) {
  func_0015383C( bone2 ) ;
  return 0 ;
 }
 bone2->m_initial = func_00153890( bone->m_initial, SCEGMO_DUPLICATE_REFERENCE ) ;
 bone2->m_flags = bone->m_flags ;

 bone2->m_parent_bone = bone->m_parent_bone ;
 bone2->m_visibility = bone->m_visibility ;
 bone2->m_pivot = bone->m_pivot ;
 bone2->m_translate = bone->m_translate ;
 bone2->m_rotate = bone->m_rotate ;
 bone2->m_scale = bone->m_scale ;

 bone2->m_local_matrix = bone->m_local_matrix ;
 bone2->m_stack_matrix = bone->m_stack_matrix ;
 bone2->m_stack_scale = bone->m_stack_scale ;
 bone2->m_world_matrix = bone->m_world_matrix ;

 bone2->m_n_draw_parts = bone->m_n_draw_parts ;
 bone2->m_n_morph_weights = bone->m_n_morph_weights ;
 bone2->m_n_blend_bones = bone->m_n_blend_bones ;
 bone2->m_n_blend_offsets = bone->m_n_blend_offsets ;

 bone2->m_anim_flags = bone->m_anim_flags ;
 memcpy( bone2->m_anim_weights, bone->m_anim_weights, sizeof( bone->m_anim_weights ) ) ;
 return bone2 ;
}

_Bool func_00153B18( SceGmoBone *bone, SceGmoChunk *chunk )
{
 if ( bone == 0 ) return 0 ;
 if ( chunk == 0 ) return 0 ;

 func_00153FA4( bone ) ;

 int n_parts = func_00159454( chunk, SCEGMO_DRAW_PART ) ;
 if ( !func_0015952C( (void **)&( bone->m_draw_parts ), n_parts * sizeof( void * ) ) ) {
  return 0 ;
 }

 SceGmoBlendOffsets *blend_offsets = 0 ;
 _Bool has_draw_part = 0 ;

 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  void *args = SCEGMO_CHUNK_ARGS( chunk ) ;

  switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
      case SCEGMO_PARENT_BONE : {
   bone->m_parent_bone = ( (SceGmoParentBone *)args )->bone ;
   break ;
      }
      case SCEGMO_VISIBILITY : {
   bone->m_visibility = ( (SceGmoVisibility *)args )->visibility ;
   bone->m_flags |= HAS_VISIBILITY ;
   break ;
      }
      case SCEGMO_MORPH_WEIGHTS : {
   if ( !func_00154E14( bone, ((SceGmoMorphWeights *)args)->weights, ((SceGmoMorphWeights *)args)->n_weights ) ) {
    return 0 ;
   }
   bone->m_flags |= HAS_MORPH_WEIGHTS ;
   break ;
      }
      case SCEGMO_MORPH_INDEX : {
   if ( !func_00154E14( bone, 0, (8) ) ) {
    return 0 ;
   }
   func_00154EA4( bone->m_morph_weights, (8), ((SceGmoMorphIndex *)args)->index ) ;
   bone->m_flags |= HAS_MORPH_WEIGHTS ;
   break ;
      }
      case SCEGMO_BLEND_BONES : {
   if ( !func_00154D0C( bone, ((SceGmoBlendBones *)args)->bones, ((SceGmoBlendBones *)args)->n_bones ) ) {
    return 0 ;
   }
   break ;
      }
      case SCEGMO_BLEND_OFFSETS : {
   blend_offsets = (SceGmoBlendOffsets *)args ;
   break ;
      }
      case SCEGMO_PIVOT : {
   bone->m_pivot = ( (SceGmoPivot *)args )->pivot ;
   bone->m_flags |= HAS_PIVOT ;
   break ;
      }
      case SCEGMO_MULT_MATRIX : {
   bone->m_local_matrix = ( (SceGmoMultMatrix *)args )->matrix ;
   bone->m_flags |= HAS_MULT_MATRIX ;
   break ;
      }
      case SCEGMO_TRANSLATE : {
   bone->m_translate = ( (SceGmoTranslate *)args )->translate ;
   bone->m_flags |= HAS_TRANSLATE ;
   break ;
      }
      case SCEGMO_ROTATE_ZYX : {
   func_0015529C( &( bone->m_rotate ), &( ((SceGmoRotateZYX *)args)->rotate ) ) ;
   bone->m_flags |= HAS_ROTATE ;
   break ;
      }
      case SCEGMO_ROTATE_YXZ : {
   func_001553B0( &( bone->m_rotate ), &( ((SceGmoRotateYXZ *)args)->rotate ) ) ;
   bone->m_flags |= HAS_ROTATE ;
   break ;
      }
      case SCEGMO_ROTATE_Q : {
   bone->m_rotate = ( (SceGmoRotateQ *)args )->rotate ;
   bone->m_flags |= HAS_ROTATE ;
   break ;
      }
      case SCEGMO_SCALE : {
   bone->m_scale = ( (SceGmoScale *)args )->scale ;
   bone->m_flags |= HAS_SCALE ;
   break ;
      }
      case SCEGMO_SCALE_2 : {
   bone->m_scale = ( (SceGmoScale *)args )->scale ;
   bone->m_flags |= HAS_SCALE_2 ;
   break ;
      }
      case SCEGMO_DRAW_PART : {
   bone->m_draw_parts[ bone->m_n_draw_parts ++ ] = ((SceGmoDrawPart *)args)->part ;
   has_draw_part = 1 ;
   break ;
      }
  }
 }
 bone->m_flags |= LOCAL_MATRIX_DIRTY ;
 if ( !( bone->m_flags & HAS_VISIBILITY ) ) {
  bone->m_visibility = has_draw_part ? -1 : 0 ;
 }
 if ( bone->m_n_blend_bones > 0 ) {
  if ( !func_00154D90( bone, 0, bone->m_n_blend_bones ) ) {
   return 0 ;
  }
  { int i ; for ( i = 0 ; i < bone->m_n_blend_bones ; i ++ ) {
   if ( blend_offsets != 0 && i < blend_offsets->n_offsets ) {
    bone->m_blend_offsets[ i ] = blend_offsets->offsets[ i ] ;
   } else {
    bone->m_blend_offsets[ i ] = g_identity ;
   }
  } }
 }
 bone->m_initial = func_00153890( bone, SCEGMO_DUPLICATE_BONE ) ;
 if ( bone->m_initial == 0 ) return 0 ;
 return 1 ;
}

SceGmoBone *func_001530A4( SceGmoModel *model, int index );
SceGmoPart *func_001530D4( SceGmoModel *model, int index );
const ScePspFMatrix4 *func_00154598( SceGmoBone *bone );
void func_001559EC( SceGmoPart *part, SceGmoModel *model, SceGmoBone *bone );
void func_00159C70( int mode, void *extra );

typedef struct {
 int w[ 8 ] ;
} BoneExtra ;

void func_0015432C( SceGmoBone *bone, int type, int idx, const float *val, int cnt, float weight );

extern vec4 D_00138E40 ;
const mat4 *func_00152E80( SceGmoModel *model ) ;

static inline vec3 vec3_set( float x, float y, float z ) {
 vec3 v = { x, y, z } ;
 return v ;
}

void func_00153FA4( SceGmoBone *bone )
{
 if ( bone == 0 ) return ;
 func_0015383C( bone->m_initial ) ;
 bone->m_initial = 0 ;
 func_00151E1C( bone->m_draw_parts ) ;
 func_00151E1C( bone->m_morph_weights ) ;
 func_00151E1C( bone->m_blend_bones ) ;
 func_00151E1C( bone->m_blend_offsets ) ;
 func_00151E1C( bone->m_extra ) ;
 bone->m_draw_parts = 0 ;
 bone->m_morph_weights = 0 ;
 bone->m_blend_bones = 0 ;
 bone->m_blend_offsets = 0 ;
 bone->m_n_draw_parts = 0 ;
 bone->m_n_morph_weights = 0 ;
 bone->m_n_blend_bones = 0 ;
 bone->m_n_blend_offsets = 0 ;
 bone->m_extra = 0 ;
}

void func_00154020( SceGmoBone *bone, SceGmoModel *model )
{
 if ( bone == 0 ) return ;
 func_00154718( bone ) ;
 func_001549BC( bone ) ;
 func_00154AD0( bone, model ) ;
}

void func_0015406C( SceGmoBone *bone, SceGmoModel *model )
{
 if ( bone == 0 ) return ;
 if ( bone->m_visibility == 0 ) return ;
 {
  int i ;
  for ( i = 0 ; i < bone->m_n_morph_weights ; i ++ ) {
   sceGuMorphWeight( i, bone->m_morph_weights[ i ] ) ;
  }
 }
 if ( bone->m_n_blend_bones > 0 ) {
  SceGmoBone *initial = bone->m_initial ;
  int i ;
  for ( i = 0 ; i < bone->m_n_blend_bones ; i ++ ) {
   int idx = bone->m_blend_bones[ i ] ;
   SceGmoBone *blend = func_001530A4( model, idx ) ;
   if ( blend != 0 ) {
    const ScePspFMatrix4 *m1 = func_00154598( blend ) ;
    const ScePspFMatrix4 *m2 = &( initial->m_blend_offsets[ i ] ) ;
    func_00154F30( &( bone->m_blend_offsets[ i ] ), m1, m2 ) ;
   }
  }
 }
 func_00159C70( 1, bone->m_extra ) ;
 {
  SceGmoModel *parent = ( bone == 0 ) ? 0 : (SceGmoModel *)sceGmoBaseGetParent( &( bone->m_base ) ) ;
  if ( parent != 0 ) model = parent ;
 }
 {
  int i ;
  for ( i = 0 ; i < bone->m_n_draw_parts ; i ++ ) {
   if ( ( bone->m_visibility >> i ) & 1 ) {
    SceGmoPart *part = func_001530D4( model, bone->m_draw_parts[ i ] ) ;
    func_001559EC( part, model, bone ) ;
   }
  }
 }
}

void func_001541D4( SceGmoBone *bone, SceGmoModel *model, const int *indices, int n_indices )
{
 if ( bone == 0 ) return ;

 const mat4 *voffs = func_00152FF8( model ) ;
 mat4 tmp ;

 int n_bones = bone->m_n_blend_bones ;
 if ( n_bones == 0 ) {
  const mat4 *m = func_00154598( bone ) ;
  if ( voffs != 0 ) m = func_00154F30( &tmp, m, voffs ) ;
  sceGuSetMatrix( 2, m ) ;
  return ;
 }

 sceGuSetMatrix( 2, &g_identity ) ;
 if ( n_indices == 0 ) {
  if ( n_bones > (8) ) n_bones = (8) ;
  { int i ; for ( i = 0 ; i < n_bones ; i ++ ) {
   mat4 *m = bone->m_blend_offsets + i ;
   if ( voffs != 0 ) m = func_00154F30( &tmp, m, voffs ) ;
   sceGuBoneMatrix( i, (ScePspFMatrix4 *)m ) ;
  } }
 } else {
  if ( n_indices > (8) ) n_indices = (8) ;
  { int i ; for ( i = 0 ; i < n_indices ; i ++ ) {
   mat4 *m = bone->m_blend_offsets + indices[ i ] ;
   if ( voffs != 0 ) m = func_00154F30( &tmp, m, voffs ) ;
   sceGuBoneMatrix( i, (ScePspFMatrix4 *)m ) ;
  } }
 }
}

void func_0015432C( SceGmoBone *bone, int type, int idx, const float *val, int cnt, float weight )
{
 if ( bone == 0 ) return ;

 float *dst ;
 int flags ;
 int channel ;
 quat rotate ;
 float weights[ (8) ] ;
 switch ( type ) {
     case SCEGMO_TRANSLATE :
  dst = (float *)&( bone->m_translate ) ;
  flags = HAS_TRANSLATE ;
  channel = 1 ;
  break ;
     case SCEGMO_ROTATE_Q :
  dst = (float *)&( bone->m_rotate ) ;
  flags = HAS_ROTATE ;
  channel = 2 ;
  break ;
     case SCEGMO_ROTATE_ZYX :
  dst = (float *)&( bone->m_rotate ) ;
  flags = HAS_ROTATE ;
  channel = 2 ;
  func_0015529C( &rotate, (vec3 *)val ) ;
  val = (float *)&rotate ;
  break ;
     case SCEGMO_ROTATE_YXZ :
  dst = (float *)&( bone->m_rotate ) ;
  flags = HAS_ROTATE ;
  channel = 2 ;
  func_001553B0( &rotate, (vec3 *)val ) ;
  val = (float *)&rotate ;
  break ;
     case SCEGMO_SCALE :
  dst = (float *)&( bone->m_scale ) ;
  flags = HAS_SCALE ;
  channel = 3 ;
  break ;
     case SCEGMO_SCALE_2 :
  dst = (float *)&( bone->m_scale ) ;
  flags = HAS_SCALE_2 ;
  channel = 3 ;
  break ;
     case SCEGMO_MULT_MATRIX :
  dst = (float *)&( bone->m_local_matrix ) ;
  flags = HAS_MULT_MATRIX ;
  channel = 0 ;
  break ;
     case SCEGMO_MORPH_WEIGHTS :
  func_00154E14( bone, 0, cnt ) ;
  dst = bone->m_morph_weights ;
  flags = HAS_MORPH_WEIGHTS ;
  channel = 4 ;
  break ;
     case SCEGMO_MORPH_INDEX :
  func_00154EA4( weights, (8), *val ) ;
  func_00154E14( bone, weights, (8) ) ;
  val = weights ;
  cnt = (8) ;
  dst = bone->m_morph_weights ;
  flags = HAS_MORPH_WEIGHTS ;
  channel = 4 ;
  break ;

     case SCEGMO_VISIBILITY :
  bone->m_flags |= HAS_VISIBILITY ;
  bone->m_anim_flags |= HAS_VISIBILITY | ( HAS_VISIBILITY << 16 ) ;
  bone->m_visibility = (int)( val[ 0 ] + 0.5f ) ;
  return ;
     default :
  return ;
 }

 float sum = bone->m_anim_weights[ channel ] + weight ;
 bone->m_anim_weights[ channel ] = sum ;
 weight /= sum ;
 if ( channel != 2 ) {
  func_00155138( dst, dst, val, cnt, weight ) ;
 } else {
  func_001554C0( (quat *)dst, (quat *)dst, (quat *)val, weight ) ;
 }
 bone->m_flags |= flags | LOCAL_MATRIX_DIRTY ;
 if ( sum > 0.99f ) flags |= ( flags << 16 ) ;
 bone->m_anim_flags |= flags ;
}

void func_000FBDDC(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A1E8();
    }
}

SceGmoModel *func_00154584( SceGmoBone *bone )
{
 if ( bone == 0 ) return 0 ;
 return (SceGmoModel *)sceGmoBaseGetParent( &( bone->m_base ) ) ;
}

const mat4 *func_00154598( SceGmoBone *bone )
{
 if ( bone == 0 ) return 0 ;
 if ( !( bone->m_flags & STACK_SCALE_ACTIVE ) ) {
  return &( bone->m_stack_matrix ) ;
 } else {
  mat4 *m = &( bone->m_world_matrix ) ;
  if ( bone->m_flags & WORLD_MATRIX_DIRTY ) {
   bone->m_flags &= ~WORLD_MATRIX_DIRTY ;
   const mat4 *src = &( bone->m_stack_matrix ) ;
   func_00155100( &( m->x ), &( src->x ), bone->m_stack_scale.x ) ;
   func_00155100( &( m->y ), &( src->y ), bone->m_stack_scale.y ) ;
   func_00155100( &( m->z ), &( src->z ), bone->m_stack_scale.z ) ;
   m->w = src->w ;
  }
  return m ;
 }
}

void func_000FBED8( SceGmoBone *bone, const void *src )
{
 if ( bone == 0 ) return ;
 if ( src == 0 ) {
  func_00151E1C( bone->m_extra ) ;
  bone->m_extra = 0 ;
  return ;
 }
 void *dst = bone->m_extra ;
 if ( dst == 0 ) {
  dst = func_00151DB4( 0x20 ) ;
  if ( dst == 0 ) return ;
  bone->m_extra = dst ;
 }
 *(BoneExtra *)dst = *(const BoneExtra *)src ;
}

void *func_000FBF84( SceGmoBone *bone )
{
 if ( bone == 0 ) return 0 ;
 return bone->m_extra ;
}

SceGmoBone *func_001530A4( SceGmoModel *model, int index );
SceGmoPart *func_001530D4( SceGmoModel *model, int index );
const ScePspFMatrix4 *func_00154598( SceGmoBone *bone );
void func_001559EC( SceGmoPart *part, SceGmoModel *model, SceGmoBone *bone );
void func_00159C70( int mode, void *extra );

void func_0015432C( SceGmoBone *bone, int type, int idx, const float *val, int cnt, float weight );

extern float D_00127180[];
void func_00154718( SceGmoBone *bone )
{
 unsigned int flags = bone->m_anim_flags ;
 int modified = flags & ANIM_MODIFIED ;
 int incomplete = modified & ~( flags >> 16 ) ;
 int clear = ANIM_COMPLETE ;

 if ( incomplete != 0 ) {
  SceGmoBone *initial = bone->m_initial ;
  if ( incomplete & 0x02 ) {
   float w = 1.0f - bone->m_anim_weights[ 0 ] ;
   func_0015432C( bone, 0x47, 0, (const float *)&( initial->m_local_matrix ), 16, w ) ;
   if ( w > 0.99f ) clear |= 0x02 ;
  }
  if ( incomplete & 0x04 ) {
   float w = 1.0f - bone->m_anim_weights[ 1 ] ;
   func_0015432C( bone, 0x48, 0, (const float *)&( initial->m_translate ), 3, w ) ;
   if ( w > 0.99f ) clear |= 0x04 ;
  }
  if ( incomplete & 0x08 ) {
   float w = 1.0f - bone->m_anim_weights[ 2 ] ;
   func_0015432C( bone, 0x4B, 0, (const float *)&( initial->m_rotate ), 4, w ) ;
   if ( w > 0.99f ) clear |= 0x08 ;
  }
  if ( incomplete & 0x10 ) {
   float w = 1.0f - bone->m_anim_weights[ 3 ] ;
   func_0015432C( bone, 0x4C, 0, (const float *)&( initial->m_scale ), 3, w ) ;
   if ( w > 0.99f ) clear |= 0x10 ;
  }
  if ( incomplete & 0x20 ) {
   float w = 1.0f - bone->m_anim_weights[ 3 ] ;
   func_0015432C( bone, 0x4D, 0, (const float *)&( initial->m_scale ), 3, w ) ;
   if ( w > 0.99f ) clear |= 0x20 ;
  }
  if ( incomplete & 0x40 ) {
   float w = 1.0f - bone->m_anim_weights[ 4 ] ;
   const float *weights = initial->m_morph_weights ;
   int n_weights = initial->m_n_morph_weights ;
   if ( n_weights == 0 ) {
    weights = D_00127180 ;
    n_weights = 8 ;
   }
   func_0015432C( bone, 0x43, 0, weights, n_weights, w ) ;
   if ( w > 0.99f ) clear |= 0x40 ;
  }
  if ( incomplete & 0x80 ) {
   bone->m_visibility = initial->m_visibility ;
   clear |= 0x80 ;
  }
 }
 bone->m_anim_flags &= ~clear ;
 if ( modified != 0 ) {
  bone->m_anim_weights[ 0 ] = 0.0f ;
  bone->m_anim_weights[ 1 ] = 0.0f ;
  bone->m_anim_weights[ 2 ] = 0.0f ;
  bone->m_anim_weights[ 3 ] = 0.0f ;
  bone->m_anim_weights[ 4 ] = 0.0f ;
 }
}

void func_001549BC( SceGmoBone *bone )
{
 int flags = bone->m_flags ;
 if ( !( flags & LOCAL_MATRIX_DIRTY ) ) return ;
 bone->m_flags = flags & ~LOCAL_MATRIX_DIRTY ;

 if ( flags & HAS_MULT_MATRIX ) return ;

 mat4 *local = &( bone->m_local_matrix ) ;
 if ( flags & HAS_ROTATE ) {
  func_001551DC( local, &( bone->m_rotate ) ) ;
 } else {
  *local = g_identity ;
 }
 if ( flags & HAS_SCALE ) {
  func_00155100( &( local->x ), &( local->x ), bone->m_scale.x ) ;
  func_00155100( &( local->y ), &( local->y ), bone->m_scale.y ) ;
  func_00155100( &( local->z ), &( local->z ), bone->m_scale.z ) ;
 }
 if ( flags & HAS_TRANSLATE ) {
  *(vec3 *)&( local->w ) = bone->m_translate ;
 }
}

void func_00154AD0( SceGmoBone *bone, SceGmoModel *model )
{
 mat4 *stack = &( bone->m_stack_matrix ) ;
 SceGmoBone *parent = func_001530A4( model, bone->m_parent_bone ) ;
 *stack = bone->m_local_matrix ;

 int parent_scale = 0 ;
 if ( parent != 0 ) {
  parent_scale = parent->m_flags & STACK_SCALE_ACTIVE ;
  if ( parent_scale != 0 ) {
   bone->m_flags |= STACK_SCALE_ACTIVE ;
   bone->m_stack_scale = parent->m_stack_scale ;
   func_001550C8( (vec3 *)&( stack->w ), (vec3 *)&( stack->w ), &( parent->m_stack_scale ) ) ;
  }
 }
 if ( bone->m_flags & HAS_PIVOT ) {
  mat4 tmp ;
  vec3 *p = (vec3 *)&D_00138E40 ;
  *p = bone->m_pivot ;
  if ( parent_scale != 0 ) {
   func_001550C8( p, p, &( parent->m_stack_scale ) ) ;
  }
  mat4 *m = (mat4 *)( (char *)&D_00138E40 - 0x30 ) ;
  func_00154F30( &tmp, m, stack ) ;
  *p = vec3_set( -p->x, -p->y, -p->z ) ;
  func_00154F30( stack, &tmp, m ) ;
 }
 if ( parent != 0 ) {
  func_00154F30( stack, &( parent->m_stack_matrix ), stack ) ;
 } else {
  func_00154F30( stack, func_00152E80( model ), stack ) ;
 }
 if ( bone->m_flags & HAS_SCALE_2 ) {
  if ( parent_scale != 0 ) {
   func_001550C8( &( bone->m_stack_scale ), &( bone->m_stack_scale ), &( bone->m_scale ) ) ;
  } else {
   bone->m_flags |= STACK_SCALE_ACTIVE ;
   bone->m_stack_scale = bone->m_scale ;
  }
 }
 bone->m_flags |= WORLD_MATRIX_DIRTY ;
}

_Bool func_00154D0C( SceGmoBone *bone, const int *bones, int n_bones )
{
 if ( bone->m_n_blend_bones != n_bones ) {
  int size = sizeof( int ) * n_bones ;
  if ( !func_0015952C( &( bone->m_blend_bones ), size ) ) {
   bone->m_n_blend_bones = 0 ;
   return 0 ;
  }
  bone->m_n_blend_bones = n_bones ;
 }
 if ( bones != 0 ) {
  memcpy( bone->m_blend_bones, bones, sizeof( int ) * n_bones ) ;
 }
 return 1 ;
}

_Bool func_00154D90( SceGmoBone *bone, const mat4 *offsets, int n_offsets )
{
 if ( bone->m_n_blend_offsets != n_offsets ) {
  int size = sizeof( mat4 ) * n_offsets ;
  if ( !func_0015952C( &( bone->m_blend_offsets ), size ) ) {
   bone->m_n_blend_offsets = 0 ;
   return 0 ;
  }
  bone->m_n_blend_offsets = n_offsets ;
 }
 if ( offsets != 0 ) {
  memcpy( bone->m_blend_offsets, offsets, sizeof( mat4 ) * n_offsets ) ;
 }
 return 1 ;
}

_Bool func_00154E14( SceGmoBone *bone, const float *weights, int n_weights )
{
 if ( n_weights > (8) ) n_weights = (8) ;
 if ( bone->m_n_morph_weights < n_weights ) {
  int size = sizeof( float ) * n_weights ;
  if ( !func_0015952C( &( bone->m_morph_weights ), size ) ) {
   bone->m_n_morph_weights = 0 ;
   return 0 ;
  }
  bone->m_n_morph_weights = n_weights ;
 }
 if ( weights != 0 ) {
  memcpy( bone->m_morph_weights, weights, sizeof( float ) * n_weights ) ;
 }
 return 1 ;
}

void func_00154EA4( float *weights, int n_weights, float index )
{
 memset( weights, 0, sizeof( float ) * n_weights ) ;
 int index2 = (int)floorf( index ) ;
 if ( index2 < 0 ) index2 = 0 ;
 if ( index2 > n_weights - 2 ) index2 = n_weights - 2 ;
 index -= (float)index2 ;
 weights[ index2 + 0 ] = 1.0f - index ;
 weights[ index2 + 1 ] = index ;
}

mat4 *func_00154F30( mat4 *dst, const mat4 *src1, const mat4 *src2 )
{
 mat4 tmp ;
 if ( src1 == dst ) {
  tmp = *src1 ;
  src1 = &tmp ;
 }
 func_00154FF0( &( dst->x ), src1, &( src2->x ) ) ;
 func_00154FF0( &( dst->y ), src1, &( src2->y ) ) ;
 func_00154FF0( &( dst->z ), src1, &( src2->z ) ) ;
 func_00154FF0( &( dst->w ), src1, &( src2->w ) ) ;
 return dst ;
}

vec4 *func_00154FF0( vec4 *dst, const mat4 *src1, const vec4 *src2 )
{
 float x = src2->x ;
 float y = src2->y ;
 float z = src2->z ;
 float w = src2->w ;
 const float *m = &src1->x.x ;
 dst->x = m[ 0 ] * x + m[ 4 ] * y + m[ 8 ] * z + m[ 12 ] * w ;
 dst->y = m[ 1 ] * x + m[ 5 ] * y + m[ 9 ] * z + m[ 13 ] * w ;
 dst->z = m[ 2 ] * x + m[ 6 ] * y + m[ 10 ] * z + m[ 14 ] * w ;
 dst->w = m[ 3 ] * x + m[ 7 ] * y + m[ 11 ] * z + m[ 15 ] * w ;
 return dst ;
}

vec3 *func_001550C8( vec3 *dst, const vec3 *src1, const vec3 *src2 )
{
 dst->x = src1->x * src2->x ;
 dst->y = src1->y * src2->y ;
 dst->z = src1->z * src2->z ;
 return dst ;
}

vec4 *func_00155100( vec4 *dst, const vec4 *src1, float src2 )
{
 dst->x = src1->x * src2 ;
 dst->y = src1->y * src2 ;
 dst->z = src1->z * src2 ;
 dst->w = src1->w * src2 ;
 return dst ;
}

float *func_00155138( float *dst, const float *src1, const float *src2, int dim, float rate )
{
 if ( rate >= 1.0f ) return (float *)memcpy( dst, src2, sizeof( float ) * dim ) ;
 if ( rate <= 0.0f ) return (float *)memcpy( dst, src1, sizeof( float ) * dim ) ;
 float *dp = dst ;
 { int i ; for ( i = 0 ; i < dim ; i ++ ) {
  float a = *( src1 ++ ) ;
  float b = *( src2 ++ ) ;
  *( dp ++ ) = ( b - a ) * rate + a ;
 } }
 return dst ;
}

mat4 *func_001551DC( mat4 *dst, const quat *src )
{
 float x = src->x ;
 float y = src->y ;
 float z = src->z ;
 float w = src->w ;
 float *m = &dst->x.x ;
 m[ 0 ] = 1 - 2 * y * y - 2 * z * z ;
 m[ 1 ] = 2 * x * y + 2 * w * z ;
 m[ 2 ] = 2 * z * x - 2 * w * y ;
 m[ 3 ] = 0 ;
 m[ 4 ] = 2 * x * y - 2 * w * z ;
 m[ 5 ] = 1 - 2 * x * x - 2 * z * z ;
 m[ 6 ] = 2 * y * z + 2 * w * x ;
 m[ 7 ] = 0 ;
 m[ 8 ] = 2 * z * x + 2 * w * y ;
 m[ 9 ] = 2 * y * z - 2 * w * x ;
 m[ 10 ] = 1 - 2 * x * x - 2 * y * y ;
 m[ 11 ] = 0 ;
 m[ 12 ] = 0 ;
 m[ 13 ] = 0 ;
 m[ 14 ] = 0 ;
 m[ 15 ] = 1 ;
 return dst ;
}

quat *func_0015529C( quat *dst, const vec3 *src )
{
 float x = src->x * 0.5f ;
 float y = src->y * 0.5f ;
 float z = src->z * 0.5f ;
 float cx = cosf( x ) ;
 float sx = sinf( x ) ;
 float cy = cosf( y ) ;
 float sy = sinf( y ) ;
 float cz = cosf( z ) ;
 float sz = sinf( z ) ;
 dst->x = cz * cy * sx - cx * sz * sy ;
 dst->y = cx * cz * sy + cy * sz * sx ;
 dst->z = cx * cy * sz - cz * sy * sx ;
 dst->w = cz * cy * cx + sz * sy * sx ;
 return dst ;
}

quat *func_001553B0( quat *dst, const vec3 *src )
{
 float x = src->x * 0.5f ;
 float y = src->y * 0.5f ;
 float z = src->z * 0.5f ;
 float cx = cosf( x ) ;
 float sx = sinf( x ) ;
 float cy = cosf( y ) ;
 float sy = sinf( y ) ;
 float cz = cosf( z ) ;
 float sz = sinf( z ) ;
 dst->x = cy * cz * sx + sy * cx * sz ;
 dst->y = sy * cx * cz - cy * sx * sz ;
 dst->z = cy * cx * sz - sy * cz * sx ;
 dst->w = cy * cx * cz + sy * sx * sz ;
 return dst ;
}

quat *func_001554C0( quat *dst, const quat *src1, const quat *src2, float rate )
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

#if FW_VERSION >= 201 && FW_VERSION < 270
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_bone.c, preprocessed (macros expanded), with the newer
   revision's SCEGMO_SCALE_3 (0xe1) support: HAS_SCALE_3 flag, vec3_div, flags renumbered */
#include "paf_gmo_private.h"
#define g_identity D_00138DB0
#define g_identity D_00138DB0

extern float D_00017C10[]; /* Weights.0 (func_00154718), Pivot.1 (func_00154AD0) at +0x20 */
#define Pivot ( *(mat4 *)&D_00017C10[ 8 ] )
void func_00154718( SceGmoBone *bone ) ;
static void func_001549BC( SceGmoBone *bone ) ;
void func_00154AD0( SceGmoBone *bone, SceGmoModel *model ) ;

static _Bool func_00154D0C( SceGmoBone *bone, const int *bones, int n_bones ) ;
static _Bool func_00154D90( SceGmoBone *bone, const mat4 *offsets, int n_offsets ) ;
static _Bool func_00154E14( SceGmoBone *bone, const float *weights, int n_weights ) ;
void func_00154EA4( float *weights, int n_weights, float index ) ;

static mat4 *func_00154F30( mat4 *dst, const mat4 *src1, const mat4 *src2 ) ;
static vec4 *func_00154FF0( vec4 *dst, const mat4 *src1, const vec4 *src2 ) ;
static vec3 *func_001550C8( vec3 *dst, const vec3 *src1, const vec3 *src2 ) ;
vec3 *vec3_div( vec3 *dst, const vec3 *src1, const vec3 *src2 ) ;
static vec4 *func_00155100( vec4 *dst, const vec4 *src1, float src2 ) ;
float *func_00155138( float *dst, const float *src1, const float *src2, int dim, float rate ) ;

mat4 *func_001551DC( mat4 *dst, const quat *src ) ;
quat *func_0015529C( quat *dst, const vec3 *src ) ;
quat *func_001553B0( quat *dst, const vec3 *src ) ;
quat *func_001554C0( quat *dst, const quat *src1, const quat *src2, float rate ) ;
enum {
 STACK_SCALE_ACTIVE = 0x80000000,
 LOCAL_MATRIX_DIRTY = 0x40000000,
 WORLD_MATRIX_DIRTY = 0x20000000,

 HAS_PIVOT = 0x0001,
 HAS_MULT_MATRIX = 0x0002,
 HAS_TRANSLATE = 0x0004,
 HAS_ROTATE = 0x0008,
 HAS_SCALE = 0x0010,
 HAS_SCALE_2 = 0x0020,
 HAS_SCALE_3 = 0x0040,
 HAS_MORPH_WEIGHTS = 0x0100,
 HAS_VISIBILITY = 0x0200,
} ;

enum {
 ANIM_MODIFIED = 0x0000ffff,
 ANIM_COMPLETE = 0xffff0000,
} ;

extern mat4 g_identity;

SceGmoBone *func_001535F8( SceGmoChunk *chunk );
_Bool sceGmoBoneLoad( SceGmoBone *bone, SceGmoChunk *chunk );
void func_00153FA4( SceGmoBone *bone );
void sceGmoBoneDraw( SceGmoBone *bone, SceGmoModel *model );
void sceGmoBoneAnimate( SceGmoBone *bone, int type, int idx, const float *val, int cnt, float weight );
void func_00155A78( SceGmoBone *bone, SceGmoModel *parent );
SceGmoModel *func_00155A98( SceGmoBone *bone );
const mat4 *func_00154598( SceGmoBone *bone );
void func_00154718( SceGmoBone *bone );
void func_00154AD0( SceGmoBone *bone, SceGmoModel *model );
void func_00154EA4( float *weights, int n_weights, float index );
vec3 *vec3_div( vec3 *dst, const vec3 *src1, const vec3 *src2 );
float *func_00155138( float *dst, const float *src1, const float *src2, int dim, float rate );
mat4 *func_001551DC( mat4 *dst, const quat *src );
quat *func_0015529C( quat *dst, const vec3 *src );
quat *func_001553B0( quat *dst, const vec3 *src );
quat *func_001554C0( quat *dst, const quat *src1, const quat *src2, float rate );
#endif


#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_bone", D_00196254);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_bone", D_0019A314);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_bone", D_0019BE54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_001535F8);

void func_0015383C( SceGmoBone *bone )
{
 if ( bone == 0 ) return ;
 if ( -- bone->m_reference == 0 ) {
  func_00153FA4( bone ) ;
  func_0015A118( &( bone->m_base ) ) ;
  func_00151E1C( bone ) ;
 }
}

SceGmoBone *func_00153890( SceGmoBone *bone, int flags )
{

 if ( bone == 0 ) return 0 ;
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_BONE & flags ) ) {
  bone->m_reference ++ ;
  return bone ;
 }

 SceGmoBone *bone2 = func_001535F8( 0 ) ;
 if ( bone2 == 0 ) return 0 ;
 func_0015A150( &( bone2->m_base ), &( bone->m_base ) ) ;

 if ( !func_001595F4( &( bone2->m_draw_parts ), bone->m_draw_parts,
     bone->m_n_draw_parts * sizeof( int ) )
   || !func_001595F4( &( bone2->m_morph_weights ), bone->m_morph_weights,
     bone->m_n_morph_weights * sizeof( float ) )
   || !func_001595F4( &( bone2->m_blend_bones ), bone->m_blend_bones,
     bone->m_n_blend_bones * sizeof( int ) )
   || !func_001595F4( &( bone2->m_blend_offsets ), bone->m_blend_offsets,
     bone->m_n_blend_offsets * sizeof( mat4 ) ) ) {
  func_0015383C( bone2 ) ;
  return 0 ;
 }
 bone2->m_initial = func_00153890( bone->m_initial, SCEGMO_DUPLICATE_REFERENCE ) ;
 bone2->m_flags = bone->m_flags ;

 bone2->m_parent_bone = bone->m_parent_bone ;
 bone2->m_visibility = bone->m_visibility ;
 bone2->m_pivot = bone->m_pivot ;
 bone2->m_translate = bone->m_translate ;
 bone2->m_rotate = bone->m_rotate ;
 bone2->m_scale = bone->m_scale ;

 bone2->m_local_matrix = bone->m_local_matrix ;
 bone2->m_stack_matrix = bone->m_stack_matrix ;
 bone2->m_stack_scale = bone->m_stack_scale ;
 bone2->m_world_matrix = bone->m_world_matrix ;

 bone2->m_n_draw_parts = bone->m_n_draw_parts ;
 bone2->m_n_morph_weights = bone->m_n_morph_weights ;
 bone2->m_n_blend_bones = bone->m_n_blend_bones ;
 bone2->m_n_blend_offsets = bone->m_n_blend_offsets ;

 bone2->m_anim_flags = bone->m_anim_flags ;
 memcpy( bone2->m_anim_weights, bone->m_anim_weights, sizeof( bone->m_anim_weights ) ) ;
 return bone2 ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_00153B18);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_00153FA4);

void func_00154020( SceGmoBone *bone, SceGmoModel *model )
{
 if ( bone == 0 ) return ;
 func_00154718( bone ) ;
 func_001549BC( bone ) ;
 func_00154AD0( bone, model ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_0015406C);

void func_001541D4( SceGmoBone *bone, SceGmoModel *model, const int *indices, int n_indices )
{
 if ( bone == 0 ) return ;

 const mat4 *voffs = func_00152FF8( model ) ;
 mat4 tmp ;

 int n_bones = bone->m_n_blend_bones ;
 if ( n_bones == 0 ) {
  const mat4 *m = func_00154598( bone ) ;
  if ( voffs != 0 ) m = func_00154F30( &tmp, m, voffs ) ;
  sceGuSetMatrix( 2, m ) ;
  return ;
 }

 sceGuSetMatrix( 2, &g_identity ) ;
 if ( n_indices == 0 ) {
  if ( n_bones > (8) ) n_bones = (8) ;
  { int i ; for ( i = 0 ; i < n_bones ; i ++ ) {
   mat4 *m = bone->m_blend_offsets + i ;
   if ( voffs != 0 ) m = func_00154F30( &tmp, m, voffs ) ;
   sceGuBoneMatrix( i, (ScePspFMatrix4 *)m ) ;
  } }
 } else {
  if ( n_indices > (8) ) n_indices = (8) ;
  { int i ; for ( i = 0 ; i < n_indices ; i ++ ) {
   mat4 *m = bone->m_blend_offsets + indices[ i ] ;
   if ( voffs != 0 ) m = func_00154F30( &tmp, m, voffs ) ;
   sceGuBoneMatrix( i, (ScePspFMatrix4 *)m ) ;
  } }
 }
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_0015432C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_000FBDDC);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_00154584);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_00154598);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_000FBED8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_000FBF84);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_00154718);

void func_001549BC( SceGmoBone *bone )
{
 int flags = bone->m_flags ;
 if ( !( flags & LOCAL_MATRIX_DIRTY ) ) return ;
 bone->m_flags = flags & ~LOCAL_MATRIX_DIRTY ;

 if ( flags & HAS_MULT_MATRIX ) return ;

 mat4 *local = &( bone->m_local_matrix ) ;
 if ( flags & HAS_ROTATE ) {
  func_001551DC( local, &( bone->m_rotate ) ) ;
 } else {
  *local = g_identity ;
 }
 if ( flags & HAS_SCALE ) {
  func_00155100( &( local->x ), &( local->x ), bone->m_scale.x ) ;
  func_00155100( &( local->y ), &( local->y ), bone->m_scale.y ) ;
  func_00155100( &( local->z ), &( local->z ), bone->m_scale.z ) ;
 }
 if ( flags & HAS_TRANSLATE ) {
  *(vec3 *)&( local->w ) = bone->m_translate ;
 }
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_bone", func_00154AD0);

_Bool func_00154D0C( SceGmoBone *bone, const int *bones, int n_bones )
{
 if ( bone->m_n_blend_bones != n_bones ) {
  int size = sizeof( int ) * n_bones ;
  if ( !func_0015952C( &( bone->m_blend_bones ), size ) ) {
   bone->m_n_blend_bones = 0 ;
   return 0 ;
  }
  bone->m_n_blend_bones = n_bones ;
 }
 if ( bones != 0 ) {
  memcpy( bone->m_blend_bones, bones, sizeof( int ) * n_bones ) ;
 }
 return 1 ;
}

_Bool func_00154D90( SceGmoBone *bone, const mat4 *offsets, int n_offsets )
{
 if ( bone->m_n_blend_offsets != n_offsets ) {
  int size = sizeof( mat4 ) * n_offsets ;
  if ( !func_0015952C( &( bone->m_blend_offsets ), size ) ) {
   bone->m_n_blend_offsets = 0 ;
   return 0 ;
  }
  bone->m_n_blend_offsets = n_offsets ;
 }
 if ( offsets != 0 ) {
  memcpy( bone->m_blend_offsets, offsets, sizeof( mat4 ) * n_offsets ) ;
 }
 return 1 ;
}

_Bool func_00154E14( SceGmoBone *bone, const float *weights, int n_weights )
{
 if ( n_weights > (8) ) n_weights = (8) ;
 if ( bone->m_n_morph_weights < n_weights ) {
  int size = sizeof( float ) * n_weights ;
  if ( !func_0015952C( &( bone->m_morph_weights ), size ) ) {
   bone->m_n_morph_weights = 0 ;
   return 0 ;
  }
  bone->m_n_morph_weights = n_weights ;
 }
 if ( weights != 0 ) {
  memcpy( bone->m_morph_weights, weights, sizeof( float ) * n_weights ) ;
 }
 return 1 ;
}

void func_00154EA4( float *weights, int n_weights, float index )
{
 memset( weights, 0, sizeof( float ) * n_weights ) ;
 int index2 = (int)floorf( index ) ;
 if ( index2 < 0 ) index2 = 0 ;
 if ( index2 > n_weights - 2 ) index2 = n_weights - 2 ;
 index -= (float)index2 ;
 weights[ index2 + 0 ] = 1.0f - index ;
 weights[ index2 + 1 ] = index ;
}

mat4 *func_00154F30( mat4 *dst, const mat4 *src1, const mat4 *src2 )
{
 mat4 tmp ;
 if ( src1 == dst ) {
  tmp = *src1 ;
  src1 = &tmp ;
 }
 func_00154FF0( &( dst->x ), src1, &( src2->x ) ) ;
 func_00154FF0( &( dst->y ), src1, &( src2->y ) ) ;
 func_00154FF0( &( dst->z ), src1, &( src2->z ) ) ;
 func_00154FF0( &( dst->w ), src1, &( src2->w ) ) ;
 return dst ;
}

vec4 *func_00154FF0( vec4 *dst, const mat4 *src1, const vec4 *src2 )
{
 float x = src2->x ;
 float y = src2->y ;
 float z = src2->z ;
 float w = src2->w ;
 const float *m = (const float *)src1 ;
 dst->x = m[ 0 ] * x + m[ 4 ] * y + m[ 8 ] * z + m[ 12 ] * w ;
 dst->y = m[ 1 ] * x + m[ 5 ] * y + m[ 9 ] * z + m[ 13 ] * w ;
 dst->z = m[ 2 ] * x + m[ 6 ] * y + m[ 10 ] * z + m[ 14 ] * w ;
 dst->w = m[ 3 ] * x + m[ 7 ] * y + m[ 11 ] * z + m[ 15 ] * w ;
 return dst ;
}

vec3 *func_001550C8( vec3 *dst, const vec3 *src1, const vec3 *src2 )
{
 dst->x = src1->x * src2->x ;
 dst->y = src1->y * src2->y ;
 dst->z = src1->z * src2->z ;
 return dst ;
}

vec4 *func_00155100( vec4 *dst, const vec4 *src1, float src2 )
{
 dst->x = src1->x * src2 ;
 dst->y = src1->y * src2 ;
 dst->z = src1->z * src2 ;
 dst->w = src1->w * src2 ;
 return dst ;
}

float *func_00155138( float *dst, const float *src1, const float *src2, int dim, float rate )
{
 if ( rate >= 1.0f ) return (float *)memcpy( dst, src2, sizeof( float ) * dim ) ;
 if ( rate <= 0.0f ) return (float *)memcpy( dst, src1, sizeof( float ) * dim ) ;
 float *dp = dst ;
 { int i ; for ( i = 0 ; i < dim ; i ++ ) {
  float a = *( src1 ++ ) ;
  float b = *( src2 ++ ) ;
  *( dp ++ ) = ( b - a ) * rate + a ;
 } }
 return dst ;
}

mat4 *func_001551DC( mat4 *dst, const quat *src )
{
 float x = src->x ;
 float y = src->y ;
 float z = src->z ;
 float w = src->w ;
 float *m = (float *)dst ;
 m[ 0 ] = 1 - 2 * y * y - 2 * z * z ;
 m[ 1 ] = 2 * x * y + 2 * w * z ;
 m[ 2 ] = 2 * z * x - 2 * w * y ;
 m[ 3 ] = 0 ;
 m[ 4 ] = 2 * x * y - 2 * w * z ;
 m[ 5 ] = 1 - 2 * x * x - 2 * z * z ;
 m[ 6 ] = 2 * y * z + 2 * w * x ;
 m[ 7 ] = 0 ;
 m[ 8 ] = 2 * z * x + 2 * w * y ;
 m[ 9 ] = 2 * y * z - 2 * w * x ;
 m[ 10 ] = 1 - 2 * x * x - 2 * y * y ;
 m[ 11 ] = 0 ;
 m[ 12 ] = 0 ;
 m[ 13 ] = 0 ;
 m[ 14 ] = 0 ;
 m[ 15 ] = 1 ;
 return dst ;
}

quat *func_0015529C( quat *dst, const vec3 *src )
{
 float x = src->x * 0.5f ;
 float y = src->y * 0.5f ;
 float z = src->z * 0.5f ;
 float cx = cosf( x ) ;
 float sx = sinf( x ) ;
 float cy = cosf( y ) ;
 float sy = sinf( y ) ;
 float cz = cosf( z ) ;
 float sz = sinf( z ) ;
 dst->x = cz * cy * sx - cx * sz * sy ;
 dst->y = cx * cz * sy + cy * sz * sx ;
 dst->z = cx * cy * sz - cz * sy * sx ;
 dst->w = cz * cy * cx + sz * sy * sx ;
 return dst ;
}

quat *func_001553B0( quat *dst, const vec3 *src )
{
 float x = src->x * 0.5f ;
 float y = src->y * 0.5f ;
 float z = src->z * 0.5f ;
 float cx = cosf( x ) ;
 float sx = sinf( x ) ;
 float cy = cosf( y ) ;
 float sy = sinf( y ) ;
 float cz = cosf( z ) ;
 float sz = sinf( z ) ;
 dst->x = cy * cz * sx + sy * cx * sz ;
 dst->y = sy * cx * cz - cy * sx * sz ;
 dst->z = cy * cx * sz - sy * cz * sx ;
 dst->w = cy * cx * cz + sy * sx * sz ;
 return dst ;
}

quat *func_001554C0( quat *dst, const quat *src1, const quat *src2, float rate )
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
