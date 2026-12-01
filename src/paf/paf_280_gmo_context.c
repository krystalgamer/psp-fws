/* compiler[280]: 1.6.1 */
/* cflags[280]: -O2 */
/* SDK gmo_context.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_context.c */
#include "common.h"

#if FW_VERSION == 280
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_context.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

void func_00159D14( int mask, int bits ) ;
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
void sceGmoContextSetTexture( SceGmoTexture *texture, SceGmoModel *model );
void sceGmoContextDefaultTexOffs( const rect *offs );
void sceGmoContextDefaultTexCrop( const rect *crop );
void sceGmoContextDefaultTexTrim( const rect *trim );
void sceGmoContextSetTexOffs( const rect *offs );
void sceGmoContextSetTexCrop( const rect *crop );
void sceGmoContextSetTexTrim( const rect *trim );
void func_00159D14( int mask, int bits );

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

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_0015977C);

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

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_0015986C);

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159918);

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

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159A6C);

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_001597DC);

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159818_h);

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159B20);

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159B90);

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159C00);

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159C70);

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159D14);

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

INCLUDE_ASM("nonmatchings/paf_280_gmo_context", func_00159F98);
#endif
