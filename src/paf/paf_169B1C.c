/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
void func_00169B1C(struct Unk_func_00169B1C_0 *arg0, s32 arg1, s32 arg2) {
    func_00169C20(arg0->unk24, arg2, arg1);
}
#endif

#if FW_VERSION == 100
extern "C" s32 xa169B44(s32, s32, s32) __asm__("func_0012176C");
s32 h00169B44(char *self, s32 a1) __asm__("func_00169B44");
s32 h00169B44(char *self, s32 a1) {
    s32 r;
    if (func_0016B084(*(s32 *)(self + 0x20) + 8) == 0) {
        r = 0x80615025;
    } else {
        s32 b = *(s32 *)(self + 0x20);
        s32 c = *(s32 *)(self + 0x24);
        r = xa169B44(c, func_0016B084(b + 8), a1);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169B44);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_169B1C", func_00121C68_h);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016068C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168280);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016835C);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168424);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168444);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_169B1C", func_001684E0);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168528);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168560);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168F60);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_169B1C", func_001687E0_v270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_169B1C", func_001687FC);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168878);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_001688B8);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168914);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168918);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168A24);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00168B20);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169414);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169B90);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169C20);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169CFC);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169DC4);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169E80);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169EC8);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_00169F00);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A180);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A19C);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A218);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A258);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A2B4);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A2B8);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A3C4);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A4C0);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016A9B4);
#endif

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016AD78);

INCLUDE_ASM("nonmatchings/paf_169B1C", func_0016AE0C);

#if FW_VERSION == 100
extern "C" s32 func_00121F5C(s32 arg0) {
    s32 var_v0;
    s32 *p;

    var_v0 = 0x806101FE;
    if (arg0 < 0x11) {
        p = (s32 *) (((u8 *) &D_001A2D00) + (arg0 * 8));
        var_v0 = p[1];
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/paf_169B1C", func_00121F5C);
#endif
