/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "lftv_main_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000000);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000030);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000000B8);

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00000168(*arg1);
    return 0;
}

s32 module_stop(void) {
    func_00053BA8();
    return 0;
}

#if FW_VERSION < 350
void func_00000168(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0005EAF8));
}
#else
void func_00000168(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_00061F14));
}

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C1C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C20);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C30);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C44);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C58);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C60);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C74);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C8C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057C98);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057CA8);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057CB4_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057CB4_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057CB4_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057CC4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057CD8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057CE8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057CF8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D04);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D1C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D1C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D1C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D34);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D4C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D60_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D60_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D60_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D70);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057D90);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057DC0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E2C);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E30_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E30_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E30_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E3C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E44);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E68);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E6C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E6C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E6C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057E74);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058258);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058260_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058260_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058260_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005826C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058278);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058284);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000582C8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000582E8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058420);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005843C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058444);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058470_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058470_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058470_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000584A8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058500);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058598_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058598_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058598_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000585AC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000585EC);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058880_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058880_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058880_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000588AC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055A48);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058C18);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055A68);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055A6C);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055A80);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055A90);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055AA0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055AB4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055ACC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055AE4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055AF4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055B04);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055B18);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055B30);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055B4C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055B6C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055B8C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055BAC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055BCC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055BEC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055C0C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055C2C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055C4C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055C6C);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EF8C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055C8C);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055CAC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055CCC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055CEC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055CFC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055D0C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055D20);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055D40);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055D60);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055D84);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055DA8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055DCC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055DDC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055DEC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055E00);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055E20);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055E40);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055E64);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055E74);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F184);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055E84);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055E98);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055EB8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055EDC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055F00);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055F24);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055F40);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055F60);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055F80);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055FA4);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057248);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055FC8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00055FE8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005600C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056030);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056040);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056050);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EE74);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EE84);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EE94);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EEA8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EEC8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EEE8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EF0C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EF30);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EF54);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EF64);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EF74);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EF88);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EFA8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EFC8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003EFEC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F00C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F030);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F054);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F064);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F074);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F088);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F0A8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F0C8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F0EC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056074);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056084);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056094);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000560A8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000560C8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000560E8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005610C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056130);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056154);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056164);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056174);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056188);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000561A8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000561C8);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005748C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000561EC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005620C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056230);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056254);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056264);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056274);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056288);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000562A8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000562C8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000562EC);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005630C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005631C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005632C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056340);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056350);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056360);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056374);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056394);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000563B4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000563C4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000563D4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000563E8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000563F8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056408);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005641C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005643C);

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005645C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005646C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005647C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056490);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000564B0);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000564D0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000564E0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000564F0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056504);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056524);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056544);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056568);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005658C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000565B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000565C0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000565D0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000565E4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056604);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056624);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056648);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005666C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056690);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000566A0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000566B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000566C4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000566E4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056704);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056728);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005674C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056770);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056780);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056790);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000567A4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000567C4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000567D4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000567E4);

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003FFF8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040008);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040018);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000567F8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056808);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056818);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F5B8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F5D8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003F5F8);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005682C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005684C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005686C);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056890);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000568A0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000568B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000568C4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000568E4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056904);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056924);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056944);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056964);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056988);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000569AC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000569BC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000569CC);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000569E0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000569F0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056A00);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056A14);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056A34);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056A54);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056A78);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056A9C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056AC0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056AD0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056AE0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056AF4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056B14);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056B34);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056B58);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056B7C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056BA0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056BB0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056BC0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056BD4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056BF4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056C14);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056C38);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056C5C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056C80);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056C90);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056CA0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056CB4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056CD4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056CF4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056D18);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056D3C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056D60);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056D70);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056D80);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056D94);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056DB4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056DD4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056DF8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056E1C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056E40);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056E50);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056E60);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056E74);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056E94);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056EA4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056EB4);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003FC54);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003FC74);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003FC94);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056EC8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056EE8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056F08);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056F2C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056F3C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056F4C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056F60);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056F80);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056FA0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056FC0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056FD0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056FE0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00056FF4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057004);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057014);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057028);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057038);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057048);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057058);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057068);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005707C);

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057098);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000570B4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000570C4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000018C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000025C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000002D4);

