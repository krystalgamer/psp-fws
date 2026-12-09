/* compiler[100]: 1.6.1 */
/* cflags[100]: -O2 */
/* SDK gmo_model.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_model.c */
#include "common.h"

#if FW_VERSION == 100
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

SceGmoModel *func_00151EE4( SceGmoChunk *chunk )
{
 SceGmoModelExt *ext = (SceGmoModelExt *)func_00151DB4( sizeof( SceGmoModelExt ) ) ;
 if ( ext == 0 ) return 0 ;
 SceGmoModel *model = &ext->base ;
 func_0015A0E4( &model->m_base ) ;
 model->m_reference = 1 ;
 model->m_flags = 0 ;
 model->m_bones = 0 ;
 model->m_parts = 0 ;
 model->m_materials = 0 ;
 model->m_textures = 0 ;
 model->m_motions = 0 ;
 model->m_n_bones = 0 ;
 model->m_n_parts = 0 ;
 model->m_n_materials = 0 ;
 model->m_n_textures = 0 ;
 model->m_n_motions = 0 ;
 model->m_current_motion = -1 ;
 model->m_change_motion = -1.0f ;
 model->m_world_matrix = g_identity ;
 model->m_enable_bits = 0x0000ffff ;
 model->m_enable_mask = 0 ;
 model->m_bounding_box[ 0 ] = (vec3){ 0.0f, 0.0f, 0.0f } ;
 model->m_bounding_box[ 1 ] = (vec3){ 0.0f, 0.0f, 0.0f } ;
 model->m_vertex_offset = g_identity ;
 model->m_texcoord_offset = (rect){ 0.0f, 0.0f, 1.0f, 1.0f } ;
 ext->m_vtx_offs.base = (vec4){ 0.0f, 0.0f, 0.0f, 0.0f } ;
 ext->m_vtx_offs.scale = (vec4){ 1.0f, 1.0f, 1.0f, 1.0f } ;
 if ( chunk != 0 && !func_001526A8( model, chunk ) ) {
  func_00152108( model ) ;
  return 0 ;
 }
 return model ;
}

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
 if ( !func_0015952C( &model2->m_bones, model->m_n_bones * 4 ) ||
      !func_0015952C( &model2->m_parts, model->m_n_parts * 4 ) ||
      !func_0015952C( &model2->m_materials, model->m_n_materials * 4 ) ||
      !func_0015952C( &model2->m_textures, model->m_n_textures * 4 ) ||
      !func_0015952C( &model2->m_motions, model->m_n_motions * 4 ) ) {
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

_Bool func_001526A8( SceGmoModel *model, SceGmoChunk *chunk )
{
 if ( model == 0 ) return 0 ;
 if ( chunk == 0 ) return 0 ;

 func_00152A7C( model ) ;

 int n_bones = func_00159454( chunk, SCEGMO_BONE ) ;
 int n_parts = func_00159454( chunk, SCEGMO_PART ) ;
 int n_materials = func_00159454( chunk, SCEGMO_MATERIAL ) ;
 int n_textures = func_00159454( chunk, SCEGMO_TEXTURE ) ;
 int n_motions = func_00159454( chunk, SCEGMO_MOTION ) ;
 if ( !func_0015952C( (void **)&( model->m_bones ), n_bones * sizeof( void * ) )
   || !func_0015952C( (void **)&( model->m_parts ), n_parts * sizeof( void * ) )
   || !func_0015952C( (void **)&( model->m_materials ), n_materials * sizeof( void * ) )
   || !func_0015952C( (void **)&( model->m_textures ), n_textures * sizeof( void * ) )
   || !func_0015952C( (void **)&( model->m_motions ), n_motions * sizeof( void * ) ) ) {
  return 0 ;
 }

 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
      case SCEGMO_BONE : {
   SceGmoBone *bone = func_001535F8( chunk ) ;
   if ( bone == 0 ) return 0 ;
   model->m_bones[ model->m_n_bones ++ ] = bone ;
   break ;
      }
      case SCEGMO_PART : {
   SceGmoPart *part = func_001556A4( chunk ) ;
   if ( part == 0 ) return 0 ;
   model->m_parts[ model->m_n_parts ++ ] = part ;
   break ;
      }
      case SCEGMO_MATERIAL : {
   SceGmoMaterial *material = func_001563B8( chunk ) ;
   if ( material == 0 ) return 0 ;
   model->m_materials[ model->m_n_materials ++ ] = material ;
   break ;
      }
      case SCEGMO_TEXTURE : {
   SceGmoTexture *texture = func_00157F90( chunk ) ;
   if ( texture == 0 ) return 0 ;
   model->m_textures[ model->m_n_textures ++ ] = texture ;
   break ;
      }
      case SCEGMO_MOTION : {
   SceGmoMotion *motion = func_00158404( chunk ) ;
   if ( motion == 0 ) return 0 ;
   model->m_motions[ model->m_n_motions ++ ] = motion ;
   break ;
      }
      case SCEGMO_BOUNDING_BOX : {
   SceGmoBoundingBox *cmd = (SceGmoBoundingBox *)SCEGMO_CHUNK_ARGS( chunk ) ;
   model->m_flags |= SCEGMO_MODEL_HAS_BOUNDING_BOX ;
   model->m_bounding_box[ 0 ] = cmd->lower ;
   model->m_bounding_box[ 1 ] = cmd->upper ;
   break ;
      }
      case SCEGMO_VERTEX_OFFSET : {
   SceGmoVertexOffset *cmd = (SceGmoVertexOffset *)SCEGMO_CHUNK_ARGS( chunk ) ;
   switch ( cmd->format ) {
       case ( 3 << 7 ) :
    model->m_flags |= SCEGMO_MODEL_HAS_VERTEX_OFFSET ;
    model->m_vertex_offset = g_identity ;
    model->m_vertex_offset.w.x = cmd->offset[ 0 ] ;
    model->m_vertex_offset.w.y = cmd->offset[ 1 ] ;
    model->m_vertex_offset.w.z = cmd->offset[ 2 ] ;
    model->m_vertex_offset.x.x = cmd->offset[ 3 ] ;
    model->m_vertex_offset.y.y = cmd->offset[ 4 ] ;
    model->m_vertex_offset.z.z = cmd->offset[ 5 ] ;
    break ;
       case ( 3 << 0 ) :
    model->m_flags |= SCEGMO_MODEL_HAS_TEXCOORD_OFFSET ;
    model->m_texcoord_offset = *(rect *)( cmd->offset ) ;
    break ;
   }
   break ;
      }
  }
 }
 sceKernelDcacheWritebackAll();
 return 1 ;
}

#endif
