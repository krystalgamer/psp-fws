/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
void func_0015BEBC(void) {
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGimPictureActivate);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015BEF0);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015C2D0);
#endif

#if FW_VERSION == 151 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015C410);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015C748);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015C824);

void *func_0015C854( void *src, int *val )
{
 if ( 3 & (int)src ) {
  unsigned char *cp = (unsigned char *)src ;
  *val = ( cp[ 3 ] << 24 ) | ( cp[ 2 ] << 16 ) | ( cp[ 1 ] << 8 ) | cp[ 0 ] ;
 } else {
  *val = *(int *)src ;
 }
 return (int *)src + 1 ;
}

void func_0015C8A0( void *dst, void *src, int width, int height )
{
 width = ( width + 1 ) / 2 ;
 int pitch = ( width + 3 ) & ~3 ;
 int pitch2 = ( width + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  char *sp2 = sp ;
  char *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   int src = 0xff & sp2[ 0 ] ;
   dp2[ 0 ] = ( src << 4 ) | ( src >> 4 ) ;
   dp2 ++ ;
   sp2 ++ ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015C92C( void *dst, void *src, int width, int height )
{
 int pitch = ( width + 3 ) & ~3 ;
 int pitch2 = ( width + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  char *sp2 = sp ;
  char *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   dp2[ 0 ] = sp2[ 0 ] ;
   dp2 ++ ;
   sp2 ++ ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015C9A0( void *dst, void *src, int width, int height )
{
 int pitch = ( width + 1 ) & ~1 ;
 int pitch2 = ( width + 7 ) & ~7 ;
 short *sp = (short *)src ;
 short *dp = (short *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  short *sp2 = sp ;
  short *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   int src = *( sp2 ++ ) ;
   int r = ( 0x7c00 & src ) >> 10 ;
   int b = ( 0x001f & src ) << 10 ;
   *( dp2 ++ ) = 0x8000 | ( 0x03e0 & src ) | r | b ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015CA44( void *dst, void *src, int width, int height )
{
 int pitch = ( width + 1 ) & ~1 ;
 int pitch2 = ( width + 7 ) & ~7 ;
 short *sp = (short *)src ;
 short *dp = (short *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  short *sp2 = sp ;
  short *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   int src = *( sp2 ++ ) ;
   int r = ( 0xf800 & src ) >> 11 ;
   int b = ( 0x001f & src ) << 11 ;
   *( dp2 ++ ) = r | ( 0x07e0 & src ) | b ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015CAE0( void *dst, void *src, int width, int height )
{
 int pitch = ( width * 3 + 3 ) & ~3 ;
 int pitch2 = ( width * 4 + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  char *sp2 = sp ;
  char *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   dp2[ 0 ] = sp2[ 2 ] ;
   dp2[ 1 ] = sp2[ 1 ] ;
   dp2[ 2 ] = sp2[ 0 ] ;
   dp2[ 3 ] = (char)0xff ;
   dp2 += 4 ;
   sp2 += 3 ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

void func_0015CB78( void *dst, void *src, int width, int height, int alpha )
{
 int pitch = width * 4 ;
 int pitch2 = ( width * 4 + 15 ) & ~15 ;
 char *sp = (char *)src ;
 char *dp = (char *)dst + pitch2 * ( height - 1 ) ;
 { int i ; for ( i = 0 ; i < height ; i ++ ) {
  char *sp2 = sp ;
  char *dp2 = dp ;
  { int j ; for ( j = 0 ; j < width ; j ++ ) {
   dp2[ 0 ] = sp2[ 2 ] ;
   dp2[ 1 ] = sp2[ 1 ] ;
   dp2[ 2 ] = sp2[ 0 ] ;
   dp2[ 3 ] = sp2[ 3 ] | alpha ;
   dp2 += 4 ;
   sp2 += 4 ;
  } }
  sp += pitch ;
  dp -= pitch2 ;
 } }
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015CC00);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015CD78);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015CE68);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015D1E4);

void *func_0015D298(u8 *arg0, u8 *arg1) {
    *arg1 = *arg0;
    return arg0 + 1;
}

void *func_0015D2A8( void *src, unsigned short *val )
{
 if ( 1 & (int)src ) {
  unsigned char *cp = (unsigned char *)src ;
  *val = ( cp[ 1 ] << 8 ) | cp[ 0 ] ;
 } else {
  *val = *(unsigned short *)src ;
 }
 return (unsigned short *)src + 1 ;
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015D2D8);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015D428);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015D668);

void func_0015D88C( void *clut, int format, int width )
{
 if ( width != 256 ) return ;

 int *ptr = (int *)clut ;
 switch ( format ) {
     case 1 : {
  { int i ; for ( i = 0 ; i < 8 ; i ++ ) {
   { int j ; for ( j = 0 ; j < 4 ; j ++ ) {
    int tmp = ptr[ 4 + j ] ;
    ptr[ 4 + j ] = ptr[ 8 + j ] ;
    ptr[ 8 + j ] = tmp ;
   } }
   ptr += 16 ;
  } }
  break ;
     }
     case 3 : {
  { int i ; for ( i = 0 ; i < 8 ; i ++ ) {
   { int j ; for ( j = 0 ; j < 8 ; j ++ ) {
    int tmp = ptr[ 8 + j ] ;
    ptr[ 8 + j ] = ptr[ 16 + j ] ;
    ptr[ 16 + j ] = tmp ;
   } }
   ptr += 32 ;
  } }
  break ;
     }
 }
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015D924);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015D978);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015D9B0);

s32 func_0015D9E8(struct Unk_func_0015D9E8_0 *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_a3;
    void *var_a0;

    temp_a3 = (u8 *)arg0 + arg0->unk4;
    var_a0 = (u8 *)arg0 + arg0->unk8;
    var_a2 = 0;
    if ((u32) var_a0 < (u32) temp_a3) {
        do {
            if ((arg1 == 0) || (((struct PafGmoChunk *) var_a0)->type == arg1)) {
                var_a2 += 1;
            }
            var_a0 = (u8 *) var_a0 + ((struct PafGmoChunk *) var_a0)->size;
        } while ((u32) var_a0 < (u32) temp_a3);
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015DA34);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015DA94);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015DABC);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015DC94);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015DDC0);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015DDEC);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015DE14);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2284);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2584);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A28F8);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2918);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2938);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2958);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A299C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuInit);

