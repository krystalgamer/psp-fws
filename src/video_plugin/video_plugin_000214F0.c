/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[150]: -O2 -ffunction-sections */
/* cflags[100,103]: -O2 -ffunction-sections */
/* cflags[201,250]: -O2 -ffunction-sections */
/* cflags: -Os -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"





#if FW_VERSION == 100
void func_000214F0(s32 arg0) {
    func_000205CC(arg0 - 0x38);
}

void func_0002150C(s32 arg0, s32 arg1) {
    func_000205D4(arg0 - 0x38, arg1);
}

void func_00021528(s32 arg0, s32 arg1) {
    func_00020634(arg0 - 0x38, arg1);
}

void func_00021544(s32 arg0, s32 arg1) {
    func_000206DC(arg0 - 0x38, arg1);
}

void func_00021560(s32 arg0, s32 arg1) {
    func_00020758(arg0 - 0x38, arg1);
}
#endif

#if FW_VERSION == 100
extern "C" void func_0002157C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002087C((Class_00043250 *)(arg0 - 0x3C), arg1, arg2, arg3);
}
#elif FW_VERSION < 271
void func_0002157C(s32 arg0, s32 arg1, s32 arg2) {
    func_0002087C(arg0 - 0x3C, arg1, arg2);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022FBC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023030);

void func_000230A4(s32 arg0) {
    func_0001DE04(arg0 - PAF_BASE_SIZE);
}

void func_000230C0(s32 arg0) {
    func_0001DE60(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000230DC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000230FC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023118);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023134);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023154);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023170);

void func_0002318C(s32 arg0) {
    func_0001E12C(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000231A8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023214);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023230);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002324C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023268);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023284);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000232A0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000232BC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000232D8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000232F4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023368);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000233DC_v103);

void func_000233F8(s32 arg0) {
    func_0001EF3C((Class_00043250 *)(arg0 - PAF_BASE_SIZE));
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023414);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023434);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023450);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002346C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002348C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000234A8);

void func_000234C4(s32 arg0) {
    func_0001F6B8(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000234E0);

void func_0002354C(s32 arg0) {
    func_0001F764(arg0 - PAF_BASE_SIZE);
}

void func_00023568(s32 arg0) {
    func_0001F76C(arg0 - PAF_BASE_SIZE);
}

void func_00023584(s32 arg0) {
    func_0001F774(arg0 - PAF_BASE_SIZE);
}

void func_000235A0(s32 arg0) {
    func_0001F77C(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000235BC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000235D8);

void func_000235F4(s32 arg0) {
    ((void (*)(s32))func_0001FA40)(arg0 - PAF_BASE_SIZE);
}

#if FW_VERSION == 100
s32 func_00023610(s32 arg0, s32 arg1) {
    return func_0001FA94(arg0 - PAF_BASE_SIZE, arg1);
}
#else
void func_00023610(s32 arg0) {
    func_0001FA94(arg0 - PAF_BASE_SIZE);
}
#endif

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002362C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023648);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023664);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023680);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002369C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000236B8);

void func_000236D4(s32 arg0) {
    func_0001FBEC(arg0 - PAF_BASE_SIZE);
}

void func_000236F0(s32 arg0) {
    func_0001FC08(arg0 - PAF_BASE_SIZE);
}

void func_0002370C(s32 arg0) {
    func_0001FC28(arg0 - PAF_BASE_SIZE);
}

void func_00023728_v103(s32 arg0) {
    func_0001FC48(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023744);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023760);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002377C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023798);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000237B4);

void func_000237D0(s32 arg0) {
    func_0001FEF8(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000237EC);

void func_00023808(s32 arg0) {
    func_0001FF40(arg0 - PAF_BASE_SIZE);
}

void func_00023824(s32 arg0) {
    func_0001FF48(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023840);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002385C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023878);

void func_00023894(s32 arg0) {
    func_00020118(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000238B0_v103);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000238CC);

void func_000238E8(s32 arg0) {
    func_000202F0(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023904_v103);

void func_00023924(s32 arg0) {
    func_00020300(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023940);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002395C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023978);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023994);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000239B0);

void func_000239CC(s32 arg0) {
    func_000205CC(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000239E8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023A04);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023A20);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023A3C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023A58);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002373C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000237CC_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023840);

void func_000238B4(s32 arg0) {
    func_0001DE04(arg0 - 0x3C);
}

void func_000238D0(s32 arg0) {
    func_0001DE60(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000238EC);

void func_0002390C(s32 arg0, s32 arg1) {
    func_0001DF20(arg0 - 0x3C, arg1);
}

void func_00023928(s32 arg0, s32 arg1) {
    func_0001DF80(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023944);

void func_00023964(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E044(arg0 - 0x3C, arg1, arg2);
}

void func_00023980(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E0B8(arg0 - 0x3C, arg1, arg2);
}

void func_0002399C(s32 arg0) {
    func_0001E12C(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000239B8);

void func_00023A24(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E234(arg0 - 0x3C, arg1, arg2);
}

void func_00023A40(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E2A8(arg0 - 0x3C, arg1, arg2);
}

void func_00023A5C(s32 arg0, s32 arg1, s32 arg2) {
    func_0001E31C(arg0 - 0x3C, arg1, arg2);
}

void func_00023A78(s32 arg0, s32 arg1) {
    func_0001E390(arg0 - 0x3C, arg1);
}

void func_00023A94(s32 arg0, s32 arg1) {
    func_0001E3F4(arg0 - 0x3C, arg1);
}

void func_00023AB0(s32 arg0, s32 arg1) {
    func_0001E458(arg0 - 0x3C, arg1);
}

void func_00023ACC(s32 arg0, s32 arg1) {
    func_0001E4BC(arg0 - 0x3C, arg1);
}

void func_00023AE8(s32 arg0, s32 arg1) {
    func_0001E520(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025D24);
#endif

#if FW_VERSION == 260
void func_00025D24(s32 arg0) {
    func_00022340(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023B04);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023B78);

void func_00023BEC(s32 arg0) {
    func_000214A8(arg0 - 0x3C);
}

void func_00023C08(s32 arg0) {
    func_0001EF3C((Class_00043250 *)(arg0 - 0x3C));
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023C24);

void func_00023C44(s32 arg0, s32 arg1) {
    func_0002185C(arg0 - 0x3C, arg1);
}

void func_00023C60(s32 arg0, s32 arg1) {
    func_000219D8(arg0 - 0x3C, arg1);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023C7C);

void func_00023C9C(s32 arg0, s32 arg1, s32 arg2) {
    func_00021BFC(arg0 - 0x3C, arg1, arg2);
}

void func_00023CB8(s32 arg0, s32 arg1, s32 arg2) {
    func_0001F590((Class_00043250 *)(arg0 - 0x3C), (s32 *)arg1, (s32 *)arg2);
}

void func_00023CD4(s32 arg0) {
    func_0001F6B8(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023CF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025F98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023D5C(s32 arg0) {
    func_0001F764(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023D5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023D78(s32 arg0) {
    func_0001F76C(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023D78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023D94(s32 arg0) {
    func_0001F774(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023D94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023DB0(s32 arg0) {
    func_0001F77C(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023DB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_00023DCC(s32 arg0, s32 arg1) {
    func_0002217C(arg0 - 0x3C, arg1);
}

void func_00023DE8(s32 arg0, s32 arg1) {
    func_00022294(arg0 - 0x3C, arg1);
}

void func_00023E04(s32 arg0) {
    ((void (*)(s32))func_0001FA40)(arg0 - 0x3C);
}

#if FW_VERSION == 100
s32 func_00023E20(s32 arg0, s32 arg1) {
    return func_0001FA94(arg0 - 0x3C, arg1);
}
#else
void func_00023E20(s32 arg0) {
    func_0001FA94(arg0 - 0x3C);
}
#endif

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023E3C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023E58);

void func_00023E74(s32 arg0) {
    func_0002258C(arg0 - 0x3C);
}

void func_00023E90(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    func_0001FB78(arg0 - 0x3C, arg1, arg2, arg3);
}

void func_00023EAC(s32 arg0, s32 arg1) {
    func_000225EC(arg0 - 0x3C, arg1);
}

void func_00023EC8(s32 arg0, s32 arg1) {
    func_0001FBD0(arg0 - 0x3C, arg1);
}

void func_00023EE4(s32 arg0) {
    func_0001FBEC(arg0 - 0x3C);
}

void func_00023F00(s32 arg0) {
    func_0001FC08(arg0 - 0x3C);
}

void func_00023F1C(s32 arg0) {
    func_0001FC28(arg0 - 0x3C);
}

void func_00023F38(s32 arg0) {
    func_0001FC48(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00023F54(s32 arg0, s32 arg1) {
    func_000226D0(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023F54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00023F70(s32 arg0, s32 arg1) {
    func_0001FD1C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023F70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00023F8C(s32 arg0, s32 arg1) {
    func_0001FD4C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 260
void func_00023F8C(s32 arg0, s32 arg1) {
    func_000226D0(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00023FA8(s32 arg0, s32 arg1) {
    func_000228E8(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 260
void func_00023FA8(s32 arg0, s32 arg1) {
    func_0001FD1C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00023FC4(s32 arg0, s32 arg1) {
    func_0001FEB0(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 260
void func_00023FC4(s32 arg0, s32 arg1) {
    func_0001FD4C(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00023FE0(s32 arg0) {
    func_0001FEF8(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023FE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00023FFC(s32 arg0, s32 arg1) {
    func_0001FF00(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 260
void func_00023FFC(s32 arg0, s32 arg1) {
    func_0001FEB0(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00024018(s32 arg0) {
    func_0001FF40(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024018);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00024034(s32 arg0) {
    func_0001FF48(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024034);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00024050(s32 arg0, s32 arg1, s32 arg2) {
    func_0001FF50(arg0 - 0x3C, arg1, arg2);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024050);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0002406C(s32 arg0, s32 arg1, s32 arg2) {
    func_00020004(arg0 - 0x3C, arg1, arg2);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002406C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00024088(s32 arg0, s32 arg1) {
    func_000200A4(arg0 - 0x3C, arg1);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024088);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000240A4(s32 arg0) {
    func_00020118(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000240A4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000240C0(s32 arg0, s32 arg1, s32 arg2) {
    func_00020120(arg0 - 0x3C, arg1, arg2);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000240C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000240DC(s32 arg0, s32 arg1, s32 arg2) {
    func_000201DC(arg0 - 0x3C, arg1, arg2);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000240DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000240F8(s32 arg0) {
    func_000202F0(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000240F8);

void func_00027344_v260(s32 arg0, s32 arg1, s32 arg2) {
    func_000201DC(arg0 - 0x3C, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027360);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024114);

void func_00024134(s32 arg0) {
    func_00020300(arg0 - PAF_BASE_SIZE);
}

void func_00024150(s32 arg0, s32 arg1) {
    func_00020308(arg0 - 0x3C, arg1);
}

void func_0002416C(s32 arg0, s32 arg1) {
    func_000203A0(arg0 - 0x3C, arg1);
}

void func_00024188(s32 arg0, s32 arg1) {
    func_00020438(arg0 - 0x3C, arg1);
}

void func_000241A4(s32 arg0, s32 arg1, s32 arg2) {
    func_00020534(arg0 - 0x3C, arg1, arg2);
}

void func_000241C0(s32 arg0, s32 arg1, s32 arg2) {
    func_00020578(arg0 - 0x3C, arg1, arg2);
}

void func_000241DC(s32 arg0) {
    func_000205CC(arg0 - 0x3C);
}

void func_000241F8(s32 arg0, s32 arg1) {
    func_00023090(arg0 - 0x3C, arg1);
}

void func_00024214(s32 arg0, s32 arg1) {
    func_00020634(arg0 - 0x3C, arg1);
}

void func_00024230(s32 arg0, s32 arg1) {
    func_000206DC(arg0 - 0x3C, arg1);
}

void func_0002424C(s32 arg0, s32 arg1) {
    func_00020758(arg0 - 0x3C, arg1);
}

void func_00024268(s32 arg0, s32 arg1, s32 arg2) {
    func_000234A0(arg0 - 0x40, arg1, arg2);
}
#endif

#if FW_VERSION < 271
Class_00043510::~Class_00043510() {
}

void func_000215D0(void) {

}
#endif

#if FW_VERSION == 260
s32 func_0002752C(void) {
    return 0;
}

s32 func_00027534(void) {
    return 0;
}
#endif

#if FW_VERSION < 271
s32 func_000215D8(void) {
    return 0;
}

s32 func_000215E0(void) {
    return 0;
}

s32 func_000215E8(void) {
    return 0;
}

s32 func_000215F0(void) {
    return 0;
}

s32 func_000215F8(void) {
    return 0;
}

s32 func_00021600(void) {
    return 0;
}

s32 func_00021608(void) {
    return 0;
}

s32 func_00021610(void) {
    return 0;
}

s32 func_00021618(void) {
    return 0;
}

s32 func_00021620(void) {
    return 0;
}

s32 func_00021628(void) {
    return 0;
}

s32 func_00021630(void) {
    return 0;
}

s32 func_00021638(void) {
    return 0;
}

s32 func_00021640(void) {
    return 0;
}

s32 func_00021648(void) {
    return 0;
}

s32 func_00021650(void) {
    return 0;
}

s32 func_00021658(void) {
    return 0;
}

s32 func_00021660(void) {
    return 0;
}

s32 func_00021668(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_00021670(s32 arg0) {
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00021670(s32 a) {
    return *(volatile s32 *)(a + 0x918);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023B54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000265BC);
#endif

#if FW_VERSION == 260
s32 func_000265BC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000265C4);
#endif

#if FW_VERSION == 260
s32 func_000265C4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024364);
#endif

#if FW_VERSION == 150 || FW_VERSION == 260
s32 func_00024364(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x99C + LAYOUT_260_P608));
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
void func_00021678(s32 arg0) {
    func_00024364(arg0 - 0x3C);
}
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 152) || FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021678);
#endif

#if FW_VERSION == 100
void func_00021678(s32 arg0) {
    func_00021670(arg0 - 0x38);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000265F0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026638);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F478D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F478D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F478D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026720);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000268DC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026CC4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026D30);
#endif

#if FW_VERSION == 260
s32 func_00026D30(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x198) = 0;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026D44);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026D60);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026D7C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026DB4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F4C0D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F4C0D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F4C0D0Ev);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026ED8);
#endif

#if FW_VERSION == 260
s32 func_00026ED8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026EE0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026FB0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026FC0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027344);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027370);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027428);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027444);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027460);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027498);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F510D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F510D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F510D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027570);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002761C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027628);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027A10);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027A3C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027AF0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027B0C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027B28);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027C00);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F560D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F560D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_0004F560D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027D78);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028060);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002807C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028098);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000280A4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002872C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000290F4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029434);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029788);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029894);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000299C0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029A78);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029CC8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029ECC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029EF0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029F6C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A0F8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A12C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A198);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A218);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A334);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A41C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A4B0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A640);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A6EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A774);
#endif

#if FW_VERSION == 260
s32 func_0002A774(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A77C);
#endif

#if FW_VERSION == 260
s32 func_0002A77C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A784);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A960);
#endif

#if FW_VERSION == 260
s32 func_0002A960(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A96C);
#endif

#if FW_VERSION == 260
s32 func_0002A96C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A978);
#endif

#if FW_VERSION == 260
s32 func_0002A978(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A984);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A9AC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A9D4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AAF8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ACA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ADBC);
#endif

#if FW_VERSION == 260
s32 func_0002ADBC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x84) = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ADC8);
#endif

#if FW_VERSION == 260
s32 func_0002ADC8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD20) = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ADD4);
#endif

#if FW_VERSION == 260
s32 func_0002ADD4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BE1C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BEC8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ADE0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B270);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B2FC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B3C0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B45C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B5FC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B7C4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B870);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B90C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B994);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C860);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BA2C_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BEF0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C264);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C6CC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C7D0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CC18);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CFCC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D394);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D780);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004EFF8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F028);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043510);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F450);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F478);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F4C0);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F510);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F560);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F5A8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F5B4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F5C0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F5CC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F5D8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F5E4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F5F0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F5FC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F604);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F610);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F618);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F620);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EC48);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D9E0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DD40);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E000);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E434);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E618);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E6DC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E8C4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ED60);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EE74);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F11C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F294);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F3D4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F6FC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F860);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F97C);
#endif

#if FW_VERSION == 260
void func_0002F97C(s32 arg0) {
    func_000290F4(arg0 - 0x7C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F998);
#endif

#if FW_VERSION == 260
void func_0002F998(s32 arg0) {
    func_000290F4(arg0 - 0x68);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F9B4);
#endif

#if FW_VERSION == 260
void func_0002F9B4(s32 arg0) {
    func_00029434(arg0 - 0x7C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F9D0);
#endif

#if FW_VERSION == 260
void func_0002F9D0(s32 arg0) {
    func_00029434(arg0 - 0x68);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F9EC);
#endif

#if FW_VERSION == 260
void func_0002F9EC(s32 arg0) {
    func_00029894(arg0 - 0x68);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FA08);
#endif

#if FW_VERSION == 260
void func_0002FA08(s32 arg0) {
    func_000299C0(arg0 - 0x7C);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FA24);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FA68);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FAA4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FB68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC34);
#endif

#if FW_VERSION == 260
void func_0002FC34(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC3C);
#endif

#if FW_VERSION == 260
s32 func_0002FC3C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC44);
#endif

#if FW_VERSION == 260
s32 func_0002FC44(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC4C);
#endif

#if FW_VERSION == 260
s32 func_0002FC4C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC54);
#endif

#if FW_VERSION == 260
s32 func_0002FC54(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC5C);
#endif

#if FW_VERSION == 260
s32 func_0002FC5C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC64);
#endif

#if FW_VERSION == 260
s32 func_0002FC64(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC6C);
#endif

#if FW_VERSION == 260
s32 func_0002FC6C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC74);
#endif

#if FW_VERSION == 260
s32 func_0002FC74(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC7C);
#endif

#if FW_VERSION == 260
s32 func_0002FC7C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC84);
#endif

#if FW_VERSION == 260
s32 func_0002FC84(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC8C);
#endif

#if FW_VERSION == 260
s32 func_0002FC8C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC94);
#endif

#if FW_VERSION == 260
s32 func_0002FC94(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FC9C);
#endif

#if FW_VERSION == 260
s32 func_0002FC9C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCA4);
#endif

#if FW_VERSION == 260
s32 func_0002FCA4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCAC);
#endif

#if FW_VERSION == 260
s32 func_0002FCAC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCB4);
#endif

#if FW_VERSION == 260
s32 func_0002FCB4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCBC);
#endif

#if FW_VERSION == 260
s32 func_0002FCBC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCC4);
#endif

#if FW_VERSION == 260
s32 func_0002FCC4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCCC);
#endif

#if FW_VERSION == 260
s32 func_0002FCCC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCD4);
#endif

#if FW_VERSION == 260
s32 func_0002FCD4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCDC);
#endif

#if FW_VERSION == 260
s32 func_0002FCDC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCE4);
#endif

#if FW_VERSION == 260
s32 func_0002FCE4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCEC);
#endif

#if FW_VERSION == 260
s32 func_0002FCEC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCF4);
#endif

#if FW_VERSION == 260
s32 func_0002FCF4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FCFC);
#endif

#if FW_VERSION == 260
s32 func_0002FCFC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FD04);
#endif

#if FW_VERSION == 260
s32 func_0002FD04(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FD0C);
#endif

#if FW_VERSION == 260
s32 func_0002FD0C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FD14);
#endif

#if FW_VERSION == 260
s32 func_0002FD14(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FD1C);
#endif

#if FW_VERSION == 260
s32 func_0002FD1C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FD24);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FDE0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FE9C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FF74);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003004C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003012C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030138);
#endif

#if FW_VERSION == 260
void func_00030138(void) {

}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030140);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000312A0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030378_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000303F8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030448);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003051C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030558);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030594);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003063C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000306A8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000306E0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000308E4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003096C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000309F0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030A74);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030AA8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030ADC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030B5C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000528C8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000528CC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000528D0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000528D4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000528D8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000528DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F648);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F708);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F790);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F798);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F7A4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F7B0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F7C0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F7CC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F7D8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F7E0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F7E4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F7EC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004F800);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030C1C);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00021A90(s32 *a0);
extern s32 D_00043658;
extern s32 D_00043748;

extern "C" void func_00021694(u8 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s1;
    u8 *var_s0;

    *(void **) arg0 = &D_00043748;
    var_s1 = 2;
    var_s0 = arg0 + 0x18;
    new ((void *) (arg0 + 0x10)) Class_00044158((const char *) &D_00043658);
    do {
        var_s1 -= 1;
        func_00025FC8((VecHeader *)var_s0);
        var_s0 += 0x40;
    } while (var_s1 != -1);
    *(s32 *) (arg0 + 8) = 0;
    temp_v0 = func_00021A54(arg0, arg1);
    *(s32 *) (arg0 + 4) = temp_v0;
    if (temp_v0 == 0) {
        func_00021A90((s32 *) arg0);
        func_00021BC0(arg0, 0);
        *(s32 *) (arg0 + 4) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021694);
#endif

#if FW_VERSION == 100
extern "C" void func_00021748(void *arg0_, s32 arg1) {
    u8 *arg0 = (u8 *)arg0_;
    s32 temp_v0;
    s32 var_s1;
    u8 *var_s0;

    *(void **) arg0 = &D_00043748;
    var_s1 = 2;
    var_s0 = arg0 + 0x18;
    new ((void *) (arg0 + 0x10)) Class_00044158((const char *) &D_00043658);
    do {
        var_s1 -= 1;
        func_00025FC8((VecHeader *)var_s0);
        var_s0 += 0x40;
    } while (var_s1 != -1);
    *(s32 *) (arg0 + 8) = 0;
    temp_v0 = func_00021A54(arg0, arg1);
    *(s32 *) (arg0 + 4) = temp_v0;
    if (temp_v0 == 0) {
        func_00021A90((s32 *) arg0);
        func_00021BC0(arg0, 0);
        *(s32 *) (arg0 + 4) = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021748);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023CE0);
#endif

#if FW_VERSION == 100
struct Sub2189C {
    ~Sub2189C() { func_00029C38((s32)this); }
};
struct Inner2189C {
    ~Inner2189C() { func_00024F10((M2C_UNK **)this); }
};
struct Elem2189C {
    u8 pad0[0x34];
    Inner2189C in;
    u8 pad35[0xB];
};
struct M10_2189C {
    u8 d[8];
    ~M10_2189C() { ((Class_00044158 *)this)->Class_00044158::~Class_00044158(); }
};
struct Obj2189C {
    void *vt;
    s32 unk4;
    Sub2189C *unk8;
    s32 unkC;
    M10_2189C m10;
    Elem2189C arr[3];
    ~Obj2189C() {
        vt = &D_00043748;
        if (unk8 != 0) {
            delete unk8;
            unk8 = 0;
        }
        func_00021A90((s32 *)this);
    }
};
extern "C" void func_000217FC(Obj2189C *a0) {
    a0->~Obj2189C();
    a0->vt = &D_000437B8;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" void func_0002189C(Obj2189C *a0) {
    a0->~Obj2189C();
    a0->vt = &D_000437B8;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002189C);
#endif

#if FW_VERSION == 100
extern "C" void func_0002193C(Obj2189C *a0) {
    a0->~Obj2189C();
    a0->vt = &D_000437B8;
    operator delete(a0);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002193C);
#endif

#if FW_VERSION == 100
class V219 {
public:
    virtual ~V219();
    s32 f4;
};
extern "C" void func_00021748(void *, s32);
extern "C" V219 *func_000219E4(s32 a) {
    V219 *t = (V219 *)operator new(0xD8);
    func_00021748(t, a);
    V219 *o = t;
    if (o) {
        if (o->f4 != 0) {
            delete o;
            o = 0;
        }
    }
    return o;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000219E4);
#endif

s32 func_00021A54(void *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_0002951C(arg1);
    var_v1 = 0;
    ((Mp4StreamCtx *)arg0)->demux = (void *)temp_v0;
    if (temp_v0 == 0) {
        var_v1 = ((Mp4StreamCtx *)arg0)->lastErr;
    }
    return var_v1;
}

#if FW_VERSION == 100
extern "C" s32 func_00021A90(s32 *a0);
s32 func_00021A90(s32 *a0) {
    s32 i;
    s32 r;
    for (i = 0; i < 3; i++) {
        r = func_00021B98((s32)a0, i);
        a0[1] = r;
        if (r != 0) {
            return a0[1];
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021A90);
#endif

void func_00021AEC(void *arg0, s32 *arg1) {
    func_000292F0((s32)((Mp4StreamCtx *)arg0)->demux, arg1);
}
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004320C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004321C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043250);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
#endif

#if FW_VERSION == 100
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043510);

#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043658);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043668);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004368C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000436B0);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000436D4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043704);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043728);
#endif

#if FW_VERSION < 201
s32 func_00021B08(s32 arg0, s32 *arg1) {
    *arg1 = sce_paf_private_atoi("0041");
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021B08);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021B3C(void *arg0, s32 *arg1) {
    func_00025B40(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC, arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021B3C);
#endif

#if FW_VERSION == 100
void func_00021B3C(void *arg0, s32 *arg1) {
    func_00025B40(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC, arg1);
}

extern const char D_00043734[0x14] = "0041";

extern "C" s32 func_00021B64(s32 arg0, s32 *arg1) {
    *arg1 = sce_paf_private_atoi(D_00043734);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021B64);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00046658);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000437B8);

#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00021B98(s32 arg0, s32 arg1) {
    func_00026004(arg0 + (arg1 * 0x5C) + 0x18);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021B98);
#endif

#if FW_VERSION == 100
s32 func_00021B98(s32 arg0, s32 arg1) {
    func_00026004(arg0 + (arg1 << 6) + 0x18);
    return 0;
}
#endif

#if FW_VERSION == 260
s32 func_00021B98(s32 arg0, s32 arg1) {
    func_00026004(arg0 + (arg1 * 0x60) + 0x18);
    return 0;
}
#endif

#if FW_VERSION < 271
s32 func_00021BC0(void *arg0, s32 arg1) {
    ((Mp4StreamCtx *)arg0)->trackIdx = arg1;
    return 0;
}

s32 func_00021BCC(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 6;
    if (arg1 < 3) {
        ((Mp4StreamCtx *)arg0)->trackIdx = arg1;
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 260
s32 func_00021BE8(void *arg0) {
    return M2C_FIELD(((Mp4StreamCtx *)arg0)->demux, s32 *, 0x11C);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021BE8);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_000238B0(s32, s32);
extern "C" s32 func_00026070(void *, s32, s32);
extern "C" s32 func_00021BF4(s32 *o, s32 n) {
    s32 m = n - 1;
    s32 r = func_000238B0((s32)o, m);
    o[1] = r;
    if (r != 0) return r;
    void *x = func_00024EC0((void *)(o[2] + 0x118), m);
    return func_00026070((void *)((s32)o + (o[3] << 6) + 0x18), m, (s32)x);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021BF4);
#endif

#if FW_VERSION == 100
struct Loc21 { u8 b[0x34]; Loc21() { func_00025FC8((VecHeader *)this); } ~Loc21() { func_00024F10((s32)this + 0x34); } };
extern "C" s32 func_00021C6C(s32 t, s32 n, u8 *x) {
    Loc21 o;
    n--;
    s32 r = func_00024EC0(*(s32 *)(t + 8) + 0x118, n);
    s32 q = func_00026070((s32)&o, n, r);
    *(s32 *)(t + 4) = q;
    if (q != 0) return q;
    q = ((s32 (*)(Loc21 *, u8 *))func_00026100)(&o, x);
    *(s32 *)(t + 4) = q;
    return q;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021C6C);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021D00(void *arg0) {
    ((Mp4StreamCtx *)arg0)->lastErr = ((s32 (*)(s32))func_00026100)((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021D00);
#endif

#if FW_VERSION == 100
void func_00021D00(void *arg0) {
    ((Mp4StreamCtx *)arg0)->lastErr = ((s32 (*)(s32))func_00026100)((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION == 260
void func_00021D00(void *arg0) {
    ((Mp4StreamCtx *)arg0)->lastErr = ((s32 (*)(s32))func_00026100)((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION < 271
s32 func_00021D38(s32 a, s32 b, s32 *c) { u8 buf[4]; s32 r = func_00021C6C(a, b, buf); *(s32 *)(a + 4) = r; if (r) return r; *c = buf[0]; return 0; }

#if FW_VERSION == 100
extern "C" s32 func_00021D88(s32 *a0, u32 *a1);
s32 func_00021D88(s32 *a0, u32 *a1) {
    u8 b[4];
    s32 r = ((s32 (*)(s32 *, u8 *))func_00021D00)(a0, b);
    a0[1] = r;
    if (r != 0) return r;
    *a1 = b[0];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021D88);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021DD8(void *arg0) {
    func_00026194((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021DD8);
#endif

#if FW_VERSION == 100
void func_00021DD8(void *arg0) {
    func_00026194((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION == 260
void func_00021DD8(void *arg0) {
    func_00026194((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00021E00(s32 t, s32 n) {
    Loc21 o;
    n--;
    s32 r = func_00024EC0(*(s32 *)(t + 8) + 0x118, n);
    s32 q = func_00026070((s32)&o, n, r);
    *(s32 *)(t + 4) = q;
    if (q != 0) return -1;
    return func_00026194((s32)&o);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021E00);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021E8C(void *arg0) {
    func_000261A0((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021E8C);
#endif

#if FW_VERSION == 100
void func_00021E8C(void *arg0, s32 arg1) {
    func_000261A0((s32 *) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1);
}
#endif

#if FW_VERSION == 260
void func_00021E8C(void *arg0) {
    func_000261A0((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021EB4(void *arg0) {
    func_00025CAC((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021EB4);
#endif

#if FW_VERSION == 100
void func_00021EB4(void *arg0) {
    func_00025CAC((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021EDC(void *arg0) {
    func_00025CB8((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021EDC);
#endif

#if FW_VERSION == 100
void func_00021EDC(void *arg0) {
    func_00025CB8((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021F04(void *arg0) {
    func_00025B5C((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021F04);
#endif

#if FW_VERSION == 100
void func_00021F04(void *arg0) {
    func_00025B5C((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021F2C(void *arg0) {
    func_00025B68((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021F2C);
#endif

#if FW_VERSION == 100
void func_00021F2C(void *arg0) {
    func_00025B68((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00021F54(s32 a0, s32 *a1, s32 *a2);
s32 func_00021F54(s32 a0, s32 *a1, s32 *a2) {
    s32 r = func_00025B5C(a0 + (*(s32 *)(a0 + 0xC) << 6) + 0x24);
    s32 t = *(s32 *)(a0 + 0xC);
    *a1 = r;
    *a2 = func_00025B68(a0 + (t << 6) + 0x24);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021F54);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021FC4(void *arg0) {
    func_00025CE4((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021FC4);
#endif

#if FW_VERSION == 100
void func_00021FC4(void *arg0) {
    func_00025CE4((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00021FEC(void *arg0, s32 arg1) {
    func_00025CF4((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC), arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00021FEC);
#endif

#if FW_VERSION == 100
void func_00021FEC(void *arg0, s32 arg1) {
    func_00025CF4((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC), arg1);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_000261F8(s32, void *, s32);
extern "C" s32 func_00022014(s32 *a0, s32 a1, s32 a2);
s32 func_00022014(s32 *a0, s32 a1, s32 a2) {
    s32 sp[12];
    func_00025670(sp);
    s32 r = func_000261F8((s32)a0 + (a0[3] << 6) + 0x18, sp, a1);
    a0[1] = r;
    if (r != 0) return r;
    return func_00025CF4((s32)sp, a2);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022014);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024628);
#endif

#if FW_VERSION == 100
void func_00022098(void *a) { func_00025CC4((char *)a + (M2C_FIELD(a, s32 *, 0xC) << 6) + 0x24); }
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000220C0(void *arg0) {
    func_00025CD4((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000220C0);
#endif

#if FW_VERSION == 100
void func_000220C0(void *arg0) {
    func_00025CD4((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000220E8(void *arg0) {
    func_000257E4((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000220E8);
#endif

#if FW_VERSION == 100
void func_000220E8(void *arg0, s32 arg1) {
    func_000257E4((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC), arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00022110(void *arg0, s32 arg1, s32 arg2) {
    func_00025788((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC), arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022110);
#endif

#if FW_VERSION == 100
void func_00022110(void *arg0, s32 arg1, s32 arg2) {
    func_00025788((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC), arg1, arg2);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00022138(s32 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_00022138(s32 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 sp[12];
    func_00025670(sp);
    s32 r = func_000261F8((s32)a0 + (a0[3] << 6) + 0x18, sp, a1);
    a0[1] = r;
    if (r != 0) return r;
    return func_00025D94((s32)sp, a2, a3, a4);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022138);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000221DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00025D94((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC), arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000221DC);
#endif

#if FW_VERSION == 100
void func_000221DC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00025D94((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC), arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000247C4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024888);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024950);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024A28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024FD4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025098);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025160);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025238);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002EBD0(void *, void *);
extern "C" s32 func_000228D8(u8 *, s32, s32);
struct S22204 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
};
extern "C" s32 func_00022204(s32 self_i, u32 id, void *dst) {
    S22204 *self = (S22204 *)self_i;
    u8 b1[0x10];
    u8 b2[0x10];
    u32 type;
    s32 r = func_0002EBD0(&id, &type);
    self->f4 = r;
    if (r != 0) return r;
    if ((type == 0x10) | (type == 0xA0)) {
        r = func_00022714((s32 *)self_i, id, b1);
        self->f4 = r;
        if (r != 0) return 6;
        sce_paf_private_memcpy(dst, &b1[1], 2);
    } else if (type == 0xB1) {
        r = func_000228D8((u8 *)self_i, id, (s32)b2);
        self->f4 = r;
        if (r != 0) return 6;
        sce_paf_private_memcpy(dst, &b2[1], 2);
    }
    return 0;
}

extern "C" s32 func_000222C8(s32 self_i, void *dst, s32 type) {
    S22204 *self = (S22204 *)self_i;
    u8 b1[0x10];
    u8 b2[0x10];
    if ((type == 0x10) | (type == 0xA0)) {
        s32 r = func_00026960(self_i + (self->fC << 6) + 0x38, (s32)b1);
        self->f4 = r;
        if (r != 0) return r;
        sce_paf_private_memcpy(dst, &b1[1], 2);
        return 0;
    }
    if (type == 0xB1) {
        s32 r = func_00026A6C(self_i + (self->fC << 6) + 0x40, (s32)b2);
        self->f4 = r;
        if (r != 0) return r;
        sce_paf_private_memcpy(dst, &b2[1], 2);
        return 0;
    }
    return 6;
}

#if FW_VERSION == 100
struct S_22380 {
    s32 w0;
    s32 w4;
};
extern "C" s32 func_00022978(u8 *, s32, s32, s32);

extern "C" s32 func_00022380(S_22380 *self, s32 a1, s32 a2, void *out) {
    u8 buf0[0x10];
    u8 buf1[0x10];
    s32 v20 = a2;
    s32 v24;
    s32 r = func_0002EBD0(&v20, &v24);
    self->w4 = r;
    if (r != 0) return r;
    if (v24 == 0x10 || v24 == 0xA0) {
        r = func_000227C4((s32 *) self, a1, v20, buf0);
        self->w4 = r;
        if (r != 0) return r;
        sce_paf_private_memcpy(out, buf0 + 1, 2);
        return 0;
    }
    if (v24 == 0xB1) {
        r = func_00022978((u8 *) self, a1, v20, (s32) buf1);
        self->w4 = r;
        if (r != 0) return r;
        sce_paf_private_memcpy(out, buf1 + 1, 2);
        return 0;
    }
    return 6;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022380);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022458(s32 *a0, u32 *a1);
s32 func_00022458(s32 *a0, u32 *a1) {
    u8 b[4];
    s32 r = ((s32 (*)(s32 *, u8 *))func_000226EC)(a0, b);
    a0[1] = r;
    if (r != 0) return r;
    *a1 = b[3];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022458);
#endif
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_000224A8(s32 *a0, s32 a1, s32 a2, u32 *a3);
s32 func_000224A8(s32 *a0, s32 a1, s32 a2, u32 *a3) {
    u8 b[4];
    s32 r = func_000227C4(a0, a1, a2, b);
    a0[1] = r;
    if (r != 0) return r;
    *a3 = b[3];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000224A8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000224F8(s32 *a0, s32 a1, u32 *a2);
s32 func_000224F8(s32 *a0, s32 a1, u32 *a2) {
    u8 b[4];
    s32 r = func_00022714(a0, a1, b);
    a0[1] = r;
    if (r != 0) return r;
    *a2 = b[3];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000224F8);
#endif
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022548);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00022548(void *arg0, s32 arg1) {
    func_00028614((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk18), arg1);
}
#endif

#if FW_VERSION == 100
void func_00022548(void *arg0, s32 arg1) {
    func_00026880((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk18), arg1);
}
#endif

#if FW_VERSION == 260
void func_00022548(void *arg0, s32 arg1) {
    func_00028614((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk18), arg1);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_0002EBD0(void *, void *);
extern "C" s32 func_00025A74(void *, s32, s32, s32);
extern "C" s32 func_00022570(u8 *a, s32 b, s32 c) {
    s32 tmp[4];
    s32 args[2];
    s32 r;
    args[0] = b;
    func_000267F4((s32)tmp);
    r = func_0002EBD0(&args[0], &args[1]);
    *(s32 *)(a + 4) = r;
    if (r) return r;
    if (args[1] != 0x1B) return 6;
    func_00025A74(a + *(s32 *)(a + 0xC) * 64 + 0x24, (s32)tmp, args[0], 0x1B);
    r = func_00026880((s32)tmp, c);
    *(s32 *)(a + 4) = r;
    if (r) return r;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022570);
#endif

#if FW_VERSION == 100
struct Buf_22610 {
    u8 f00[0xC];
    u8 f0C[0x10];
    u8 f1C[0x14];
    inline s32 set(void *t, s32 a, s32 b) { return func_00025A74(this, (s32)t, a, b); }
};

extern "C" s32 func_00022610(u8 *a, s32 b, s32 c, s32 d) {
    Buf_22610 buf;
    s32 tmp[4];
    s32 args[2];
    s32 r;
    args[0] = c;
    func_00025670(&buf);
    r = func_000261F8((s32)(a + (*(s32 *)(a + 0xC) << 6) + 0x18), &buf, b);
    *(s32 *)(a + 4) = r;
    if (r != 0) return r;
    func_000257E4((s32)&buf, args[0]);
    r = func_0002EBD0(&args[0], &args[1]);
    *(s32 *)(a + 4) = r;
    if (r != 0) return r;
    if (args[1] != 0x1B) return 2;
    func_000267F4((s32)tmp);
    buf.set(tmp, args[0], args[1]);
    return func_00026880((s32)buf.f0C, d);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022610);
#endif
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000226EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000226EC(void *arg0, s32 arg1) {
    func_0002870C((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk20), arg1);
}
#endif

#if FW_VERSION == 100
void func_000226EC(void *arg0, s32 arg1) {
    func_00026960((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk20), arg1);
}
#endif

#if FW_VERSION == 260
void func_000226EC(void *arg0, s32 arg1) {
    func_0002870C((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk20), arg1);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct Slot22714 { u8 d[0x40]; };
struct Obj22714 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad10[0x14];
    Slot22714 f24[1];
};

extern "C" s32 func_00022714(s32 *self_, s32 a1, u8 *a2) {
    Obj22714 *self = (Obj22714 *) self_;
    s32 sp0[4];
    s32 a1_copy = a1;
    s32 type;
    func_000268C4((s32) sp0);
    s32 r = func_0002EBD0(&a1_copy, &type);
    self->f4 = r;
    if (r != 0) {
        return r;
    }
    if (type == 0x10 || type == 0xA0) {
        func_00025A74(&self->f24[self->fC], (s32) sp0, a1_copy, type);
        r = func_00026960((s32) sp0, (s32) a2);
        self->f4 = r;
        if (r != 0) {
            return r;
        }
        return 0;
    }
    return 6;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022714);
#endif

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000227C4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024EB0);
#endif

#if FW_VERSION == 100
void func_000228B0(void *arg0, s32 arg1) {
    func_00026A6C((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk28), arg1);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_000228D8(u8 *a, s32 b, s32 c) {
    s32 tmp[4];
    s32 args[2];
    s32 r;
    args[0] = b;
    func_000269E0((s32)tmp);
    r = func_0002EBD0(&args[0], &args[1]);
    *(s32 *)(a + 4) = r;
    if (r) return r;
    if (args[1] != 0xB1) return 6;
    func_00025A74(a + *(s32 *)(a + 0xC) * 64 + 0x24, (s32)tmp, args[0], 0xB1);
    r = func_00026A6C((s32)tmp, c);
    *(s32 *)(a + 4) = r;
    if (r) return r;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000228D8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022978(u8 *a, s32 b, s32 c, s32 d) {
    Buf_22610 buf;
    s32 tmp[4];
    s32 args[2];
    s32 r;
    args[0] = c;
    func_00025670(&buf);
    r = func_000261F8((s32)(a + (*(s32 *)(a + 0xC) << 6) + 0x18), &buf, b);
    *(s32 *)(a + 4) = r;
    if (r != 0) return r;
    func_000257E4((s32)&buf, args[0]);
    r = func_0002EBD0(&args[0], &args[1]);
    *(s32 *)(a + 4) = r;
    if (r != 0) return r;
    if (args[1] != 0xB1) return 2;
    func_000269E0((s32)tmp);
    buf.set(tmp, args[0], args[1]);
    return func_00026A6C((s32)buf.f1C, d);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022978);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00022A54(void *arg0) {
    func_000254FC((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk30));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022A54);
#endif

#if FW_VERSION == 100
void func_00022A54(void *arg0) {
    func_000254FC((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk30));
}
#endif

#if FW_VERSION == 260
void func_00022A54(void *arg0) {
    func_000254FC((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk30));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032168);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct S22A7C {
    s32 w0;
    s32 err;
    s32 w8;
    s32 idx;
    s32 pad10[2];
    u8 items[1][0x40];
};

extern "C" s32 func_00022A7C(S22A7C *self, s32 a1, s32 a2) {
    u32 buf[12];
    s32 v34;
    func_00025670((s32)buf);
    self->err = func_000261F8((s32)&self->items[self->idx], buf, a2);
    if (self->err != 0) return 0;
    self->err = func_0002EBD0(&a1, &v34);
    if (self->err != 0) return 0;
    func_000257E4((s32)buf, a1);
    if (v34 == 0x1B) {
        return func_000254FC((s32)&buf[9]);
    }
    self->err = 6;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022A7C);
#endif

#if FW_VERSION == 100
s32 func_00022B38(s32 arg0, s32 arg1, s32 arg2) {
    if (func_00025518(arg0 + (*(s32 *) (arg0 + 0xC) << 6) + 0x48, arg1, (void *) arg2) != 0) {
        *(s32 *) arg2 = ((s32 (*)(void *)) func_00021EDC)((void *) arg0);
        *(s32 *) (arg2 + 4) = ((s32 (*)(void *)) func_000220C0)((void *) arg0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022B38);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000251D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000322F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000323D0);
#endif

#if FW_VERSION == 260
void func_000323D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000322F8(arg0, arg1, arg2 + arg3, arg4);
}
#endif

#if FW_VERSION == 100
void func_00022BA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00022B38(arg0, arg1 + arg2, arg3);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" void func_00022BC0(s32 arg0, u32 arg1, u32 arg2, s32 arg3) {
    u32 t = arg1;
    if (arg1 < arg2) t = 0;
    func_00022B38(arg0, t - arg2, arg3);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022BC0);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032418);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00022BF0(void *arg0, s32 arg1, s32 arg2) {
    func_000255B0((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk30), arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022BF0);
#endif

#if FW_VERSION == 100
void func_00022BF0(void *arg0, s32 arg1, s32 arg2) {
    func_000255B0((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk30), arg1, arg2);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025250);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025354);
#endif

#if FW_VERSION == 260
void func_00022BF0(void *arg0, s32 arg1, s32 arg2) {
    func_000255B0((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk30), arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032470);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025A60);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025B64);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Ch_22C18 { u8 d[0x40]; };
struct S_22C18 {
    u8 pad0[0xC];
    s32 idx;
    u8 pad10[0x38];
    Ch_22C18 ch[1];
};
extern "C" s32 func_00022C18(S_22C18 *self, u32 a1, s32 *out) {
    u32 tmp[4];
    func_00022B38((s32) self, 0, (s32) tmp);
    if (tmp[1] >= a1) {
        *out = 0;
        return 6;
    }
    *out = func_000254FC((s32) &self->ch[self->idx]) - 1;
    for (s32 i = 0; i < func_000254FC((s32) &self->ch[self->idx]); i++) {
        ((s32 (*)(void *, s32, u32 *)) func_00025518)(&self->ch[self->idx], i, tmp);
        if (a1 < tmp[1]) {
            if (i <= 0) {
                return 6;
            }
            *out = i - 1;
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022C18);
#endif

extern "C" s32 func_00022D64(s32, s32, s32, s32, s32);
extern "C" void func_00022D00(s32 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v0, v4;
    register s32 *vt __asm__("$3") = (s32 *)*a0; /* stand-in */
    ((void (*)(s32 *, s32, s32 *, s32 *))vt[0x24 / 4])(a0, a1, &v0, &v4);
    func_00022D64((s32)a0, v0, a2, v4, a3);
}
#endif

