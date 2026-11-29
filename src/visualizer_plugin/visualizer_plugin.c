/* lang: c++ */
#include "common.h"
#include "visualizer_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000000);
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000024);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000000AC);

s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_0000015C(*arg1);
    return 0;
}

s32 module_stop(void) {
    func_0000C7B0();
    return 0;
}

#if FW_VERSION < 350
void func_0000015C(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0000DB30));
}
#else
void func_0000015C(s32 arg0) {
    ((paf::Module *) (arg0))->paf::Module::SetInterface(1, (void*) ((s32) &D_0000DBF0));
}
#endif

#if FW_VERSION < 350
void func_00000180(s32 arg0) {
    ((paf::View *) (arg0))->paf::View::SetEventHandler((paf::EventFunctionEntry const*) ((s32) &D_0000DB40));
    ((paf::View *) (arg0))->paf::View::SetInterface(1, (void*) (&D_0000DAFC));
}
#else
void func_00000180(s32 arg0) {
    ((paf::View *) (arg0))->paf::View::SetEventHandler((paf::EventFunctionEntry const*) ((s32) &D_0000DC00));
    ((paf::View *) (arg0))->paf::View::SetInterface(1, (void*) (&D_0000DBBC));
}

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CC04);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CC08);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CC14);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CC2C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CC3C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CC64);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CC7C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CC80);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE34);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE3C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE4C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE54);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE58);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE5C);
#endif

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE60);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000001C0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000220);

s32 func_0000026C(void) {
    return 0;
}

s32 func_00000274(M2C_UNK (*arg0)(M2C_UNK)) {
    arg0(0);
    return 0;
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000298);
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000002CC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000368);

void func_000003A0(void) {
    func_000006D0(D_0000E25C);
}

void func_000003C4(void) {
    func_000006EC(D_0000E25C);
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000003E8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000408);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000428);

void func_00000448(void) {
    func_00000784(D_0000E25C);
}

void func_0000046C(void) {
    func_000007A0(D_0000E25C);
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000490);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000004D8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000050C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000534);

#if FW_VERSION < 350
void func_00000564(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0000CEB0;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = ((s32) operator new((unsigned int) (0x340)));
    func_00000948(temp_v0, M2C_FIELD(arg0, s32 *, 8), 0);
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    func_00000CC0(M2C_FIELD(arg0, s32 *, 4), ((s32) paf::View::Find((char const*) (&D_0000CE90))));
}
#else
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000564);
#endif

#if FW_VERSION < 350
void func_000005D8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_0000CEB0;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_v0 = ((s32) operator new((unsigned int) (0x340)));
    func_00000948(temp_v0, M2C_FIELD(arg0, s32 *, 8), 0);
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    func_00000CC0(M2C_FIELD(arg0, s32 *, 4), ((s32) paf::View::Find((char const*) (&D_0000CE90))));
}
#else
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000005D8);
#endif

#if FW_VERSION < 350
Class_0000CEB0::~Class_0000CEB0() {
    this->unk4 = 0;
}
#else
void func_0000064C(struct Unk_func_0000064C_0 *arg0) {
    arg0->unk0 = &D_0000CEB0;
    arg0->unk4 = 0;
}

void func_00000660(struct Unk_func_00000660_0 *arg0) {
    arg0->unk0 = &D_0000CEB0;
    arg0->unk4 = 0;
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000674);
#endif

#if FW_VERSION == 352
void func_00000674(struct Unk_func_00000674_0 *arg0) {
    arg0->unk0 = &D_0000CEB0;
    arg0->unk4 = 0;
    operator delete((void *) ((void**) arg0));
}
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000006A0);

void func_000006D0(struct Unk_func_000006D0_0 *arg0) {
    func_00000AE8(arg0->unk4);
}

#if FW_VERSION < 352
void func_000006EC(struct Unk_func_000006EC_0 *arg0) {
    void **temp_s0;

    temp_s0 = arg0->unk4;
    M2C_FIELD(*temp_s0, M2C_UNK (**)(void **, M2C_UNK), 0x58)(temp_s0, 1);
    ((paf::PhHandler *) (temp_s0))->paf::PhHandler::KillTimerCB(0x01000003);
}
#else
void func_000006EC(struct Unk_func_000006EC_0 *arg0) {
    struct Unk_vt_func_000006EC_temp_s0 **temp_s0;

    temp_s0 = arg0->unk4;
    (*temp_s0)->unk58(temp_s0, 1);
    ((paf::PhHandler *) (temp_s0))->paf::PhHandler::KillTimerCB(0x01000003);
}
#endif

