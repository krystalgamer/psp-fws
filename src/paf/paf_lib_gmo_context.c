/* compiler[152,201,250,260]: 1.6.1 */
/* cflags[152,201,250,260]: -O2 */
/* SDK gmo_context.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_context.c */
#include "common.h"


#if FW_VERSION == 152
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_context.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

static void func_00159D14( int mask, int bits ) ;
static void func_00159EA8() ;

extern rect D_001A4D14;

typedef struct SceGmoContext {
 int m_flags ;

 SceGmoModel *m_model ;
 SceGmoBone *m_bone ;
 SceGmoMaterial *m_material ;
 SceGmoTexture *m_texture ;
 int m_layer_index ;
 int m_layer_state ;

 int m_default_mask ;
 int m_default_bits ;
 int m_current_bits ;

 rect m_default_offs ;
 rect m_current_offs ;
 rect m_default_crop ;
 rect m_current_crop ;
 rect m_default_trim ;
 rect m_current_trim ;
 struct {
  vec4 base ;
  vec4 scale ;
 } m_vtx_offs[ 4 ] ;
 vec4 m_cur_base ;
 vec4 m_cur_scale ;
} SceGmoContext ;

extern vec4 D_001A2120;
extern SceGmoContext D_001D77B0;

enum {
 TEX_OFFS_ACTIVE = 0x00000001,
 TEX_CROP_ACTIVE = 0x00000002,
 TEX_TRIM_ACTIVE = 0x00000004,
} ;

void func_0015977C();
int sceGmoContextSetMaterial( SceGmoMaterial *material, SceGmoModel *model, int index );
void sceGmoContextDefaultTexOffs( const rect *offs );
void sceGmoContextDefaultTexCrop( const rect *crop );
void sceGmoContextDefaultTexTrim( const rect *trim );

void func_001596BC()
{
 SceGmoContext *c = &D_001D77B0 ;
 c->m_flags = TEX_OFFS_ACTIVE | TEX_CROP_ACTIVE | TEX_TRIM_ACTIVE ;

 c->m_model = (SceGmoModel *)-1 ;
 c->m_bone = (SceGmoBone *)-1 ;
 c->m_material = (SceGmoMaterial *)-1 ;
 c->m_texture = (SceGmoTexture *)-1 ;
 c->m_layer_index = 0 ;
 c->m_layer_state = 0 ;

 c->m_default_mask = 0 ;
 c->m_default_bits = SCEGMO_ENABLE_DEFAULT ;
 c->m_current_bits = SCEGMO_ENABLE_FLUSH ;

 c->m_default_offs = D_001A4D14 ;
 c->m_current_offs = D_001A4D14 ;
 c->m_default_crop = D_001A4D14 ;
 c->m_current_crop = D_001A4D14 ;
 c->m_default_trim = D_001A4D14 ;
 c->m_current_trim = D_001A4D14 ;
}

extern float D_00136740[];

void func_0015977C(void) {
    SceGmoContext *c = &D_001D77B0;
    int enable = SCEGMO_ENABLE_DEFAULT;
    int current = c->m_current_bits;
    func_00159D14(enable ^ current, enable);
    sceGuTexOffset(0.0f, 0.0f);
    sceGuTexScale(D_00136740[0], D_00136740[0]);
    sceGuMaterial(2, -1);
    sceGuMaterial(1, -1);
    sceGuMaterial(4, 0);
    sceGuSpecular(0.0f);
    sceGuBlendFunc(0, 2, 3, 0, 0);
}
INCLUDE_RODATA("nonmatchings/paf_lib_gmo_context", D_00136740);

void func_00159818( SceGmoBone *bone, SceGmoModel *model, const int *indices, int n_indices )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( n_indices == 0 ) {
  if ( c->m_bone == bone && c->m_model == model ) return ;
  c->m_model = model ;
  c->m_bone = bone ;
 } else {
  c->m_bone = 0 ;
 }
 func_001541D4( bone, model, indices, n_indices ) ;
}


int func_00159F98( void ) ;
int func_00156A94( SceGmoMaterial *material, SceGmoModel *model, int index, int flags ) ;

int func_0015986C( SceGmoMaterial *material, SceGmoModel *model, int index )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( c->m_material != material || c->m_layer_index != index || c->m_model != model || ( c->m_flags & 0x8000 ) ) {
  int enable = func_00159F98() ;
  c->m_model = model ;
  c->m_material = material ;
  c->m_layer_index = index ;
  c->m_layer_state = func_00156A94( material, model, index, enable ) ;
 }
 return c->m_layer_state ;
}

