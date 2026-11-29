/* lang: c++ */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B564);

void func_0005BAA4(struct Unk_func_0005BAA4_0 *arg0) {
    arg0->unk0 = &D_00065A58;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

Class_00065A58::~Class_00065A58() {
    s32 **temp_s0;
    s32 **var_v0;

    if (this->unk4 != 0) {
        var_v0 = this->unk8;
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, s32 ***, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0005BB6C(s32 **arg0) {
    s32 **temp_s0;
    s32 **var_v0;

    M2C_FIELD(arg0, s32 **, 0) = &D_00065A58;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_v0 = M2C_FIELD(arg0, s32 ***, 8);
        if (var_v0 != NULL) {
            do {
                temp_s0 = M2C_FIELD(var_v0, s32 ***, 8);
                if (var_v0 != NULL) {
                    operator delete((void *) (var_v0));
                }
                var_v0 = temp_s0;
            } while (temp_s0 != NULL);
        }
    }
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BBD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BC68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_00065948);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_00049300);
#else
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_00065968);

__asm__(".globl _ZTV14Class_00065968\n_ZTV14Class_00065968 = D_00065968 - 8\n");
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BCB0);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000659B8);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004C88C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001C8A4);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001CBB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D7CC);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A120);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A128);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A130);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A138);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A144);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A150);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A15C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A168);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A174);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A180);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A188);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A190);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A198);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A1A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A1D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A1EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A200);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B30C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A20C);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A240);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A260);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A27C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A298);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001CBB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004CF1C);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BDC8);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041DFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041E3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041E7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041EBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041EE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041F0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041F48);

s32 func_00041FA8(void *arg0, s32 arg1) {
    return func_00025324(M2C_FIELD(arg0, s32 *, 4), ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00041FCC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_00065A58);

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A2B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A2BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A2C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004CF5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001CDA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D12C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D158);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D400);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D438);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D478);
#endif

#if FW_VERSION >= 201
__asm__(".globl _ZTV14Class_00065A58\n_ZTV14Class_00065A58 = D_00065A58 - 8\n");
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_000493E0);
#endif

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BFD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BFF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C07C);
#endif

#if FW_VERSION < 201
s32 func_00042164(void) {
    return -9;
}

void func_0004216C(void) {

}

void func_00042174(void) {

}

s32 func_0004217C(void) {
    return -9;
}

s32 func_00042184(void) {
    return -9;
}

void func_0004218C(void) {

}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C148);
#endif

#if FW_VERSION == 201
s32 func_0005C148(void) {
    return -9;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D648);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D690);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A2E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004D8D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DB50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DBA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DCAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DD5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DEF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DF20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004DF28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001DCA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E290);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E41C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E5F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E6C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E758);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001E73C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E884);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E988);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004E9E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001E8C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EA08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EA58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EAB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EAC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EB58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EC60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004ECF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EDEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EE08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EE20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EE38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EE64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EED8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EEE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004EF6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A340);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B468);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A368);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A380);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A460);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A4F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A590);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0001FB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F188);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F1E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C150);
#endif

#if FW_VERSION == 201
void func_0005C150(void) {
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C158);
#endif

#if FW_VERSION == 201
void func_0005C158(void) {
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F238);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F268);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F2D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F31C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F470);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F774);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F794);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F7B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F82C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F84C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F890);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F8D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004F968);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FB34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FB44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FBC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FCB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00063FA0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00063FA0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FDFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FE28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FE34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FE74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C160);
#endif

#if FW_VERSION == 201
s32 func_0005C160(void) {
    return -9;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FF7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0004FFC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050000);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005003C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005007C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000500A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000500C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000500E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005010C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050130);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050154);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050178);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005019C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000501B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000501D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000501F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005020C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005024C_v250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005028C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000502CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C168);
#endif

#if FW_VERSION == 201
s32 func_0005C168(void) {
    return -9;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005031C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005032C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005033C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000504A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000504B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000504D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000504F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C170);