#if FW_VERSION < 310
void func_0000035C(void) {
    s32 temp_s0;

    vshMePowerSetCpuClockGear(1, 2);
    vshMePowerSetBusClockGear(1, 2);
    temp_s0 = D_0005EE9C;
    if (temp_s0 != 0) {
        ((paf::Module *) (temp_s0))->paf::Module::~Module();
        operator delete((void *) ((void *) temp_s0));
        D_0005EE9C = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000035C);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000003C0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000003F0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000040C);

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000004F4);

s32 func_00000A88(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000A90);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000B5C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000B20);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000D40);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN16Class_00057290_4D2Ev);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00000F60(struct Unk_func_00000F60_0 *arg0) {
    arg0->unk100 = &D_00057280;
    arg0->unkB4 = &D_00057280;
    arg0->unk0 = &D_00057290;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN16Class_00057290_4D1Ev);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00000F80(struct Unk_func_00000F80_0 *arg0) {
    arg0->unk100 = &D_00057280;
    arg0->unkB4 = &D_00057280;
    arg0->unk0 = &D_00057290;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN16Class_00057290_4D0Ev);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00000FA0(struct Unk_func_00000FA0_0 *arg0) {
    arg0->unk100 = &D_00057280;
    arg0->unkB4 = &D_00057280;
    arg0->unk0 = &D_00057290;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000FD8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00000FD8(struct Unk_func_00000FD8_0 *arg0) {
    arg0->unk8 = 1;
    arg0->unk0->unk10();
    arg0->unk8 = 2;
}
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005712C);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057130);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000514);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000D40);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
void func_00000D74(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x128) = &D_0003FFF0;
    M2C_FIELD(arg0, M2C_UNK **, 0xEC) = &D_0003FFE0;
    M2C_FIELD(arg0, M2C_UNK **, 0xB0) = &D_0003FFE0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00057290;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN14Class_00057240D2Ev);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN14Class_00057240D1Ev);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000F80);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN14Class_00057240D0Ev);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000FA0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000FD8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040878);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057148);

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001014);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000161C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001868);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000167C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001DA0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001DC0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000408F8);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040924);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057188);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057190);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000571B0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000571D0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000571E4);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000571FC);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040118);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0004011C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040120);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040124);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000004E0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000D40);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN14Class_00057240D2Ev);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN14Class_00057240D1Ev);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", _ZN14Class_00057240D0Ev);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057214);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057218);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0005721C);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057220);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057224);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00058978);
#endif

#if FW_VERSION == 303
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000584F8_v303);
#endif

#if FW_VERSION == 302
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000584F8_v302);
#endif

#if FW_VERSION == 301
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000584F8_v301);
#endif

#if FW_VERSION == 300
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000584F8_v300);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000167C);
#endif

#if FW_VERSION == 250 || FW_VERSION == 282
void func_00001D14(void) {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000C64);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000CE4);

void func_00001048(void) {

}

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001050);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00000FD8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001110);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001014);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000161C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000167C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001CE8);
#endif

#if FW_VERSION == 250
void func_00001CE8(s32 arg0) {
    if ((sce_paf_private_strcmp(&D_00057130, arg0) == 0) && (&D_0005EEA0 != NULL)) {
        M2C_FIELD(&D_0005EEA0, s8 *, 0x68C) = 0;
    }
}
#endif

#if FW_VERSION < 300
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001D1C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001848);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001D5C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001D58);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002180);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001F00);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001ABC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001F8C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001FC0);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002048);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000020C4);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00001F7C);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002250);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000226C);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002338);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000023C0);

void func_00002750(s32 arg0, s32 arg1) {
    if (D_0005EB08 >= 0) {
        D_0005F01C = arg1;
        sceKernelSetEventFlag(D_0005EB08, 1);
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002788);

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000022EC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000027BC);

void func_000028AC(void *arg0, s32 arg1) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    if ((temp_v0 == NULL) || (temp_v0_2 = M2C_FIELD(temp_v0, void **, 0x1C), (((temp_v0 != NULL) & (temp_v0_2 != NULL)) == 0))) {

    } else {
        func_0002CDC0(temp_v0_2, arg1);
        M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
        func_00005D5C(arg0 + 0xB4, arg1);
    }
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000291C);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002958);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A48);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002AF0);

void func_00002C84(s32 arg0) {
    func_00002AF0(arg0, 1);
}

void func_00002CA0(s32 arg0) {
    func_00002AF0(arg0, 0);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002CBC);