s32 sceGuTerm(void) {
    sceKernelDeleteEventFlag(D_001D7A3C);
    return 0;
}

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A29C8);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2A08);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2A1C);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2A74);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2ACC);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuStart);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuSetDither);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuFinish);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuFinishId);

void sceGuCallMode(s32 arg0) {
    D_001D7A64 = arg0;
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015E50C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015E5B8);

void func_0015E5D8(void) {
    sceGeContinue();
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuCallList);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015E730);

s32 func_0015E7D8(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_001D7A54->unkC - (D_001D7A54->unk4 - D_001D7A54->unk0);
    }
    return D_001D7A54->unk4;
}

void func_0015E80C(s32 arg0) {
    D_001D7A54->unk4 = arg0;
}

s32 func_0015E81C(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_001D7A58 != 0) {

    } else {
        var_v0 = sceGeListUpdateStallAddr(D_001D7A04, ((struct PafGeBuf *) D_001D7A54)->curr);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuSync);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuEnable);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDisable);

s32 func_0015EEC8(void) {
    return D_001D7A68;
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015EED4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015EF04);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuSetMatrix);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDrawArray);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015F3E4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDrawBezier);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015F644);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0015F864);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDrawSprite);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuSpriteMode);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuCopyImage);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuClearColor);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuClearStencil);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuClearDepth);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuClear);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDrawBuffer);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDrawBufferList);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDepthBuffer);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDispBuffer);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDisplay);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuSwapBuffers);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuViewport);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDepthRange);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDepthOffset);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuOffset);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuPatchDivide);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001606C4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuAmbient);

