/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00028BEC", func_00028BEC);

INCLUDE_ASM("nonmatchings/music_plugin_00028BEC", func_00028D8C);

struct Obj28F18 {
    s32 unk0;
    u8 unk4;
    u8 pad5[0x10B];
    s32 unk110;
    u8 pad114[8];
    s32 unk11C;
    u8 pad120[0xC];
    u8 unk12C;
    u8 unk12D;
    u8 unk12E;
    u8 unk12F;
    s32 unk130;
    u8 pad134[0x2A];
    u8 unk15E;
};
struct Msg28F18 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
};
extern "C" {
extern s32 D_000617FC;
s32 func_00024BE0(s32, s32);
s32 func_00027650(s32, u8 *);
}
extern "C" void func_00028F18(Obj28F18 *a0) {
    s32 code = 0x960B;
    s32 v = a0->unk11C;
    v = func_00024BE0(v, func_00024D50(a0->unk12C)) / 1000;
    s32 sec = v;
    if (sec != a0->unk130) {
        a0->unk130 = sec;
        if (a0->unk0 == 0) {
            if (a0->unk4 == 1) {
                u8 flag;
                code = 0x961C;
                func_00027650(a0->unk110, &flag);
                if (flag == 0) {
                    a0->unk15E |= 4;
                }
            } else {
                code = 0x960D;
            }
        }
        Msg28F18 *m = (Msg28F18 *)&D_00062D54;
        s32 cur = a0->unk11C;
        m->unk4 = code;
        m->unk8 = cur;
        m->unkC = a0->unk12E;
        func_000204EC(D_000617FC, 1);
    }
}
#endif