#if FW_VERSION == 100
struct Sub22D64 {
    u8 pad0[0x24];
    u8 m24[0xC];
};
struct Out22D64 {
    u32 w0, w4;
    u32 w8, wC;
};
struct Obj22D64 {
    s32 w0;
    s32 err;
    s32 w8;
    s32 idx;
    s32 w10, w14;
    u8 arr18[8][0x40];
};

extern "C" s32 func_00022D64(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    Obj22D64 *self = (Obj22D64 *)a0;
    u32 target = (u32)a3;
    s32 *out = (s32 *)a4;
    Sub22D64 sub;
    Out22D64 tmp;
    s32 v40 = a2;
    s32 v44;
    func_00025670(&sub);
    s32 r = func_000261F8((s32)self->arr18[self->idx], &sub, a1);
    self->err = r;
    if (r != 0) return r;
    r = func_0002EBD0(&v40, &v44);
    self->err = r;
    if (r != 0) return r;
    r = func_000257E4((s32)&sub, v40);
    self->err = r;
    if (r != 0) return r;
    if (v44 != 0x1B) return 6;
    func_00022B38((s32)self, 0, (s32)&tmp);
    if (tmp.w4 >= target) {
        *out = 0;
        return 6;
    }
    *out = func_000254FC((s32)&sub.m24) - 1;
    for (s32 i = 0; i < func_000254FC((s32)&sub.m24) - 1; i++) {
        func_00025518((s32)&sub.m24, i, &tmp);
        if (target < tmp.w4) {
            if (i <= 0) return 6;
            *out = i - 1;
            break;
        }
    }
    return 0;
}
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022D64);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00022EC4(void *arg0, s32 arg1) {
    func_000266A4((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022EC4);
#endif

#if FW_VERSION == 100
void func_00022EC4(void *arg0, s32 arg1) {
    func_000266A4((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1);
}
#endif

#if FW_VERSION == 260
void func_00022EC4(void *arg0, s32 arg1) {
    func_000266A4((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00022EEC(s32 t, s32 x, s32 n) {
    Loc21 o;
    n--;
    s32 r = func_00024EC0(*(s32 *)(t + 8) + 0x118, n);
    s32 q = func_00026070((s32)&o, n, r);
    *(s32 *)(t + 4) = q;
    if (q != 0) return q;
    q = func_000266A4((s32)&o, x);
    *(s32 *)(t + 4) = q;
    return q;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022EEC);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032A50);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00022F80(s32 *a0, s32 a1, s32 a2);
s32 func_00022F80(s32 *a0, s32 a1, s32 a2) {
    s32 b[2];
    s32 r = func_000251F0((s32)a0 + (a0[3] << 6) + 0x4C, a1 - 1, &b[0], &b[1]);
    a0[1] = r;
    if (r != 0) return r;
    return ((s32 (*)(s32 *, s32, s32, s32))(*(s32 **)(*a0 + 0x28)))(a0, b[0], b[1], a2);
}
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00022F80);
#endif

#if FW_VERSION == 100
s32 func_00023000(s32 a0, s32 a1, s32 a2) {
    s32 v;
    *(s32 *)(a0 + 4) = v = ((s32 (*)(s32, s32, s32))func_000251F0)(a0 + (*(s32 *)(a0 + 0xC) << 6) + 0x4C, a1 - 1, a2);
    if (v != 0) return v;
    return 0;
}
#elif FW_VERSION < 152 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023000);
#endif

#if FW_VERSION == 152
void func_00023000(void *arg0, s32 arg1, s32 arg2) {
    ((Mp4StreamCtx *)arg0)->lastErr = func_000251F0((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk34), arg1 - 1, arg2);
}
#endif

#if FW_VERSION == 260
void func_00023000(void *arg0, s32 arg1, s32 arg2) {
    ((Mp4StreamCtx *)arg0)->lastErr = func_000251F0((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk38), arg1 - 1, arg2);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
class O2304C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual s32 v9(s32, s32 *, s32 *);
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual s32 v13(s32, s32 *, s32 *);
    s32 w4;
};
extern "C" s32 func_000231D0(void *, s32, s32, s32, s32);
extern "C" s32 func_0002304C(O2304C *o, s32 a, s32 b, s32 c) {
    s32 x, y;
    s32 r = o->v9(a, &x, &y);
    o->w4 = r;
    if (r != 0) return r;
    return func_000231D0(o, x, y, b, c);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002304C);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025744);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032C5C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032D90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025F54);
#endif

#if FW_VERSION == 100
struct Pair230C8 { u32 a; u32 b; };
struct Ch230C8 {
    u8 pad0[0xC];
    u8 subC[0x24];
    u8 sub30[0x10];
};
struct Obj230C8 {
    s32 w0, w4, w8;
    long idx;
    u8 pad10[8];
    Ch230C8 ch[1];
};
extern "C" s32 func_000230C8(void *a0, u32 target, void *a2) {
    Obj230C8 *self = (Obj230C8 *)a0;
    Pair230C8 *out = (Pair230C8 *)a2;
    func_00025518((s32)self->ch[self->idx].sub30, 0, out);
    if (out->b < target) {
        bool found = false;
        for (s32 i = 1; i < func_000254FC((s32)self->ch[self->idx].sub30); i++) {
            Pair230C8 tmp;
            func_00025518((s32)self->ch[self->idx].sub30, i, &tmp);
            if (target < tmp.b) {
                found = true;
                break;
            }
            *out = tmp;
        }
        if (!found) {
            out->b = func_00025CD4((s32)self->ch[self->idx].subC);
            out->a = func_00025CB8((s32)self->ch[self->idx].subC);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct Obj231D0 {
    s32 w0;
    s32 err;
    s32 w8;
    s32 idx;
    u8 pad10[8];
    u8 ch[1][0x40];
};
extern "C" s32 func_000231D0(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    Obj231D0 *self = (Obj231D0 *)a0;
    u8 buf[0x30];
    s32 id = a3;
    s32 type;
    func_00025670(buf);
    s32 ret = func_000261F8((s32)&self->ch[self->idx], buf, a1);
    self->err = ret;
    if (ret != 0) return ret;
    ret = func_0002EBD0(&id, &type);
    self->err = ret;
    if (ret != 0) return ret;
    ret = func_000257E4((s32)buf, id);
    self->err = ret;
    if (ret != 0) return ret;
    if (__builtin_expect(type == 0x1B, 0)) {
        return func_000230C8(self, a2, (void *)a4);
    }
    self->err = 6;
    return 6;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000231D0);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025964);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000330AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026174);
#endif

#if FW_VERSION == 100
struct Ent232B8 { u8 pad[0x28]; u32 w28; u32 w2C; u32 w30; };
struct Obj232B8 {
    s32 w0;
    s32 err;
    s32 w8;
    s32 idx;
    u8 pad10[8];
    u8 ch[1][0x40];
};
extern "C" s32 func_00026114(s32 *, s32);

extern "C" s32 func_000232B8(void *a0, u32 target, s32 *outIdx, u32 *outTime) {
    Obj232B8 *self = (Obj232B8 *)a0;
    u32 acc = 0;
    s32 i = 0;
    self->err = func_00026738(&self->ch[self->idx], target);
    if (self->err != 0) {
        s32 last = func_00026194((s32)&self->ch[self->idx]) - 1;
        *outIdx = last;
        *outTime = ((Ent232B8 *)func_00026114((s32 *)&self->ch[self->idx], last))->w30;
        return 0;
    }
    for (; i < func_00026194((s32)&self->ch[self->idx]); i++) {
        Ent232B8 *e = (Ent232B8 *)func_00026114((s32 *)&self->ch[self->idx], i);
        u32 end = e->w30;
        u32 start = e->w28;
        u32 next = acc + (end - start);
        if (target < next) {
            *outIdx = i;
            *outTime = (target - acc) + start;
            return 0;
        }
        acc = next;
    }
    return 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00026114(s32 *, s32);

extern "C" s32 func_000233DC(u8 *self, s32 n, s32 base, s32 *out) {
    s32 sum = 0;
    s32 r = ((s32 (*)(s32, s32)) func_00026164)((s32) (self + (*(s32 *) (self + 0xC) << 6) + 0x18), n);
    *(s32 *) (self + 4) = r;
    if (r != 0) return r;
    for (s32 i = 0; i < n; i++) {
        s32 *e = (s32 *) func_00026114((s32 *) (self + (*(s32 *) (self + 0xC) << 6) + 0x18), i);
        sum += e[0xC] - e[0xA];
    }
    s32 *e = (s32 *) func_00026114((s32 *) (self + (*(s32 *) (self + 0xC) << 6) + 0x18), n);
    *out = sum + base - e[0xA];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000233DC);
#endif
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct V234 { int pad[10]; int (*f28)(void *, int, int, int); };
struct O234 { V234 *vt; int unk4; int pad8; int unkC; };
extern "C" s32 func_000234C0(O234 *a0, s32 a1, s32 a2);
s32 func_000234C0(O234 *a0, s32 a1, s32 a2) {
    s32 sp0;
    s32 sp4;
    s32 r = func_00025764((s32 *)((s32)a0 + (a0->unkC << 6) + 0x24), &sp0, &sp4);
    a0->unk4 = r;
    if (r != 0) return r;
    return a0->vt->f28(a0, sp0, a1, a2);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000234C0);
#endif
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00023548(O2304C *o, s32 a, s32 b, s32 c) {
    s32 x, y;
    s32 r = o->v13(a, &x, &y);
    o->w4 = r;
    if (r != 0) return r;
    return func_000231D0(o, x, y, b, c);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023548);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025C48);

void func_000235C4(void *arg0) {
    func_000251C8(&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk34);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000235C4);
#endif

#if FW_VERSION == 100
void func_000235C4(void *arg0) {
    func_000251C8(&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk34);
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_000235EC(s32 t, s32 n) {
    Loc21 o;
    n--;
    s32 r = func_00024EC0(*(s32 *)(t + 8) + 0x118, n);
    s32 q = func_00026070((s32)&o, n, r);
    *(s32 *)(t + 4) = q;
    if (q != 0) return -1;
    return func_000251C8((u8 *)&o + 0x34);
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000235EC);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00023684(void *arg0, s32 arg1, s32 arg2) {
    func_00025248((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk34), arg1 - 1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023684);
#endif

#if FW_VERSION == 100
void func_00023684(void *arg0, s32 arg1, s32 arg2) {
    func_00025248((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk34), arg1 - 1, arg2);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025DD0);
#endif

#if FW_VERSION == 260
void func_00023684(void *arg0, s32 arg1, s32 arg2) {
    func_00025248((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk38), arg1 - 1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000265E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000265E0(void *arg0, s32 arg1) {
    func_00026E30((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk34), arg1 - 1);
}
#endif

#if FW_VERSION == 260
void func_000265E0(void *arg0, s32 arg1) {
    func_00026E30((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk38), arg1 - 1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000236B0(void *arg0) {
    func_000267E8(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk48);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000236B0);
#endif

#if FW_VERSION == 100
void func_000236B0(void *arg0) {
    func_000262E4((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]));
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000236D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000236D8(void *arg0, s32 arg1) {
    func_000281F8((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk48), arg1);
}
#endif

#if FW_VERSION == 100
void func_000236D8(void *arg0, s32 arg1) {
    func_000262F0((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1);
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023700);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023700(void *arg0, s32 arg1, s32 arg2) {
    func_00028268((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk48), arg1, arg2);
}
#endif

#if FW_VERSION == 100
void func_00023700(void *arg0, s32 arg1, s32 arg2) {
    func_00026370((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1, arg2);
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023728);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023728(void *arg0, s32 arg1, s32 arg2) {
    func_00028320((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk48), arg1, arg2);
}
#endif

#if FW_VERSION == 100
void func_00023728(void *arg0, s32 arg1, s32 arg2) {
    func_00026438((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1, arg2);
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023750);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023750(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00028394((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk48), arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 100
void func_00023750(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_000264A4((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1, arg2, arg3);
}
#endif

#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023778);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00023778(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00028468((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk48), arg1, arg2, arg3, arg4);
}
#endif

#if FW_VERSION == 100
void func_00023778(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0002657C((s32) (&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]), arg1, arg2, arg3, arg4);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025F24);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026734);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00026734(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00028198((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk48), arg1);
    return temp_v0 + ((u32) ~temp_v0 >> 0x1F);
}
#endif

#if FW_VERSION == 260
s32 func_00026734(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00028198((s32) (((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk4C), arg1);
    return temp_v0 + ((u32) ~temp_v0 >> 0x1F);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000237A0(void *arg0) {
    return func_000260F8(&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]) + 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000237A0);
#endif

#if FW_VERSION == 100
s32 func_000237A0(void *arg0) {
    return func_000260F8(&((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx]) + 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000237CC(void *arg0) {
    func_00025E54(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000237CC);
#endif

#if FW_VERSION == 100
void func_000237CC(void *arg0) {
    func_00025E54(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unkC);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000237F4(void *arg0, s32 arg1) {
    s32 var_v1;

    if (arg1 != 0x1B) {
        if (((arg1 == 0x10) | (arg1 == 0xA0)) == 0) {
            var_v1 = 0;
            if (arg1 == 0xB1) {
                var_v1 = func_000269EC(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk28);
            }
        } else {
            var_v1 = func_000268D0(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk20);
        }
    } else {
        var_v1 = func_00026878(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk18);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000237F4);
#endif

#if FW_VERSION == 100
s32 func_000237F4(void *arg0, s32 arg1) {
    s32 var_v1;

    if (arg1 != 0x1B) {
        if (((arg1 == 0x10) | (arg1 == 0xA0)) == 0) {
            var_v1 = 0;
            if (arg1 == 0xB1) {
                var_v1 = func_000269EC(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk28);
            }
        } else {
            var_v1 = func_000268D0(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk20);
        }
    } else {
        var_v1 = func_00026878(((Mp4StreamCtx *)arg0)->tracks[((Mp4StreamCtx *)arg0)->trackIdx].unk18);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 271
void func_00023890(s32 arg0, s32 arg1, s32 arg2) {
    func_0002549C(arg1, arg2);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000238B0(s32 arg0, s32 arg1) {
    if (arg1 < *(s32 *) (*(s32 *) (arg0 + 8) + 0x11C)) {
        if (arg1 >= 0) {
            return 0;
        }
    }
    *(s32 *) (arg0 + 4) = 6;
    return 6;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000238B0);
#endif

#if FW_VERSION < 271
s32 func_000238E4(s32 arg0) {
    func_0002C600(arg0 + 0x10);
    return 0;
}

s32 func_00023904(s32 arg0) {
    func_0002C61C(arg0 + 0x10);
    return 0;
}
#endif

#if FW_VERSION == 100
struct Ent24B6C {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
};

struct Obj24738 {
    virtual void v0();
    virtual void v4();
    virtual s32 v8();
    virtual void v0C(s32);
    virtual s32 v10();
    virtual s32 v14(s32);
    virtual s32 v18(s32);
    virtual s32 v1C(s32 *);
    virtual s32 v20(s32 *, s32);
    virtual s32 v24(s32, long *, long *);
    virtual s32 v28(long, long, s32 *);
    virtual s32 v2C(s32, s32 *);
    virtual s32 v30(s32, s32 *);
    virtual s32 v34(s32, long *, long *);
    virtual s32 v38();
    virtual s32 v3C(s32);
    virtual s32 v40(s32, void *);
    virtual s32 v44();
    virtual s32 v48(s32);
    virtual void v4C();
    virtual s32 v50(s32, Ent24B6C **);
    virtual s32 v54(s32, s32, Ent24B6C **);
    virtual void v58();
    virtual s32 v5C();
    virtual void v60();
    s32 err;
};

extern "C" s32 func_00023924(s32 arg0) {
    Obj24738 *self = (Obj24738 *) arg0;
    s32 s0;
    s32 s4;
    s32 s8;
    s32 sC;
    s32 s10;
    s32 s14;
    s32 s18;
    s32 s1C;
    s32 s20;

    self->v5C();
    self->err = ((s32 (*)(void *, s32 *)) func_00021AEC)(self, &s0);
    if (self->err != 0) {
        self->v60();
        return 10;
    }
    self->v60();
    self->v5C();
    self->err = func_00021B08((s32) self, &s4);
    if (self->err != 0) {
        self->v60();
        return 10;
    }
    self->v60();
    for (s32 i = 1; i <= self->v8(); i++) {
        self->v0C(i);
        if (self->v1C(&s8) != 0) {
            return 10;
        }
        if (self->v20(&sC, i) != 0) {
            return 10;
        }
        if (s8 != sC) {
            return 10;
        }
        s32 cnt = self->v10();
        if (cnt != self->v14(i)) {
            return 10;
        }
        for (s32 j = 0; j < cnt; j++) {
            self->v18(j);
            func_00021B3C(self, &s10);
            func_00021B64(self, &s14);
            self->err = func_00021F54(self, &s18, &s1C);
            if (self->err != 0) {
                return 10;
            }
            if (s18 != ((s32 (*)(void *)) func_00021F04)(self) &&
                s1C != ((s32 (*)(void *)) func_00021F2C)(self)) {
                return 10;
            }
            ((s32 (*)(void *)) func_00021FC4)(self);
            s32 n = ((s32 (*)(void *)) func_00021FC4)(self);
            s32 sum = ((s32 (*)(void *, s32, s32)) func_00022014)(self, j, 0x1B);
            sum += ((s32 (*)(void *, s32)) func_00021FEC)(self, 0x10);
            sum += ((s32 (*)(void *, s32)) func_00021FEC)(self, 0xA0);
            sum += ((s32 (*)(void *, s32, s32)) func_00022014)(self, j, 0xB1);
            if (n != sum) {
                return 10;
            }
            for (s32 k = 0; k < ((s32 (*)(void *, s32)) func_00021FEC)(self, 0x1B); k++) {
                ((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(self, 0x1B, 0, &s20);
                func_000220E8(self, s20);
                for (s32 m = 0; m < ((s32 (*)(void *, s32)) func_00021FEC)(self, 0xA0); m++) {
                    if (((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(self, 0xA0, 0, &s20) != 0) {
                        func_000220E8(self, s20);
                    }
                }
                for (s32 m = 0; m < ((s32 (*)(void *, s32)) func_00021FEC)(self, 0x10); m++) {
                    if (((s32 (*)(void *, s32, s32, s32 *)) func_000221DC)(self, 0x10, 0, &s20) != 0) {
                        func_000220E8(self, s20);
                    }
                }
            }
        }
    }
    return 0;
}

#if FW_VERSION == 100
struct V23C74 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3(s32); /* +0xC */
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 v7(void *); /* +0x1C */
};

extern "C" s32 func_00023C74(V23C74 *self) {
    u8 buf[16];
    for (s32 i = 0; i < 3; i++) {
        func_00021BC0((s32)self, i);
        self->v3((i % 2) + 1);
        if (self->v7(buf) != 0) return 10;
    }
    for (s32 i = 0; i < 3; i++) {
        func_00021BC0((s32)self, i);
        if (self->v7(buf) != 0) return 10;
    }
    for (s32 i = 2; i >= 0; i--) {
        func_00021BC0((s32)self, i);
        if (self->v7(buf) != 0) return 10;
    }
    for (s32 i = 2; i >= 0; i--) {
        func_00021BC0((s32)self, i);
        if (self->v3(0) != 0) {
            self->v3(1);
        }
        if (self->v7(buf) != 0) return 10;
    }
    for (s32 i = 2; i >= 0; i--) {
        func_00021BC0((s32)self, i);
        if (self->v7(buf) != 0) return 10;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023C74);
#endif

#if FW_VERSION == 100
struct S_23E24 {
    virtual int v0(); virtual int v1(); virtual int v2();
    virtual int vC(s32);
    virtual int v4(); virtual int v5();
    virtual int v18(s32);
};

extern "C" s32 func_00023E24(S_23E24 *self) {
    u8 buf0[0x10];
    u8 buf1[0x10];
    self->vC(1);
    self->v18(0);
    func_000220E8((s32) self, 0xE000);
    func_000220E8((s32) self, 0xBD00);
    func_000220E8((s32) self, 0xBD80);
    func_000228B0((s32) self, (s32) buf0);
    func_000228D8((s32) self, 0xBD80, (s32) buf0);
    func_00022978((u8 *) self, 0, 0xBD80, (s32) buf0);
    func_00022204((s32) self, 0xBD80, (s32) buf1);
    func_000222C8((s32) self, (s32) buf1, 0xB1);
    func_00022380((S_22380 *) self, 0, 0xBD80, buf1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023E24);
#endif

#if FW_VERSION == 100
struct V23F00 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(s32); /* +0xC */
    virtual void v4();
    virtual void v5();
    virtual void v6(s32); /* +0x18 */
};
struct S10_23F00 { u8 b[16]; };

extern "C" s32 func_00023F00(s32 a0) {
    V23F00 *self = (V23F00 *)a0;
    S10_23F00 s0, s10, s20;
    u32 s30;
    self->v3(1);
    self->v6(0);
    func_000220E8((void *)self, 0xE000);
    func_000220E8((void *)self, 0xBD00);
    func_00022548((void *)self, (s32)&s10);
    func_000226EC((void *)self, (s32)&s20);
    func_00022570((s32)self, 0xE000, (s32)&s10);
    func_00022714((s32 *)self, 0xBD00, s20.b);
    func_00022610((s32)self, 0, 0xE000, (s32)&s10);
    func_00022610((s32)self, 1, 0xE000, (s32)&s10);
    func_000227C4((s32 *)self, 0, 0xBD00, s20.b);
    func_000227C4((s32 *)self, 1, 0xBD00, s20.b);
    func_00022204((s32)self, 0xBD00, &s0);
    func_000222C8((s32)self, &s0, 0xA0);
    func_00022380((S_22380 *)self, 0, 0xBD, &s0);
    func_000224F8((s32 *)self, 0xBD00, &s30);
    func_000224A8((s32 *)self, 0, 0xBD00, &s30);
    func_00022458((s32 *)self, &s30);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00023F00);
#endif

#if FW_VERSION == 100
struct VObj24064 { virtual s32 v0(); virtual s32 v1(); virtual s32 v2(); virtual s32 v3(s32); };
typedef s32 (*Fn21D00)(VObj24064 *, s32 *);
extern "C" s32 func_00024064(VObj24064 *o) {
    s32 a, b, c;
    s32 i;
    for (i = 1; i <= o->v2(); i++) {
        o->v3(i);
        ((Fn21D00)func_00021D00)(o, &a);
        func_00021C6C((s32)o, i, (u8 *)&a);
        func_00021D38((s32)o, i, &b);
        func_00021D88((s32 *)o, (u32 *)&c);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024064);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00024104(Obj24738 *self) {
    u8 buf0[0x10];
    s32 out10;
    s32 out14;

    self->v0C(1);
    self->v18(0);
    func_000220E8(self, 0xE000);
    func_00022B38(self, 0, (s32) buf0);
    func_00022B38(self, ((u32 (*)(void *)) func_00022A54)(self) >> 1, (s32) buf0);
    func_00022B38(self, ((s32 (*)(void *)) func_00022A54)(self) - 1, (s32) buf0);
    func_00022B38(self, ((s32 (*)(void *)) func_00022A54)(self), (s32) buf0);
    func_00022BA0((s32) self, 0, 0, (s32) buf0);
    func_00022BA0((s32) self, 0, 1, (s32) buf0);
    func_00022BA0((s32) self, 0, 2, (s32) buf0);
    ((s32 (*)(void *, s32, s32, void *)) func_00022BC0)(self, ((s32 (*)(void *)) func_00022A54)(self) - 1, 0, buf0);
    ((s32 (*)(void *, s32, s32, void *)) func_00022BC0)(self, ((s32 (*)(void *)) func_00022A54)(self) - 1, 1, buf0);
    ((s32 (*)(void *, s32, s32, void *)) func_00022BC0)(self, ((s32 (*)(void *)) func_00022A54)(self) - 1, 2, buf0);
    func_00022BF0(self, 4, (s32) &out10);
    func_00022BF0(self, 5, (s32) &out10);
    func_00022BF0(self, 6, (s32) &out10);
    func_00022C18((S_22C18 *) self, 0x15F90, &out14);
    func_00022C18((S_22C18 *) self, 0x15F91, &out14);
    func_00022C18((S_22C18 *) self, 0x14C08, &out14);
    func_00022C18((S_22C18 *) self, 0x29D591, &out14);
    func_00022C18((S_22C18 *) self, 0x2DC6C0, &out14);
    func_00022C18((S_22C18 *) self, 0x15F90, &out14);
    func_00022D64((s32) self, 0, 0xE000, 0x15F90, (s32) &out14);
    func_00022D64((s32) self, 0, 0xE000, 0x15F91, (s32) &out14);
    func_00022D64((s32) self, 0, 0xE000, 0x14C08, (s32) &out14);
    func_00022D64((s32) self, 0, 0xE000, 0x29D591, (s32) &out14);
    func_00022D64((s32) self, 0, 0xE000, 0x2DC6C0, (s32) &out14);
    func_00022D64((s32) self, 0, 0xBD00, 0x15F90, (s32) &out14);
    func_00022D00((s32 *) self, 0, 0xE000, (s32) &out14);
    func_00022D00((s32 *) self, 1, 0xE000, (s32) &out14);
    func_00022D00((s32 *) self, 0x287601, 0xE000, (s32) &out14);
    func_00022D00((s32 *) self, 0x2932E0, 0xE000, (s32) &out14);
    func_00022D00((s32 *) self, 0x15F90, 0xBD00, (s32) &out14);
    return 0;
}

extern "C" s32 func_00024414(Obj24738 *self) {
    u8 buf0[0x10];
    s32 a10;
    s32 a14;
    long a18;
    long a1C;
    s32 a20;
    s32 a24;

    func_00021BC0(self, 2);
    for (s32 i = 1; i <= self->v8(); i++) {
        self->v0C(i);
        self->v18(0);
        self->err = self->v1C(&a10);
        if (self->err != 0) {
            return 10;
        }
        self->err = self->v20(&a14, i);
        if (self->err != 0) {
            return 10;
        }
        if (a10 != a14) {
            return 10;
        }
        self->err = self->v24(0, &a18, &a1C);
        if (self->err != 0) {
            return 10;
        }
        self->err = self->v24(0xBFFEAA, &a18, &a1C);
        if (self->err != 0) {
            return 10;
        }
        self->err = self->v24(a10, &a18, &a1C);
        if (self->err != 0) {
            return 10;
        }
        self->err = self->v24(a10 + 1, &a18, &a1C);
        if (self->err != 0) {
            return 10;
        }
        self->err = self->v28(0, ((s32 (*)(void *)) func_00021F04)(self), &a20);
        if (self->err != 0) {
            return 10;
        }
        self->err = self->v2C(((s32 (*)(void *)) func_00021F04)(self), &a24);
        if (self->err != 0) {
            return 10;
        }
        if (a20 != a24) {
            return 10;
        }
        self->err = self->v28(0, ((s32 (*)(void *)) func_00021F2C)(self), &a20);
        if (self->err != 0) {
            return 10;
        }
        self->err = self->v2C(((s32 (*)(void *)) func_00021F2C)(self), &a24);
        if (self->err != 0) {
            return 10;
        }
        self->v0C(0);
        self->v18(0);
        func_000220E8(self, 0xE000);
        func_000230C8((O2304C *) self, ((s32 (*)(void *)) func_00021F04)(self), (s32) buf0);
        func_000231D0((O2304C *) self, 0x15F90, ((s32 (*)(void *)) func_00021F04)(self), 0xE000, (s32) buf0);
        func_0002304C((O2304C *) self, 0, 0xE000, (s32) buf0);
        self->err = self->v30(1, &a20);
        self->err = self->v34(1, &a18, &a1C);
        self->v28(a18, a1C, &a20);
    }
    return 0;
}

extern "C" s32 func_00024738(Obj24738 *self) {
    u8 buf0[0x10];
    s32 x;

    func_00021BC0(self, 2);
    self->v0C(1);
    self->v18(0);
    func_000220E8(self, 0xE000);
    s32 p = func_000237F4(self, 0x1B);
    self->err = func_00023548((O2304C *) self, 1, p, (s32) buf0);
    if (self->err != 0) {
        return 10;
    }
    self->v38();
    self->v3C(1);
    self->v40(1, &x);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024104);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024414);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024738);
#endif

s32 func_00024808(void *arg0) {
    void *sp0;
    func_00021BC0(arg0, 0);
    ((M2C_UNK (*)(void *, M2C_UNK))((VideoPluginVt *)(M2C_FIELD(arg0, void **, 0)))->fn0C)(arg0, 1);
    ((M2C_UNK (*)(void *, M2C_UNK))((VideoPluginVt *)(M2C_FIELD(arg0, void **, 0)))->fn18)(arg0, 0);
    M2C_FIELD(arg0, s32 *, 4) = ((s32 (*)(void *, M2C_UNK, void *))((VideoPluginVt *)(M2C_FIELD(arg0, void **, 0)))->fn50)(arg0, 0, &sp0);
    M2C_FIELD(arg0, s32 *, 4) = ((s32 (*)(void *, M2C_UNK, M2C_UNK, void *))((VideoPluginVt *)(M2C_FIELD(arg0, void **, 0)))->fn54)(arg0, 0, 0, &sp0);
    M2C_FIELD(arg0, s32 *, 4) = ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, void *))((VideoPluginVt *)(M2C_FIELD(arg0, void **, 0)))->fn58)(arg0, 0, 0xE000, 0, &sp0);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000248BC(Obj24738 *self) {
    s32 off;
    long hi;
    long lo;
    s32 dummy;

    func_00021BC0(self, 0);
    self->v0C(1);
    self->v18(0);
    func_000220E8(self, 0xE000);
    s32 a = self->v38();
    s32 b = self->v3C(1);
    if ((a != 5) | (b != 5)) {
        return 10;
    }
    self->v30(1, &off);
    self->v34(1, &hi, &lo);
    if (lo != 0x15F90 || hi != 0 || off != 0) {
        self->v28(hi, lo, &dummy);
        return 10;
    }
    self->v30(2, &off);
    self->v34(2, &hi, &lo);
    if (lo != 0x12C2DF3 || hi != 0 || off != 0x12ACE63) {
        return 10;
    }
    self->v30(3, &off);
    self->v34(3, &hi, &lo);
    if (lo != 0x26A8D3F || hi != 0 || off != 0x2692DAF) {
        return 10;
    }
    self->v30(4, &off);
    self->v34(4, &hi, &lo);
    if (lo != 0x12C2DF3 || hi != 1 || off != 0x3A3BF5A) {
        return 10;
    }
    self->v30(5, &off);
    self->v34(5, &hi, &lo);
    if (lo != 0x26A8D3F || hi != 1 || off != 0x4E21EA6) {
        return 10;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000248BC);
#endif

#if FW_VERSION == 100
struct Arr9_24B6C {
    s32 v[9];
};
extern const Arr9_24B6C D_00043668;
extern const Arr9_24B6C D_0004368C;
extern const Arr9_24B6C D_000436B0;

extern "C" s32 func_00024B6C(Obj24738 *self) {
    Arr9_24B6C a = D_00043668;
    Arr9_24B6C b = D_0004368C;
    Arr9_24B6C c = D_000436B0;
    Ent24B6C *ent;
    long x, y;

    func_00021BC0(self, 2);
    self->v0C(1);
    self->v18(0);
    s32 total = self->v44();
    s32 n0 = self->v48(0);
    s32 n1 = self->v48(1);
    if (total != 9 || n0 + n1 != total) {
        return 10;
    }
    for (s32 i = 0; i < total; i++) {
        self->v50(i, &ent);
        if (ent->f8 != a.v[i] || ent->f10 != b.v[i]) {
            return 10;
        }
        self->v24(c.v[i], &x, &y);
        if (a.v[i] != x || b.v[i] != y) {
            return 10;
        }
    }
    for (s32 i = 0; i < n0; i++) {
        self->v54(0, i, &ent);
        if (ent->f8 != a.v[i] || ent->f10 != b.v[i]) {
            return 10;
        }
        self->v24(c.v[i], &x, &y);
        if (a.v[i] != x || b.v[i] != y) {
            return 10;
        }
    }
    for (s32 i = 0; i < n1; i++) {
        self->v54(1, i, &ent);
        if (ent->f8 != a.v[n0 + i] || ent->f10 != b.v[n0 + i]) {
            return 10;
        }
        self->v24(c.v[n0 + i], &x, &y);
        if (a.v[n0 + i] != x || b.v[n0 + i] != y) {
            return 10;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024B6C);
#endif
#endif

#if FW_VERSION < 260
void *func_00024EC0(void *arg0, s32 arg1) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_00024F20((u8 *)arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C(&D_000436D4, &D_00043704, 0x7E, &D_00043728);
        var_v0 = 0;
    }
    return (void *) var_v0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024EC0);
#endif

#if FW_VERSION == 100
void func_00024F10(M2C_UNK **arg0) {
    *arg0 = &D_00043828;
}
#endif

#if FW_VERSION < 271
extern "C" s32 *func_00024F20(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { s32 *n = *(s32 **)(l + 8); while (i-- > 0) n = (s32 *)n[1]; return n; } return 0; }

Class_000437B8::~Class_000437B8() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033920);
#endif

#if FW_VERSION == 260
s32 func_00033920(void) {
    return 0;
}
#endif

#if FW_VERSION < 271
s32 func_00024FA0(void) {
    return 1;
}

s32 func_00024FA8(void) {
    return 0;
}

s32 func_00024FB0(void) {
    return 1;
}

s32 func_00024FB8(void) {
    return 1;
}

s32 func_00024FC0(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
void func_00024FC8(void **arg0, s32 arg1) {
    ((s32 (*)(void *, s32, s32))((VideoPluginVt *)(*arg0))->fn20)(arg0, arg1, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024FC8);
#endif

#if FW_VERSION < 201
s32 func_00024FEC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    if (arg3 != NULL) {
        *arg3 = arg1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00024FEC);
#endif

#if FW_VERSION < 271
s32 func_00024FFC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    if (arg3 != NULL) {
        *arg3 = arg2;
    }
    return 0;
}

s32 func_0002500C(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = arg1;
    }
    return 0;
}

s32 func_0002501C(s32 arg0, s32 arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = 0;
    }
    return 0;
}

s32 func_0002502C(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    if (arg2 != NULL) {
        *arg2 = 0;
    }
    if (arg3 != NULL) {
        *arg3 = 0;
    }
    return 0;
}

s32 func_00025044(void) {
    return 1;
}

s32 func_0002504C(void) {
    return 1;
}

s32 func_00025054(s32 arg0, s32 arg1, M2C_UNK **arg2) {
    if (arg2 != NULL) {
        *arg2 = &D_00045924;
    }
    return 0;
}

s32 func_00025070(void) {
    return 1;
}

s32 func_00025078(void) {
    return 1;
}

s32 func_00025080(void) {
    return 1;
}
#endif

#if FW_VERSION < 201
void func_00025088(void **arg0) {
    ((s32 (*)(void *, s32))((VideoPluginVt *)(*arg0))->fn40)(arg0, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025088);
#endif

#if FW_VERSION < 201
void func_000250AC(void **arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    ((s32 (*)(void *, s32, s32))((VideoPluginVt *)(*arg0))->fn40)(arg0, 1, arg3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000250AC);
#endif

#if FW_VERSION < 201
void func_000250D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    ((void (*)(s32, s32, s32))(*(s32 **)arg0)[0x40 / 4])(arg0, 1, arg4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000250D4);
#endif

#if FW_VERSION == 103
s32 func_00026338(void) {
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033A8C);
#endif

#if FW_VERSION == 260
s32 func_00033A8C(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_00026B48(void) {
    return 1;
}
#endif

#if FW_VERSION < 271
s32 func_000250FC(void) {
    return 0;
}

s32 func_00025104(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026350);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000263D0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026450);

void func_000264A8(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0_2 != 0) {
        sce_paf_private_free(temp_v0_2);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033AAC);
#endif

#if FW_VERSION == 260
s32 func_00033AAC(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033AB4);
#endif

#if FW_VERSION == 260
s32 func_00033AB4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026B60);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026BE0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026C60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00026CB8(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0_2 != 0) {
        sce_paf_private_free(temp_v0_2);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026CB8);
#endif

#if FW_VERSION == 100
Class_00043828::~Class_00043828() {
}

void func_00025134(s32 arg0) {
    new ((void *) (arg0)) Class_00043828();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_00025150(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_00026D38((s32) arg0);
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025150);
#endif

#if FW_VERSION == 100
void func_00025150(void *arg0, s32 arg1) {
    new ((void *) arg0) Class_00043828();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026528);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026D38);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
extern "C" s32 func_0002516C(s32 *a0);
s32 func_0002516C(s32 *a0) {
    s32 i;
    for (i = a0[1] - 1; i >= 0; i--) {
        func_000252B0((s32 **)a0, i);
    }
    return a0[1] != 0 ? 0xA : 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002516C);
#endif
#endif

#if FW_VERSION < 271
s32 func_000251C8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026620);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026E30);
#endif

#if FW_VERSION == 100
s32 func_000251D0(void *arg0, s32 arg1) {
    func_00025380(arg0, arg1);
    return 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
s32 func_000251F0(s32 a0, s32 a1, s32 *a2, s32 *a3) {
    s32 *p;
    s32 r = func_00025248(a0, a1, (s32)&p);
    if (r != 0) return r;
    s32 y = p[2];
    s32 x = p[4];
    *a3 = x;
    *a2 = y;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000251F0);
#endif

#if FW_VERSION == 100

s32 func_00025248(s32 a0, s32 a1, s32 *a2) {
    register s32 r __asm__("$7") = 6; /* stand-in */
    if (a1 >= 0 && a1 < *(s32 *)(a0 + 4)) {
        *a2 = (s32)func_00025404((s32 **)a0, a1);
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025248);
#endif
#endif

#if FW_VERSION == 100
Class_00043828::Class_00043828() : unk4(0), unk8(0) {
}

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043748);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000437B8);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043828);


#if FW_VERSION == 100
extern "C" s32 func_000252B0(s32 **l_, s32 i) {
    PsLL *l = (PsLL *) l_;
    s32 v;
    PsLN *c;
    s32 r;
    if (i < 0 || i >= l->count) {
        func_0002C76C((s32 *) "T CItemList<T>::Remove(int) [with T = sceUmdvPlayListMark*]", &D_0004386C, 0x53, &D_00043890);
        r = 0;
    } else {
    register PsLN *n __asm__("$2") = l->head; /* stand-in */
    PsLN *p = n;
    c = n->next;
    if (i == 0) {
        v = n->v;
        delete n;
        l->head = c;
    } else {
        i--;
        if (i > 0) {
            do { i--; p = c; c = c->next; } while (i > 0);
        }
        v = c->v;
        p->next = c->next;
        delete c;
    }
    l->count--;
    r = v;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000252B0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00025380(void *l_, s32 v) {
    PsLL *l = (PsLL *) l_;
    PsLN *m = (PsLN *)operator new(8);
    m->next = 0;
    PsLN *n = m;
    __asm__("" : "+r"(n)); /* stand-in */
    register PsLN *h __asm__("$2") = l->head; /* stand-in */
    n->v = v;
    if (__builtin_expect(h != 0, 0)) {
        register PsLN *t __asm__("$3") = h; /* stand-in */
        PsLN *x = h->next;
        if (x) {
            register PsLN *c __asm__("$4") = x; /* stand-in */
            do { x = c->next; t = c; c = x; } while (x);
        }
        t->next = n;
    } else {
        l->head = n;
    }
    s32 q = l->count;
    l->count = q + 1;
    return q;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025380);
#endif

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004386C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043890);

void *func_00025404(s32 **arg0, s32 arg1) {
    void **temp_v0;
    void *var_v0;

    temp_v0 = func_00025454((u8 *)arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = sceUmdvPlayListMark*]", &D_0004386C, 0x7E, &D_00043890);
        var_v0 = NULL;
    }
    return var_v0;
}

extern "C" void **func_00025454(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }
#endif

#if FW_VERSION < 271
s32 func_0002549C(s32 arg0, s32 arg1) {
    return (arg0 << 8) | arg1;
}

void func_000254A8(s32 *arg0) {
    *arg0 = 0;
}

void func_000254B0(s32 *arg0) {
    *arg0 = 0;
}

s32 func_000254B8(s32 *arg0) {
    *arg0 = 0;
    return 0;
}

s32 func_000254C4(s32 *arg0, s32 arg1) {
    func_000254B8(arg0);
    *arg0 = arg1;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_000254FC(s32 arg0) {
    s32 var_a0;
    void **temp_v0;

    temp_v0 = (*(void **)(arg0));
    var_a0 = 0xB;
    if (temp_v0 != NULL) {
        var_a0 = M2C_FIELD(*(void **)(temp_v0), s32 *, 8);
    }
    return var_a0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000254FC);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct Pair25518 { s32 a; s32 b; };
struct Inner25518 { void *p0; };
struct Obj25518 { Inner25518 *p0; };
extern "C" Pair25518 func_0002F23C(s32);
typedef s32 (*Fn2F2AC)(s32);
extern "C" s32 func_00025518(s32 a0, u32 idx, void *a2) {
    Obj25518 *self = (Obj25518 *)a0;
    Pair25518 *out = (Pair25518 *)a2;
    if (idx >= (u32)func_000254FC((s32)self)) return 6;
    Pair25518 p;
    p = func_0002F23C(func_0002F224(self->p0->p0, idx));
    out->b = p.b;
    out->a = ((Fn2F2AC)func_0002F2AC)(func_0002F224(self->p0->p0, idx));
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025518);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0002F268(u8 *a0, u32 *a1);
s32 func_000255B0(s32 a0, s32 a1, s32 a2) {
    if ((u32)a1 >= (u32)func_000254FC(a0)) {
        *(s32 *)a2 = 0;
        return -1;
    }
    s32 p = func_0002F224((void *)**(s32 **)a0, a1);
    return func_0002F268((u8 *)p, (u32 *)a2) + 1;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000255B0);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_00025620(s32 a0);
void func_00025620(s32 a0) {
    func_000267F4(a0 + 0xC);
    func_000268C4(a0 + 0x14);
    func_000269E0(a0 + 0x1C);
    func_000254B0((s32 *)(a0 + 0x24));
    *(s32 *)a0 = -1;
    *(s32 *)(a0 + 4) = 0;
    *(s32 *)(a0 + 8) = 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025620);
#endif
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025670);
#endif

#if FW_VERSION < 201
void func_00025670(void *arg0) {
    func_000267F4((s32) (arg0 + 0xC));
    func_000268C4((s32) (arg0 + 0x14));
    func_000269E0((s32) (arg0 + 0x1C));
    func_000254B0(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION == 260
void func_00025670(void *arg0) {
    func_000267F4(arg0 + 0xC);
    func_000268C4(arg0 + 0x14);
    func_000269E0(arg0 + 0x1C);
    func_000254B0(arg0 + 0x24);
    func_000254B0(arg0 + 0x28);
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000256C0);
#endif

#if FW_VERSION < 201
s32 func_000256C0(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
    func_00026800((s32) ((u8 *)arg0 + 0xC));
    func_000268D8((s32) ((u8 *)arg0 + 0x14));
    func_000269F4((s32) ((u8 *)arg0 + 0x1C));
    func_000254B8((s32 *)((u8 *)arg0 + 0x24));
    return 0;
}
#endif

#if FW_VERSION == 260
s32 func_000256C0(VecHeader *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
    func_00026800((s32) ((u8 *)arg0 + 0xC));
    func_000268D8((s32) ((u8 *)arg0 + 0x14));
    func_000269F4((s32) ((u8 *)arg0 + 0x1C));
    func_000254B8((s32 *)((u8 *)arg0 + 0x24));
    func_000254B8((s32 *)((u8 *)arg0 + 0x28));
    return 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct Q5714 {
    s32 id;
    void *src;
    long val;
};
extern "C" s32 func_00025714(s32 *arg0, s32 a1, s32 a2) {
    Q5714 *q = (Q5714 *)arg0;
    func_000256C0((VecHeader *)arg0);
    q->id = a1;
    q->src = (void *)a2;
    q->val = M2C_FIELD(a2, long *, 0x34);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025714);
#endif

s32 func_00025764(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 r = 0xB;
    s32 b = arg0[1];
    if (b != 0) {
        s32 a = arg0[0];
        *arg2 = b;
        r = 0;
        *arg1 = a;
    }
    return r;
}

#if FW_VERSION == 100
extern "C" s32 func_0002549C_b(s32, s32) __asm__("func_0002549C");

s32 func_00025788(s32 a0, s32 a1, s32 a2) {
    func_0002549C_b(a1, a2);
    return func_000257E4(a0, func_0002549C(a1, a2));
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025788);
#endif

#if FW_VERSION == 100
struct A25B;
struct O268E8;
extern "C" s32 func_00025B74(A25B *, s32, s32 *);
extern "C" s32 func_000268E8(O268E8 *, s32, s32);
extern "C" s32 func_00026810(s32 *, s32, s32);
extern "C" s32 func_00026A04(s32 *, s32, s32);
struct A25;
extern "C" void **func_00025C24(A25 *, s32);
struct Obj257E4 {
    s32 w0, w4, w8;
    s32 subC[2];
    s32 sub14[2];
    s32 sub1C[2];
    s32 sub24[2];
};
extern "C" s32 func_000257E4(s32 a0, s32 a1) {
    Obj257E4 *self = (Obj257E4 *)a0;
    s32 id = a1;
    s32 type;
    s32 p;
    if (self->w8 == 0) return 0xB;
    s32 ret = func_0002EBD0(&id, &type);
    if (ret != 0) return ret;
    ret = func_00025B74((A25B *)self, id, &p);
    if (ret != 0) return ret;
    switch (type) {
    case 0x10:
    case 0xA0:
        func_000268E8((O268E8 *)self->sub14, id, p);
        return 0;
    case 0x1B: {
        func_00026810(self->subC, id, p);
        void **x = func_00025C24((A25 *)self, id);
        if (x == 0) return 0xA;
        func_000254C4(self->sub24, (s32)x);
        return 0;
    }
    case 0xB1:
        func_00026A04(self->sub1C, id, p);
        return 0;
    default:
        return 6;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000257E4);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_0002EBD0(void *, void *);
extern "C" s32 func_00025A74(void *, s32, s32, s32);

extern "C" s32 func_000258E8(void *a, s32 b, s32 c) {
    s32 args[2];
    s32 r;
    args[0] = c;
    r = 0xB;
    if (__builtin_expect(*(s32 *)((u8 *)a + 8) != 0, 1)) {
        r = func_0002EBD0(&args[0], &args[1]);
        if (__builtin_expect(r == 0, 1)) {
            r = 6;
            if (__builtin_expect(args[1] == 0x1B, 1)) r = func_00025A74(a, b, args[0], 0x1B);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000258E8);
#endif
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00025968(void *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 ret = 0xB;
    if (__builtin_expect(M2C_FIELD(arg0, s32 *, 8) != 0, 1)) {
        ret = func_0002EBD0(&arg2, &sp4);
        if (ret == 0) {
            if (__builtin_expect(sp4 != 0x10 && sp4 != 0xA0, 0)) {
                ret = 6;
            } else {
                ret = func_00025A74(arg0, arg1, arg2, sp4);
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025968);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000259F4(void *a, s32 b, s32 c) {
    s32 args[2];
    s32 r;
    args[0] = c;
    r = 0xB;
    if (__builtin_expect(*(s32 *)((u8 *)a + 8) != 0, 1)) {
        r = func_0002EBD0(&args[0], &args[1]);
        if (__builtin_expect(r == 0, 1)) {
            r = 6;
            if (__builtin_expect(args[1] == 0xB1, 1)) r = func_00025A74(a, b, args[0], 0xB1);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000259F4);
#endif

#if FW_VERSION == 100
struct A25B;
struct O268E8;
extern "C" s32 func_00025B74(A25B *, s32, s32 *);
extern "C" s32 func_000268E8(O268E8 *, s32, s32);
extern "C" s32 func_00026810(s32 *, s32, s32);
extern "C" s32 func_00026A04(s32 *, s32, s32);
extern "C" s32 func_00025A74(void *a0, s32 a1, s32 a2, s32 type) {
    s32 p;
    s32 ret = func_00025B74((A25B *)a0, a2, &p);
    if (ret != 0) return ret;
    switch (type) {
    case 0x10:
    case 0xA0:
        func_000268E8((O268E8 *)a1, a2, p);
        return 0;
    case 0x1B:
        func_00026810((s32 *)a1, a2, p);
        return 0;
    case 0xB1:
        func_00026A04((s32 *)a1, a2, p);
        return 0;
    default:
        return 6;
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025A74);
#endif

void func_00025B40(void *arg0, s32 *arg1) {
    func_00029E44(M2C_FIELD(arg0, s32 *, 8), arg1);
}
#endif

#if FW_VERSION < 260
s32 func_00025B5C(s32 arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x28);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025B5C);
#endif

#if FW_VERSION < 260
s32 func_00025B68(s32 arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x30);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025B68);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
struct M25B { u8 pad[0x1C]; u8 *m1C; };
struct A25B { u8 pad[8]; M25B *m8; };
static inline u8 *lst25b(A25B *a) { return a->m8->m1C; }
extern "C" s32 func_00025B74(A25B *a, s32 key, s32 *out) {
    s32 i;
    for (i = 0; i < *(s32 *)(lst25b(a) + 0x14); i++) {
        s32 *p = (s32 *)func_00025E5C((s32 **)(lst25b(a) + 0x10), i);
        if (*p == key) { *out = (s32)p; return 0; }
    }
    return 2;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025B74);
#endif

s32 func_00025C0C(void *a) { void *p = M2C_FIELD(a, void **, 4); s32 r = 0; if (p) { r = M2C_FIELD(p, s32 *, 0x34); } return r; }

#if FW_VERSION == 100
struct E25 { s32 key; };
struct L25 { s32 p0; s32 count; };
struct A25 { u8 pad[8]; u8 *m8; };
static inline L25 *lst25(A25 *a) { return (L25 *)(a->m8 + 0x20); }
extern "C" void **func_00025C24(A25 *a, s32 key) {
    s32 i;
    for (i = 0; i < lst25(a)->count; ) {
        void **p = func_00025EAC(lst25(a), i);
        i++;
        if (((E25 *)*p)->key == key) return p;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025C24);
#endif

s32 func_00025CAC(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 8) + 0x2C;
}
#endif

#if FW_VERSION < 260
s32 func_00025CB8(s32 arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x18);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025CB8);
#endif

#if FW_VERSION < 260
s32 func_00025CC4(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1C), s32 *, 4);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025CC4);
#endif

#if FW_VERSION < 260
s32 func_00025CD4(s32 arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1C), s32 *, 0xC);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025CD4);
#endif

#if FW_VERSION < 260
s32 func_00025CE4(s32 arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x1C), s32 *, 0x14);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025CE4);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00025CF4(s32 a0, s32 a1) {
    s32 n = 0;
    s32 i = 0;
    while (i < func_00025CE4(a0)) {
        s32 idx = i++;
        s32 v;
        void *p = func_00025E5C((s32 **)(*(s32 *)(*(s32 *)(a0 + 8) + 0x1C) + 0x10), idx);
        if (func_0002EBD0(p, &v) != 0) return -1;
        n += v == a1;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025CF4);
#endif
#if FW_VERSION == 100
extern "C" s32 func_00025D94(s32 a0, s32 a1, s32 a2, s32 a3_) {
    s32 *a3 = (s32 *)a3_;
    s32 n = 0;
    s32 ok = 0;
    for (s32 idx = 0; idx < func_00025CE4(a0); idx++) {
        s32 *p = (s32 *)func_00025E5C((s32 **)(*(s32 *)(*(s32 *)(a0 + 8) + 0x1C) + 0x10), idx);
        if (p[1] == a1) {
            if (n == a2) {
                *a3 = p[0];
                ok = 1;
                break;
            }
            n++;
        }
    }
    if (!ok) return 6;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025D94);
#endif

s32 func_00025E54(s32 *arg0) {
    return *arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00048680);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000437B8);

#endif

#if FW_VERSION < 260
void *func_00025E5C(s32 **arg0, s32 arg1) {
    void **temp_v0;
    void *var_v0;

    temp_v0 = func_00025EFC((u8 *)arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = sceUmdvSequenceInfo_Stream*]", &D_00043910, 0x7E, &D_00043934);
        var_v0 = NULL;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025E5C);
#endif

#if FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043910);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043934);
#endif

#if FW_VERSION < 260
void **func_00025EAC(void *arg0, s32 arg1) {
    void ***temp_v0;
    void **var_v0;

    temp_v0 = (void ***) func_00025F44((s32) arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = TEpMap*]", &D_00043910, 0x7E, &D_00043934);
        var_v0 = NULL;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025EAC);
#endif

#if FW_VERSION < 271
extern "C" void **func_00025EFC(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }

s32 func_00025F44(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00025F8C(VecHeader *arg0) {
    func_00025670((s32 *)((u8 *)arg0 + 0xC));
    func_00026BE0((s32) ((u8 *)arg0 + (0x34 + LAYOUT_201_P4)));
    func_00027F20((s32) ((u8 *)arg0 + (0x48 + LAYOUT_201_P4)));
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 100
void func_00025F8C(VecHeader *arg0) {
    func_00025670((char *) arg0 + 0xC);
    ((void (*)(void *)) func_00025150)((char *) arg0 + 0x34);
    *(s32 *) ((char *) arg0 + 0) = 0;
    *(s32 *) ((char *) arg0 + 4) = 0;
    *(s32 *) ((char *) arg0 + 8) = 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025F8C);
#endif

#if FW_VERSION == 260
void func_00025F8C(VecHeader *arg0) {
    func_00025670((s32 *)((u8 *)arg0 + 0xC));
    func_00026BE0((u8 *)arg0 + 0x38);
    func_00027F20((u8 *)arg0 + 0x4C);
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00025FC8(VecHeader *arg0) {
    func_00025670((s32 *)((u8 *)arg0 + 0xC));
    func_00026BE0((s32) ((u8 *)arg0 + (0x34 + LAYOUT_201_P4)));
    func_00027F20((s32) ((u8 *)arg0 + (0x48 + LAYOUT_201_P4)));
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION == 100
void func_00025FC8(VecHeader *arg0) {
    func_00025670((char *) arg0 + 0xC);
    ((void (*)(void *)) func_00025150)((char *) arg0 + 0x34);
    *(s32 *) ((char *) arg0 + 0) = 0;
    *(s32 *) ((char *) arg0 + 4) = 0;
    *(s32 *) ((char *) arg0 + 8) = 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00025FC8);
#endif

#if FW_VERSION == 260
void func_00025FC8(VecHeader *arg0) {
    func_00025670((s32 *)((u8 *)arg0 + 0xC));
    func_00026BE0((u8 *)arg0 + 0x38);
    func_00027F20((u8 *)arg0 + 0x4C);
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00026004(s32 arg0) {
    s32 *p = (s32 *)arg0;
    s32 r;
    p[1] = 0;
    p[0] = 0;
    r = func_00026698(p, 0);
    if (r != 0) return r;
    r = func_000256C0((VecHeader *)(p + 3));
    if (r != 0) return r;
    r = func_0002516C(p + 13);
    if (r != 0) return r;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026004);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00026698(void *, s32);
extern "C" s32 func_00026250(void *);
extern "C" s32 func_00026070(void *, s32, s32);
s32 func_00026070(void *arg0, s32 arg1, s32 arg2) {
    s32 sp;
    s32 r;
    func_00026004((s32) arg0);
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
    func_000266A4((s32) arg0, (s32) &sp);
    r = func_00026698(arg0, sp);
    if (r == 0) {
        func_000261A0((s32 *) arg0, 0);
        func_00026250(arg0);
        return 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026070);
#endif

s32 func_000260F8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}
#endif

#if FW_VERSION < 260
s32 func_00026100(s32 *arg0, u8 *arg1) {
    *arg1 = *(u8 *) (*arg0 + 8);
    return 0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026100);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00026114(s32 *a0, s32 a1) {
    s32 r;
    s32 t = func_00026164((s32) a0, a1);
    r = 0;
    if (__builtin_expect(t == 0, 1)) {
        r = (s32) func_00026750((s32 **)(*a0 + 0x2F8), a1);
    }
    return r;
}
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026114);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
s32 func_00026164(s32 arg0, s32 arg1) {
    return (func_00026194(arg0) >= arg1) ? 0 : 6;
}
#endif

#if FW_VERSION < 152
s32 func_00026164(s32 arg0, s32 arg1) {
    return -(func_00026194(arg0) < arg1) & 6;
}
#endif

#if FW_VERSION < 260
s32 func_00026194(s32 arg0) {
    return M2C_FIELD(*(void **)(arg0), s32 *, 0x2FC);
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026194);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
extern "C" s32 func_00026114(s32 *, s32);
extern "C" s32 func_000261A0(s32 *a0, s32 a1) {
    s32 r = func_00026114(a0, a1);
    if (r == 0) {
        return 6;
    }
    func_00025714(a0 + 3, a1, r);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000261A0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000261F8(s32 a0_, void *a1_, s32 a2) {
    s32 *a0 = (s32 *) a0_;
    s32 *a1 = (s32 *) a1_;
    s32 r = func_00026114(a0, a2);
    if (r == 0) {
        return 6;
    }
    func_00025714(a1, a2, r);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000261F8);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027500);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027520);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027D10);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027D30);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct L26 { s32 p0; s32 count; };
struct T26 { u8 *m0; u8 pad[0x30]; u8 m34[4]; };
static inline L26 *lst26(T26 *t) { return (L26 *)(t->m0 + 0x304); }
extern "C" s32 func_00026250(void *tt) {
    T26 *t = (T26 *)tt;
    s32 i;
    for (i = 0; i < lst26(t)->count; i++) {
        s32 *p = (s32 *)func_00025404((s32 **)lst26(t), i);
        if (*p == 5) ((s32 (*)(u8 *, s32 *))func_000251D0)(t->m34, p);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026250);
#endif

s32 func_000262E4(s32 arg0) {
    return M2C_FIELD(*(void **)(arg0), s32 *, 0x308);
}

s32 func_000262F0(s32 a0, s32 a1) {
    s32 n = 0;
    s32 i;
    for (i = 0; i < func_000262E4(a0); i++) {
        s32 *p = (s32 *)func_00025404((s32 **)(*(s32 *)a0 + 0x304), i);
        n += (p[2] == a1);
    }
    return n;
}

#if FW_VERSION == 100
extern "C" s32 func_00026370(s32 a0, s32 key, s32 mode) {
    s32 *self = (s32 *)a0;
    s32 n = 0;
    s32 i;
    for (i = 0; i < func_000262E4(a0); i++) {
        s32 *e = (s32 *)func_00025404((s32 **)(*self + 0x304), i);
        if (e[2] == key) {
            s32 f = e[5];
            s32 m = f & 0xFF00;
            if ((mode != 0 ? m == 1 : m == 0) || f == 0) n++;
        }
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026370);
#endif

s32 func_00026438(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;

    if ((arg1 < 0) || (arg1 >= func_000262E4(arg0))) {
        var_v0 = 6;
    } else {
        (*(void **)(arg2)) = func_00025404((*(void **)(arg0)) + 0x304, arg1);
        var_v0 = 0;
    }
    return var_v0;
}

#if FW_VERSION == 100
struct Ent_264A4 {
    s32 w0, w4, type;
};
struct S_264A4 {
    u8 *p0;
};

extern "C" s32 func_000264A4(s32 self_raw, s32 type, s32 idx, s32 out_raw) {
    S_264A4 *self = (S_264A4 *) self_raw;
    void **out = (void **) out_raw;
    s32 found = 0;
    if (idx < 0 || idx >= func_000262F0((s32) self, type)) {
        return 6;
    }
    s32 ok = 0;
    for (s32 i = 0; i < func_000262E4((s32) self); i++) {
        Ent_264A4 *e = (Ent_264A4 *) func_00025404((s32 **) (self->p0 + 0x304), i);
        if (e->type == type) {
            if (++found == idx + 1) {
                *out = e;
                ok = 1;
                break;
            }
        }
    }
    if (!ok) {
        return 6;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000264A4);
#endif

#if FW_VERSION == 100
struct Ent2657C { s32 w0; s32 w4; s32 w8; s32 wC; s32 w10; u32 w14; };
struct Obj2657C { u8 *p0; };
extern "C" s32 func_0002657C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    Obj2657C *self = (Obj2657C *)a0;
    void **out = (void **)a4;
    s32 cnt = 0;
    if (a3 < 0 || a3 >= func_00026370((s32)self, a1, a2)) return 6;
    bool found = false;
    for (s32 i = 0; i < func_000262E4((s32)self); i++) {
        Ent2657C *e = (Ent2657C *)func_00025404((s32 **)(self->p0 + 0x304), i);
        if (e->w8 == a1) {
            u32 f = e->w14;
            u32 m = f & 0xFF00;
            if ((a2 != 0 ? (m == 1) : (m == 0)) || f == 0) {
                cnt++;
                if (cnt == a3 + 1) {
                    *out = e;
                    found = true;
                    break;
                }
            }
        }
    }
    if (found) return 0;
    return 6;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002657C);
#endif
#endif

#if FW_VERSION < 271
s32 func_00026698(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    return 0;
}

#if FW_VERSION == 100
struct Entry266A4 {
    u8 pad00[0x28];
    u32 m28;
    u32 m2C;
    u32 m30;
};
struct Vec266A4 {
    u32 m00;
    s32 count;
    s32 GetCount() const { return count; }
};
struct Inner266A4 {
    u8 pad00[0x2F8];
    Vec266A4 vec;
    Vec266A4 *GetVec() { return &vec; }
};
struct Obj266A4 {
    Inner266A4 *inner;
};
extern "C" s32 func_000266A4(s32 a0, s32 a1) {
    Obj266A4 *self = (Obj266A4 *)a0;
    long *out = (long *)a1;
    *out = 0;
    for (s32 i = 0; i < self->inner->GetVec()->GetCount(); i++) {
        Entry266A4 *e = (Entry266A4 *)func_00026750((s32)self->inner->GetVec(), i);
        *out += e->m30 - e->m28;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000266A4);
#endif
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
s32 func_00026738(void *arg0, u32 arg1) {
    return (arg1 < (u32) M2C_FIELD(arg0, u32 *, 8)) ? 0 : 6;
}
#endif

#if FW_VERSION < 152
s32 func_00026738(void *arg0, u32 arg1) {
    return ~-(arg1 < (u32) M2C_FIELD(arg0, u32 *, 8)) & 6;
}
#endif

#if FW_VERSION == 100
void *func_00026750(s32 **arg0, s32 arg1) {
    void **temp_v0;
    void *var_v0;

    temp_v0 = func_000267A0((u8 *)arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = TPlayItem*]", (s32 *) "VideoCore/Shell/lib/CItemList.cpp", 0x7E, (s32 *) "0\0\0\0T CItemList<T>::Get(int) [with T = sceUmdvPlayListMark*]");
        var_v0 = NULL;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026750);
#endif

#if FW_VERSION < 271
extern "C" void **func_000267A0(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027690);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027710);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027790);

void func_000277E8(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0_2 != 0) {
        sce_paf_private_free(temp_v0_2);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027840);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002787C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027988);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027EA0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027F20);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027FA0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_00027FF8(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        sce_paf_private_free(temp_v0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0_2 != 0) {
        sce_paf_private_free(temp_v0_2);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027FF8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_00028050(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = func_0002B548(arg1);
    func_0002808C((s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002808C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028198);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000351E0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_000267E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}
#endif

#if FW_VERSION == 100
void func_000267E8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000279E8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027A58);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027B10);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027B84);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027C58);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027D6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000281F8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028268);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028320);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028394);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028468);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002857C);
#endif

#if FW_VERSION < 271
void func_000267F4(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 func_00026800(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_0002EBD0(void *, void *);
#define PS_PARSE_TAG(NAME, TAG) \
extern "C" s32 NAME(s32 *t, s32 a1, s32 a2) { \
    s32 w; \
    s32 r = func_0002EBD0(&a1, &w); \
    if (r != 0) return r; \
    if (w != TAG) return 2; \
    t[1] = a2; \
    t[0] = a1; \
    return 0; \
}
#endif

#if FW_VERSION == 100
PS_PARSE_TAG(func_00026810, 0x1B)
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026810);
#endif

s32 func_00026878(s32 *arg0) {
    return *arg0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027E04);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028614);
#endif

#if FW_VERSION == 100
s32 func_00026880(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 8);
    M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 9);
    M2C_FIELD(arg1, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xA);
    M2C_FIELD(arg1, u8 *, 3) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xB);
    return 0;
}
#endif

#if FW_VERSION < 271
void func_000268B8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_000268C4(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 func_000268D0(s32 *arg0) {
    return *arg0;
}

s32 func_000268D8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return 0;
}

#if FW_VERSION == 100
struct O268E8 { s32 w0; long w4; };
extern "C" s32 func_000268E8(O268E8 *o, s32 a, s32 b) {
    s32 s4;
    s32 r = func_0002EBD0(&a, &s4);
    if (r != 0) return r;
    if (s4 != 0x10 && s4 != 0xA0) return 2;
    o->w0 = a;
    o->w4 = b;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000268E8);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027EFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002870C);
#endif

#if FW_VERSION == 100
s32 func_00026960(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 8);
    sce_paf_private_memcpy(arg1 + 1, (s32) (M2C_FIELD(arg0, void **, 4) + 9), 2);
    M2C_FIELD(arg1, u8 *, 3) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xB);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xC);
    M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xD);
    return 0;
}
#endif

#if FW_VERSION < 271
void func_000269D4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_000269E0(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

s32 func_000269EC(s32 *arg0) {
    return *arg0;
}

s32 func_000269F4(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return 0;
}

#if FW_VERSION == 100
PS_PARSE_TAG(func_00026A04, 0xB1)
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026A04);
#endif
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00027FF4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028804);
#endif

#if FW_VERSION == 100
s32 func_00026A6C(s32 arg0, s32 arg1) {
    M2C_FIELD(arg1, u8 *, 0) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 8);
    sce_paf_private_memcpy(arg1 + 1, (s32) (M2C_FIELD(arg0, void **, 4) + 9), 2);
    M2C_FIELD(arg1, u8 *, 3) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xB);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 0xC);
    return 0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" {
extern char D_000439F8[];
extern char D_00043A0C[];
extern char D_00043A20[];
extern char D_00043A34[];
}

Class_00043A60::Class_00043A60()
    : Class_00043FD0((M2C_UNK) D_00043A0C, (M2C_UNK) D_000439F8),
      m44(D_00043A20),
      m1E0((char *) m58, 2, 0xC4),
      m200(D_00043A34) {
    f54 = &f50;
    f4C = 0;
    f50 = 0;
    *(s32 *) pad3C = 0;
    sce_paf_private_memset(m58, 0, 0x188);
    for (s32 i = 0; i < 2; i++) {
        *(void **) ((char *) this + 0xB4 + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
        *(void **) ((char *) this + 0x10C + i * 0xC4) = sce_paf_private_memalign(0x40, 0x29220);
    }
}
#else
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026AD4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00026C1C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043A60_2D2Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043A60D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043A60_2D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043A60D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043A60_2D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043A60D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028504);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028510);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028530);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000286FC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028718);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028760);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000287BC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028800);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002883C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028878);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000288A4);

