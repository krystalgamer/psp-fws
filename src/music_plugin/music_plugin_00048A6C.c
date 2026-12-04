/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00048A6C);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00048B1C);

Class_0005FDD0::Class_0005FDD0() {
}

Class_0005FDD0::~Class_0005FDD0() {
}

Class_0005FDF0::Class_0005FDF0() : unk4(0), unk8(0xFF) {
}

Class_0005FDF0::Class_0005FDF0(s32 arg1) : unk4(arg1), unk8(0xFF) {
}

Class_0005FDF0::~Class_0005FDF0() {
}

s32 func_00048D58(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00048D60);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00048E5C);

Class_0005FE00::Class_0005FE00() : unk4(0), unk8(0) {
}

Class_0005FE00::Class_0005FE00(s32 arg1, s32 arg2) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
}

Class_0005FE00::~Class_0005FE00() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00049000);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_000491E8);

void *func_000492F0(u8 arg0) {
    if (arg0 < 0x7E) {
        return D_0006032C[arg0];
    }
    return &D_0005FE08;
}

Class_00060530::Class_00060530() : unk10(-1), unk14(0), unk18(0) {
}

Class_00060530::Class_00060530(s32 arg1, s32 arg2) : unk10(-1), unk14(arg1), unk18(arg2) {
}

Class_00060530::~Class_00060530() {
}

s32 func_000493E8(s32 arg0) {
    return arg0 + 4;
}

s32 func_000493F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_000493F8);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00049504);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_000495C4);

void f_497B0(char *arg0) __asm__("func_000497B0");
void f_497B0(char *arg0) {
    *(char **)arg0 = (char *)&D_00060540;
    func_0004B918(arg0 + 4);
    *(s32 *)(arg0 + 0x1C) = -1;
    *(s32 *)(arg0 + 0x10) = 0xFF;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s8 *)(arg0 + 0x18) = 0;
    *(s32 *)(arg0 + 0x20) = 0xFF;
    *(s32 *)(arg0 + 0x24) = 0xFF;
    *(s32 *)(arg0 + 0x28) = 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00049808);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00049860);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_000498C4);

Class_00060540_2::~Class_00060540_2() {
    func_0004B928((s32) ((u8 *) (u8 *) this + 4));
}

s32 func_000499B4(void *arg0) {
    return (u32) (M2C_FIELD(arg0, s32 *, 0x10) - 1) < 2U;
}

s32 func_000499C4(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_000499CC(s32 arg0) {
    return arg0 + 0x24;
}

s32 func_000499D4(s32 arg0) {
    return arg0 + 4;
}

s32 func_000499DC(s32 arg0) {
    return arg0 + 0x14;
}

s32 func_000499E4(s32 arg0) {
    return arg0 + 0x1C;
}

s32 func_000499EC(s32 arg0) {
    return arg0 + 0x10;
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_000499F4);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00049B30);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00049C90);

Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00060578::~Class_00060578() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_00049E98);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_0004A3A8);

VStr &VStr::Append(const char *s, s32 n) {
    char *p = (char *) sce_paf_private_malloc2(this->len + n + 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len);
    sce_paf_private_memcpy(p + this->len, (void *) s, n);
    p[this->len + n] = 0;
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

Class_00060588::Class_00060588() {
    M2C_FIELD(this, s32 *, 4) = 0;
    M2C_FIELD(this, s32 *, 8) = 0;
    M2C_FIELD(this, s32 *, 0xC) = 0;
}

Class_00060588::Class_00060588(s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 8) = arg2;
    M2C_FIELD(this, s32 *, 0xC) = arg3;
}

Class_00060588::~Class_00060588() {
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_0004A9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FD60);

__asm__(".globl _ZTV14Class_0005FD60\n_ZTV14Class_0005FD60 = D_0005FD60 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FD70);

__asm__(".globl _ZTV14Class_0005FD70\n_ZTV14Class_0005FD70 = D_0005FD70 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FDD0);

__asm__(".globl _ZTV14Class_0005FDD0\n_ZTV14Class_0005FDD0 = D_0005FDD0 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FDF0);

__asm__(".globl _ZTV14Class_0005FDF0\n_ZTV14Class_0005FDF0 = D_0005FDF0 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE00);

__asm__(".globl _ZTV14Class_0005FE00\n_ZTV14Class_0005FE00 = D_0005FE00 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060530);

__asm__(".globl _ZTV14Class_00060530\n_ZTV14Class_00060530 = D_00060530 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060540);

__asm__(".globl _ZTV16Class_00060540_2\n_ZTV16Class_00060540_2 = D_00060540 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060578);

__asm__(".globl _ZTV14Class_00060578\n_ZTV14Class_00060578 = D_00060578 - 8\n");

INCLUDE_RODATA("nonmatchings/music_plugin_00048A6C", D_00060588);

__asm__(".globl _ZTV14Class_00060588\n_ZTV14Class_00060588 = D_00060588 - 8\n");

s32 func_0004AD0C(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != 0) {
        var_v1 = sce_paf_private_memcmp(arg0, (s32) "ID3", 3) == 0;
    }
    return var_v1;
}

s32 func_0004AD44(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "3DI", 3) == 0;
}

s32 func_0004AD6C(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 4) + (M2C_FIELD(arg0, u8 *, 3) << 8)) & 0xFFFF;
}

u8 func_0004AD84(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 5);
}

void func_0004AD8C(s32 arg0) {
    func_0004AFCC(arg0 + 6);
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_0004ADA8);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_0004AF78);

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_0004AFCC);

void func_0004B03C(s32 arg0) {
    func_0001E000(arg0);
}

void func_0004B058(s32 arg0) {
    func_0001E064(arg0);
}

s32 func_0004B074(u32 arg0) {
    return (arg0 >> 6) & 1;
}

u32 func_0004B080(s8 arg0) {
    return (u32) arg0 >> 0x1F;
}

s32 func_0004B08C(u32 arg0) {
    return (arg0 >> 5) & 1;
}

u32 func_0004B098(s32 arg0) {
    return (u32) (arg0 & 0xFF00) >> 8;
}

s32 func_0004B0A4(s32 arg0) {
    return arg0 & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_0004B0AC);

extern "C" s32 func_0004B128(u32 arg0, u32 arg1) {
    u8 v = arg0;
    s32 r = func_0004B098(arg1 & 0xFFFF);
    if (r == 2) return 0;
    if (r == 3) return v >> 7;
    if (r == 4) return (v >> 5) & 1;
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_00048A6C", func_0004B18C);
#endif
