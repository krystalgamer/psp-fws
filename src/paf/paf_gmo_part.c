/* compiler[100]: 1.6.1 */
/* cflags[100]: -O2 -fno-merge-constants */
/* SDK gmo_part.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_part.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_part.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

void func_00155DFC( SceGmoMesh *mesh ) ;
void func_00155F34( SceGmoPart *part ) ;
_Bool func_00155F54( int index ) ;
void func_00155FD0( SceGmoDrawArrays *cmd ) ;
void func_00156060( SceGmoDrawBSpline *cmd ) ;
void func_001562A4( SceGmoDrawRectPatch *cmd ) ;
void func_0015615C( SceGmoDrawRectMesh *cmd ) ;

extern SceGmoPart *D_001D7798;
extern SceGmoArraysHeader *D_001D779C;
extern int D_001D77A0;

void func_00155A78( SceGmoPart *part, SceGmoModel *parent );
SceGmoModel *func_00155A98( SceGmoPart *part );
int func_00155AAC( SceGmoPart *part );
int func_00155AC0( SceGmoPart *part );
SceGmoMesh *func_00155AD4( SceGmoPart *part, int index );
SceGmoChunk *func_00155B04( SceGmoPart *part, int index );
SceGmoMesh *func_00155B34( SceGmoChunk *chunk );
void func_00155BC0( SceGmoMesh *mesh );
SceGmoMesh *sceGmoMeshDuplicate( SceGmoMesh *mesh, int flags );
_Bool func_00155C2C( SceGmoMesh *mesh, SceGmoChunk *chunk );
void func_001576E8( SceGmoMesh *mesh );
void func_00155D20( SceGmoMesh *mesh, SceGmoModel *model, SceGmoBone *bone, SceGmoPart *part );
void func_00155DFC( SceGmoMesh *mesh );
void func_00155F34( SceGmoPart *part );
_Bool func_00155F54( int index );
void func_00155FD0( SceGmoDrawArrays *cmd );
void func_00156060( SceGmoDrawBSpline *cmd );
void func_0015615C( SceGmoDrawRectMesh *cmd );
void func_001562A4( SceGmoDrawRectPatch *cmd );

SceGmoPart *func_001556A4( SceGmoChunk *chunk )
{
 SceGmoPart *part = (SceGmoPart *)func_00151DB4( sizeof( SceGmoPart ) ) ;
 if ( part == 0 ) {
  ;
  return 0 ;
 }
 func_0015A0E4( &( part->m_base ) ) ;
 part->m_chunk = 0 ;
 part->m_reference = 1 ;
 part->m_flags = 0 ;

 part->m_meshes = 0 ;
 part->m_arrays = 0 ;
 part->m_n_meshes = 0 ;
 part->m_n_arrays = 0 ;

 if ( chunk != 0 && !func_001557B0( part, chunk ) ) {
  func_0015573C( part ) ;
  return 0 ;
 }
 return part ;
}

void func_0015573C( SceGmoPart *part )
{
 if ( part == 0 ) return ;
 if ( -- part->m_reference == 0 ) {
  func_00155938( part ) ;
  func_0015A118( &( part->m_base ) ) ;
  func_00151E1C( part ) ;
 }
}

SceGmoPart *func_00155790( SceGmoPart *part, int flags )
{

 if ( part == 0 ) return 0 ;
 part->m_reference ++ ;
 return part ;
}

_Bool func_001557B0( SceGmoPart *part, SceGmoChunk *chunk )
{
 if ( part == 0 ) return 0 ;
 if ( chunk == 0 ) return 0 ;

 func_00155938( part ) ;

 if ( !func_00159658( &( part->m_chunk ), chunk, SCEGMO_CHUNK_SIZE( chunk ) ) ) {
  ;
  return 0 ;
 }
 chunk = part->m_chunk ;
 chunk->type = 1 ;

 int n_meshes = func_00159454( chunk, SCEGMO_MESH ) ;
 int n_arrays = func_00159454( chunk, SCEGMO_ARRAYS ) ;
 if ( !func_0015952C( &( part->m_meshes ), n_meshes * sizeof( void * ) )
   || !func_0015952C( &( part->m_arrays ), n_arrays * sizeof( void * ) ) ) {
  ;
  return 0 ;
 }

 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
      case SCEGMO_MESH : {
   SceGmoMesh *mesh = func_00155B34( chunk ) ;
   if ( mesh == 0 ) return 0 ;
   part->m_meshes[ part->m_n_meshes ++ ] = mesh ;
   break ;
      }
      case SCEGMO_ARRAYS : {
   part->m_arrays[ part->m_n_arrays ++ ] = chunk ;
   break ;
      }
  }
 }
 return 1 ;
}

void func_00155938( SceGmoPart *part )
{
 if ( part == 0 ) return ;

 SceGmoChunk *chunk = part->m_chunk ;
 if ( chunk != 0 ) {
  if ( -- chunk->type == 0 ) func_00151E44( chunk ) ;
  part->m_chunk = 0 ;
 }
 { int i ; for ( i = 0 ; i < part->m_n_meshes ; i ++ ) {
  func_00155BC0( part->m_meshes[ i ] ) ;
 } }

 func_00151E1C( part->m_meshes ) ;
 func_00151E1C( part->m_arrays ) ;
 part->m_meshes = 0 ;
 part->m_arrays = 0 ;
 part->m_n_meshes = 0 ;
 part->m_n_arrays = 0 ;
}

void func_001559EC( SceGmoPart *part, SceGmoModel *model, SceGmoBone *bone )
{
 if ( part == 0 ) return ;

 SceGmoSubject *parent = sceGmoBaseGetParent( &( part->m_base ) ) ;
 if ( parent != 0 ) model = (SceGmoModel *)parent ;

 { int i ; for ( i = 0 ; i < part->m_n_meshes ; i ++ ) {
  func_00155D20( part->m_meshes[ i ], model, bone, part ) ;
 } }
}

void func_00155A78( SceGmoPart *part, SceGmoModel *parent )
{
 if ( part == 0 ) return ;
 func_0015A1E8( &( part->m_base ), (SceGmoSubject *)parent ) ;
}

SceGmoModel *func_00155A98( SceGmoPart *part )
{
 if ( part == 0 ) return 0 ;
 return (SceGmoModel *)sceGmoBaseGetParent( &( part->m_base ) ) ;
}

int func_00155AAC( SceGmoPart *part )
{
 if ( part == 0 ) return 0 ;
 return part->m_n_meshes ;
}

int func_00155AC0( SceGmoPart *part )
{
 if ( part == 0 ) return 0 ;
 return part->m_n_arrays ;
}

SceGmoMesh *func_00155AD4( SceGmoPart *part, int index )
{
 if ( part == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= part->m_n_meshes ) return 0 ;
 return part->m_meshes[ index ] ;
}

SceGmoChunk *func_00155B04( SceGmoPart *part, int index )
{
 if ( part == 0 ) return 0 ;
 index = (0x0fff&(index)) ;
 if ( index >= part->m_n_arrays ) return 0 ;
 return part->m_arrays[ index ] ;
}

SceGmoMesh *func_00155B34( SceGmoChunk *chunk )
{
 SceGmoMesh *mesh = (SceGmoMesh *)func_00151DB4( sizeof( SceGmoMesh ) ) ;
 if ( mesh == 0 ) {
  ;
  return 0 ;
 }
 mesh->m_chunk = 0 ;
 mesh->m_reference = 1 ;
 mesh->m_flags = 0 ;
 mesh->m_material = -1 ;
 mesh->m_blend_subset = 0 ;
 mesh->m_n_blend_subset = 0 ;

 if ( chunk != 0 && !func_00155C2C( mesh, chunk ) ) {
  func_00155BC0( mesh ) ;
  return 0 ;
 }
 return mesh ;
}

#if FW_VERSION == 100
void func_00151E1C(void *);
void func_00155D04(void *arg0);
void func_00155BC0(SceGmoMesh *mesh) {
    if (mesh != 0) {
        mesh->m_reference = mesh->m_reference - 1;
        if (mesh->m_reference == 0) {
            ((void (*)(void))func_00155D04)();
            func_00151E1C(mesh);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_part", func_00155BC0);
#endif

#if FW_VERSION == 100
void *func_00112324(void *arg0) {
    void *var_v1;

    var_v1 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        *(s32 *)((char *)arg0 + 4) = (s32) (*(s32 *)((char *)arg0 + 4) + 1);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_part", func_00112324);
#endif

#if FW_VERSION == 100
void func_00155D04(void *arg0);

_Bool func_00155C2C( SceGmoMesh *mesh, SceGmoChunk *chunk )
{
    if ( mesh == 0 ) return 0;
    if ( chunk == 0 ) return 0;
    func_00155D04( mesh );
    mesh->m_chunk = chunk;
    SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk );
    for ( chunk = SCEGMO_CHUNK_CHILD( chunk ); chunk < end; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
        void *args = SCEGMO_CHUNK_ARGS( chunk );
        switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
            case 0x61:
                mesh->m_material = *(int *)args;
                break;
            case 0x62:
                mesh->m_n_blend_subset = *(int *)args;
                mesh->m_blend_subset = (int *)args + 1;
                break;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_part", func_00155C2C);
#endif

#if FW_VERSION == 100
void func_00155D04(void *arg0) {
    if (arg0 != NULL) {
        *(s32 *)((char *)arg0 + 0) = 0;
        *(s32 *)((char *)arg0 + 0x10) = 0;
        *(s32 *)((char *)arg0 + 0x14) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_part", func_00155D04);
#endif

void func_00155D20( SceGmoMesh *mesh, SceGmoModel *model, SceGmoBone *bone, SceGmoPart *part )
{
 if ( mesh == 0 ) return ;

 func_00159818( bone, model, mesh->m_blend_subset, mesh->m_n_blend_subset ) ;

 SceGmoMaterial *material = func_00153104( model, mesh->m_material ) ;
 if ( material == 0 ) {
  func_00155F34( part ) ;
  func_00155DFC( mesh ) ;
  return ;
 }

 func_00155F34( part ) ;
 int count = func_00156D68( material ) ;
 { int i ; for ( i = 0 ; i < count ; i ++ ) {

  if ( func_0015986C( material, model, i ) == 0 ) continue ;
  func_00155DFC( mesh ) ;
 } }
}

void func_00155DFC( SceGmoMesh *mesh )
{

 SceGmoChunk *chunk = mesh->m_chunk ;
 SceGmoChunk *end = SCEGMO_CHUNK_NEXT( chunk ) ;
 for ( chunk = SCEGMO_CHUNK_CHILD( chunk ) ; chunk < end ; chunk = SCEGMO_CHUNK_NEXT( chunk ) ) {
  void *args = SCEGMO_CHUNK_ARGS( chunk ) ;

  switch ( SCEGMO_CHUNK_TYPE( chunk ) ) {
      case SCEGMO_KNOT_VECTOR_U : {
   break ;
      }
      case SCEGMO_KNOT_VECTOR_V : {
   break ;
      }
      case SCEGMO_DRAW_ARRAYS : {
   SceGmoDrawArrays *cmd = (SceGmoDrawArrays *)args ;
   if ( func_00155F54( cmd->arrays ) ) func_00155FD0( cmd ) ;
   break ;
      }
      case SCEGMO_DRAW_PARTICLE : {
   break ;
      }
      case SCEGMO_DRAW_B_SPLINE : {
   SceGmoDrawBSpline *cmd = (SceGmoDrawBSpline *)args ;
   if ( func_00155F54( cmd->arrays ) ) func_00156060( cmd ) ;
   break ;
      }
      case SCEGMO_DRAW_RECT_MESH : {
   SceGmoDrawRectMesh *cmd = (SceGmoDrawRectMesh *)args ;
   if ( func_00155F54( cmd->arrays ) ) func_0015615C( cmd ) ;
   break ;
      }
      case SCEGMO_DRAW_RECT_PATCH : {
   SceGmoDrawRectPatch *cmd = (SceGmoDrawRectPatch *)args ;
   if ( func_00155F54( cmd->arrays ) ) func_001562A4( cmd ) ;
   break ;
      }
  }
 }

}

void func_00155F34( SceGmoPart *part )
{
 D_001D7798 = part ;
 D_001D779C = 0 ;
 D_001D77A0 = -1 ;
}

#if FW_VERSION == 100
_Bool func_00155F54( int index )
{
 if ( D_001D77A0 == index ) return 1 ;
 SceGmoChunk *chunk = func_00155B04( D_001D7798, index ) ;
 if ( chunk == 0 ) return 0 ;
 D_001D779C = (SceGmoArraysHeader *)SCEGMO_CHUNK_ARGS( chunk ) ;
 D_001D77A0 = index ;
 return 1 ;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_part", func_00155F54);
#endif

void func_00155FD0( SceGmoDrawArrays *cmd )
{
 SceGmoArraysHeader *arrays = D_001D779C ;

 func_00159B20( 0 ) ;

 int mode = cmd->mode ;
 int n_verts = cmd->n_verts ;
 int n_prims = cmd->n_prims ;
 unsigned short *indices = cmd->indices ;
 int format = arrays->format ;
 void *buffer = arrays + 1 ;
 if ( SCEGMO_PRIM_SEQUENTIAL & mode ) {
  int stride = format >> 24 ;
  stride += ( ( format >> 18 ) & 7 ) * stride ;
  buffer = (char *)buffer + stride * indices[ 0 ] ;
  format &= ~( 2 << 11 ) ;
  indices = 0 ;
 }
 func_0015F3E4( mode, format, n_verts, n_prims, indices, buffer ) ;
}

void func_00156060( SceGmoDrawBSpline *cmd )
{
 SceGmoArraysHeader *arrays = D_001D779C ;

 int width = cmd->width ;
 int height = cmd->height ;
 int format = arrays->format ;
 if ( ( 3 << 0 ) & format ) {
  func_00159B20( 0 ) ;
 } else {
  rect tmp = { 0, 0, 1.0f / ( width - 3 ), 1.0f / ( height - 3 ) } ;
  func_00159B20( &tmp ) ;
 }

 int mode = cmd->mode ;
 int flags_u = 3 & ( mode >> 12 ) ;
 int flags_v = 3 & ( mode >> 14 ) ;
 unsigned short *indices = cmd->indices ;
 void *buffer = arrays + 1 ;
 if ( SCEGMO_PRIM_SEQUENTIAL & mode ) {
  int stride = format >> 24 ;
  stride += ( ( format >> 18 ) & 7 ) * stride ;
  buffer = (char *)buffer + stride * indices[ 0 ] ;
  format &= ~( 2 << 11 ) ;
  indices = 0 ;
 }
 func_0015F644( format, width, height, flags_u, flags_v, indices, buffer ) ;
}

void func_0015615C( SceGmoDrawRectMesh *cmd )
{
 SceGmoArraysHeader *arrays = D_001D779C ;

 func_00159B20( 0 ) ;

 int mode = cmd->mode ;
 int width = cmd->width ;
 int height = cmd->height ;
 unsigned short *indices = (unsigned short *)func_0015DE14( sizeof( short ) * width * 2 * ( height - 1 ) ) ;
 unsigned short *sp = cmd->indices ;
 unsigned short *dp = indices ;
 int index = 0 ;
 if ( SCEGMO_PRIM_SEQUENTIAL & mode ) {
  index = sp[ 0 ] ;
  sp = 0 ;
 }
 int index2 = index + width ;
 { int i ; for ( i = 1 ; i < height ; i ++ ) {
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   dp[ 0 ] = ( sp == 0 ) ? index : sp[ index ] ;
   dp[ 1 ] = ( sp == 0 ) ? index2 : sp[ index2 ] ;
   dp += 2 ;
   index += 1 ;
   index2 += 1 ;
  } }
 } }
 int n_verts = width * 2 ;
 int format = arrays->format ;
 void *buffer = arrays + 1 ;
 sceKernelDcacheWritebackAll();
 func_0015F3E4( mode, format, n_verts, height - 1, indices, buffer ) ;
}

void func_001562A4( SceGmoDrawRectPatch *cmd )
{
 SceGmoArraysHeader *arrays = D_001D779C ;

 int width = cmd->width ;
 int height = cmd->height ;
 int format = arrays->format ;
 if ( ( 3 << 0 ) & format ) {
  func_00159B20( 0 ) ;
 } else {
  rect tmp = { 0, 0, 1.0f / ( width / 3 ), 1.0f / ( height / 3 ) } ;
  func_00159B20( &tmp ) ;
 }

 int mode = cmd->mode ;
 unsigned short *indices = cmd->indices ;
 void *buffer = arrays + 1 ;
 if ( SCEGMO_PRIM_SEQUENTIAL & mode ) {
  int stride = format >> 24 ;
  stride += ( ( format >> 18 ) & 7 ) * stride ;
  buffer = (char *)buffer + stride * indices[ 0 ] ;
  format &= ~( 2 << 11 ) ;
  indices = 0 ;
 }
 func_0011AF64( format, width, height, indices, buffer ) ;
}
#endif
