/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 -fno-merge-constants */
/* SDK gmo_model.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_model.c */
#include "common.h"


#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_model.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

/* __psp_libinfo__ (the encoded library record) stays in the asm rodata */
#define g_identity D_001A4C20

void func_0015348C( SceGmoModel *model, float step ) ;

extern mat4 g_identity;

SceGmoModel *sceGmoModelCreate( SceGmoChunk *chunk );
SceGmoModel *sceGmoModelDuplicate( SceGmoModel *model, int flags );
_Bool func_00152608( SceGmoModel *model, const void *buf, int size, int index );
_Bool func_001526A8( SceGmoModel *model, SceGmoChunk *chunk );
void func_00152A7C( SceGmoModel *model );
void func_00152C00( SceGmoModel *model, float step );
void func_00152CB8( SceGmoModel *model );
void sceGmoModelDraw( SceGmoModel *model );
void func_00152E8C( SceGmoModel *model, int index, float delay );
SceGmoBone *func_00153194( SceGmoModel *model, int index, SceGmoBone *bone, int flags );
SceGmoPart *func_0015322C( SceGmoModel *model, int index, SceGmoPart *part, int flags );
SceGmoMaterial *func_001532C4( SceGmoModel *model, int index, SceGmoMaterial *material, int flags );
SceGmoTexture *func_0015335C( SceGmoModel *model, int index, SceGmoTexture *texture, int flags );
SceGmoMotion *func_001533F4( SceGmoModel *model, int index, SceGmoMotion *motion, int flags );
void func_0015348C( SceGmoModel *model, float step );

typedef struct {
    vec4 base;
    vec4 scale;
} GmoVtxOffs;

typedef struct {
    SceGmoModel base;
    GmoVtxOffs m_vtx_offs;
} SceGmoModelExt;

void func_0015A0E4( SceGmoBase *base );
void func_00152108( SceGmoModel *model );
int func_001583E0( SceGmoTexture *tex );
void func_0015A150( SceGmoBase *dst, const SceGmoBase *src );
int func_0015952C( void *dst, int size );
SceGmoBone *func_00153890( SceGmoBone *bone, int flags );
SceGmoPart *func_00155790( SceGmoPart *part, int flags );
SceGmoMaterial *func_001564F4( SceGmoMaterial *mat, int flags );
SceGmoTexture *func_0015806C( SceGmoTexture *tex, int flags );
SceGmoMotion *func_0015851C( SceGmoMotion *mot, int flags );

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00151EE4);

void func_00152108( SceGmoModel *model )
{
 if ( model == 0 ) return ;
 if ( -- model->m_reference == 0 ) {
  func_00152A7C( model ) ;
  func_0015A118( &( model->m_base ) ) ;
  func_00151E1C( model ) ;
 }
}

