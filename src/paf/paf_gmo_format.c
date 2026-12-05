/* compiler[100]: 1.6.1 */
/* cflags[100]: -O2 */
/* SDK gmo_format.o (cc1 1.6.1), after psp-compiler-ground decomp_src/umdt/graphics_model/gmo_format.c */
#include "common.h"

#if FW_VERSION == 100
/* SDK gmo_model library: devkit 0.6.0's src/gmo_model/gmo_format.c, preprocessed (macros expanded) */
#include "paf_gmo_private.h"

_Bool sceGmoModelCheckFileHeader( const void *buf, int size );
int sceGmoModelGetChunkCount( const void *buf, int size );
SceGmoChunk *sceGmoModelGetChunk( const void *buf, int size, int index );

INCLUDE_ASM("nonmatchings/paf_gmo_format", func_00159390);

#if FW_VERSION == 100
s32 func_00115B60(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (__builtin_expect(arg0 != 0, 1)) {
        var_v1 = func_00159454(arg0 + 0x10, 3);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_format", func_00115B60);
#endif

#if FW_VERSION == 100
s32 func_0015941C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (__builtin_expect(arg0 != 0, 1)) {
        var_v1 = func_001594B8(arg0 + 0x10, 3);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/paf_gmo_format", func_0015941C);
#endif
#endif