void func_00159918( SceGmoTexture *texture, SceGmoModel *model )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( c->m_texture != texture || c->m_model != model ) {
  c->m_model = model ;
  c->m_texture = texture ;
  int enable = ( texture == 0 ) ? 0 : SCEGMO_ENABLE_TEXTURE ;
  if ( c->m_default_mask & SCEGMO_ENABLE_TEXTURE ) {
   c->m_default_bits &= ~SCEGMO_ENABLE_TEXTURE ;
   c->m_default_bits |= enable ;
  }
  int change = c->m_current_bits ^ enable ;
  if ( change & ( SCEGMO_ENABLE_TEXTURE | SCEGMO_ENABLE_FLUSH ) ) {
   func_00159A00( SCEGMO_ENABLE_TEXTURE, enable ) ;
  }
  func_001582FC( texture, model ) ;
 }
}

void func_001599D4( int mask, int bits )
{
 SceGmoContext *c = &D_001D77B0 ;
 mask &= ~SCEGMO_ENABLE_PRIVATE ;
 bits &= ~SCEGMO_ENABLE_PRIVATE ;
 mask |= SCEGMO_ENABLE_FLUSH ;
 bits |= ( SCEGMO_ENABLE_PRIVATE & SCEGMO_ENABLE_DEFAULT ) ;
 c->m_default_mask = ~mask ;
 c->m_default_bits = bits ;
}

void func_00159A00( int mask, int bits )
{
 SceGmoContext *c = &D_001D77B0 ;
 mask &= c->m_default_mask ;
 int enable = c->m_default_bits ;
 int current = c->m_current_bits ;
 enable = ( ~mask & enable ) | ( mask & bits ) ;
 int change = enable ^ current ;
 if ( change != 0 ) {
  if ( current & SCEGMO_ENABLE_FLUSH ) change = -1 ;
  func_00159D14( change, enable ) ;
  c->m_current_bits = enable ;
 }
}

void func_00159A6C( const rect *offs )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( offs == 0 ) offs = &D_001A4D14 ;
 c->m_default_offs = *offs ;
}

void func_001013B4( const rect *offs )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( offs == 0 ) offs = &D_001A4D14 ;
 c->m_default_crop = *offs ;
}

void func_001013F0( const rect *crop )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( crop == 0 ) crop = &D_001A4D14 ;
 c->m_default_trim = *crop ;
}

void func_00159B20( const rect *offs )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( offs == 0 ) {
  if ( !( c->m_flags & TEX_OFFS_ACTIVE ) ) return ;
  c->m_flags &= ~TEX_OFFS_ACTIVE ;
 } else {
  c->m_flags |= TEX_OFFS_ACTIVE ;
  c->m_current_offs = *offs ;
 }
 func_00159EA8() ;
}

void func_00159B90( const rect *crop )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( crop == 0 ) {
  if ( !( c->m_flags & TEX_CROP_ACTIVE ) ) return ;
  c->m_flags &= ~TEX_CROP_ACTIVE ;
 } else {
  c->m_flags |= TEX_CROP_ACTIVE ;
  c->m_current_crop = *crop ;
 }
 func_00159EA8() ;
}

void func_00159C00( const rect *trim )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( trim == 0 ) {
  if ( !( c->m_flags & TEX_TRIM_ACTIVE ) ) return ;
  c->m_flags &= ~TEX_TRIM_ACTIVE ;
 } else {
  c->m_flags |= TEX_TRIM_ACTIVE ;
  c->m_current_trim = *trim ;
 }
 func_00159EA8() ;
}

void func_00159C70( int type, const vec4 *offs )
{
 SceGmoContext *c = &D_001D77B0 ;
 int bit = 0x100 << type ;
 if ( offs != 0 ) {
  c->m_flags |= bit ;
  c->m_vtx_offs[ type ].base = offs[ 0 ] ;
  c->m_vtx_offs[ type ].scale = offs[ 1 ] ;
 } else {
  if ( ( c->m_flags & bit ) == 0 ) return ;
  c->m_flags &= ~bit ;
 }
 c->m_flags |= 0x8000 ;
}

