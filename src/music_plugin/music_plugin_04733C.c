/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks */
/* cflags[100]: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct VAlloc5FD60 { u8 dummy; };
struct VStrTmp5FD60 {
    MuBuf_00001290 b;
    s32 len;
    s32 unk8;
    VStrTmp5FD60(const char *s, const VAlloc5FD60 &a = VAlloc5FD60()) {
        b.buf = &PRX_ZERO;
        len = 0;
        func_00001340((s32)this, (s32)s);
    }
};
Class_0005FD60::Class_0005FD60() : base4() {
    Class_0005FD60((const VStr &)VStrTmp5FD60(0));
    s32 unused[2];
}

Class_0005FD60::Class_0005FD60(const VStr &s)
    : base4(s), unk8038(0), unk803C(0), unk8040(0xF0000000), unk8044(0), unk8048(0), unk804C(0),
      unk8054(0), unk8058(0), unk8060(0), unk8064(0) {}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004733C);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000473C0);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00047444);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000474AC);
#endif

#if FW_VERSION == 152
Class_0005FD60::~Class_0005FD60() {
    ((Class_000610E0_2 *) ((s32) ((u8 *) this + 4)))->Class_000610E0_2::~Class_000610E0_2();
}
#endif

#if FW_VERSION == 100
Class_0005FD60::~Class_0005FD60() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
Class_0005FD60::~Class_0005FD60() {
    func_00055FF4((s32) ((u8 *) this + 4));
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_000475A0(s32 arg0) {
    return func_0005620C((Self56128 *)(arg0 + 4));
}
#else
void func_000475A0(s32 arg0) {
    func_0005620C((Self56128 *)(arg0 + 4));
}
#endif

void func_000475BC(s32 arg0) {
    func_0005629C((MusicIoBuf8000 *)(arg0 + 4));
}

void func_000475D8(s32 arg0) {
    func_00056308(arg0 + 4);
}

#if FW_VERSION == 100
struct S_475F4 {
    s32 w0;
    s32 w4;
    u8 pad8[0x8040];
    volatile s32 w8048;
    s32 Method_475F4(s32 mode, s32 a2, s32 a3);
    s32 CheckReady();
};
extern "C" void func_00056314(void *, s32, s32, s32);
s32 S_475F4::Method_475F4(s32 mode, s32 a2, s32 a3) {
    if (CheckReady() < 0) {
        return 0;
    }
    switch (mode) {
    case 0:
        func_00056314(&this->w4, 0, 0, 0);
        return 1;
    case 1:
        func_00056314(&this->w4, 1, a2 * this->w8048, a3 * this->w8048);
        return 1;
    case 2:
        func_00056314(&this->w4, 2, a2 * this->w8048, a3 * this->w8048);
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000475F4);
#endif

s32 func_000476D8(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return 0;
    case 0x96B2:
        return 0x51;
    case 0x800496C4:
        return 0x71;
    case 0x80041005:
        return 0x11;
    }
    return -1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004771C);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00047784);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000477E0);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00047858);

void func_000478CC(s32 arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *)arg0, 0, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000478F0);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00047928);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00047960);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00047A00);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00047B98);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FCC0);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00047C28);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00048124);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004BB1C);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004BCB8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004839C);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004AB6C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004870C);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000487A8);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004882C);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00048890);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000488D4);

s32 func_00048918(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
Class_0005FD70::Class_0005FD70() {
    this->unk80 = 0;
    this->unk58 = 4;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00048920);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004895C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0005FD70::~Class_0005FD70() {
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004B024);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004C7B4_v150);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004C820);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004C150);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004C1BC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00048A6C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00048B1C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004B25C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004CA40);
#endif

#if FW_VERSION == 152
s32 func_0004C3D4(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0005FDD0::Class_0005FDD0() {
}

Class_0005FDD0::~Class_0005FDD0() {
}

Class_0005FDF0::Class_0005FDF0() : unk4(0), unk8(TAG_STATE_UNREAD) {
}

Class_0005FDF0::Class_0005FDF0(Class_00060948 *arg1) : unk4(arg1), unk8(TAG_STATE_UNREAD) {
}

Class_0005FDF0::~Class_0005FDF0() {
}

s32 func_00048D58(s32 arg0) {
    return arg0 + 8;
}

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00048D60);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00048E5C);

Class_0005FE00::Class_0005FE00() : unk4(0), unk8(0) {
}

Class_0005FE00::Class_0005FE00(Class_00060948 *arg1, Class_0005FDF0 *arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
}

Class_0005FE00::~Class_0005FE00() {
}

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00049000);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000491E8);

void *func_000492F0(u8 arg0) {
    if (arg0 < 0x7E) {
        return D_0006032C[arg0];
    }
    return &D_0005FE08;
}

Class_00060530::Class_00060530() : unk10(-1), unk14(0), unk18(0) {
}

Class_00060530::Class_00060530(Class_00060948 *arg1, Class_00060540_2 *arg2) : unk10(-1), unk14(arg1), unk18(arg2) {
}

Class_00060530::~Class_00060530() {
}

s32 func_000493E8(s32 arg0) {
    return arg0 + 4;
}

s32 func_000493F0(MusicMainObj *arg0) {
    return arg0->unk10;
}

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000493F8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00049504);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004CCA4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000495C4);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000497B0);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00049808);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00049860);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000498C4);

Class_00060540_2::~Class_00060540_2() {
}

s32 func_000499B4(MusicMainObj *arg0) {
    return (u32) (arg0->unk10 - 1) < 2U;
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

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_000499F4);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00049B30);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00049C90);

Class_00060578::Class_00060578() : unk4(0), unk8(0), unkC(0) {
}

Class_00060578::Class_00060578(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}

Class_00060578::~Class_00060578() {
}

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_00049E98);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004A3A8);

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
    this->unk4 = 0;
    this->unk8 = 0;
    this->unkC = 0;
}

Class_00060588::Class_00060588(Class_00060948 *arg1, Class_00060540_2 *arg2, Class_00060530 *arg3) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = arg3;
}

Class_00060588::~Class_00060588() {
}

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004A9E0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FD60);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FD70);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FDD0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FDE0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FDF0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE00);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE08);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE10);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE18);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE28);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE30);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE38);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE40);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE48);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE50);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE58);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE60);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE68);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE70);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE78);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE80);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE84);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE88);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE8C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE94);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FE9C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FEA4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FEB0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FEBC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FECC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FED4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FEE0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FEEC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FEF4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF00);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF08);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF14);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF1C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF24);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF30);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF40);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF48);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF50);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF58);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF64);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF6C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF74);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF80);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF88);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF90);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FF98);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FFA0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FFAC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FFC0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FFD4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FFDC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FFE4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0005FFF0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060004);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060010);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006001C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060028);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060030);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060040);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060048);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060050);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060058);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060060);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060070);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006007C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060084);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060094);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006009C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600A8);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600B4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600BC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600C8);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600D0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600D8);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600E0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600EC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000600F8);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060100);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060108);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060110);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006011C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060128);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060130);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006013C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006014C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060154);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060160);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060168);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060170);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060178);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060180);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006018C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060198);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000601A4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000601B8);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000601CC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000601DC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000601E8);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000601F4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000601FC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006020C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060218);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060220);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060228);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060230);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060238);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060248);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060250);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006025C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060268);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060270);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006027C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060284);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060290);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060298);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602A0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602A8);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602B4);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602BC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602CC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602DC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602E8);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602F0);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_000602FC);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060308);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060314);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060320);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006032C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060530);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060540);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060548);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006054C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060558);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_0006055C);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060568);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060578);

INCLUDE_RODATA("nonmatchings/music_plugin_04733C", D_00060588);

s32 func_0004AD0C(const void *arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0 != 0) {
        var_v1 = sce_paf_private_memcmp((s32) arg0, (s32) "ID3", 3) == 0;
    }
    return var_v1;
}

s32 func_0004AD44(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "3DI", 3) == 0;
}

s32 func_0004AD6C(MusicFlags *arg0) {
    return (arg0->unk04 + (arg0->unk03 << 8)) & 0xFFFF;
}

u8 func_0004AD84(MusicFlags *arg0) {
    return arg0->unk05;
}

void func_0004AD8C(s32 arg0) {
    func_0004AFCC((const u8 *)(arg0 + 6));
}

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004ADA8);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004AF78);

/* read an ID3v2 "syncsafe" integer: four bytes of seven bits each */
s32 func_0004AFCC(const u8 *p) {
    s32 res = 0;
    u8 i = 0;
    for (i = 0; i < 4; i++) {
        res = (res << 7) | (p[i] & func_0001DFEC(7));
    }
    return res;
}

