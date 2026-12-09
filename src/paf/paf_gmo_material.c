/* compiler[100]: 1.6.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
/* cst4[100]: first */
/* data-align: 16 */
/* SDK gmo_material.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_material.c */
#include "common.h"

#if FW_VERSION == 100
#include "paf_gmo_private.h"
extern char D_00138E50[];
#define Factors D_00138E50

void func_00156DA8( SceGmoMaterial *material ) ;
static _Bool func_001570C0( SceGmoMaterial *material ) ;

_Bool func_00157950( SceGmoLayer *layer ) ;

vec4 *func_00157A38( vec4 *dst, unsigned int src ) ;
unsigned int func_00157B30( const vec4 *src ) ;
unsigned int func_00157C44( unsigned int src1, unsigned int src2, float rate ) ;
float *func_00157D40( float *dst, const float *src1, const float *src2, int dim, float rate ) ;

enum {
 IMPLICIT_BASELAYER = 0x80000000,
 EXPLICIT_AMBIENT = 0x40000000,

 HAS_DIFFUSE = 0x0001,
 HAS_SPECULAR = 0x0002,
 HAS_EMISSION = 0x0004,
 HAS_AMBIENT = 0x0008,
 HAS_REFLECTION = 0x0010,
 HAS_REFRACTION = 0x0020,
 HAS_BUMP = 0x0040,
 HAS_TEX_CROP = 0x0100,
 HAS_TEX_CROPS = 0xff00,
} ;

enum {
 ANIM_MODIFIED = 0x0000ffff,
 ANIM_COMPLETE = 0xffff0000,
} ;

enum {
 COLOR_BLACK = 0,
 COLOR_DIFFUSE = 1,
 COLOR_SPECULAR = 2,
 COLOR_EMISSION = 3,
 COLOR_AMBIENT = 4,
 COLOR_REFLECTION = 5,
} ;

enum {
 LAYER_HAS_TEX_CROP = 0x0001,
} ;

SceGmoMaterial *func_001563B8( SceGmoChunk *chunk );
_Bool func_001566A4( SceGmoMaterial *material, SceGmoChunk *chunk );
void func_00156A00( SceGmoMaterial *material );
int func_00156A94( SceGmoMaterial *material, SceGmoModel *model, int index, int enable );
void func_00156AE4( SceGmoMaterial *material, int type, int idx, const float *val, int cnt, float weight );
void func_00158338( SceGmoMaterial *material, SceGmoModel *parent );
SceGmoModel *func_00158358( SceGmoMaterial *material );
int sceGmoMaterialGetLayerCount( SceGmoMaterial *material );
void func_00156DA8( SceGmoMaterial *material );
SceGmoLayer *func_001572EC( SceGmoChunk *chunk );
_Bool func_00157550( SceGmoLayer *layer, SceGmoChunk *chunk );
int func_00157718( SceGmoLayer *layer, SceGmoModel *model, SceGmoMaterial *material, int enable );
_Bool func_00157950( SceGmoLayer *layer );
vec4 *func_00157A38( vec4 *dst, unsigned int src );
unsigned int func_00157B30( const vec4 *src );
unsigned int func_00157C44( unsigned int src1, unsigned int src2, float rate );
float *func_00157D40( float *dst, const float *src1, const float *src2, int dim, float rate );

SceGmoMaterial *func_001563B8( SceGmoChunk *chunk )
{
 SceGmoMaterial *material = (SceGmoMaterial *)func_00151DB4( sizeof( SceGmoMaterial ) ) ;
 if ( material == 0 ) {
  ;
  return 0 ;
 }
 func_0015A0E4( &( material->m_base ) ) ;
 material->m_initial = 0 ;
 material->m_reference = 1 ;
 material->m_flags = 0 ;

 material->m_n_layers = 0 ;

 material->m_enable_mask = 0 ;
 material->m_enable_bits = 0 ;
 material->m_colors[ COLOR_BLACK ] = 0xff000000 ;
 material->m_colors[ COLOR_DIFFUSE ] = 0xffffffff ;
 material->m_colors[ COLOR_SPECULAR ] = 0xff000000 ;
 material->m_colors[ COLOR_EMISSION ] = 0xff000000 ;
 material->m_colors[ COLOR_AMBIENT ] = 0xffffffff ;
 material->m_colors[ COLOR_REFLECTION ] = 0x00ffffff ;
 material->m_shininess = 0.0f ;
 material->m_refraction = 1.0f ;
 material->m_bump = 0.0f ;

 material->m_anim_flags = 0 ;
 memset( material->m_anim_weights, 0, sizeof( material->m_anim_weights ) ) ;

 if ( chunk != 0 && !func_001566A4( material, chunk ) ) {
  func_001564A0( material ) ;
  return 0 ;
 }
 return material ;
}

