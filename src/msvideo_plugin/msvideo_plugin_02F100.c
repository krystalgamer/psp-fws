/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags[150,152]: -O2 */
/* cflags[100,103]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
void func_0002F100(struct Unk_func_0002F100_0 *arg0) {
    arg0->unk33E = 0;
    arg0->unk33C = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F10C);

void func_0002F1FC(s32 arg0) {
    ((Class_00064E08 *) (arg0 - 0x3C))->Class_00064E08::~Class_00064E08();
}

void func_0002F218(s32 arg0) {
    _ZN14Class_00064E08D0Ev(arg0 - 0x3C);
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
extern "C" s32 D_00048EF0;
extern "C" void func_000238C0(void *a0);
extern "C" void func_0002F234(char *self) {
    func_000238C0(self);
    *(s32 *)self = (s32)&D_00048EF0;
    *(s32 *)(self + 0x38) = (s32)&D_00048EF0 + 0x2C;
    *(s32 *)(self + 0x174) = 2;
    *(s32 *)(self + 0x178) = 2;
}

extern "C" void func_0002F27C(char *self) {
    func_000238C0(self);
    *(s32 *)self = (s32)&D_00048EF0;
    *(s32 *)(self + 0x38) = (s32)&D_00048EF0 + 0x2C;
    *(s32 *)(self + 0x174) = 2;
    *(s32 *)(self + 0x178) = 2;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F234);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F27C);
#endif
#endif

#if FW_VERSION < 201
Class_00048EF0::~Class_00048EF0() {
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D2Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D1Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN17Class_00048EF0_b2D0Ev);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_00025F04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000260C0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_02F100", D_00064E08);

__asm__(".globl _ZTV14Class_00064E08\n_ZTV14Class_00064E08 = D_00064E08 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F56C);
#endif

#if FW_VERSION < 152
s32 func_0002F954(void *arg0, s32 *arg1) {
    s32 var_v0;

    var_v0 = func_0002B638(M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0xA8)));
    if (var_v0 != 0) {
        var_v0 = 0x302;
    }
    if (arg1 != NULL) {
        *arg1 = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F954);
#endif

#if FW_VERSION < 201
/* the thunks _ZThn56_ (1.00) / _ZThn60_N14Class_00048EF0D1Ev/D0Ev (linkonce, after the unit's functions) */
#endif

#if FW_VERSION == 201
void func_0002F994(s32 arg0) {
    ((Class_00048EF0_b2 *) (arg0 - 0x3C))->Class_00048EF0_b2::~Class_00048EF0_b2();
}

void func_0002F9B0(s32 arg0) {
    _ZN17Class_00048EF0_b2D0Ev(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002F9CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002FA90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN14Class_00065000D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN14Class_00065000D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", _ZN14Class_00065000D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0002FDF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_02F100", D_00064F38);

__asm__(".globl _ZTV17Class_00048EF0_b2\n_ZTV17Class_00048EF0_b2 = D_00064F38 - 8\n");

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000300C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_0003041C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000304A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_00030534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_02F100", func_000305F0);

void func_00030648(s32 arg0) {
    ((Class_00065000 *) (arg0 - 0x3C))->Class_00065000::~Class_00065000();
}

void func_00030664(s32 arg0) {
    _ZN14Class_00065000D0Ev(arg0 - 0x3C);
}
#endif