#endif

#if FW_VERSION == 201
void func_0005C170(void) {
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050530);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050540);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050588);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000505D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000507AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050C40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00050F10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000512F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000516D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051AB8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000524DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000524E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052604);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A5FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A600);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A604);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A608);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A60C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A610);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A614);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A618);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A61C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A620);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051C64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00051D84);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052440);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052524);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A67C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A69C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B7AC);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A6AC);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A6C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A758);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052AD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052B30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052D10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052EBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00052FE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000530C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053488);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000535FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053718);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053794);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005397C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000539EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053AB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053ADC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053B1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053B88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000228B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00053EC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00054170);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005441C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000546D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00054730);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00054754);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00054834);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055038);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055BE8);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7DC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000551E8);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005522C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A7F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055294);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055328);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A8A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A8B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A8C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A8E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A900);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055404);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000554AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055540);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000555D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055638);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055708);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000557F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000558D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000559A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000559DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000559E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055A44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055AA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055AE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00064400D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055B6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055BEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055BF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055C84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055CAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055CD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055CE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055CF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055D18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055DC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055EC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055F7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00055FB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005608C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056144);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056164);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005616C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005618C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000561C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000561FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056234);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005626C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000562B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056304);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A9A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A9B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007A9C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005637C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000563BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000563FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005643C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005647C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000564A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000564CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056590);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000565B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000565D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000565F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056680);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000566A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000566D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000566F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056720);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005675C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056764);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000567B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000567F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056820);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056848);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056870);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000568BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056934);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005697C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056A20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056AB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056C2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056CC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00056F88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057044);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057094);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AAD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AB10);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057094);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057118);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AB50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000571E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057230);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057248);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057258);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057280);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057310);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057D74);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AB8C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057374);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005747C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007ABFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057514);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000575DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000576C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057810);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000578A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000578D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005790C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057A10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057A8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057ACC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005851C);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AD8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007ADC4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057B1C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057C70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057CB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057CD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057CE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057D08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE74);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BF84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BF8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BF94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BF9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BFA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BFAC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BFB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BFC4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE8C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AE9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AEA4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AEAC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AEB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AEC4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00057EF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058078);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058140);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058208);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000582D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000582E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000582EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058438);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000584AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058578);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005861C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058840);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005892C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000589F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058B24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058DA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00058FE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027B64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000590BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00027CC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000591FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AF80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFC0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFD0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007AFFC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B010);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B040);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B050);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B060);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B070);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B080);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B098);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0002834C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005991C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059948);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059954);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059980);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000599AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000599B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000599C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059B88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059CD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059D0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00059FB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A20C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A4BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A6A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A7D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005A8B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005AD88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005AF18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B0C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B1DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B3F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B440);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B640);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B65C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B678);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B6BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B6F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B930);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005B9CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BA68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BB0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BB18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BB38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BE94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BEC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005BF90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C04C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C1C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C364);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C37C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C464);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C518);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C550);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C5B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C5F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C730);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C77C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C7C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C814);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C878);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C918);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C934);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C950);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C96C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CA2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CAEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CB68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CBE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CC68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CC74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CCAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CEA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CF10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CF9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D0B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D0F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D13C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D18C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D4A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D504);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D594);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D63C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D694);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D6B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D6CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D6E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B120);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B168);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B178);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B188);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B198);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B1A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B1C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B200);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B214);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B228);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B23C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B250);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B268);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B2B0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B2D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DA08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DAFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DBF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DCF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DD18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DF18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DF78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E040);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E104);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E148);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E1CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E244);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E27C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E284);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E28C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E294);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E2C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E374);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E390);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E3AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E3C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E6A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E72C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E7B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E84C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E858);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E878);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005ED6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005ED90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EDD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EEF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EF34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EFC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F038);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F040);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F264);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F26C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F288);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F2A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F2C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F2C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F408);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F548);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F5FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F6B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F76C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F778);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F798);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F9A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005F9EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FA34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FAF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FB34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FBB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FBF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FC84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FCE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FCE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FD04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FD20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FD3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FD8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FE08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FE84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005FFB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000600E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006021C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000603D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000608B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060A10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060A20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060A50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060AA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060CD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060CE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060DD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060DF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060E0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060E54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060ECC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060EFC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000619F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061BF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B400);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007C540);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00060F3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061144);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B400);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B440);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061578);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061594);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000615B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006162C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000616A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061784);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061860);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061944);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062768);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061C28);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B4E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B520);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B52C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B540);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B558);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B564);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00061FCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062050);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000620EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000621B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062208);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062224);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062240);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062290);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000622E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN16Class_00065060_2D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000623D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000624B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062534);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062568);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006259C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000625BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000625DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000625FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000626B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000626F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062710);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006276C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062840);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062850);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006288C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000628A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000628C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062944);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062978);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000629E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000629F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062AEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062AFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062B08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062B34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062B5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062BA8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063810);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062CBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062CDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062CE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062D08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00062D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063030);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063338);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063604);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000638D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063BA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063BAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063C4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063D04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00063E10);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B630);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B6F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064918);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064A44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064A60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064BB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064BC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064BDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064D3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064D70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064DC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064EA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064EE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F2C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00064F88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065618);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000656C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000656E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065708);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065850);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065978);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000659C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065A84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065AA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065ACC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065AE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065C8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065D9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065E04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00065F48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066088);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000661B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000661CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066288);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066344);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066F94);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006634C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000663DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000663E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066404);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006643C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066458);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066474);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066604);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006660C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006661C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006662C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006663C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066644);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006664C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066654);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006665C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066664);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006666C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006667C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066684);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006668C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066694);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006669C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000666F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000667F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006691C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000669D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066A5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066B14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066C4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066D7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066DC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00066FA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000675DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000678A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067BCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067E20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00067E64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006810C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000682EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000682FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006830C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006831C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068324);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006832C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068334);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006833C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068344);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006834C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000683A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000683A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000683BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068544);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000685F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068660);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006874C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000687AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000687EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068A14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068D3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068E78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00068F5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000690A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000690C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000692C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069368);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069414);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006946C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000695AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000695C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000695D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006980C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006983C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006986C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006990C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000699AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069A84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069B68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069C38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069C9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069CB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069D6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069D7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069DCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069DDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069DEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069E14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069E3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069E4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00069F20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A0B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A128);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A248);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2E0);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B86C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B894);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B8B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B8CC);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A248);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2E0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A2FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A3DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A5CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A658);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A78C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A870);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A8B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A8F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006A938);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AA44);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AACC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AB60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AC04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AC30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AC74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006AD80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ADB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ADF4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B03C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B068);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B0C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B0F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B11C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B148);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B174);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B1A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B1D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B200);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B238);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B270);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B2A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B2D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B304);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B330);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B388);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B3B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B3E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B414);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B440);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C1B0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B46C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B4C0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B59C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B5C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B600);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B638);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B69C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B6D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B8AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B8EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B92C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B97C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006B9CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BA04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BA3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BA74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C178);
#else
s32 func_0005C178(struct Unk_func_0005C178_0 *arg0) {
    func_0005C1B0(arg0->unk4, arg0->unk0);
    func_00041C08(arg0);
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C1B0);

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B9B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BBA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BBFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BD38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BD88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BE20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BE54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006BF5C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C228);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C4C4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C5F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C6D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C7B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006C97C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006CA54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006CB14);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C4FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C67C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005C6FC);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D10C);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CA10);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CAA0);
#else
s32 func_0005CAA0(struct Unk_func_0005CAA0_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    return 0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CAB0);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D320);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D350);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D464);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D5A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D618);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D634);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006D880);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DA10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DC14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DDA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DEF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006DF64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E48C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E5FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E6E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E798);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E7F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E824);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E898);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E92C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E974);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006E9E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EA00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EA68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EB0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EB40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006EC9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006ED30);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CB34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CC0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CCA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CD48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CF38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005CFDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D064);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D0EC);