SceGmoModel *func_0015215C( SceGmoModel *model, int flags )
{
 if ( model == 0 ) return 0 ;
 if ( ( flags & 2 ) != 0 ) {
  flags &= ~2 ;
  if ( model->m_n_motions > 0 ) flags |= 1 ;
  int i ;
  for ( i = 0 ; i < model->m_n_textures ; i ++ ) {
   SceGmoTexture *tex = model->m_textures[ i ] ;
   if ( tex != 0 && func_001583E0( tex ) ) flags |= 1 ;
  }
 }
 if ( flags == 0 ) {
  model->m_reference ++ ;
  return model ;
 }
 SceGmoModel *model2 = func_00151EE4( 0 ) ;
 if ( model2 == 0 ) return 0 ;
 func_0015A150( &model2->m_base, &model->m_base ) ;
 if ( !func_0015952C( (void **)&model2->m_bones, model->m_n_bones * 4 ) ||
      !func_0015952C( (void **)&model2->m_parts, model->m_n_parts * 4 ) ||
      !func_0015952C( (void **)&model2->m_materials, model->m_n_materials * 4 ) ||
      !func_0015952C( (void **)&model2->m_textures, model->m_n_textures * 4 ) ||
      !func_0015952C( (void **)&model2->m_motions, model->m_n_motions * 4 ) ) {
  func_00152108( model2 ) ;
  return 0 ;
 }
 flags &= ~1 ;
 flags |= 2 ;
 int fail = 0 ;
 int i ;
 for ( i = 0 ; i < model->m_n_bones ; i ++ ) {
  SceGmoBone *src = model->m_bones[ i ] ;
  SceGmoBone *dst = func_00153890( src, flags ) ;
  if ( dst == 0 && src != 0 ) fail = 1 ;
  model2->m_bones[ model2->m_n_bones ++ ] = dst ;
 }
 for ( i = 0 ; i < model->m_n_parts ; i ++ ) {
  SceGmoPart *src = model->m_parts[ i ] ;
  SceGmoPart *dst = func_00155790( src, flags ) ;
  if ( dst == 0 && src != 0 ) fail = 1 ;
  model2->m_parts[ model2->m_n_parts ++ ] = dst ;
 }
 for ( i = 0 ; i < model->m_n_materials ; i ++ ) {
  SceGmoMaterial *src = model->m_materials[ i ] ;
  SceGmoMaterial *dst = func_001564F4( src, flags ) ;
  if ( dst == 0 && src != 0 ) fail = 1 ;
  model2->m_materials[ model2->m_n_materials ++ ] = dst ;
 }
 for ( i = 0 ; i < model->m_n_textures ; i ++ ) {
  SceGmoTexture *src = model->m_textures[ i ] ;
  SceGmoTexture *dst = func_0015806C( src, flags ) ;
  if ( dst == 0 && src != 0 ) fail = 1 ;
  model2->m_textures[ model2->m_n_textures ++ ] = dst ;
 }
 for ( i = 0 ; i < model->m_n_motions ; i ++ ) {
  SceGmoMotion *src = model->m_motions[ i ] ;
  SceGmoMotion *dst = func_0015851C( src, flags ) ;
  if ( dst == 0 && src != 0 ) fail = 1 ;
  model2->m_motions[ model2->m_n_motions ++ ] = dst ;
 }
 if ( fail ) {
  func_00152108( model2 ) ;
  return 0 ;
 }
 model2->m_flags = model->m_flags ;
 model2->m_current_motion = model->m_current_motion ;
 model2->m_change_motion = model->m_change_motion ;
 model2->m_world_matrix = model->m_world_matrix ;
 model2->m_enable_bits = model->m_enable_bits ;
 model2->m_enable_mask = model->m_enable_mask ;
 model2->m_bounding_box[ 0 ] = model->m_bounding_box[ 0 ] ;
 model2->m_bounding_box[ 1 ] = model->m_bounding_box[ 1 ] ;
 model2->m_vertex_offset = model->m_vertex_offset ;
 model2->m_texcoord_offset = model->m_texcoord_offset ;
 ((SceGmoModelExt *)model2)->m_vtx_offs = ((SceGmoModelExt *)model)->m_vtx_offs ;
 return model2 ;
}