void func_00000730(struct Unk_func_00000730_0 *arg0) {
    func_00000CCC(arg0->unk4);
}

void func_0000074C(struct Unk_func_0000074C_0 *arg0) {
    func_00000ACC(arg0->unk4);
}

void func_00000768(struct Unk_func_00000768_0 *arg0) {
    func_00000CD4(arg0->unk4);
}

void func_00000784(struct Unk_func_00000784_0 *arg0) {
    func_00000C54(arg0->unk4);
}

void func_000007A0(struct Unk_func_000007A0_0 *arg0) {
    func_00000C94(arg0->unk4);
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000007BC);

void func_00000820(struct Unk_func_00000820_0 *arg0) {
    struct Unk_vt_func_00000820_temp_a0 **temp_a0;

    temp_a0 = arg0->unk4;
    (*temp_a0)->unkC8(temp_a0);
}

void func_00000848(struct Unk_func_00000848_0 *arg0) {
    func_00000AB0(arg0->unk4);
}

#if FW_VERSION >= 350
void func_00000864(struct Unk_func_00000864_0 *arg0) {
    func_00000A94(arg0->unk4);
}
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000880);

s32 func_000008AC(void) {
    return D_0000DC18;
}

s32 func_000008B8(void) {
    return D_0000DC18;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000008C4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000948);

#if FW_VERSION >= 350
void func_00000A0C(void **arg0) {
    M2C_FIELD(arg0, void **, 0) = &D_0000CEF8;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0);
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#else
void func_00000A0C(void **arg0) {
    M2C_FIELD(arg0, void **, 0) = &D_0000CE40;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0);
    _ZN3paf8PhWidgetD2Ev(arg0);
}
#endif

#if FW_VERSION >= 350
void func_00000A4C(void **arg0) {
    M2C_FIELD(arg0, void **, 0) = &D_0000CEF8;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0);
    _ZN3paf8PhWidgetD2Ev(arg0);
    operator delete((void *) (arg0));
}
#else
void func_00000A4C(void **arg0) {
    M2C_FIELD(arg0, void **, 0) = &D_0000CE40;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    ((paf::PhHandler *) (arg0))->paf::PhHandler::KillTimerCB(0);
    _ZN3paf8PhWidgetD2Ev(arg0);
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000A94);
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000AB0);

s32 func_00000ACC(s32 arg0) {
    return func_0000183C(M2C_FIELD(arg0, s32 *, 0x330));
}

s32 func_00000AE8(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_0000183C(M2C_FIELD(arg0, s32 *, 0x330));
    M2C_FIELD(temp_v0, M2C_UNK **, 0) = &D_0000E260;
    M2C_FIELD(temp_v0, s32 *, 4) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 8) = 0xAC44;
    return (s32) temp_v0;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000B20);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE90);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CEB0);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_0000CEB0\n_ZTV14Class_0000CEB0 = D_0000CEB0 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CEB8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000B7C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000C54);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000C94);

void func_00000CC0(s32 arg0, s32 arg1) {
    D_0000F268 = arg1;
}

s32 func_00000CCC(s32 arg0) {
    return 5;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000CD4);

s32 func_00000CF0(struct Unk_func_00000CF0_0 *arg0) {
    return arg0->unk1D4;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000CF8);

s32 func_00000D4C(struct Unk_func_00000D4C_0 *arg0, s32 arg1) {
    arg0->unk1EC = arg1;
    return 0;
}

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000D58);
#else
void func_00000D58(struct Unk_func_00000D58_0 *arg0) {
    arg0->unk0 = &D_0000CFD8;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
}
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000D70);
#else
void func_00000D70(struct Unk_func_00000D70_0 *arg0) {
    arg0->unk0 = &D_0000CFD8;
    arg0->unk20 = 0;
    arg0->unk24 = 0;
}
#endif

#if FW_VERSION < 350
Class_0000CFD8::~Class_0000CFD8() {
}
#else
void func_00000D88(M2C_UNK **arg0) {
    *arg0 = &D_0000CFD8;
}

void func_00000D98(M2C_UNK **arg0) {
    *arg0 = &D_0000CFD8;
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000DA8);
#endif

