/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* SDK libgmo_model gmo_context.o (psp-gcc 1.5.1.internal), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_context.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_context.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

void activate_enable_bits( int mask, int bits ) ;
void func_00159EA8() ;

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

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_0015977C);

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

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_0015986C);

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_00159918);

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

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_00159A00);

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_00159A6C);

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

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_00159C70);

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_00159D14);

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_00159EA8);

INCLUDE_ASM("nonmatchings/paf_gmo_context", func_00159F98);

#endif
