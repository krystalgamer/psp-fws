/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct P_19580 {
    s32 x;
    s32 y;
};
struct O_19580 {
    u8 pad[0x4A];
    u16 n;
};
extern "C" P_19580 func_00019330(O_19580 *);

extern "C" s32 func_00019580(O_19580 *self) {
    P_19580 p = func_00019330(self);
    s32 n = self->n;
    return ((p.y + n - 1) / n) * n;
}

#endif
