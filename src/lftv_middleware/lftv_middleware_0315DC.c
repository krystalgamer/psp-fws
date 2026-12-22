/* lang: c++ */
/* cflags: -Os */


#include "common.h"
#include "lftv_middleware_decls.h"

Class_00056208::Class_00056208(s32 arg1, s32 arg2) {
    ((LftvMwSmall *)this)->unk18 = arg1;
    unk4 = sceKernelCreateSema(&D_00056198, (arg1 & 1) << 8, arg2 == 1, 1, NULL);
}

Class_00056208::~Class_00056208() {
    sceKernelDeleteSema(this->unk4);
}

INCLUDE_ASM("nonmatchings/lftv_middleware_0315DC", func_00031788);

INCLUDE_ASM("nonmatchings/lftv_middleware_0315DC", func_00031830);

s32 func_000318C4(struct Unk_func_000318C4_0 *arg0) {
    return (sceKernelCancelSema(arg0->unk4, -1, NULL) == 0) ? 0 : -1;
}

s32 func_000318F4(void) {
    return 0;
}

Class_000561E0::Class_000561E0(s32 arg1, s32 arg2) {
    ((LftvMwSmall *)this)->unk18 = arg1;
    unk4 = sceKernelCreateSema(&D_00056198, (arg1 & 1) << 8, arg2, arg2, NULL);
}

Class_000561E0::~Class_000561E0() {
    sceKernelDeleteSema(this->unk4);
}

INCLUDE_ASM("nonmatchings/lftv_middleware_0315DC", func_00031A98);

INCLUDE_ASM("nonmatchings/lftv_middleware_0315DC", func_00031B40);

s32 func_00031BCC(struct Unk_func_00031BCC_0 *arg0) {
    return (sceKernelCancelSema(arg0->unk4, -1, NULL) == 0) ? 0 : -1;
}

s32 func_00031BFC(void) {
    return 0;
}

Class_000561B8::Class_000561B8(s32 arg1) {
    this->unk18 = arg1;
    this->unk4 = 1;
    this->unk1C = 0;
    this->unk20 = 0;
    this->unk24 = sceKernelCreateEventFlag(&D_000561A4, 0x200U, 3U, NULL);
}

Class_000561B8::~Class_000561B8() {
    sceKernelDeleteEventFlag(this->unk24);
    this->unk4 = 0;
}
