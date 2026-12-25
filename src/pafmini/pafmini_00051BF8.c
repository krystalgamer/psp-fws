/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-schedule-insns */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern const float D_000D7EF8;
extern const float D_000D7EFC;
float func_00051BF8(void *t, float x, float b) {
    return (x + (D_000D7EF8 - x) * *(float *)((char *)t + 0x14)) * D_000D7EFC;
}

Class_000D7F58::~Class_000D7F58() {
}
#endif
