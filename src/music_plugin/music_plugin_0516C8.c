/* lang: c++ */
/* cst[100,103,150,152]: unmerged */
/* cflags[150]: -O2 */
/* cflags[152]: -O2 */
/* cflags[103]: -O2 */
/* cflags: -O2 */
/* cflags[100]: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 150
/* the alignment word and 8-byte header (offset-to-top, RTTI) of the vtable at D_00065618 */
extern "C" const u32 D_00065618_vtbl_hdr[3] = { 0, 0, 0 };
#endif

#if FW_VERSION == 103
/* the alignment word and 8-byte header (offset-to-top, RTTI) of the vtable at D_00063938 */
extern "C" const u32 D_00063938_vtbl_hdr[3] = { 0, 0, 0 };
#endif

#if FW_VERSION < 201
extern "C" {
extern char D_00060CB8[];
}
#endif

#if FW_VERSION < 201
Class_00060CE8_2::Class_00060CE8_2()
    : f04(0), f08(0), f14(-1), f18(-1), reader(0), decoder(0), f24(0), f28(-1), unk2C(D_00060CB8) {
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060C2C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060C38);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060C48);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060CB8);
#endif

#if FW_VERSION < 201
Class_00060CE8_2::Class_00060CE8_2(s32 arg1, s32 arg2, Class_00060D70 *reader, Class_00060D58 *decoder)
    : f04(arg1), f08(arg2), f14(-1), f18(-1), reader(reader), decoder(decoder), f24(0), f28(-1), unk2C(D_00060CB8) {
    f0C = new u8[(arg1 + 0x40) * arg2];
    f10 = new RingEntry51918[arg2];
    if (f0C == NULL || f10 == NULL) {
#if FW_VERSION < 150
        if (f0C == NULL) {
            delete f0C;
        }
        if (f10 == NULL) {
            delete f10;
        }
#else
        if (f0C != NULL) {
            delete f0C;
            f0C = NULL;
        }
        if (f10 != NULL) {
            delete f10;
            f10 = NULL;
        }
#endif
        return;
    }
    for (s32 i = 0; i < arg2; i++) {
        f10[i].f00 = (u8 *)(((u32)(f0C + i * (arg1 + 0x40)) + 0x3F) & ~0x3F);
        f10[i].f04 = arg1;
        f10[i].f08 = -1;
        f10[i].f0C = -1.0f;
        f10[i].f10 = -1.0f;
        f10[i].f14 = -1;
        f10[i].f1C = 0xFF;
        f10[i].f20 = false;
    }
    f18 = 0;
    f14 = -1;
}
#endif