void func_00028B74(s32 arg0) {
    ((Class_00043A60 *) (arg0 - PAF_BASE_SIZE))->Class_00043A60::~Class_00043A60();
}

void func_00028B90(s32 arg0) {
    _ZN14Class_00043A60D0Ev(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028BAC);

Class_00043A98::~Class_00043A98() {
    (((Class_000440B8 *) ((u8 *) (u8 *) this + 8)))->Class_000440B8::~Class_000440B8();
}

void func_0002759C(M2C_UNK **arg0) {
    *arg0 = &D_00043A98;
    (((Class_000440B8 *) ((u8 *) arg0 + 8)))->Class_000440B8::~Class_000440B8();
    _ZN14Class_00044158D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028C48);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028D84);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043B00D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043B00D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043B00D0Ev);
#endif

#if FW_VERSION < 201 && FW_VERSION != 100
void func_00026F7C(s32 arg0) {
    D_00045B90 = arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00028D48(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x5C);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x14);
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028D68);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028EEC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028F08);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028F50);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028FEC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029030);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000290B4);

s32 func_000290F0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_0002B9C0((s32) (arg0 + 0x3C), arg1 + 0x40, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002911C);

void func_000293EC(s32 arg0) {
    ((Class_00043A60_2 *) (arg0 - 0x3C))->Class_00043A60_2::~Class_00043A60_2();
}

