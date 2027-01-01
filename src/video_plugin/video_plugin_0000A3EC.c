/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
/* this unit defines func_0000A3EC, which returns nothing; see the prototype in video_plugin_decls.h */
#define FUNC_0000A3EC_DEFINED_HERE
#include "common.h"
#include "video_plugin_decls.h"

#if FW_VERSION < 201
/* gives the pad and the remote back to the system */
void func_0000A3EC(void) {
    if (D_00045A70 != 0) {
        D_00045A70 = 0;
        InputDevice_PspPad_Unlock();
        InputDevice_PspHprm_Unlock();
    }
}
#endif