#if FW_VERSION < 201
s32 func_00043180(void *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = M2C_FIELD(arg0, s32 *, 8);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D148);
#endif

#if FW_VERSION == 201
s32 func_0005D148(struct Unk_func_0005D148_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg0 != NULL) {
        var_v1 = 0;
        *arg1 = arg0->unk8;
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D164);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D3DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D490);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D500);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F818);
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D5C4);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D68C);

void func_00043734(s32 arg0) {
    func_00043750(arg0 + 8);
}

s32 func_00043750(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D648);
#endif

#if FW_VERSION == 201
void func_0005D648(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}
#endif

#if FW_VERSION < 201
void func_0005D648(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        func_0005D78C(temp_v0);
    }
    func_00041C08(arg0);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D68C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0006F9A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D6FC);
#endif

#if FW_VERSION == 201
void func_0005D6FC(s32 arg0) {
    func_0005D718(arg0 + 8);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D718);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D748);
#endif

#if FW_VERSION == 201
void func_0005D748(struct Unk_func_0005D748_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 != 0) {
        func_0005D78C(temp_v0);
    }
    func_00041C08(arg0);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D78C);

#if FW_VERSION < 201
void func_00043808(s32 arg0) {
    func_0005D7EC(arg0 + 0x94);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D7D0);
