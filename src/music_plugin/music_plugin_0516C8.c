/* lang: c++ */
/* cst[100]: unmerged */
/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
extern "C" {
extern char D_00060CB8[];
}
#endif

#if FW_VERSION == 100
Class_00060CE8_2::Class_00060CE8_2()
    : f04(0), f08(0), f14(-1), f18(-1), f1C(0), f20(0), f24(0), f28(-1), unk2C(D_00060CB8) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000516C8);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_0005172C);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060C2C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060C38);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060C48);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060CB8);
#endif

#if FW_VERSION == 100
Class_00060CE8_2::Class_00060CE8_2(s32 arg1, s32 arg2, s32 arg3, s32 arg4)
    : f04(arg1), f08(arg2), f14(-1), f18(-1), f1C(arg3), f20(arg4), f24(0), f28(-1), unk2C(D_00060CB8) {
    f0C = new u8[(arg1 + 0x40) * arg2];
    f10 = new RingEntry51918[arg2];
    if (f0C == NULL || f10 == NULL) {
        if (f0C == NULL) {
            delete f0C;
        }
        if (f10 == NULL) {
            delete f10;
        }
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

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051790);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051918);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055BF0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055C64);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055CD8_h);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00055D54);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051AA0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051B14);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051B88);

void func_00051C04(MusicMainObj *arg0, s32 arg1) {
    arg0->unk24 = arg1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00051C0C(MusicMainObj *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (func_0002DC50((MusicMainObj *)(((u8 *)arg0) + 0x2C)) != 0) {
        if (arg0->unk0C != 0) {
            if (arg0->unk10 != 0) {
                var_v1 = 1;
            }
        }
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051C58);

u32 func_00051CA4(MusicMainObj *arg0) {
    return (u32) ~arg0->unk14 >> 0x1F;
}

u32 func_00051CB4(MusicMainObj *arg0) {
    return (u32) ~arg0->unk14 >> 0x1F;
}

s32 func_00051CC4(MusicMainObj *arg0) {
    return arg0->unk28;
}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051CCC);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051DC4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00051FE4);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000520D8);

Class_00060D20::Class_00060D20() {
}

Class_00060D20::~Class_00060D20() {
}

Class_00060D58::Class_00060D58() {
}

Class_00060D58::~Class_00060D58() {
}

Class_00060D70::Class_00060D70() {
}

Class_00060D70::~Class_00060D70() {
}

Class_00060D88::Class_00060D88() {
}

Class_00060D88::~Class_00060D88() {
}

void func_000523F0(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk08 = -1;
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk0C = 0;
}

void func_00052408(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk08 = -1;
    arg0->unk00 = arg1;
    arg0->unk04 = arg2;
    arg0->unk0C = 0;
}

void func_00052420(void) {

}

void func_00052428(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052430);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052538);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_000526A0);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052784);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052868);

INCLUDE_ASM("nonmatchings/music_plugin_0516C8", func_00052A40);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060CE8);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060D20);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060D58);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060D70);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060D88);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060DB0);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060DD4);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060DF8);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060E20);

INCLUDE_RODATA("nonmatchings/music_plugin_0516C8", D_00060E48);
#endif
