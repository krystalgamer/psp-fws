/* cflags: -O2 -ffunction-sections */
/* lang: c++ */

#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" {
extern char D_0005D2E4[];
extern char D_0005D2FC[];
void func_00024D58(void *, s32, const char *, const char *);
s32 func_00021D3C(void);
}
extern "C" s32 func_00021B00(void) {
    if (func_00021D3C() != 0) {
        func_00024D58(D_0005D2E4, 0x7F, "ba_table_disable", D_0005D2FC);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_00021B00", D_0005D2E4);

INCLUDE_RODATA("nonmatchings/music_plugin_00021B00", D_0005D2FC);
#endif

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

INCLUDE_RODATA("nonmatchings/music_plugin_00021B00", D_0005D33C);

INCLUDE_RODATA("nonmatchings/music_plugin_00021B00", D_0005D354);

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

#if FW_VERSION == 100
extern "C" s32 func_00021F3C(u8, u8 *);
extern "C" s32 func_00021E7C(u8, u8);

extern "C" s32 func_00021E34(s32 arg0) {
    u8 sp;
    u8 c = arg0;

    while (func_00021F3C(c, &sp) == 0) {
        func_00021E7C(0, sp);
    }
    return 2;
}
#endif

#if FW_VERSION == 100
extern s32 D_00061830;
extern "C" void func_00022188(s32, s32, s32);
extern u8 D_000620D0[][2];
extern "C" s32 func_00021E7C(u8 arg0, u8 arg1) {
    u8 *q;
    func_000208E8(D_00061830, -1);
    q = D_000620D0[arg0];
    if (q[0] == 0xFF) {
        D_000620A8[arg1].unk4 = 0xFF;
        q[0] = arg1;
        q[1] = arg1;
    } else {
        s32 prev = q[1];
        D_000620A8[prev].unk4 = arg1;
        D_000620A8[arg1].unk4 = 0xFF;
        q[1] = arg1;
    }
    func_00022188(0, arg0, 0);
    func_0002088C(D_00061830);
    return 0;
}

extern "C" s32 func_00021F3C(u8 arg0, u8 *arg1) {
    u8 *q;
    s32 ret;
    s32 flag;
    func_000208E8(D_00061830, -1);
    q = D_000620D0[arg0];
    if (q[0] == 0xFF) {
        *arg1 = 0xFF;
        ret = 2;
        flag = 2;
    } else {
        *arg1 = q[0];
        q[0] = D_000620A8[*arg1].unk4;
        if (q[0] == 0xFF) {
            q[1] = 0xFF;
            flag = 2;
        } else {
            flag = 0;
        }
        D_000620A8[*arg1].unk4 = 0xFE;
        ret = 0;
    }
    func_00022188(0, arg0, flag);
    func_0002088C(D_00061830);
    return ret;
}

extern u8 D_000620D0[][2];

s32 func_00022028(u8 arg0) {
    return (D_000620D0[arg0][0] == 0xFF) << 1;
}
#endif