void func_00159D14( int mask, int bits )
{
 if ( mask & SCEGMO_ENABLE_LIGHTING ) {
  if ( bits & SCEGMO_ENABLE_LIGHTING ) {
   sceGuEnable( 10 ) ;
  } else {
   sceGuDisable( 10 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_FOG ) {
  if ( bits & SCEGMO_ENABLE_FOG ) {
   sceGuEnable( 7 ) ;
  } else {
   sceGuDisable( 7 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_TEXTURE ) {
  if ( bits & SCEGMO_ENABLE_TEXTURE ) {
   sceGuEnable( 9 ) ;
  } else {
   sceGuDisable( 9 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_CULL_FACE ) {
  if ( bits & SCEGMO_ENABLE_CULL_FACE ) {
   sceGuEnable( 5 ) ;
  } else {
   sceGuDisable( 5 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_DEPTH_TEST ) {
  if ( bits & SCEGMO_ENABLE_DEPTH_TEST ) {
   sceGuEnable( 1 ) ;
  } else {
   sceGuDisable( 1 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_DEPTH_MASK ) {
  int mask = ( bits & SCEGMO_ENABLE_DEPTH_MASK ) ? 0 : 1 ;
  sceGuDepthMask( mask ) ;
 }
 if ( mask & SCEGMO_ENABLE_ALPHA_TEST ) {
  if ( bits & SCEGMO_ENABLE_ALPHA_TEST ) {
   sceGuEnable( 0 ) ;
  } else {
   sceGuDisable( 0 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_ALPHA_MASK ) {
  int mask = ( bits & SCEGMO_ENABLE_ALPHA_MASK ) ? 0 : 0xff000000 ;
  sceGuPixelMask( mask ) ;
 }
 if ( mask & SCEGMO_ENABLE_SEPARATE_SPECULAR ) {
  if ( bits & SCEGMO_ENABLE_SEPARATE_SPECULAR ) {
   sceGuLightMode( 1 ) ;
  } else {
   sceGuLightMode( 0 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_SHADE_MAP ) {
  if ( bits & SCEGMO_ENABLE_SHADE_MAP ) {
   sceGuTexMapMode( 2, 2, 3 ) ;
  } else {
   sceGuTexMapMode( 0, 0, 0 ) ;
  }
 }
}

void func_00159EA8()
{
 SceGmoContext *c = &D_001D77B0 ;
 int state = c->m_flags ;
 rect *offs = ( state & TEX_OFFS_ACTIVE ) ? &( c->m_current_offs ) : &( c->m_default_offs ) ;
 rect *crop = ( state & TEX_CROP_ACTIVE ) ? &( c->m_current_crop ) : &( c->m_default_crop ) ;
 rect *trim = ( state & TEX_TRIM_ACTIVE ) ? &( c->m_current_trim ) : &( c->m_default_trim ) ;

 float wc = crop->w ;
 float hc = crop->h ;
 float wt = trim->w ;
 float ht = trim->h ;
 sceGuTexScale( offs->w * wc * wt, offs->h * hc * ht ) ;
 sceGuTexOffset( ( offs->x * wc + crop->x ) * wt + trim->x,
   ( offs->y * hc + crop->y ) * ht + trim->y ) ;
}

int func_00159F98( void )
{
 SceGmoContext *c = &D_001D77B0 ;
 int ret = 0 ;
 if ( ( c->m_flags & 0x0f00 ) == 0 ) goto done ;
 if ( ( c->m_flags & 0x8000 ) == 0 ) {
  ret = (int)&c->m_cur_base ;
  goto done ;
 }
 c->m_flags &= ~0x8000 ;
 c->m_cur_base.x = 0.0f ;
 c->m_cur_base.y = 0.0f ;
 c->m_cur_base.z = 0.0f ;
 c->m_cur_base.w = 0.0f ;
 vec4 one = D_001A2120 ;
 c->m_cur_scale = one ;
 int i ;
 for ( i = 0 ; i < 4 ; i ++ ) {
  if ( ( c->m_flags & ( 0x100 << i ) ) == 0 ) continue ;
  c->m_cur_base.x += c->m_vtx_offs[ i ].base.x * c->m_cur_scale.x ;
  c->m_cur_base.y += c->m_vtx_offs[ i ].base.y * c->m_cur_scale.y ;
  c->m_cur_base.z += c->m_vtx_offs[ i ].base.z * c->m_cur_scale.z ;
  c->m_cur_base.w += c->m_vtx_offs[ i ].base.w * c->m_cur_scale.w ;
  c->m_cur_scale.x *= c->m_vtx_offs[ i ].scale.x ;
  c->m_cur_scale.y *= c->m_vtx_offs[ i ].scale.y ;
  c->m_cur_scale.z *= c->m_vtx_offs[ i ].scale.z ;
  c->m_cur_scale.w *= c->m_vtx_offs[ i ].scale.w ;
 }
 ret = (int)&c->m_cur_base ;
done:
 return ret ;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_context.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

static void func_00159D14( int mask, int bits ) ;
static void func_00159EA8() ;

extern rect D_001A4D14;

typedef struct SceGmoContext {
 int m_flags ;

 SceGmoModel *m_model ;
 SceGmoBone *m_bone ;
 SceGmoMaterial *m_material ;
 SceGmoTexture *m_texture ;
 int m_layer_index ;
 int m_layer_state ;

 int m_default_mask ;
 int m_default_bits ;
 int m_current_bits ;

 rect m_default_offs ;
 rect m_current_offs ;
 rect m_default_crop ;
 rect m_current_crop ;
 rect m_default_trim ;
 rect m_current_trim ;
} SceGmoContext ;

extern SceGmoContext D_001D77B0;

enum {
 TEX_OFFS_ACTIVE = 0x00000001,
 TEX_CROP_ACTIVE = 0x00000002,
 TEX_TRIM_ACTIVE = 0x00000004,
} ;

void func_0015977C();
int sceGmoContextSetMaterial( SceGmoMaterial *material, SceGmoModel *model, int index );
void sceGmoContextDefaultTexOffs( const rect *offs );
void sceGmoContextDefaultTexCrop( const rect *crop );
void sceGmoContextDefaultTexTrim( const rect *trim );

void func_001596BC()
{
 SceGmoContext *c = &D_001D77B0 ;
 c->m_flags = TEX_OFFS_ACTIVE | TEX_CROP_ACTIVE | TEX_TRIM_ACTIVE ;

 c->m_model = (SceGmoModel *)-1 ;
 c->m_bone = (SceGmoBone *)-1 ;
 c->m_material = (SceGmoMaterial *)-1 ;
 c->m_texture = (SceGmoTexture *)-1 ;
 c->m_layer_index = 0 ;
 c->m_layer_state = 0 ;

 c->m_default_mask = 0 ;
 c->m_default_bits = SCEGMO_ENABLE_DEFAULT ;
 c->m_current_bits = SCEGMO_ENABLE_FLUSH ;

 c->m_default_offs = D_001A4D14 ;
 c->m_current_offs = D_001A4D14 ;
 c->m_default_crop = D_001A4D14 ;
 c->m_current_crop = D_001A4D14 ;
 c->m_default_trim = D_001A4D14 ;
 c->m_current_trim = D_001A4D14 ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_context", func_0015977C);

void func_00159818( SceGmoBone *bone, SceGmoModel *model, const int *indices, int n_indices )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( n_indices == 0 ) {
  if ( c->m_bone == bone && c->m_model == model ) return ;
  c->m_model = model ;
  c->m_bone = bone ;
 } else {
  c->m_bone = 0 ;
 }
 func_001541D4( bone, model, indices, n_indices ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_context", func_0015986C);

void func_00159918( SceGmoTexture *texture, SceGmoModel *model )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( c->m_texture != texture || c->m_model != model ) {
  c->m_model = model ;
  c->m_texture = texture ;
  int enable = ( texture == 0 ) ? 0 : SCEGMO_ENABLE_TEXTURE ;
  if ( c->m_default_mask & SCEGMO_ENABLE_TEXTURE ) {
   c->m_default_bits &= ~SCEGMO_ENABLE_TEXTURE ;
   c->m_default_bits |= enable ;
  }
  int change = c->m_current_bits ^ enable ;
  if ( change & ( SCEGMO_ENABLE_TEXTURE | SCEGMO_ENABLE_FLUSH ) ) {
   func_00159A00( SCEGMO_ENABLE_TEXTURE, enable ) ;
  }
  func_001582FC( texture, model ) ;
 }
}

void func_001599D4( int mask, int bits )
{
 SceGmoContext *c = &D_001D77B0 ;
 mask &= ~SCEGMO_ENABLE_PRIVATE ;
 bits &= ~SCEGMO_ENABLE_PRIVATE ;
 mask |= SCEGMO_ENABLE_FLUSH ;
 bits |= ( SCEGMO_ENABLE_PRIVATE & SCEGMO_ENABLE_DEFAULT ) ;
 c->m_default_mask = ~mask ;
 c->m_default_bits = bits ;
}

void func_00159A00( int mask, int bits )
{
 SceGmoContext *c = &D_001D77B0 ;
 mask &= c->m_default_mask ;
 int enable = c->m_default_bits ;
 int current = c->m_current_bits ;
 enable = ( ~mask & enable ) | ( mask & bits ) ;
 int change = enable ^ current ;
 if ( change != 0 ) {
  if ( current & SCEGMO_ENABLE_FLUSH ) change = -1 ;
  func_00159D14( change, enable ) ;
  c->m_current_bits = enable ;
 }
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_context", func_00159A6C);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_context", func_001013B4);

INCLUDE_ASM("nonmatchings/paf_lib_gmo_context", func_001013F0);

void func_00159B20( const rect *offs )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( offs == 0 ) {
  if ( !( c->m_flags & TEX_OFFS_ACTIVE ) ) return ;
  c->m_flags &= ~TEX_OFFS_ACTIVE ;
 } else {
  c->m_flags |= TEX_OFFS_ACTIVE ;
  c->m_current_offs = *offs ;
 }
 func_00159EA8() ;
}

void func_00159B90( const rect *crop )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( crop == 0 ) {
  if ( !( c->m_flags & TEX_CROP_ACTIVE ) ) return ;
  c->m_flags &= ~TEX_CROP_ACTIVE ;
 } else {
  c->m_flags |= TEX_CROP_ACTIVE ;
  c->m_current_crop = *crop ;
 }
 func_00159EA8() ;
}

void func_00159C00( const rect *trim )
{
 SceGmoContext *c = &D_001D77B0 ;
 if ( trim == 0 ) {
  if ( !( c->m_flags & TEX_TRIM_ACTIVE ) ) return ;
  c->m_flags &= ~TEX_TRIM_ACTIVE ;
 } else {
  c->m_flags |= TEX_TRIM_ACTIVE ;
  c->m_current_trim = *trim ;
 }
 func_00159EA8() ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_context", func_00159C70);

void func_00159D14( int mask, int bits )
{
 if ( mask & SCEGMO_ENABLE_LIGHTING ) {
  if ( bits & SCEGMO_ENABLE_LIGHTING ) {
   sceGuEnable( 10 ) ;
  } else {
   sceGuDisable( 10 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_FOG ) {
  if ( bits & SCEGMO_ENABLE_FOG ) {
   sceGuEnable( 7 ) ;
  } else {
   sceGuDisable( 7 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_TEXTURE ) {
  if ( bits & SCEGMO_ENABLE_TEXTURE ) {
   sceGuEnable( 9 ) ;
  } else {
   sceGuDisable( 9 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_CULL_FACE ) {
  if ( bits & SCEGMO_ENABLE_CULL_FACE ) {
   sceGuEnable( 5 ) ;
  } else {
   sceGuDisable( 5 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_DEPTH_TEST ) {
  if ( bits & SCEGMO_ENABLE_DEPTH_TEST ) {
   sceGuEnable( 1 ) ;
  } else {
   sceGuDisable( 1 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_DEPTH_MASK ) {
  int mask = ( bits & SCEGMO_ENABLE_DEPTH_MASK ) ? 0 : 1 ;
  sceGuDepthMask( mask ) ;
 }
 if ( mask & SCEGMO_ENABLE_ALPHA_TEST ) {
  if ( bits & SCEGMO_ENABLE_ALPHA_TEST ) {
   sceGuEnable( 0 ) ;
  } else {
   sceGuDisable( 0 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_ALPHA_MASK ) {
  int mask = ( bits & SCEGMO_ENABLE_ALPHA_MASK ) ? 0 : 0xff000000 ;
  sceGuPixelMask( mask ) ;
 }
 if ( mask & SCEGMO_ENABLE_SEPARATE_SPECULAR ) {
  if ( bits & SCEGMO_ENABLE_SEPARATE_SPECULAR ) {
   sceGuLightMode( 1 ) ;
  } else {
   sceGuLightMode( 0 ) ;
  }
 }
 if ( mask & SCEGMO_ENABLE_SHADE_MAP ) {
  if ( bits & SCEGMO_ENABLE_SHADE_MAP ) {
   sceGuTexMapMode( 2, 2, 3 ) ;
  } else {
   sceGuTexMapMode( 0, 0, 0 ) ;
  }
 }
}

void func_00159EA8()
{
 SceGmoContext *c = &D_001D77B0 ;
 int state = c->m_flags ;
 rect *offs = ( state & TEX_OFFS_ACTIVE ) ? &( c->m_current_offs ) : &( c->m_default_offs ) ;
 rect *crop = ( state & TEX_CROP_ACTIVE ) ? &( c->m_current_crop ) : &( c->m_default_crop ) ;
 rect *trim = ( state & TEX_TRIM_ACTIVE ) ? &( c->m_current_trim ) : &( c->m_default_trim ) ;

 float wc = crop->w ;
 float hc = crop->h ;
 float wt = trim->w ;
 float ht = trim->h ;
 sceGuTexScale( offs->w * wc * wt, offs->h * hc * ht ) ;
 sceGuTexOffset( ( offs->x * wc + crop->x ) * wt + trim->x,
   ( offs->y * hc + crop->y ) * ht + trim->y ) ;
}

INCLUDE_ASM("nonmatchings/paf_lib_gmo_context", func_00159F98);
#endif
