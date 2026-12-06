/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CD5C);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CD9C);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CDDC);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CE58);

Class_00060948::~Class_00060948() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004CF60);

s32 func_0004CFC8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = sceIoClose(M2C_FIELD(arg0, s32 *, 0x405C));
    M2C_FIELD(arg0, s32 *, 0x405C) = -1;
    return temp_v0;
}

u32 func_0004CFF8(void *arg0) {
    return (u32) ~M2C_FIELD(arg0, s32 *, 0x405C) >> 0x1F;
}

s32 func_0004D008(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4060);
}

s32 func_0004D010(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x4048);
}

s32 func_0004D018(s32 arg0) {
    return arg0 + 0x4050;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004D020);

INCLUDE_ASM("nonmatchings/music_plugin_0004CD5C", func_0004D1E4);

extern "C" char D_00060968[];
extern "C" void func_0004CE58(void *, s32);
extern "C" void func_0004CD9C(void *);
extern "C" void _ZN16Class_00060540_2C1Ei(void *, s32);
extern "C" void _ZN14Class_00060928C1Eii(s32 *, s32, s32);
extern "C" void _ZN14Class_00060938C1Eii(s32 *, s32, s32);
#define I(o) ((s32)(arg0 + (o)))
#define S(o) ((s32 *)(arg0 + (o)))
#define V(o) ((void *)(arg0 + (o)))
extern "C" void func_0004D2A0(char *arg0) {
    _ZN14Class_00061168C2Ev((s32 **)arg0);
    _ZN14Class_000610F0C2Ev(V(4));
    *(char **)arg0 = D_00060968;
    *(char **)(arg0 + 4) = D_00060968 + 0x20;
    func_0004CD9C(V(0x14));
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    _ZN16Class_00060540_2C1Ei(V(0x4084), I(0x14));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC(V(0x4178), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *(s32 *)(arg0 + 0x418C) = -1;
}

extern "C" void func_0004D408(char *arg0) {
    _ZN14Class_00061168C2Ev((s32 **)arg0);
    _ZN14Class_000610F0C2Ev(V(4));
    *(char **)arg0 = D_00060968;
    *(char **)(arg0 + 4) = D_00060968 + 0x20;
    func_0004CD9C(V(0x14));
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    _ZN16Class_00060540_2C1Ei(V(0x4084), I(0x14));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC(V(0x4178), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *(s32 *)(arg0 + 0x418C) = -1;
}

extern "C" char D_00060968[];
extern "C" void func_0004CE58(void *, s32);
extern "C" void _ZN16Class_00060540_2C1Ei(void *, s32);
extern "C" void _ZN14Class_00060928C1Eii(s32 *, s32, s32);
extern "C" void _ZN14Class_00060938C1Eii(s32 *, s32, s32);
#define I(o) ((s32)(arg0 + (o)))
#define S(o) ((s32 *)(arg0 + (o)))
#define V(o) ((void *)(arg0 + (o)))
extern "C" void func_0004D570(char *arg0, s32 arg1) {
    _ZN14Class_00061168C2Ev((s32 **)arg0);
    _ZN14Class_000610F0C2Ev(V(4));
    *(char **)arg0 = D_00060968;
    *(char **)(arg0 + 4) = D_00060968 + 0x20;
    func_0004CE58(V(0x14), arg1);
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    _ZN16Class_00060540_2C1Ei(V(0x4084), I(0x14));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC(V(0x4178), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *(s32 *)(arg0 + 0x418C) = -1;
}

extern "C" void func_0004D6E0(char *arg0, s32 arg1) {
    _ZN14Class_00061168C2Ev((s32 **)arg0);
    _ZN14Class_000610F0C2Ev(V(4));
    *(char **)arg0 = D_00060968;
    *(char **)(arg0 + 4) = D_00060968 + 0x20;
    func_0004CE58(V(0x14), arg1);
    new ((void *) (V(0x4078))) Class_0005FDF0((s32) (I(0x14)));
    _ZN16Class_00060540_2C1Ei(V(0x4084), I(0x14));
    func_0004BF4C(S(0x40B0), I(0x14));
    new ((void *) (V(0x40B4))) Class_000608F0((s32) (I(0x14)), (s32) (I(0x4084)), (s32) (I(0x40B0)));
    new ((void *) (V(0x40D4))) Class_00061188((s32) (I(0x40B0)));
    new ((void *) (V(0x40DC))) Class_00061108((s32) (I(0x40B4)), (s32) (I(0x40B0)));
    new ((void *) (S(0x40E8))) Class_00060938((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4120))) Class_00061148((s32) (I(0x40B4)), (s32) (I(0x40E8)), (s32) (I(0x40B0)));
    new ((void *) (S(0x4130))) Class_00060928((s32) (I(0x14)), (s32) (I(0x40B4)));
    new ((void *) (V(0x4168))) Class_00061128((s32) (I(0x40B4)), (s32) (I(0x4130)), (s32) (I(0x40B0)));
    func_00056BCC(V(0x4178), I(0x40DC), I(0x4120), I(0x4168));
    new ((void *) (V(0x4184))) Class_00061158((s32) (I(0x14)));
    *(s32 *)(arg0 + 0x418C) = -1;
}
#endif
