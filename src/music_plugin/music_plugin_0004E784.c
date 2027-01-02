/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst[100,103,150,152]: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
#if FW_VERSION == 152
extern s32 D_00067664;
extern "C" s32 func_00052D78(s32, s32);
#elif FW_VERSION == 150
extern s32 D_00067CE4;
extern "C" s32 func_00053400(s32, s32);
#else
extern "C" s32 func_0004F36C(s32, s32);
#endif
extern "C" s32 func_0004E784(s32 arg0) {
#if FW_VERSION == 152
    if (D_00067664 != 0) {
        func_00052D78(D_00067664, arg0);
    }
#elif FW_VERSION == 150
    if (D_00067CE4 != 0) {
        func_00053400(D_00067CE4, arg0);
    }
#else
    if (D_00063134 != 0) {
        func_0004F36C(D_00063134, arg0);
    }
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);

extern const char D_00060990[];

Class_000609C0_3::Class_000609C0_3()
    : f08(0), f0C(0), f10(0), f20(-1), f24(-1), f28(0), f2C(0), f30(0), f34(0), f38(0), f3C(-1),
      unk40(D_00060990), unk48() {}

Class_000609C0_3::Class_000609C0_3(s32 a1, s32 a2, Class_00060D70 *source, s32 a4)
    : f08(0), f0C(a1), f10(a2), f20(-1), f24(-1), f28(0), f2C(0), f30((s32) source), f34(a4), f38(0), f3C(-1),
      unk40(D_00060990), unk48() {
    s32 stride = a1 + 0x40;
    f14 = new u8[stride * a2];
    f18 = new RingEntry4E7BC[a2];
    f1C = new u8[0x2000];
    if (f14 == NULL || f18 == NULL || f1C == NULL) {
        if (f14 != NULL) {
            delete[] f14;
            f14 = NULL;
        }
        if (f18 != NULL) {
            delete[] f18;
            f18 = NULL;
        }
        if (f1C != NULL) {
            delete[] f1C;
            f1C = NULL;
        }
        return;
    }
    for (s32 i = 0; i < a2; i++) {
        f18[i].buf = (u8 *)(((u32)(f14 + i * stride) + 0x3F) & ~0x3F);
        f18[i].size = a1;
        f18[i].f08 = -1;
        f18[i].f0C = -1.0f;
        f18[i].f10 = -1.0f;
        f18[i].f14 = -1;
        f18[i].f1C = 0xFF;
    }
    sce_paf_private_memset(f1C, 0, 0x2000);
    f1290.buf = f90;
    f1290.size = 0x1200;
    f24 = 0;
    f1290.f08 = -1;
    f20 = -1;
    f1290.f0C = -1.0f;
    f1290.f10 = -1.0f;
    f1290.f18 = 0;
    f1290.f14 = -1;
    f1290.f1C = 0xFF;
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);
#endif

#if FW_VERSION < 150
extern const char D_00060990[];

Class_000609C0_2::Class_000609C0_2()
    : f08(0), f0C(0), f10(0), f1C(-1), f20(-1), f24(0), f28(0), f2C(0), f30(-1),
      unk34(D_00060990), unk40() {}

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060968);

INCLUDE_RODATA("nonmatchings/music_plugin_0004E784", D_00060990);
#endif

Class_000609C0_2::Class_000609C0_2(s32 a1, s32 a2, Class_00060D70 *source, s32 a4)
    : f08(0), f0C(a1), f10(a2), f1C(-1), f20(-1), f24((s32) source), f28(a4), f2C(0), f30(-1),
      unk34(D_00060990), unk40() {
    s32 stride = a1 + 0x40;
    f14 = new u8[stride * a2];
    f18 = new RingEntry4E7BC[a2];
    if (f14 == NULL || f18 == NULL) {
        if (f14 == NULL) {
            delete f14;
        }
        if (f18 == NULL) {
            delete f18;
        }
        return;
    }
    for (s32 i = 0; i < a2; i++) {
        f18[i].buf = (u8 *)(((u32)(f14 + i * stride) + 0x3F) & ~0x3F);
        f18[i].size = a1;
        f18[i].f08 = -1;
        f18[i].f0C = -1.0f;
        f18[i].f10 = -1.0f;
        f18[i].f14 = -1;
        f18[i].f1C = 0xFF;
    }
    f1288.buf = f88;
    f1288.size = 0x1200;
    f20 = 0;
    f1288.f08 = -1;
    f1C = -1;
    f1288.f0C = -1.0f;
    f1288.f10 = -1.0f;
    f1288.f18 = 0;
    f1288.f14 = -1;
    f1288.f1C = 0xFF;
}
#endif