void func_001564A0( SceGmoMaterial *material )
{
 if ( material == 0 ) return ;
 if ( -- material->m_reference == 0 ) {
  func_00156A00( material ) ;
  func_0015A118( &( material->m_base ) ) ;
  func_00151E1C( material ) ;
 }
}

SceGmoMaterial *func_001564F4( SceGmoMaterial *material, int flags )
{

 if ( material == 0 ) return 0 ;
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_MATERIAL & flags )
   && !( SCEGMO_DUPLICATE_LAYER & flags ) ) {
  material->m_reference ++ ;
  return material ;
 }

 SceGmoMaterial *material2 = func_001563B8( 0 ) ;
 if ( material2 == 0 ) return 0 ;
 func_0015A150( &( material2->m_base ), &( material->m_base ) ) ;

 flags &= ~SCEGMO_DUPLICATE_STRUCTURE ;
 flags |= SCEGMO_DUPLICATE_AUTOMATIC ;
 { int i ; for ( i = 0 ; i < material->m_n_layers ; i ++ ) {
  SceGmoLayer *src = material->m_layers[ i ] ;
  SceGmoLayer *dst = func_00157444( src, flags ) ;
  if ( dst == 0 && src != 0 ) {
   func_001564A0( material2 ) ;
   return 0 ;
  }
  material2->m_layers[ material2->m_n_layers ++ ] = dst ;
 } }
 material2->m_initial = func_001564F4( material->m_initial, SCEGMO_DUPLICATE_REFERENCE ) ;
 material2->m_flags = material->m_flags ;

 material2->m_enable_mask = material->m_enable_mask ;
 material2->m_enable_bits = material->m_enable_bits ;
 memcpy( material2->m_colors, material->m_colors, sizeof( material->m_colors ) ) ;
 material2->m_shininess = material->m_shininess ;
 material2->m_refraction = material->m_refraction ;
 material2->m_bump = material->m_bump ;

 material2->m_anim_flags = material->m_anim_flags ;
 memcpy( material2->m_anim_weights, material->m_anim_weights, sizeof( material->m_anim_weights ) ) ;
 return material2 ;
}