void sceGuColor(s32 arg0) {
    func_001607C4(7, arg0);
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0016079C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001607C4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00160860);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001608A0);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001608FC);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuFrontFace);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuShadeModel);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuLight);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00160A8C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00160AB4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00160B28);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuLightColor);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00160CD4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexMode);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexFilter);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexFunc);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexEnvColor);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexWrap);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00160E90);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexMapMode);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexProjMapMode);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00160FBC);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexImage);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexScale);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexOffset);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuTexFlush);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0016117C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuClutMode);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuClutLoad);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00161240);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001612B0);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuAlphaFunc);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDepthFunc);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDepthMask);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuPixelMask);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuScissor);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00161478);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001614B8);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001614E0);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuBlendFunc);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00161574);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuMorphWeight);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGuDebugPrint);

s32 sceGuSetCallback(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg0 != 1) {
        if (arg0 == 4) {
            var_a2 = D_001D7A10.unk4;
            D_001D7A10.unk4 = arg1;
        }
    } else {
        var_a2 = D_001D7A10.unk0;
        D_001D7A10.unk0 = arg1;
    }
    return var_a2;
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumSetMatrixStack);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2AF0);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumLoadIdentity);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00161ADC);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00161F08);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumPerspective);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00162680);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00162A20);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001630D0);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001634C4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00163CA4);

void sceGumUpdateMatrix(void) {
    func_001653F4();
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00163D18);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00163D98);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00163E18);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumRotateY);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumRotateZ);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumTranslate);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumScale);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0016496C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00164CC0);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumMatrixMode);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumPushMatrix);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceGumPopMatrix);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165170);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001651D0);

void sceGumDrawArray(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    func_001653F4();
    sceGuDrawArray(arg0, arg1, arg2, arg3, arg4);
}

void func_00165280(int prim, int type, int n_verts, int n_prims, const void *idx, const void *p)
{
 func_001653F4();
 func_0015F3E4(prim, type, n_verts, n_prims, idx, p);
 return;
}

void sceGumDrawBezier(s32 arg0, s32 arg1, s32 arg2, void *arg3, void *arg4) {
    func_001653F4();
    sceGuDrawBezier(arg0, arg1, arg2, arg3, arg4);
}

void func_00165368(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_001653F4();
    func_0015F644(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001653F4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001654B8);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165520);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceWaveSetVoice);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceWaveSetVolume);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165888);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165978);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001659D4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165A34);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceWaveGetStat);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165AD4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceWavePlayEx);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceWaveStop);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165DC4);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165E34);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165E9C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165F04);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165F6C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00165FBC);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00166058);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceWaveSetLoopMode);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceWavePause);

INCLUDE_ASM("nonmatchings/paf_15BEBC", sceWaveReplay);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_001661D8);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00166210);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0016624C);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2B48);

INCLUDE_RODATA("nonmatchings/paf_15BEBC", D_001A2B64);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00166288);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0016632C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00166444);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_0016662C);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00166764);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00166A10);

INCLUDE_ASM("nonmatchings/paf_15BEBC", func_00166F80);

void sceRegExit(void) {
}

void sceRegOpenRegistry(void) {
}

void sceRegCloseRegistry(void) {
}

void sceRegRemoveRegistry(void) {
}

void sceRegOpenCategory(s32 arg0) {
}

void sceRegCloseCategory(s32 arg0) {
}

void sceRegFlushRegistry(void) {
}

void sceRegFlushCategory(void) {
}

void sceRegCreateKey(void) {
}

void sceRegSetKeyValue(void) {
}

void sceRegGetKeyInfo(void) {
}

void sceRegGetKeyValue(s32 arg0) {
}

void sceRegGetKeysNum(void) {
}

void sceRegGetKeys(void) {
}

void sceRegRemoveCategory(void) {
}
#endif
