/* lang: c++ */
/* cflags: -O1 -frename-registers */
#include "common.h"
#include "lftv_middleware_decls.h"

#if FW_VERSION < 303 || FW_VERSION == 352
void func_00039DEC(struct Unk_func_00039DEC_0 *arg0) {
    arg0->unk0 = &D_00056628;
    arg0->unk8 = 0;
    arg0->unk4 = 0;
}
#else
void _ZN14Class_00056628C2Ev(struct Unk_func_00039DEC_0 *arg0) {
    arg0->unk0 = &D_00056628;
    arg0->unk8 = 0;
    arg0->unk4 = 0;
}
#endif

#if FW_VERSION < 303 || FW_VERSION == 352
void func_00039E04(struct Unk_func_00039E04_0 *arg0) {
    arg0->unk0 = &D_00056628;
    arg0->unk8 = 0;
    arg0->unk4 = 0;
}
#else
void _ZN14Class_00056628C1Ev(struct Unk_func_00039E04_0 *arg0) {
    arg0->unk0 = &D_00056628;
    arg0->unk8 = 0;
    arg0->unk4 = 0;
}
#endif

#if FW_VERSION < 271 || FW_VERSION == 352
void func_00039E1C(M2C_UNK **arg0) {
    *arg0 = &D_00056628;
}
#else
void _ZN14Class_00056628D2Ev(M2C_UNK **arg0) {
    *arg0 = &D_00056628;
}
#endif

#if FW_VERSION < 271 || FW_VERSION == 352
void func_00039E2C(M2C_UNK **arg0) {
    *arg0 = &D_00056628;
}
#else
void _ZN14Class_00056628D1Ev(M2C_UNK **arg0) {
    *arg0 = &D_00056628;
}
#endif
