/* cflags: -O2 */
/* cst[100,103,150,152]: unmerged */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 152
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_00065498 */
extern "C" const u32 D_00065498_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION == 150
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_00065B00 */
extern "C" const u32 D_00065B00_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION == 103
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_00063E20 */
extern "C" const u32 D_00063E20_vtbl_hdr[2] = { 0, 0 };
#endif

#if FW_VERSION == 100
Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 152
Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 150
Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION == 103
Class_00061128::Class_00061128() : unk4(0), unk8(0), unkC(0) {
}

Class_00061128::Class_00061128(s32 arg1, s32 arg2, s32 arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}
#endif

#if FW_VERSION < 201
Class_00061128::~Class_00061128() {
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_00057054", D_00061108);

#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/music_plugin_00057054", D_00061108);

#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_00057054", D_00061108);

#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_00057054", D_00061108);
#endif

#if FW_VERSION < 201
extern "C" {
s32 func_0004C4C8(s32, s32, s32 *);
s32 func_0004BF64(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

/* seek by the VBRI table: add up the entries until posMs is reached, then interpolate inside the last one */

s32 Class_00061128::Method_5710C(s32 posMs, s32 limit, s32 *outPos, s32 *outHdr, s32 *outErr) {
    u32 ms = posMs;
    if (unk4 == 0 || unk8 == 0 || unkC == 0) {
        *outErr = -1;
        return 0;
    }
    if (!func_0004C4C8(unk8, limit, outErr)) {
        if (*outErr == 0x1007) {
            *outErr = 0x1008;
        }
        return 0;
    }
    u32 frames = func_00041DC4(func_0004C384(unk8));
    u32 spf = (u16)func_0004178C(*(u32 *)func_0004BD10(unk4));
    float samples = (float)(frames * spf);
    float time = (samples / (float)func_00041B00((s32 *)func_0004BD10(unk4))) * 1000.0f;
    s32 n = func_00041DE0(func_0004C384(unk8)) + 1;
    float step = time / (float)n;
    u32 total = (u32)time;
    if (total < ms) {
        *outErr = 0x1007;
        return 0;
    }
    s32 off = 0;
    float acc = 0.0f;
    s32 i = 0;
    for (i = 0; i < func_00041DE0(func_0004C384(unk8)) + 1; i++) {
        acc += step;
        off += ((s32 *)func_0004C774((MusicMainObj *)unk8))[i];
        if (acc >= (float)ms) {
            break;
        }
    }
    time = (float)ms;
    float diff = acc - time;
    float perEntry = (float)func_00041E34(func_0004C384(unk8));
    float frac = (diff / step) + (1.0f / (perEntry + perEntry));
    float scaled = frac * (float)func_00041E34(func_0004C384(unk8));
    if (i > 0) {
        float prev = (float)((s32 *)func_0004C774((MusicMainObj *)unk8))[i - 1];
        off -= (s32)((prev * scaled) / (float)func_00041E34(func_0004C384(unk8)));
    } else {
        float cur = (float)((s32 *)func_0004C774((MusicMainObj *)unk8))[i];
        off -= (s32)((cur * scaled) / (float)func_00041E34(func_0004C384(unk8)));
    }
    s32 skipped = 0;
    s32 hdr = func_0004BD10(unk4);
    if (!func_0004BF64(unkC, off, off + 0x5A1, hdr, 3, limit, (s32)outPos, (s32)outHdr, (s32)&skipped, (s32)outErr)) {
        *outPos = -1;
        return 0;
    }
    *outErr = 0x1000;
    return 1;
}
#endif
