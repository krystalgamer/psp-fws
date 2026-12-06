/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* this TU's globals; the static initialization (func_00012978, called by _GLOBAL__I/_D
   func_00012A48/func_00012A68 from .ctors/.dtors) constructs the string and the two containers (the tree's
   ctor/dtor are C-named functions) */
__asm__(".globl _ZN6PhTreeC1ERK11PhTreeAlloc\n_ZN6PhTreeC1ERK11PhTreeAlloc = func_0001366C\n"
        ".globl _ZN6PhTreeD1Ev\n_ZN6PhTreeD1Ev = func_00013694\n");
Str_0000389C D_00025540(D_000245D0);
PhTree D_0002554C;
Arr_0001362C D_00025558;
void *D_00024738;
#endif
