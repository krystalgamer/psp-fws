/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

extern char D_0005F880[];
extern "C" void func_0004CD9C(void *);
extern "C" void func_0004CE58(void *, const void *);
extern "C" void _ZN16Class_00060540_2C1Ei(s32 **, s32);
extern "C" void _ZN14Class_00060938C1Eii(s32 **, s32, s32);
extern "C" void _ZN14Class_00060928C1Eii(s32 **, s32, s32);

static inline void init_3FF60_members(u8 *self) {
    _ZN14Class_0005FDF0C1Ei((s32 **)(self + 0x406C), (s32)(self + 8));
    _ZN14Class_0005FE00C1Eii((s32 **)(self + 0x4078), (s32)(self + 8), (s32)(self + 0x406C));
    _ZN16Class_00060540_2C1Ei((s32 **)(self + 0x4084), (s32)(self + 8));
    _ZN14Class_00060530C1Eii((s32 **)(self + 0x40B0), (s32)(self + 8), (s32)(self + 0x4084));
    _ZN14Class_00060588C1Eiii((s32 **)(self + 0x40CC), (s32)(self + 8), (s32)(self + 0x4084), (s32)(self + 0x40B0));
    _ZN14Class_00060578C1Eiii((s32 **)(self + 0x40DC), (s32)(self + 8), (s32)(self + 0x4084), (s32)(self + 0x40B0));
    func_0004BF4C((s32 *)(self + 0x40EC), (s32)(self + 8));
    _ZN14Class_000608F0C1Eiii((s32 **)(self + 0x40F0), (s32)(self + 8), (s32)(self + 0x4084), (s32)(self + 0x40EC));
    _ZN14Class_00060938C1Eii((s32 **)(self + 0x4110), (s32)(self + 8), (s32)(self + 0x40F0));
    _ZN14Class_00060928C1Eii((s32 **)(self + 0x4148), (s32)(self + 8), (s32)(self + 0x40F0));
    *(s32 *)(self + 0x4180) = -1;
}

extern "C" void func_0003FF60(u8 *self) {
    _ZN14Class_0005FDD0C2Ev((s32 **)self);
    _ZN14Class_00060900C2Ev((s32 **)(self + 4));
    *(void **)self = (u8 *)&D_0005F880;
    *(void **)(self + 4) = (u8 *)&D_0005F880 + 0x30;
    func_0004CD9C(self + 8);
    init_3FF60_members(self);
}

extern "C" void func_00040088(u8 *self) {
    _ZN14Class_0005FDD0C2Ev((s32 **)self);
    _ZN14Class_00060900C2Ev((s32 **)(self + 4));
    *(void **)self = (u8 *)&D_0005F880;
    *(void **)(self + 4) = (u8 *)&D_0005F880 + 0x30;
    func_0004CD9C(self + 8);
    init_3FF60_members(self);
}

extern "C" void func_000401B0(u8 *self, const void *arg1) {
    _ZN14Class_0005FDD0C2Ev((s32 **)self);
    _ZN14Class_00060900C2Ev((s32 **)(self + 4));
    *(void **)self = (u8 *)&D_0005F880;
    *(void **)(self + 4) = (u8 *)&D_0005F880 + 0x30;
    func_0004CE58(self + 8, arg1);
    init_3FF60_members(self);
}

extern "C" void func_000402E0(s32 a0, s32 a1) {
    u8 *self = (u8 *)a0;
    _ZN14Class_0005FDD0C2Ev((s32 **)self);
    _ZN14Class_00060900C2Ev((s32 **)(self + 4));
    *(void **)self = (u8 *)&D_0005F880;
    *(void **)(self + 4) = (u8 *)&D_0005F880 + 0x30;
    func_0004CE58(self + 8, (const void *)a1);
    init_3FF60_members(self);
}
#endif