void func_00029408(s32 arg0) {
    _ZN16Class_00043A60_2D0Ev(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029424);

Class_00043A98::~Class_00043A98() {
    (((Class_000440B8 *) ((u8 *) (u8 *) this + 8)))->Class_000440B8::~Class_000440B8();
}

void func_0002759C(M2C_UNK **arg0) {
    *arg0 = &D_00043A98;
    (((Class_000440B8 *) ((u8 *) arg0 + 8)))->Class_000440B8::~Class_000440B8();
    _ZN14Class_00044158D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000294C0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002960C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B00_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B00_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B00_2D0Ev);

void func_00029904(s32 arg0) {
    D_0004AB70 = arg0;
}
#endif

#if FW_VERSION == 152
void func_00029850(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x10C);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x3C);
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION == 150
void func_00029910_v150(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x10C);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x3C);
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029930);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029DB0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029DD4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029E1C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029F00);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029F44);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029FD8);

s32 func_0002A014(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_0002B9C0((s32) (arg0 + 0x3C), arg1 + 0x18, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A040);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A1D8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A4E0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A54C);

void func_0002A734(s32 arg0) {
    ((Class_00043B00_2 *) (arg0 - 0x3C))->Class_00043B00_2::~Class_00043B00_2();
}

void func_0002A750(s32 arg0) {
    _ZN16Class_00043B00_2D0Ev(arg0 - 0x3C);
}

