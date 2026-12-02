/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00011004(void *arg0) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
    return 0;
}

s32 func_00011024(void) {
    func_00018D78();
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00011044);

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_000110B0);

void func_00011110(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (M2C_FIELD(temp_s1, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    } else {
        ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageCloseAll();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    func_00013680(temp_s1);
}

void func_00011160(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_00018DC4((s32) arg0, arg1);
}

s32 func_0001351C(s32 arg0) {
    return ((Vec12 *) (arg0 + 0x20))->back().unk0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_000111A4);

void func_000111EC(s32 arg0) {
    vsh::OptionMenu::Show();
}

void func_00011208(s32 arg0) {
    vsh::OptionMenu::Hide();
}

void func_00011224(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    vsh::OptionMenu::Close((paf::View*) (arg1), (char const*) (arg2), (char const*) (arg3));
    M2C_FIELD(arg0, s8 *, 0x34) = 0;
}

u8 func_0001125C(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x34);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00013604);

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00013680);

s32 func_00011368(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 func_00011370(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00011378(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 func_00011380(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 func_00011388(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 func_00011390(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

s32 func_00011398(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

void func_00013740(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageOpen((char const*) (arg1), 0, 0);
}

void func_000113C4(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageActivate((char const*) (arg1));
}

void func_000113E0(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageClose((char const*) (arg1));
}

void func_000113FC(void *arg0, s32 arg1) {
    ((paf::View *) (M2C_FIELD(arg0, s32 *, 4)))->paf::View::PageRoot((char const*) (arg1));
}

Class_00021340::Class_00021340() : unk14(0), unk18(0), unk1C(0), unk24(0), unk50(0), unk51(0), unk52(0) {
}

Class_00021340::~Class_00021340() {
    Release();
    delete unk28;
    delete unk30;
    delete unk18;
    unk1C->mC();
    delete unk1C;
}

void func_000139B8(void *arg0, M2C_UNK arg1, void *arg2) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_v0 == 0) {

    } else {
        func_0000DA2C(temp_v0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {

    } else {
        func_0000E28C(M2C_FIELD(arg0, s32 *, 0x18), arg1);
    }
    ((paf::PhHandler *) (arg1))->paf::PhHandler::SetCallBack(0x2000B, (void (*)(paf::PhWidget*, paf::PhEvent*, void*)) (&func_00013A3C), (void*) (arg0));
}

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00013A3C);

INCLUDE_ASM("nonmatchings/savedata_plugin_011004", func_00011840);

s32 func_00013C5C(void *arg0) {
    return 1;
}
#endif
