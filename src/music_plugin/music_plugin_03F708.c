/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern char D_0005F850[];
struct VAlloc3F708 { u8 dummy; };
struct VStr3F708 {
    MuBuf_00001290 b;
    s32 len;
    VStr3F708(const char *s, const VAlloc3F708 &a = VAlloc3F708()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32)this, (s32)s);
    }
    VStr3F708(const VStr &s) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_0003F9D8((VStr *)this, &s);
    }
};
struct Obj3F708 { s32 unk0; s32 unk4; };

extern "C" VStr3F708 func_0003F708(Obj3F708 *a0) {
    s32 unused[2];
    if (a0->unk4 == 0) {
        return VStr3F708(D_0005F850);
    }
    return VStr3F708(*((const VStr *(*)(s32))func_000405EC)(a0->unk4));
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F708);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F77C);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F7C0);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F804);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F840);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F884);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F8C8);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F90C);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F950);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F994);

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F860);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F708);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F77C);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F7C0);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F804);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F840);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F884);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F8C8);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F90C);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F950);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F994);

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F860);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F708);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F77C);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F7C0);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F804);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F840);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F884);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F8C8);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F90C);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F950);

INCLUDE_ASM("nonmatchings/music_plugin_03F708", func_0003F994);

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_03F708", D_0005F860);
#endif