void func_0002A76C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00029DB0(arg0 - 0x3C, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A788);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A844);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B98_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B98_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B98_2D0Ev);

void func_0002AA7C(s32 arg0) {
    D_0004AB74 = arg0;
}

void func_0002AA88(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x70);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0xC0);
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AAA8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AC00);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AC4C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ACBC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ADBC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AE04);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AE48);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AE98);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B004);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B0C4_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B148);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B1A8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B228);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B250);

void func_0002B278(s32 arg0) {
    ((Class_00043B98_2 *) (arg0 - 0x3C))->Class_00043B98_2::~Class_00043B98_2();
}

void func_0002B294(s32 arg0) {
    _ZN16Class_00043B98_2D0Ev(arg0 - 0x3C);
}

void func_0002B2B0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002AC00(arg0 - 0x3C, arg1, arg2);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0002B2CC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (func_0002F2C8(arg1) & 1);
    M2C_FIELD(arg0, s32 *, 4) = func_0002F2E0(arg1 + 2);
}

void func_0002B318(s32 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u8 *, 0) << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | M2C_FIELD(arg1, u8 *, 1);
}

void func_000290E0(s32 arg0, s32 arg1) {

}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B33C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000291A0);

void func_0002B40C(s32 arg0, s32 arg1) {
    void *sp0;
    sce_paf_private_memcpy(&sp0, arg1, 4);
}