_Bool func_001566A4( SceGmoMaterial *material, SceGmoChunk *chunk )
{
 if ( material == 0 ) return 0 ;
 if ( chunk == 0 ) return 0 ;

 func_00156A00( material ) ;

 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  void *args = SCEGMO_CHUNK_ARGS( chunk ) ;

  switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
      case SCEGMO_LAYER : {
   SceGmoLayer *layer = func_001572EC( chunk ) ;
   if ( layer == 0 ) return 0 ;

   int flag = 0 ;
   switch ( func_001578CC( layer ) ) {
       case SCEGMO_DIFFUSE : flag = HAS_DIFFUSE ; break ;
       case SCEGMO_SPECULAR : flag = HAS_SPECULAR ; break ;
       case SCEGMO_EMISSION : flag = HAS_EMISSION ; break ;
       case SCEGMO_AMBIENT : flag = HAS_AMBIENT ; break ;
       case SCEGMO_REFLECTION : flag = HAS_REFLECTION ; break ;
       case SCEGMO_REFRACTION :
       case SCEGMO_BUMP : {
    func_001573F8( layer ) ;
    layer = 0 ;
    break ;
       }
   }
   material->m_flags |= flag ;
   if ( layer != 0 ) {
    material->m_layers[ material->m_n_layers ++ ] = layer ;
   }
   break ;
      }
      case SCEGMO_RENDER_STATE : {
   SceGmoRenderState *cmd = (SceGmoRenderState *)args ;
   int flag = 0 ;
   switch ( cmd->state ) {
       case SCEGMO_STATE_LIGHTING :
    flag = SCEGMO_ENABLE_LIGHTING ;
    break ;
       case SCEGMO_STATE_FOG :
    flag = SCEGMO_ENABLE_FOG ;
    break ;
       case SCEGMO_STATE_CULL_FACE :
    flag = SCEGMO_ENABLE_CULL_FACE ;
    break ;
       case SCEGMO_STATE_DEPTH_TEST :
    flag = SCEGMO_ENABLE_DEPTH_TEST ;
    break ;
       case SCEGMO_STATE_DEPTH_MASK :
    flag = SCEGMO_ENABLE_DEPTH_MASK ;
    break ;
       case SCEGMO_STATE_ALPHA_TEST :
    flag = SCEGMO_ENABLE_ALPHA_TEST ;
    break ;
       case SCEGMO_STATE_ALPHA_MASK :
    flag = SCEGMO_ENABLE_ALPHA_MASK ;
    break ;
   }
   material->m_enable_mask |= flag ;
   material->m_enable_bits |= !( cmd->value ) ? 0 : flag ;
   break ;
      }
      case SCEGMO_DIFFUSE : {
   SceGmoDiffuse *cmd = (SceGmoDiffuse *)args ;
   material->m_colors[ COLOR_DIFFUSE ] = func_00157B30( &( cmd->color ) ) ;
   break ;
      }
      case SCEGMO_SPECULAR : {
   SceGmoSpecular *cmd = (SceGmoSpecular *)args ;
   material->m_colors[ COLOR_SPECULAR ] = func_00157B30( &( cmd->color ) ) ;
   material->m_shininess = cmd->shininess ;
   break ;
      }
      case SCEGMO_EMISSION : {
   SceGmoEmission *cmd = (SceGmoEmission *)args ;
   material->m_colors[ COLOR_EMISSION ] = func_00157B30( &( cmd->color ) ) ;
   break ;
      }
      case SCEGMO_AMBIENT : {
   SceGmoAmbient *cmd = (SceGmoAmbient *)args ;
   material->m_colors[ COLOR_AMBIENT ] = func_00157B30( &( cmd->color ) ) ;
   material->m_flags |= EXPLICIT_AMBIENT ;
   break ;
      }
      case SCEGMO_REFLECTION : {
   SceGmoReflection *cmd = (SceGmoReflection *)args ;
   unsigned int alpha = 255 * cmd->reflection ;
   unsigned int color = ( alpha << 24 ) | 0x00ffffff ;
   material->m_colors[ COLOR_REFLECTION ] = color ;
   break ;
      }
      case SCEGMO_REFRACTION : {
   SceGmoRefraction *cmd = (SceGmoRefraction *)args ;
   material->m_refraction = cmd->refraction ;
   break ;
      }
      case SCEGMO_BUMP : {
   SceGmoBump *cmd = (SceGmoBump *)args ;
   material->m_bump = cmd->bump ;
   break ;
      }
  }
 }

 if ( !( material->m_flags & EXPLICIT_AMBIENT ) ) {
  material->m_colors[ COLOR_AMBIENT ] = material->m_colors[ COLOR_DIFFUSE ] ;
 }
 if ( !func_001570C0( material ) ) return 0 ;

 material->m_initial = func_001564F4( material, SCEGMO_DUPLICATE_MATERIAL ) ;
 if ( material->m_initial == 0 ) return 0 ;
 return 1 ;
}

void func_001573F8( SceGmoLayer *layer );

void func_00156A00( SceGmoMaterial *material )
{
 if ( material == 0 ) return ;

 func_001564A0( material->m_initial ) ;
 material->m_initial = 0 ;

 { int i ; for ( i = 0 ; i < material->m_n_layers ; i ++ ) {
  func_001573F8( material->m_layers[ i ] ) ;
 } }
 material->m_n_layers = 0 ;
}

void func_00156A74( SceGmoMaterial *material, SceGmoModel *model )
{
 if ( material == 0 ) return ;
 func_00156DA8( material ) ;
}

#if FW_VERSION == 100
int func_00156A94( SceGmoMaterial *material, SceGmoModel *model, int index, int enable )
{
 int ret = 0 ;
 if ( material != 0 && index < material->m_n_layers ) {
  SceGmoSubject *parent = material->m_base.m_parent.m_subject ;
  if ( parent != 0 ) model = (SceGmoModel *)parent ;
  ret = func_00157718( material->m_layers[ index ], model, material, enable ) ;
 }
 return ret ;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00156A94);
#endif

