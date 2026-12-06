/* cflags: -O0 -gstabs */
#include "common.h"
#include "pafmini_decls.h"

extern void func_000CF540(s16, u8 *, s16, s16);

extern void func_000CFD58_v100(s16) __asm__("func_000CFD58");

typedef struct Q88V2 Q88V2; struct Q88V2 { s16 p[5]; s16 a; };
extern void func_000CFA38_v100(void) __asm__("func_000CFA38");

extern s32 func_000D04F8(u8, u8, u8, u8 *);

typedef struct Q88Y Q88Y; struct Q88Y { u8 p[4]; s16 h4; u8 q[0x22]; u16 h28; u8 r[2]; u8 *p2C; };
extern Q88Y *D_001362B8;
extern u16 D_00138090;
extern s16 D_0013627E;
extern void func_000CFF6C(void);
extern void func_000D0364_v100(void) __asm__("func_000D0364");

extern s16 Q88_C4 __asm__("D_001360C4");
extern u16 Q88_C4u __asm__("D_001360C4");
extern void func_000CF3BC(s16);

extern void func_000D11CC_v100(void) __asm__("func_000D11CC");

extern s16 Q88_8As __asm__("D_0013808A");
extern s16 D_00138086;
extern s32 func_000D5B74_h2(void) __asm__("func_000D5B74");
extern void func_000CFC04_v100(void) __asm__("func_000CFC04");

extern u16 Q88_9Au __asm__("D_0013629A");
extern s16 Q88_9A __asm__("D_0013629A");
extern void func_000CE960(void);

typedef struct Q88W Q88W; struct Q88W { s16 a; s16 b; };
extern s16 D_00136CD6;
extern Q88W Q88_5E2A[] __asm__("D_00135E2A");
extern u8 Q88_7BEA[] __asm__("D_00137BEA");
extern void func_000CF014(void);

extern void func_000D134C_v100(s32) __asm__("func_000D134C");

extern u16 Q88_8A __asm__("D_0013808A");
extern s16 func_000CEEE8(void);

extern void func_000CF254(s16);

typedef struct Q88V Q88V; struct Q88V { s16 p[5]; u16 a; };
extern void func_000D5B74_h(void) __asm__("func_000D5B74");
extern void func_000CF7DC_v100(s16) __asm__("func_000CF7DC");

extern void func_000CF140(s16);

extern s32 func_000CF8FC_v100(s16) __asm__("func_000CF8FC");

extern void func_000CE844_v100(void) __asm__("func_000CE844");

extern void func_000CFF6C(void);

extern s16 func_000CF8FC_h(s32) __asm__("func_000CF8FC");
extern void func_000CF9A0_v100(void) __asm__("func_000CF9A0");

extern void func_000CE38C_v100(void) __asm__("func_000CE38C");

extern void func_000D0310_v100(void) __asm__("func_000D0310");

extern void func_000D02BC_v100(void) __asm__("func_000D02BC");

extern void func_000CF3BC(s16);
extern void func_000CF37C(s16);

typedef struct Q88S Q88S; struct Q88S { u8 p[4]; s16 h4; u8 q[0x22]; s16 h28; u8 r[2]; s32 w2C; u8 t0[4]; s16 h34; s16 h36; u8 t1[4]; u16 h3C; };
extern void func_000CEB14_v100(u16) __asm__("func_000CEB14");

#if FW_VERSION == 100
void func_000AD548(void) {
    func_000D4BD0();
    D_001360D2 = 0, func_000DFA40();
}
#endif
