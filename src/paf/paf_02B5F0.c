/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
extern "C" void func_0002DB58(char *p);
#endif

#if FW_VERSION < 200
extern "C" void func_0002DB58(char *p) {
    *(s32 *)p = (s32)&D_001704C0;
    char *v = *(char **)(p + 0x14);
    if (__builtin_expect(v != 0, 0)) ((PSJSValueImpl *)(v))->DecRef();
    ((PSJSAttrMap *)(p + 8))->~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/paf_02B5F0", func_0002DB58);
#endif

#if FW_VERSION == 100
extern "C" void func_0002DBA8(char *p);
#endif

#if FW_VERSION < 200
extern "C" void func_0002DBA8(char *p) {
    *(s32 *)p = (s32)&D_001704C0;
    char *v = *(char **)(p + 0x14);
    if (__builtin_expect(v != 0, 0)) ((PSJSValueImpl *)(v))->DecRef();
    ((PSJSAttrMap *)(p + 8))->~PSJSAttrMap();
    PSJSObject::operator delete(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_02B5F0", func_0002DBA8);
#endif