void func_0002B42C(void) {

}
#endif

#if FW_VERSION < 271 && FW_VERSION != 100
void func_00026F88(s32 arg0) {

}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029068);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029518);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029540);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029588);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029624);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029668);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000296A4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000296E0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002970C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000298C4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029BCC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029C38_v103);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029DCC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029DE8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029E04);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029E20);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029ED0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043B98D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043B98D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043B98D0Ev);

void func_0002A0E4(s32 arg0) {
    D_00048A14 = arg0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A0F0);
#endif

#if FW_VERSION < 201 && FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000439F8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043A0C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043A20);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043A34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00048894);
#endif

#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043A60);
#endif
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
#endif
#endif
#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043A98);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043AA0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043AB0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043AC0);
#endif
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00048918);
#endif
#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043AD0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043ADC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043B00);
#endif
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
#endif
#endif
#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043B38);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043B48);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043B58);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043B68);
#endif
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A110);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000489D0);
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
s32 func_00028BE0(s32 a, s32 b, s32 c, s32 d) { if (c == 1) func_00028F68(a, d); else if (c == 2) func_00028FA4(a, d); }

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028C2C);

// symbol: func_00028C9C

s32 VidQueOwner_14::Post_00028C9C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028CD4);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028D1C);
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028D60);
#endif
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A484);
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
// symbol: func_00028F68

s32 VidQueOwner_14::Post_00028F68(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00028FA4

s32 VidQueOwner_14::Post_00028FA4(s32 a1) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00028FE0);
#endif
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002903C);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029064);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002908C);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000290A8);
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
void func_000290C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00028BE0(arg0 - (0x38 + LAYOUT_103_P4), arg1, arg2, arg3);
}
#endif
#endif
#if FW_VERSION == 103
void func_0002A80C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (func_0002F2C8(arg1) & 1);
    M2C_FIELD(arg0, s32 *, 4) = func_0002F2E0(arg1 + 2);
}

void func_0002A858(s32 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u8 *, 0) << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | M2C_FIELD(arg1, u8 *, 1);
}
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
void func_000290E0(s32 arg0, s32 arg1) {

}
#endif
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000290E8);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000291A0);
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
void func_00029258(s32 arg0, s32 arg1) {
    void *sp0;
    sce_paf_private_memcpy(&sp0, arg1, 4);
}

void func_00029278(void) {

}

void func_00029280(void) {

}
#endif
#endif
#if FW_VERSION < 201
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043B98);
#endif
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
#endif
#if FW_VERSION < 150
#if FW_VERSION != 100
#endif
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029288);
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
void func_000292CC(s32 arg0, s32 arg1) {
    func_000290E0((s32)"mark_time_stamp:", arg1 + 0xC);
}
#endif
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A9E4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AA88);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B4A4);

s32 func_0002B548(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x304);
}
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
s32 func_000292F0(s32 arg0, s32 *arg1) {
    *arg1 = sce_paf_private_atoi((char *)(arg0 + 0x130));
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029320);
#endif
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B614);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AC14);
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002951C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002957C);

s32 func_00029630(s32 arg0) {
    s32 temp_a1;
    s32 var_a1;
    s32 var_s0;
    s32 var_v0;
    void *temp_s1;

    temp_s1 = arg0 + 0x10C;
    var_v0 = M2C_FIELD(temp_s1, s32 *, 4);
    var_s0 = var_v0 - 1;
    if (var_s0 >= 0) {
        var_a1 = var_s0;
        do {
            operator delete((void *) (func_0002A7C0(temp_s1, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            var_v0 = func_0002A810(temp_s1, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    return var_v0;
}
#endif
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ADD8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AEBC);

void func_0002AF00(s32 arg0) {
    new ((void *) (arg0 + 0x10C)) Class_00043F60();
    new ((void *) (arg0 + 0x118)) Class_00043F50();
    new ((void *) (arg0 + 0x124)) Class_00043F40();
    func_0002E110(arg0 + 4);
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B898);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B97C);
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
void func_0002B8F0(s32 arg0) {
    new ((void *) (arg0 + 0x10C)) Class_00043F60();
    new ((void *) (arg0 + 0x118)) Class_00043F50();
    new ((void *) (arg0 + 0x124)) Class_00043F40();
    func_0002E110(arg0 + 4);
}
#endif
#if FW_VERSION == 150
void func_0002B9C0_v150(s32 arg0) {
    new ((void *) (arg0 + 0x10C)) Class_00043F60();
    new ((void *) (arg0 + 0x118)) Class_00043F50();
    new ((void *) (arg0 + 0x124)) Class_00043F40();
    func_0002E110(arg0 + 4);
}
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029910);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029AB8);

s32 func_00029B38(s32 arg0) {
    s32 temp_a1;
    s32 var_s1;
    s32 var_v0;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = arg0 + 0x118;
    var_v0 = M2C_FIELD(temp_s2, s32 *, 4);
    var_s1 = var_v0 - 1;
    if (var_s1 >= 0) {
        do {
            temp_v0 = func_00024EC0(temp_s2, var_s1);
            if (temp_v0 != NULL) {
                func_000291A0(temp_v0);
                operator delete((void *) (temp_v0));
            }
            temp_a1 = var_s1;
            var_s1 -= 1;
            var_v0 = func_0002AB98(temp_s2, temp_a1);
        } while (var_s1 >= 0);
    }
    return var_v0;
}

void func_00029BB8(s32 arg0) {
    func_0002E304(arg0 + 4);
    func_00029AB8(arg0);
    func_00029B38(arg0);
    func_00029630(arg0);
}

void func_00029BF8(s32 arg0) {
    func_00029BB8(arg0);
    func_0002A9CC(arg0 + 0x124);
    func_0002A9A4(arg0 + 0x118);
    func_0002A97C(arg0 + 0x10C);
}

void func_00029C38(s32 arg0) {
    func_00029BB8(arg0);
    func_0002A9CC(arg0 + 0x124);
    func_0002A9A4(arg0 + 0x118);
    func_0002A97C(arg0 + 0x10C);
}
#endif
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B264);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BD24);
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029CE8);

void func_00029D74(s32 arg0) {
    s32 **temp_s1;
    s32 temp_a1;
    s32 var_a1;
    s32 var_s0;

    temp_s1 = arg0 + 0x10;
    var_s0 = M2C_FIELD(temp_s1, s32 *, 4) - 1;
    var_a1 = var_s0;
    if (var_s0 >= 0) {
        do {
            operator delete((void *) (func_00025E5C(temp_s1, var_a1)));
            temp_a1 = var_s0;
            var_s0 -= 1;
            func_0002ACFC(temp_s1, temp_a1);
            var_a1 = var_s0;
        } while (var_s0 >= 0);
    }
    func_0002ACEC(temp_s1);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029DDC);

s32 func_00029E44(s32 arg0, s32 *arg1) {
    *arg1 = sce_paf_private_atoi((char *)(arg0 + 0x4C));
    return 0;
}

void func_00029E74(s32 arg0, s32 arg1) {
    void *sp0;
    sce_paf_private_memcpy(&sp0, arg1, 4);
}

void func_00029E94(void) {

}

void func_00029E9C(void) {

}
#endif
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029EAC);
#endif
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B550);
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
s32 func_00029F40(s32 *a) { s32 r = ((s32 (*)(s32 *))func_0002EAE0)(a + 1); *a = r; if (r) return r; return 0; }

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00029F7C);

s32 func_0002A050(s32 arg0) {
    s32 temp_a1;
    s32 var_a1;
    s32 var_s1;
    s32 var_v0;
    void **temp_v0;
    void *temp_s2;

    temp_s2 = arg0 + 0x20;
    var_v0 = M2C_FIELD(temp_s2, s32 *, 4);
    var_s1 = var_v0 - 1;
    if (var_s1 >= 0) {
        var_a1 = var_s1;
        do {
            temp_v0 = func_00025EAC(temp_s2, var_a1);
            if (temp_v0 != NULL) {
                func_0002F328(M2C_FIELD(*(void **)(temp_v0), s32 *, 4));
                operator delete((void *) (*temp_v0));
                operator delete((void *) (temp_v0));
            }
            temp_a1 = var_s1;
            var_s1 -= 1;
            var_v0 = func_0002AE50(temp_s2, temp_a1);
            var_a1 = var_s1;
        } while (var_s1 >= 0);
    }
    return var_v0;
}

void func_0002A0D8(s32 arg0) {
    func_0002A138(arg0);
    func_0002AF20(arg0 + 0x20);
}

void func_0002A108(s32 arg0) {
    func_0002A138(arg0);
    func_0002AF20(arg0 + 0x20);
}
#endif
#endif
#if FW_VERSION < 260
#if FW_VERSION != 100
void func_0002A138(s32 arg0) {
    s32 temp_s0;

    func_0002EAA0(arg0 + 4);
    func_0002A050(arg0);
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_s0 != 0) {
        func_00029DDC(temp_s0);
        ::operator delete((void *) temp_s0);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
}
#endif
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A138);
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
s32 func_0002A20C(void *arg0, u32 arg1) {
    M2C_FIELD(arg0, u32 *, 0x18) = (u32) (arg1 >> 0xB);
    return 0;
}
#endif
#endif
#if FW_VERSION == 103
void func_0002B848(void *arg0) {
    new ((void *) ((s32) (arg0 + 0x20))) Class_00043F20();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void func_0002B874(void *arg0) {
    new ((void *) ((s32) (arg0 + 0x20))) Class_00043F20();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0002C308(void *arg0) {
    new ((void *) ((s32) (arg0 + 0x20))) Class_00043F20();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
#endif
#if FW_VERSION == 260
void func_0002C308(void *arg0) {
    new ((void *) (arg0 + 0x20)) Class_00043F20();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0002C334(void *arg0) {
    new ((void *) ((s32) (arg0 + 0x20))) Class_00043F20();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
#endif
#if FW_VERSION == 260
void func_0002C334(void *arg0) {
    new ((void *) (arg0 + 0x20)) Class_00043F20();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A43C);

void func_0002A65C(s32 **arg0) {
    *arg0 = &D_00043F70;
}

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043C04);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043C3C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043C60);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A66C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A73C);
#endif
#endif
#if FW_VERSION < 260
#if FW_VERSION != 100
void *func_0002A7C0(void *arg0, s32 arg1) {
    void **temp_v0;
    void *var_v0;

    temp_v0 = func_0002AFE4((u8 *)arg0, arg1);
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = TMpsInfo*]", &D_00043C3C, 0x7E, &D_00043C60);
        var_v0 = NULL;
    }
    return var_v0;
}
#endif
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A7C0);
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A810);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A8E0);

Class_00043F60::Class_00043F60() : unk4(0), unk8(0) {
}

void func_0002A97C(s32 **arg0) {
    *arg0 = &D_00043F60;
}

Class_00043F50::Class_00043F50() : unk4(0), unk8(0) {
}

void func_0002A9A4(s32 **arg0) {
    *arg0 = &D_00043F50;
}

Class_00043F40::Class_00043F40() : unk4(0), unk8(0) {
}

void func_0002A9CC(s32 **arg0) {
    *arg0 = &D_00043F40;
}
#endif
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
void func_0002A9DC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00043F70;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif
#if FW_VERSION < 152
#if FW_VERSION != 100
void func_0002A9DC(void *arg0) {
    M2C_FIELD(arg0, s32 **, 0) = &D_00043F70;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002A9F4);
#endif
#endif
#if FW_VERSION < 260
#if FW_VERSION != 100
s32 func_0002AA78(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_0002B02C)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = TClip*]", &D_00043C3C, 0x7E, &D_00043C60);
        var_v0 = 0;
    }
    return var_v0;
}
#endif
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AA78);
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AAC8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AB98);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AC68);

void func_0002ACEC(s32 **arg0) {
    *arg0 = &D_00043F30;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ACFC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002ADCC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AE50);

void func_0002AF20(s32 **arg0) {
    *arg0 = &D_00043F20;
}

Class_00043F20::Class_00043F20() : unk4(0), unk8(0) {
}

Class_00043F30::Class_00043F30() : unk4(0), unk8(0) {
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002AF60);

extern "C" void **func_0002AFE4(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[1]; return n; } return 0; }

s32 func_0002B02C(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

void func_0002B074(s32 **arg0) {
    *arg0 = &D_00043F70;
    operator delete((void *) (arg0));
}

Class_00043F60::~Class_00043F60() {
}

Class_00043F50::~Class_00043F50() {
}

Class_00043F40::~Class_00043F40() {
}

Class_00043F30::~Class_00043F30() {
}

Class_00043F20::~Class_00043F20() {
}

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043F20);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043F30);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043F40);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043F50);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043F60);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043F70);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B164);
#endif
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C684);
#endif
#if FW_VERSION < 271
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B2E8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B36C);
#endif
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043F98D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043F98D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00043F98D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B524);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B610);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 250
Class_00043FA8::~Class_00043FA8() {
    func_0002C9E4(M2C_FIELD(this, s32 *, 4));
}
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038B10);

Class_00043FA8_2::~Class_00043FA8_2() {
    func_0002C9E4(M2C_FIELD(this, s32 *, 4));
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0002B754(s32 arg0, s32 arg1) {

}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B75C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B7BC);

Class_00043FD0::~Class_00043FD0() {
    func_0002B96C((s32) this);
    ((Class_00043F98 *) ((s32) ((u8 *) this + 0x14)))->Class_00043F98::~Class_00043F98();
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B8E4);

void func_0002B964(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002B96C);

void func_0002B9B8(void) {

}

s32 func_0002B9C0(s32 arg0, s32 arg1, s32 arg2) {
    return func_0002C0E8(arg1, arg0, arg2 & 0xFFFF);
}

void func_0002B9E8(s32 arg0, s32 arg1) {
    func_0002C144(arg1, arg0);
}

Class_00043FF0::~Class_00043FF0() {
}

#if FW_VERSION < 260
Class_000440B8::Class_000440B8() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
}

Class_000440B8::~Class_000440B8() {
    if (M2C_FIELD(this, s32 *, 4) != 0) {
        void *var_v0 = M2C_FIELD(this, void **, 8);
        if (var_v0 != NULL) {
            void *temp_s0;
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete(var_v0);
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}
#else
void func_0002BA54(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0002BA6C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_0002BA84(void *arg0) {
    void *temp_s0;
    void *var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, void **, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}

void _ZN14Class_000440B8D1Ev(void *arg0) {
    void *temp_s0;
    void *var_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_000440B8;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, void **, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, void **, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}
#endif
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BB34);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BBA0);

extern "C" void **func_0002BC30(u8 *l, s32 i) { if (i >= 0 && i < *(s32 *)(l + 4)) { void **n = *(void ***)(l + 8); while (i-- > 0) n = (void **)n[2]; return n; } return 0; }

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043F98);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043FA8);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
#endif
#if FW_VERSION >= 103 && FW_VERSION < 250
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043FD0);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00043FF0);


INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BC78);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044028);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BD90);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BE1C_h);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BED8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002BF9C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C048);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C0E8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C144);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002C200(s32 arg0) {
    ((void (*)(s32))(*(s32 **)arg0)[0])(arg0);
    func_0002D768();
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C200);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0002C22C(void) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000440B8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C234);
#endif
#if FW_VERSION == 103
s32 func_0002C310(s32 *a) { s32 r = 0; s32 o = a[1]; if (o) { func_0002D828(o); a[1] = 0; r = 1; } return r; }
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C310);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E290);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E2C8);
#endif
#if FW_VERSION == 103
s32 func_0002C358(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[1];
    if (p) {
        func_0002D8B0(p);
        r = 1;
    }
    return r;
}

s32 func_0002C390(s32 *arg0) {
    s32 r = 0;
    s32 p = arg0[1];
    if (p) {
        func_0002D914(p);
        r = 1;
    }
    return r;
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_0002C3C8(void *arg0, s32 arg1) {
    func_0002DB58(M2C_FIELD(arg0, s32 *, 8), arg1);
    return 1;
}
#endif
#if FW_VERSION == 103
s32 func_0002C3C8(void *arg0, s32 arg1) {
    func_0002DB58(M2C_FIELD(arg0, s32 *, 4), arg1);
    return 1;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0002C3E8(void) {
    return 0;
}

s32 func_0002C3F0(s32 arg0, s32 arg1) {
    func_0002DAF4(arg1);
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
Class_00044140::Class_00044140(const char *) {
    func_0002C660((s32) this + 0xC);
    M2C_FIELD(this, s32 *, FW_VERSION == 103 ? 4 : 8) = 0;
}

Class_00044140::Class_00044140() {
    func_0002C6B0((s32) this + 0xC);
    M2C_FIELD(this, s32 *, FW_VERSION == 103 ? 4 : 8) = 0;
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 260
Class_00044140::~Class_00044140() {
    if (M2C_FIELD(this, s32 *, 8) != 0) {
        func_0002C310((s32) this);
    }
    ((Class_00044158 *) ((s32) ((u8 *) this + 0xC)))->Class_00044158::~Class_00044158();
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00044140D2Ev);
#endif
#if FW_VERSION == 103
Class_00044140::~Class_00044140() {
    if (M2C_FIELD(this, s32 *, 4) != 0) {
        func_0002C310((s32) this);
    }
    ((Class_00044158 *) ((s32) ((u8 *) this + 0xC)))->Class_00044158::~Class_00044158();
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00044140D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00044140D0Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E514);
#endif
#if FW_VERSION == 103
extern const char k_00044120[0x20] __asm__("D_00044120") = "Thread ID = %x : \n";

extern "C" void func_0002C5DC(s32 arg0) {
    func_0002B754(k_00044120, *(s32 *)(arg0 + 4));
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DA78);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DAB8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DAF8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DB38);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00045238D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00045238D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00045238D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DC04);

s32 func_0002DC44(void *arg0, u32 arg1) {
    return func_0002CA10(M2C_FIELD(arg0, s32 *, 4), arg1) == 0;
}

s32 func_0002DC64(void *arg0, s32 arg1) {
    return func_0002CA3C(M2C_FIELD(arg0, s32 *, 4), ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DC88);
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
Class_00045238::Class_00045238() {
    func_0002C948((s32*) ((u8 *) this + 4));
    func_0002CA10(M2C_FIELD(this, s32 *, 4), 0U);
}
#endif
#if FW_VERSION == 150
Class_00045238::Class_00045238() {
    func_0002C948((s32*) ((u8 *) this + 4));
    func_0002CA10(M2C_FIELD(this, s32 *, 4), 0U);

}
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
Class_00045238::Class_00045238(void *arg1) {
    func_0002C998((s32*) ((u8 *) this + 4), arg1);
    func_0002CA10(M2C_FIELD(this, s32 *, 4), 0U);
}
#endif
#if FW_VERSION == 150
Class_00045238::Class_00045238(void *arg1) {
    func_0002C998((s32*) ((u8 *) this + 4), arg1);
    func_0002CA10(M2C_FIELD(this, s32 *, 4), 0U);

}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
Class_00045238::~Class_00045238() {
    func_0002C9E4(M2C_FIELD(this, s32 *, 4));
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E6C4);
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E624);
#endif
#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E704_v150);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
s32 func_0002E758(void *arg0, u32 arg1) {
    return func_0002CA10(M2C_FIELD(arg0, s32 *, 4), arg1) == 0;
}

s32 func_0002E778(void *arg0, s32 arg1) {
    return func_0002CA3C(M2C_FIELD(arg0, s32 *, 4), ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E79C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0002C600(s32 arg0) {
    func_0002CF20(M2C_FIELD(arg0, s32 *, 4));
}

void func_0002C61C(s32 arg0) {
    func_0002D0C0(M2C_FIELD(arg0, s32 *, 4));
}

Class_00044158::Class_00044158() {
    func_0002CD0C((s32) this + 4);
}

Class_00044158::Class_00044158(const char *) {
    func_0002CDCC((s32) this + 4);
}

Class_00044158::~Class_00044158() {
    func_0002CE88(M2C_FIELD(this, s32 *, 4));
}

void func_0002C764(s32 arg0) {

}

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044140);
#endif
#if FW_VERSION == 260
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
#endif
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00046EF8);

#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00048F38);

#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044158);


INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C76C);

void func_0002C7D4(s32 arg0) {
    sce_paf_private_printf("%s\n", arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C7F8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002C87C);

void func_0002C940(s32 arg0) {

}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0002C948(s32 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag("OsWrapFlg", 0x200U, 0U, NULL);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif
#if FW_VERSION == 260
s32 func_0002C948(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateEventFlag("OsWrapFlg", 0x200U, 0U, NULL);
    *arg0 = temp_v0;
    return (temp_v0 >= 0) ? 0 : -5;
}
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
s32 func_0002C998(s32 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
    *arg0 = temp_v0;
    return (temp_v0 >= 0) ? 0 : -5;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002C998(s32 *arg0, void *arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200U, 0U, NULL);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
s32 func_0002C9E4(s32 arg0) {
    return (sceKernelDeleteEventFlag(arg0) == 0) ? 0 : -5;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002C9E4(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteEventFlag(arg0) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
s32 func_0002CA10(s32 arg0, u32 arg1) {
    return (sceKernelSetEventFlag(arg0, arg1) == 0) ? 0 : -5;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002CA10(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag(arg0, arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
s32 func_0002CA3C(s32 arg0, u32 arg1) {
    return (sceKernelClearEventFlag(arg0, arg1) == 0) ? 0 : -5;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002CA3C(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CA68);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CAC4);
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EBEC);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CB48);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CBA8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CBF8);

s32 func_0002CC4C(void) {
    return -9;
}

void func_0002CC54(void) {

}

void func_0002CC5C(void) {

}

s32 func_0002CC64(void) {
    return -9;
}

s32 func_0002CC6C(void) {
    return -9;
}

void func_0002CC74(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CC7C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CD0C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CDCC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CE88);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002CF20);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D010);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D0C0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D160);

s32 func_0002D1DC(void) {
    return -9;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D1E4);

void func_0002D260(void) {
    func_0002D1E4(1, 0xFFFF);
}

void func_0002D280(void) {
    func_0002D1E4(0, 0xFFFF);
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0002D2A0(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_0002D444)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = MutexParam*]", &D_00044288, 0x7E, &D_000442AC);
        var_v0 = 0;
    }
    return var_v0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D2A0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D2F0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044288);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000442AC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D374);