void func_00156AE4( SceGmoMaterial *material, int type, int idx, const float *val, int cnt, float weight )
{
 if ( material == 0 ) return ;
 if ( val == 0 ) return ;

 int *dst ;
 int flags ;
 int channel ;
 vec4 reflection ;
 switch ( type ) {
     case SCEGMO_DIFFUSE :
  if ( !( material->m_flags & EXPLICIT_AMBIENT ) ) {
   func_00156AE4( material, SCEGMO_AMBIENT, idx, val, cnt, weight ) ;
  }
  dst = material->m_colors + COLOR_DIFFUSE ;
  flags = HAS_DIFFUSE ;
  channel = 0 ;
  break ;
     case SCEGMO_SPECULAR :
  dst = material->m_colors + COLOR_SPECULAR ;
  flags = HAS_SPECULAR ;
  channel = 1 ;
  break ;
     case SCEGMO_EMISSION :
  dst = material->m_colors + COLOR_EMISSION ;
  flags = HAS_EMISSION ;
  channel = 2 ;
  break ;
     case SCEGMO_AMBIENT :
  material->m_flags |= EXPLICIT_AMBIENT ;
  dst = material->m_colors + COLOR_AMBIENT ;
  flags = HAS_AMBIENT ;
  channel = 3 ;
  break ;
     case SCEGMO_REFLECTION :
  reflection = (vec4){ 1, 1, 1, 1 } ;
  reflection.w = *val ;
  val = (float *)&reflection ;
  dst = material->m_colors + COLOR_REFLECTION ;
  flags = HAS_REFLECTION ;
  channel = 4 ;
  break ;

     case SCEGMO_REFRACTION :
  material->m_anim_flags = HAS_REFRACTION | ( HAS_REFRACTION << 16 ) ;
  material->m_refraction = *val ;
  return ;
     case SCEGMO_BUMP :
  material->m_anim_flags = HAS_BUMP | ( HAS_BUMP << 16 ) ;
  material->m_bump = *val ;
  return ;
     case SCEGMO_TEX_CROP : {
  if ( material->m_flags & IMPLICIT_BASELAYER ) idx ++ ;
  if ( idx < 0 || idx >= material->m_n_layers ) return ;
  flags = HAS_TEX_CROP | ( HAS_TEX_CROP << 16 ) ;
  material->m_anim_flags = flags << idx ;
  SceGmoLayer *layer = material->m_layers[ idx ] ;
  func_001578E0( layer, (rect *)val ) ;
  return ;
     }
     default :
  return ;
 }

 float sum = material->m_anim_weights[ channel ] + weight ;
 material->m_anim_weights[ channel ] = sum ;
 weight /= sum ;
 *dst = func_00157C44( *dst, func_00157B30( (const vec4 *)val ), weight ) ;
 if ( channel == 1 ) {
  float *fp = &( material->m_shininess ) ;
  func_00157D40( fp, fp, val + 4, 1, weight ) ;
 }
 if ( sum > 0.99f ) flags |= ( flags << 16 ) ;
 material->m_anim_flags |= flags ;
}

