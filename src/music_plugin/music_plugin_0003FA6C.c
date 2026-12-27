/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F880::Class_0005F880()
    : m08(),
      m406C(&m08),
      m4078(&m08, &m406C),
      m4084(&m08),
      m40B0(&m08, &m4084),
      m40CC(&m08, &m4084, &m40B0),
      m40DC(&m08, &m4084, &m40B0),
      m40EC(&m08),
      m40F0(&m08, &m4084, &m40EC),
      m4110(&m08, &m40F0),
      m4148(&m08, &m40F0),
      m4180(-1) {}

Class_0005F880::Class_0005F880(const void *arg1)
    : m08(*(const VStr *) arg1),
      m406C(&m08),
      m4078(&m08, &m406C),
      m4084(&m08),
      m40B0(&m08, &m4084),
      m40CC(&m08, &m4084, &m40B0),
      m40DC(&m08, &m4084, &m40B0),
      m40EC(&m08),
      m40F0(&m08, &m4084, &m40EC),
      m4110(&m08, &m40F0),
      m4148(&m08, &m40F0),
      m4180(-1) {}
#endif

/* linkonce: after music_plugin_00040640 */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
Class_0005F880::~Class_0005F880() {}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FF60);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D0Ev);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FF60);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D0Ev);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0003FA6C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00043688);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", _ZN14Class_0005F880D0Ev);
#endif

#if FW_VERSION < 201
void func_000405EC(s32 arg0) {
    func_0004D018(arg0 + 8);
}

s32 func_00040608(s32 arg0) {
    return func_0004CF60((struct IoFile4CF60 *)(arg0 + 8));
}

void func_00040624(s32 arg0) {
    func_0004CFC8((MusicIoBuf4000 *)(arg0 + 8));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040640);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000406EC);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040770);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040804);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041260);

void func_00041384(s32 arg0) {
    ((Class_0005F880 *) (arg0 - 4))->Class_0005F880::~Class_0005F880();
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040640);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000406EC);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040770);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040804);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041260);

void func_00041384(s32 arg0) {
    ((Class_0005F880 *) (arg0 - 4))->Class_0005F880::~Class_0005F880();
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040640);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000406EC);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040770);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040804);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041260);

void func_00041384(s32 arg0) {
    ((Class_0005F880 *) (arg0 - 4))->Class_0005F880::~Class_0005F880();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000413A0(s32 arg0) {
    _ZN14Class_0005F880D0Ev(arg0 - 4);
}

INCLUDE_RODATA("nonmatchings/music_plugin_0003FA6C", D_0005F880);
#endif

#if FW_VERSION == 103
void func_000413BC(s32 arg0, s32 *arg1, s32 *arg2) {
    func_00040804(arg0 - 4, arg1, arg2);
}

void func_000413D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00040878(arg0 - 4, arg1, arg2);
}

void func_000413F4(s32 arg0, s32 arg1, s32 arg2) {
    func_00040B88(arg0 - 4, arg1, arg2);
}

void func_00041410(s32 arg0, s32 arg1, s32 arg2) {
    func_00040C64(arg0 - 4, arg1, arg2);
}

void func_0004142C(s32 arg0, s32 arg1, s32 arg2) {
    func_00040F30(arg0 - 4, arg1, arg2);
}

void func_00041448(s32 arg0, s32 arg1, s32 arg2) {
    func_000410C8(arg0 - 4, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041464);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000414F0);

s32 func_000415B0(s32 arg0) {
    return (arg0 & 0xFFE0) == 0xFFE0;
}

s32 func_000415C0(s32 arg0) {
    return (arg0 & 0xFFE00000) == 0xFFE00000;
}

s32 func_000415D4(s32 arg0) {
    return (4 - ((s32) (arg0 & 0x18) >> 3)) & 0xFF;
}

s32 func_000415EC(u32 arg0) {
    return (4 - ((arg0 >> 0x13) & 3)) & 0xFF;
}

