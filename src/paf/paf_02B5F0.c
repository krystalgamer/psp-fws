/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" void h2DB58a(void *) __asm__("_ZN13PSJSValueImpl6DecRefEv");
extern "C" void h2DB58b(void *) __asm__("_ZN11PSJSAttrMapD1Ev");
extern "C" void d2DB58(char *p) __asm__("func_0002DB58");
extern "C" void d2DB58(char *p) {
    *(s32 *)p = (s32)&D_001704C0;
    char *v = *(char **)(p + 0x14);
    if (__builtin_expect(v != 0, 0)) h2DB58a(v);
    h2DB58b(p + 8);
}
#else
INCLUDE_ASM("nonmatchings/paf_02B5F0", func_0002DB58);

#endif
#if FW_VERSION == 100
extern "C" void h2DBA8c(void *) __asm__("_ZN10PSJSObjectdlEPv");
extern "C" void d2DBA8(char *p) __asm__("func_0002DBA8");
extern "C" void d2DBA8(char *p) {
    *(s32 *)p = (s32)&D_001704C0;
    char *v = *(char **)(p + 0x14);
    if (__builtin_expect(v != 0, 0)) h2DB58a(v);
    h2DB58b(p + 8);
    h2DBA8c(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_02B5F0", func_0002DBA8);


#endif