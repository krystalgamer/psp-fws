/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections -fno-schedule-insns */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct PafVec {
    char *data;
    s32 cnt;
    s32 cap;
};

extern "C" void func_000612F0(PafVec *v) {
    char *d = v->data;
    if (d) {
        s32 i = 0;
        if (v->cnt > 0) {
            for (;;) {
                func_0005AB94(d + i * 16);
                if (++i >= v->cnt) {
                    d = v->data;
                    break;
                }
                d = v->data;
            }
        }
        sce_paf_private_free2(d);
        v->cap = 0;
        v->data = 0;
        v->cnt = 0;
    }
}
#endif
