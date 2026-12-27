/* lang: c++ */
/* cflags[100,103,150,152]: -O2 */
/* cflags: -O2 -fno-reorder-blocks */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern const char D_0005FB70[];
extern const char D_0005FB8C[];
extern const char D_0005FBA8[];
extern const char D_0005FBCC[];
extern const char D_0005FBF0[];
extern "C" s32 func_0002DCD4(const char *, s32 *, s32 (*)(s32, void *), s32, void *, s32, s32);
#endif

#if FW_VERSION == 100
Class_0005FC48::Class_0005FC48(s32 prio)
    : evf((void *)D_0005FB70), sema(D_0005FB8C), m18(0), m1C(0), m20(-1),
      evf2((void *)D_0005FBA8), sema2(D_0005FBCC), m34(0) {
    Class_0005FC48 *self = this;
    func_0002DCD4(D_0005FBF0, &thid, (s32 (*)(s32, void *))func_00044C68, 4, &self, prio, 0x10000);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_044830", func_00044830);

INCLUDE_ASM("nonmatchings/music_plugin_044830", func_000448EC);

INCLUDE_ASM("nonmatchings/music_plugin_044830", _ZN14Class_0005FC48D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_044830", _ZN14Class_0005FC48D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_044830", _ZN14Class_0005FC48D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FB00);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FB70);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FB8C);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FBA8);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_044830", D_0005FBF0);
#endif

#if FW_VERSION == 100
Class_0005FC48::~Class_0005FC48() {
    func_0002DC5C((volatile s32 *) &sema);
    m18 = 1;
    func_0002DA7C((MusicMainObj *)(&evf), -1);
    func_0002DC98((s32) &sema);
    func_0002DDA8(thid, &evf2, &sema2, (void *) &m34);
}
#endif