_Bool func_00152608( SceGmoModel *model, const void *buf, int size, int index )
{
 if ( model == 0 ) return 0 ;
 if ( buf == 0 ) return 0 ;

 if ( !func_00159390( buf, size ) ) return 0 ;

 SceGmoChunk *chunk = func_0015941C( buf, size, index ) ;
 if ( chunk == 0 ) {
  ;
  return 0 ;
 }
 ;
 return func_001526A8( model, chunk ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_001526A8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152A7C);

void func_00158854( SceGmoMotion *motion, SceGmoModel *model, float step );
void func_001582DC( SceGmoTexture *texture, SceGmoModel *model, float step );

void func_00152C00( SceGmoModel *model, float step )
{
 if ( model == 0 ) return ;

 func_0015348C( model, step ) ;

 { int i ; for ( i = 0 ; i < model->m_n_motions ; i ++ ) {
  func_00158854( model->m_motions[ i ], model, step ) ;
 } }
 { int i ; for ( i = 0 ; i < model->m_n_textures ; i ++ ) {
  func_001582DC( model->m_textures[ i ], model, step ) ;
 } }
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152CB8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152D54);

void func_00152E28( SceGmoModel *model, const mat4 *m )
{
 if ( model == 0 ) return ;
 if ( m == 0 ) m = &g_identity ;
 model->m_world_matrix = *m ;
}

const mat4 *func_00152E80( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return &( model->m_world_matrix ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152E8C);

int func_00152EC0( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_current_motion ;
}

typedef struct {
    float v[8];
} GmoRect8_152ED4;

SceGmoBone *func_00153890( SceGmoBone *bone, int flags );
void func_0015383C( SceGmoBone *bone );
SceGmoPart *func_00155790( SceGmoPart *part, int flags );
void func_0015573C( SceGmoPart *part );
SceGmoMaterial *func_001564F4( SceGmoMaterial *material, int flags );
void func_001564A0( SceGmoMaterial *material );
SceGmoTexture *func_0015806C( SceGmoTexture *texture, int flags );
void func_00158018( SceGmoTexture *texture );
SceGmoMotion *func_0015851C( SceGmoMotion *motion, int flags );
void func_001584C8( SceGmoMotion *motion );

float func_00158B70( SceGmoMotion *motion );
void func_00158B48( SceGmoMotion *motion, float weight );

void func_00152ED4( SceGmoModel *model, const GmoRect8_152ED4 *r )
{
 if ( model == 0 ) return ;
 if ( r == 0 ) {
  model->m_flags &= ~8 ;
  return ;
 }
 *(GmoRect8_152ED4 *)((u8 *)model + 0x100) = *r ;
 model->m_flags |= 8 ;
}

void *func_00152F40( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & 8 ) ) return 0 ;
 return (char *)model + 0x100 ;
}

void func_00152F64( SceGmoModel *model, int bits, int value )
{
 if ( model == 0 ) return ;
 model->m_enable_bits &= ~bits ;
 model->m_enable_bits |= ( bits & value ) ;
}

int func_00152F88( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_enable_bits ;
}

void func_00152F9C( SceGmoModel *model, int mask, int value )
{
 if ( model == 0 ) return ;
 model->m_enable_mask &= ~mask ;
 model->m_enable_mask |= ( mask & value ) ;
}

int func_00152FC0( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_enable_mask ;
}

const vec3 *func_00152FD4( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_BOUNDING_BOX ) ) return 0 ;
 return model->m_bounding_box ;
}

const mat4 *func_00152FF8( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_VERTEX_OFFSET ) ) return 0 ;
 return &( model->m_vertex_offset ) ;
}

const rect *func_0015301C( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_TEXCOORD_OFFSET ) ) return 0 ;
 return &( model->m_texcoord_offset ) ;
}

int func_00153040( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_bones ;
}

int func_00153054( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_parts ;
}

int func_00153068( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_materials ;
}

int func_0015307C( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_textures ;
}

int func_00153090( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_motions ;
}

SceGmoBone *func_001530A4( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_bones ) return 0 ;
 return model->m_bones[ index ] ;
}

SceGmoPart *func_001530D4( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_parts ) return 0 ;
 return model->m_parts[ index ] ;
}

SceGmoMaterial *func_00153104( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_materials ) return 0 ;
 return model->m_materials[ index ] ;
}

SceGmoTexture *func_00153134( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_textures ) return 0 ;
 return model->m_textures[ index ] ;
}

SceGmoMotion *func_00153164( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_motions ) return 0 ;
 return model->m_motions[ index ] ;
}

SceGmoBone *func_00153194( SceGmoModel *model, int index, SceGmoBone *bone, int flags )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_bones ) return 0 ;
 SceGmoBone *bone1 = model->m_bones[ index ] ;
 SceGmoBone *bone2 = func_00153890( bone, flags ) ;
 if ( bone2 == 0 ) return 0 ;
 func_0015383C( bone1 ) ;
 model->m_bones[ index ] = bone2 ;
 return bone2 ;
}