#if FW_VERSION == 100
void func_0011347C(s32 arg0) {
    if (__builtin_expect(arg0 != 0, 1)) {
        func_0015A1E8();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_material", func_0011347C);
#endif

int func_00156D54(char *m)
{
 if ( m == 0 ) return 0 ;
 return *(int *)( m + 0x8 ) ;
}

int func_00156D68(char *m)
{
 if ( m == 0 ) return 0 ;
 return *(int *)( m + 0x3C ) ;
}

SceGmoLayer *func_00156D7C( SceGmoMaterial *material, int index )
{
 if ( material == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= material->m_n_layers ) return 0 ;
 return material->m_layers[ index ] ;
}

void func_00156DA8( SceGmoMaterial *material )
{
 int flags = material->m_anim_flags ;
 int reset = ANIM_COMPLETE ;
 int modified = ( flags & ANIM_MODIFIED ) ;
 int complete = ( flags & ANIM_COMPLETE ) >> 16 ;
 int incomplete = modified & ~complete ;
 if ( incomplete ) {
  float val[ 5 ] ;
  SceGmoMaterial *initial = material->m_initial ;
  if ( incomplete & HAS_DIFFUSE ) {
   float w = 1.0f - material->m_anim_weights[ 0 ] ;
   func_00157A38( (vec4 *)val, initial->m_colors[ COLOR_DIFFUSE ] ) ;
   func_00156AE4( material, SCEGMO_DIFFUSE, 0, val, 4, w ) ;
   if ( w > 0.99f ) reset |= HAS_DIFFUSE ;
  }
  if ( incomplete & HAS_SPECULAR ) {
   float w = 1.0f - material->m_anim_weights[ 1 ] ;
   func_00157A38( (vec4 *)val, initial->m_colors[ COLOR_SPECULAR ] ) ;
   val[ 4 ] = initial->m_shininess ;
   func_00156AE4( material, SCEGMO_SPECULAR, 0, val, 5, w ) ;
   if ( w > 0.99f ) reset |= HAS_SPECULAR ;
  }
  if ( incomplete & HAS_EMISSION ) {
   float w = 1.0f - material->m_anim_weights[ 2 ] ;
   func_00157A38( (vec4 *)val, initial->m_colors[ COLOR_EMISSION ] ) ;
   func_00156AE4( material, SCEGMO_EMISSION, 0, val, 4, w ) ;
   if ( w > 0.99f ) reset |= HAS_EMISSION ;
  }
  if ( incomplete & HAS_AMBIENT ) {
   float w = 1.0f - material->m_anim_weights[ 3 ] ;
   func_00157A38( (vec4 *)val, initial->m_colors[ COLOR_AMBIENT ] ) ;
   func_00156AE4( material, SCEGMO_AMBIENT, 0, val, 4, w ) ;
   if ( w > 0.99f ) reset |= HAS_AMBIENT ;
  }
  if ( incomplete & HAS_REFLECTION ) {
   float w = 1.0f - material->m_anim_weights[ 4 ] ;
   func_00157A38( (vec4 *)val, initial->m_colors[ COLOR_REFLECTION ] ) ;
   func_00156AE4( material, SCEGMO_REFLECTION, 0, val + 3, 1, w ) ;
   if ( w > 0.99f ) reset |= HAS_REFLECTION ;
  }
  if ( incomplete & HAS_REFRACTION ) {
   material->m_refraction = initial->m_refraction ;
   reset |= HAS_REFRACTION ;
  }
  if ( incomplete & HAS_BUMP ) {
   material->m_bump = initial->m_bump ;
   reset |= HAS_BUMP ;
  }
  if ( incomplete & HAS_TEX_CROPS ) {
   { int i ; for ( i = 0 ; i < material->m_n_layers ; i ++ ) {
    if ( incomplete & ( HAS_TEX_CROP << i ) ) {
     SceGmoLayer *layer1 = material->m_layers[ i ] ;
     SceGmoLayer *layer2 = layer1->m_initial ;
     const rect *crop = func_0015792C( layer2 ) ;
     func_001578E0( layer1, crop ) ;
     reset |= HAS_TEX_CROP << i ;
    }
   } }
  }
 }
 material->m_anim_flags &= ~reset ;
 if ( modified ) {
  memset( material->m_anim_weights, 0, sizeof( material->m_anim_weights ) ) ;
 }
}

_Bool func_001570C0( SceGmoMaterial *material )
{

 if ( !( material->m_flags & HAS_DIFFUSE ) ) {
  material->m_flags |= HAS_DIFFUSE | IMPLICIT_BASELAYER ;
  SceGmoLayer *layer = func_001572EC( 0 ) ;
  if ( layer == 0 ) return 0 ;
  { int i ; for ( i = 0 ; i < material->m_n_layers ; i ++ ) {
   material->m_layers[ i + 1 ] = material->m_layers[ i ] ;
  } }
  material->m_layers[ 0 ] = layer ;
  material->m_n_layers ++ ;
 }
 if ( ( 0x00ffffff & material->m_colors[ COLOR_EMISSION ] ) != 0 ) {
  if ( !( material->m_flags & HAS_EMISSION ) ) {
   material->m_flags |= HAS_EMISSION ;
   SceGmoLayer *layer = func_001572EC( 0 ) ;
   if ( layer == 0 ) return 0 ;
   material->m_layers[ material->m_n_layers ++ ] = layer ;
   func_001578AC( layer, SCEGMO_EMISSION ) ;
  }
 }
 if ( ( 0xff000000 & material->m_colors[ COLOR_REFLECTION ] ) != 0 ) {
  if ( !( material->m_flags & HAS_REFLECTION ) ) {
   material->m_flags |= HAS_REFLECTION ;
   SceGmoLayer *layer = func_001572EC( 0 ) ;
   if ( layer == 0 ) return 0 ;
   material->m_layers[ material->m_n_layers ++ ] = layer ;
   func_001578AC( layer, SCEGMO_REFLECTION ) ;
  }
 }

 SceGmoLayer *topmost = 0 ;
 { int i ; for ( i = 0 ; i < material->m_n_layers ; i ++ ) {
  SceGmoLayer *layer = material->m_layers[ i ] ;
  if ( func_001578CC( layer ) == SCEGMO_DIFFUSE ) topmost = layer ;
 } }

 if ( topmost != 0 ) {
  int flags = material->m_flags ;
  if ( !( flags & HAS_SPECULAR ) ) {
   topmost->m_specular = COLOR_SPECULAR ;
   topmost->m_enable_mask |= SCEGMO_ENABLE_SEPARATE_SPECULAR ;
   topmost->m_enable_bits |= SCEGMO_ENABLE_SEPARATE_SPECULAR ;
  } else {
   topmost->m_specular = COLOR_BLACK ;
   topmost->m_enable_mask |= SCEGMO_ENABLE_SEPARATE_SPECULAR ;
   topmost->m_enable_bits &= ~SCEGMO_ENABLE_SEPARATE_SPECULAR ;
  }
  if ( !( flags & HAS_AMBIENT ) ) {
   topmost->m_ambient = COLOR_AMBIENT ;
  } else {
   topmost->m_ambient = COLOR_BLACK ;
  }
 }
 return 1 ;
}

SceGmoLayer *func_001572EC( SceGmoChunk *chunk )
{
 SceGmoLayer *layer = (SceGmoLayer *)func_00151DB4( sizeof( SceGmoLayer ) ) ;
 if ( layer == 0 ) {
  return 0 ;
 }
 layer->m_initial = 0 ;
 layer->m_reference = 1 ;
 layer->m_flags = 0 ;

 layer->m_map_type = SCEGMO_DIFFUSE ;
 layer->m_map_factor = 1.0f ;
 layer->m_blend_func[ 0 ] = 0 ;
 layer->m_blend_func[ 1 ] = 2 ;
 layer->m_blend_func[ 2 ] = 3 ;
 layer->m_blend_func[ 3 ] = 0x00000000 ;
 layer->m_blend_func[ 4 ] = 0x00000000 ;
 layer->m_texture = -1 ;
 layer->m_tex_crop = (rect){ 0, 0, 1, 1 } ;

 layer->m_enable_mask = 0 ;
 layer->m_enable_bits = 0 ;
 layer->m_diffuse = COLOR_DIFFUSE ;
 layer->m_specular = COLOR_BLACK ;
 layer->m_ambient = COLOR_BLACK ;

 if ( chunk != 0 && !func_00157550( layer, chunk ) ) {
  func_001573F8( layer ) ;
  return 0 ;
 }
 return layer ;
}

void func_001573F8( SceGmoLayer *layer )
{
 if ( layer == 0 ) return ;
 if ( -- layer->m_reference == 0 ) {
  func_001576E8( layer ) ;
  func_00151E1C( layer ) ;
 }
}

SceGmoLayer *func_00157444( SceGmoLayer *layer, int flags )
{

 if ( layer == 0 ) return 0 ;
 if ( !( SCEGMO_DUPLICATE_STRUCTURE & flags )
   && !( SCEGMO_DUPLICATE_LAYER & flags ) ) {
  layer->m_reference ++ ;
  return layer ;
 }

 SceGmoLayer *layer2 = func_001572EC( 0 ) ;
 if ( layer2 == 0 ) return 0 ;
 layer2->m_initial = func_00157444( layer->m_initial, SCEGMO_DUPLICATE_REFERENCE ) ;
 layer2->m_flags = layer->m_flags ;

 layer2->m_map_type = layer->m_map_type ;
 layer2->m_map_factor = layer->m_map_factor ;
 memcpy( layer2->m_blend_func, layer->m_blend_func, sizeof( layer->m_blend_func ) ) ;
 layer2->m_texture = layer->m_texture ;
 layer2->m_tex_crop = layer->m_tex_crop ;

 layer2->m_enable_mask = layer->m_enable_mask ;
 layer2->m_enable_bits = layer->m_enable_bits ;
 layer2->m_diffuse = layer->m_diffuse ;
 layer2->m_specular = layer->m_specular ;
 layer2->m_ambient = layer->m_ambient ;
 return layer2 ;
}

void func_001576E8( SceGmoLayer *layer );
void func_001578AC( SceGmoLayer *layer, int type );
void func_001578E0( SceGmoLayer *layer, const rect *crop );
SceGmoLayer *func_00157444( SceGmoLayer *layer, int flags );
void func_00159918( void *texture, SceGmoModel *model );
void func_00159B90( const rect *crop );
void func_00159A00( int mask, int bits );
unsigned int func_00157DE4( const vec4 *v, unsigned int src );

_Bool func_00157550( SceGmoLayer *layer, SceGmoChunk *chunk )
{
 if ( layer == 0 ) return 0 ;
 if ( chunk == 0 ) return 0 ;
 func_001576E8( layer ) ;

 {
  SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
  chunk = SCEGMO_CHUNK_CHILD( chunk ) ;
  while ( chunk < end ) {
   void *args = SCEGMO_CHUNK_ARGS( chunk ) ;
   int type = SCEGMO_CHUNK_TYPE( chunk ) ;
   switch ( type ) {
   case SCEGMO_SET_TEXTURE :
    layer->m_texture = *(int *)args ;
    break ;
   case SCEGMO_MAP_TYPE :
    func_001578AC( layer, *(int *)args ) ;
    break ;
   case SCEGMO_BLEND_FUNC : {
    int *p = (int *)args ;
    layer->m_blend_func[ 0 ] = p[ 0 ] ;
    layer->m_blend_func[ 1 ] = Factors[ p[ 1 ] ] ;
    layer->m_blend_func[ 2 ] = Factors[ p[ 2 ] ] ;
    layer->m_blend_func[ 3 ] = ( p[ 1 ] == 0 ) ? 0 : 0xffffffff ;
    layer->m_blend_func[ 4 ] = ( p[ 2 ] == 0 ) ? 0 : 0xffffffff ;
    break ;
   }
   case SCEGMO_TEX_CROP :
    func_001578E0( layer, (const rect *)args ) ;
    break ;
   }
   chunk = SCEGMO_CHUNK_NEXT( chunk ) ;
  }
 }
 layer->m_initial = func_00157444( layer, 0x200 ) ;
 return ( layer->m_initial != 0 ) ;
}

void func_001576E8( SceGmoLayer *layer )
{
 if ( layer == 0 ) return ;

 func_001573F8( layer->m_initial ) ;
 layer->m_initial = 0 ;
}

int func_00157718( SceGmoLayer *layer, SceGmoModel *model, SceGmoMaterial *material, int enable )
{
 if ( layer == 0 ) return 0 ;
 if ( material == 0 ) return 0 ;
 {
  unsigned int ambient = material->m_colors[ layer->m_ambient ] ;
  if ( ( ambient & 0xff000000 ) == 0 ) return 0 ;
  func_00159918( func_00153134( model, layer->m_texture ), model ) ;
  func_00159B90( ( layer->m_flags & LAYER_HAS_TEX_CROP ) ? &( layer->m_tex_crop ) : 0 ) ;
  func_00159A00( layer->m_enable_mask | material->m_enable_mask,
                 layer->m_enable_bits | ( ~layer->m_enable_mask & material->m_enable_bits ) ) ;
  if ( enable != 0 ) {
   const vec4 *v = (const vec4 *)enable ;
   sceGuMaterial( 2, func_00157DE4( v, material->m_colors[ layer->m_diffuse ] ) ) ;
   sceGuMaterial( 4, func_00157DE4( v, material->m_colors[ layer->m_specular ] ) ) ;
   sceGuMaterial( 1, func_00157DE4( v, ambient ) ) ;
  } else {
   sceGuMaterial( 2, material->m_colors[ layer->m_diffuse ] ) ;
   sceGuMaterial( 4, material->m_colors[ layer->m_specular ] ) ;
   sceGuMaterial( 1, ambient ) ;
  }
  sceGuSpecular( material->m_shininess ) ;
  {
   int *blend = layer->m_blend_func ;
   sceGuBlendFunc( blend[ 0 ], blend[ 1 ], blend[ 2 ], blend[ 3 ], blend[ 4 ] ) ;
  }
  return layer->m_map_type ;
 }
}

void func_001578AC( SceGmoLayer *layer, int type )
{
 if ( layer == 0 ) return ;
 layer->m_map_type = type ;
 func_00157950( layer ) ;
}

int func_001578CC( SceGmoLayer *layer )
{
 if ( layer == 0 ) return 0 ;
 return layer->m_map_type ;
}

void func_001578E0( SceGmoLayer *layer, const rect *crop )
{
 if ( layer == 0 ) return ;
 if ( crop == 0 ) {
  layer->m_flags &= ~LAYER_HAS_TEX_CROP ;
 } else {
  layer->m_flags |= LAYER_HAS_TEX_CROP ;
  layer->m_tex_crop = *crop ;
 }
}

const rect *func_0015792C( SceGmoLayer *layer )
{
 if ( layer == 0 ) return 0 ;
 if ( !( layer->m_flags & LAYER_HAS_TEX_CROP ) ) return 0 ;
 return &( layer->m_tex_crop ) ;
}

_Bool func_00157950( SceGmoLayer *layer )
{
 layer->m_blend_func[ 0 ] = 0 ;
 layer->m_blend_func[ 1 ] = 2 ;
 layer->m_blend_func[ 2 ] = 3 ;
 layer->m_blend_func[ 3 ] = 0xffffffff ;
 layer->m_blend_func[ 4 ] = 0xffffffff ;

 layer->m_diffuse = COLOR_BLACK ;
 layer->m_specular = COLOR_BLACK ;
 layer->m_ambient = COLOR_BLACK ;

 layer->m_enable_mask = SCEGMO_ENABLE_SEPARATE_SPECULAR ;
 layer->m_enable_bits = 0 ;

 switch ( layer->m_map_type ) {
     case SCEGMO_DIFFUSE : {

  layer->m_diffuse = COLOR_DIFFUSE ;
  break ;
     }
     case SCEGMO_SPECULAR : {

  layer->m_blend_func[ 2 ] = 10 ;
  layer->m_specular = COLOR_SPECULAR ;
  break ;
     }
     case SCEGMO_EMISSION : {
  layer->m_blend_func[ 1 ] = 10 ;
  layer->m_blend_func[ 2 ] = 10 ;
  layer->m_ambient = COLOR_EMISSION ;
  layer->m_enable_mask |= SCEGMO_ENABLE_LIGHTING ;

  break ;
     }
     case SCEGMO_AMBIENT : {

  layer->m_blend_func[ 2 ] = 10 ;
  layer->m_ambient = COLOR_AMBIENT ;
  break ;
     }
     case SCEGMO_REFLECTION : {
  layer->m_ambient = COLOR_REFLECTION ;
  layer->m_enable_mask |= SCEGMO_ENABLE_LIGHTING ;

  layer->m_enable_mask |= SCEGMO_ENABLE_SHADE_MAP ;
  layer->m_enable_bits |= SCEGMO_ENABLE_SHADE_MAP ;
  break ;
     }
 }
 return 1 ;
}

#if FW_VERSION == 100
vec4 *func_00157A38( vec4 *dst, unsigned int src )
{
 dst->x = ( src & 255 ) * ( 1.0f / 255.0f ) ;
 dst->y = ( ( src >> 8 ) & 255 ) * ( 1.0f / 255.0f ) ;
 dst->z = ( ( src >> 16 ) & 255 ) * ( 1.0f / 255.0f ) ;
 dst->w = ( ( src >> 24 ) & 255 ) * ( 1.0f / 255.0f ) ;
 return dst ;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157A38);
#endif

unsigned int func_00157B30( const vec4 *src )
{
 unsigned int r = (unsigned int)( src->x * 255.0f ) ;
 unsigned int g = (unsigned int)( src->y * 255.0f ) ;
 unsigned int b = (unsigned int)( src->z * 255.0f ) ;
 unsigned int a = (unsigned int)( src->w * 255.0f ) ;
 return ( a << 24 ) | ( b << 16 ) | ( g << 8 ) | r ;
}

unsigned int func_00157C44( unsigned int src1, unsigned int src2, float rate )
{
 if ( rate >= 1.0f ) return src2 ;
 if ( rate <= 0.0f ) return src1 ;
 {
  unsigned int dst = 0 ;
  int i ;
  for ( i = 0 ; i < 32 ; i += 8 ) {
   float c1 = (float)( src1 & 0xff ) ;
   float c2 = (float)( src2 & 0xff ) ;
   dst |= (unsigned int)( ( c2 - c1 ) * rate + c1 ) << i ;
   src1 >>= 8 ;
   src2 >>= 8 ;
  }
  return dst ;
 }
}

#if FW_VERSION == 100
float *func_00157D40( float *dst, const float *src1, const float *src2, int count, float f )
{
 if ( f >= 1.0f ) return (float *)memcpy( dst, src2, sizeof( float ) * count ) ;
 if ( f <= 0.0f ) return (float *)memcpy( dst, src1, sizeof( float ) * count ) ;
 {
  float *dp = dst ;
  int i ;
  for ( i = 0 ; i < count ; i ++ ) {
   float a = *( src1 ++ ) ;
   float b = *( src2 ++ ) ;
   *( dp ++ ) = ( b - a ) * f + a ;
  }
 }
 return dst ;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157D40);
#endif

unsigned int func_00157DE4( const vec4 *v, unsigned int src )
{
 int r = (int)( (float)( src & 0xff ) * v[1].x + v[0].x * 255.0f ) ;
 int g = (int)( (float)( ( src >> 8 ) & 0xff ) * v[1].y + v[0].y * 255.0f ) ;
 int b = (int)( (float)( ( src >> 16 ) & 0xff ) * v[1].z + v[0].z * 255.0f ) ;
 int a = (int)( (float)( ( src >> 24 ) & 0xff ) * v[1].w + v[0].w * 255.0f ) ;
 if ( ( r | g | b | a ) & ~0xff ) {
  if ( r < 0 ) r = 0 ;
  if ( g < 0 ) g = 0 ;
  if ( b < 0 ) b = 0 ;
  if ( a < 0 ) a = 0 ;
  if ( r > 255 ) r = 255 ;
  if ( g > 255 ) g = 255 ;
  if ( b > 255 ) b = 255 ;
  if ( a > 255 ) a = 255 ;
 }
 return ( a << 24 ) | ( b << 16 ) | ( g << 8 ) | r ;
}
#endif
