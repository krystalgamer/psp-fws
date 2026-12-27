/* cflags: -O2 -ffunction-sections -freorder-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" Class_0005E078 *func_0002D724(void *a) {
 s32 sp;
 Class_0005E078 *o = new Class_0005E078;
if (!o) return 0; if (func_0002CE34((Class_0005E038_2 *)a, (u8 *)o + 4, 0x80, &sp) < 0) { delete o; return 0; } return o;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002D724);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002D7AC);

Class_0005E078::~Class_0005E078() {
}

s32 func_0002DE04(s32 arg0) {
    D_00062D74 = 1;
    D_00062D70 = arg0;
    return 0;
}

void func_0002DE20(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(1, &cmd, res);
}

void func_0002DE58(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(2, &cmd, res);
}

void func_0002DE90(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(3, &cmd, res);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002DEC8);

s32 func_0002DF30(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk4 = a0;
    cmd.unk0 = a1;
    cmd.unk8 = a2 + 1;
    return func_000369C0(5, &cmd, res);
}

void func_0002DF9C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk18 = 1;
    func_000369C0(6, &cmd, res);
}

void func_0002E000(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(7, &cmd, res);
}

void func_0002E038(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(8, &cmd, res);
}

void func_0002E078(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(9, &cmd, res);
}

void func_0002E0B8(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk10 = -1;
    cmd.unk14 = -1;
    cmd.unk18 = 1;
    func_000369C0(0xa, &cmd, res);
}

s32 func_0002E128(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk1C = a0;
    return func_000369C0(0xb, &cmd, res);
}

void func_0002E170(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = a0;
    func_000369C0(0xc, &cmd, res);
}

void func_0002E1B8(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xd, &cmd, res);
}

void func_0002E1F0(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xe, &cmd, res);
}

void func_0002E228(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xf, &cmd, res);
}

void func_0002E260(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    func_000369C0(0x10, &cmd, res);
}

s32 func_0002E2A8(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    return func_000369C0(0x11, &cmd, res);
}

void func_0002E2F4(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    cmd.unk14 = a2;
    func_000369C0(0x12, &cmd, res);
}

void func_0002E360(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    func_000369C0(0x13, &cmd, res);
}

s32 func_0002E3BC(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    return func_000369C0(0x17, &cmd, res);
}

void func_0002E404(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x18, &cmd, res);
}

s32 func_0002E43C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    cmd.unk20 = a1;
    return func_000369C0(0x19, &cmd, res);
}

void func_0002E494(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x16, &cmd, res);
}

void func_0002E4CC(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x14, &cmd, res);
}

void func_0002E504(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk20 = a0;
    func_000369C0(0x15, &cmd, res);
}

s32 func_0002E54C(void) {
    return D_00062D74;
}

s32 func_0002E558(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x8300;
    if (D_00062D7C == 0) {
        D_00062D78 = arg0;
        var_v1 = 0;
        D_00062D7C = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E584);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E5D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E638);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E698);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E724);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E078);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E79C);

void func_0002E898(s32 arg0) {
    func_0002E79C();
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E8B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0D4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0DC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E8D4);

s32 func_0002E934(s32 arg0) {
    func_0002E968();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002E968(void) {
    return 0;
}

s32 func_0002E970(MusicMainObj *arg0) {
    s32 temp_s1;

    temp_s1 = func_0002F3D4(arg0->unk24, arg0->unk2C, arg0->unk30);
    func_0002A6A8((void *)(arg0->unk28), &D_0005E0B8, 0xD4);
    func_00026A6C((struct Obj26A6C *)((s32) arg0), (-(temp_s1 == 0) & 0xFFFF69F7) + 0x9609);
    func_00022308(temp_s1);
    return 0;
}

s32 func_0002E9F0(s32 arg0) {
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 4;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EA10);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EA88);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EB08);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EC9C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED00);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED6C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED98);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EF90);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F074);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E11C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E134);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F08C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F19C);

s32 func_0002F210(void) {
    s32 temp_s1;

    func_000208E8(D_00061834, -1);
    temp_s1 = D_00062F1C != 0;
    func_0002088C(D_00061834);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F25C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F30C);

s32 func_0002F3AC(s32 arg0) {
    return 0;
}

void func_0002F3B4(s32 arg0, s32 arg1, s32 arg2) {
    func_0002ED98(arg0 & 0xFF, arg1 & 0xFF, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F3D4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F47C);

s32 func_0002F530(void) {
    func_0002F074();
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E14C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E164);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F550);

s32 func_0002F660(void) {
    func_0002F550(0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E18C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E1A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E1B4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F680);

s32 func_0002F8D0(s32 arg0) {
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F904);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E27C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F9C0);

void func_0002FABC(s32 arg0) {
    func_0002F9C0();
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FAD8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FAF8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FB30);

s32 func_0002FB90(s32 arg0) {
    func_0002FBC4();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002FBC4(void) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2F8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E328);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E340);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E348);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FCE0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FDE8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FF3C);

s32 func_0002FFB4(s32 arg0) {
    func_00021E34(1);
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FFEC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E380);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030020);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000301C4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000302B0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030354);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000304BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030618);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003082C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030A84);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030B04);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003309C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030DE4);

s32 func_00030E44(void) {
    return 0x0A1FAFFB;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030E50);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030EB0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031164);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003169C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000317CC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031830);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033C38);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031894);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000319AC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031ABC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031C28);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031C94);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031D20);

s32 func_00031E10(void) {
    return 0x80070005;
}

s32 func_00031E1C(void) {
    return 0;
}

Class_00062E20::Class_00062E20() {
    this->unk04 = 0;
    this->unk08 = 0;
}

Class_00062E20::~Class_00062E20() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031E24);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031E7C);

Class_0005E528::~Class_0005E528() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031F5C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031FB4);

Class_0005E538_b2::~Class_0005E538_b2() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032094);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032158);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003221C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000322B4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN14Class_0005E548D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000323A4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000323FC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003245C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003249C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN14Class_0005E558D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032538);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032594);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034DB8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003266C);

Class_00062798::~Class_00062798() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E500);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_000627B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E528);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E538);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034BF0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032C5C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5E4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032C90);

s32 func_00032CEC(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032CF8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035944);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035AE0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033648);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033734);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035D94);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035E24);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033820);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003385C);

Class_0005E670::~Class_0005E670() {
}

Class_0005E708::Class_0005E708() {
}

Class_0005E708::~Class_0005E708() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E618);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E670);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033988);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033AA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033D30);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033DB0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003695C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6CC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034608);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000347F0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000348C8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00037348);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00037690_v152);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000353B8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000357DC);

Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E718::~Class_0005E718() {
    func_00035B00((s32) this);
    func_00035C84((s32) this);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035A8C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035B00);

s32 func_00035B4C(MusicMainObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((((MusicFlags *)arg0)->unk04 != 0) && ((arg0->unk10 >= arg1) || (func_00035C84((s32) arg0), temp_v0 = func_00035C14((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        arg0->unk14 = sceIoRead(arg0->unk08, (void *)arg0->unk0C, (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035BD0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035C14);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035C84);

u8 func_00035CCC(s32 *arg0, s32 arg1) {
    u8 r = 0;
    if (arg1 >= 0 && arg0[5] >= arg1 + 1) {
        r = ((u8 *) arg0[3])[arg1];
    }
    return r;
}

s32 func_00035CFC(MusicMainObj *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 2))) {
        temp_v0 = arg0->unk0C + arg1;
        var_v1 = (((u8 *)temp_v0)[0] << 8) | ((u8 *)temp_v0)[1];
    }
    return var_v1;
}

s32 func_00035D38(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unk0C + arg1;
        var_a2 = (((u8 *)temp_v1)[0] << 0x18) | (((u8 *)temp_v1)[1] << 0x10) | (((u8 *)temp_v1)[2] << 8) | ((u8 *)temp_v1)[3];
    }
    return var_a2;
}

s32 func_00035D8C(const char *arg0) {
    s32 buf[0x18];
    s32 r = sceIoGetstat(arg0, buf);
    if (r < 0) {
        return r;
    }
    return buf[2];
}

Class_0005E738::Class_0005E738() {
    this->unk28 = 0;
}

Class_0005E738::~Class_0005E738() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035EA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035EF0);

void Arr_00013558::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_0003601C(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x20, arg1, arg2);
}

void func_00036048(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x120, arg1, arg2);
}

Class_0005E768::Class_0005E768() : unk28(0), unk2C(0x190) {
}

Class_0005E768::~Class_0005E768() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00036174);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000361BC);

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002D724);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002D7AC);

Class_0005E078::~Class_0005E078() {
}

s32 func_0002DE04(s32 arg0) {
    D_00062D74 = 1;
    D_00062D70 = arg0;
    return 0;
}

void func_0002DE20(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(1, &cmd, res);
}

void func_0002DE58(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(2, &cmd, res);
}

void func_0002DE90(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(3, &cmd, res);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002DEC8);

s32 func_0002DF30(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk4 = a0;
    cmd.unk0 = a1;
    cmd.unk8 = a2 + 1;
    return func_000369C0(5, &cmd, res);
}

void func_0002DF9C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk18 = 1;
    func_000369C0(6, &cmd, res);
}

void func_0002E000(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(7, &cmd, res);
}

void func_0002E038(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(8, &cmd, res);
}

void func_0002E078(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(9, &cmd, res);
}

void func_0002E0B8(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk10 = -1;
    cmd.unk14 = -1;
    cmd.unk18 = 1;
    func_000369C0(0xa, &cmd, res);
}

s32 func_0002E128(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk1C = a0;
    return func_000369C0(0xb, &cmd, res);
}

void func_0002E170(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = a0;
    func_000369C0(0xc, &cmd, res);
}

void func_0002E1B8(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xd, &cmd, res);
}

void func_0002E1F0(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xe, &cmd, res);
}

void func_0002E228(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xf, &cmd, res);
}

void func_0002E260(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    func_000369C0(0x10, &cmd, res);
}

s32 func_0002E2A8(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    return func_000369C0(0x11, &cmd, res);
}

void func_0002E2F4(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    cmd.unk14 = a2;
    func_000369C0(0x12, &cmd, res);
}

void func_0002E360(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    func_000369C0(0x13, &cmd, res);
}

s32 func_0002E3BC(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    return func_000369C0(0x17, &cmd, res);
}

void func_0002E404(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x18, &cmd, res);
}

s32 func_0002E43C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    cmd.unk20 = a1;
    return func_000369C0(0x19, &cmd, res);
}

void func_0002E494(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x16, &cmd, res);
}

void func_0002E4CC(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x14, &cmd, res);
}

void func_0002E504(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk20 = a0;
    func_000369C0(0x15, &cmd, res);
}

s32 func_0002E54C(void) {
    return D_00062D74;
}

s32 func_0002E558(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x8300;
    if (D_00062D7C == 0) {
        D_00062D78 = arg0;
        var_v1 = 0;
        D_00062D7C = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E584);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E5D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E638);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E698);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E724);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E078);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E79C);

void func_0002E898(s32 arg0) {
    func_0002E79C();
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E8B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0D4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0DC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E8D4);

s32 func_0002E934(s32 arg0) {
    func_0002E968();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002E968(void) {
    return 0;
}

s32 func_0002E970(MusicMainObj *arg0) {
    s32 temp_s1;

    temp_s1 = func_0002F3D4(arg0->unk24, arg0->unk2C, arg0->unk30);
    func_0002A6A8((void *)(arg0->unk28), &D_0005E0B8, 0xD4);
    func_00026A6C((struct Obj26A6C *)((s32) arg0), (-(temp_s1 == 0) & 0xFFFF69F7) + 0x9609);
    func_00022308(temp_s1);
    return 0;
}

s32 func_0002E9F0(s32 arg0) {
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 4;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EA10);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EA88);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EB08);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EC9C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED00);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED6C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED98);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EF90);

s32 func_0002F074(void) {
    s32 t = (D_00062E80 == 0);
    __asm__ volatile("");
    return -t & 0x9609;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E11C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E134);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F08C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F19C);

s32 func_0002F210(void) {
    s32 temp_s1;

    func_000208E8(D_00061834, -1);
    temp_s1 = D_00062F1C != 0;
    func_0002088C(D_00061834);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F25C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F30C);

s32 func_0002F3AC(s32 arg0) {
    return 0;
}

void func_0002F3B4(s32 arg0, s32 arg1, s32 arg2) {
    func_0002ED98(arg0 & 0xFF, arg1 & 0xFF, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F3D4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F47C);

s32 func_0002F530(void) {
    func_0002F074();
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E14C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E164);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F550);

s32 func_0002F660(void) {
    func_0002F550(0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E18C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E1A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E1B4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F680);

s32 func_0002F8D0(s32 arg0) {
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F904);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E27C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F9C0);

void func_0002FABC(s32 arg0) {
    func_0002F9C0();
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FAD8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FAF8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FB30);

s32 func_0002FB90(s32 arg0) {
    func_0002FBC4();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002FBC4(void) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2F8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E328);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E340);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E348);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FCE0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FDE8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FF3C);

s32 func_0002FFB4(s32 arg0) {
    func_00021E34(1);
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FFEC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E380);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030020);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000301C4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000302B0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030354);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000304BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030618);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003082C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030A84);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030B04);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000333D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030DE4);

s32 func_00030E44(void) {
    return 0x0A1FAFFB;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030E50);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030EB0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031164);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003169C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000317CC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031830);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033F78);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031894);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000319AC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031ABC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031C28);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031C94);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031D20);

s32 func_00031E10(void) {
    return 0x80070005;
}

s32 func_00031E1C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003C38C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034584);

Class_00062E20::~Class_00062E20() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031E24);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031E7C);

Class_0005E528::~Class_0005E528() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031F5C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031FB4);

Class_0005E538_b2::~Class_0005E538_b2() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032094);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032158);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003221C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000322B4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN14Class_0005E548D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000323A4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000323FC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003245C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003249C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN14Class_0005E558D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032538);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032594);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034DB8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003266C);

Class_00062130_b2::~Class_00062130_b2() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E500);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_00062E20);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E528);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E538);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032768);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032C5C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5E4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032C90);

s32 func_00032CEC(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032CF8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035CC8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035E60);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033648);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033734);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00036114_v150);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000361A4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033820);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003385C);

Class_0005E670::~Class_0005E670() {
}

Class_0005E708::Class_0005E708() {
}

Class_0005E708::~Class_0005E708() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E618);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E670);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033988);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033AA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033D30);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033DB0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00036CE4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6CC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034608);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000347F0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000348C8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034CA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035030);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000353B8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000357DC);

Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E718::~Class_0005E718() {
    func_00035B00((s32) this);
    func_00035C84((s32) this);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035A8C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035B00);

s32 func_00035B4C(MusicMainObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((((MusicFlags *)arg0)->unk04 != 0) && ((arg0->unk10 >= arg1) || (func_00035C84((s32) arg0), temp_v0 = func_00035C14((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        arg0->unk14 = sceIoRead(arg0->unk08, (void *)arg0->unk0C, (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035BD0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035C14);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035C84);

u8 func_00035CCC(s32 *arg0, s32 arg1) {
    u8 r = 0;
    if (arg1 >= 0 && arg0[5] >= arg1 + 1) {
        r = ((u8 *) arg0[3])[arg1];
    }
    return r;
}

s32 func_00035CFC(MusicMainObj *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 2))) {
        temp_v0 = arg0->unk0C + arg1;
        var_v1 = (((u8 *)temp_v0)[0] << 8) | ((u8 *)temp_v0)[1];
    }
    return var_v1;
}

s32 func_00035D38(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unk0C + arg1;
        var_a2 = (((u8 *)temp_v1)[0] << 0x18) | (((u8 *)temp_v1)[1] << 0x10) | (((u8 *)temp_v1)[2] << 8) | ((u8 *)temp_v1)[3];
    }
    return var_a2;
}

s32 func_00035D8C(const char *arg0) {
    s32 buf[0x18];
    s32 r = sceIoGetstat(arg0, buf);
    if (r < 0) {
        return r;
    }
    return buf[2];
}

Class_0005E738::Class_0005E738() {
    this->unk28 = 0;
}

Class_0005E738::~Class_0005E738() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035EA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035EF0);

void Arr_00013558::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_0003601C(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x20, arg1, arg2);
}

void func_00036048(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x120, arg1, arg2);
}

Class_0005E768::Class_0005E768() : unk28(0), unk2C(0x190) {
}

Class_0005E768::~Class_0005E768() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00036174);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000361BC);

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002D724);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002D7AC);

Class_0005E078::~Class_0005E078() {
}

s32 func_0002DE04(s32 arg0) {
    D_00062D74 = 1;
    D_00062D70 = arg0;
    return 0;
}

void func_0002DE20(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(1, &cmd, res);
}

void func_0002DE58(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(2, &cmd, res);
}

void func_0002DE90(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(3, &cmd, res);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002DEC8);

s32 func_0002DF30(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk4 = a0;
    cmd.unk0 = a1;
    cmd.unk8 = a2 + 1;
    return func_000369C0(5, &cmd, res);
}

void func_0002DF9C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk18 = 1;
    func_000369C0(6, &cmd, res);
}

void func_0002E000(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(7, &cmd, res);
}

void func_0002E038(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(8, &cmd, res);
}

void func_0002E078(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = 1;
    func_000369C0(9, &cmd, res);
}

void func_0002E0B8(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    cmd.unk8 = a1 + 1;
    cmd.unk10 = -1;
    cmd.unk14 = -1;
    cmd.unk18 = 1;
    func_000369C0(0xa, &cmd, res);
}

s32 func_0002E128(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk1C = a0;
    return func_000369C0(0xb, &cmd, res);
}

void func_0002E170(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk18 = a0;
    func_000369C0(0xc, &cmd, res);
}

void func_0002E1B8(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xd, &cmd, res);
}

void func_0002E1F0(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xe, &cmd, res);
}

void func_0002E228(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0xf, &cmd, res);
}

void func_0002E260(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unkC = a0;
    func_000369C0(0x10, &cmd, res);
}

s32 func_0002E2A8(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    return func_000369C0(0x11, &cmd, res);
}

void func_0002E2F4(s32 a0, s32 a1, s32 a2, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    cmd.unk14 = a2;
    func_000369C0(0x12, &cmd, res);
}

void func_0002E360(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk8 = a0 + 1;
    cmd.unk10 = a1;
    func_000369C0(0x13, &cmd, res);
}

s32 func_0002E3BC(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    return func_000369C0(0x17, &cmd, res);
}

void func_0002E404(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x18, &cmd, res);
}

s32 func_0002E43C(s32 a0, s32 a1, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk10 = a0;
    cmd.unk20 = a1;
    return func_000369C0(0x19, &cmd, res);
}

void func_0002E494(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x16, &cmd, res);
}

void func_0002E4CC(MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    func_000369C0(0x14, &cmd, res);
}

void func_0002E504(s32 a0, MusicRpcRes *res) {
    MusicCmd cmd;

    func_00038C7C(&cmd);
    cmd.unk20 = a0;
    func_000369C0(0x15, &cmd, res);
}

s32 func_0002E54C(void) {
    return D_00062D74;
}

s32 func_0002E558(s32 arg0) {
    s32 var_v1;

    var_v1 = 0x8300;
    if (D_00062D7C == 0) {
        D_00062D78 = arg0;
        var_v1 = 0;
        D_00062D7C = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E584);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E5D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E638);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E698);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E724);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E078);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E79C);

void func_0002E898(s32 arg0) {
    func_0002E79C();
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E8B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0D4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0DC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002E8D4);

s32 func_0002E934(s32 arg0) {
    func_0002E968();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002E968(void) {
    return 0;
}

s32 func_0002E970(MusicMainObj *arg0) {
    s32 temp_s1;

    temp_s1 = func_0002F3D4(arg0->unk24, arg0->unk2C, arg0->unk30);
    func_0002A6A8((void *)(arg0->unk28), &D_0005E0B8, 0xD4);
    func_00026A6C((struct Obj26A6C *)((s32) arg0), (-(temp_s1 == 0) & 0xFFFF69F7) + 0x9609);
    func_00022308(temp_s1);
    return 0;
}

s32 func_0002E9F0(s32 arg0) {
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 4;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EA10);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EA88);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EB08);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EC9C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED00);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED6C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002ED98);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002EF90);

s32 func_0002F074(void) {
    s32 t = (D_00062E80 == 0);
    __asm__ volatile("");
    return -t & 0x9609;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E0FC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E11C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E134);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F08C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F19C);

s32 func_0002F210(void) {
    s32 temp_s1;

    func_000208E8(D_00061834, -1);
    temp_s1 = D_00062F1C != 0;
    func_0002088C(D_00061834);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F25C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F30C);

s32 func_0002F3AC(s32 arg0) {
    return 0;
}

void func_0002F3B4(s32 arg0, s32 arg1, s32 arg2) {
    func_0002ED98(arg0 & 0xFF, arg1 & 0xFF, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F3D4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F47C);

s32 func_0002F530(void) {
    func_0002F074();
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E14C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E164);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F550);

s32 func_0002F660(void) {
    func_0002F550(0);
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E18C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E1A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E1B4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F680);

s32 func_0002F8D0(s32 arg0) {
    func_0002F904();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F904);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E27C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002F9C0);

void func_0002FABC(s32 arg0) {
    func_0002F9C0();
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FAD8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FAF8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2B4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2D0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FB30);

s32 func_0002FB90(s32 arg0) {
    func_0002FBC4();
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 1;
}

s32 func_0002FBC4(void) {
    return 0;
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E2F8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FBCC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E328);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E340);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E348);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FCE0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FDE8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FF3C);

s32 func_0002FFB4(s32 arg0) {
    func_00021E34(1);
    func_00026A6C((struct Obj26A6C *)(arg0), 0);
    return 2;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0002FFEC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E380);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030020);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000301C4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000302B0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030354);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000304BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030618);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003082C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030A84);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030B04);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000324AC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030DE4);

s32 func_00030E44(void) {
    return 0x0A1FAFFB;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030E50);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00030EB0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN16Class_0005E500_2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031164);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003169C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031768);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000317CC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031830);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031894);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000319AC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031ABC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031C28);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031C94);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031D20);

s32 func_00031E10(void) {
    return 0x80070005;
}

s32 func_00031E1C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031E24);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031E7C);

Class_0005E528_b2::~Class_0005E528_b2() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031F5C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00031FB4);

Class_0005E538_b2::~Class_0005E538_b2() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032094);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032158);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003221C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000322B4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN14Class_0005E548D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000323A4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000323FC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003245C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003249C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", _ZN14Class_00062E20D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032538);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032594);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033E14);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_0003266C);

Class_00062130_b3::~Class_00062130_b3() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E500);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E528);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E538);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E548);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E558);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5A8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5BC);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032768);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032C5C);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E5E4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032C90);

s32 func_00032CEC(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00032CF8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034CC4);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034E5C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033648);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033734);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035110);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000351A0);

Class_0005E670::Class_0005E670() {
    this->unk58 = 0;
    this->unk4 = 2;
}

Class_0005E670::~Class_0005E670() {
}

Class_0005E708::Class_0005E708() {
}

Class_0005E708::~Class_0005E708() {
}

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E618);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E670);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033988);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033AA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033D30);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00033DB0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035CE0);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6A4);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6B8);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6CC);

INCLUDE_RODATA("nonmatchings/music_plugin_0002D724", D_0005E6D8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034608);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000347F0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000348C8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00034CA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035030);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000353B8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000357DC);

Class_0005E718::Class_0005E718() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0) {
}

Class_0005E718::~Class_0005E718() {
    func_00035B00((s32) this);
    func_00035C84((s32) this);
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035A8C);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035B00);

s32 func_00035B4C(MusicMainObj *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x8000FFFF;
    if ((((MusicFlags *)arg0)->unk04 != 0) && ((arg0->unk10 >= arg1) || (func_00035C84((s32) arg0), temp_v0 = func_00035C14((s32) arg0, arg1), var_v1 = temp_v0, (temp_v0 >= 0)))) {
        arg0->unk14 = sceIoRead(arg0->unk08, (void *)arg0->unk0C, (u32) arg1);
        var_v1 = 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035BD0);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035C14);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035C84);

u8 func_00035CCC(s32 *arg0, s32 arg1) {
    u8 r = 0;
    if (arg1 >= 0 && arg0[5] >= arg1 + 1) {
        r = ((u8 *) arg0[3])[arg1];
    }
    return r;
}

s32 func_00035CFC(MusicMainObj *arg0, s32 arg1) {
    s32 var_v1;
    void *temp_v0;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 2))) {
        temp_v0 = arg0->unk0C + arg1;
        var_v1 = (((u8 *)temp_v0)[0] << 8) | ((u8 *)temp_v0)[1];
    }
    return var_v1;
}

s32 func_00035D38(MusicMainObj *arg0, s32 arg1) {
    s32 var_a2;
    void *temp_v1;

    var_a2 = 0;
    if ((arg1 >= 0) && (arg0->unk14 >= (arg1 + 4))) {
        temp_v1 = arg0->unk0C + arg1;
        var_a2 = (((u8 *)temp_v1)[0] << 0x18) | (((u8 *)temp_v1)[1] << 0x10) | (((u8 *)temp_v1)[2] << 8) | ((u8 *)temp_v1)[3];
    }
    return var_a2;
}

s32 func_00035D8C(const char *arg0) {
    s32 buf[0x18];
    s32 r = sceIoGetstat(arg0, buf);
    if (r < 0) {
        return r;
    }
    return buf[2];
}

Class_0005E738::Class_0005E738() {
    this->unk28 = 0;
}

Class_0005E738::~Class_0005E738() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035EA8);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00035EF0);

void Arr_00013558::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void func_0003601C(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x20, arg1, arg2);
}

void func_00036048(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn24)(arg0, 0x120, arg1, arg2);
}

Class_0005E768::Class_0005E768() : unk28(0), unk2C(0x190) {
}

Class_0005E768::~Class_0005E768() {
}

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_00036174);

INCLUDE_ASM("nonmatchings/music_plugin_0002D724", func_000361BC);

Class_0005E798::Class_0005E798() : unk18(0), unk1C(0), unk20(0), unk24(0) {
}

Class_0005E798::~Class_0005E798() {
}
#endif
