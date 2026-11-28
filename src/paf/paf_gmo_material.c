/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* SDK libgmo_model gmo_material.o (psp-gcc 1.5.1.internal), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_material.c */
#include "common.h"

#if FW_VERSION == 100
#include "paf_gmo_private.h"
extern char D_00017C70[];
#define Factors D_00017C70

void func_00156DA8( SceGmoMaterial *material ) ;
_Bool reconfigure_material( SceGmoMaterial *material ) ;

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






























INCLUDE_ASM("nonmatchings/paf_gmo_material", func_001563B8);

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

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_001566A4);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00156A00);

void func_00156A74( SceGmoMaterial *material, SceGmoModel *model )
{
 if ( material == 0 ) return ;
 func_00156DA8( material ) ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00156A94);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00156AE4);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00156D54);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00156D68);

SceGmoLayer *func_00156D7C( SceGmoMaterial *material, int index )
{
 if ( material == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= material->m_n_layers ) return 0 ;
 return material->m_layers[ index ] ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00156DA8);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_001570C0);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_001572EC);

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

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157550);

void func_001576E8( SceGmoLayer *layer )
{
 if ( layer == 0 ) return ;

 func_001573F8( layer->m_initial ) ;
 layer->m_initial = 0 ;
}

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157718);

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

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_0015792C);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A1FC8);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A1FCC);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A1FD0);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A1FD4);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A1FD8);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A1FDC);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A1FE0);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_00136620);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_0013663C);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A2030);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_00136670);

INCLUDE_RODATA("nonmatchings/paf_gmo_material", D_001A209C);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157950);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157A38);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157B30);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157C44);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157D40);

INCLUDE_ASM("nonmatchings/paf_gmo_material", func_00157DE4);

#endif
