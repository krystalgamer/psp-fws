/* cflags: -O2 */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" char D_0005D2E4[];
extern "C" void func_00024D58(void *, s32, const char *, const char *);
extern "C" s32 func_000268E4(s32, s32, s32, s32);
extern "C" s32 func_00022480(void);
extern "C" s32 func_00021B50(void) {
    MusicThreadStatus st[4];
    if (func_00020300(st, D_000617D0) == 0) {
        func_000268E4(0xC013, D_000617D0, 1, 0);
        func_00022480();
    } else {
        func_00024D58(D_0005D2E4, 0x98, "ba_task_all_disable", "A_SMAIN10");
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00021B50", func_00021BC8);

INCLUDE_RODATA("nonmatchings/music_plugin_00021B50", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021B50", D_0005D354);

struct BufEnt21D3C {
    s32 ptr;
    s8 u4;
    s8 pad5[3];
};
extern s32 D_0006182C;
extern s32 D_00061830;
extern M2C_UNK D_0005D33C;
extern "C" void func_00022280(void);
extern "C" void func_00024D58(void *, s32, const char *, const char *);

extern "C" s32 func_00021D3C(void) {
    func_000208E8(D_0006182C, -1);
    func_000208E8(D_00061830, -1);
    BufEnt21D3C *arr = (BufEnt21D3C *) &D_000620A8;
    for (s32 i = 0; i < 5; i++) {
        if (func_0002A6A8(arr[i].ptr, &D_0005D33C, 0x84) != 0) {
            func_00024D58(&D_0005D33C, 0x85, "ms_au_buf_release", "A_BUF03");
        }
        arr[i].ptr = 0;
        arr[i].u4 = -1;
    }
    func_00022280();
    func_0002088C(D_00061830);
    func_0002088C(D_0006182C);
    return 0;
}
#endif