#endif

#if FW_VERSION == 250
s32 func_00002CBC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xA0);
}
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002CC4);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002828);
#endif

#if FW_VERSION == 250
s32 func_00002D78(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xA4);
}

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002D80);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002880);
#endif

#if FW_VERSION < 282 || FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000029A0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002730);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_000029A0(struct Unk_func_000029A0_0 *arg0, s32 arg1) {
    s32 var_a0;
    void *temp_a2;

    temp_a2 = arg0->unk14C;
    if (temp_a2 != NULL) {
        if (D_0005EB0C != 0) {
            func_000073B8(temp_a2, arg1);
        } else {
            func_000073C0(temp_a2, arg1);
        }
    }
    arg0->unk164 = arg1;
    if ((arg0->unk160 == 0x800) || (var_a0 = 0, (arg0->unk160 == 0x1000))) {
        var_a0 = func_0003E0C0(arg0->unkA8, arg1);
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002D3C);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002B68);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002E58);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002F3C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A50);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A68);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A70);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A8C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A30);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002B2C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002C18);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00002C18(struct Unk_func_00002C18_0 *arg0) {
    s32 var_v0;
    struct Unk_func_00002C18_temp_v1 *temp_v1;

    temp_v1 = arg0->unk90;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = temp_v1->unk1C;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002C30);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003018);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000303C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000305C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000307C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000309C);
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002C9C);

void func_00002D18(void) {
    func_00002C9C(1, 0xFFFF);
}

void func_00002D38(void) {
    func_00002C9C(0, 0xFFFF);
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003200);
#endif

Class_00057290_2::~Class_00057290_2() {
}

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A04);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A14);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A3C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A4C);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A74);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002A9C);
#endif

#if FW_VERSION >= 282
Class_00057280::~Class_00057280() {
}

Class_0003FFD0::~Class_0003FFD0() {
    func_00043DF0((s32) this);
}
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002E28);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003154);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002FC0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003274);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003174);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003230);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003444);
#endif

#if FW_VERSION == 250
s32 func_00003444(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s3;

    var_s3 = 0;
    if (D_000482A4 != NULL) {
        var_s3 = M2C_FIELD(D_000482A4, s32 *, 0x1C);
    }
    temp_v0 = ((void **) operator new((unsigned int) (0x38)));
    func_0003A340(temp_v0, arg1, arg0 + 0x4C, var_s3);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_v0;
    return (temp_v0 != 0) ? 0 : 0x8007000E;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002EC8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00002FC0);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000030B8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003174);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003230);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000032F4);
