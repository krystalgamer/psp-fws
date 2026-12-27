/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define NCP_CLASS_0000E6C0_2_DTOR 1
#include "common.h"
#include "netplay_client_plugin_decls.h"

#if FW_VERSION == 100
Class_0000E6C0_2::~Class_0000E6C0_2() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
Class_0000E6C0_2::~Class_0000E6C0_2() {
    func_000004B0((s32) ((u8 *) this + 0x20));
}
#endif