#if FW_VERSION == 352
void func_00000DA8(M2C_UNK **arg0) {
    *arg0 = &D_0000CFD8;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION < 350
void func_00005650(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000DD0);

#if FW_VERSION >= 350 && FW_VERSION < 352
void func_00000DDC(void) {

}
#endif

#if FW_VERSION < 350
void func_00000DE4(struct Unk_func_00000DE4_0 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CE40);
#endif

#if FW_VERSION == 352
void func_00000DDC(void) {
}
#endif

#if FW_VERSION >= 350
void func_00000DE4(struct Unk_func_00000DE4_0 *arg0, s32 arg1) {
    arg0->unk20 = arg1;
}

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CEF8);
#endif

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CFC8);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CFD8);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_0000CFD8\n_ZTV14Class_0000CFD8 = D_0000CFD8 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CFF0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D000);

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D014);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D02C);
#else
INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CF5C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000CF74);
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000DEC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000EA4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00000F5C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000010B4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001184);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000125C);
#endif

void func_000012BC(struct Unk_func_000012BC_0 *arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = (u8 *)arg0 + 0x4C;
    if (func_00009238(temp_s0) == 0) {
        arg0->unk28 = arg1;
        if (arg0->unk1C != 1) {
            if (arg1 == 1) {
                arg0->unk20 = 0;
            }
            arg0->unk1C = 0;
        }
        func_00009274(temp_s0);
    }
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001328);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000013DC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000014DC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000015AC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000168C);

s32 func_0000183C(s32 arg0) {
    return arg0 + 0x30;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001844);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001958);

s32 func_000019AC(void) {
    return D_0000DC20;
}

void func_000019B8(M2C_UNK **arg0) {
    *arg0 = &D_0000D1D0;
}

#if FW_VERSION < 352
void func_000019C8(s32 **arg0) {
    *arg0 = &D_0000D1D0;
    operator delete((void *) ((void **) arg0));
}
#else
void func_000019C8(s32 **arg0) {
    *arg0 = &D_0000D1D0;
    operator delete((void *) (arg0));
}
#endif

void func_000019F0(struct Unk_func_000019F0_0 *arg0) {
    arg0->unk0 = &D_0000D138;
    arg0->unk8 = &D_0000D1D0;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001A0C);

void func_00001A40(struct Unk_func_00001A40_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001A48);

void func_00001A68(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_00001A84(s32 arg0) {
    _ZN3paf9PhSRender8SetStyleEif(arg0 + 8);
}

void func_00001AA0(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001ABC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001B00);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001B40);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001B7C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001BBC);

void func_00001BE0(struct Unk_vt_func_00001BE0_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_00001C04(struct Unk_vt_func_00001C04_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_00001C28(struct Unk_vt_func_00001C28_arg0 **arg0) {
    (*arg0)->unk18();
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001C4C);

void func_00001C70(struct Unk_vt_func_00001C70_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_00001C94(struct Unk_vt_func_00001C94_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_00001CB8(struct Unk_vt_func_00001CB8_arg0 **arg0) {
    (*arg0)->unk28();
}

void func_00001CDC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_00001CF8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00001D14(s32 arg0) {
    _ZNK3paf9PhSRender8GetStyleEiRf(arg0 + 8);
}

void func_00001D30(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001D4C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001D8C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001DCC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001E0C);

void func_00001E4C(void) {
}

s32 func_00001E54(void) {
    return -1;
}

s32 func_00001E5C(void) {
    return -1;
}

s32 func_00001E64(void) {
    return -1;
}

s32 func_00001E6C(void) {
    return -1;
}

s32 func_00001E74(void) {
    return 0;
}

s32 func_00001E7C(void) {
    return 0;
}

s32 func_00001E84(void) {
    return 1;
}

void func_00001E8C(void) {
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001E94);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001F68);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000203C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00002100);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000021C4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00002290);
#endif

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D0A0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D138);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D1D0);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000022CC);
#else
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001DBC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00001EF8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00002034);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000020F8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000021BC);
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00002364);

void func_00002BA0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00002C38();
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00002BC0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00002C38);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D210);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D214);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D218);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D21C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D228);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00002C58);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00002ED4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00003150);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00003228);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00003300);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000033E0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000341C);
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000034B0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00003538);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000035C0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000036E8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000379C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00003F2C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00004878);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000049E0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000054C8);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00005650);
#else
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000058A8);
#endif

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D478);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D47C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D480);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000058A8);
#else
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000033E0);
#endif