SceGmoPart *func_0015322C( SceGmoModel *model, int index, SceGmoPart *part, int flags )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_parts ) return 0 ;
 SceGmoPart *part1 = model->m_parts[ index ] ;
 SceGmoPart *part2 = func_00155790( part, flags ) ;
 if ( part2 == 0 ) return 0 ;
 func_0015573C( part1 ) ;
 model->m_parts[ index ] = part2 ;
 return part2 ;
}

SceGmoMaterial *func_001532C4( SceGmoModel *model, int index, SceGmoMaterial *material, int flags )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_materials ) return 0 ;
 SceGmoMaterial *material1 = model->m_materials[ index ] ;
 SceGmoMaterial *material2 = func_001564F4( material, flags ) ;
 if ( material2 == 0 ) return 0 ;
 func_001564A0( material1 ) ;
 model->m_materials[ index ] = material2 ;
 return material2 ;
}

SceGmoTexture *func_0015335C( SceGmoModel *model, int index, SceGmoTexture *texture, int flags )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_textures ) return 0 ;
 SceGmoTexture *texture1 = model->m_textures[ index ] ;
 SceGmoTexture *texture2 = func_0015806C( texture, flags ) ;
 if ( texture2 == 0 ) return 0 ;
 func_00158018( texture1 ) ;
 model->m_textures[ index ] = texture2 ;
 return texture2 ;
}

SceGmoMotion *func_001533F4( SceGmoModel *model, int index, SceGmoMotion *motion, int flags )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_motions ) return 0 ;
 SceGmoMotion *motion1 = model->m_motions[ index ] ;
 SceGmoMotion *motion2 = func_0015851C( motion, flags ) ;
 if ( motion2 == 0 ) return 0 ;
 func_001584C8( motion1 ) ;
 model->m_motions[ index ] = motion2 ;
 return motion2 ;
}

void func_0015348C( SceGmoModel *model, float step )
{
 float rem = model->m_change_motion ;
 if ( rem < 0.0f ) return ;
 if ( step < 0.0f ) step = -step ;
 float nrem = rem - step ;
 if ( nrem > 0.0f ) {
  float ratio = nrem / rem ;
  int i ;
  for ( i = 0 ; i < model->m_n_motions ; i ++ ) {
   SceGmoMotion *mot = model->m_motions[ i ] ;
   if ( mot != 0 ) {
    float w = func_00158B70( mot ) ;
    if ( i == model->m_current_motion ) {
     w += ( ( 1.0f - w ) * step ) / rem ;
    } else {
     w *= ratio ;
    }
    func_00158B48( mot, w ) ;
   }
  }
  model->m_change_motion = nrem ;
 } else {
  int i ;
  for ( i = 0 ; i < model->m_n_motions ; i ++ ) {
   SceGmoMotion *mot = model->m_motions[ i ] ;
   if ( mot != 0 ) {
    func_00158B48( mot, ( i == model->m_current_motion ) ? 1.0f : 0.0f ) ;
   }
  }
  model->m_change_motion = -1.0f ;
 }
}

#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_model.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

/* __psp_libinfo__ (the encoded library record) stays in the asm rodata */
#define g_identity D_001A4C20

void func_0015348C( SceGmoModel *model, float step ) ;

extern mat4 g_identity;

SceGmoModel *sceGmoModelCreate( SceGmoChunk *chunk );
SceGmoModel *sceGmoModelDuplicate( SceGmoModel *model, int flags );
_Bool func_00152608( SceGmoModel *model, const void *buf, int size, int index );
_Bool func_001526A8( SceGmoModel *model, SceGmoChunk *chunk );
void func_00152A7C( SceGmoModel *model );
void func_00152C00( SceGmoModel *model, float step );
void func_00152CB8( SceGmoModel *model );
void sceGmoModelDraw( SceGmoModel *model );
void func_00152E8C( SceGmoModel *model, int index, float delay );
SceGmoBone *func_00153194( SceGmoModel *model, int index, SceGmoBone *bone, int flags );
SceGmoPart *func_0015322C( SceGmoModel *model, int index, SceGmoPart *part, int flags );
SceGmoMaterial *func_001532C4( SceGmoModel *model, int index, SceGmoMaterial *material, int flags );
SceGmoTexture *func_0015335C( SceGmoModel *model, int index, SceGmoTexture *texture, int flags );
SceGmoMotion *func_001533F4( SceGmoModel *model, int index, SceGmoMotion *motion, int flags );
void func_0015348C( SceGmoModel *model, float step );

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00151EE4);

