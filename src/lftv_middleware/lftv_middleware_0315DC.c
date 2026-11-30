/* lang: c++ */
/* cflags: -Os */

#if FW_VERSION == 352
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "lftv_middleware_decls.h"

void func_000315DC(struct Unk_func_000314B4_0 *arg0, s32 arg1, s32 arg2) {
    _ZN14Class_00056230C2Ev(arg0);
    arg0->unk18 = arg1;
    arg0->unk0 = &D_00056208;
    arg0->unk4 = sceKernelCreateSema(&D_00056198, (arg1 & 1) << 8, arg2 == 1, 1, NULL);
}

void func_00031654(struct Unk_func_000314B4_0 *arg0, s32 arg1, s32 arg2) {
    _ZN14Class_00056230C2Ev(arg0);
    arg0->unk18 = arg1;
    arg0->unk0 = &D_00056208;
    arg0->unk4 = sceKernelCreateSema(&D_00056198, (arg1 & 1) << 8, arg2 == 1, 1, NULL);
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

void func_000318FC(struct Unk_func_000314B4_0 *arg0, s32 arg1, s32 arg2) {
    _ZN14Class_00056230C2Ev(arg0);
    arg0->unk18 = arg1;
    arg0->unk0 = &D_000561E0;
    arg0->unk4 = sceKernelCreateSema(&D_00056198, (arg1 & 1) << 8, arg2, arg2, NULL);
}

void func_0003196C(struct Unk_func_000314B4_0 *arg0, s32 arg1, s32 arg2) {
    _ZN14Class_00056230C2Ev(arg0);
    arg0->unk18 = arg1;
    arg0->unk0 = &D_000561E0;
    arg0->unk4 = sceKernelCreateSema(&D_00056198, (arg1 & 1) << 8, arg2, arg2, NULL);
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
