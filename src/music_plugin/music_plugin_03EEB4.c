/* cflags: -O2 -ffunction-sections */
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

s32 Class_0005F800::GetString(s32 which, char *buf, s32 len) {
    char *base = (char *)unkC;
    if (base == 0) {
        return 0x8000FFFF;
    }
    if (unk10 < 0x4000) {
        return 0x8000FFFF;
    }
    if (buf == 0) {
        return 0x80070057;
    }
    if (len < 0) {
        return 0x80070057;
    }
    if (len == 0) {
        return 0;
    }
    switch (which) {
    case 0x20: {
        s32 n = len < 0x100 ? len : 0x100;
        sce_paf_private_memcpy(buf, base + 0x20, n);
        buf[n - 1] = 0;
        break;
    }
    case 0x120: {
        s32 n = len < 0x200 ? len : 0x200;
        sce_paf_private_memcpy(buf, base + 0x120, n);
        buf[n - 2] = 0;
        buf[n - 1] = 0;
        break;
    }
    default:
        return 0x80070057;
    }
    return 0;
}

Class_0005F848::Class_0005F848() : unk4(0xFF) {
}

Class_0005F848::~Class_0005F848() {
}

Class_0005F838::Class_0005F838() {
    s32 unused[2]; /* dead local: the original ctor has an empty 16-byte frame */
    unused[0] = 0;
    unused[1] = 0;
    unk4 = 0;
    unk8 = 0xFF;
    unkC.buf = (char *)&PRX_ZERO;
    unk10 = 0;
    unk18 = 0xFF;
    unk1C.buf = (char *)&PRX_ZERO;
    unk20 = 0;
    unk28 = 0;
    unk2C = 0;
}

Class_0005F838::~Class_0005F838() {
    if (unk28) {
        delete unk28;
        unk28 = 0;
    }
}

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