void func_00005928(M2C_UNK **arg0) {
    *arg0 = &D_0000D518;
}

#if FW_VERSION < 352
void func_00005938(s32 **arg0) {
    *arg0 = &D_0000D518;
    operator delete((void *) ((void **) arg0));
}
#else
void func_00005938(s32 **arg0) {
    *arg0 = &D_0000D518;
    operator delete((void *) (arg0));
}
#endif

void func_00005960(M2C_UNK **arg0) {
    *arg0 = &D_0000D508;
}

#if FW_VERSION < 352
void func_00005970(s32 **arg0) {
    *arg0 = &D_0000D508;
    operator delete((void *) ((void **) arg0));
}
#else
void func_00005970(s32 **arg0) {
    *arg0 = &D_0000D508;
    operator delete((void *) (arg0));
}
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00005998);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D4E8);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D508);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D518);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000059DC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00005AC8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00005BB4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00005BF0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00005C2C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00005C78);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00005CD0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D588);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D5A0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D5BC);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D5D8);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D5F4);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D610);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D62C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D644);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D6A4);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D704);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D734);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D764);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000065D0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00006984);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00006D60);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00006DF0);

#if FW_VERSION >= 350
void func_00006E88(struct Unk_func_00006E88_0 *arg0, s32 arg1) {
    arg0->unk20 = arg1;
}
#else
void func_00006E88(struct Unk_func_00006E88_0 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00006E90);

s32 func_00007B6C(s32 arg0) {
    return arg0 * 0x28;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00007B7C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00007C30);

#if FW_VERSION < 350
Class_0000D908::~Class_0000D908() {
}
#else
void func_00007CE4(M2C_UNK **arg0) {
    *arg0 = &D_0000D908;
}

void func_00007CF4(M2C_UNK **arg0) {
    *arg0 = &D_0000D908;
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00007D04);
#endif

#if FW_VERSION == 352
void func_00007D04(M2C_UNK **arg0) {
    *arg0 = &D_0000D908;
    operator delete((void *) (arg0));
}
#endif

void func_00007D2C(struct Unk_func_00007D2C_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}

#if FW_VERSION >= 350
void func_00007D34(struct Unk_func_00007D34_0 *arg0) {
    sceGumDrawArray(6, 0x19D, arg0->unk8 * 2, 0, arg0->unk4);
}
#else
void func_00007D34(struct Unk_func_00007D34_0 *arg0) {
    sceGumDrawArray(6, 0x19D, arg0->unk8 * 2, NULL, (void *) arg0->unk4);
}
#endif

void func_00007D64(struct Unk_func_00007D64_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = arg3;
    arg0->unk10 = arg4;
}

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D8E8);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D908);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_0000D908\n_ZTV14Class_0000D908 = D_0000D908 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00007D78);

void func_00007FB8(void) {
}

s32 func_00007FC0(s32 arg0) {
    return (arg0 * 0xF0) + 0x78;
}

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00007FD4);
#else
void func_00007FD4(struct Unk_func_00007FD4_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = &D_0000D948;
    arg0->unk8 = 0;
    sce_paf_private_memset(arg2, 0, func_00007FC0(arg1));
    arg0->unk4 = arg2;
}
#endif

#if FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000802C);
#else
void func_0000802C(struct Unk_func_0000802C_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = &D_0000D948;
    arg0->unk8 = 0;
    sce_paf_private_memset(arg2, 0, func_00007FC0(arg1));
    arg0->unk4 = arg2;
}
#endif

#if FW_VERSION < 350
Class_0000D948::~Class_0000D948() {
}
#else
void func_00008084(M2C_UNK **arg0) {
    *arg0 = &D_0000D948;
}

void func_00008094(M2C_UNK **arg0) {
    *arg0 = &D_0000D948;
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000080A4);
#endif

#if FW_VERSION == 352
void func_000080A4(M2C_UNK **arg0) {
    *arg0 = &D_0000D948;
    operator delete((void *) (arg0));
}
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000080CC);

void func_000081F0(struct Unk_func_000081F0_0 *arg0) {
    if (func_0000837C((s32) arg0, arg0->unk8) != 0) {
        arg0->unk8 = (s32) (arg0->unk8 + 1);
    }
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00008228);

void func_00008330(struct Unk_func_00008330_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}