s32 func_0002D444(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_000442F0::Class_000442F0() : unk4(0), unk8(0) {
}

Class_000442F0::~Class_000442F0() {
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D4DC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000442F0);


INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D56C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D5D0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004432C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D6D8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044388);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D768);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D828);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D8B0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002D914);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F06C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F0F8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DA5C);

s32 func_0002DAF4(s32 arg0) {
    sceKernelDelayThread(arg0 * 0xA);
    return 0;
}
#endif
#if FW_VERSION >= 152 && FW_VERSION < 271
s32 *func_0002DB20(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004A708;
    temp_v0 = func_0002D4DC(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif
#if FW_VERSION == 150
s32 *func_0002DB20(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004595C;
    temp_v0 = func_0002D4DC(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif
#if FW_VERSION == 103
M2C_UNK *func_0002DB20(s32 arg0) {
    void *sp0;
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004595C;
    temp_v0 = func_0002D4DC(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DB58);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F2A0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DC5C);

void func_0002DCD8(void) {
    func_0002DC5C(1, 0xFFFF);
}

void func_0002DCF8(void) {
    func_0002DC5C(0, 0xFFFF);
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0002DD18(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = ((s32 *(*)(void)) func_0002DEBC)();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_0002C76C((s32 *) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", &D_00044518, 0x7E, &D_0004453C);
        var_v0 = 0;
    }
    return var_v0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DD18);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DD68);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044518);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004453C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DDEC);

s32 func_0002DEBC(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_00044588::Class_00044588() : unk4(0), unk8(0) {
}

Class_00044588::~Class_00044588() {
}

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044588);


INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DF54);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002DFC8);
#endif
#if FW_VERSION == 152
s32 func_0002DFC8(s32 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (arg0 != NULL) {
        var_s1 = ~sce_paf_private_fclose(*arg0) == 0;
        func_0002F328((s32) arg0);
    }
    return var_s1;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002DFC8(s32 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if (arg0 != NULL) {
        if (sce_paf_private_fclose(*arg0) == -1) {
            var_s1 = 1;
        }
        func_0002F328((s32) arg0);
    }
    return var_s1;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0002E020(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    sce_paf_private_fread(arg0, arg1, arg2, *arg3);
}

void func_0002E03C(s32 *arg0) {
    sce_paf_private_fseek(*arg0);
}

void func_0002E058(s32 *arg0) {
    sce_paf_private_ftell(*arg0);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E074);

void func_0002E0A8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) (func_0002F2C8(arg1) & 1);
    M2C_FIELD(arg0, s32 *, 4) = func_0002F2E0(arg1 + 2);
}

void func_0002E0F4(s32 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, u8 *, 0) << 8;
    *arg0 = temp_v0;
    *arg0 = temp_v0 | M2C_FIELD(arg1, u8 *, 1);
}

s32 func_0002E110(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    sce_paf_private_memset(arg0 + 8, 0, 0x100);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E144);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0002E304(s32 arg0) {
    s32 temp_v0;

    temp_v0 = (*(void **)(arg0));
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        (*(void **)(arg0)) = 0;
    }
    return 0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E304);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0002E344(s32 *arg0, s32 arg1) {
    s32 temp_s0;
    void *temp_s2;

    temp_s0 = *arg0;
    temp_s2 = temp_s0 + 0x28;
    sce_paf_private_strncpy(arg1, temp_s0 + 4, 4);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(temp_s2, u8 *, 7);
    sce_paf_private_strncpy(arg1 + 5, temp_s0 + 0x31, (s32) M2C_FIELD(temp_s2, u8 *, 8));
    M2C_FIELD((arg1 + M2C_FIELD(temp_s2, u8 *, 8)), s8 *, 5) = 0;
    return 0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E344);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0002E3B8(s32 *arg0, void *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    return 0;
}

s32 func_0002E3F8(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 4);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E408);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E4B8);

s32 func_0002E56C(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    return func_0002F2C8(temp_s0 + 4) + temp_s0;
}

s32 func_0002E598(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    return func_0002F2C8(temp_s0 + 6) + temp_s0;
}

s32 func_0002E5C4(s32 *arg0, s32 *arg1) {
    *arg1 = func_0002F2C8(func_0002E56C(arg0) + 6);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E5FC);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FD88);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FDD4);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003089C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000308E8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000445A4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000445B4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000445C4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E704);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000445D4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002E8CC);

s32 func_0002EA60(s32 *arg0, void *arg1) {
    sce_paf_private_memcpy(arg1, *arg0 + 4, 4);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0002EAA0(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        func_0002F328(temp_v0);
        *arg0 = 0;
    }
    return 0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EAA0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0002EAE0(void **arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = *arg0;
    sce_paf_private_memcpy(arg1, (s32) (temp_s0 + 4), 4);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0, u8 *, 0x2E);
    return 0;
}
#endif
#if FW_VERSION == 260
s32 func_0002EAE0(void **arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = *arg0;
    sce_paf_private_memcpy(arg1, temp_s0 + 4, 4);
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0, u8 *, 0x2E);
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0002EB28(s32 *arg0, void *arg1) {
    s32 temp_s0;
    void *temp_s0_2;

    temp_s0 = *arg0;
    temp_s0_2 = temp_s0 + func_0002F2E0(temp_s0 + 8);
    M2C_FIELD(arg1, void **, 0) = temp_s0_2;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_s0_2, u8 *, 0x11);
    return 0;
}

s32 func_0002EB70(s32 *arg0, void *arg1) {
    s32 temp_s1;

    temp_s1 = *arg0;
    func_0002E0A8(arg1, temp_s1 + 4);
    func_0002E0A8(arg1 + 8, temp_s1 + 0xA);
    return 0;
}

s32 func_0002EBC0(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 4);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EBD0);
#endif
#if FW_VERSION == 103
s32 func_000302D4(void *arg0, void *arg1) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg1, s8 *, 0) = (s8) ((u8) M2C_FIELD(temp_a2, u8 *, 0) >> 4);
    M2C_FIELD(arg1, s8 *, 1) = (s8) (M2C_FIELD(temp_a2, u8 *, 0) & 0xF);
    M2C_FIELD(arg1, s8 *, 2) = (s8) ((u8) M2C_FIELD(temp_a2, u8 *, 1) >> 4);
    M2C_FIELD(arg1, s8 *, 3) = (s8) (M2C_FIELD(temp_a2, u8 *, 1) & 1);
    return 0;
}

s32 func_00030310(void *arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg1, s8 *, 0) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 0) >> 4);
    sce_paf_private_memcpy(arg1 + 1, (s32) (temp_s0 + 2), 2);
    M2C_FIELD(arg1, u8 *, 3) = (u8) M2C_FIELD(temp_s0, u8 *, 4);
    M2C_FIELD(arg1, s8 *, 4) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 5) >> 4);
    M2C_FIELD(arg1, s8 *, 5) = (s8) (M2C_FIELD(temp_s0, u8 *, 5) & 0xF);
    return 0;
}

s32 func_0003037C(void *arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg1, s8 *, 0) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 0) >> 4);
    sce_paf_private_memcpy(arg1 + 1, (s32) (temp_s0 + 2), 2);
    M2C_FIELD(arg1, s8 *, 3) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 5) >> 4);
    M2C_FIELD(arg1, s8 *, 4) = (s8) (M2C_FIELD(temp_s0, u8 *, 5) & 1);
    return 0;
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_00030DE8(void *arg0, void *arg1) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg1, s8 *, 0) = (s8) ((u8) M2C_FIELD(temp_a2, u8 *, 0) >> 4);
    M2C_FIELD(arg1, s8 *, 1) = (s8) (M2C_FIELD(temp_a2, u8 *, 0) & 0xF);
    M2C_FIELD(arg1, s8 *, 2) = (s8) ((u8) M2C_FIELD(temp_a2, u8 *, 1) >> 4);
    M2C_FIELD(arg1, s8 *, 3) = (s8) (M2C_FIELD(temp_a2, u8 *, 1) & 1);
    return 0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030DE8);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_00030E24(void *arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg1, s8 *, 0) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 0) >> 4);
    sce_paf_private_memcpy(arg1 + 1, (s32) (temp_s0 + 2), 2);
    M2C_FIELD(arg1, u8 *, 3) = (u8) M2C_FIELD(temp_s0, u8 *, 4);
    M2C_FIELD(arg1, s8 *, 4) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 5) >> 4);
    M2C_FIELD(arg1, s8 *, 5) = (s8) (M2C_FIELD(temp_s0, u8 *, 5) & 0xF);
    return 0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030E24);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_00030E90(void *arg0, void *arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg1, s8 *, 0) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 0) >> 4);
    sce_paf_private_memcpy(arg1 + 1, (s32) (temp_s0 + 2), 2);
    M2C_FIELD(arg1, s8 *, 3) = (s8) ((u8) M2C_FIELD(temp_s0, u8 *, 5) >> 4);
    M2C_FIELD(arg1, s8 *, 4) = (s8) (M2C_FIELD(temp_s0, u8 *, 5) & 1);
    return 0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030E90);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EC84);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000304A8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EE78);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EF04);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002EFB8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002EFB8(s32 arg0) {
    func_0002F328(arg0);
    return 0;
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003064C);
#endif
#if FW_VERSION == 260
s32 func_0002EFB8(s32 arg0) {
    if (arg0 != 0) {
        func_0002F328(arg0);
    }
    return 0;
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031160);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0002F224(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + (arg1 * 0xA);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F23C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F268);

void func_0002F2AC(s32 arg0) {
    func_0002F2E0(arg0 + 6);
}

s32 func_0002F2C8(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 1) + (M2C_FIELD(arg0, u8 *, 0) << 8)) & 0xFFFF;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0002F2E0(s32 arg0) {
    return (M2C_FIELD(arg0, u8 *, 0) << 0x18) + (M2C_FIELD(arg0, u8 *, 1) << 0x10) + (M2C_FIELD(arg0, u8 *, 2) << 8) + M2C_FIELD(arg0, u8 *, 3);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F2E0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0002F30C(s32 arg0) {
    sce_paf_private_malloc();
}

void func_0002F328(void *p) { if (p) { sce_paf_private_free(p); } }

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000445E4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F348);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030928);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003BBCC);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003143C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000445F8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F3C8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030EA0);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030EE4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030F28);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000310E4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031230);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000319F8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031A3C);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003C4AC);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031BF8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031D44);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031E28);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031F0C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003233C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002F7A4);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_2D2Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000326F4);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_4D2Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_3D2Ev);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_4D1Ev);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_2D1Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_3D1Ev);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_4D0Ev);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_2D0Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_000446E8_3D0Ev);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0002FFE0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030040);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000301A4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030294);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030378);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003049C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003050C);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E630);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003057C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030A50);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032F64);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EA90);
#endif
#if FW_VERSION == 260
void func_0003EA90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x12C8) = (s32) M2C_FIELD(arg0, s32 *, 0x1330);
    M2C_FIELD(arg0, s32 *, 0x12D8) = (s32) M2C_FIELD(arg0, s32 *, 0x1334);
    M2C_FIELD(arg0, s32 *, 0x12D0) = (s32) M2C_FIELD(arg0, s32 *, 0x1340);
    M2C_FIELD(arg0, s32 *, 0x12E0) = (s32) M2C_FIELD(arg0, s32 *, 0x1344);
    M2C_FIELD(arg0, s32 *, 0x12CC) = (s32) M2C_FIELD(arg0, s32 *, 0x1338);
    M2C_FIELD(arg0, s32 *, 0x12D4) = (s32) M2C_FIELD(arg0, s32 *, 0x1348);
    M2C_FIELD(arg0, s32 *, 0x12DC) = (s32) M2C_FIELD(arg0, s32 *, 0x133C);
    M2C_FIELD(arg0, s32 *, 0x12E4) = (s32) M2C_FIELD(arg0, s32 *, 0x134C);
    func_0003EAEC((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0x1281));
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EAEC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003ECD8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EE4C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000343FC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xD94) = (s32) M2C_FIELD(arg0, s32 *, 0xDFC);
    M2C_FIELD(arg0, s32 *, 0xDA4) = (s32) M2C_FIELD(arg0, s32 *, 0xE00);
    M2C_FIELD(arg0, s32 *, 0xD9C) = (s32) M2C_FIELD(arg0, s32 *, 0xE0C);
    M2C_FIELD(arg0, s32 *, 0xDAC) = (s32) M2C_FIELD(arg0, s32 *, 0xE10);
    M2C_FIELD(arg0, s32 *, 0xD98) = (s32) M2C_FIELD(arg0, s32 *, 0xE04);
    M2C_FIELD(arg0, s32 *, 0xDA0) = (s32) M2C_FIELD(arg0, s32 *, 0xE14);
    M2C_FIELD(arg0, s32 *, 0xDA8) = (s32) M2C_FIELD(arg0, s32 *, 0xE08);
    M2C_FIELD(arg0, s32 *, 0xDB0) = (s32) M2C_FIELD(arg0, s32 *, 0xE18);
    func_00030BD8((s32) arg0, (s32) M2C_FIELD(arg0, u8 *, 0xC41));
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030BD8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044690);
#endif
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044694);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044698);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004469C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000446A0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000446A4);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000494D4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000446A8);
#endif
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00047470);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000494DC);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0005056C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000446AC);
#endif
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000446B0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004747C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000446B4);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000494E8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000494EC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000494F0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000494F4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000494F8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000446B8);
#endif
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00047488);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004748C);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050590);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049500);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00030D98);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033284);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F014);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F140);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F38C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F500);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F674);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034720);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031094);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003379C);
#endif
#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034A68);
#endif
#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034BB8_v150);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031740);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_00031804(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031828);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035050);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031E38);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044830::~Class_00044830() {
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
Class_00044818::~Class_00044818() {
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
Class_00044780::~Class_00044780() {
    M2C_FIELD(this, M2C_UNK **, 8) = &D_00044830;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031EEC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031F08);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_00031F3C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void func_00031F44(s32 arg0, s32 arg1, bool arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), arg2);
}

void func_00031F64(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_00031F80(s32 arg0, s32 arg1, float farg0) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (float) (farg0));
}

void func_00031F9C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031FB8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00031FFC(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[4])(arg0, arg2, arg3);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00031FFC);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0003203C(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32)) ((s32 *) *arg0)[5])(arg0, arg2);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003203C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00032078(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[6])(arg0, arg2, arg3);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032078);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000320B8(void **arg0, s32 arg1, s32 arg2) {
    ((s32 (*)(void *, s32, s32))((VideoPluginVt *)(*arg0))->fn0C)(arg0, arg1, arg2 & 0xFF);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000320B8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000320DC(void **arg0) {
    ((M2C_UNK (*)())((VideoPluginVt *)(*arg0))->fn10)();
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000320DC);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00032100(void **arg0) {
    ((M2C_UNK (*)())((VideoPluginVt *)(*arg0))->fn14)();
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032100);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00032124(void **arg0) {
    ((M2C_UNK (*)())((VideoPluginVt *)(*arg0))->fn18)();
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032124);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00032148(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((s32 (*)(void *, s32, s32, s32))((VideoPluginVt *)(*arg0))->fn1C)(arg0, arg1, arg2, arg3 & 0xFF);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032148);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0003216C(void **arg0) {
    ((M2C_UNK (*)())((VideoPluginVt *)(*arg0))->fn20)();
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003216C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00032190(void **arg0) {
    ((M2C_UNK (*)())((VideoPluginVt *)(*arg0))->fn24)();
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032190);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000321B4(void **arg0) {
    ((M2C_UNK (*)())((VideoPluginVt *)(*arg0))->fn28)();
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000321B4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_000321D8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000321F4(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00032210(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0003222C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00032248(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[19])(arg0, arg2, arg3);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032248);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00032288(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[20])(arg0, arg2, arg3);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032288);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_000322C8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[21])(arg0, arg2, arg3);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000322C8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00032308(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return -1;
    }
    return ((s32 (*)(s32 *, s32, s32)) ((s32 *) *arg0)[22])(arg0, arg2, arg3);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032308);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_00032348(void) {

}

s32 func_00032350(void) {
    return -1;
}

s32 func_00032358(void) {
    return -1;
}

s32 func_00032360(void) {
    return -1;
}

s32 func_00032368(void) {
    return -1;
}

s32 func_00032370(void) {
    return 0;
}

s32 func_00032378(void) {
    return 0;
}

s32 func_00032380(void) {
    return 1;
}

void func_00032388(void) {

}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000347C4);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035B6C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035BD8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035C4C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000446E8);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
#endif
#if FW_VERSION == 103

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00047568);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000495D8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049618);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044780);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044818);

#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044830);

#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044838);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044848);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044860);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049774);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004489C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000448B4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000448C4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000448D8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000448E4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032390);
#endif
#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035C5C);
#endif
#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035DAC);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000348A4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032710);
#endif
#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036364);
#endif
#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000364B4);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032A90);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
Class_000449D8::~Class_000449D8() {
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x01000009);
    ((paf::PhHandler *) ((s32) this))->paf::PhHandler::KillTimerCB(0x0100000A);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032B88);

void func_00032BF4(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 8) != 0x1A) {
        M2C_FIELD(arg1, s32 *, 4) = (s32) ((M2C_FIELD(arg1, s32 *, 4) & 0xFFF0FFFF) | 0x40000);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032C24);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032CB0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032D44);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032DE0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00032EAC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033114);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033178);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003349C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033558);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033764);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033834);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000338EC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000339C4);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033AA0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00033AA0(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4C4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4C8) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4CC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4D0) = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4D4) = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4D8) = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4DC) = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4E0) = (s32) M2C_FIELD(arg3, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4E4) = (s32) M2C_FIELD(arg3, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4E8) = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4EC) = (s32) M2C_FIELD(arg3, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x4F0) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x4F4) = (s32) M2C_FIELD(arg4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x4F8) = (s32) M2C_FIELD(arg4, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4FC) = (s32) M2C_FIELD(arg4, s32 *, 0xC);
    func_00033DA4((s32) arg0);
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033B38);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00033B80(void *arg0, u32 arg1) {
    if (arg1 >= 3U) {

    } else {
        M2C_FIELD(arg0, u32 *, (0x500 + LAYOUT_201_P48)) = arg1;
        func_00033DA4((s32) arg0);
    }
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033B80);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
void func_00033BAC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, (0x504 + LAYOUT_201_P48)) = arg1;
    M2C_FIELD(arg0, s32 *, (0x508 + LAYOUT_201_P48)) = arg2;
    func_00033DA4((s32) arg0);
}
#endif
#if FW_VERSION == 103
void func_00033BAC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x504) = arg1;
    func_00033DA4((s32) arg0);
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033BCC);
#endif
#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION == 260
void func_00033BCC(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, (0x508 + LAYOUT_150_P4 + LAYOUT_260_P48)) = arg1;
    func_00033C20((s32) arg0, 0, M2C_FIELD(arg0, s32 *, (0x4B0 + LAYOUT_260_P40)) == 0);
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033BF4);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00033BF4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x50D) = arg1;
    func_00033C20((s32) arg0, 2, M2C_FIELD(arg0, s32 *, 0x4B0) == 2);
}
#endif
#if FW_VERSION == 103
void func_00033BF4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x509) = arg1;
    func_00033C20((s32) arg0, 2, M2C_FIELD(arg0, s32 *, 0x4B0) == 2);
}
#endif
#if FW_VERSION == 260
void func_00033BF4(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x53D) = arg1;
    func_00033C20((s32) arg0, 3, M2C_FIELD(arg0, s32 *, 0x4D8) == 3);
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033C20);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00033DA4(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    do {
        temp_a1 = var_s0;
        temp_a2 = var_s0 == M2C_FIELD(arg0, s32 *, 0x4B0);
        var_s0 += 1;
        func_00033C20(arg0, temp_a1, temp_a2);
        temp_v0 = var_s0 < 0x13;
    } while (temp_v0 != 0);
    return temp_v0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033DA4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033DF8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033EE0);

void func_00033F68(void) {
    func_00033EE0(1, 0xFFFF);
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000421D0);
#endif
#if FW_VERSION == 260
void func_000421D0(void) {
    func_00033EE0(0, 0xFFFF);
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
extern "C" int func_00033F88(paf::PhWidget *arg0, const char *arg1) {
    if (D_00045994 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033F88);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00033FB4(void) {
    return D_00045994;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00033FB4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
Class_00044AA8::~Class_00044AA8() {
    ((VWStr *) ((s32) ((u8 *) this + 0x334)))->~VWStr();
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
extern "C" int func_00034040(paf::PhButton *arg0, const char *arg1) {
    if (D_00045998 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhButton::IsInherit(arg1);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034040);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_0003406C(void) {
    return D_00045998;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003406C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_00034078(s32 arg0) {
    return arg0 + 0x334;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034080);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00034170(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046370;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_00034218(temp_v0, arg0);
        D_00046370 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034170);
#endif
#if (FW_VERSION >= 103 && FW_VERSION < 201) || FW_VERSION == 260
void func_000341D4(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00042AE0C2Eiiii)((s32)a, b, (s32)&D_00044D30, 0x1, 0x3);
    a[0] = (s32)&D_00044D80;
    *(s32 *)((u8 *)a + 0x20) = 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000341D4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034218);
#endif
#if FW_VERSION == 260
void func_00034218(s32 arg0, s32 arg1) {
    _ZN14Class_00042AE0C2Eiiii(arg0, arg1, (s32) &D_00044D30, 1, 3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044D80;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
extern "C" void func_0003425C(u8 *a) { s32 v = D_00045A78; *(s32 *)(a + 0x20) = v; func_00034080((s32)a, v); }

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000449C8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000449D8);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044AA8);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044B78);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044B88);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044BA4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044BB0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044BD0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044BDC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044BFC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044C0C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044C28);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044C38);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044C54);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044C68);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044C8C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044C9C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044CB8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044CC8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044CEC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044CFC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044D20);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044D30);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044D54);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034280);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034424);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000344FC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034560);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000345A4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044D80::~Class_00044D80() {
    D_00046370 = 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000345D0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034610);