#endif

#if FW_VERSION == 201
void func_0005D7D0(s32 arg0) {
    func_0005D7EC(arg0 + 0x94);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D7EC);

#if FW_VERSION < 201
void func_00043888(s32 arg0) {
    func_000438A4(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000438A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00043948);

void func_00043978(s32 arg0) {
    func_00049388();
    func_00043BC4(arg0 + 8);
    func_0005D9EC(arg0 + 0x24);
    func_0005DA1C(arg0 + 0x48);
    func_0005DA4C(arg0 + 0x6C);
    func_0005DA7C(arg0 + 0x90);
    func_0005DAAC(arg0 + 0xB4);
    func_0005D9BC(arg0 + 0xD8);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D86C);
#endif

#if FW_VERSION == 201
void func_0005D86C(s32 arg0) {
    func_0005D888(arg0 + 8);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D888);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D8C0);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D904);
#endif

#if FW_VERSION == 201
void func_0005D904(s32 arg0) {
    func_00049388();
    func_0005DB50(arg0 + 0x14);
    func_0005D9EC(arg0 + 0x2C);
    func_0005DA1C(arg0 + 0x50);
    func_0005DA4C(arg0 + 0x74);
    func_0005DA7C(arg0 + 0x98);
    func_0005DAAC(arg0 + 0xBC);
    func_0005D9BC(arg0 + 0xE0);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D964);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D9BC);
#else
s32 func_0005D9BC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005D9EC);
#else
s32 func_0005D9EC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DA1C);
#else
s32 func_0005DA1C(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DA4C);
#else
s32 func_0005DA4C(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DA7C);
#else
s32 func_0005DA7C(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DAAC);
#else
s32 func_0005DAAC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DADC);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00043BC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00043C68);
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DB50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DB88);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DC4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DC90);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DCD4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070120);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00070154);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DE98);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000702A0);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DF48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005DFFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E090);

