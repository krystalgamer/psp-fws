/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 g_000CFC48(s32) __asm__("func_000CFC48");
s32 func_00106B64(u8 *p) __asm__("func_00106B64");
s32 func_00106B64(u8 *p) { s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = g_000CFC48(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106B64);
#endif

#if FW_VERSION == 100
s32 g_000CFCB0(s32) __asm__("func_000CFCB0");
s32 func_00106B98(u8 *p) __asm__("func_00106B98");
s32 func_00106B98(u8 *p) { s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = g_000CFCB0(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106B98);
#endif

#if FW_VERSION == 100
s32 g_000CFD10(s32) __asm__("func_000CFD10");
s32 func_00106BCC(u8 *p) __asm__("func_00106BCC");
s32 func_00106BCC(u8 *p) { s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = g_000CFD10(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106BCC);
#endif

#if FW_VERSION == 100
s32 g_000CFD84(s32) __asm__("func_000CFD84");
s32 func_00106C00(u8 *p) __asm__("func_00106C00");
s32 func_00106C00(u8 *p) { s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = g_000CFD84(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106C00);
#endif

#if FW_VERSION == 100
s32 g_000CFDFC(s32) __asm__("func_000CFDFC");
s32 func_00106C34(u8 *p) __asm__("func_00106C34");
s32 func_00106C34(u8 *p) { s32 r = -1; s32 q = *(s32 *) (p + 0x1C); if (q) r = g_000CFDFC(q); return r; }
#else
INCLUDE_ASM("nonmatchings/paf_106B64", func_00106C34);
#endif