void func_00152108( SceGmoModel *model )
{
 if ( model == 0 ) return ;
 if ( -- model->m_reference == 0 ) {
  func_00152A7C( model ) ;
  func_0015A118( &( model->m_base ) ) ;
  func_00151E1C( model ) ;
 }
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_0015215C);

_Bool func_00152608( SceGmoModel *model, const void *buf, int size, int index )
{
 if ( model == 0 ) return 0 ;
 if ( buf == 0 ) return 0 ;

 if ( !func_00159390( buf, size ) ) return 0 ;

 SceGmoChunk *chunk = func_0015941C( buf, size, index ) ;
 if ( chunk == 0 ) {
  ;
  return 0 ;
 }
 ;
 return func_001526A8( model, chunk ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_001526A8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152A7C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152C00);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152CB8);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152D54);

void func_00152E28( SceGmoModel *model, const mat4 *m )
{
 if ( model == 0 ) return ;
 if ( m == 0 ) m = &g_identity ;
 model->m_world_matrix = *m ;
}

const mat4 *func_00152E80( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return &( model->m_world_matrix ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152E8C);

int func_00152EC0( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_current_motion ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152ED4);

#if FW_VERSION == 152
void *func_00152F40( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & 8 ) ) return 0 ;
 return (char *)model + 0x100 ;
}
#else
INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00152F40);
#endif

void func_00152F64( SceGmoModel *model, int bits, int value )
{
 if ( model == 0 ) return ;
 model->m_enable_bits &= ~bits ;
 model->m_enable_bits |= ( bits & value ) ;
}

int func_00152F88( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_enable_bits ;
}

void func_00152F9C( SceGmoModel *model, int mask, int value )
{
 if ( model == 0 ) return ;
 model->m_enable_mask &= ~mask ;
 model->m_enable_mask |= ( mask & value ) ;
}

int func_00152FC0( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_enable_mask ;
}

const vec3 *func_00152FD4( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_BOUNDING_BOX ) ) return 0 ;
 return model->m_bounding_box ;
}

const mat4 *func_00152FF8( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_VERTEX_OFFSET ) ) return 0 ;
 return &( model->m_vertex_offset ) ;
}

const rect *func_0015301C( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 if ( !( model->m_flags & SCEGMO_MODEL_HAS_TEXCOORD_OFFSET ) ) return 0 ;
 return &( model->m_texcoord_offset ) ;
}

int func_00153040( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_bones ;
}

int func_00153054( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_parts ;
}

int func_00153068( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_materials ;
}

int func_0015307C( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_textures ;
}

int func_00153090( SceGmoModel *model )
{
 if ( model == 0 ) return 0 ;
 return model->m_n_motions ;
}

SceGmoBone *func_001530A4( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_bones ) return 0 ;
 return model->m_bones[ index ] ;
}

SceGmoPart *func_001530D4( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_parts ) return 0 ;
 return model->m_parts[ index ] ;
}

SceGmoMaterial *func_00153104( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_materials ) return 0 ;
 return model->m_materials[ index ] ;
}

SceGmoTexture *func_00153134( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_textures ) return 0 ;
 return model->m_textures[ index ] ;
}

SceGmoMotion *func_00153164( SceGmoModel *model, int index )
{
 if ( model == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= model->m_n_motions ) return 0 ;
 return model->m_motions[ index ] ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_00153194);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_0015322C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_001532C4);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_0015335C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_001533F4);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_model", func_0015348C);

#if FW_VERSION != 152
#if FW_VERSION != 152
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_model", D_001A1EDC);

INCLUDE_RODATA("nonmatchings/paf_lib_gmo_model", D_00136518);
#endif
#endif
#endif