s32 func_00041604(s32 arg0) {
    return (4 - ((s32) (arg0 & 6) >> 1)) & 0xFF;
}

s32 func_0004161C(u32 arg0) {
    return (4 - ((arg0 >> 0x11) & 3)) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041634);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000416E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0004178C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041800);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041880);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041948_h);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041A1C);

void func_00041A60(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A6C(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A78(void) {

}

void func_00041A80(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041A88);

s32 func_00041AE4(s32 *arg0) {
    return func_00041634(*arg0);
}

s32 func_00041B00(s32 *arg0) {
    return func_000416E0(*arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041B1C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041B78);

s32 func_00041BDC(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "VBRI", 4) == 0;
}

s32 func_00041C04(MusicFlags *arg0) {
    return (arg0->unk04 << 8) | arg0->unk05;
}

s32 func_00041C18(MusicFlags *arg0) {
    return (arg0->unk06 << 8) | arg0->unk07;
}

s32 func_00041C2C(MusicFlags *arg0) {
    return (arg0->unk08 << 8) | arg0->unk09;
}

void func_00041C40(s32 arg0) {
    func_0001E000((u8 *)(arg0 + 0xA));
}

u32 func_00041C5C(s32 arg0) {
    return func_0001E000((u8 *)(arg0 + 0xE));
}

s32 func_00041C78(s32 arg0) {
    return func_0001E0C8((u8 *)(arg0 + 0x12));
}

void func_00041C94(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x14));
}

void func_00041CB0(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x16));
}

s32 func_00041CCC(s32 arg0) {
    return func_0001E0C8((u8 *)(arg0 + 0x18));
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041CE8);

u8 func_00041D4C(MusicFlags *arg0) {
    return arg0->unk1A;
}
#endif

#if FW_VERSION == 150
void func_000413BC(s32 arg0, s32 *arg1, s32 *arg2) {
    func_00040804(arg0 - 4, arg1, arg2);
}

void func_000413D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00040878(arg0 - 4, arg1, arg2);
}

void func_000413F4(s32 arg0, s32 arg1, s32 arg2) {
    func_00040B88(arg0 - 4, arg1, arg2);
}

void func_00041410(s32 arg0, s32 arg1, s32 arg2) {
    func_00040C64(arg0 - 4, arg1, arg2);
}

void func_0004142C(s32 arg0, s32 arg1, s32 arg2) {
    func_00040F30(arg0 - 4, arg1, arg2);
}

void func_00041448(s32 arg0, s32 arg1, s32 arg2) {
    func_000410C8(arg0 - 4, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041464);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000414F0);

s32 func_000415B0(s32 arg0) {
    return (arg0 & 0xFFE0) == 0xFFE0;
}

s32 func_000415C0(s32 arg0) {
    return (arg0 & 0xFFE00000) == 0xFFE00000;
}

s32 func_000415D4(s32 arg0) {
    return (4 - ((s32) (arg0 & 0x18) >> 3)) & 0xFF;
}

s32 func_000415EC(u32 arg0) {
    return (4 - ((arg0 >> 0x13) & 3)) & 0xFF;
}

s32 func_00041604(s32 arg0) {
    return (4 - ((s32) (arg0 & 6) >> 1)) & 0xFF;
}

s32 func_0004161C(u32 arg0) {
    return (4 - ((arg0 >> 0x11) & 3)) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041634);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000416E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0004178C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041800);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041880);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041948_h);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041A1C);

void func_00041A60(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A6C(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A78(void) {

}

void func_00041A80(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041A88);

s32 func_00041AE4(s32 *arg0) {
    return func_00041634(*arg0);
}

s32 func_00041B00(s32 *arg0) {
    return func_000416E0(*arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041B1C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041B78);

s32 func_00041BDC(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "VBRI", 4) == 0;
}

s32 func_00041C04(MusicFlags *arg0) {
    return (arg0->unk04 << 8) | arg0->unk05;
}

s32 func_00041C18(MusicFlags *arg0) {
    return (arg0->unk06 << 8) | arg0->unk07;
}

s32 func_00041C2C(MusicFlags *arg0) {
    return (arg0->unk08 << 8) | arg0->unk09;
}

void func_00041C40(s32 arg0) {
    func_0001E000((u8 *)(arg0 + 0xA));
}

u32 func_00041C5C(s32 arg0) {
    return func_0001E000((u8 *)(arg0 + 0xE));
}

s32 func_00041C78(s32 arg0) {
    return func_0001E0C8((u8 *)(arg0 + 0x12));
}

void func_00041C94(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x14));
}

