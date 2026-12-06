/* lang: c++ */
/* cflags: -O2 -frename-registers */
#if FW_VERSION == 352
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif
#include "common.h"
#include "lftv_middleware_decls.h"

Class_00055228::Class_00055228() {
    this->unk4 = 1;
    this->unk8 = 0;
}

Class_00055228::~Class_00055228() {
    func_00020738((s32) this);
}

INCLUDE_ASM("nonmatchings/lftv_middleware_0204B4", func_00020574);

INCLUDE_ASM("nonmatchings/lftv_middleware_0204B4", func_000205C4);

u8 func_000206A8(struct Unk_func_000206A8_0 *arg0) {
    return arg0->unk4;
}

void func_000206B0(struct Unk_func_000206B0_0 *arg0) {
    arg0->unk4 = 1;
}

INCLUDE_ASM("nonmatchings/lftv_middleware_0204B4", func_000206BC);

INCLUDE_ASM("nonmatchings/lftv_middleware_0204B4", func_00020738);

s32 func_000207C4(void) {
    func_0004B200();
    return 0;
}