#endif
#if FW_VERSION == 260
Class_00044DF0_2::Class_00044DF0_2(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044D98, 0, 3), unk20(0) {
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036B98);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000346C4);
#endif
#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044DF0_2D2Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
Class_00044DF0_2::~Class_00044DF0_2() {
    D_00046374 = 0;
}
#endif
#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 271)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044DF0_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044DF0_2D0Ev);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044D80);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044D98);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00034938(void *arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = ((void *) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::FindChild((char const*) ("video_home_menu_plane"), 0));
        M2C_FIELD(arg0, void **, (0x24 + LAYOUT_103_M4)) = temp_v0_2;
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s8 *, 0x1FE) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x1FF) = 0;
            ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
        }
    }
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00034938(void *arg0) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        temp_v0_2 = ((void *) ((paf::PhWidget *) (temp_v0))->paf::PhWidget::FindChild((char const*) ("video_home_menu_plane"), 0));
        M2C_FIELD(arg0, void **, (0x24 + LAYOUT_103_M4)) = temp_v0_2;
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s8 *, 0x1FD) = 0;
            M2C_FIELD(temp_v0_2, s8 *, 0x1FE) = 0;
            ((paf::PhWidget *) (temp_v0_2))->paf::PhWidget::UpdateCameras();
        }
    }
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034938);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_00034998(void) {

}

s32 func_000349A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0x24 + LAYOUT_103_M4)) = 0;
    return 1;
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036D2C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038308);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034B74);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00034BB8(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_00046378;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x20)));
        #if FW_VERSION < 201
        new ((void *) (temp_v0)) Class_00044E20((s32) (arg0));
#else
        func_00034C5C((s32 *) temp_v0, arg0);
#endif
        D_00046378 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034BB8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044E20::Class_00044E20(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044E08, 1, 4) {
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034C1C);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034C5C);
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044E20_2D2Ev);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00034C9C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhHandler *) (temp_v0))->paf::PhHandler::SetCallBack(0x10001, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00034D24), (void*) ((s32) arg0));
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034CE0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034D24);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034D2C);
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044E20_2D1Ev);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044E20::~Class_00044E20() {
    D_00046378 = 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034D58);
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044E20_2D0Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000444B8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044DF0);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00054070);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0005408C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000540A8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000540C4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000540E4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00054108);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0005412C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00054148);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004458C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000447AC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00011BDC);

s32 func_0004480C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044814);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044888);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00034D98(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0004637C;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x2C)));
        new ((void *) (temp_v0)) Class_00044E58((s32) (arg0));
        D_0004637C = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034D98);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044E58::Class_00044E58(s32 arg1) : Class_00042AE0(arg1, (s32) &D_00044E38, 1, 3), unk20(0), unk24(0), unk28(-1) {
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034DFC);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
void func_00034E4C(s32 arg0, s32 arg1) {
    func_00016DBC(arg0, arg1, (s32) &D_00044E38, 1, 3);
    M2C_FIELD(arg0, s32 *, 0x28) = -1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00044E58;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034E4C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_00034E9C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((VWStr *) (&sp0))->~VWStr();
}
#endif
#if FW_VERSION == 260
void func_00034E9C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((VWStr *) (&sp0))->~VWStr();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((VWStr *) (&sp0))->~VWStr();
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034EE8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00034F20);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_000350A0(u8 *arg0) {
    if (arg0[0x10] != 0) {
        func_000350D0((s32) arg0);
    }
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000350A0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000350D0);

s32 func_00035114(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003513C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00044E58::~Class_00044E58() {
    D_0004637C = 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035168);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000443AC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044530);
#endif
#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043388);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043520);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_3D2Ev);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_4D2Ev);
#endif
#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_3D1Ev);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_4D1Ev);
#endif
#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_3D0Ev);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_4D0Ev);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000351A8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000352C8);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044EB8_2D2Ev);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00044EB8D2Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044EB8_2D1Ev);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00044EB8D1Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044EB8_2D0Ev);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN14Class_00044EB8D0Ev);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039008);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00037A04);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00037A10);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00037A30);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00039014(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x6C);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x20);
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039034);
#endif
#if FW_VERSION == 103
s32 func_00035860(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    return func_000359F8(arg0, arg3[0], arg3[1], arg3[2]);
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035860);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035888);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039364);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003940C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039450);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035950);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000359B4);

// symbol: func_000359F8

s32 VidQueOwner_14::Post_000359F8(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_00035A34

s32 VidQueOwner_14::Post_00035A34(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00035A70(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x13C + LAYOUT_150_P12)) = arg1;
    return 0;
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035A70);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00035A7C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0002B9C0((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035AA8);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00035DB4(s32 arg0) {
    ((Class_00044EB8_2 *) (arg0 - PAF_BASE_SIZE))->Class_00044EB8_2::~Class_00044EB8_2();
}
#endif
#if FW_VERSION == 103
void func_00035DB4(s32 arg0) {
    ((Class_00044EB8 *) (arg0 - PAF_BASE_SIZE))->Class_00044EB8::~Class_00044EB8();
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00035DD0(s32 arg0) {
    _ZN16Class_00044EB8_2D0Ev(arg0 - PAF_BASE_SIZE);
}
#endif
#if FW_VERSION == 103
void func_00035DD0(s32 arg0) {
    _ZN14Class_00044EB8D0Ev(arg0 - PAF_BASE_SIZE);
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00035DEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00035860(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035E08);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00035EE0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044F70_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044F70_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044F70_2D0Ev);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
void func_00036158(s32 arg0) {
    D_00046384 = arg0;
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038648);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004393C);
#endif
#if FW_VERSION == 260
void func_0004393C(void) {

}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003ABA4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000371C8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043BCC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043C98);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043D34);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043F10);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043FF0);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00039CB0(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x84);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x24);
        } while (var_v0 != NULL);
    }
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044DF0);
#endif
#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044E08);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044E20);
#endif
#if FW_VERSION == 260
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044E38);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044E58);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044E70);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044E80);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044E90);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049D98);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044EA0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044EB8);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
#endif
#if FW_VERSION == 103
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044EF0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044F00);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044F10);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044F20);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038668);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039CD0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000362FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        func_00036790(arg0, arg3);
    }
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036328);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036384);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000363C8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036410);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A014);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A1B0);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036454);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038AE0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000365C8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000365E0);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A244);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A2E4);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003664C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038BE0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_000366B8

s32 VidQueOwner_14::Post_000366B8() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000366F0);

// symbol: func_00036758

s32 VidQueOwner_14::Post_00036758() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036790);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003696C);

void func_00036994(s32 arg0, s32 arg1) {
    func_000369B0(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000369B0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036A38);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00036AAC(s32 arg0) {
    ((Class_00044F70_2 *) (arg0 - 0x3C))->Class_00044F70_2::~Class_00044F70_2();
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036AAC);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00036AC8(s32 arg0) {
    _ZN16Class_00044F70_2D0Ev(arg0 - 0x3C);
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036AC8);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00036AE4(s32 arg0, s32 arg1, s32 arg2) {
    ((void (*)(s32, s32, s32))func_000362FC)(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036B00);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00036C40);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044FE8_2D0Ev);

void func_00036F5C(s32 arg0) {
    D_0004638C = arg0;
}

void func_00036F68(s32 arg0) {

}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003954C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003ABA4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000371C8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00037238);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000372F0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00037388);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00037468);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00037524);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039C2C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039D34);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039E2C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039F2C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A0AC);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B2AC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B3C4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B4D0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B5E0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B760);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_000378D4(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x88 + LAYOUT_103_P16 + LAYOUT_260_P8));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 4);
    }
    return M2C_FIELD(arg0, s32 *, (0x94 + LAYOUT_103_P16 + LAYOUT_260_P8));
}

s32 func_000378F0(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x88 + LAYOUT_103_P16 + LAYOUT_260_P8));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, (0x98 + LAYOUT_103_P16 + LAYOUT_260_P8));
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003790C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003797C);

s32 func_00037A34(void *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, (0xDC + LAYOUT_103_P16));
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00037A4C);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A29C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B950);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038384);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000383E0);

s32 func_00038470(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    return 0;
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003ADE8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003AE14);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003C4C8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003C4F4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0003847C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    return 0;
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003AE4C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0003C52C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038488);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B02C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B184);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B438);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B580);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003C70C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003C864);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003CB18);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003CC60);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038BE8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038CFC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B938);

void func_00038E2C(s32 arg0) {
    ((Class_00044FE8_2 *) (arg0 - PAF_BASE_SIZE))->Class_00044FE8_2::~Class_00044FE8_2();
}

void func_00038E48(s32 arg0) {
    _ZN16Class_00044FE8_2D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00038E64(s32 arg0, s32 arg1, s32 arg2) {
    func_000371C8(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

s32 func_00038E80(s32 arg0) {
    return D_000463B8;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038E8C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003936C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003DCA4);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003C41C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039AE4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00039D7C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E588);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003CBEC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003CBF8);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E594);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A110);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E798);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E83C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E9DC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EBEC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EC68);

s32 func_0003ED94(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    switch (arg1) {                                 /* irregular */
    case 1:
        M2C_FIELD(arg0, s8 *, 0x114) = 0;
        break;
    default:
        var_v1 = 1;
        break;
    case 0:
        M2C_FIELD(arg0, s8 *, 0x108) = 0;
        break;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EDBC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EE28);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EEA8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EFA0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F088);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F11C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F2B4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F360);

s32 func_0003F3EC(void) {
    return 0;
}

s32 func_0003F3F4(void) {
    return 0;
}

s32 func_0003F3FC(void) {
    return 0;
}

s32 func_0003F404(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC8) = arg1;
    return 0;
}

s32 func_0003F410(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xCC) = arg1;
    return 0;
}

s32 func_0003F41C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD0) = arg1;
    return 0;
}

s32 func_0003F428(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x778) = arg1;
    func_0002E758(arg0 + 0xB8, 0x10000U);
    return 0;
}

s32 func_0003F450(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x77C) = arg1;
    func_0002E758(arg0 + 0xB8, 0x20000U);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F478);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F59C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F6C0);

s32 func_0003F7D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    return 0;
}

s32 func_0003F7E0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB88) = arg1;
    return 0;
}

s32 func_0003F7EC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F7F8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FA74);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FA7C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FB18);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FBD0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FD80);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FDF0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FE60);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FEE8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FF4C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000403A8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000408B0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00040D30);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00040E34);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041288);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041668);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041A4C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041E64);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044F58);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044F70);

#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044FA0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044FC0);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049ED4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049EE4);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049EEC);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049EF4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044FCC);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050E84);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050E8C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050E98);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050EA4);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00045030);
#endif
#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000440B8);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000441D8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044330);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000453E0);
#endif
#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044454);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000378D4);
#endif
#if FW_VERSION == 260
s32 func_000378D4(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x88 + LAYOUT_103_P16 + LAYOUT_260_P8));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 4);
    }
    return M2C_FIELD(arg0, s32 *, (0x94 + LAYOUT_103_P16 + LAYOUT_260_P8));
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000378F0);
#endif
#if FW_VERSION == 260
s32 func_000378F0(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (0x88 + LAYOUT_103_P16 + LAYOUT_260_P8));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, (0x98 + LAYOUT_103_P16 + LAYOUT_260_P8));
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003790C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003797C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044804);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B950);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00038384);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044EE4);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044F10);
#endif
#if FW_VERSION == 260
s32 func_00044F10(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    return 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044F1C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044F48);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044F74);
#endif
#if FW_VERSION == 260
s32 func_00044F74(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    return 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044F80);
#endif
#if FW_VERSION == 260
s32 func_00044F80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    return 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00044F8C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00045150);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004521C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00045298);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000452D4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004553C);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046848);
#endif
#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00045790);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000459FC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00045BD0);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046E10);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00045D04);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000461DC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004636C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004651C);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047818);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047A30);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047A7C);
#endif
#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046630);

void func_00038E2C(s32 arg0) {
    ((Class_00044FE8_3 *) (arg0 - 0x3C))->Class_00044FE8_3::~Class_00044FE8_3();
}
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00038E2C(s32 arg0) {
    ((Class_00044FE8_4 *) (arg0 - 0x3C))->Class_00044FE8_4::~Class_00044FE8_4();
}
#endif
#if FW_VERSION == 201
void func_00038E48(s32 arg0) {
    _ZN16Class_00044FE8_3D0Ev(arg0 - 0x3C);
}
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
void func_00038E48(s32 arg0) {
    _ZN16Class_00044FE8_4D0Ev(arg0 - 0x3C);
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00038E64(s32 arg0, s32 arg1, s32 arg2) {
    func_000371C8(arg0 - 0x3C, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046870);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046930);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B98_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B98_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B98_2D0Ev);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046B6C);
#endif
#if FW_VERSION == 260
void func_00046B6C(s32 arg0) {
    D_0007C7FC = arg0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046B78);
#endif
#if FW_VERSION == 260
void func_00046B78(void *arg0) {
    void *var_a0;
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x68);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x38);
        } while (var_v0 != NULL);
    }
    var_a0 = M2C_FIELD(arg0, void **, 0x70);
    if (var_a0 != NULL) {
        do {
            var_a0 = M2C_FIELD(var_a0, void **, 0x24);
        } while (var_a0 != NULL);
    }
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046BB0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046DA4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046E14);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046EA0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046FB4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00046FFC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047040);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047090);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047324);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000473A8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047408);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047498);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047518);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047540);
#endif
#if FW_VERSION == 260
void func_00047540(void *arg0, s32 arg1) {
    void *temp_s0;

    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    temp_s0 = arg0 + 0x3C;
    func_0002B9C0((s32) temp_s0, arg1 + 0xD8, 2);
    func_0002B9C0((s32) temp_s0, arg1 + 0xEC, 3);
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047598);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000475B4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000475D0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000475EC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000476F4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044F70_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044F70_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00044F70_2D0Ev);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000479D8);
#endif
#if FW_VERSION == 260
void func_000479D8(s32 arg0) {
    D_0007C800 = arg0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000479E4);
#endif
#if FW_VERSION == 260
void func_000479E4(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0xA0);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x30);
        } while (var_v0 != NULL);
    }
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047A04);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047D58);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047D84);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047E54);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00047F10);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049500);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004808C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004809C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000480B4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048120);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004819C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048240);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048250);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048288);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000482F0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048328);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048444);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048490);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000484DC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048528);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004858C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004862C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048648);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048664);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048680);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000487C8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B00_2D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B00_2D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00043B00_2D0Ev);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048ABC);
#endif
#if FW_VERSION == 260
void func_00048ABC(s32 arg0) {
    D_0007C804 = arg0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048AC8);
#endif
#if FW_VERSION == 260
void func_00048AC8(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x114);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x40);
        } while (var_v0 != NULL);
    }
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048AE8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048F7C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048FA0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00048FE8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049100);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049144);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000491D8);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049214);
#endif
#if FW_VERSION == 260
s32 func_00049214(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_0002B9C0((s32) (arg0 + 0x3C), arg1 + 0x18, (s32) arg0);
    return 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049240);
#endif
#if FW_VERSION == 260
s32 func_00049240(void) {
    return 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049248);
#endif
#if FW_VERSION == 260
s32 func_00049248(void) {
    return 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049250);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049260);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004AB00);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049474);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049490);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000494AC);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000494C8);
#endif
#if FW_VERSION == 260
s32 func_000494C8(void) {
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00044FE8);
#endif
#if FW_VERSION >= 250 && FW_VERSION < 271
#endif
#if FW_VERSION == 201
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050F90);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050FA0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050FC0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050FD0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00050FE8);


INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00051018);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00051028);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00051038);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00045018);
#endif
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00045024);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00045030);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00051068);

#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004503C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00045048);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049F70);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049F7C);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049F88);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00045054);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_0004505C);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A110);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003D088);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049FA8);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049FB0);

INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_00049FB8);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/video_plugin_000214F0", D_000510F0);


INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000494D0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00045158_5D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00045158_5D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00045158_5D0Ev);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049AE0);
#endif
#if FW_VERSION == 260
void func_00049AE0(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x6C);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x20);
        } while (var_v0 != NULL);
    }
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049B00);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049D00);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049D60);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049E28);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049EEC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049F30);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00049FB4);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A02C);
#endif
#if FW_VERSION == 260
s32 func_0004A02C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x178) = arg1;
    return 0;
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A518);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A6B4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A8C4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003A8F8);

s32 func_0003AA24(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    switch (arg1) {                                 /* irregular */
    case 1:
        M2C_FIELD(arg0, s8 *, (0x120 + LAYOUT_103_P4)) = 0;
        break;
    default:
        var_v1 = 1;
        break;
    case 0:
        M2C_FIELD(arg0, s8 *, (0x114 + LAYOUT_103_P4)) = 0;
        break;
    }
    return var_v1;
}

// symbol: func_0003AA4C

s32 VidQueOwner_68::Post_0003AA4C(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003AA88);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003D7E4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003AB08);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003ABF0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003DA40);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003AE08);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003DC84);

// symbol: func_0003AF34

s32 VidQueOwner_68::Post_0003AF34(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_0003AF70

s32 VidQueOwner_68::Post_0003AF70(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_0003AFAC

s32 VidQueOwner_68::Post_0003AFAC(s32 a1, s32 a2) {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_0003AFF4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD8) = arg1;
    return 0;
}

s32 func_0003B000(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003DDE4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B00C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B044);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B07C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B17C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B27C);

s32 func_0003B388(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x98) = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E1BC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E1C8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B394);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003B624);

// symbol: func_0003B878

s32 VidQueOwner_68::Post_0003B878() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E720);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003BCA4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003C270);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F544);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003C73C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003CB64);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003FE24);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00040004);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00040218);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003D364);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003D714);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003D8E0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003D9A4);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00040B34);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00040F70);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00042970);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00042DAC);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E018);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041348);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043184);

void func_0003E414(s32 arg0) {
    func_00039AE4(arg0 - (0x8C + LAYOUT_150_M36));
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E414);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0003E430(s32 arg0) {
    func_00039AE4(arg0 - 0x54);
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0003E44C(s32 arg0) {
    func_00039D7C(arg0 - (0x8C + LAYOUT_150_M36));
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E44C);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0003E468(s32 arg0) {
    func_00039D7C(arg0 - 0x54);
}

void func_0003E484(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0003A110(arg0 - 0x54, arg1, arg2, arg3);
}
#endif
#if FW_VERSION == 103 || (FW_VERSION >= 201 && FW_VERSION < 260)
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E4A0);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0003E4A0(void *arg0, s32 arg1) {
    return func_0003E798((s32) (arg0 - 0x68));
}
#endif
#if FW_VERSION == 260
s32 func_0003E4A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_0002B9C0((s32) (arg0 + 0x3C), arg1 + 0x2C, (s32) arg0);
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E4BC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E568);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0004350C(void) {

}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0003E61C(void) {
    return 0;
}

s32 func_0003E624(void) {
    return 0;
}

s32 func_0003E62C(void) {
    return 0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A07C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A0A8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A15C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A178);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A194);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A1B0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A2F0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00045218_4D2Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00045218_4D1Ev);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", _ZN16Class_00045218_4D0Ev);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A654);
#endif
#if FW_VERSION == 260
void func_0004A654(s32 arg0) {
    D_0007C81C = arg0;
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A660);
#endif
#if FW_VERSION == 260
void func_0004A660(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x60);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x18);
        } while (var_v0 != NULL);
    }
}
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A680);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A888);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A8D4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A91C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004A9D8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004AA1C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004AAA0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004AADC);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004AB6C);
#endif
#if FW_VERSION == 260
s32 func_0004AB6C(void *arg0, s32 arg1) {
    void *temp_s0;

    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    temp_s0 = arg0 + 0x3C;
    func_0002B9C0((s32) temp_s0, arg1 + 0x40, 0);
    func_0002B9C0((s32) temp_s0, arg1 + 0x54, 1);
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
s32 func_0003E634(void) {
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0003E63C(void) {
    return 0;
}

s32 func_0003E644(void) {
    return 0;
}

s32 func_0003E64C(void) {
    return 0;
}

s32 func_0003E654(void) {
    return 0;
}

s32 func_0003E65C(void) {
    return 0;
}

s32 func_0003E664(void) {
    return 0;
}

s32 func_0003E66C(void) {
    return 0;
}

s32 func_0003E674(void) {
    return 0;
}

s32 func_0003E67C(void) {
    return 0;
}

s32 func_0003E684(void) {
    return 0;
}

s32 func_0003E68C(void) {
    return 0;
}

s32 func_0003E694(void) {
    return 0;
}

s32 func_0003E69C(void) {
    return 0;
}

s32 func_0003E6A4(void) {
    return 0;
}

s32 func_0003E6AC(void) {
    return 0;
}

s32 func_0003E6B4(void) {
    return 0;
}

s32 func_0003E6BC(void) {
    return 0;
}

s32 func_0003E6C4(void) {
    return 0;
}

s32 func_0003E6CC(void) {
    return 0;
}

s32 func_0003E6D4(void) {
    return 0;
}
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041790);

s32 func_00041798(void) {
    return 0;
}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000435D4(void) {
    return 0;
}

s32 func_000435DC(void) {
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E6DC);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E79C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004375C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043834);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E85C);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E8F4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003E98C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_000439EC);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041B10);

void func_00041B1C(s32 arg0) {

}
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000439F8(void) {

}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043A00);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043BBC);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EA38);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EC28);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003ECCC);
#endif
#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041E40);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00041F0C);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043C8C);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043D50);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00043D50(s32 arg0) {
    func_0002E758(arg0 + 0x28, 2U);
    return 0;
}
#endif
#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EE18);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003EED8);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043E88);
#endif
#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0004AC08);
#endif
#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00043EC4);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F178);

s32 func_0003F1E0(s32 arg0, s32 *arg1) {
    func_00004FD4(arg0 + 0x84, *arg1);
    return 0;
}

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F204);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F2A0);
#endif
#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0003F344(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}
#endif
#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0003F344);
#endif
#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00001DE4);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00001EC0);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_00001FF8);

INCLUDE_ASM("nonmatchings/video_plugin_000214F0", func_0000204C);
#endif
