/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
/* the base dtor is out of line in another TU (1C9FC) and inline here */
inline Class_00025008::~Class_00025008() {
}

INCLUDE_ASM("nonmatchings/photo_plugin_01B53C", func_0001B53C);

Str_0000389C PhBaseName(Class_00024FE0 *o) __asm__("func_0001C328");

Class_00023FE0_v100::Class_00023FE0_v100(Class_00024FE0 *c, s32 x)
    : Class_00024FE0(PhBaseName(c), x), child(c) {
}

__asm__(".globl _ZTV19Class_00023FE0_v100\n_ZTV19Class_00023FE0_v100 = D_00023FE0_v100 - 8\n");

Class_00023FE0_v100::~Class_00023FE0_v100() {
    if (this->child != NULL) {
        delete this->child;
    }
    this->child = NULL;
}
#endif