void func_00041CB0(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x16));
}

s32 func_00041CCC(s32 arg0) {
    return func_0001E0C8((u8 *)(arg0 + 0x18));
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041CE8);

u8 func_00041D4C(MusicFlags *arg0) {
    return arg0->unk1A;
}
#endif

#if FW_VERSION == 152
void func_000413BC(s32 arg0, s32 *arg1, s32 *arg2) {
    func_00040804(arg0 - 4, arg1, arg2);
}

void func_000413D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00040878(arg0 - 4, arg1, arg2);
}

void func_000413F4(s32 arg0, s32 arg1, s32 arg2) {
    func_00040B88(arg0 - 4, arg1, arg2);
}

void func_00041410(s32 arg0, s32 arg1, s32 arg2) {
    func_00040C64(arg0 - 4, arg1, arg2);
}

void func_0004142C(s32 arg0, s32 arg1, s32 arg2) {
    func_00040F30(arg0 - 4, arg1, arg2);
}

void func_00041448(s32 arg0, s32 arg1, s32 arg2) {
    func_000410C8(arg0 - 4, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041464);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000414F0);

s32 func_000415B0(s32 arg0) {
    return (arg0 & 0xFFE0) == 0xFFE0;
}

s32 func_000415C0(s32 arg0) {
    return (arg0 & 0xFFE00000) == 0xFFE00000;
}

s32 func_000415D4(s32 arg0) {
    return (4 - ((s32) (arg0 & 0x18) >> 3)) & 0xFF;
}

s32 func_000415EC(u32 arg0) {
    return (4 - ((arg0 >> 0x13) & 3)) & 0xFF;
}

s32 func_00041604(s32 arg0) {
    return (4 - ((s32) (arg0 & 6) >> 1)) & 0xFF;
}

s32 func_0004161C(u32 arg0) {
    return (4 - ((arg0 >> 0x11) & 3)) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041634);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_000416E0);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_0004178C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041800);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041880);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041948_h);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041A1C);

void func_00041A60(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A6C(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A78(void) {

}

void func_00041A80(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041A88);

s32 func_00041AE4(s32 *arg0) {
    return func_00041634(*arg0);
}

s32 func_00041B00(s32 *arg0) {
    return func_000416E0(*arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041B1C);

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041B78);

s32 func_00041BDC(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "VBRI", 4) == 0;
}

s32 func_00041C04(MusicFlags *arg0) {
    return (arg0->unk04 << 8) | arg0->unk05;
}

s32 func_00041C18(MusicFlags *arg0) {
    return (arg0->unk06 << 8) | arg0->unk07;
}

s32 func_00041C2C(MusicFlags *arg0) {
    return (arg0->unk08 << 8) | arg0->unk09;
}

void func_00041C40(s32 arg0) {
    func_0001E000((u8 *)(arg0 + 0xA));
}

u32 func_00041C5C(s32 arg0) {
    return func_0001E000((u8 *)(arg0 + 0xE));
}

s32 func_00041C78(s32 arg0) {
    return func_0001E0C8((u8 *)(arg0 + 0x12));
}

void func_00041C94(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x14));
}

void func_00041CB0(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x16));
}

s32 func_00041CCC(s32 arg0) {
    return func_0001E0C8((u8 *)(arg0 + 0x18));
}

INCLUDE_ASM("nonmatchings/music_plugin_0003FA6C", func_00041CE8);

u8 func_00041D4C(MusicFlags *arg0) {
    return arg0->unk1A;
}
#endif
