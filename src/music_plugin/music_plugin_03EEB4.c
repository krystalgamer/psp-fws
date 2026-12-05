/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
void Class_0005F800::Start(s32 type) {
    FindEntry(type, 0, 0);
}

void Class_0005F800::StartEx(s32 type, s32 *outOff) {
    FindEntry(type, 1, outOff);
}

INCLUDE_ASM("nonmatchings/music_plugin_03EEB4", _ZN14Class_0005F8009FindEntryEihPi);

INCLUDE_ASM("nonmatchings/music_plugin_03EEB4", _ZN14Class_0005F8009GetStringEiPci);

Class_0005F848::Class_0005F848() : unk4(0xFF) {
}

Class_0005F848::~Class_0005F848() {
}

INCLUDE_ASM("nonmatchings/music_plugin_03EEB4", func_0003F1E8);

INCLUDE_ASM("nonmatchings/music_plugin_03EEB4", func_0003F230);

INCLUDE_ASM("nonmatchings/music_plugin_03EEB4", func_0003F278);

INCLUDE_ASM("nonmatchings/music_plugin_03EEB4", func_0003F2D0);

INCLUDE_ASM("nonmatchings/music_plugin_03EEB4", func_0003F328);

Class_0005F860::Class_0005F860(s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32 *) operator new((unsigned int) (0x4184)));
    func_000402E0(temp_v0, arg1);
    M2C_FIELD(this, s32 *, 4) = temp_v0;

}

extern "C" void func_0003F440(u8 *arg0, u8 *arg1) {
    *(void **)arg0 = &D_0005F860;
    s32 t = (s32)operator new(0x4184);
    s32 v = ((s32 (*)(s32))func_000405EC)(*(s32 *)(arg1 + 4));
    func_000402E0(t, v);
    *(s32 *)(arg0 + 4) = t;
}

extern "C" void func_0003F4A4(u8 *arg0, u8 *arg1) {
    *(void **)arg0 = &D_0005F860;
    s32 t = (s32)operator new(0x4184);
    s32 v = ((s32 (*)(s32))func_000405EC)(*(s32 *)(arg1 + 4));
    func_000402E0(t, v);
    *(s32 *)(arg0 + 4) = t;
}

Class_0005F860::Class_0005F860() : unk4(0) {
}
#endif