s32 func_0004B03C(s32 arg0) {
    return func_0001E000((u8 *)arg0);
}

void func_0004B058(s32 arg0) {
    func_0001E064((u8 *)arg0);
}

s32 func_0004B074(u32 arg0) {
    return (arg0 >> 6) & 1;
}

u32 func_0004B080(u32 arg0) {
    return (u32) (s8) arg0 >> 0x1F;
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

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004B0AC);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004B128);

INCLUDE_ASM("nonmatchings/music_plugin_04733C", func_0004B18C);
#endif

#if FW_VERSION == 100
struct Oma47C28 {
    s32 Method_4771C(u32 code);
};
s32 Oma47C28::Method_4771C(u32 code) {
    s32 r = -1;
    if (code == 0x1005) {
        return r;
    }
    if (code < 0x1006) {
        if (code == 0x1003) {
            return 0x14;
        }
        if (code >= 0x1004) {
            return 0x13;
        }
        r = 0;
        if (code != 0x1000) {
            r = -1;
        }
    } else {
        if (code == 0x10FF) {
            return 0xF1;
        }
        if (code >= 0x1100) {
            goto fail;
        }
        r = 5;
        if (code != 0x1007) {
            goto fail;
        }
    }
    return r;
fail:
    return -1;
}

extern "C" s32 func_00047784(void *arg0, s32 status);

