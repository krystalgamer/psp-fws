/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_04DA94 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void _ZN14Class_00060928D2Ev(void *);

Class_00060968::~Class_00060968() {
    char *b = (char *) this;
    ((Class_00061158 *) (b + 0x4184))->Class_00061158::~Class_00061158();
    func_00056BE4((s32) (b + 0x4178));
    ((Class_00061128 *) (b + 0x4168))->Class_00061128::~Class_00061128();
    _ZN14Class_00060928D2Ev(b + 0x4130);
    ((Class_00061148 *) (b + 0x4120))->Class_00061148::~Class_00061148();
    ((Class_00060938 *) (b + 0x40E8))->Class_00060938::~Class_00060938();
    ((Class_00061108 *) (b + 0x40DC))->Class_00061108::~Class_00061108();
    ((Class_00061188 *) (b + 0x40D4))->Class_00061188::~Class_00061188();
    ((Class_000608F0 *) (b + 0x40B4))->Class_000608F0::~Class_000608F0();
    func_0004BF5C((s32) (b + 0x40B0));
    ((Class_00060540_2 *) (b + 0x4084))->Class_00060540_2::~Class_00060540_2();
    ((Class_0005FDF0 *) (b + 0x4078))->Class_0005FDF0::~Class_0005FDF0();
    ((Class_00060948 *) (b + 0x14))->Class_00060948::~Class_00060948();
}

__asm__(".globl func_0004E74C\nfunc_0004E74C = _ZThn4_N14Class_00060968D1Ev\n");
__asm__(".globl func_0004E768\nfunc_0004E768 = _ZThn4_N14Class_00060968D0Ev\n");
#endif