#else
s32 func_00003388(struct Unk_func_00003388_0 *arg0) {
    s32 temp_a0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_s0 != NULL) {
        temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x28);
        if (temp_a0 == 0) {

        } else {
            ((psjsname_impl *) (temp_a0))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x24) == 0) {

        } else {
            ((psjsname_impl *) (M2C_FIELD(temp_s0, s32 *, 0x24)))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x20) == 0) {

        } else {
            ((psjsname_impl *) (M2C_FIELD(temp_s0, s32 *, 0x20)))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x1C) == 0) {

        } else {
            ((psjsname_impl *) (M2C_FIELD(temp_s0, s32 *, 0x1C)))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x18) == 0) {

        } else {
            ((psjsname_impl *) (M2C_FIELD(temp_s0, s32 *, 0x18)))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x14) == 0) {

        } else {
            ((psjsname_impl *) (M2C_FIELD(temp_s0, s32 *, 0x14)))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 0x10) == 0) {

        } else {
            ((psjsname_impl *) (M2C_FIELD(temp_s0, s32 *, 0x10)))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 0xC) == 0) {

        } else {
            ((psjsname_impl *) (M2C_FIELD(temp_s0, s32 *, 0xC)))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 8) == 0) {

        } else {
            ((psjsname_impl *) (M2C_FIELD(temp_s0, s32 *, 8)))->psjsname_impl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 4) == 0) {

        } else {
            ((PSJSValueImpl *) (M2C_FIELD(temp_s0, s32 *, 4)))->PSJSValueImpl::DecRef();
        }
        if (M2C_FIELD(temp_s0, s32 *, 0) != 0) {
            ((PSJSValueImpl *) (M2C_FIELD(temp_s0, s32 *, 0)))->PSJSValueImpl::DecRef();
        }
        operator delete((void *) (temp_s0));
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00003388(struct Unk_func_00003388_0 *arg0) {
    s32 temp_a0;
    struct Unk_func_00003388_temp_s0 *temp_s0;

    if (arg0->unk6D == 0) {
        temp_s0 = arg0->unk80;
        if (temp_s0 != NULL) {
            temp_a0 = temp_s0->unk28;
            if (temp_a0 == 0) {

            } else {
                ((psjsname_impl *) (temp_a0))->psjsname_impl::DecRef();
            }
            if (temp_s0->unk24 == 0) {

            } else {
                ((psjsname_impl *) (temp_s0->unk24))->psjsname_impl::DecRef();
            }
            if (temp_s0->unk20 == 0) {

            } else {
                ((psjsname_impl *) (temp_s0->unk20))->psjsname_impl::DecRef();
            }
            if (temp_s0->unk1C == 0) {

            } else {
                ((psjsname_impl *) (temp_s0->unk1C))->psjsname_impl::DecRef();
            }
            if (temp_s0->unk18 == 0) {

            } else {
                ((psjsname_impl *) (temp_s0->unk18))->psjsname_impl::DecRef();
            }
            if (temp_s0->unk14 == 0) {

            } else {
                ((psjsname_impl *) (temp_s0->unk14))->psjsname_impl::DecRef();
            }
            if (temp_s0->unk10 == 0) {

            } else {
                ((psjsname_impl *) (temp_s0->unk10))->psjsname_impl::DecRef();
            }
            if (temp_s0->unkC == 0) {

            } else {
                ((psjsname_impl *) (temp_s0->unkC))->psjsname_impl::DecRef();
            }
            if (temp_s0->unk8 == 0) {

            } else {
                ((psjsname_impl *) (temp_s0->unk8))->psjsname_impl::DecRef();
            }
            if (temp_s0->unk4 == 0) {

            } else {
                ((PSJSValueImpl *) (temp_s0->unk4))->PSJSValueImpl::DecRef();
            }
            if (temp_s0->unk0 != 0) {
                ((PSJSValueImpl *) (temp_s0->unk0))->PSJSValueImpl::DecRef();
            }
            operator delete((void *) (temp_s0));
            arg0->unk80 = NULL;
        }
    }
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003508);

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003628);
#else
s32 func_00003628(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_000265E0();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return 0;
}

s32 func_00003714(struct Unk_func_00003714_0 *arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0x8C);
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = M2C_FIELD(temp_v1, s32 *, 4);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
s32 func_00003714(struct Unk_func_00003714_0 *arg0) {
    s32 var_v0;
    struct Unk_func_00003714_temp_v1 *temp_v1;

    temp_v1 = arg0->unkC4;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = temp_v1->unk4;
    }
    return var_v0;
}
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000036D8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_0000372C);
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057240);

#if FW_VERSION < 270
__asm__(".globl _ZTV14Class_00057240\n_ZTV14Class_00057240 = D_00057240 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057260);

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003FFD0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003FFE0);

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_0003FFF0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057270);

__asm__(".globl _ZTV14Class_0003FFD0\n_ZTV14Class_0003FFD0 = D_00057270 - 8\n");

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057280);

__asm__(".globl _ZTV14Class_00057280\n_ZTV14Class_00057280 = D_00057280 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00057290);

#if FW_VERSION >= 270
__asm__(".globl _ZTV16Class_00057290_5\n_ZTV16Class_00057290_5 = D_00057290 - 8\n");
#endif

__asm__(".globl _ZTV16Class_00057290_2\n_ZTV16Class_00057290_2 = D_00057290 - 8\n");

#if FW_VERSION >= 350
__asm__(".globl _ZTV16Class_00057290_4\n_ZTV16Class_00057290_4 = D_00057290 - 8\n");
#endif

#if FW_VERSION < 270
__asm__(".globl _ZTV14Class_00057290\n_ZTV14Class_00057290 = D_00057290 - 8\n");
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040180);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003800);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003AA8);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003B88);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003C54);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000037D8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003D94);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003E70);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003EE8);
#endif

#if FW_VERSION == 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_000572A0);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/lftv_main_plugin", D_00040A64);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003FA0);
#else
INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_000037F4);

INCLUDE_ASM("nonmatchings/lftv_main_plugin", func_00003A28);
#endif