#if FW_VERSION >= 350
void func_00008338(struct Unk_func_00008338_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 > 0) {
        sceGumDrawArray(3, 0x183, (temp_v0 * 0xC) + 6, 0, arg0->unk4);
    }
}
#else
void func_00008338(struct Unk_func_00008338_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 > 0) {
        sceGumDrawArray(3, 0x183, (temp_v0 * 0xC) + 6, NULL, (void *) arg0->unk4);
    }
}
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000837C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D948);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_0000D948\n_ZTV14Class_0000D948 = D_0000D948 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00008850);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00008A44);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00008B78);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00008D94);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00008E64);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000090A8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000090C8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009114);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009160);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000917C);

#if FW_VERSION < 350
Class_0000D970::~Class_0000D970() {
    sceKernelDeleteSema(this->unk4);
}
#else
void func_00009198(struct Unk_func_00009198_0 *arg0) {
    arg0->unk0 = &D_0000D970;
    sceKernelDeleteSema(arg0->unk4);
}

void func_000091C0(struct Unk_func_000091C0_0 *arg0) {
    arg0->unk0 = &D_0000D970;
    sceKernelDeleteSema(arg0->unk4);
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000091E8);
#endif

#if FW_VERSION == 352
void func_000091E8(struct Unk_func_000091E8_0 *arg0) {
    arg0->unk0 = &D_0000D970;
    sceKernelDeleteSema(arg0->unk4);
    operator delete((void *) ((void**) arg0));
}
#endif

s32 func_00009224(s32 arg0) {
    return arg0;
}

s32 func_0000922C(struct Unk_func_0000922C_0 *arg0) {
    return arg0->unk4 > 0;
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009238);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009274);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D970);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_0000D970\n_ZTV14Class_0000D970 = D_0000D970 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000092B0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D98C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D990);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D994);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D998);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D99C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9A0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9A4);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9A8);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9AC);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9B0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9B4);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9B8);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9BC);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9C0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9C4);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000D9C8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009478);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009670);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_000097BC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009AA4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009B54);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009C30);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009CA4);

void func_00009D18(struct Unk_func_00009D18_0 *arg0, s32 arg1) {
    if (arg0->unkC != 0) {
        func_00009D50((s32) arg0, arg1);
    } else {
        func_00009E78((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009D50);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_00009E78);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A004);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A030);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A038);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A054);

#if FW_VERSION < 350
Class_0000DA28::Class_0000DA28() {
}
#else
void func_0000A13C(M2C_UNK **arg0) {
    *arg0 = &D_0000DA28;
}

void func_0000A14C(M2C_UNK **arg0) {
    *arg0 = &D_0000DA28;
}
#endif

#if FW_VERSION < 350
Class_0000DA28::~Class_0000DA28() {
}
#else
void func_0000A15C(M2C_UNK **arg0) {
    *arg0 = &D_0000DA28;
}

void func_0000A16C(M2C_UNK **arg0) {
    *arg0 = &D_0000DA28;
}
#endif

#if FW_VERSION >= 350 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A17C);
#endif

#if FW_VERSION == 352
void func_0000A17C(M2C_UNK **arg0) {
    *arg0 = &D_0000DA28;
    operator delete((void *) (arg0));
}
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A1A4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A654);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A660);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A678);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A680);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A690);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A6A0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A6BC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A6D8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A6E0);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA08);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA0C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA10);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA14);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA18);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA1C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA28);

#if FW_VERSION < 350
__asm__(".globl _ZTV14Class_0000DA28\n_ZTV14Class_0000DA28 = D_0000DA28 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A6F0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A704);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A70C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A71C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A738);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A74C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A758);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A764);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A77C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A7A8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A7C8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A7D4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A7E4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A800);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A810);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A828);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A850);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A870);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A880);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A890);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A8BC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A8D0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A8E4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A8F4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A904);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A924);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A944);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A974);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A998);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA4C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000A9BC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000AAA4);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000AB68);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DA9C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000AC50);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000AD84);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000AEB8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B13C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B1B0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B230);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B308);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B3E8);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B410);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B438);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B490);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B4DC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B824);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B88C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000B900);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000BC78);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000BE9C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000BF24);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C000);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C034);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C0AC);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C170);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C1A0);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C408);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C51C);

INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C680);

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/visualizer_plugin", func_0000C7B0);
#endif

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DB78);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DB7C);

INCLUDE_RODATA("nonmatchings/visualizer_plugin", D_0000DB80);
