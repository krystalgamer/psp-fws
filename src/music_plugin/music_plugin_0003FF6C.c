/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
/* linkonce: after music_plugin_00040640 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" void _ZN14Class_00060928D2Ev(void *);

Class_0005F880::~Class_0005F880() {
    char *b = (char *) this;
    _ZN14Class_00060928D2Ev(b + 0x4148);
    ((Class_00060938 *) (b + 0x4110))->Class_00060938::~Class_00060938();
    ((Class_000608F0 *) (b + 0x40F0))->Class_000608F0::~Class_000608F0();
    func_0004BF5C((s32) (b + 0x40EC));
    ((Class_00060578 *) (b + 0x40DC))->Class_00060578::~Class_00060578();
    ((Class_00060588 *) (b + 0x40CC))->Class_00060588::~Class_00060588();
    ((Class_00060530 *) (b + 0x40B0))->Class_00060530::~Class_00060530();
    ((Class_00060540_2 *) (b + 0x4084))->Class_00060540_2::~Class_00060540_2();
    ((Class_0005FE00 *) (b + 0x4078))->Class_0005FE00::~Class_0005FE00();
    ((Class_0005FDF0 *) (b + 0x406C))->Class_0005FDF0::~Class_0005FDF0();
    ((Class_00060948 *) (b + 8))->Class_00060948::~Class_00060948();
}

__asm__(".globl func_00041384\nfunc_00041384 = _ZThn4_N14Class_0005F880D1Ev\n");
__asm__(".globl func_000413A0\nfunc_000413A0 = _ZThn4_N14Class_0005F880D0Ev\n");
#endif