#if FW_VERSION != 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E0E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E134);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E184);
#else
s32 func_0005E0E4(struct Unk_func_0005E0E4_0 *arg0, M2C_UNK arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48((u8 *)arg0 + 0x14, 3, arg1, 0x2710) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E134(struct Unk_func_0005E134_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48((u8 *)arg0 + 0x14, 2, arg1, 0x2710) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E184(struct Unk_func_0005E184_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48((u8 *)arg0 + 0x14, 2, arg1, 0x2710) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E1D4);

#if FW_VERSION != 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E228);
#endif

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00044204);
#endif

#if FW_VERSION == 201
s32 func_0005E228(struct Unk_func_0005E228_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48((u8 *)arg0 + 0x10, 3, arg1, 0x2710) == 0) {
        var_v1 = 0;
        arg0->unkC = (s32) (arg0->unkC + 1);
    }
    return var_v1;
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E278);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E398);

#if FW_VERSION < 201
void func_00044448(void *arg0) {
    s32 temp_v1;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, s32 *, 0) = 8;
    if (temp_a1 != NULL) {
        temp_v1 = (M2C_FIELD(temp_a1, u16 *, 8) * 4) + 8;
        M2C_FIELD(temp_a1, s32 *, 0) = temp_v1;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_v1);
    }
}

void func_0004447C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 8;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_000444CC(arg0 + 8);
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8));
    }
}

void func_000444CC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) * 0xC) + 0x10);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E480);
#endif

#if FW_VERSION == 201
void func_0005E480(struct Unk_func_0005E480_0 *arg0) {
    s32 temp_v1;
    struct Unk_func_0005E480_temp_a1 *temp_a1;

    temp_a1 = arg0->unk8;
    arg0->unk0 = 8;
    if (temp_a1 != NULL) {
        temp_v1 = (temp_a1->unk8 * 4) + 8;
        temp_a1->unk0 = temp_v1;
        arg0->unk0 = (s32) (arg0->unk0 + temp_v1);
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E4B4);
#endif

#if FW_VERSION == 201
void func_0005E4B4(struct Unk_func_0005E4B4_0 *arg0) {
    arg0->unk0 = 8;
    if (arg0->unk8 != 0) {
        func_0005E504((Unk_func_0005E504_0*) &arg0->unk8);
        arg0->unk0 = (s32) (arg0->unk0 + arg0->unk8);
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E504);
#endif

#if FW_VERSION == 201
void func_0005E504(struct Unk_func_0005E504_0 *arg0) {
    arg0->unk0 = (s32) ((arg0->unkC * 0xC) + 0x10);
}
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E520);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E5BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E698);

#if FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000446AC);
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E6E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E854);
#endif

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E964);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005E9DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EA1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EA5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EAAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EB40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EBB0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005EC60);

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0005ECC4);
#endif

#if FW_VERSION == 201
s32 func_0005ECC4(struct Unk_func_0005ECC4_0 *arg0) {
    return arg0->unk10C->unk298->unk8C->unkFC->unk4->unk28;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071144);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000711F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007129C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071314);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007138C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071418);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007142C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071518);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071690);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071788);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000717BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007186C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000718C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071A04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071C34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071CE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D28);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D4C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071D70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071DA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071DF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071E24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071EB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071F0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00071FE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072008);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007205C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072078);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000720AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000720BC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007213C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072158);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072170);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000721A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000721C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000721F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072228);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072278);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000722B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000722FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072338);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000723F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007B9FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BA30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072590);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000726A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000726CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000726F4);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000735A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000735EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073628);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000736E4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007272C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072778);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000727B4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072870);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BA94);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BAC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072A0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072AF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072B20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072B48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072B70);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073AA4_v260);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073B60);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072BA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072BF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072C30);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072CEC);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BB2C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BB60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072E8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072F70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072FA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072FC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00072FF0);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073E9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073EE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073F24);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073FE0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073028);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073074);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000730B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007316C);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BBC4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BBF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007330C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000733D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000733F0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073448);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", _ZN14Class_00065A58D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007350C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007359C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000735E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BC40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000736FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_05B564", D_0007BCE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073908);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_0007392C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_000739B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A84);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A94);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073A9C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_05B564", func_00073AA4);
#endif