/* decoder status -> error code.
 * The last case pair repeats the default: the compare tree needs a two-value case above 0x10FF whose code is
 * the same as the default's, so the values 0x1100/0x1101 are a guess. */
s32 func_00047784(void *arg0, s32 status) {
    switch ((u32)status) {
    case 0x1000:
        return 0;
    case 0x1003:
    case 0x1004:
        return 0x9627;
    case 0x1005:
        return 0x80041005;
    case 0x10FF:
        return 0x9619;
    case 0x1100:
    case 0x1101:
        return 0x8300;
    default:
        return 0x8300;
    }
}
#endif

#if FW_VERSION == 100
/* 8-byte header (offset-to-top, RTTI) of the vtable at D_0005FCC0 */
extern const u32 D_0005FCB8[2] = { 0, 0 };

s32 func_000477E0(MusicDec477E0 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00047C28((struct Oma47C28 *) arg0);
    *arg2 = func_000476D8((s32) arg0, temp_v0);
    var_v1 = 0;
    if (temp_v0 >= 0) {
        var_v1 = 1;
        *arg1 = arg0->unk804C;
    }
    return var_v1;
}

s32 func_00047858(MusicDec477E0 *arg0, f32 *arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = func_00047C28((struct Oma47C28 *) arg0);
    *arg2 = func_000476D8((s32) arg0, temp_v0);
    var_v0 = 0;
    if (temp_v0 >= 0) {
        var_v0 = 1;
        *arg1 = arg0->unk8060;
    }
    return var_v0;
}

void func_000478CC(s32 arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *)arg0, 0, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}

void func_000478F0(MusicDec477E0 *arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *) arg0, arg0->unk8068 + 1, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}

void func_00047928(MusicDec477E0 *arg0, s32 arg1, s32 arg2) {
    func_00047A00((struct Oma47C28 *) arg0, arg0->unk8068 - 1, (struct FrameOut47A00 *)arg1, (s32 *)arg2);
}
#endif
