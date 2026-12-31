/* lang: c++ */
/* cst[100,103,150,152]: unmerged */
/* cflags[103]: -O2 */
/* cflags: -O2 */
/* cflags[100]: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern const char D_00060990[];
#endif

#if FW_VERSION == 100
Class_000609C0_2::Class_000609C0_2()
    : f08(0), f0C(0), f10(0), f1C(-1), f20(-1), f24(0), f28(0), f2C(0), f30(-1),
      unk34(D_00060990), unk40() {}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004E7BC);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004E840);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004E8C4);

INCLUDE_ASM("nonmatchings/music_plugin_0004E7BC", func_0004EA94);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0004E7BC", D_00060968);

INCLUDE_RODATA("nonmatchings/music_plugin_0004E7BC", D_00060990);

Class_000609C0_2::Class_000609C0_2(s32 a1, s32 a2, s32 a3, s32 a4)
    : f08(0), f0C(a1), f10(a2), f1C(-1), f20(-1), f24(a3), f28(a4), f2C(0), f30(-1),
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
