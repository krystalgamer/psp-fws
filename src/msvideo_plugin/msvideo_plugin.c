/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000024);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000000AC);

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/msvideo_plugin", module_start);
#else
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00002844(*arg1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", module_stop);
#endif

#if FW_VERSION == 100
s32 module_stop(void) {
    func_00044B78();
    return 0;
}
#endif

#if FW_VERSION >= 201
s32 module_stop(void) {
    func_0005FF5C();
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000015C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000019C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000001DC);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000234_v250);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000234);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000368);
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000268);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000002A4);

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000380);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000043C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000480);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000004B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000004F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000005A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000680);

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000006C4);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000718);

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000007F0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000007FC);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000890);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000098C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000009D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000AD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000BAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000BF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000C38);

#if FW_VERSION < 201
s32 func_00000CF4(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_00065E04 != NULL) {
        var_v0 = D_00065E04->unk2C;
    }
    return var_v0;
}
#else
s32 func_00000E24(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_00065E04 != NULL) {
        var_v0 = D_00065E04->unk2C;
    }
    return var_v0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000E40);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000E84);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000EC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000F10);

#if FW_VERSION < 201
void func_00000E5C(void) {
    func_00000FA8();
}
#else
void func_00000F8C(void) {
    func_00000FA8();
}
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061270);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061288);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000612A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000612B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000612D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000612E8);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098C50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098C68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098C84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098CB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098CCC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061300);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006131C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006133C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061358);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061370);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006138C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000613AC);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098DA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098DC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098DE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098E0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098E30);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000613C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000613E0);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098E8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098EAC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061400);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00098EEC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061420);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061438);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006144C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061460);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061470);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061484);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006149C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000614B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000614D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000614EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006150C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061520);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061538);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006154C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061560);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061578);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061590);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000615EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00061608);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0006161C);

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0007714C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00077160);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00077174);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_0007717C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_00077184);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000771A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin", D_000771C0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00000FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000106C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000010C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001108);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001150);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000011D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001218);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001198);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000011CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001200);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000013A0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_000012DC(s32 arg0, void *arg1) {
    if (!(((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80)) {
        if (D_00065DE4 == 0) {

        } else {
            func_0000C9E8(D_00065DE4, 1);
        }
    }
}
#endif

#if FW_VERSION == 100
void func_000012DC(s32 arg0, void *arg1) {
    if (!(((u32) M2C_FIELD(arg1, u32 *, 8) >> 8) & 0x80)) {
        if (D_000496A4 == 0) {

        } else {
            func_0000C9E8(D_000496A4, 1);
        }
    }
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001328);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001370);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000013B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001400);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001444);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000148C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000014C0);

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000193C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001980);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001948);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000198C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001A2C);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001B30);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001B78);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001BC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C08_v271);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C40);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C88);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002110);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002154);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000021F4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_0000185C);
#else
void func_00001A70(void) {
    if (D_00065DE0 == 0) {

    } else {
        func_00003EFC(D_00065DE0);
    }
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001AA4);

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000022B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_000022F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00002338);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001AE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001B2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C08);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C30);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001A44);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001AD0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001DA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001DB8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001B80);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001C58);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001D14);

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001E3C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin", func_00001ED0);
