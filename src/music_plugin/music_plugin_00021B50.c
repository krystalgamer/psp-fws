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

extern s32 D_0006182C;
extern s32 D_00061830;
extern M2C_UNK D_0005D33C;
extern M2C_UNK D_0005D354;
extern "C" void func_00022280(void);
extern "C" s32 func_0002A5E4(s32 *, s32, void *, s32);

extern "C" s32 func_00021BC8(void) {
    s32 ptr;
    s8 i = 0;
    s32 ret = 0;
    func_000208E8(D_0006182C, -1);
    func_000208E8(D_00061830, -1);
    while (i < 5 && ret == 0) {
        if (func_0002A5E4(&ptr, 0x4000, &D_0005D33C, 0x4E) == 0) {
            D_000620A8[i].unk4 = 0xFF;
            D_000620A8[i].unk0 = ptr;
        } else {
            for (s8 j = 0; j <= i; j++) {
                if (func_0002A6A8((void *)(D_000620A8[j].unk0), &D_0005D33C, 0x59) != 0) {
                    func_00024D58(&D_0005D33C, 0x5A, "ms_au_buf_reserve", (const char *) &D_0005D354);
                }
                D_000620A8[j].unk0 = 0;
                D_000620A8[j].unk4 = 0xFF;
            }
            ret = 0xFF;
        }
        i++;
    }
    func_00022280();
    func_0002088C(D_00061830);
    func_0002088C(D_0006182C);
    return ret;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00021B50", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021B50", D_0005D354);

extern "C" s32 func_00021D3C(void) {
    func_000208E8(D_0006182C, -1);
    func_000208E8(D_00061830, -1);
    MusicPair_000620A8 *arr = D_000620A8;
    for (s32 i = 0; i < 5; i++) {
        if (func_0002A6A8((void *)(arr[i].unk0), &D_0005D33C, 0x84) != 0) {
            func_00024D58(&D_0005D33C, 0x85, "ms_au_buf_release", "A_BUF03");
        }
        arr[i].unk0 = 0;
        arr[i].unk4 = 0xFF;
    }
    func_00022280();
    func_0002088C(D_00061830);
    func_0002088C(D_0006182C);
    return 0;
}
#endif
