#ifndef MUSIC_MAIN_PLUGIN_DECLS_H
#define MUSIC_MAIN_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int Infobar_Close(bool);
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
}
}
namespace paf {
class PhHandler {
public:
    int KillTimerCB(int);
    int SetCallBack(int, void (*)(paf::PhWidget*, paf::PhEvent*, void*), void*);
};
}
extern "C++" {
namespace vsh {
    int BusyIcon_Dec();
    int Infobar_IsOpened();
}
}
namespace vsh {
class MessageDialog {
public:
    int HideDelete();
};
}
namespace vsh {
class FixedAlloc {
public:
    int Lock(char const*);
    int Unlock(char const*);
    static int Instance();
};
}
class vec4;
namespace paf {
class PhSRender {
public:
    int GetStyle(int, bool&) const;
    int GetStyle(int, int&) const;
    int GetStyle(int, vec4&) const;
    int SetStyle(int, int);
    int SetStyle(int, vec4 const&);
    int GetStyle(int, float&) const;
    int SetStyle(int, float);
};
}
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
}
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00092948 is data (vptr = label - 8 + 8) */
class Class_00092948 {
public:
    Class_00092948();
    virtual ~Class_00092948();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00091A50_b2 is data (vptr = label - 8 + 8) */
class Class_00091A50_b2 : public Class_00092948 {
public:
    Class_00091A50_b2();
    virtual ~Class_00091A50_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00092EE8_b3 is data (vptr = label - 8 + 8) */
class Class_00092EE8_b3 : public Class_00092948 {
public:
    virtual ~Class_00092EE8_b3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000935E8 is data (vptr = label - 8 + 8) */
class Class_000935E8 : public Class_00092948 {
public:
    virtual ~Class_000935E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00093748 is data (vptr = label - 8 + 8) */
class Class_00093748 {
public:
    virtual ~Class_00093748();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000936E8_2 is data (vptr = label - 8 + 8) */
class Class_000936E8_2 : public Class_00093748 {
public:
    virtual ~Class_000936E8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV20Class_00092EE8_b2_b2 is data (vptr = label - 8 + 8) */
class Class_00092EE8_b2_b2 : public Class_000936E8_2 {
public:
    virtual ~Class_00092EE8_b2_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00094528 is data (vptr = label - 8 + 8) */
class Class_00094528 {
public:
    u32 unk4;
    Class_00094528(void *arg1);
    virtual ~Class_00094528();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00094538 is data (vptr = label - 8 + 8) */
class Class_00094538 {
public:
    u32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    virtual ~Class_00094538();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00094518 is data (vptr = label - 8 + 8) */
class Class_00094518 : public Class_00094538 {
public:
    virtual ~Class_00094518();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_00094D20 {
public:
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    virtual ~Class_00094D20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00094DD0 is data (vptr = label - 8 + 8) */
class Class_00094DD0 {
public:
    virtual ~Class_00094DD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00094E50 is data (vptr = label - 8 + 8) */
class Class_00094E50 : public Class_00094DD0 {
public:
    Class_00094E50();
    virtual ~Class_00094E50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00094E20 is data (vptr = label - 8 + 8) */
class Class_00094E20 : public Class_00094E50 {
public:
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
    Class_00094E20();
    virtual ~Class_00094E20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00096D80 is data (vptr = label - 8 + 8) */
class Class_00096D80 : public Class_00094D20 {
public:
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
    virtual ~Class_00096D80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00096D80_b2 is data (vptr = label - 8 + 8) */
class Class_00096D80_b2 {
public:
    virtual ~Class_00096D80_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00096DF8 is data (vptr = label - 8 + 8) */
class Class_00096DF8 : public Class_00094D20 {
public:
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
    virtual ~Class_00096DF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00096DF8_b2 is data (vptr = label - 8 + 8) */
class Class_00096DF8_b2 {
public:
    virtual ~Class_00096DF8_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00096E98 is data (vptr = label - 8 + 8) */
class Class_00096E98 : public Class_00094D20 {
public:
    Class_00096E98();
    virtual ~Class_00096E98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00096F10 is data (vptr = label - 8 + 8) */
class Class_00096F10 : public Class_00096E98 {
public:
    virtual ~Class_00096F10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00096FA8 is data (vptr = label - 8 + 8) */
class Class_00096FA8 : public Class_00094D20 {
public:
    virtual ~Class_00096FA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097010 is data (vptr = label - 8 + 8) */
class Class_00097010 : public Class_00094D20 {
public:
    virtual ~Class_00097010();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097098 is data (vptr = label - 8 + 8) */
class Class_00097098 {
public:
    virtual ~Class_00097098();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097270 is data (vptr = label - 8 + 8) */
class Class_00097270 {
public:
    virtual ~Class_00097270();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097B40 (vptr D_00097B40) */
class Class_00097B40 {
public:
    Class_00097B40();
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    Class_00097B40(s32 arg1, s32 arg2);
    virtual ~Class_00097B40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097B50 is data (vptr = label - 8 + 8) */
class Class_00097B50 {
public:
    virtual ~Class_00097B50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097B88 is data (vptr = label - 8 + 8) */
class Class_00097B88 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    Class_00097B88();
    Class_00097B88(s32 arg1, s32 arg2, s32 arg3);
    Class_00097B88(s32 arg1, s32 arg2);
    virtual ~Class_00097B88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097B98 (vptr D_00097B98) */
class Class_00097B98 {
public:
    Class_00097B98(s32 arg1, s32 arg2, s32 arg3);
    Class_00097B98();
    virtual ~Class_00097B98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097BB8 is data (vptr = label - 8 + 8) */
class Class_00097BB8 {
public:
    s32 unk4;
    s32 unk8;
    Class_00097BB8(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_00097BB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097BD0 (vptr D_00097BD0) */
class Class_00097BD0 {
public:
    Class_00097BD0();
    s32 unk4;
    s32 unk8;
    Class_00097BD0(s32 arg1, s32 arg2);
    virtual ~Class_00097BD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097C60 is data (vptr = label - 8 + 8) */
class Class_00097C60 {
public:
    Class_00097C60();
    virtual ~Class_00097C60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097450 is data (vptr = label - 8 + 8) */
class Class_00097450 : public Class_00097C60 {
public:
    virtual ~Class_00097450();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097CF0 (vptr D_00097CF0) */
class Class_00097CF0 {
public:
    Class_00097CF0();
    Class_00097CF0(s32 arg1, s32 arg2);
    virtual ~Class_00097CF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097D00 (vptr D_00097D00) */
class Class_00097D00 {
public:
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Class_00097D00();
    Class_00097D00(s32 arg1);
    virtual ~Class_00097D00();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097D48 (vptr D_00097D48) */
class Class_00097D48 {
public:
    Class_00097D48();
    Class_00097D48(s32 arg1, s32 arg2);
    virtual ~Class_00097D48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097D58 (vptr D_00097D58) */
class Class_00097D58 {
public:
    virtual ~Class_00097D58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097D70 (vptr D_00097D70) */
class Class_00097D70 : public Class_00097D48 {
public:
    Class_00097D70(s32 arg1, s32 arg2);
    virtual ~Class_00097D70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00097D80_b2 is data (vptr = label - 8 + 8) */
class Class_00097D80_b2 : public Class_00097D58 {
public:
    virtual ~Class_00097D80_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097D98 (vptr D_00097D98) */
class Class_00097D98 : public Class_00097D48 {
public:
    Class_00097D98();
    Class_00097D98(s32 arg1, s32 arg2);
    virtual ~Class_00097D98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097CA8 (vptr D_00097CA8) */
class Class_00097CA8 : public Class_00097D98 {
public:
    Class_00097CA8(s32 arg1, s32 arg2);
    virtual ~Class_00097CA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097DA8 (vptr D_00097DA8) */
class Class_00097DA8 : public Class_00097D58 {
public:
    virtual ~Class_00097DA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00097CB8_2 is data (vptr = label - 8 + 8) */
class Class_00097CB8_2 : public Class_00097DA8 {
public:
    virtual ~Class_00097CB8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097DC8 (vptr D_00097DC8) */
class Class_00097DC8 : public Class_00097CF0 {
public:
    Class_00097DC8(s32 arg1, s32 arg2);
    virtual ~Class_00097DC8();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_00097DC8_v271 {
public:
    s32 unk4;
    s32 unk8;
    virtual ~Class_00097DC8_v271();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00096E38 is data (vptr = label - 8 + 8) */
class Class_00096E38 : public Class_00097DC8_v271 {
public:

    virtual ~Class_00096E38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097DD8 (vptr D_00097DD8) */
class Class_00097DD8 : public Class_00097D00 {
public:
    Class_00097DD8();
    virtual ~Class_00097DD8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097E20 is data (vptr = label - 8 + 8) */
class Class_00097E20 : public Class_00097D48 {
public:
    Class_00097E20(s32 arg1, s32 arg2);
    virtual ~Class_00097E20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097E30 is data (vptr = label - 8 + 8) */
class Class_00097E30 : public Class_00097D58 {
public:
    virtual ~Class_00097E30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097EB0 (vptr D_00097EB0) */
class Class_00097EB0 : public Class_00097CF0 {
public:
    Class_00097EB0(s32 arg1, s32 arg2);
    virtual ~Class_00097EB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097EC0 is data (vptr = label - 8 + 8) */
class Class_00097EC0 : public Class_00097D00 {
public:
    Class_00097EC0(s32 arg1, s32 arg2);
    virtual ~Class_00097EC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097EE0 (vptr D_00097EE0) */
class Class_00097EE0 : public Class_00097CF0 {
public:
    Class_00097EE0(s32 arg1, s32 arg2);
    virtual ~Class_00097EE0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097EF0 (vptr D_00097EF0) */
class Class_00097EF0 : public Class_00097D00 {
public:
    Class_00097EF0();
    virtual ~Class_00097EF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097F10 (vptr D_00097F10) */
class Class_00097F10 : public Class_00097CF0 {
public:
    Class_00097F10(s32 arg1, s32 arg2);
    virtual ~Class_00097F10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097F20 (vptr D_00097F20) */
class Class_00097F20 : public Class_00097D00 {
public:
    Class_00097F20();
    virtual ~Class_00097F20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097F78 (vptr D_00097F78) */
class Class_00097F78 : public Class_00097CF0 {
public:
    Class_00097F78(s32 arg1, s32 arg2);
    virtual ~Class_00097F78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097D20 (vptr D_00097D20) */
class Class_00097D20 : public Class_00097F78 {
public:
    virtual ~Class_00097D20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097F88 (vptr D_00097F88) */
class Class_00097F88 : public Class_00097D00 {
public:
    Class_00097F88(s32 arg1);
    Class_00097F88();
    virtual ~Class_00097F88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097D30 (vptr D_00097D30) */
class Class_00097D30 : public Class_00097F88 {
public:
    Class_00097D30();
    virtual ~Class_00097D30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097FB0 is data (vptr = label - 8 + 8) */
class Class_00097FB0 : public Class_00097CF0 {
public:
    Class_00097FB0(s32 arg1, s32 arg2);
    virtual ~Class_00097FB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097FC0 is data (vptr = label - 8 + 8) */
class Class_00097FC0 : public Class_00097D00 {
public:
    Class_00097FC0();
    virtual ~Class_00097FC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00098188 (vptr D_00098188) */
class Class_00098188 : public Class_00097CF0 {
public:
    Class_00098188(s32 arg1, s32 arg2);
    virtual ~Class_00098188();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00098198 (vptr D_00098198) */
class Class_00098198 : public Class_00097D00 {
public:
    Class_00098198();
    virtual ~Class_00098198();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000984C8 is data (vptr = label - 8 + 8) */
class Class_000984C8 : public Class_00097DC8_v271 {
public:
    virtual ~Class_000984C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_000984C8_b2 is data (vptr = label - 8 + 8) */
class Class_000984C8_b2 {
public:
    virtual ~Class_000984C8_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00098D00 is data (vptr = label - 8 + 8) */
class Class_00098D00 {
public:
    virtual ~Class_00098D00();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_00099190 {
public:
    virtual ~Class_00099190();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00094CC0 is data (vptr = label - 8 + 8) */
class Class_00094CC0 : public Class_00099190 {
public:
    virtual ~Class_00094CC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009A4B0 is data (vptr = label - 8 + 8) */
class Class_0009A4B0 {
public:
    virtual ~Class_0009A4B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009A500 is data (vptr = label - 8 + 8) */
class Class_0009A500 : public Class_00097DC8_v271 {
public:
    virtual ~Class_0009A500();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009ADC0 is data (vptr = label - 8 + 8) */
class Class_0009ADC0 : public Class_00094D20 {
public:
    virtual ~Class_0009ADC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B118 is data (vptr = label - 8 + 8) */
class Class_0009B118 {
public:
    virtual ~Class_0009B118();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B2A8 (vptr D_0009B2A8) */
class Class_0009B2A8 {
public:
    Class_0009B2A8();
    virtual ~Class_0009B2A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B510 is data (vptr = label - 8 + 8) */
class Class_0009B510 {
public:
    virtual ~Class_0009B510();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009B510_2 is data (vptr = label - 8 + 8) */
class Class_0009B510_2 {
public:
    virtual ~Class_0009B510_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B878 is data (vptr = label - 8 + 8) */
class Class_0009B878 {
public:
    virtual ~Class_0009B878();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B888 is data (vptr = label - 8 + 8) */
class Class_0009B888 {
public:
    virtual ~Class_0009B888();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0009BA28 {
public:
    virtual ~Class_0009BA28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00099548 is data (vptr = label - 8 + 8) */
class Class_00099548 : public Class_0009BA28 {
public:
    virtual ~Class_00099548();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0009BB48 {
public:
    virtual ~Class_0009BB48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009BAE8 is data (vptr = label - 8 + 8) */
class Class_0009BAE8 : public Class_0009BB48 {
public:
    virtual ~Class_0009BAE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009BAE8_2 is data (vptr = label - 8 + 8) */
class Class_0009BAE8_2 : public Class_0009BB48 {
public:
    virtual ~Class_0009BAE8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009BBB8 is data (vptr = label - 8 + 8) */
class Class_0009BBB8 {
public:
    virtual ~Class_0009BBB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009BC68_2 is data (vptr = label - 8 + 8) */
class Class_0009BC68_2 {
public:
    virtual ~Class_0009BC68_2();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0009BCC8 {
public:
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[0x4];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x4];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    Class_0009BCC8();
    virtual ~Class_0009BCC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000936E8 is data (vptr = label - 8 + 8) */
class Class_000936E8 : public Class_0009BCC8 {
public:
    virtual ~Class_000936E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097AA8 is data (vptr = label - 8 + 8) */
class Class_00097AA8 : public Class_0009BCC8 {
public:
    s32 unk58;
    virtual ~Class_00097AA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B818 is data (vptr = label - 8 + 8) */
class Class_0009B818 : public Class_0009BCC8 {
public:
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    u32 unk90;
    virtual ~Class_0009B818();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C078 is data (vptr = label - 8 + 8) */
class Class_0009C078 {
public:
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    virtual ~Class_0009C078();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C098 is data (vptr = label - 8 + 8) */
class Class_0009C098 : public Class_0009C078 {
public:
    u8 pad18[0x4];
    s32 unk1C;
    s32 unk20;
    virtual ~Class_0009C098();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C0B8 is data (vptr = label - 8 + 8) */
class Class_0009C0B8 {
public:
    virtual ~Class_0009C0B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C140 is data (vptr = label - 8 + 8) */
class Class_0009C140 {
public:
    virtual ~Class_0009C140();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C278 is data (vptr = label - 8 + 8) */
class Class_0009C278 {
public:
    s32 unk4;
    Class_0009C278();
    virtual ~Class_0009C278();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C3D0 is data (vptr = label - 8 + 8) */
class Class_0009C3D0 {
public:
    virtual ~Class_0009C3D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009D0E0 is data (vptr = label - 8 + 8) */
class Class_0009D0E0 : public Class_00092948 {
public:
    Class_0009D0E0();
    virtual ~Class_0009D0E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009D1E0 is data (vptr = label - 8 + 8) */
class Class_0009D1E0 : public Class_00094D20 {
public:
    virtual ~Class_0009D1E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009D248 is data (vptr = label - 8 + 8) */
class Class_0009D248 : public Class_00094D20 {
public:
    virtual ~Class_0009D248();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009D760 is data (vptr = label - 8 + 8) */
class Class_0009D760 : public Class_00092948 {
public:
    virtual ~Class_0009D760();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009D960 is data (vptr = label - 8 + 8) */
class Class_0009D960 : public Class_00092948 {
public:
    Class_0009D960();
    virtual ~Class_0009D960();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009D960_2 is data (vptr = label - 8 + 8) */
class Class_0009D960_2 {
public:
    virtual ~Class_0009D960_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009D960_3 is data (vptr = label - 8 + 8) */
class Class_0009D960_3 {
public:
    virtual ~Class_0009D960_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009D9E8 is data (vptr = label - 8 + 8) */
class Class_0009D9E8 : public Class_00092948 {
public:
    Class_0009D9E8();
    virtual ~Class_0009D9E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009D9E8_2 is data (vptr = label - 8 + 8) */
class Class_0009D9E8_2 : public Class_00097DC8_v271 {
public:
    virtual ~Class_0009D9E8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009DB80 is data (vptr = label - 8 + 8) */
class Class_0009DB80 : public Class_00092948 {
public:
    Class_0009DB80();
    virtual ~Class_0009DB80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009DB80_2 is data (vptr = label - 8 + 8) */
class Class_0009DB80_2 : public Class_00097DC8_v271 {
public:

    virtual ~Class_0009DB80_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009DE10 is data (vptr = label - 8 + 8) */
class Class_0009DE10 : public Class_00099190 {
public:
    virtual ~Class_0009DE10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009DE10_2 is data (vptr = label - 8 + 8) */
class Class_0009DE10_2 : public Class_00094D20 {
public:
    virtual ~Class_0009DE10_2();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0009DE88 {
public:
    virtual ~Class_0009DE88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009DE70 is data (vptr = label - 8 + 8) */
class Class_0009DE70 : public Class_0009DE88 {
public:
    virtual ~Class_0009DE70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_00092EE8_b2 is data (vptr = label - 8 + 8) */
class Class_00092EE8_b2 : public Class_0009DE70 {
public:
    virtual ~Class_00092EE8_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009DFA8 is data (vptr = label - 8 + 8) */
class Class_0009DFA8 : public Class_0009BB48 {
public:
    virtual ~Class_0009DFA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E040 is data (vptr = label - 8 + 8) */
class Class_0009E040 {
public:
    Class_0009E040();
    virtual ~Class_0009E040();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E098 is data (vptr = label - 8 + 8) */
class Class_0009E098 : public Class_0009BB48 {
public:
    virtual ~Class_0009E098();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0009E098_b2 is data (vptr = label - 8 + 8) */
class Class_0009E098_b2 : public Class_00099190 {
public:
    virtual ~Class_0009E098_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0009E098_b3 is data (vptr = label - 8 + 8) */
class Class_0009E098_b3 : public Class_0009BB48 {
public:
    virtual ~Class_0009E098_b3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E1B8 is data (vptr = label - 8 + 8) */
class Class_0009E1B8 {
public:
    virtual ~Class_0009E1B8();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0009E218 {
public:
    s32 unk4;
    s32 unk8;
    Class_0009E218();
    virtual ~Class_0009E218();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009BC50 is data (vptr = label - 8 + 8) */
class Class_0009BC50 : public Class_0009E218 {
public:
    u8 padC[0x404];
    s32 unk410;
    Class_0009BC50();
    virtual ~Class_0009BC50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E470 is data (vptr = label - 8 + 8) */
class Class_0009E470 : public Class_0009E218 {
public:


    Class_0009E470();
    virtual ~Class_0009E470();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E528 is data (vptr = label - 8 + 8) */
class Class_0009E528 {
public:
    Class_0009E528();
    virtual ~Class_0009E528();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E538 is data (vptr = label - 8 + 8) */
class Class_0009E538 : public Class_0009E218 {
public:

    Class_0009E538();
    virtual ~Class_0009E538();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0009E538_2 is data (vptr = label - 8 + 8) */
class Class_0009E538_2 {
public:
    virtual ~Class_0009E538_2();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0009E618 {
public:
    virtual ~Class_0009E618();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C068 is data (vptr = label - 8 + 8) */
class Class_0009C068 : public Class_0009E618 {
public:
    virtual ~Class_0009C068();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E628 is data (vptr = label - 8 + 8) */
class Class_0009E628 : public Class_0009E618 {
public:
    virtual ~Class_0009E628();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E638 is data (vptr = label - 8 + 8) */
class Class_0009E638 : public Class_0009E618 {
public:
    virtual ~Class_0009E638();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E648 is data (vptr = label - 8 + 8) */
class Class_0009E648 : public Class_0009E618 {
public:
    virtual ~Class_0009E648();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E658 is data (vptr = label - 8 + 8) */
class Class_0009E658 : public Class_0009C078 {
public:
    virtual ~Class_0009E658();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009E678 is data (vptr = label - 8 + 8) */
class Class_0009E678 {
public:
    virtual ~Class_0009E678();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EAD0 is data (vptr = label - 8 + 8) */
class Class_0009EAD0 {
public:
    Class_0009EAD0();
    virtual ~Class_0009EAD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EAA8 is data (vptr = label - 8 + 8) */
class Class_0009EAA8 : public Class_0009EAD0 {
public:
    virtual ~Class_0009EAA8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EC98 is data (vptr = label - 8 + 8) */
class Class_0009EC98 {
public:
    virtual ~Class_0009EC98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EDA0 is data (vptr = label - 8 + 8) */
class Class_0009EDA0 {
public:
    Class_0009EDA0();
    virtual ~Class_0009EDA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EDE0 is data (vptr = label - 8 + 8) */
class Class_0009EDE0 {
public:
    Class_0009EDE0();
    virtual ~Class_0009EDE0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EDF8 is data (vptr = label - 8 + 8) */
class Class_0009EDF8 {
public:
    Class_0009EDF8();
    virtual ~Class_0009EDF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EAF0 is data (vptr = label - 8 + 8) */
class Class_0009EAF0 : public Class_0009EDF8 {
public:
    virtual ~Class_0009EAF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EB60 is data (vptr = label - 8 + 8) */
class Class_0009EB60 : public Class_0009EDF8 {
public:
    virtual ~Class_0009EB60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009ECB8 is data (vptr = label - 8 + 8) */
class Class_0009ECB8 : public Class_0009EB60 {
public:
    virtual ~Class_0009ECB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C318 is data (vptr = label - 8 + 8) */
class Class_0009C318 : public Class_0009ECB8 {
public:
    virtual ~Class_0009C318();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EE10 is data (vptr = label - 8 + 8) */
class Class_0009EE10 {
public:
    Class_0009EE10();
    virtual ~Class_0009EE10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009C238 is data (vptr = label - 8 + 8) */
class Class_0009C238 : public Class_0009EE10 {
public:
    virtual ~Class_0009C238();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009EF70 is data (vptr = label - 8 + 8) */
class Class_0009EF70 {
public:
    virtual ~Class_0009EF70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F0F8 (vptr D_0009F0F8) */
class Class_0009F0F8 : public Class_00097CF0 {
public:
    virtual ~Class_0009F0F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F108 (vptr D_0009F108) */
class Class_0009F108 : public Class_00097D00 {
public:
    virtual ~Class_0009F108();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F560 (vptr D_0009F560) */
class Class_0009F560 {
public:
    virtual ~Class_0009F560();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009F580 (vptr D_0009F580) */
class Class_0009F580 {
public:
    virtual ~Class_0009F580();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A0220 is data (vptr = label - 8 + 8) */
class Class_000A0220 : public Class_00094D20 {
public:
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0xC];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    virtual ~Class_000A0220();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_000A03C8_b2 is data (vptr = label - 8 + 8) */
class Class_000A03C8_b2 : public Class_00096E98 {
public:

    Class_000A03C8_b2();
    virtual ~Class_000A03C8_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A0460 is data (vptr = label - 8 + 8) */
class Class_000A0460 : public Class_00094D20 {
public:
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    virtual ~Class_000A0460();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A04C8 is data (vptr = label - 8 + 8) */
class Class_000A04C8 : public Class_00094D20 {
public:
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    virtual ~Class_000A04C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A04F0 is data (vptr = label - 8 + 8) */
class Class_000A04F0 {
public:
    s32 unk4;
    s32 unk8;
    Class_000A04F0();
    virtual ~Class_000A04F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00091A50 is data (vptr = label - 8 + 8) */
class Class_00091A50 : public Class_000A04F0 {
public:
    virtual ~Class_00091A50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00093600 is data (vptr = label - 8 + 8) */
class Class_00093600 : public Class_000A04F0 {
public:
    virtual ~Class_00093600();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00094B18 is data (vptr = label - 8 + 8) */
class Class_00094B18 : public Class_000A04F0 {
public:
    virtual ~Class_00094B18();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A05C8_2 is data (vptr = label - 8 + 8) */
class Class_000A05C8_2 {
public:
    virtual ~Class_000A05C8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A0870 is data (vptr = label - 8 + 8) */
class Class_000A0870 {
public:
    Class_000A0870();
    virtual ~Class_000A0870();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A0880 is data (vptr = label - 8 + 8) */
class Class_000A0880 : public Class_00094E50 {
public:
    virtual ~Class_000A0880();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000A08B8 : public Class_0009E538_2 {
public:
    Class_000A08B8();
    virtual ~Class_000A08B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B2D8 is data (vptr = label - 8 + 8) */
class Class_0009B2D8 : public Class_000A08B8 {
public:
    virtual ~Class_0009B2D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B308 is data (vptr = label - 8 + 8) */
class Class_0009B308 : public Class_000A08B8 {
public:
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
    Class_0009B308();
    virtual ~Class_0009B308();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009B368 is data (vptr = label - 8 + 8) */
class Class_0009B368 : public Class_000A08B8 {
public:
    virtual ~Class_0009B368();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A08B8_2 is data (vptr = label - 8 + 8) */
class Class_000A08B8_2 : public Class_0009E538_2 {
public:
    Class_000A08B8_2();
    virtual ~Class_000A08B8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0009B308_b2 is data (vptr = label - 8 + 8) */
class Class_0009B308_b2 : public Class_000A08B8_2 {
public:
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
    Class_0009B308_b2();
    virtual ~Class_0009B308_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0009B368_b2 is data (vptr = label - 8 + 8) */
class Class_0009B368_b2 : public Class_000A08B8_2 {
public:
    virtual ~Class_0009B368_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_000A0880_b2 is data (vptr = label - 8 + 8) */
class Class_000A0880_b2 : public Class_000A08B8_2 {
public:
    virtual ~Class_000A0880_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A08F0 is data (vptr = label - 8 + 8) */
class Class_000A08F0 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    Class_000A08F0();
    virtual ~Class_000A08F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A0900 is data (vptr = label - 8 + 8) */
class Class_000A0900 : public Class_00094E50 {
public:
    virtual ~Class_000A0900();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A0910 is data (vptr = label - 8 + 8) */
class Class_000A0910 {
public:
    s32 unk4;
    Class_000A0910();
    virtual ~Class_000A0910();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A12E0 is data (vptr = label - 8 + 8) */
class Class_000A12E0 : public Class_0009EAF0 {
public:
    virtual ~Class_000A12E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1370 is data (vptr = label - 8 + 8) */
class Class_000A1370 {
public:
    Class_000A1370();
    virtual ~Class_000A1370();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1450 is data (vptr = label - 8 + 8) */
class Class_000A1450 : public Class_0009EE10 {
public:
    virtual ~Class_000A1450();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1490 is data (vptr = label - 8 + 8) */
class Class_000A1490 {
public:
    Class_000A1490();
    virtual ~Class_000A1490();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1628 is data (vptr = label - 8 + 8) */
class Class_000A1628 : public Class_0009EE10 {
public:
    virtual ~Class_000A1628();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1668 is data (vptr = label - 8 + 8) */
class Class_000A1668 {
public:
    Class_000A1668();
    virtual ~Class_000A1668();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A17D0 is data (vptr = label - 8 + 8) */
class Class_000A17D0 : public Class_0009EE10 {
public:
    virtual ~Class_000A17D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1800 is data (vptr = label - 8 + 8) */
class Class_000A1800 {
public:
    Class_000A1800();
    virtual ~Class_000A1800();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1818 is data (vptr = label - 8 + 8) */
class Class_000A1818 : public Class_0009ECB8 {
public:
    virtual ~Class_000A1818();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1968 is data (vptr = label - 8 + 8) */
class Class_000A1968 : public Class_0009EE10 {
public:
    virtual ~Class_000A1968();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1998 is data (vptr = label - 8 + 8) */
class Class_000A1998 {
public:
    Class_000A1998();
    virtual ~Class_000A1998();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A19C0 is data (vptr = label - 8 + 8) */
class Class_000A19C0 : public Class_0009ECB8 {
public:
    virtual ~Class_000A19C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1B18 is data (vptr = label - 8 + 8) */
class Class_000A1B18 : public Class_0009EE10 {
public:
    virtual ~Class_000A1B18();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1B58 is data (vptr = label - 8 + 8) */
class Class_000A1B58 {
public:
    s32 unk4;
    Class_000A1B58();
    virtual ~Class_000A1B58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1B90 is data (vptr = label - 8 + 8) */
class Class_000A1B90 : public Class_0009ECB8 {
public:
    virtual ~Class_000A1B90();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1C40 is data (vptr = label - 8 + 8) */
class Class_000A1C40 {
public:
    virtual ~Class_000A1C40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1E50 is data (vptr = label - 8 + 8) */
class Class_000A1E50 : public Class_00094D20 {
public:
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    Class_000A1E50();
    virtual ~Class_000A1E50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0009D108 is data (vptr = label - 8 + 8) */
class Class_0009D108 : public Class_000A1E50 {
public:

    Class_0009D108();
    virtual ~Class_0009D108();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A03C8 is data (vptr = label - 8 + 8) */
class Class_000A03C8 : public Class_000A1E50 {
public:

    Class_000A03C8();
    virtual ~Class_000A03C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1EF8 is data (vptr = label - 8 + 8) */
class Class_000A1EF8 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x30];
    s32 unk44;
    Class_000A1EF8(s32 arg1);
    Class_000A1EF8();
    virtual ~Class_000A1EF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1F08 is data (vptr = label - 8 + 8) */
class Class_000A1F08 {
public:
    s32 unk4;
    s32 unk8;
    Class_000A1F08();
    Class_000A1F08(s32 arg1, s32 arg2);
    virtual ~Class_000A1F08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1F18 is data (vptr = label - 8 + 8) */
class Class_000A1F18 {
public:
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
    s32 unk14;
    s32 unk18;
    Class_000A1F18();
    Class_000A1F18(s32 arg1, s32 arg2);
    virtual ~Class_000A1F18();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A1F60_2 is data (vptr = label - 8 + 8) */
class Class_000A1F60_2 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_000A1F60_2();
    Class_000A1F60_2(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_000A1F60_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1F80 is data (vptr = label - 8 + 8) */
class Class_000A1F80 : public Class_00094DD0 {
public:
    virtual ~Class_000A1F80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1F70 is data (vptr = label - 8 + 8) */
class Class_000A1F70 : public Class_000A1F80 {
public:
    virtual ~Class_000A1F70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A1F80_2 is data (vptr = label - 8 + 8) */
class Class_000A1F80_2 {
public:
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    Class_000A1F80_2(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_000A1F80_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1F90 is data (vptr = label - 8 + 8) */
class Class_000A1F90 {
public:
    Class_000A1F90();
    virtual ~Class_000A1F90();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A1050 is data (vptr = label - 8 + 8) */
class Class_000A1050 : public Class_000A1F90 {
public:
    virtual ~Class_000A1050();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2078 is data (vptr = label - 8 + 8) */
class Class_000A2078 {
public:
    s32 unk4;
    s32 unk8;
    Class_000A2078();
    Class_000A2078(s32 arg1, s32 arg2);
    virtual ~Class_000A2078();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_00097E48 : public Class_000A2078 {
public:
    Class_00097E48();
    virtual ~Class_00097E48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097DF8 is data (vptr = label - 8 + 8) */
class Class_00097DF8 : public Class_00097E48 {
public:
    Class_00097DF8();
    virtual ~Class_00097DF8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097E80 is data (vptr = label - 8 + 8) */
class Class_00097E80 : public Class_00097E48 {
public:
    Class_00097E80();
    virtual ~Class_00097E80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097590 is data (vptr = label - 8 + 8) */
class Class_00097590 : public Class_00097E80 {
public:
    virtual ~Class_00097590();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097F48 is data (vptr = label - 8 + 8) */
class Class_00097F48 : public Class_00097E48 {
public:
    Class_00097F48();
    virtual ~Class_00097F48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00098068 is data (vptr = label - 8 + 8) */
class Class_00098068 : public Class_00097E48 {
public:
    virtual ~Class_00098068();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00098158 is data (vptr = label - 8 + 8) */
class Class_00098158 : public Class_00097E48 {
public:
    virtual ~Class_00098158();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A11D0 is data (vptr = label - 8 + 8) */
class Class_000A11D0 : public Class_00097E80 {
public:
    virtual ~Class_000A11D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2088 is data (vptr = label - 8 + 8) */
class Class_000A2088 {
public:
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Class_000A2088();
    Class_000A2088(s32 arg1);
    virtual ~Class_000A2088();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_00097E58 : public Class_000A2088 {
public:
    virtual ~Class_00097E58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097E08 is data (vptr = label - 8 + 8) */
class Class_00097E08 : public Class_00097E58 {
public:
    virtual ~Class_00097E08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097E90 is data (vptr = label - 8 + 8) */
class Class_00097E90 : public Class_00097E58 {
public:
    virtual ~Class_00097E90();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097F58 is data (vptr = label - 8 + 8) */
class Class_00097F58 : public Class_00097E58 {
public:
    virtual ~Class_00097F58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00098078 is data (vptr = label - 8 + 8) */
class Class_00098078 : public Class_00097E58 {
public:
    virtual ~Class_00098078();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00098168 is data (vptr = label - 8 + 8) */
class Class_00098168 : public Class_00097E58 {
public:
    virtual ~Class_00098168();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A20D0 is data (vptr = label - 8 + 8) */
class Class_000A20D0 {
public:
    s32 unk4;
    s32 unk8;
    Class_000A20D0();
    Class_000A20D0(s32 arg1, s32 arg2);
    virtual ~Class_000A20D0();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000A20E0 {
public:
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    Class_000A20E0();
    Class_000A20E0(s32 arg1);
    virtual ~Class_000A20E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097D80 is data (vptr = label - 8 + 8) */
class Class_00097D80 : public Class_000A20E0 {
public:
    virtual ~Class_00097D80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A20F8 is data (vptr = label - 8 + 8) */
class Class_000A20F8 : public Class_000A20D0 {
public:
    Class_000A20F8(s32 arg1, s32 arg2);
    virtual ~Class_000A20F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2120 is data (vptr = label - 8 + 8) */
class Class_000A2120 : public Class_000A20D0 {
public:
    Class_000A2120();
    Class_000A2120(s32 arg1, s32 arg2);
    virtual ~Class_000A2120();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2030 is data (vptr = label - 8 + 8) */
class Class_000A2030 : public Class_000A2120 {
public:
    Class_000A2030(s32 arg1, s32 arg2);
    virtual ~Class_000A2030();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2130 is data (vptr = label - 8 + 8) */
class Class_000A2130 : public Class_000A20E0 {
public:
    s32 unk18;
    Class_000A2130();
    virtual ~Class_000A2130();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097CB8 is data (vptr = label - 8 + 8) */
class Class_00097CB8 : public Class_000A2130 {
public:
    Class_00097CB8();
    virtual ~Class_00097CB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2150 is data (vptr = label - 8 + 8) */
class Class_000A2150 : public Class_000A2078 {
public:
    Class_000A2150(s32 arg1, s32 arg2);
    virtual ~Class_000A2150();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2160 is data (vptr = label - 8 + 8) */
class Class_000A2160 : public Class_000A2088 {
public:
    Class_000A2160();

    virtual ~Class_000A2160();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A21A8 is data (vptr = label - 8 + 8) */
class Class_000A21A8 : public Class_000A20D0 {
public:
    Class_000A21A8(s32 arg1, s32 arg2);
    virtual ~Class_000A21A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A21B8 is data (vptr = label - 8 + 8) */
class Class_000A21B8 : public Class_000A20E0 {
public:
    u8 pad18[0x8];
    s32 unk20;
    virtual ~Class_000A21B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2260 is data (vptr = label - 8 + 8) */
class Class_000A2260 : public Class_000A2078 {
public:
    Class_000A2260(s32 arg1, s32 arg2);
    virtual ~Class_000A2260();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2270 is data (vptr = label - 8 + 8) */
class Class_000A2270 : public Class_000A2088 {
public:
    Class_000A2270();

    virtual ~Class_000A2270();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2290 is data (vptr = label - 8 + 8) */
class Class_000A2290 : public Class_000A2078 {
public:
    Class_000A2290(s32 arg1, s32 arg2);
    virtual ~Class_000A2290();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A22A0 is data (vptr = label - 8 + 8) */
class Class_000A22A0 : public Class_000A2088 {
public:
    Class_000A22A0();

    virtual ~Class_000A22A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A22C0 is data (vptr = label - 8 + 8) */
class Class_000A22C0 : public Class_000A2078 {
public:
    Class_000A22C0(s32 arg1, s32 arg2);
    virtual ~Class_000A22C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A22D0 is data (vptr = label - 8 + 8) */
class Class_000A22D0 : public Class_000A2088 {
public:
    Class_000A22D0();

    virtual ~Class_000A22D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2328 is data (vptr = label - 8 + 8) */
class Class_000A2328 : public Class_000A2078 {
public:
    Class_000A2328();
    Class_000A2328(s32 arg1, s32 arg2);
    virtual ~Class_000A2328();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A20A8 is data (vptr = label - 8 + 8) */
class Class_000A20A8 : public Class_000A2328 {
public:
    Class_000A20A8(s32 arg1, s32 arg2);
    virtual ~Class_000A20A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2338 is data (vptr = label - 8 + 8) */
class Class_000A2338 : public Class_000A2088 {
public:
    s16 unk18;
    u8 pad1A[0x2];
    s32 unk1C;
    Class_000A2338();
    Class_000A2338(s32 arg1);
    virtual ~Class_000A2338();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A20B8 is data (vptr = label - 8 + 8) */
class Class_000A20B8 : public Class_000A2338 {
public:
    s16 unk20;
    u8 pad22[0x2];
    s32 unk24;
    Class_000A20B8();

    virtual ~Class_000A20B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2360 is data (vptr = label - 8 + 8) */
class Class_000A2360 : public Class_000A2078 {
public:
    Class_000A2360(s32 arg1, s32 arg2);
    virtual ~Class_000A2360();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2370 is data (vptr = label - 8 + 8) */
class Class_000A2370 : public Class_000A2088 {
public:
    Class_000A2370();
    virtual ~Class_000A2370();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A23D0 is data (vptr = label - 8 + 8) */
class Class_000A23D0 : public Class_00097E48 {
public:
    virtual ~Class_000A23D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2480 is data (vptr = label - 8 + 8) */
class Class_000A2480 : public Class_000A2078 {
public:
    Class_000A2480(s32 arg1, s32 arg2);
    virtual ~Class_000A2480();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2490 is data (vptr = label - 8 + 8) */
class Class_000A2490 : public Class_000A2088 {
public:
    s32 unk18;
    Class_000A2490();

    virtual ~Class_000A2490();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A24B0 is data (vptr = label - 8 + 8) */
class Class_000A24B0 : public Class_000A2078 {
public:
    Class_000A24B0(s32 arg1, s32 arg2);
    virtual ~Class_000A24B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A24C0 is data (vptr = label - 8 + 8) */
class Class_000A24C0 : public Class_000A2088 {
public:
    Class_000A24C0();

    virtual ~Class_000A24C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A24E0 is data (vptr = label - 8 + 8) */
class Class_000A24E0 : public Class_000A2078 {
public:
    Class_000A24E0();
    virtual ~Class_000A24E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A21F8 is data (vptr = label - 8 + 8) */
class Class_000A21F8 : public Class_000A24E0 {
public:
    Class_000A21F8();
    virtual ~Class_000A21F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A24F0 is data (vptr = label - 8 + 8) */
class Class_000A24F0 : public Class_000A2088 {
public:
    s32 unk18;
    Class_000A24F0();

    virtual ~Class_000A24F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2208 is data (vptr = label - 8 + 8) */
class Class_000A2208 : public Class_000A24F0 {
public:
    virtual ~Class_000A2208();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2518 is data (vptr = label - 8 + 8) */
class Class_000A2518 : public Class_00097E80 {
public:
    virtual ~Class_000A2518();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A25E8 is data (vptr = label - 8 + 8) */
class Class_000A25E8 : public Class_000A12E0 {
public:
    virtual ~Class_000A25E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A26A0 is data (vptr = label - 8 + 8) */
class Class_000A26A0 {
public:
    virtual ~Class_000A26A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A26A0_2 is data (vptr = label - 8 + 8) */
class Class_000A26A0_2 {
public:
    virtual ~Class_000A26A0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A26A0_3 is data (vptr = label - 8 + 8) */
class Class_000A26A0_3 {
public:
    virtual ~Class_000A26A0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2720 is data (vptr = label - 8 + 8) */
class Class_000A2720 : public Class_000A12E0 {
public:
    virtual ~Class_000A2720();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A2720_2 is data (vptr = label - 8 + 8) */
class Class_000A2720_2 : public Class_000A12E0 {
public:
    virtual ~Class_000A2720_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A27F0 is data (vptr = label - 8 + 8) */
class Class_000A27F0 : public Class_000A12E0 {
public:
    virtual ~Class_000A27F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2868 is data (vptr = label - 8 + 8) */
class Class_000A2868 : public Class_000A12E0 {
public:
    virtual ~Class_000A2868();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2920 is data (vptr = label - 8 + 8) */
class Class_000A2920 {
public:
    virtual ~Class_000A2920();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2930 is data (vptr = label - 8 + 8) */
class Class_000A2930 {
public:
    s32 unk4;
    Class_000A2930();
    virtual ~Class_000A2930();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2948 (vptr D_000A2948) */
class Class_000A2948 {
public:
    Class_000A2948();
    Class_000A2948(s32 arg1, s32 arg2);
    s32 unk4;
    s32 unk8;
    virtual ~Class_000A2948();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2968 is data (vptr = label - 8 + 8) */
class Class_000A2968 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_000A2968();
    Class_000A2968(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_000A2968();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2988 is data (vptr = label - 8 + 8) */
class Class_000A2988 {
public:
    virtual ~Class_000A2988();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2998 is data (vptr = label - 8 + 8) */
class Class_000A2998 {
public:
    s32 unk4;
    Class_000A2998(s32 arg1);
    Class_000A2998();
    virtual ~Class_000A2998();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A29A8 is data (vptr = label - 8 + 8) */
class Class_000A29A8 {
public:
    Class_000A29A8();
    virtual ~Class_000A29A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2000 is data (vptr = label - 8 + 8) */
class Class_000A2000 : public Class_000A29A8 {
public:
    virtual ~Class_000A2000();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A29C8 is data (vptr = label - 8 + 8) */
class Class_000A29C8 {
public:
    s32 unk4;
    Class_000A29C8(s32 arg1);
    Class_000A29C8();
    virtual ~Class_000A29C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A29D8 is data (vptr = label - 8 + 8) */
class Class_000A29D8 {
public:
    virtual ~Class_000A29D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A29F8 is data (vptr = label - 8 + 8) */
class Class_000A29F8 : public Class_00097E48 {
public:
    virtual ~Class_000A29F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2A08 is data (vptr = label - 8 + 8) */
class Class_000A2A08 : public Class_00097E58 {
public:
    virtual ~Class_000A2A08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2A30 is data (vptr = label - 8 + 8) */
class Class_000A2A30 : public Class_00097E48 {
public:
    virtual ~Class_000A2A30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2A40 is data (vptr = label - 8 + 8) */
class Class_000A2A40 : public Class_00097E58 {
public:
    u8 pad18[0xC];
    s32 unk24;
    virtual ~Class_000A2A40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2A68 is data (vptr = label - 8 + 8) */
class Class_000A2A68 : public Class_00097E48 {
public:
    virtual ~Class_000A2A68();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2A78 is data (vptr = label - 8 + 8) */
class Class_000A2A78 : public Class_00097E58 {
public:
    virtual ~Class_000A2A78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2AA0 is data (vptr = label - 8 + 8) */
class Class_000A2AA0 : public Class_00097E48 {
public:
    virtual ~Class_000A2AA0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A2AA0_2 is data (vptr = label - 8 + 8) */
class Class_000A2AA0_2 : public Class_00097E48 {
public:
    virtual ~Class_000A2AA0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000A2AB0 is data (vptr = label - 8 + 8) */
class Class_000A2AB0 : public Class_00097E58 {
public:
    virtual ~Class_000A2AB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000A2AB0_2 is data (vptr = label - 8 + 8) */
class Class_000A2AB0_2 : public Class_00097E58 {
public:
    virtual ~Class_000A2AB0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2AB8 is data (vptr = label - 8 + 8) */
class Class_000B2AB8 : public Class_00094D20 {
public:
    virtual ~Class_000B2AB8();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000B2B30 {
public:
    virtual ~Class_000B2B30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00092EE8 is data (vptr = label - 8 + 8) */
class Class_00092EE8 : public Class_000B2B30 {
public:
    virtual ~Class_00092EE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2FE0 is data (vptr = label - 8 + 8) */
class Class_000B2FE0 : public Class_00097DC8_v271 {
public:
    s32 unkC;
    s32 unk10;
    s8 unk14;
    s8 unk15;
    virtual ~Class_000B2FE0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4C30 is data (vptr = label - 8 + 8) */
class Class_000B4C30 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_000B4C30();
    virtual ~Class_000B4C30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4C60 is data (vptr = label - 8 + 8) */
class Class_000B4C60 : public paf::PhWidget {
public:
    virtual ~Class_000B4C60();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B5BC0 is data (vptr = label - 8 + 8) */
class Class_000B5BC0 {
public:
    virtual ~Class_000B5BC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B6100 (vptr D_000B6100) */
class Class_000B6100 {
public:
    virtual ~Class_000B6100();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV19Class_000B2AF8_v330 is data (vptr = label - 8 + 8) */
class Class_000B2AF8_v330 : public Class_000B6100 {
public:
    virtual ~Class_000B2AF8_v330();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2B20 is data (vptr = label - 8 + 8) */
class Class_000B2B20 : public Class_000B6100 {
public:
    virtual ~Class_000B2B20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B63D8 is data (vptr = label - 8 + 8) */
class Class_000B63D8 : public Class_0009E098 {
public:
    virtual ~Class_000B63D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B6988 is data (vptr = label - 8 + 8) */
class Class_000B6988 : public Class_000A08B8 {
public:
    virtual ~Class_000B6988();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B8A88 is data (vptr = label - 8 + 8) */
class Class_000B8A88 {
public:
    virtual ~Class_000B8A88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B8B20 is data (vptr = label - 8 + 8) */
class Class_000B8B20 : public Class_000B8A88 {
public:
    virtual ~Class_000B8B20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B8FC8 is data (vptr = label - 8 + 8) */
class Class_000B8FC8 {
public:
    virtual ~Class_000B8FC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B9060 is data (vptr = label - 8 + 8) */
class Class_000B9060 {
public:
    virtual ~Class_000B9060();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B90A0 is data (vptr = label - 8 + 8) */
class Class_000B90A0 : public Class_000B4C30 {
public:
    virtual ~Class_000B90A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B9340 is data (vptr = label - 8 + 8) */
class Class_000B9340 : public Class_000B4C30 {
public:
    virtual ~Class_000B9340();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B9378 is data (vptr = label - 8 + 8) */
class Class_000B9378 {
public:
    virtual ~Class_000B9378();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B93C0 is data (vptr = label - 8 + 8) */
class Class_000B93C0 : public Class_000B4C30 {
public:
    virtual ~Class_000B93C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B9700 (vptr D_000B9700) */
class Class_000B9700 {
public:
    virtual ~Class_000B9700();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B9740 (vptr D_000B9740) */
class Class_000B9740 {
public:
    Class_000B9740(s32 arg1, s32 arg2);
    virtual ~Class_000B9740();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B9780 is data (vptr = label - 8 + 8) */
class Class_000B9780 {
public:
    Class_000B9780(s32 arg1, u32 arg2);
    virtual ~Class_000B9780();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000BA080 is data (vptr = label - 8 + 8) */
class Class_000BA080 : public Class_000B4C30 {
public:
    virtual ~Class_000BA080();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000BAC08 is data (vptr = label - 8 + 8) */
class Class_000BAC08 {
public:
    virtual ~Class_000BAC08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000BB2F8 (vptr D_000BB2F8) */
class Class_000BB2F8 {
public:
    Class_000BB2F8();
    virtual ~Class_000BB2F8();
};
#endif

struct D_000A3690_s {
    s32 unk0;
    volatile s32 unk4;
};

struct D_000A4558_s {
    s32 unk0;
    s32 unk4;
};

struct D_000A524C_s {
    volatile s32 unk0;
    volatile s32 unk4;
    volatile s32 unk8;
    volatile s32 unkC;
    volatile s32 unk10;
    volatile s32 unk14;
    volatile s32 unk18;
    volatile s32 unk1C;
    volatile s32 unk20;
    volatile s32 unk24;
    volatile s32 unk28;
    volatile s32 unk2C;
    volatile s32 unk30;
    volatile s32 unk34;
    volatile s32 unk38;
    volatile s32 unk3C;
    volatile s32 unk40;
    volatile s32 unk44;
    volatile s32 unk48;
    volatile s32 unk4C;
    volatile s32 unk50;
    volatile s32 unk54;
    volatile s32 unk58;
    volatile s32 unk5C;
    volatile s32 unk60;
    volatile s32 unk64;
    volatile s32 unk68;
};

struct D_000A5300_s {
    u8 pad0[0x74];
    volatile s32 unk74;
    u8 pad78[0x7C];
    volatile s32 unkF4;
};

struct D_000A54A0_s {
    u8 pad0[0x100];
    volatile u8 unk100;
    u8 pad101[0x3];
    volatile s32 unk104;
    volatile s32 unk108;
    volatile s32 unk10C;
    volatile s32 unk110;
};

#ifdef __cplusplus
/* a class of another module: its D2 is the import music_common_7DBFD08B (aliased in the units that call it) */
class Ext_music_common_7DBFD08B {
public:
    virtual ~Ext_music_common_7DBFD08B();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000975D8 is data (vptr = label - 8 + 8) */
class Class_000975D8 : public Ext_music_common_7DBFD08B {
public:
    virtual ~Class_000975D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00097638 is data (vptr = label - 8 + 8) */
class Class_00097638 : public Ext_music_common_7DBFD08B {
public:
    virtual ~Class_00097638();
};
#endif

struct Unk_D_000A4074 {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
};

struct Unk_D_000A4238 {
    u8 pad0[0xE0];
    M2C_UNK (*unkE0)(M2C_UNK, s32);
};

struct Unk_D_000A423C {
    u8 pad0[0x10];
    M2C_UNK (*unk10)(M2C_UNK);
};

struct Unk_D_000A5248 {
    u8 pad0[0xC];
    s32 (*unkC)(s32, s32);
};

struct Unk_Unk_func_00006E74_0_0 {
    u8 pad0[0x8];
    s32 (*unk8)(void *);
};

struct Unk_Unk_func_0001E95C_0_8 {
    u8 pad0[0x1B];
    u8 unk1B;
};

struct Unk_Unk_func_0001EAD8_0_8 {
    u8 pad0[0x1B];
    u8 unk1B;
};

struct Unk_Unk_func_0009044C_0_44 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_00002FB0_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00003A34_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00003A80_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00006D98_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00006DB0_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00006DFC_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00006E74_0 {
    struct Unk_Unk_func_00006E74_0_0 *unk0;
    s32 unk4;
};

struct Unk_func_00008CE4_temp_a0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000A60C_0 {
    u8 pad0[0xC];
    u8 unkC;
};

struct Unk_func_0000B98C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0000C184_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0000C274_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0000EA30_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0000EA30_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_0000EAD0_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_0000EAD0_var_v0 *unk4;
};

struct Unk_func_0000EAD0_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00011734_0 {
    u8 pad0[0x8];
    struct Unk_func_00011734_temp_a0 *unk8;
};

struct Unk_func_00011734_temp_a0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00015514_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00015514_var_v0 *unk4;
};

struct Unk_func_00015514_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000157FC_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000157FC_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00015928_temp_v0 {
    u8 pad0[0x3D];
    s8 unk3D;
};

struct Unk_func_00016580_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000165CC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00017100_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00017138_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00017140_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00017280_0 {
    M2C_UNK * unk0;
    u8 pad4[0x8C];
    u32 unk90;
};

struct Unk_func_000172C0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x8C];
    u32 unk90;
};

struct Unk_func_00017300_0 {
    M2C_UNK * unk0;
    u8 pad4[0x8C];
    u32 unk90;
};

struct Unk_func_00017E70_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_00019538_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00019538_var_v0 *unk4;
};

struct Unk_func_00019538_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00019788_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001A7D0_0 {
    u8 pad0[0x80C];
    s32 unk80C;
};

struct Unk_func_0001AAFC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001ADA4_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0001AF98_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0001B3FC_0 {
    M2C_UNK * unk0;
    u8 pad4[0xC];
    M2C_UNK * unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u8 pad20[0x4];
    s32 unk24;
};

struct Unk_func_0001B56C_0 {
    u8 pad0[0x8];
    s32 unk8;
    void * unkC;
};

struct Unk_func_0001B56C_1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001B870_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0001B8B0_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_0001B914_0 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0xC];
    s32 unk40;
};

struct Unk_func_0001BEB4_0 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0xC];
    s32 unk40;
};

struct Unk_func_0001C17C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001C1CC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001C814_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001C8E0_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001C924_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001C9F0_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001CCAC_0 {
    M2C_UNK * unk0;
    u8 pad4[0x404];
    s32 unk408;
};

struct Unk_func_0001D170_0 {
    u8 pad0[0x408];
    s32 unk408;
};

struct Unk_func_0001DE20_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0001DFBC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001E024_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001E140_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001E174_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0001E774_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x18];
    s32 unk20;
};

struct Unk_func_0001E95C_0 {
    u8 pad0[0x8];
    struct Unk_Unk_func_0001E95C_0_8 *unk8;
};

struct Unk_func_0001EAD8_0 {
    u8 pad0[0x8];
    struct Unk_Unk_func_0001EAD8_0_8 *unk8;
};

struct Unk_func_0001F690_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00020F08_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00020F74_0 {
    u8 pad0[0x4];
    s32 * unk4;
};

struct Unk_func_00021600_0 {
    u8 pad0[0x4];
    s32 * unk4;
};

struct Unk_func_0002177C_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_000217B4_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_00021874_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0002203C_0 {
    u8 pad0[0x4];
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
};

struct Unk_func_000222BC_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_000223A4_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s32 unk14;
};

struct Unk_func_000223A4_temp_v0 {
    u8 unk0;
    u8 unk1;
};

struct Unk_func_000223E0_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x4];
    s32 unk14;
};

struct Unk_func_000223E0_temp_v1 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

struct Unk_func_00022828_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00022828_1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00022828_temp_a1 {
    u8 pad0[0x4];
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
};

struct Unk_func_00022C10_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00022CC8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00022D14_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00022DEC_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00022E2C_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00023434_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0002343C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000238C8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00025270_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00025284_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00026B34_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_00026B84_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00026B8C_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00026C8C_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_00026C94_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_00026DBC_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_00026DF8_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_000291A0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00029368_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00029368_temp_v1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0002C684_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000340F0_0 {
    u8 pad0[0x114];
    s32 unk114;
    u8 pad118[0x14];
    u8 unk12C;
    s8 unk12D;
    s8 unk12E;
};

struct Unk_func_000340F0_1 {
    u8 pad0[0x18];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u8 pad1C[0x330];
    u8 unk34C;
};

struct Unk_func_000343A4_0 {
    u8 pad0[0x12C];
    u8 unk12C;
    u8 unk12D;
    u8 pad12E[0x2E];
    u16 unk15C;
};

struct Unk_func_00041464_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00041530_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00041530_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_00041598_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00041598_temp_v1 {
    void *unk0;
    void **unk4;
};

struct Unk_func_000417D8_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_000417D8_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00041834_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_00041834_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_000419D4_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_000419D4_var_v0 *unk4;
};

struct Unk_func_000419D4_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00041A2C_var_a0 {
    u8 pad0[0x4];
    struct Unk_func_00041A2C_var_v0 *unk4;
};

struct Unk_func_00041A2C_var_v0 {
    u8 pad0[0x4];
    void *unk4;
};

struct Unk_func_00043644_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_000436A8_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00045CC0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00045CC8_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00045E08_0 {
    M2C_UNK *unk0;
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00045E60_0 {
    M2C_UNK *unk0;
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_00049EF8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004A044_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0004A07C_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0004A298_0 {
    M2C_UNK *unk0;
    s32 unk4;
    u8 pad8[0x20];
    s32 unk28;
};

struct Unk_func_0004A2D4_0 {
    M2C_UNK *unk0;
    s32 unk4;
    u8 pad8[0x20];
    s32 unk28;
};

struct Unk_func_0004D6BC_0 {
    u8 pad0[0x4];
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
};

struct Unk_func_0004D77C_0 {
    u8 pad0[0x4];
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_0004D924_temp_v0 {
    u8 unk0;
    u8 unk1;
};

struct Unk_func_0004D960_temp_v1 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

struct Unk_func_0004DC9C_0 {
    M2C_UNK * unk0;
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
};

struct Unk_func_0004DCD8_0 {
    M2C_UNK * unk0;
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
};

struct Unk_func_0004E738_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0004E7F8_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0004E808_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0004E840_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0004E900_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0004E980_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0004E9B8_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0004EA78_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0004F3D0_0 {
    u8 pad0[0x3];
    u8 unk3;
    u8 unk4;
};

struct Unk_func_0004F3E8_0 {
    u8 pad0[0x5];
    u8 unk5;
};

struct Unk_func_0004FF50_0 {
    u8 pad0[0xA];
    s8 unkA;
};

struct Unk_func_000505F0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00050904_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00050C00_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00050C08_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_00051360_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00051EBC_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00051EC4_0 {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
};

struct Unk_func_00051FE0_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00051FE8_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00051FF0_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00052064_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00052074_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00052978_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_000529BC_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_00052A00_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_00052A28_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_00052A50_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_00053548_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_00053570_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_00053598_0 {
    M2C_UNK * unk0;
    u32 unk4;
};

struct Unk_func_00053D2C_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_00053DC0_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00053DD0_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00053DE0_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_00053DE8_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000544D8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000544F0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00054FD0_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00054FD8_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00055054_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0005505C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00055064_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0005506C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00056E64_0 {
    u8 pad0[0x4];
    u32 unk4;
};

struct Unk_func_0005CF70_0 {
    u8 pad0[0x18];
    u8 unk18;
};

struct Unk_func_0005D3B0_0 {
    u8 pad0[0x24];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};

struct Unk_func_0005FE24_0 {
    M2C_UNK * unk0;
    u8 pad4[0x28];
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
};

struct Unk_func_0005FEE0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x28];
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
};

struct Unk_func_0005FF9C_0 {
    M2C_UNK * unk0;
    u8 pad4[0x28];
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
};

struct Unk_func_000610D0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x28];
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
};

struct Unk_func_0006118C_0 {
    M2C_UNK * unk0;
    u8 pad4[0x28];
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
};

struct Unk_func_00061248_0 {
    M2C_UNK * unk0;
    u8 pad4[0x28];
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
};

struct Unk_func_00063658_0 {
    M2C_UNK * unk0;
    u8 pad4[0x24];
    s32 unk28;
};

struct Unk_func_00063690_0 {
    M2C_UNK * unk0;
    u8 pad4[0x24];
    s32 unk28;
};

struct Unk_func_000655D8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000655F0_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00067F84_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00069A90_0 {
    M2C_UNK * unk0;
    u8 pad4[0x24];
    s32 unk28;
    u8 pad2C[0x28];
    s32 unk54;
};

struct Unk_func_0006A3C8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0006AC48_0 {
    M2C_UNK *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_0006ACDC_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0006ACF4_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0006B4E0_0 {
    u8 pad0[0x4];
    void ** unk4;
};

struct Unk_func_0006B514_0 {
    u8 pad0[0x4];
    void ** unk4;
};

struct Unk_func_0006B548_0 {
    u8 pad0[0x4];
    void ** unk4;
};

struct Unk_func_0006CA08_0 {
    s32 unk0;
    s8 unk4;
};

struct Unk_func_0006CB20_0 {
    u8 pad0[0x10];
    s8 unk10;
};

struct Unk_func_0006CBAC_0 {
    u8 pad0[0x4];
    u8 unk4;
    u8 unk5;
};

struct Unk_func_0006CBC0_0 {
    u8 pad0[0x6];
    u8 unk6;
    u8 unk7;
};

struct Unk_func_0006CBD4_0 {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
};

struct Unk_func_0006D150_0 {
    u8 pad0[0x4];
    void ** unk4;
};

struct Unk_func_00070784_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000725B4_0 {
    u8 pad0[0x7C];
    u8 unk7C;
};

struct Unk_func_00072A40_0 {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad44[0x18];
    s8 unk5C;
};

struct Unk_func_00072A50_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_00072B50_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_00072B58_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00072D68_0 {
    u8 pad0[0x50];
    s32 unk50;
    u8 pad54[0x18];
    void * unk6C;
};

struct Unk_func_00072DC4_0 {
    u8 pad0[0x6C];
    void * unk6C;
};

struct Unk_func_00073F64_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00075DE8_0 {
    u8 pad0[0x74];
    u8 unk74;
};

struct Unk_func_00076348_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_00076350_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_00076448_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_00076450_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00076710_0 {
    u8 pad0[0x6C];
    s32 unk6C;
};

struct Unk_func_000776B0_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00079A24_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00079A2C_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_00079A34_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00079E34_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0007BD04_0 {
    u8 pad0[0x54];
    s32 unk54;
    s32 unk58;
};

struct Unk_func_0007BD10_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_0007C350_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_0007C358_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_0007C74C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0007D85C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0007D870_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0007E4D4_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_0007E4DC_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_0007E5DC_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0007E5E4_0 {
    u8 pad0[0x50];
    s32 unk50;
};

struct Unk_func_0007EE78_0 {
    u8 pad0[0x68];
    s32 unk68;
};

struct Unk_func_00081368_0 {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_00081A84_0 {
    M2C_UNK * unk0;
    u8 pad4[0x24];
    s32 unk28;
    u8 pad2C[0x28];
    s32 unk54;
};

struct Unk_func_00081AC0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x24];
    s32 unk28;
    u8 pad2C[0x28];
    s32 unk54;
};

struct Unk_func_00081D90_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00081DAC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00081DC8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00081DE4_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0008209C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000820B4_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000820CC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0008249C_0 {
    M2C_UNK * unk0;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_000824BC_0 {
    M2C_UNK * unk0;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_000824DC_0 {
    M2C_UNK * unk0;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_0008254C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00082B20_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000830C0_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000830DC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000830F8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00083780_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0008379C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00083C30_0 {
    M2C_UNK *unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_00083CA4_0 {
    M2C_UNK *unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_000843D0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x28];
    s32 unk2C;
};

struct Unk_func_0008490C_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_000849F4_0 {
    M2C_UNK * unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_00084D9C_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_000856C8_0 {
    u8 pad0[0x14];
    void ** unk14;
};

struct Unk_func_000856FC_0 {
    u8 pad0[0x14];
    void ** unk14;
};

struct Unk_func_00085730_0 {
    u8 pad0[0x14];
    void ** unk14;
};

struct Unk_func_00085764_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000867FC_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0008680C_0 {
    u8 pad0[0x26];
    u8 unk26;
};

struct Unk_func_00086A54_0 {
    M2C_UNK * unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 unk18;
    u8 pad1A[0x2];
    s32 unk1C;
    s16 unk20;
    u8 pad22[0x2];
    s32 unk24;
};

struct Unk_func_00086A98_0 {
    M2C_UNK *unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00086B24_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00086B2C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00086B3C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00086B44_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00086B4C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00086B64_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000870A4_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000870B0_0 {
    u8 pad0[0x20];
    u16 unk20;
};

struct Unk_func_00087394_0 {
    M2C_UNK * unk0;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    u8 pad10[0x4];
    s32 unk14;
};

struct Unk_func_000873FC_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00087404_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00087414_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0008741C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00087424_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0008743C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000877D0_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_000877D8_0 {
    u8 pad0[0x18];
    u8 unk18;
};

struct Unk_func_000877E0_0 {
    u8 pad0[0x19];
    u8 unk19;
};

struct Unk_func_000877E8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000877F0_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00087A18_0 {
    s32 *unk0;
    u8 pad4[0x14];
    s32 unk18;
};

struct Unk_func_00087A50_0 {
    s32 *unk0;
    u8 pad4[0x14];
    s32 unk18;
};

struct Unk_func_00087D3C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00087FDC_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000882A8_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000882B0_0 {
    u8 pad0[0x18];
    u8 unk18;
};

struct Unk_func_000882B8_0 {
    u8 pad0[0x19];
    u8 unk19;
};

struct Unk_func_000882C0_0 {
    u8 pad0[0x1A];
    u8 unk1A;
};

struct Unk_func_00088640_0 {
    u8 pad0[0x18];
    u8 unk18;
};

struct Unk_func_00088E00_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00088E08_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00088E10_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_00088E18_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_00089148_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000893D0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00089658_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000898F4_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000898FC_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00089904_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0008990C_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_00089E6C_0 {
    s32 * unk0;
    u8 pad4[0x14];
    s16 unk18;
    u8 pad1A[0x2];
    s32 unk1C;
};

struct Unk_func_00089F2C_0 {
    u8 pad0[0x18];
    u16 unk18;
};

struct Unk_func_0008A25C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0008AA6C_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0008AA74_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0008AF1C_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0008AF24_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0008AF2C_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_0008AF34_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_0008B390_0 {
    M2C_UNK * unk0;
    u8 pad4[0x14];
    s32 unk18;
};

struct Unk_func_0008B454_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0008B860_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0008B908_0 {
    M2C_UNK * unk0;
    u8 pad4[0x14];
    s32 unk18;
};

struct Unk_func_0008B944_0 {
    M2C_UNK * unk0;
    u8 pad4[0x14];
    s32 unk18;
};

struct Unk_func_0008BA08_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0008D064_0 {
    u8 pad0[0x4];
    void ** unk4;
};

struct Unk_func_0008D098_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0008DFC0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0008E0FC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0008E10C_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0008E114_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0008FD34_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0008FD40_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0009044C_0 {
    u8 pad0[0x44];
    struct Unk_Unk_func_0009044C_0_44 *unk44;
};

struct Unk_func_000915F8_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_0009162C_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_000916EC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000916FC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0009170C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0009171C_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000918C8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000918E0_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000918F8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00091B58_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00091B74_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00091B90_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00091FE4_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00092000_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000924A0_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000924B4_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000924C8_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000924DC_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0009268C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000926A0_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000926B4_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000926C8_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00092A3C_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_00092CDC_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00092E24_0 {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
};

struct Unk_func_00093394_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_000935C0_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00093A00_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00094074_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0009407C_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00094508_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_vt_func_00013024_temp_v0 {
    u8 pad0[0x28];
    s32 (*unk28)(void **);
};

struct Unk_vt_func_0001308C_temp_v0 {
    u8 pad0[0x20];
    s32 (*unk20)(void **);
};

struct Unk_vt_func_000130F4_temp_v0 {
    u8 pad0[0x34];
    s32 (*unk34)(void **);
};

struct Unk_vt_func_00014678_arg1 {
    u8 pad0[0x20];
    s32 (*unk20)(void **);
};

struct Unk_vt_func_0001B924_arg0 {
    u8 pad0[0x48];
    M2C_UNK (*unk48)(void **);
    M2C_UNK (*unk4C)();
};

struct Unk_vt_func_0001BBE0_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

struct Unk_vt_func_0006B4E0_temp_v1 {
    u8 pad0[0x18];
    s32 (*unk18)(void **);
};

struct Unk_vt_func_0006B514_temp_v1 {
    u8 pad0[0x8];
    s32 (*unk8)(void **);
};

struct Unk_vt_func_0006B548_temp_v1 {
    u8 pad0[0xC];
    s32 (*unkC)(void **);
};

struct Unk_vt_func_0006D150_temp_v1 {
    u8 pad0[0xC];
    s32 (*unkC)(void **);
};

struct Unk_vt_func_000810A0_arg0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)();
};

struct Unk_vt_func_000856C8_temp_v1 {
    u8 pad0[0x8];
    s32 (*unk8)(void **);
};

struct Unk_vt_func_000856FC_temp_v1 {
    u8 pad0[0xC];
    s32 (*unkC)(void **);
};

struct Unk_vt_func_00085730_temp_v1 {
    u8 pad0[0x18];
    s32 (*unk18)(void **);
};

struct Unk_vt_func_0008D064_temp_v1 {
    u8 pad0[0x18];
    s32 (*unk18)(void **);
};

#ifndef __cplusplus
typedef struct Class_00091A50 Class_00091A50;
typedef struct Class_00091A50_b2 Class_00091A50_b2;
typedef struct Class_00092948 Class_00092948;
typedef struct Class_00092EE8 Class_00092EE8;
typedef struct Class_00092EE8_b2 Class_00092EE8_b2;
typedef struct Class_00092EE8_b2_b2 Class_00092EE8_b2_b2;
typedef struct Class_00092EE8_b3 Class_00092EE8_b3;
typedef struct Class_000935E8 Class_000935E8;
typedef struct Class_00093600 Class_00093600;
typedef struct Class_000936E8 Class_000936E8;
typedef struct Class_000936E8_2 Class_000936E8_2;
typedef struct Class_00093748 Class_00093748;
typedef struct Class_00094518 Class_00094518;
typedef struct Class_00094528 Class_00094528;
typedef struct Class_00094538 Class_00094538;
typedef struct Class_00094B18 Class_00094B18;
typedef struct Class_00094CC0 Class_00094CC0;
typedef struct Class_00094D20 Class_00094D20;
typedef struct Class_00094DD0 Class_00094DD0;
typedef struct Class_00094E20 Class_00094E20;
typedef struct Class_00094E50 Class_00094E50;
typedef struct Class_00096D80 Class_00096D80;
typedef struct Class_00096D80_b2 Class_00096D80_b2;
typedef struct Class_00096DF8 Class_00096DF8;
typedef struct Class_00096DF8_b2 Class_00096DF8_b2;
typedef struct Class_00096E38 Class_00096E38;
typedef struct Class_00096E98 Class_00096E98;
typedef struct Class_00096F10 Class_00096F10;
typedef struct Class_00096FA8 Class_00096FA8;
typedef struct Class_00097010 Class_00097010;
typedef struct Class_00097098 Class_00097098;
typedef struct Class_00097270 Class_00097270;
typedef struct Class_00097450 Class_00097450;
typedef struct Class_00097590 Class_00097590;
typedef struct Class_000975D8 Class_000975D8;
typedef struct Class_00097638 Class_00097638;
typedef struct Class_00097AA8 Class_00097AA8;
typedef struct Class_00097B40 Class_00097B40;
typedef struct Class_00097B50 Class_00097B50;
typedef struct Class_00097B88 Class_00097B88;
typedef struct Class_00097B98 Class_00097B98;
typedef struct Class_00097BB8 Class_00097BB8;
typedef struct Class_00097BD0 Class_00097BD0;
typedef struct Class_00097C60 Class_00097C60;
typedef struct Class_00097CA8 Class_00097CA8;
typedef struct Class_00097CB8 Class_00097CB8;
typedef struct Class_00097CB8_2 Class_00097CB8_2;
typedef struct Class_00097CF0 Class_00097CF0;
typedef struct Class_00097D00 Class_00097D00;
typedef struct Class_00097D20 Class_00097D20;
typedef struct Class_00097D30 Class_00097D30;
typedef struct Class_00097D48 Class_00097D48;
typedef struct Class_00097D58 Class_00097D58;
typedef struct Class_00097D70 Class_00097D70;
typedef struct Class_00097D80 Class_00097D80;
typedef struct Class_00097D80_b2 Class_00097D80_b2;
typedef struct Class_00097D98 Class_00097D98;
typedef struct Class_00097DA8 Class_00097DA8;
typedef struct Class_00097DC8 Class_00097DC8;
typedef struct Class_00097DC8_v271 Class_00097DC8_v271;
typedef struct Class_00097DD8 Class_00097DD8;
typedef struct Class_00097DF8 Class_00097DF8;
typedef struct Class_00097E08 Class_00097E08;
typedef struct Class_00097E20 Class_00097E20;
typedef struct Class_00097E30 Class_00097E30;
typedef struct Class_00097E48 Class_00097E48;
typedef struct Class_00097E58 Class_00097E58;
typedef struct Class_00097E80 Class_00097E80;
typedef struct Class_00097E90 Class_00097E90;
typedef struct Class_00097EB0 Class_00097EB0;
typedef struct Class_00097EC0 Class_00097EC0;
typedef struct Class_00097EE0 Class_00097EE0;
typedef struct Class_00097EF0 Class_00097EF0;
typedef struct Class_00097F10 Class_00097F10;
typedef struct Class_00097F20 Class_00097F20;
typedef struct Class_00097F48 Class_00097F48;
typedef struct Class_00097F58 Class_00097F58;
typedef struct Class_00097F78 Class_00097F78;
typedef struct Class_00097F88 Class_00097F88;
typedef struct Class_00097FB0 Class_00097FB0;
typedef struct Class_00097FC0 Class_00097FC0;
typedef struct Class_00098068 Class_00098068;
typedef struct Class_00098078 Class_00098078;
typedef struct Class_00098158 Class_00098158;
typedef struct Class_00098168 Class_00098168;
typedef struct Class_00098188 Class_00098188;
typedef struct Class_00098198 Class_00098198;
typedef struct Class_000984C8 Class_000984C8;
typedef struct Class_000984C8_b2 Class_000984C8_b2;
typedef struct Class_00098D00 Class_00098D00;
typedef struct Class_00099190 Class_00099190;
typedef struct Class_00099548 Class_00099548;
typedef struct Class_0009A4B0 Class_0009A4B0;
typedef struct Class_0009A500 Class_0009A500;
typedef struct Class_0009ADC0 Class_0009ADC0;
typedef struct Class_0009B118 Class_0009B118;
typedef struct Class_0009B2A8 Class_0009B2A8;
typedef struct Class_0009B2D8 Class_0009B2D8;
typedef struct Class_0009B308 Class_0009B308;
typedef struct Class_0009B308_b2 Class_0009B308_b2;
typedef struct Class_0009B368 Class_0009B368;
typedef struct Class_0009B368_b2 Class_0009B368_b2;
typedef struct Class_0009B510 Class_0009B510;
typedef struct Class_0009B510_2 Class_0009B510_2;
typedef struct Class_0009B818 Class_0009B818;
typedef struct Class_0009B878 Class_0009B878;
typedef struct Class_0009B888 Class_0009B888;
typedef struct Class_0009BA28 Class_0009BA28;
typedef struct Class_0009BAE8 Class_0009BAE8;
typedef struct Class_0009BAE8_2 Class_0009BAE8_2;
typedef struct Class_0009BB48 Class_0009BB48;
typedef struct Class_0009BBB8 Class_0009BBB8;
typedef struct Class_0009BC50 Class_0009BC50;
typedef struct Class_0009BC68_2 Class_0009BC68_2;
typedef struct Class_0009BCC8 Class_0009BCC8;
typedef struct Class_0009C068 Class_0009C068;
typedef struct Class_0009C078 Class_0009C078;
typedef struct Class_0009C098 Class_0009C098;
typedef struct Class_0009C0B8 Class_0009C0B8;
typedef struct Class_0009C140 Class_0009C140;
typedef struct Class_0009C238 Class_0009C238;
typedef struct Class_0009C278 Class_0009C278;
typedef struct Class_0009C318 Class_0009C318;
typedef struct Class_0009C3D0 Class_0009C3D0;
typedef struct Class_0009D0E0 Class_0009D0E0;
typedef struct Class_0009D108 Class_0009D108;
typedef struct Class_0009D1E0 Class_0009D1E0;
typedef struct Class_0009D248 Class_0009D248;
typedef struct Class_0009D760 Class_0009D760;
typedef struct Class_0009D960 Class_0009D960;
typedef struct Class_0009D960_2 Class_0009D960_2;
typedef struct Class_0009D960_3 Class_0009D960_3;
typedef struct Class_0009D9E8 Class_0009D9E8;
typedef struct Class_0009D9E8_2 Class_0009D9E8_2;
typedef struct Class_0009DB80 Class_0009DB80;
typedef struct Class_0009DB80_2 Class_0009DB80_2;
typedef struct Class_0009DE10 Class_0009DE10;
typedef struct Class_0009DE10_2 Class_0009DE10_2;
typedef struct Class_0009DE70 Class_0009DE70;
typedef struct Class_0009DE88 Class_0009DE88;
typedef struct Class_0009DFA8 Class_0009DFA8;
typedef struct Class_0009E040 Class_0009E040;
typedef struct Class_0009E098 Class_0009E098;
typedef struct Class_0009E098_b2 Class_0009E098_b2;
typedef struct Class_0009E098_b3 Class_0009E098_b3;
typedef struct Class_0009E1B8 Class_0009E1B8;
typedef struct Class_0009E218 Class_0009E218;
typedef struct Class_0009E470 Class_0009E470;
typedef struct Class_0009E528 Class_0009E528;
typedef struct Class_0009E538 Class_0009E538;
typedef struct Class_0009E538_2 Class_0009E538_2;
typedef struct Class_0009E618 Class_0009E618;
typedef struct Class_0009E628 Class_0009E628;
typedef struct Class_0009E638 Class_0009E638;
typedef struct Class_0009E648 Class_0009E648;
typedef struct Class_0009E658 Class_0009E658;
typedef struct Class_0009E678 Class_0009E678;
typedef struct Class_0009EAA8 Class_0009EAA8;
typedef struct Class_0009EAD0 Class_0009EAD0;
typedef struct Class_0009EAF0 Class_0009EAF0;
typedef struct Class_0009EB60 Class_0009EB60;
typedef struct Class_0009EC98 Class_0009EC98;
typedef struct Class_0009ECB8 Class_0009ECB8;
typedef struct Class_0009EDA0 Class_0009EDA0;
typedef struct Class_0009EDE0 Class_0009EDE0;
typedef struct Class_0009EDF8 Class_0009EDF8;
typedef struct Class_0009EE10 Class_0009EE10;
typedef struct Class_0009EF70 Class_0009EF70;
typedef struct Class_0009F0F8 Class_0009F0F8;
typedef struct Class_0009F108 Class_0009F108;
typedef struct Class_0009F560 Class_0009F560;
typedef struct Class_0009F580 Class_0009F580;
typedef struct Class_000A0220 Class_000A0220;
typedef struct Class_000A03C8 Class_000A03C8;
typedef struct Class_000A03C8_b2 Class_000A03C8_b2;
typedef struct Class_000A0460 Class_000A0460;
typedef struct Class_000A04C8 Class_000A04C8;
typedef struct Class_000A04F0 Class_000A04F0;
typedef struct Class_000A05C8_2 Class_000A05C8_2;
typedef struct Class_000A0870 Class_000A0870;
typedef struct Class_000A0880 Class_000A0880;
typedef struct Class_000A0880_b2 Class_000A0880_b2;
typedef struct Class_000A08B8 Class_000A08B8;
typedef struct Class_000A08B8_2 Class_000A08B8_2;
typedef struct Class_000A08F0 Class_000A08F0;
typedef struct Class_000A0900 Class_000A0900;
typedef struct Class_000A0910 Class_000A0910;
typedef struct Class_000A1050 Class_000A1050;
typedef struct Class_000A11D0 Class_000A11D0;
typedef struct Class_000A12E0 Class_000A12E0;
typedef struct Class_000A1370 Class_000A1370;
typedef struct Class_000A1450 Class_000A1450;
typedef struct Class_000A1490 Class_000A1490;
typedef struct Class_000A1628 Class_000A1628;
typedef struct Class_000A1668 Class_000A1668;
typedef struct Class_000A17D0 Class_000A17D0;
typedef struct Class_000A1800 Class_000A1800;
typedef struct Class_000A1818 Class_000A1818;
typedef struct Class_000A1968 Class_000A1968;
typedef struct Class_000A1998 Class_000A1998;
typedef struct Class_000A19C0 Class_000A19C0;
typedef struct Class_000A1B18 Class_000A1B18;
typedef struct Class_000A1B58 Class_000A1B58;
typedef struct Class_000A1B90 Class_000A1B90;
typedef struct Class_000A1C40 Class_000A1C40;
typedef struct Class_000A1E50 Class_000A1E50;
typedef struct Class_000A1EF8 Class_000A1EF8;
typedef struct Class_000A1F08 Class_000A1F08;
typedef struct Class_000A1F18 Class_000A1F18;
typedef struct Class_000A1F60_2 Class_000A1F60_2;
typedef struct Class_000A1F70 Class_000A1F70;
typedef struct Class_000A1F80 Class_000A1F80;
typedef struct Class_000A1F80_2 Class_000A1F80_2;
typedef struct Class_000A1F90 Class_000A1F90;
typedef struct Class_000A2000 Class_000A2000;
typedef struct Class_000A2030 Class_000A2030;
typedef struct Class_000A2078 Class_000A2078;
typedef struct Class_000A2088 Class_000A2088;
typedef struct Class_000A20A8 Class_000A20A8;
typedef struct Class_000A20B8 Class_000A20B8;
typedef struct Class_000A20D0 Class_000A20D0;
typedef struct Class_000A20E0 Class_000A20E0;
typedef struct Class_000A20F8 Class_000A20F8;
typedef struct Class_000A2120 Class_000A2120;
typedef struct Class_000A2130 Class_000A2130;
typedef struct Class_000A2150 Class_000A2150;
typedef struct Class_000A2160 Class_000A2160;
typedef struct Class_000A21A8 Class_000A21A8;
typedef struct Class_000A21B8 Class_000A21B8;
typedef struct Class_000A21F8 Class_000A21F8;
typedef struct Class_000A2208 Class_000A2208;
typedef struct Class_000A2260 Class_000A2260;
typedef struct Class_000A2270 Class_000A2270;
typedef struct Class_000A2290 Class_000A2290;
typedef struct Class_000A22A0 Class_000A22A0;
typedef struct Class_000A22C0 Class_000A22C0;
typedef struct Class_000A22D0 Class_000A22D0;
typedef struct Class_000A2328 Class_000A2328;
typedef struct Class_000A2338 Class_000A2338;
typedef struct Class_000A2360 Class_000A2360;
typedef struct Class_000A2370 Class_000A2370;
typedef struct Class_000A23D0 Class_000A23D0;
typedef struct Class_000A2480 Class_000A2480;
typedef struct Class_000A2490 Class_000A2490;
typedef struct Class_000A24B0 Class_000A24B0;
typedef struct Class_000A24C0 Class_000A24C0;
typedef struct Class_000A24E0 Class_000A24E0;
typedef struct Class_000A24F0 Class_000A24F0;
typedef struct Class_000A2518 Class_000A2518;
typedef struct Class_000A25E8 Class_000A25E8;
typedef struct Class_000A26A0 Class_000A26A0;
typedef struct Class_000A26A0_2 Class_000A26A0_2;
typedef struct Class_000A26A0_3 Class_000A26A0_3;
typedef struct Class_000A2720 Class_000A2720;
typedef struct Class_000A2720_2 Class_000A2720_2;
typedef struct Class_000A27F0 Class_000A27F0;
typedef struct Class_000A2868 Class_000A2868;
typedef struct Class_000A2920 Class_000A2920;
typedef struct Class_000A2930 Class_000A2930;
typedef struct Class_000A2948 Class_000A2948;
typedef struct Class_000A2968 Class_000A2968;
typedef struct Class_000A2988 Class_000A2988;
typedef struct Class_000A2998 Class_000A2998;
typedef struct Class_000A29A8 Class_000A29A8;
typedef struct Class_000A29C8 Class_000A29C8;
typedef struct Class_000A29D8 Class_000A29D8;
typedef struct Class_000A29F8 Class_000A29F8;
typedef struct Class_000A2A08 Class_000A2A08;
typedef struct Class_000A2A30 Class_000A2A30;
typedef struct Class_000A2A40 Class_000A2A40;
typedef struct Class_000A2A68 Class_000A2A68;
typedef struct Class_000A2A78 Class_000A2A78;
typedef struct Class_000A2AA0 Class_000A2AA0;
typedef struct Class_000A2AA0_2 Class_000A2AA0_2;
typedef struct Class_000A2AB0 Class_000A2AB0;
typedef struct Class_000A2AB0_2 Class_000A2AB0_2;
typedef struct Class_000B2AB8 Class_000B2AB8;
typedef struct Class_000B2AF8_v330 Class_000B2AF8_v330;
typedef struct Class_000B2B20 Class_000B2B20;
typedef struct Class_000B2B30 Class_000B2B30;
typedef struct Class_000B2FE0 Class_000B2FE0;
typedef struct Class_000B4C30 Class_000B4C30;
typedef struct Class_000B4C60 Class_000B4C60;
typedef struct Class_000B5BC0 Class_000B5BC0;
typedef struct Class_000B6100 Class_000B6100;
typedef struct Class_000B63D8 Class_000B63D8;
typedef struct Class_000B6988 Class_000B6988;
typedef struct Class_000B8A88 Class_000B8A88;
typedef struct Class_000B8B20 Class_000B8B20;
typedef struct Class_000B8FC8 Class_000B8FC8;
typedef struct Class_000B9060 Class_000B9060;
typedef struct Class_000B90A0 Class_000B90A0;
typedef struct Class_000B9340 Class_000B9340;
typedef struct Class_000B9378 Class_000B9378;
typedef struct Class_000B93C0 Class_000B93C0;
typedef struct Class_000B9700 Class_000B9700;
typedef struct Class_000B9740 Class_000B9740;
typedef struct Class_000B9780 Class_000B9780;
typedef struct Class_000BA080 Class_000BA080;
typedef struct Class_000BAC08 Class_000BAC08;
typedef struct Class_000BB2F8 Class_000BB2F8;
typedef struct Ext_music_common_7DBFD08B Ext_music_common_7DBFD08B;
typedef struct FixedAlloc FixedAlloc;
typedef struct MessageDialog MessageDialog;
typedef struct PhHandler PhHandler;
typedef struct PhSRender PhSRender;
struct Class_00091A50 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00091A50_b2 {
    void *vptr;
};
struct Class_00092948 {
    void *vptr;
};
struct Class_00092EE8 {
    void *vptr;
};
struct Class_00092EE8_b2 {
    void *vptr;
};
struct Class_00092EE8_b2_b2 {
    void *vptr;
};
struct Class_00092EE8_b3 {
    void *vptr;
};
struct Class_000935E8 {
    void *vptr;
};
struct Class_00093600 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000936E8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[0x4];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x4];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
};
struct Class_000936E8_2 {
    void *vptr;
};
struct Class_00093748 {
    void *vptr;
};
struct Class_00094518 {
    void *vptr;
    u32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
};
struct Class_00094528 {
    void *vptr;
    u32 unk4;
};
struct Class_00094538 {
    void *vptr;
    u32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
};
struct Class_00094B18 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00094CC0 {
    void *vptr;
};
struct Class_00094D20 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_00094DD0 {
    void *vptr;
};
struct Class_00094E20 {
    void *vptr;
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
};
struct Class_00094E50 {
    void *vptr;
};
struct Class_00096D80 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
};
struct Class_00096D80_b2 {
    void *vptr;
};
struct Class_00096DF8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x8];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    u8 pad48[0x8];
    s32 unk50;
    u8 pad54[0x8];
    s32 unk5C;
};
struct Class_00096DF8_b2 {
    void *vptr;
};
struct Class_00096E38 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00096E98 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_00096F10 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_00096FA8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_00097010 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_00097098 {
    void *vptr;
};
struct Class_00097270 {
    void *vptr;
};
struct Class_00097450 {
    void *vptr;
};
struct Class_00097590 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000975D8 {
    void *vptr;
};
struct Class_00097638 {
    void *vptr;
};
struct Class_00097AA8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[0x4];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x4];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
};
struct Class_00097B40 {
    void *vptr;
    u8 pad4[0xC];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_00097B50 {
    void *vptr;
};
struct Class_00097B88 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
};
struct Class_00097B98 {
    void *vptr;
};
struct Class_00097BB8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00097BD0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00097C60 {
    void *vptr;
};
struct Class_00097CA8 {
    void *vptr;
};
struct Class_00097CB8 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_00097CB8_2 {
    void *vptr;
};
struct Class_00097CF0 {
    void *vptr;
};
struct Class_00097D00 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097D20 {
    void *vptr;
};
struct Class_00097D30 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097D48 {
    void *vptr;
};
struct Class_00097D58 {
    void *vptr;
};
struct Class_00097D70 {
    void *vptr;
};
struct Class_00097D80 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097D80_b2 {
    void *vptr;
};
struct Class_00097D98 {
    void *vptr;
};
struct Class_00097DA8 {
    void *vptr;
};
struct Class_00097DC8 {
    void *vptr;
};
struct Class_00097DC8_v271 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00097DD8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097DF8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00097E08 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097E20 {
    void *vptr;
};
struct Class_00097E30 {
    void *vptr;
};
struct Class_00097E48 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00097E58 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097E80 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00097E90 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097EB0 {
    void *vptr;
};
struct Class_00097EC0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097EE0 {
    void *vptr;
};
struct Class_00097EF0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097F10 {
    void *vptr;
};
struct Class_00097F20 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097F48 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00097F58 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097F78 {
    void *vptr;
};
struct Class_00097F88 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00097FB0 {
    void *vptr;
};
struct Class_00097FC0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00098068 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00098078 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00098158 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00098168 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_00098188 {
    void *vptr;
};
struct Class_00098198 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000984C8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000984C8_b2 {
    void *vptr;
};
struct Class_00098D00 {
    void *vptr;
};
struct Class_00099190 {
    void *vptr;
};
struct Class_00099548 {
    void *vptr;
};
struct Class_0009A4B0 {
    void *vptr;
};
struct Class_0009A500 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0009ADC0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_0009B118 {
    void *vptr;
};
struct Class_0009B2A8 {
    void *vptr;
};
struct Class_0009B2D8 {
    void *vptr;
};
struct Class_0009B308 {
    void *vptr;
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
};
struct Class_0009B308_b2 {
    void *vptr;
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
};
struct Class_0009B368 {
    void *vptr;
};
struct Class_0009B368_b2 {
    void *vptr;
};
struct Class_0009B510 {
    void *vptr;
};
struct Class_0009B510_2 {
    void *vptr;
};
struct Class_0009B818 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[0x4];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x4];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    u32 unk90;
};
struct Class_0009B878 {
    void *vptr;
};
struct Class_0009B888 {
    void *vptr;
};
struct Class_0009BA28 {
    void *vptr;
};
struct Class_0009BAE8 {
    void *vptr;
};
struct Class_0009BAE8_2 {
    void *vptr;
};
struct Class_0009BB48 {
    void *vptr;
};
struct Class_0009BBB8 {
    void *vptr;
};
struct Class_0009BC50 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x404];
    s32 unk410;
};
struct Class_0009BC68_2 {
    void *vptr;
};
struct Class_0009BCC8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    u8 pad38[0x4];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x4];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
};
struct Class_0009C068 {
    void *vptr;
};
struct Class_0009C078 {
    void *vptr;
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_0009C098 {
    void *vptr;
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x4];
    s32 unk1C;
    s32 unk20;
};
struct Class_0009C0B8 {
    void *vptr;
};
struct Class_0009C140 {
    void *vptr;
};
struct Class_0009C238 {
    void *vptr;
};
struct Class_0009C278 {
    void *vptr;
    s32 unk4;
};
struct Class_0009C318 {
    void *vptr;
};
struct Class_0009C3D0 {
    void *vptr;
};
struct Class_0009D0E0 {
    void *vptr;
};
struct Class_0009D108 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
};
struct Class_0009D1E0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_0009D248 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_0009D760 {
    void *vptr;
};
struct Class_0009D960 {
    void *vptr;
};
struct Class_0009D960_2 {
    void *vptr;
};
struct Class_0009D960_3 {
    void *vptr;
};
struct Class_0009D9E8 {
    void *vptr;
};
struct Class_0009D9E8_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0009DB80 {
    void *vptr;
};
struct Class_0009DB80_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0009DE10 {
    void *vptr;
};
struct Class_0009DE10_2 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_0009DE70 {
    void *vptr;
};
struct Class_0009DE88 {
    void *vptr;
};
struct Class_0009DFA8 {
    void *vptr;
};
struct Class_0009E040 {
    void *vptr;
};
struct Class_0009E098 {
    void *vptr;
};
struct Class_0009E098_b2 {
    void *vptr;
};
struct Class_0009E098_b3 {
    void *vptr;
};
struct Class_0009E1B8 {
    void *vptr;
};
struct Class_0009E218 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0009E470 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0009E528 {
    void *vptr;
};
struct Class_0009E538 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0009E538_2 {
    void *vptr;
};
struct Class_0009E618 {
    void *vptr;
};
struct Class_0009E628 {
    void *vptr;
};
struct Class_0009E638 {
    void *vptr;
};
struct Class_0009E648 {
    void *vptr;
};
struct Class_0009E658 {
    void *vptr;
    u8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_0009E678 {
    void *vptr;
};
struct Class_0009EAA8 {
    void *vptr;
};
struct Class_0009EAD0 {
    void *vptr;
};
struct Class_0009EAF0 {
    void *vptr;
};
struct Class_0009EB60 {
    void *vptr;
};
struct Class_0009EC98 {
    void *vptr;
};
struct Class_0009ECB8 {
    void *vptr;
};
struct Class_0009EDA0 {
    void *vptr;
};
struct Class_0009EDE0 {
    void *vptr;
};
struct Class_0009EDF8 {
    void *vptr;
};
struct Class_0009EE10 {
    void *vptr;
};
struct Class_0009EF70 {
    void *vptr;
};
struct Class_0009F0F8 {
    void *vptr;
};
struct Class_0009F108 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_0009F560 {
    void *vptr;
};
struct Class_0009F580 {
    void *vptr;
};
struct Class_000A0220 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0xC];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
};
struct Class_000A03C8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
};
struct Class_000A03C8_b2 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_000A0460 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
};
struct Class_000A04C8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
};
struct Class_000A04F0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A05C8_2 {
    void *vptr;
};
struct Class_000A0870 {
    void *vptr;
};
struct Class_000A0880 {
    void *vptr;
};
struct Class_000A0880_b2 {
    void *vptr;
};
struct Class_000A08B8 {
    void *vptr;
};
struct Class_000A08B8_2 {
    void *vptr;
};
struct Class_000A08F0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_000A0900 {
    void *vptr;
};
struct Class_000A0910 {
    void *vptr;
    s32 unk4;
};
struct Class_000A1050 {
    void *vptr;
};
struct Class_000A11D0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A12E0 {
    void *vptr;
};
struct Class_000A1370 {
    void *vptr;
};
struct Class_000A1450 {
    void *vptr;
};
struct Class_000A1490 {
    void *vptr;
};
struct Class_000A1628 {
    void *vptr;
};
struct Class_000A1668 {
    void *vptr;
};
struct Class_000A17D0 {
    void *vptr;
};
struct Class_000A1800 {
    void *vptr;
};
struct Class_000A1818 {
    void *vptr;
};
struct Class_000A1968 {
    void *vptr;
};
struct Class_000A1998 {
    void *vptr;
};
struct Class_000A19C0 {
    void *vptr;
};
struct Class_000A1B18 {
    void *vptr;
};
struct Class_000A1B58 {
    void *vptr;
    s32 unk4;
};
struct Class_000A1B90 {
    void *vptr;
};
struct Class_000A1C40 {
    void *vptr;
};
struct Class_000A1E50 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
};
struct Class_000A1EF8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x30];
    s32 unk44;
};
struct Class_000A1F08 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A1F18 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_000A1F60_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000A1F70 {
    void *vptr;
};
struct Class_000A1F80 {
    void *vptr;
};
struct Class_000A1F80_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_000A1F90 {
    void *vptr;
};
struct Class_000A2000 {
    void *vptr;
};
struct Class_000A2030 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2078 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2088 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A20A8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A20B8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 unk18;
    u8 pad1A[0x2];
    s32 unk1C;
    s16 unk20;
    u8 pad22[0x2];
    s32 unk24;
};
struct Class_000A20D0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A20E0 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A20F8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2120 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2130 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_000A2150 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2160 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A21A8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A21B8 {
    void *vptr;
    s8 unk4;
    u8 pad5[0x3];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x8];
    s32 unk20;
};
struct Class_000A21F8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2208 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_000A2260 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2270 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A2290 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A22A0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A22C0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A22D0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A2328 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2338 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s16 unk18;
    u8 pad1A[0x2];
    s32 unk1C;
};
struct Class_000A2360 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2370 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A23D0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2480 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2490 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_000A24B0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A24C0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A24E0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A24F0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
struct Class_000A2518 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A25E8 {
    void *vptr;
};
struct Class_000A26A0 {
    void *vptr;
};
struct Class_000A26A0_2 {
    void *vptr;
};
struct Class_000A26A0_3 {
    void *vptr;
};
struct Class_000A2720 {
    void *vptr;
};
struct Class_000A2720_2 {
    void *vptr;
};
struct Class_000A27F0 {
    void *vptr;
};
struct Class_000A2868 {
    void *vptr;
};
struct Class_000A2920 {
    void *vptr;
};
struct Class_000A2930 {
    void *vptr;
    s32 unk4;
};
struct Class_000A2948 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2968 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000A2988 {
    void *vptr;
};
struct Class_000A2998 {
    void *vptr;
    s32 unk4;
};
struct Class_000A29A8 {
    void *vptr;
};
struct Class_000A29C8 {
    void *vptr;
    s32 unk4;
};
struct Class_000A29D8 {
    void *vptr;
};
struct Class_000A29F8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2A08 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A2A30 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2A40 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0xC];
    s32 unk24;
};
struct Class_000A2A68 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2A78 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A2AA0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2AA0_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000A2AB0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000A2AB0_2 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
struct Class_000B2AB8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
    s32 unk2C;
};
struct Class_000B2AF8_v330 {
    void *vptr;
};
struct Class_000B2B20 {
    void *vptr;
};
struct Class_000B2B30 {
    void *vptr;
};
struct Class_000B2FE0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s8 unk14;
    s8 unk15;
};
struct Class_000B4C30 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000B4C60 {
    void *vptr;
};
struct Class_000B5BC0 {
    void *vptr;
};
struct Class_000B6100 {
    void *vptr;
};
struct Class_000B63D8 {
    void *vptr;
};
struct Class_000B6988 {
    void *vptr;
};
struct Class_000B8A88 {
    void *vptr;
};
struct Class_000B8B20 {
    void *vptr;
};
struct Class_000B8FC8 {
    void *vptr;
};
struct Class_000B9060 {
    void *vptr;
};
struct Class_000B90A0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000B9340 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000B9378 {
    void *vptr;
};
struct Class_000B93C0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000B9700 {
    void *vptr;
};
struct Class_000B9740 {
    void *vptr;
};
struct Class_000B9780 {
    void *vptr;
};
struct Class_000BA080 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000BAC08 {
    void *vptr;
};
struct Class_000BB2F8 {
    void *vptr;
};
struct Ext_music_common_7DBFD08B {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct MessageDialog {
    void *vptr;
};
struct PhHandler {
    void *vptr;
};
struct PhSRender {
    void *vptr;
};
#endif

extern s32 D_000919F4;
extern s32 D_00091A14;
extern s32 D_00091A50;
extern M2C_UNK D_00092948;
extern s32 D_00092A38;
extern s32 D_00092A50;
extern s32 D_00092EE8;
extern s32 D_000936E8;
extern M2C_UNK D_00093748;
extern s32 D_00094528;
extern s32 D_00094538;
extern s32 D_00094B18;
extern M2C_UNK D_00094B68;
extern s32 D_00094CC0;
extern s32 D_00094D20;
extern s32 D_00094DD0;
extern M2C_UNK D_00094E20;
extern M2C_UNK D_00096D80;
extern M2C_UNK D_00096DF8;
extern M2C_UNK D_00096E38;
extern M2C_UNK D_00096E98;
extern s32 D_00096F10;
extern M2C_UNK D_00096FA8;
extern M2C_UNK D_00097010;
extern M2C_UNK D_000972E8;
extern M2C_UNK D_000975D8;
extern M2C_UNK D_00097638;
extern M2C_UNK D_00097AA8;
extern M2C_UNK D_00097B20;
extern M2C_UNK D_00097B40;
extern M2C_UNK D_00097B88;
extern M2C_UNK D_00097B98;
extern M2C_UNK D_00097BB8;
extern M2C_UNK D_00097BD0;
extern M2C_UNK D_00097C88;
extern M2C_UNK D_00097C98;
extern s32 D_00097CA8;
extern s32 D_00097CB8;
extern M2C_UNK D_00097CF0;
extern M2C_UNK D_00097D00;
extern M2C_UNK D_00097D10;
extern M2C_UNK D_00097D30;
extern M2C_UNK D_00097D48;
extern M2C_UNK D_00097D70;
extern M2C_UNK D_00097D98;
extern M2C_UNK D_00097DB8;
extern M2C_UNK D_00097DC8;
extern M2C_UNK D_00097DC8_v271;
extern M2C_UNK D_00097DD8;
extern M2C_UNK D_00097E20;
extern s32 D_00097E48;
extern s32 D_00097E58;
extern M2C_UNK D_00097EA0;
extern M2C_UNK D_00097EB0;
extern s32 D_00097EC0;
extern M2C_UNK D_00097ED0;
extern M2C_UNK D_00097EE0;
extern M2C_UNK D_00097EF0;
extern M2C_UNK D_00097F00;
extern M2C_UNK D_00097F10;
extern M2C_UNK D_00097F20;
extern M2C_UNK D_00097F78;
extern M2C_UNK D_00097F88;
extern M2C_UNK D_00097FA0;
extern s32 D_00097FB0;
extern s32 D_00097FC0;
extern M2C_UNK D_00098068;
extern M2C_UNK D_00098178;
extern M2C_UNK D_00098188;
extern M2C_UNK D_00098198;
extern M2C_UNK D_000984C8;
extern s32 D_00098578;
extern s32 D_00098590;
extern s32 D_00098B90;
extern M2C_UNK D_00098C44;
extern s32 D_00098D20;
extern s32 D_00098D40;
extern M2C_UNK D_00098D90;
extern u8 D_00098E00;
extern u8 D_00098E01;
extern u8 D_00098E02;
extern u8 D_00098E03;
extern u8 D_00098E04;
extern s32 D_00098E08;
extern s32 D_00098E0C;
extern s32 D_00098E10;
extern s32 D_00098E18;
extern s32 D_00098E1C;
extern s32 D_00098E20;
extern s32 D_00098E24;
extern s32 D_00098E28;
extern M2C_UNK D_00098F70;
extern M2C_UNK D_00098FA0;
extern M2C_UNK D_00099090;
extern M2C_UNK D_000990A8;
extern M2C_UNK D_000990BC;
extern s32 D_000990D4;
extern s32 D_000990D8;
extern M2C_UNK D_000990DC;
extern M2C_UNK D_00099100;
extern M2C_UNK D_00099190;
extern M2C_UNK D_00099220;
extern M2C_UNK D_00099DB0;
extern s32 D_00099F64;
extern s8 D_0009A103;
extern s32 D_0009A110;
extern s32 D_0009A114;
extern struct Unk_func_0001EAD8_0 *D_0009A130;
extern s32 D_0009A160;
extern s32 D_0009A164;
extern s32 D_0009A27C;
extern s32 D_0009A280;
extern M2C_UNK D_0009A4B0;
extern s32 D_0009A670;
extern M2C_UNK D_0009A684;
extern M2C_UNK D_0009A68C;
extern u8 D_0009A694;
extern s32 D_0009A778;
extern s32 D_0009A790;
extern M2C_UNK D_0009B208;
extern M2C_UNK D_0009B308;
extern M2C_UNK D_0009B510;
extern M2C_UNK D_0009B818;
extern M2C_UNK D_0009B878;
extern M2C_UNK D_0009B888;
extern M2C_UNK D_0009B9E0;
extern M2C_UNK D_0009BA28;
extern M2C_UNK D_0009BBB8;
extern M2C_UNK D_0009BBD8;
extern M2C_UNK D_0009BC50;
extern M2C_UNK D_0009BC68;
extern M2C_UNK D_0009BCC8;
extern M2C_UNK D_0009BD28;
extern M2C_UNK D_0009C068;
extern M2C_UNK D_0009C078;
extern s32 D_0009C098;
extern M2C_UNK D_0009C0B8;
extern s32 D_0009C130;
extern M2C_UNK D_0009C140;
extern M2C_UNK D_0009C278;
extern M2C_UNK D_0009C3E0;
extern M2C_UNK D_0009D018;
extern M2C_UNK D_0009D090;
extern M2C_UNK D_0009D0E0;
extern M2C_UNK D_0009D550;
extern M2C_UNK D_0009D960;
extern M2C_UNK D_0009D9E8;
extern M2C_UNK D_0009DB80;
extern M2C_UNK D_0009DE10;
extern M2C_UNK D_0009DE38;
extern s32 D_0009DE48;
extern M2C_UNK D_0009DE60;
extern M2C_UNK D_0009DE70;
extern M2C_UNK D_0009DEF8;
extern M2C_UNK D_0009DF58;
extern M2C_UNK D_0009DFA8;
extern M2C_UNK D_0009E098;
extern M2C_UNK D_0009E218;
extern M2C_UNK D_0009E470;
extern M2C_UNK D_0009E488;
extern M2C_UNK D_0009E528;
extern M2C_UNK D_0009E538;
extern M2C_UNK D_0009E558;
extern M2C_UNK D_0009E588;
extern s32 D_0009E5B8;
extern M2C_UNK D_0009E5E8;
extern M2C_UNK D_0009E628;
extern M2C_UNK D_0009E638;
extern M2C_UNK D_0009E648;
extern M2C_UNK D_0009E678;
extern M2C_UNK D_0009EAD0;
extern M2C_UNK D_0009EC60;
extern M2C_UNK D_0009EC98;
extern M2C_UNK D_0009ECA8;
extern M2C_UNK D_0009EDA0;
extern M2C_UNK D_0009EDE0;
extern M2C_UNK D_0009EDF8;
extern M2C_UNK D_0009EE10;
extern M2C_UNK D_0009F0E8;
extern M2C_UNK D_0009F108;
extern M2C_UNK D_0009F580;
extern M2C_UNK D_000A0220;
extern M2C_UNK D_000A0298;
extern M2C_UNK D_000A0310;
extern M2C_UNK D_000A0388;
extern M2C_UNK D_000A03C8;
extern M2C_UNK D_000A0460;
extern u8 D_000A0474;
extern u8 D_000A0475;
extern u8 D_000A0476;
extern u8 D_000A0477;
extern u8 D_000A0478;
extern s32 D_000A047C;
extern s32 D_000A0480;
extern s32 D_000A0484;
extern s32 D_000A048C;
extern s32 D_000A0490;
extern s32 D_000A0494;
extern s32 D_000A0498;
extern s32 D_000A049C;
extern M2C_UNK D_000A04C8;
extern M2C_UNK D_000A04F0;
extern void *D_000A05B4;
extern s32 D_000A05B8;
extern s32 D_000A05C8;
extern s8 D_000A0763;
extern s32 D_000A0774;
extern M2C_UNK D_000A0810;
extern M2C_UNK D_000A0870;
extern M2C_UNK D_000A0880;
extern s32 D_000A08B8;
extern s32 D_000A08DC;
extern M2C_UNK D_000A08F0;
extern M2C_UNK D_000A0900;
extern M2C_UNK D_000A0910;
extern M2C_UNK D_000A1210;
extern M2C_UNK D_000A1270;
extern M2C_UNK D_000A1358;
extern M2C_UNK D_000A1370;
extern M2C_UNK D_000A1490;
extern M2C_UNK D_000A1668;
extern s32 D_000A17B4;
extern M2C_UNK D_000A1800;
extern M2C_UNK D_000A1998;
extern s32 D_000A1AF4;
extern M2C_UNK D_000A1B08;
extern M2C_UNK D_000A1B10;
extern u8 D_000A1B18_v271;
extern M2C_UNK D_000A1B58;
extern M2C_UNK D_000A1C40;
extern M2C_UNK D_000A1E50;
extern M2C_UNK D_000A1E88;
extern M2C_UNK D_000A1EF8;
extern M2C_UNK D_000A1F08;
extern M2C_UNK D_000A1F18;
extern s32 D_000A1F60;
extern M2C_UNK D_000A1F70;
extern M2C_UNK D_000A1F80;
extern M2C_UNK D_000A1F90;
extern M2C_UNK D_000A1FB8;
extern M2C_UNK D_000A1FC8;
extern s32 D_000A2030;
extern s32 D_000A2040;
extern M2C_UNK D_000A2078;
extern M2C_UNK D_000A2088;
extern M2C_UNK D_000A2098;
extern s32 D_000A20A8;
extern M2C_UNK D_000A20B8;
extern M2C_UNK D_000A20D0;
extern M2C_UNK D_000A20E0;
extern s32 D_000A20F8;
extern s32 D_000A2120;
extern s32 D_000A2130;
extern M2C_UNK D_000A2140;
extern s32 D_000A2150;
extern M2C_UNK D_000A2160;
extern M2C_UNK D_000A2180;
extern M2C_UNK D_000A2190;
extern s32 D_000A21A8;
extern s32 D_000A21B8;
extern s32 D_000A21D0;
extern s32 D_000A21E0;
extern M2C_UNK D_000A21F8;
extern M2C_UNK D_000A2208;
extern M2C_UNK D_000A2230;
extern M2C_UNK D_000A2240;
extern M2C_UNK D_000A2250;
extern s32 D_000A2260;
extern M2C_UNK D_000A2270;
extern M2C_UNK D_000A2280;
extern s32 D_000A2290;
extern M2C_UNK D_000A22A0;
extern M2C_UNK D_000A22B0;
extern s32 D_000A22C0;
extern M2C_UNK D_000A22D0;
extern M2C_UNK D_000A22F8;
extern M2C_UNK D_000A2308;
extern s32 D_000A2328;
extern s32 D_000A2338;
extern M2C_UNK D_000A2350;
extern s32 D_000A2360;
extern s32 D_000A2370;
extern M2C_UNK D_000A2388;
extern M2C_UNK D_000A2398;
extern M2C_UNK D_000A23E0;
extern M2C_UNK D_000A2450;
extern M2C_UNK D_000A2460;
extern M2C_UNK D_000A2470;
extern s32 D_000A2480;
extern M2C_UNK D_000A2490;
extern M2C_UNK D_000A24A0;
extern s32 D_000A24B0;
extern M2C_UNK D_000A24C0;
extern M2C_UNK D_000A24D0;
extern s32 D_000A24E0;
extern M2C_UNK D_000A24F0;
extern M2C_UNK D_000A2930;
extern M2C_UNK D_000A2948;
extern M2C_UNK D_000A2968;
extern M2C_UNK D_000A2988;
extern M2C_UNK D_000A2998;
extern M2C_UNK D_000A29A8;
extern M2C_UNK D_000A29C8;
extern M2C_UNK D_000A29D8;
extern M2C_UNK D_000A29F8;
extern M2C_UNK D_000A2A08;
extern M2C_UNK D_000A2A30;
extern M2C_UNK D_000A2A40;
extern M2C_UNK D_000A2A68;
extern M2C_UNK D_000A2A78;
extern M2C_UNK D_000A2AA0;
extern M2C_UNK D_000A2AB0;
extern M2C_UNK D_000A2F10;
extern s32 D_000A2FA4;
extern s32 D_000A3254;
extern u8 D_000A3484;
extern u8 D_000A3485;
extern u8 D_000A3486;
extern u8 D_000A3487;
extern u8 D_000A3488;
extern s32 D_000A348C;
extern s32 D_000A3490;
extern s32 D_000A3494;
extern s32 D_000A349C;
extern s32 D_000A34A0;
extern s32 D_000A34A4;
extern s32 D_000A34A8;
extern s32 D_000A34AC;
extern struct D_000A3690_s D_000A3690;
extern s32 D_000A37A4;
extern s32 D_000A37A8;
extern u32 D_000A3D58;
extern u8 D_000A3F40;
extern u8 D_000A3F41;
extern u8 D_000A3F42;
extern u8 D_000A3F43;
extern u8 D_000A3F44;
extern s32 D_000A3F48;
extern s32 D_000A3F4C;
extern s32 D_000A3F50;
extern s32 D_000A3F58;
extern s32 D_000A3F5C;
extern s32 D_000A3F60;
extern s32 D_000A3F64;
extern s32 D_000A3F68;
extern u8 D_000A3F6C;
extern u8 D_000A3F6D;
extern u8 D_000A3F6E;
extern u8 D_000A3F6F;
extern u8 D_000A3F70;
extern s32 D_000A3F74;
extern s32 D_000A3F78;
extern s32 D_000A3F7C;
extern s32 D_000A3F84;
extern s32 D_000A3F88;
extern s32 D_000A3F8C;
extern s32 D_000A3F90;
extern s32 D_000A3F94;
extern u8 D_000A3F98;
extern u8 D_000A3F99;
extern u8 D_000A3F9A;
extern u8 D_000A3F9B;
extern u8 D_000A3F9C;
extern s32 D_000A3FA0;
extern s32 D_000A3FA4;
extern s32 D_000A3FA8;
extern s32 D_000A3FB0;
extern s32 D_000A3FB4;
extern s32 D_000A3FB8;
extern s32 D_000A3FBC;
extern s32 D_000A3FC0;
extern u8 D_000A3FC4;
extern u8 D_000A3FC5;
extern u8 D_000A3FC6;
extern u8 D_000A3FC7;
extern u8 D_000A3FC8;
extern s32 D_000A3FCC;
extern s32 D_000A3FD0;
extern s32 D_000A3FD4;
extern s32 D_000A3FDC;
extern s32 D_000A3FE0;
extern s32 D_000A3FE4;
extern s32 D_000A3FE8;
extern s32 D_000A3FEC;
extern void **D_000A405C;
extern void *D_000A4064;
extern struct Unk_D_000A4074 *D_000A4074;
extern s32 D_000A4078;
extern s8 D_000A4223;
extern s32 D_000A422C;
extern s32 D_000A4234;
extern struct Unk_D_000A4238 *D_000A4238;
extern struct Unk_D_000A423C *D_000A423C;
extern s32 D_000A424C;
extern void *D_000A4250;
extern void *D_000A4274;
extern s32 D_000A4280;
extern s32 D_000A4284;
extern s32 D_000A43A4;
extern s32 D_000A43C4;
extern s32 D_000A43C8;
extern s32 D_000A43CC;
extern s32 D_000A43D0;
extern s32 D_000A43D4;
extern s32 D_000A43DC;
extern s32 D_000A43E0;
extern s32 D_000A43E4;
extern s32 D_000A43E8;
extern s32 D_000A43EC;
extern s8 D_000A43F2;
extern s32 D_000A4404;
extern s32 D_000A4408;
extern M2C_UNK D_000A44A0;
extern s32 D_000A44CC;
extern M2C_UNK D_000A44E4;
extern M2C_UNK D_000A44EC;
extern u8 D_000A44F4;
extern M2C_UNK D_000A4504;
extern u32 D_000A450C;
extern u32 D_000A4510;
extern u32 D_000A4514;
extern s32 D_000A4518;
extern s32 D_000A451C;
extern s32 D_000A4520;
extern s32 D_000A4524;
extern s32 D_000A4528;
extern struct D_000A4558_s D_000A4558;
extern s32 D_000A505C;
extern s32 D_000A5060;
extern s32 D_000A5064;
extern s32 D_000A5068;
extern M2C_UNK D_000A506C;
extern M2C_UNK D_000A5070;
extern M2C_UNK D_000A5074;
extern u8 D_000A5078;
extern s32 D_000A5190;
extern u8 D_000A51A0;
extern M2C_UNK D_000A51D4;
extern s32 D_000A51F0;
extern M2C_UNK D_000A5220;
extern struct Unk_D_000A5248 *D_000A5248;
extern struct D_000A524C_s D_000A524C;
extern s32 D_000A527C;
extern s32 D_000A52B8;
extern s32 D_000A52BC;
extern s32 D_000A52C0;
extern s32 D_000A52C4;
extern struct D_000A5300_s D_000A5300;
extern s32 D_000A5400;
extern struct D_000A54A0_s D_000A54A0;
extern s32 D_000A55FC;
extern M2C_UNK D_000A5628;
extern s32 D_000A562C;
extern M2C_UNK D_000A5640;
extern M2C_UNK D_000A5648;
extern u8 D_000A5650;
extern M2C_UNK D_000A5658;
extern s32 D_000A565C;
extern M2C_UNK D_000A5670;
extern M2C_UNK D_000A5678;
extern u8 D_000A5680;
extern s32 D_000A568C;
extern M2C_UNK D_000A56A0;
extern M2C_UNK D_000A56A8;
extern u8 D_000A56B0;
extern s32 D_000A56BC;
extern M2C_UNK D_000A56D0;
extern M2C_UNK D_000A56D8;
extern u8 D_000A56E0;
extern M2C_UNK D_000A56E8;
extern M2C_UNK D_000AF6C8;
extern M2C_UNK D_000AF6E8;
extern M2C_UNK D_000B2AF8_v330;
extern M2C_UNK D_000B2AF8_v340;
extern M2C_UNK D_000B2E88;
extern M2C_UNK D_000B2FE0;
extern M2C_UNK D_000B3320;
extern s32 D_000B3340;
extern M2C_UNK D_000B4C30;
extern s32 D_000B4C60;
extern M2C_UNK D_000B5F28;
extern M2C_UNK D_000B60D0;
extern M2C_UNK D_000B63D8;
extern M2C_UNK D_000B64D0;
extern M2C_UNK D_000B8B20;
extern M2C_UNK D_000B8FC8;
extern M2C_UNK D_000B9060;
extern M2C_UNK D_000B9378;
extern M2C_UNK D_000B9740;
extern M2C_UNK D_000B9768;
extern M2C_UNK D_000B9780;
extern M2C_UNK D_000BA070;
extern M2C_UNK D_000BA0D0;
extern s32 D_000BC2B8;
extern s32 D_000BC5F8;
extern s32 D_000BC81C;
extern s32 D_000BC820;
extern s32 D_000BD4AC;
extern s32 D_000BD58C;
extern s32 D_000BD654;
extern s32 D_000BD658;
extern s32 D_000BD788;
extern u8 D_000BD79C;
extern M2C_UNK D_000BD7A4;
extern s32 D_000BE09C;
extern s32 D_000BE580;
extern s32 D_000BE584;
extern u8 D_000BE588;
extern s32 D_000BE58C;
extern s32 D_000BE92C;
extern M2C_UNK D_000BF4F8;
extern s32 D_000C0AB0;
extern M2C_UNK func_00001A64;
extern M2C_UNK func_00002770;
extern M2C_UNK func_00002794;
extern M2C_UNK func_00002B30;
extern M2C_UNK func_00029F44;
extern M2C_UNK func_00072530;

M2C_UNK InputDevice_PspPad_Unlock(...);
M2C_UNK Job_Cancel2(M2C_UNK, s32);
s32 Job_isCanceled(...);
void _ZN14Class_00091A50D0Ev(s32 **arg0);
void _ZN14Class_00091A50D1Ev(M2C_UNK **arg0);
void _ZN14Class_00091A50D2Ev(M2C_UNK **arg0);
void _ZN14Class_00092948C1Ev(void *arg0);
void _ZN14Class_00092948C2Ev(void *arg0);
M2C_UNK _ZN14Class_00092948D2Ev(void *self);
void _ZN14Class_00093600D0Ev(M2C_UNK **arg0);
void _ZN14Class_00093600D1Ev(M2C_UNK **arg0);
void _ZN14Class_00093600D2Ev(M2C_UNK **arg0);
void _ZN14Class_000936E8D0Ev(s32 **arg0);
void _ZN14Class_000936E8D1Ev(void *arg0);
void _ZN14Class_000936E8D2Ev(void *arg0);
void _ZN14Class_00093748D0Ev(M2C_UNK **arg0);
void _ZN14Class_00094528C1EPv(struct Unk_func_000529BC_0 *arg0, void *arg1);
void _ZN14Class_00094528C2EPv(struct Unk_func_00052978_0 *arg0, void *arg1);
void _ZN14Class_00094528D0Ev(struct Unk_func_00052A50_0 *arg0);
void _ZN14Class_00094528D1Ev(struct Unk_func_00052A28_0 *arg0);
void _ZN14Class_00094528D2Ev(struct Unk_func_00052A00_0 *arg0);
void _ZN14Class_00094538D0Ev(struct Unk_func_00053598_0 *arg0);
void _ZN14Class_00094538D1Ev(struct Unk_func_00053570_0 *arg0);
void _ZN14Class_00094538D2Ev(struct Unk_func_00053548_0 *arg0);
void _ZN14Class_00094B18D0Ev(s32 **arg0);
void _ZN14Class_00094B18D1Ev(s32 **arg0);
void _ZN14Class_00094B18D2Ev(s32 **arg0);
void _ZN14Class_00094CC0D0Ev(M2C_UNK **arg0);
void _ZN14Class_00094CC0D1Ev(M2C_UNK **arg0);
void _ZN14Class_00094CC0D2Ev(M2C_UNK **arg0);
void _ZN14Class_00094D20D0Ev(s32 **arg0);
void _ZN14Class_00094D20D1Ev(s32 **arg0);
s32 _ZN14Class_00094D20D2Ev(s32);
void _ZN14Class_00094DD0D0Ev(s32 **arg0);
void _ZN14Class_00094DD0D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_00094DD0D2Ev(s32);
void _ZN14Class_00094E20C1Ev(void *arg0);
void _ZN14Class_00094E20C2Ev(void *arg0);
s32 _ZN14Class_00094E50C2Ev(void);
M2C_UNK _ZN14Class_00094E50D2Ev(void *self);
void _ZN14Class_00096D80D0Ev(void *arg0);
void _ZN14Class_00096D80D1Ev(void *arg0);
void _ZN14Class_00096D80D2Ev(void *arg0);
void _ZN14Class_00096DF8D0Ev(void *arg0);
void _ZN14Class_00096DF8D1Ev(void *arg0);
void _ZN14Class_00096DF8D2Ev(void *arg0);
void _ZN14Class_00096E38D0Ev(struct Unk_func_00003A80_0 *arg0);
void _ZN14Class_00096E38D1Ev(struct Unk_func_00003A34_0 *arg0);
s32 _ZN14Class_00096E98C2Ev(void);
void _ZN14Class_00096E98D0Ev(M2C_UNK **arg0);
void _ZN14Class_00096E98D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_00096E98D2Ev(s32);
void _ZN14Class_00096F10D0Ev(s32 **arg0);
void _ZN14Class_00096F10D1Ev(s32 **arg0);
void _ZN14Class_00096F10D2Ev(s32 **arg0);
void _ZN14Class_00096FA8D0Ev(M2C_UNK **arg0);
void _ZN14Class_00096FA8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00096FA8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097010D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097010D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097010D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097450D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097450D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097450D2Ev(M2C_UNK **arg0);
void _ZN14Class_000975D8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000975D8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000975D8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097638D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097638D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097638D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097AA8D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097AA8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097AA8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097B40C1Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097B40C1Ev(void *arg0);
void _ZN14Class_00097B40C2Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097B88C1Eii(struct Unk_func_000918F8_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097B88C1Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00097B88C1Ev(void *arg0);
void _ZN14Class_00097B88C2Eii(struct Unk_func_000918E0_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097B88C2Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00097B88D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097B88D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097B88D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097B98C1Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00097B98C1Ev(void *arg0);
void _ZN14Class_00097B98C2Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00097B98C2Ev(void *arg0);
void _ZN14Class_00097BB8C1Eiii(struct Unk_func_00083CA4_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00097BB8C2Eiii(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_00097BD0C1Eii(struct Unk_func_000918F8_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097BD0C1Ev(void *arg0);
void _ZN14Class_00097BD0C2Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097CA8C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097CA8C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097CB8C1Ev(Unk_func_00087A18_0 *arg0);
void _ZN14Class_00097CB8C2Ev(Unk_func_00087A18_0 *arg0);
void _ZN14Class_00097CB8D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097CB8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097CB8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097CF0C1Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097CF0C2Eii(void *arg0, s32 arg1, s32 arg2);
M2C_UNK _ZN14Class_00097CF0D2Ev(void);
void _ZN14Class_00097D00C1Ei(void *arg0, s32 arg1);
void _ZN14Class_00097D00C2Ei(void *arg0, s32 arg1);
M2C_UNK _ZN14Class_00097D00D2Ev(void);
void _ZN14Class_00097D30C2Ev(void *arg0);
void _ZN14Class_00097D48C1Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097D48C2Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097D70C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097D70C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097D98C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097D98C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
M2C_UNK _ZN14Class_00097DA8D2Ev(void *self);
void _ZN14Class_00097DC8C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097DC8C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097DD8C1Ev(M2C_UNK **arg0);
void _ZN14Class_00097DD8C2Ev(M2C_UNK **arg0);
void _ZN14Class_00097DF8C1Ev(M2C_UNK **arg0);
void _ZN14Class_00097DF8C2Ev(M2C_UNK **arg0);
void _ZN14Class_00097DF8D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097DF8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097DF8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097E08D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097E08D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097E08D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097E20C1Eii(struct Unk_func_00087424_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097E20C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097E20D2Ev(M2C_UNK **arg0);
s32 _ZN14Class_00097E30D1Ev(s32, s32);
void _ZN14Class_00097E48C1Ev(s32 **arg0, s32 arg1, s32 arg2);
s32 _ZN14Class_00097E48C2Ev(void);
void _ZN14Class_00097E48D0Ev(s32 **arg0);
void _ZN14Class_00097E48D1Ev(s32 **arg0);
s32 _ZN14Class_00097E48D2Ev(s32);
void _ZN14Class_00097E58D0Ev(s32 **arg0);
void _ZN14Class_00097E58D1Ev(s32 **arg0);
s32 _ZN14Class_00097E58D2Ev(s32);
void _ZN14Class_00097E80C1Ev(M2C_UNK **arg0);
void _ZN14Class_00097E80C2Ev(M2C_UNK **arg0);
void _ZN14Class_00097E80D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097E80D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097E80D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097E90D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097E90D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097E90D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097EB0C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097EB0C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097EC0C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097EC0D0Ev(s32 **arg0);
void _ZN14Class_00097EC0D1Ev(s32 **arg0);
void _ZN14Class_00097EE0C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097EE0C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097EF0C1Ev(M2C_UNK **arg0);
void _ZN14Class_00097F10C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097F10C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097F20C1Ev(M2C_UNK **arg0);
void _ZN14Class_00097F48C1Ev(M2C_UNK **arg0);
void _ZN14Class_00097F48C2Ev(M2C_UNK **arg0);
void _ZN14Class_00097F48D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097F48D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097F48D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097F58D0Ev(M2C_UNK **arg0);
void _ZN14Class_00097F58D1Ev(M2C_UNK **arg0);
void _ZN14Class_00097F58D2Ev(M2C_UNK **arg0);
void _ZN14Class_00097F78C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097F78C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097F88C1Ei(void *arg0, s32 arg1);
void _ZN14Class_00097F88C2Ei(void *arg0, s32 arg1);
void _ZN14Class_00097FB0C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097FB0C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00097FB0D0Ev(s32 **arg0);
void _ZN14Class_00097FB0D1Ev(s32 **arg0);
void _ZN14Class_00097FB0D2Ev(s32 **arg0);
void _ZN14Class_00097FC0C1Ev(M2C_UNK **arg0);
void _ZN14Class_00097FC0D0Ev(s32 **arg0);
void _ZN14Class_00097FC0D1Ev(s32 **arg0);
void _ZN14Class_00097FC0D2Ev(s32 **arg0);
void _ZN14Class_00098068D0Ev(M2C_UNK **arg0);
void _ZN14Class_00098068D1Ev(M2C_UNK **arg0);
void _ZN14Class_00098068D2Ev(M2C_UNK **arg0);
void _ZN14Class_00098078D0Ev(M2C_UNK **arg0);
void _ZN14Class_00098078D1Ev(M2C_UNK **arg0);
void _ZN14Class_00098078D2Ev(M2C_UNK **arg0);
void _ZN14Class_00098158D0Ev(M2C_UNK **arg0);
void _ZN14Class_00098158D1Ev(M2C_UNK **arg0);
void _ZN14Class_00098158D2Ev(M2C_UNK **arg0);
void _ZN14Class_00098168D0Ev(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00098168D1Ev(M2C_UNK **arg0);
void _ZN14Class_00098168D2Ev(M2C_UNK **arg0);
void _ZN14Class_00098188C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00098188C2Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_00098198C1Ev(void *arg0);
void _ZN14Class_000984C8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000984C8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000984C8D2Ev(M2C_UNK **arg0);
s32 _ZN14Class_00099190D2Ev(s32);
void _ZN14Class_0009A4B0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009A4B0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009A4B0D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009A500D0Ev(s32 **arg0);
void _ZN14Class_0009A500D1Ev(s32 **arg0);
void _ZN14Class_0009A500D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009ADC0D1Ev(s32 **arg0);
void _ZN14Class_0009ADC0D2Ev(s32 **arg0);
void _ZN14Class_0009B308C1Ev(struct Unk_func_0004DCD8_0 *arg0);
void _ZN14Class_0009B308C2Ev(struct Unk_func_0004DC9C_0 *arg0);
void _ZN14Class_0009B308D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009B308D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009B308D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009B368D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009B368D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009B368D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009B510D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009B510D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009B818D0Ev(struct Unk_func_00017300_0 *arg0);
void _ZN14Class_0009B818D1Ev(struct Unk_func_000172C0_0 *arg0);
void _ZN14Class_0009B818D2Ev(struct Unk_func_00017280_0 *arg0);
void _ZN14Class_0009B878D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009B878D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009B888D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009B888D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009BA28D2Ev(struct Unk_func_00053570_0 *arg0);
s32 _ZN14Class_0009BB48D2Ev(s32);
void _ZN14Class_0009BBB8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009BBB8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009BBB8D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009BC50C1Ev(struct Unk_func_0001AF98_0 *arg0);
void _ZN14Class_0009BC50D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009BC50D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009BC50D2Ev(M2C_UNK **arg0);
s32 _ZN14Class_0009BCC8C2Ev(void);
void _ZN14Class_0009BCC8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009BCC8D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_0009BCC8D2Ev(s32);
void _ZN14Class_0009C068D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009C068D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009C068D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009C078D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009C078D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009C078D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009C098D0Ev(s32 **arg0);
void _ZN14Class_0009C098D1Ev(s32 **arg0);
void _ZN14Class_0009C098D2Ev(s32 **arg0);
void _ZN14Class_0009C0B8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009C0B8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009C140D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009C140D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009C140D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009C278C1Ev(struct Unk_func_00025284_0 *arg0);
void _ZN14Class_0009C278C2Ev(struct Unk_func_00025270_0 *arg0);
void _ZN14Class_0009C278D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009C278D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009C278D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_0009C318D0Ev(s32);
M2C_UNK _ZN14Class_0009C318D1Ev(s32);
void _ZN14Class_0009D0E0C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009D0E0C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009D0E0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009D0E0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009D0E0D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009D108C1Ev(struct Unk_func_00063690_0 *arg0);
void _ZN14Class_0009D108C2Ev(struct Unk_func_00063658_0 *arg0);
void _ZN14Class_0009D108D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009D108D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009D108D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009D960C1Ev(void *arg0);
void _ZN14Class_0009D960C2Ev(void *arg0);
void _ZN14Class_0009D960D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009D960D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009D960D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009D9E8C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009D9E8C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009D9E8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009D9E8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009DB80C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009DB80C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009DB80D0Ev(struct Unk_func_000436A8_0 *arg0);
void _ZN14Class_0009DB80D1Ev(struct Unk_func_00043644_0 *arg0);
void _ZN14Class_0009DE70D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009DE70D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_0009DE70D2Ev(s32);
s32 _ZN14Class_0009DE88D2Ev(s32);
void _ZN14Class_0009DFA8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009DFA8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009DFA8D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E040C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E040C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E040D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E040D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E040D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E218C1Ev(struct Unk_func_00049EF8_0 *arg0);
s32 _ZN14Class_0009E218C2Ev(s32 arg0);
void _ZN14Class_0009E218D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E218D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_0009E218D2Ev(s32);
void _ZN14Class_0009E470C1Ev(struct Unk_func_0004A07C_0 *arg0);
void _ZN14Class_0009E470C2Ev(struct Unk_func_0004A044_0 *arg0);
void _ZN14Class_0009E470D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E470D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E470D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E528C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E528C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E528D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E528D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E528D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E538C1Ev(struct Unk_func_0004A07C_0 *arg0);
void _ZN14Class_0009E538C2Ev(struct Unk_func_0004A044_0 *arg0);
void _ZN14Class_0009E538D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E538D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E538D2Ev(M2C_UNK **arg0);
s32 _ZN14Class_0009E618D2Ev(s32);
void _ZN14Class_0009E628D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E628D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E628D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E638D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E638D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E638D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E648D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E648D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009E648D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009E678D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009E678D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EAD0C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EAD0C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009EAD0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009EAD0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EAD0D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_0009EAF0D0Ev(s32);
M2C_UNK _ZN14Class_0009EAF0D1Ev(s32);
M2C_UNK _ZN14Class_0009EB60D0Ev(s32);
M2C_UNK _ZN14Class_0009EB60D1Ev(s32);
void _ZN14Class_0009EC98D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009EC98D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EC98D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_0009ECB8D0Ev(s32);
M2C_UNK _ZN14Class_0009ECB8D1Ev(s32);
void _ZN14Class_0009EDA0C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDA0C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDA0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDA0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDA0D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDE0C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDE0C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDE0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDE0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDE0D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDF8C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDF8C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDF8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDF8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EDF8D2Ev(M2C_UNK **arg0);
void _ZN14Class_0009EE10C1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EE10C2Ev(M2C_UNK **arg0);
void _ZN14Class_0009EE10D0Ev(M2C_UNK **arg0);
void _ZN14Class_0009EE10D1Ev(M2C_UNK **arg0);
void _ZN14Class_0009EE10D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_0009EF70D0Ev(s32);
M2C_UNK _ZN14Class_0009EF70D1Ev(s32);
void _ZN14Class_000A0220D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A0220D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A0220D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A03C8C1Ev(struct Unk_func_00063690_0 *arg0);
void _ZN14Class_000A03C8C2Ev(struct Unk_func_00063658_0 *arg0);
void _ZN14Class_000A03C8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A03C8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A03C8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A0460D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A0460D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A0460D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A04C8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A04C8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A04C8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A04F0C1Ev(struct Unk_func_000655F0_0 *arg0);
void _ZN14Class_000A04F0C2Ev(struct Unk_func_000655D8_0 *arg0);
void _ZN14Class_000A04F0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A04F0D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_000A04F0D2Ev(void);
void _ZN14Class_000A0870D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A0870D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_000A08B8C2Ev(void);
void _ZN14Class_000A08B8D0Ev(s32 **arg0);
void _ZN14Class_000A08B8D1Ev(s32 **arg0);
s32 _ZN14Class_000A08B8D2Ev(s32);
void _ZN14Class_000A08F0C1Ev(struct Unk_func_0006AC48_0 *arg0);
void _ZN14Class_000A08F0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A08F0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A08F0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A0910C1Ev(struct Unk_func_0006ACF4_0 *arg0);
void _ZN14Class_000A0910C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A0910D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A0910D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A0910D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_000A12E0D0Ev(s32);
M2C_UNK _ZN14Class_000A12E0D1Ev(s32);
void _ZN14Class_000A1370C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1370C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1370D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1370D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1370D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1490C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1490C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1490D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1490D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1490D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1668C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1668C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1668D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1668D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1668D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1800C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1800C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1800D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1800D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1800D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_000A1818D0Ev(s32);
M2C_UNK _ZN14Class_000A1818D1Ev(s32);
void _ZN14Class_000A1998C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1998C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1998D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1998D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1998D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_000A19C0D0Ev(s32);
M2C_UNK _ZN14Class_000A19C0D1Ev(s32);
void _ZN14Class_000A1B58C1Ev(struct Unk_func_0007D870_0 *arg0);
void _ZN14Class_000A1B58C2Ev(struct Unk_func_0007D85C_0 *arg0);
void _ZN14Class_000A1B58D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1B58D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1B58D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_000A1B90D0Ev(s32);
M2C_UNK _ZN14Class_000A1B90D1Ev(s32);
void _ZN14Class_000A1C40D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1C40D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1C40D2Ev(M2C_UNK **arg0);
s32 _ZN14Class_000A1E50C2Ev(void);
void _ZN14Class_000A1E50D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1E50D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_000A1E50D2Ev(s32);
void _ZN14Class_000A1EF8C1Ei(struct Unk_func_00081DE4_0 *arg0, s32 arg1);
void _ZN14Class_000A1EF8C1Ev(struct Unk_func_00081DAC_0 *arg0);
void _ZN14Class_000A1EF8C2Ei(struct Unk_func_00081DC8_0 *arg0, s32 arg1);
void _ZN14Class_000A1EF8C2Ev(struct Unk_func_00081D90_0 *arg0);
void _ZN14Class_000A1EF8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1EF8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1EF8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F08C1Eii(struct Unk_func_000820CC_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A1F08C1Ev(struct Unk_func_0008209C_0 *arg0);
void _ZN14Class_000A1F08C2Eii(struct Unk_func_000820B4_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A1F08D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F08D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F08D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F18C1Eii(struct Unk_func_000824DC_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A1F18C1Ev(struct Unk_func_0008249C_0 *arg0);
void _ZN14Class_000A1F18C2Eii(struct Unk_func_000824BC_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A1F18D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F18D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F18D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F70D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F70D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F70D2Ev(struct Unk_func_00081DC8_0 *arg0, s32 arg1);
void _ZN14Class_000A1F80D0Ev(M2C_UNK **arg0);
s32 _ZN14Class_000A1F80D2Ev(s32);
void _ZN14Class_000A1F90C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F90C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F90D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F90D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A1F90D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_000A2000D0Ev(s32);
M2C_UNK _ZN14Class_000A2000D1Ev(s32);
void _ZN14Class_000A2030C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2030C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2030D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2030D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2030D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2078C1Eii(struct Unk_func_00086B64_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2078C2Eii(struct Unk_func_00086B4C_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2078D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2078D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2078D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2088C1Ei(struct Unk_func_00086A98_0 *arg0, s32 arg1);
void _ZN14Class_000A2088C2Ei(struct Unk_func_00086A54_0 *arg0, s32 arg1);
void _ZN14Class_000A2088D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2088D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2088D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A20A8C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A20A8C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A20A8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A20A8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A20A8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A20B8C1Ev(struct Unk_func_00086A54_0 *arg0);
void _ZN14Class_000A20B8C2Ev(struct Unk_func_00086A54_0 *arg0);
void _ZN14Class_000A20B8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A20B8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A20B8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A20D0C1Eii(struct Unk_func_0008743C_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A20D0C2Eii(struct Unk_func_00087424_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A20D0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A20D0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A20D0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A20E0C1Ei(struct Unk_func_00087394_0 *arg0, s8 arg1);
s32 _ZN14Class_000A20E0C2Ei(s32 cxxthis, s32 arg1);
void _ZN14Class_000A20E0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A20E0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A20E0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A20F8C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A20F8C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A20F8D0Ev(s32 **arg0);
void _ZN14Class_000A20F8D1Ev(s32 **arg0);
void _ZN14Class_000A20F8D2Ev(s32 **arg0);
void _ZN14Class_000A2120C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2120C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2120D0Ev(s32 **arg0);
void _ZN14Class_000A2120D1Ev(s32 **arg0);
s32 _ZN14Class_000A2120D2Ev(s32);
void _ZN14Class_000A2130C1Ev(struct Unk_func_00087A50_0 *arg0);
void _ZN14Class_000A2130C2Ev(struct Unk_func_00087A18_0 *arg0);
void _ZN14Class_000A2130D0Ev(s32 **arg0);
void _ZN14Class_000A2130D1Ev(s32 **arg0);
s32 _ZN14Class_000A2130D2Ev(s32);
void _ZN14Class_000A2150C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2150C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2150D0Ev(s32 **arg0);
void _ZN14Class_000A2150D1Ev(s32 **arg0);
void _ZN14Class_000A2150D2Ev(s32 **arg0);
void _ZN14Class_000A2160C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2160C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A21A8C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A21A8C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A21A8D0Ev(s32 **arg0);
void _ZN14Class_000A21A8D1Ev(s32 **arg0);
void _ZN14Class_000A21A8D2Ev(s32 **arg0);
void _ZN14Class_000A21B8D0Ev(s32 **arg0);
void _ZN14Class_000A21B8D1Ev(s32 **arg0);
void _ZN14Class_000A21B8D2Ev(s32 **arg0);
void _ZN14Class_000A21F8C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A21F8C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A21F8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A21F8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A21F8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2208D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2208D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2208D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2260C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2260C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2260D0Ev(s32 **arg0);
void _ZN14Class_000A2260D1Ev(s32 **arg0);
void _ZN14Class_000A2260D2Ev(s32 **arg0);
void _ZN14Class_000A2270C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2290C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2290C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2290D0Ev(s32 **arg0);
void _ZN14Class_000A2290D1Ev(s32 **arg0);
void _ZN14Class_000A2290D2Ev(s32 **arg0);
void _ZN14Class_000A22A0C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A22C0C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A22C0C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A22C0D0Ev(s32 **arg0);
void _ZN14Class_000A22C0D1Ev(s32 **arg0);
void _ZN14Class_000A22C0D2Ev(s32 **arg0);
void _ZN14Class_000A22D0C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2328C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2328C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2328D0Ev(s32 **arg0);
void _ZN14Class_000A2328D1Ev(s32 **arg0);
s32 _ZN14Class_000A2328D2Ev(s32);
void _ZN14Class_000A2338C1Ei(struct Unk_func_00089E6C_0 *arg0, s32 arg1);
void _ZN14Class_000A2338C2Ei(struct Unk_func_00086A54_0 *arg0, s32 arg1);
void _ZN14Class_000A2338D0Ev(s32 **arg0);
void _ZN14Class_000A2338D1Ev(s32 **arg0);
s32 _ZN14Class_000A2338D2Ev(s32);
void _ZN14Class_000A2360C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2360C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2360D0Ev(s32 **arg0);
void _ZN14Class_000A2360D1Ev(s32 **arg0);
void _ZN14Class_000A2360D2Ev(s32 **arg0);
void _ZN14Class_000A2370C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2370D0Ev(s32 **arg0);
void _ZN14Class_000A2370D1Ev(s32 **arg0);
void _ZN14Class_000A2370D2Ev(s32 **arg0);
void _ZN14Class_000A2480C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2480C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2480D0Ev(s32 **arg0);
void _ZN14Class_000A2480D1Ev(s32 **arg0);
void _ZN14Class_000A2480D2Ev(s32 **arg0);
void _ZN14Class_000A2490C1Ev(struct Unk_func_0008B390_0 *arg0);
void _ZN14Class_000A24B0C1Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A24B0C2Eii(s32 **arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A24B0D0Ev(s32 **arg0);
void _ZN14Class_000A24B0D1Ev(s32 **arg0);
void _ZN14Class_000A24B0D2Ev(s32 **arg0);
void _ZN14Class_000A24C0C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A24E0C1Ev(s32 **arg0, s32 arg1, s32 arg2);
s32 _ZN14Class_000A24E0C2Ev(void);
void _ZN14Class_000A24E0D0Ev(s32 **arg0);
void _ZN14Class_000A24E0D1Ev(s32 **arg0);
s32 _ZN14Class_000A24E0D2Ev(s32);
void _ZN14Class_000A24F0C1Ev(struct Unk_func_0008B944_0 *arg0);
void _ZN14Class_000A24F0C2Ev(struct Unk_func_0008B908_0 *arg0);
s32 _ZN14Class_000A24F0D2Ev(s32);
M2C_UNK _ZN14Class_000A25E8D0Ev(s32);
M2C_UNK _ZN14Class_000A25E8D1Ev(s32);
M2C_UNK _ZN14Class_000A26A0D0Ev(s32);
M2C_UNK _ZN14Class_000A26A0D1Ev(s32);
s32 _ZN14Class_000A2720D0Ev(s32, s32, s32);
s32 _ZN14Class_000A2720D1Ev(s32, s32, s32);
M2C_UNK _ZN14Class_000A27F0D0Ev(s32);
M2C_UNK _ZN14Class_000A27F0D1Ev(s32);
M2C_UNK _ZN14Class_000A2868D0Ev(s32);
M2C_UNK _ZN14Class_000A2868D1Ev(s32);
s32 _ZN14Class_000A2920D1Ev(s32);
void _ZN14Class_000A2930C1Ev(void *arg0);
void _ZN14Class_000A2930C2Ev(struct Unk_func_000915F8_0 *arg0);
void _ZN14Class_000A2948C1Ev(struct Unk_func_000918C8_0 *arg0);
void _ZN14Class_000A2948C2Eii(struct Unk_func_000918E0_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000A2968C1Eiii(struct Unk_func_00091B90_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_000A2968C1Ev(struct Unk_func_00091B58_0 *arg0);
void _ZN14Class_000A2968C2Eiii(struct Unk_func_00091B74_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_000A2968D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2968D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2968D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2988D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2988D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2998C1Ei(struct Unk_func_000924DC_0 *arg0, s32 arg1);
void _ZN14Class_000A2998C1Ev(struct Unk_func_000924B4_0 *arg0);
void _ZN14Class_000A2998C2Ei(struct Unk_func_000924C8_0 *arg0, s32 arg1);
void _ZN14Class_000A2998C2Ev(struct Unk_func_000924A0_0 *arg0);
void _ZN14Class_000A2998D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2998D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2998D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A29A8C1Ev(M2C_UNK **arg0);
void _ZN14Class_000A29A8C2Ev(M2C_UNK **arg0);
void _ZN14Class_000A29A8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A29A8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A29A8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A29C8C1Ei(struct Unk_func_000926C8_0 *arg0, s32 arg1);
void _ZN14Class_000A29C8C1Ev(struct Unk_func_000926A0_0 *arg0);
void _ZN14Class_000A29C8C2Ei(struct Unk_func_000926B4_0 *arg0, s32 arg1);
void _ZN14Class_000A29C8C2Ev(struct Unk_func_0009268C_0 *arg0);
void _ZN14Class_000A29C8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A29C8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A29C8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A29D8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A29D8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A29D8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A29F8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A29F8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A29F8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A08D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A08D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A08D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A30D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A30D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A30D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A40D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A40D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A40D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A68D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A68D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A68D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A78D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A78D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2A78D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2AA0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2AA0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2AA0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000A2AB0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000A2AB0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000A2AB0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B2AB8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B4C30C1Ev(void *arg0);
void _ZN14Class_000B4C30C2Ev(void *arg0);
void _ZN14Class_000B4C30D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B4C60D0Ev(s32 **arg0);
void _ZN14Class_000B4C60D1Ev(s32 **arg0);
void _ZN14Class_000B6988D0Ev(s32 **arg0);
void _ZN14Class_000B6988D1Ev(s32 **arg0);
void _ZN14Class_000B6988D2Ev(s32 **arg0);
void _ZN14Class_000B8FC8D0Ev(void *arg0);
void _ZN14Class_000B8FC8D1Ev(void *arg0);
void _ZN14Class_000B9060D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B9060D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_000B9340D0Ev(s32);
s32 _ZN14Class_000B9340D1Ev(s32);
void _ZN14Class_000B9378D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B9378D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B9740C1Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000B9740C2Eii(void *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000B9780C1Eij(void *arg0, s32 arg1, u32 arg2);
void _ZN14Class_000B9780C2Eij(void *arg0, s32 arg1, u32 arg2);
void _ZN14Class_000B9780D0Ev(void *arg0);
void _ZN14Class_000B9780D1Ev(void *arg0);
void _ZN14Class_000B9780D2Ev(void *arg0);
M2C_UNK _ZN14Class_000BAC08D0Ev(s32);
M2C_UNK _ZN14Class_000BAC08D1Ev(s32);
void _ZN16Class_000936E8_2D0Ev(s32 **arg0);
void _ZN16Class_000936E8_2D1Ev(void *arg0);
void _ZN16Class_000936E8_2D2Ev(void *arg0);
void _ZN16Class_00097CB8_2D0Ev(s32 **arg0);
void _ZN16Class_00097CB8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00097CB8_2D2Ev(s32 **arg0);
void _ZN16Class_0009B510_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0009D960_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0009D960_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0009D960_3D0Ev(M2C_UNK **arg0);
void _ZN16Class_0009D960_3D1Ev(M2C_UNK **arg0);
void _ZN16Class_0009D9E8_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0009D9E8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0009DB80_2D0Ev(struct Unk_func_000436A8_0 *arg0);
void _ZN16Class_0009DB80_2D1Ev(struct Unk_func_00043644_0 *arg0);
void _ZN16Class_0009DE10_2D0Ev(s32 **arg0);
void _ZN16Class_0009DE10_2D1Ev(s32 **arg0);
void _ZN16Class_0009DE10_2D2Ev(s32 **arg0);
void _ZN16Class_0009E538_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0009E538_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0009E538_2D2Ev(M2C_UNK **arg0);
s32 _ZN16Class_000A08B8_2C2Ev(void);
void _ZN16Class_000A08B8_2D0Ev(s32 **arg0);
void _ZN16Class_000A08B8_2D1Ev(s32 **arg0);
s32 _ZN16Class_000A08B8_2D2Ev(s32);
void _ZN16Class_000A1F60_2C1Eiii(struct Unk_func_000830F8_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN16Class_000A1F60_2C1Ev(struct Unk_func_000830C0_0 *arg0);
void _ZN16Class_000A1F60_2C2Eiii(struct Unk_func_000830DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN16Class_000A1F60_2D0Ev(s32 **arg0);
void _ZN16Class_000A1F60_2D1Ev(s32 **arg0);
void _ZN16Class_000A1F60_2D2Ev(M2C_UNK **arg0);
void _ZN16Class_000A1F80_2C1Eiii(struct Unk_func_00083CA4_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN16Class_000A1F80_2C2Eiii(struct Unk_func_00083C30_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK _ZN16Class_000A26A0_2D0Ev(s32);
M2C_UNK _ZN16Class_000A26A0_2D1Ev(s32);
M2C_UNK _ZN16Class_000A26A0_3D0Ev(s32);
M2C_UNK _ZN16Class_000A26A0_3D1Ev(s32);
M2C_UNK _ZN16Class_000A2720_2D0Ev(s32);
M2C_UNK _ZN16Class_000A2720_2D1Ev(s32);
void _ZN16Class_000A2AA0_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_000A2AA0_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_000A2AA0_2D2Ev(M2C_UNK **arg0);
void _ZN16Class_000A2AB0_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_000A2AB0_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_000A2AB0_2D2Ev(M2C_UNK **arg0);
void _ZN17Class_00091A50_b2C1Ev(s32 **arg0);
void _ZN17Class_00091A50_b2C2Ev(s32 **arg0);
void _ZN17Class_00091A50_b2D0Ev(s32 **arg0);
void _ZN17Class_00091A50_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_00091A50_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_00092EE8_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_00092EE8_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_00092EE8_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_00092EE8_b3D0Ev(s32 **arg0);
void _ZN17Class_00092EE8_b3D1Ev(M2C_UNK **arg0);
void _ZN17Class_00092EE8_b3D2Ev(M2C_UNK **arg0);
void _ZN17Class_00096D80_b2D0Ev(struct Unk_func_0005FF9C_0 *arg0);
void _ZN17Class_00096D80_b2D1Ev(struct Unk_func_0005FEE0_0 *arg0);
void _ZN17Class_00096D80_b2D2Ev(struct Unk_func_0005FE24_0 *arg0);
void _ZN17Class_00096DF8_b2D0Ev(struct Unk_func_00061248_0 *arg0);
void _ZN17Class_00096DF8_b2D1Ev(struct Unk_func_0006118C_0 *arg0);
void _ZN17Class_00096DF8_b2D2Ev(struct Unk_func_000610D0_0 *arg0);
void _ZN17Class_0009B308_b2C1Ev(struct Unk_func_0004DCD8_0 *arg0);
void _ZN17Class_0009B308_b2C2Ev(struct Unk_func_0004DC9C_0 *arg0);
void _ZN17Class_0009B308_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0009B308_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0009B308_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0009B368_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0009B368_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0009B368_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0009E098_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0009E098_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0009E098_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_0009E098_b3D0Ev(M2C_UNK **arg0);
void _ZN17Class_0009E098_b3D1Ev(M2C_UNK **arg0);
void _ZN17Class_0009E098_b3D2Ev(M2C_UNK **arg0);
void _ZN17Class_000A03C8_b2C1Ev(struct Unk_func_00063690_0 *arg0);
void _ZN17Class_000A03C8_b2C2Ev(struct Unk_func_00063658_0 *arg0);
void _ZN17Class_000A03C8_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_000A03C8_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_000A03C8_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_000A0880_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_000A0880_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_000A0880_b2D2Ev(M2C_UNK **arg0);
void _ZN19Class_00097DC8_v271D1Ev(struct Unk_func_00006DFC_0 *arg0);
s32 _ZN19Class_00097DC8_v271D2Ev(s32);
void _ZN20Class_00092EE8_b2_b2D0Ev(s32 **arg0);
void _ZN20Class_00092EE8_b2_b2D1Ev(M2C_UNK **arg0);
void _ZN20Class_00092EE8_b2_b2D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN3paf8PhWidgetD2Ev(void *self);
M2C_UNK func_00000000(...);
void func_00000168(s32 arg0);
void func_0000050C(void);
void func_000005A8(void);
s32 func_00000828(void);
s32 func_000008CC(void);
s32 func_00000958(s32);
void func_00000A18(s32 arg0);
void func_00000A28(void);
s32 func_00000AB8(void);
s32 func_00000AC0(void);
s32 func_00000B8C(void);
void func_00000F6C(s32 arg0, void *arg1);
void func_00000F88(s32 arg0, void *arg1);
void func_0000175C(void);
void func_0000190C(s32 arg0);
void func_00001A20(void);
void func_00001C50(void);
void func_00001CC8(void);
void func_00001D98(void);
void func_0000248C(s32 arg0);
void func_0000274C(void);
void func_00002940(s32 arg0);
void func_000029B8(s32 arg0, void *arg1);
void func_000029DC(s32 arg0);
void func_00002FB0(struct Unk_func_00002FB0_0 *arg0);
void func_00003168(void);
void func_00003178(void);
s32 func_00003260(s32 arg0);
s32 func_00003288(s32 arg0);
s32 func_000032B0(s32 arg0);
s32 func_000032E0(s32 arg0);
void func_00003308(void);
s32 func_00003414(s32);
void func_00003A34(struct Unk_func_00003A34_0 *arg0);
void func_00003A80(struct Unk_func_00003A80_0 *arg0);
void func_00003BD4(void);
void func_000042DC(void *arg0, s32 arg1);
s32 func_00004360(void);
s32 func_00004740(void);
void func_00005B6C(void);
void func_00006810(void);
void func_000068C8(void);
s32 func_00006C9C(s32);
void func_00006D98(struct Unk_func_00006D98_0 *arg0, s32 arg1, s32 arg2);
void func_00006DB0(struct Unk_func_00006DB0_0 *arg0, s32 arg1, s32 arg2);
s32 func_00006DC8(s32);
void func_00006DFC(struct Unk_func_00006DFC_0 *arg0);
void func_00006E74(struct Unk_func_00006E74_0 *arg0);
s32 *func_000077BC(s32 *arg0, s32 arg1, s32 arg2);
s32 func_00007948(s32);
void func_000079AC(void);
M2C_UNK func_00007A84(M2C_UNK, M2C_UNK);
void func_00007DD0(void);
void func_00008514(M2C_UNK **arg0);
void func_000089C4(void);
void func_000089E4(void);
void func_00008A7C(void);
s32 func_00008AF0(s32);
void func_00008B64(s32 arg0, s32 arg1);
void func_00008CE4(void **arg0);
M2C_UNK func_00008D04(...);
s32 func_00008F40(s32, s32, s32);
void func_000090DC(void);
void func_0000910C(void);
void func_0000913C(void);
s32 func_000092A8(s32);
s32 func_000092C8(void);
void func_000092D0(void);
void func_000092DC(s8 arg0);
void func_000092E8(s32 arg0);
void func_00009318(s32 arg0);
void func_00009348(void **arg0, void *arg1);
s32 func_00009430(s32);
void func_000094D0(M2C_UNK **arg0);
void func_00009520(M2C_UNK **arg0);
void func_00009570(M2C_UNK **arg0);
s32 func_00009684(s32);
void func_0000A030(M2C_UNK **arg0);
void func_0000A040(M2C_UNK **arg0);
s32 func_0000A068(void *arg0);
s32 func_0000A240(s32, s32);
s32 func_0000A3DC(s32, s32);
s32 func_0000A494(s32, s32);
void func_0000A4EC(s32 arg0);
void func_0000A60C(struct Unk_func_0000A60C_0 *arg0);
s32 func_0000A630(s32, s32);
s32 func_0000A8DC(s32 arg0);
s32 func_0000A904(s32 arg0);
s32 func_0000A92C(s32, s32, s32);
s32 func_0000AA60(s32, s32, s32);
s32 func_0000AA78(void);
s32 func_0000AB18(void);
void func_0000AB94(s32 arg0, s32 arg1, s32 arg2);
void func_0000AD5C(void);
void func_0000AD78(void);
void func_0000AE10(void);
void func_0000AE2C(void);
s32 func_0000B1A8(s32);
s32 func_0000B2D8(void);
s32 func_0000B330(void);
void func_0000B3B4(void);
s32 func_0000B3D8(void);
s32 func_0000B41C(void);
s32 func_0000B45C(void);
s32 func_0000B4A0(void);
void func_0000B858(s32 arg0, s32 arg1, s32 arg2);
void func_0000B8D8(s32 arg0);
void func_0000B98C(struct Unk_func_0000B98C_0 *arg0);
void func_0000C184(struct Unk_func_0000C184_0 *arg0);
s32 func_0000C1FC(s32, s32);
void func_0000C274(struct Unk_func_0000C274_0 *arg0);
s32 func_0000C450(s32, s32);
s32 func_0000C474(s32, s32, s32);
s32 func_0000C628(s32, s32);
s32 func_0000C6C4(s32, s32, s32);
s32 func_0000C878(s32, s32);
s32 func_0000CE14(s32, s32, s32);
s32 func_0000CFE4(s32);
void func_0000D148(void);
void func_0000D164(s32 arg0);
s32 func_0000D190(s32);
void func_0000D448(void);
void func_0000D464(void);
s32 func_0000E41C(s32);
s32 func_0000E4C8(s32);
s32 func_0000E534(s32, s32);
M2C_UNK func_0000E818(M2C_UNK, M2C_UNK);
void func_0000E898(void);
void func_0000E8B8(void);
void func_0000E8D8(void **arg0, void **arg1);
void func_0000EA30(struct Unk_func_0000EA30_0 *arg0);
s32 func_0000EA8C(void);
void func_0000EAD0(void **arg0);
s32 func_00010CCC(void);
void func_00010CF0(s32 arg0, s32 arg1, s32 arg2);
s32 func_000114B0(s32 arg0);
s32 func_000114E8(s32);
s32 func_00011734(struct Unk_func_00011734_0 *arg0);
s32 func_0001186C(void);
s32 func_00011874(void);
s32 func_0001187C(void);
s32 func_00011888(void);
s32 func_000118C8(void);
s32 func_00011AFC(s32 arg0);
s32 func_00011B24(s32 arg0, s32 arg1);
void func_00011B58(void);
void func_00011B8C(void);
s32 func_00011BB8(void);
s32 func_00011BC4(void);
s32 func_00011BE4(void);
s32 func_00011C08(void);
s32 func_00011C2C(void);
s32 func_00011C50(...);
s32 func_00011C5C(void);
s32 func_00012DDC(s32 arg0, void *arg1);
void **func_00012E40(...);
s32 func_00012F18(s32, s32);
s32 func_00013024(s32 arg0);
s32 func_0001308C(s32 arg0);
s32 func_000130F4(s32 arg0);
s32 func_0001315C(s32 arg0, s32 arg1, s32 arg2);
s32 func_000131C8(s32 arg0, s32 arg1, s32 arg2);
s32 func_00013234(s32 arg0, s32 arg1, s32 arg2);
s32 func_00013280(s32 arg0, s32 arg1, s32 arg2);
s32 func_000132CC(s32 arg0, s32 arg1, s32 arg2);
s32 func_00013310(s32, s32);
s32 func_0001336C(s32, s32, s32, s32);
s32 func_00013854(s32 arg0, void **arg1, s32 arg2);
s32 func_00013AEC(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK func_00013F9C(s32, s32, M2C_UNK);
s32 func_000140F4(s32, s32, s32);
s32 func_00014420(s32, s32, s32);
s32 func_000144B8(s32, s32);
s32 func_00014678(s32 arg0, struct Unk_vt_func_00014678_arg1 **arg1);
s32 func_00014CC4(s32, s32, s32);
void func_00015514(void **arg0);
void func_0001556C(void);
void func_00015588(void);
s32 func_0001561C(void *arg0);
s32 *func_000157C4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
void ***func_000157FC(void ***arg0, struct Unk_func_000157FC_1 *arg1, void **arg2);
void func_00015928(s32 arg0, s32 arg1);
s32 *func_00015A00(s32 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_00015A38(...);
M2C_UNK func_00015A90(...);
s32 func_00015C9C(M2C_UNK, M2C_UNK);
M2C_UNK func_00015CF4(s32, void *);
s32 func_00015DCC(void);
void func_00016520(M2C_UNK **arg0);
void func_00016580(struct Unk_func_00016580_0 *arg0);
void func_000165CC(struct Unk_func_000165CC_0 *arg0);
M2C_UNK func_00016ADC(void *);
s32 func_00016B20(void *arg0);
s32 func_00017100(struct Unk_func_00017100_0 *arg0);
s32 func_00017138(struct Unk_func_00017138_0 *arg0);
s32 func_00017140(struct Unk_func_00017140_0 *arg0);
void func_00017280(struct Unk_func_00017280_0 *arg0);
void func_000172C0(struct Unk_func_000172C0_0 *arg0);
void func_00017300(struct Unk_func_00017300_0 *arg0);
void func_00017E70(struct Unk_func_00017E70_0 *arg0);
s32 func_000181A8(s32);
M2C_UNK func_00018594(...);
void func_00019434(void);
void func_00019450(void);
void func_00019538(void **arg0);
M2C_UNK func_00019610(...);
M2C_UNK func_00019668(...);
void func_00019750(M2C_UNK **arg0);
void func_00019760(M2C_UNK **arg0);
s32 func_00019788(Class_0009BCC8 *arg0);
void func_00019790(M2C_UNK **arg0);
void func_000197A0(M2C_UNK **arg0);
s32 func_000197C8(void);
s32 func_00019E80(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001A484(void);
s32 func_0001A50C(s32);
void func_0001A6E0(M2C_UNK **arg0);
void func_0001A71C(M2C_UNK **arg0);
void func_0001A758(M2C_UNK **arg0);
s32 func_0001A7D0(struct Unk_func_0001A7D0_0 *arg0);
s32 func_0001A924(void);
s32 func_0001AAA8(s32 arg0, s32 arg1);
s32 func_0001AAF0(void);
void func_0001AAFC(struct Unk_func_0001AAFC_0 *arg0);
s32 func_0001AB0C(s32);
void func_0001ADA4(struct Unk_func_0001ADA4_0 *arg0);
void func_0001ADDC(M2C_UNK **arg0);
void func_0001AE04(M2C_UNK **arg0);
void func_0001AE2C(M2C_UNK **arg0);
s32 func_0001AEE4(void);
void func_0001AF98(struct Unk_func_0001AF98_0 *arg0);
void func_0001AFD0(M2C_UNK **arg0);
void func_0001AFF8(M2C_UNK **arg0);
void func_0001B020(M2C_UNK **arg0);
s32 func_0001B1D4(s32);
s32 func_0001B28C(s32);
void func_0001B3FC(struct Unk_func_0001B3FC_0 *arg0);
s32 func_0001B56C(struct Unk_func_0001B56C_0 *arg0, struct Unk_func_0001B56C_1 *arg1);
s32 func_0001B678(void);
s32 func_0001B730(s32);
M2C_UNK func_0001B810(void *cxxthis);
s32 func_0001B870(Class_0009BCC8 *arg0);
s32 func_0001B8B0(Class_0009BCC8 *arg0);
s32 func_0001B914(Class_0009BCC8 *arg0);
s32 func_0001B924(struct Unk_vt_func_0001B924_arg0 **arg0);
void func_0001BBE0(struct Unk_vt_func_0001BBE0_arg0 **arg0);
s32 func_0001BBE8(s32, s32, s32);
void func_0001BC04(s32 arg0, s32 arg1, M2C_UNK arg2);
s32 func_0001BC50(s32, s32, s32);
M2C_UNK func_0001BC54(s32, s32);
s32 func_0001BEB4(Class_0009BCC8 *arg0);
s32 func_0001BEF4(s32, s32, s32);
s32 func_0001BF5C(s32, s32, s32);
void func_0001BFC4(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001C018(s32, s32);
s32 func_0001C038(s32, s32);
void func_0001C17C(struct Unk_func_0001C17C_0 *arg0);
s32 func_0001C18C(s32);
void func_0001C1CC(struct Unk_func_0001C1CC_0 *arg0);
s32 func_0001C1DC(s32);
s32 func_0001C41C(s32, s32);
s32 func_0001C728(s32, s32);
s32 func_0001C7F0(s32, s32);
void func_0001C814(struct Unk_func_0001C814_0 *arg0);
void func_0001C8E0(struct Unk_func_0001C8E0_0 *arg0);
void func_0001C924(struct Unk_func_0001C924_0 *arg0);
void func_0001C9F0(struct Unk_func_0001C9F0_0 *arg0);
s32 func_0001CA34(s32, s32);
s32 func_0001CAFC(s32, s32);
void func_0001CCAC(struct Unk_func_0001CCAC_0 *arg0);
s32 func_0001CF1C(...);
s32 func_0001CFCC(s32 arg0, s32 arg1);
s32 func_0001D0E0(void);
void func_0001D100(s32 arg0);
s32 func_0001D11C(s32, s32);
s32 func_0001D170(struct Unk_func_0001D170_0 *arg0);
s32 func_0001D1D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0001D4C4(void);
void func_0001D4E0(void);
s32 func_0001D9F8(s32, s32, s32, s32);
s32 func_0001DE20(struct Unk_func_0001DE20_0 *arg0);
s32 func_0001DEC0(s32 arg0);
s32 func_0001DEFC(s32 arg0);
s32 func_0001DFBC(struct Unk_func_0001DFBC_0 *arg0);
s32 func_0001DFF0(s32);
s32 func_0001E024(struct Unk_func_0001E024_0 *arg0);
s32 func_0001E140(struct Unk_func_0001E140_0 *arg0);
s32 func_0001E174(struct Unk_func_0001E174_0 *arg0);
void func_0001E1A8(s32 arg0);
void func_0001E774(struct Unk_func_0001E774_0 *arg0);
s32 func_0001E860(...);
M2C_UNK func_0001E870(s32, s32);
s32 func_0001E95C(struct Unk_func_0001E95C_0 *arg0);
M2C_UNK func_0001E96C(s32, s32);
s32 func_0001EA7C(s32, s32);
s32 func_0001EAD8(struct Unk_func_0001EAD8_0 *arg0);
s32 func_0001EAE8(s32 arg0, s32 arg1);
s32 func_0001EAF8(s32 arg0, s32 arg1);
s32 func_0001EB08(s32 arg0, s32 arg1);
s32 func_0001EB18(s32 arg0, s32 arg1);
s32 func_0001EB28(s32 arg0, s32 arg1);
void func_0001EB38(void);
s32 func_0001F690(struct Unk_func_0001F690_0 *arg0, s32 *arg1, M2C_UNK arg2);
s32 func_0001FA40(s32);
s32 func_0001FA8C(s32 arg0);
void func_00020F08(struct Unk_func_00020F08_0 *arg0, s32 arg1, s32 arg2);
s32 func_00020F74(struct Unk_func_00020F74_0 *arg0);
s32 func_00021474(s32 arg0, s32 arg1, s32 arg2);
s32 func_000214D4(s32, s32);
s32 func_00021600(struct Unk_func_00021600_0 *arg0, s32 arg1);
void func_0002177C(struct Unk_func_0002177C_0 *arg0);
void func_000217B4(struct Unk_func_000217B4_0 *arg0);
void func_000217EC(M2C_UNK **arg0);
void func_00021814(M2C_UNK **arg0);
void func_0002183C(M2C_UNK **arg0);
s32 func_00021874(struct Unk_func_00021874_0 *arg0);
void func_00021F8C(M2C_UNK **arg0);
void func_00021FC4(M2C_UNK **arg0);
void func_00021FFC(M2C_UNK **arg0);
s32 func_0002203C(Class_0009C078 *arg0, s32 arg1);
s32 func_00022120(s32 arg0);
s32 func_0002216C(s32, s32);
s32 func_00022280(s32, s32, s32);
s32 func_000222BC(struct Unk_func_000222BC_0 *arg0, s32 arg1);
M2C_UNK func_0002232C(...);
s32 func_000223A4(struct Unk_func_000223A4_0 *arg0, s32 arg1);
s32 func_000223E0(struct Unk_func_000223E0_0 *arg0, s32 arg1);
void func_000224A4(s32 **arg0);
void func_000224CC(s32 **arg0);
void func_000224F4(s32 **arg0);
s32 func_00022828(struct Unk_func_00022828_0 *arg0, struct Unk_func_00022828_1 *arg1);
void func_000228F8(M2C_UNK **arg0);
void func_00022908(M2C_UNK **arg0);
s32 func_00022930(s32 arg0);
M2C_UNK func_00022944(...);
s32 func_00022950(s32, s32);
M2C_UNK func_000229A8(...);
M2C_UNK func_00022A0C(s32);
M2C_UNK *func_00022C04(void);
void func_00022C10(struct Unk_func_00022C10_0 *arg0, s32 arg1);
void func_00022CC8(struct Unk_func_00022CC8_0 *arg0, s32 arg1);
void func_00022D14(struct Unk_func_00022D14_0 *arg0, s32 arg1);
void func_00022DEC(struct Unk_func_00022DEC_0 *arg0, s32 arg1);
void func_00022E04(void);
void func_00022E2C(struct Unk_func_00022E2C_0 *arg0, s32 arg1);
M2C_UNK func_00022EBC(M2C_UNK, M2C_UNK);
void func_00022F38(void);
void func_00022F58(void);
s32 func_00022F9C(s32);
void func_00022FC0(M2C_UNK **arg0);
void func_00022FD0(M2C_UNK **arg0);
void func_00022FE0(M2C_UNK **arg0);
void func_00023008(void);
s32 func_0002309C(void);
void func_00023110(void);
void func_00023148(void);
s32 func_000231E8(s32, s32);
void func_0002336C(void);
s32 func_00023434(struct Unk_func_00023434_0 *arg0);
s32 func_0002343C(struct Unk_func_0002343C_0 *arg0);
void func_00023718(M2C_UNK **arg0);
void func_00023748_v260(M2C_UNK **arg0);
s32 func_000238C8(struct Unk_func_000238C8_0 *arg0);
void func_00023CC8(s32 arg0, s32 arg1, s32 arg2);
void func_00023D48(s32 arg0, s32 arg1);
void func_00023DB4(s32 arg0, s32 arg1);
void func_00023E20(s32 arg0, s32 arg1);
void func_00023E8C(s32 arg0, s32 arg1, s32 arg2);
s32 func_00024860(s32, s32);
s32 func_00024F04(void);
s32 func_00025048(s32);
s32 func_000250D8(s32 arg0, s32 *arg1);
M2C_UNK func_0002517C(M2C_UNK, M2C_UNK);
void func_00025230(void);
void func_00025250(void);
void func_00025270(struct Unk_func_00025270_0 *arg0);
void func_00025284(struct Unk_func_00025284_0 *arg0);
void func_00025298(M2C_UNK **arg0);
void func_000252A8(M2C_UNK **arg0);
void func_000252B8(M2C_UNK **arg0);
M2C_UNK *func_000252E0(void);
M2C_UNK func_000257EC(M2C_UNK, M2C_UNK);
void func_00025868(void);
void func_00025888(void);
s32 func_000260C4(s32);
void func_000263E4(s32 arg0, s32 arg1);
M2C_UNK func_0002665C(s32);
M2C_UNK func_000266F8(s32);
s32 func_00026B34(struct Unk_func_00026B34_0 *arg0, M2C_UNK arg1);
void func_00026B84(struct Unk_func_00026B84_0 *arg0, s32 arg1);
s32 func_00026B8C(struct Unk_func_00026B8C_0 *arg0);
s32 func_00026C8C(struct Unk_func_00026C8C_0 *arg0);
s32 func_00026C94(struct Unk_func_00026C94_0 *arg0);
s32 func_00026DBC(struct Unk_func_00026DBC_0 *arg0);
s32 func_00026DF8(struct Unk_func_00026DF8_0 *arg0);
s32 func_000273D8(s32);
void func_000274D4(s32 arg0);
void func_000274F0(s32 arg0);
void func_0002750C(s32 arg0);
void func_00027528(s32 arg0);
s32 func_00027544(void);
s32 func_0002754C(void);
s32 func_00027840(s32 arg0);
s32 func_00027864(s32 arg0);
void func_00027888(s32 arg0);
void func_00027CC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00027E0C(s32, s32, s32, s32, s32);
s32 func_000280A0(s32, M2C_UNK);
void func_000291A0(struct Unk_func_000291A0_0 *arg0, s32 arg1);
s32 func_00029368(struct Unk_func_00029368_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_0002938C(void);
s32 func_000293E8(void);
void func_00029400(void);
M2C_UNK func_0002947C(...);
M2C_UNK func_00029568(...);
M2C_UNK func_0002975C(...);
s32 func_000298F4(s32, s32);
s32 func_000299C0(void);
s32 func_00029A40(s32, s32);
s32 func_00029B74(void);
s32 func_00029BB4(void);
M2C_UNK func_00029BF4(...);
M2C_UNK func_00029EFC(...);
void func_0002A138(void);
s32 func_0002A380(s32, s32);
s32 func_0002A40C(s32 arg0);
s32 func_0002A438(s32 arg0);
s32 func_0002A464(s32 arg0);
s32 func_0002AB0C(s32 arg0);
s32 func_0002AF5C(void);
s32 func_0002AF64(void);
s32 func_0002AF6C(void);
void func_0002B05C(void);
s32 func_0002B288(s32 *arg0);
s32 func_0002BEFC(s32 *arg0, s32 arg1);
void func_0002BF68(void);
void func_0002C584(void);
void func_0002C684(struct Unk_func_0002C684_0 *arg0);
s32 func_0002C7FC(s32 arg0, s32 *arg1);
void func_0002C808(void);
void func_0002C824(void);
void func_0002C840(void);
void func_0002C85C(void);
void func_0002C878(void);
s32 func_0002C894(...);
s32 func_0002C918(void);
s32 func_0002C940(void);
s32 func_0002C984(...);
M2C_UNK func_0002C9B8(...);
M2C_UNK func_0002CA08(...);
M2C_UNK func_0002CCEC(M2C_UNK);
void func_0002D028(void *arg0);
void func_0002D060(void *arg0);
void func_0002D098(M2C_UNK **arg0);
s32 func_0002D18C(s32 arg0);
s32 func_0002D1B0(void);
s32 func_0002D7F0(s32, s32);
s32 func_0002D878(s32, s32);
void func_0002DF04(void);
void func_0002DFAC(M2C_UNK **arg0);
void func_0002DFDC(M2C_UNK **arg0);
s32 func_0002E21C(void);
void func_0002E2F0(M2C_UNK **arg0);
void func_0002E320(M2C_UNK **arg0);
s32 func_0002E714(void);
s32 func_0002E72C(...);
M2C_UNK func_0002E738(s32);
s32 func_0002E8E4(s32 arg0);
s32 func_0002E8EC(s32 arg0);
void func_0002EAC4(s32 arg0);
s32 func_0002EAF0(void);
void func_0002EE48(void);
void func_0002EE6C(void);
M2C_UNK func_0002EF90(s32, s32, M2C_UNK);
void func_0002F11C(s32 arg0, M2C_UNK arg1);
s32 func_0002F15C(void *arg0, u32 arg1);
s32 func_0002F1E4(void);
s32 func_0002F268(s32, s32, s32);
s32 func_0002F5E8(void);
s32 func_0002F60C(...);
s32 func_0002F644(void);
s32 func_0002F680(void);
s32 func_0002F744(void);
void func_0002FA94(s32 arg0);
void func_0002FAB0(s32 arg0);
s32 func_0002FACC(s32, s32);
void func_0002FB70(s32 arg0);
void func_0002FB8C(s32 arg0);
s32 func_0002FBA8(s32, s32);
s32 func_0002FC3C(s32 arg0);
void func_0002FCD0(void);
void func_0002FCD8(void);
void func_0002FCE0(void);
const char *func_0002FDDC(void);
const char *func_0002FDE8(void);
void func_0003003C(M2C_UNK **arg0);
void func_00030064(M2C_UNK **arg0);
void func_00030068(void);
void func_00030374(void);
s32 func_00030AD0(s32 arg0, s32 arg1);
s32 func_00030C10(s32, s32, s32);
s32 func_00030C34(void);
s32 func_00030D4C(s32 arg0);
M2C_UNK func_00030DC0(...);
M2C_UNK func_00030DF0(...);
M2C_UNK func_000313E4(...);
void func_00031508(void);
M2C_UNK func_00031524(...);
void func_0003160C(void);
void func_00031628(void);
M2C_UNK func_00031644(...);
s32 func_00031858(s32, s32, s32, s32);
M2C_UNK func_000319E0(s32, M2C_UNK);
M2C_UNK func_00031DDC(...);
void func_00032090(s32 arg0);
void func_000320AC(s32 arg0);
s32 func_000320B8(void);
void func_000320C4(s32 arg0, s32 arg1);
s32 func_000320E4(s32, s32, s32);
void func_00032360(void);
s32 func_000327A4(s32, s32, s32);
s32 func_00032B0C(s32 arg0);
s32 func_00032FE4(void);
s32 func_00033018(void);
void func_0003309C_v260(void);
s32 func_000331B0(void);
void func_000333D0(void *arg0);
void func_000333E8(void *arg0);
void func_00033448(void *arg0, s32 arg1, s32 arg2);
s32 func_00033454(s32, s32);
s32 func_0003349C(s32 arg0);
s32 func_00033878(s32, s32);
void func_00033F58(void);
void func_000340F0(struct Unk_func_000340F0_0 *arg0, struct Unk_func_000340F0_1 *arg1);
void func_00034130(void);
s32 func_000341C8(s32, s32);
s32 func_000343A4(struct Unk_func_000343A4_0 *arg0);
s32 func_000343E4(void *arg0);
s32 func_00034580(void *arg0);
M2C_UNK func_00034704(s32);
s32 func_00034B8C(s32 arg0, s32 arg1, s32 arg2);
void func_00034BD4(void);
s32 func_00034C20(void);
u8 func_00034C2C(void);
u8 func_00034C38(void);
s32 func_00034E30(void);
s32 func_00034E38(void);
s32 func_00034ED4(s32);
s32 func_00034FD8(s32);
void func_00035058(void);
void func_00035078(void);
void func_00035098(void);
s32 func_000350D0(s32);
s32 func_00035180(void);
s32 func_000351D4(s32);
s32 func_00035284(void);
s32 func_00035310(void);
s32 func_0003539C(void);
s32 func_00035428(void);
s32 func_00035534(void);
s32 func_0003553C(void);
s32 func_00035544(void);
s32 func_00035678(void);
void func_00035690(void);
void func_00035698(void);
void func_000356A0(void);
void func_000356A8(void);
void func_000356AC(s8 arg0);
M2C_UNK func_000356B0(M2C_UNK);
void func_00035760(M2C_UNK **arg0);
void func_00035788(M2C_UNK **arg0);
s32 func_000357C4(void);
void func_000358F4(M2C_UNK **arg0);
void func_0003592C(s32 **arg0);
void func_00035964(s32 **arg0);
s32 func_000359A4(s32, s32);
s32 func_00035BF8(s32, s32);
s32 func_00035D70(s32, s32);
s32 func_00035F10(void);
s32 func_00035F50(void);
s32 func_000360CC(s32, s32, s32);
s32 func_0003635C(s32 arg0, s32 arg1, s32 arg2);
s32 func_000363DC(s32);
void func_00036490(void *arg0);
void func_00036C80(void *arg0);
void func_00036D70(void *arg0);
s32 func_00036F5C(s32, s32);
s32 func_000371D4(s32, s32, s32);
s32 func_00037388(s32, s32);
void func_00037528(s32 arg0, s32 arg1);
void func_00037674(s32 arg0, s32 arg1);
s32 func_00038320(void);
void func_00038328(s32 arg0);
s32 func_00038DE4(s32, s32);
void func_00038E64(void);
void func_00038E84(void);
void func_00038FDC(void *arg0);
s32 func_00039038(void);
void func_0003907C(void **arg0);
s32 func_000392C0(s32, s32);
s32 func_00039324(s32);
s32 func_00039394(s32);
s32 func_000397B0(s32, s32);
s32 func_0003980C(s32);
void func_00039B84(void *arg0);
void func_00039BA0(void *arg0);
void func_00039C04(void *arg0, s32 arg1);
void func_00039C18(void *arg0, s32 arg1);
s32 func_00039C4C(void);
s32 func_00039C58(void);
void func_00039DF4(void *arg0, s32 arg1);
void func_00039E10(void *arg0);
void func_00039E2C(void *arg0);
s32 func_00039EC0(void);
void func_00039EC8(void *arg0);
void func_00039EE4(void *arg0);
s32 func_00039F00(void *arg0);
s32 func_00039F5C(void *arg0, s32 arg1);
s32 func_0003A19C(s32 arg0, s32 arg1);
void func_0003A1F4(s32 arg0);
void func_0003A314(void *arg0);
s32 func_0003A338(s32, s32);
s32 func_0003A39C(s32, s32);
s32 func_0003A520(s32, s32);
s32 func_0003A780(void);
void func_0003A9E8(void *arg0);
void func_0003AA28(void *arg0);
s32 func_0003B00C(s32);
s32 func_0003B2F8(s32);
void func_0003B740(s32 arg0);
void func_0003B770(Unk_vt_func_0001B924_arg0 **arg0);
s32 func_0003BB54(s32);
void func_0003C9F4(s32 arg0);
void func_0003CA10(void);
void func_0003CAF8(void **arg0);
s32 func_0003CBD0(s32);
s32 func_0003CC28(void);
void func_0003CD20(M2C_UNK **arg0);
s32 func_0003CD48(void);
s32 func_0003D078(s32);
void func_0003D280(s32 arg0, s32 arg1);
s32 func_0003D814(void);
void func_0003D93C(M2C_UNK **arg0);
void func_0003D964(M2C_UNK **arg0);
void func_0003D98C(M2C_UNK **arg0);
s32 func_0003E524(void);
void func_0003E52C(s32 arg0);
s32 func_0003E950(s32 arg0);
void func_0003E9AC(s32 arg0, s32 arg1);
void func_0003E9D0(s32 arg0, s32 arg1);
s32 func_0003E9EC(s32, s32);
void func_0003EDEC(void);
void func_0003EE10(void);
s32 func_00040618(void);
void func_00040BC8(s32 *arg0);
M2C_UNK func_00041384(M2C_UNK, M2C_UNK);
void func_00041424(void);
void func_00041444(void);
void func_00041464(struct Unk_func_00041464_0 *arg0);
void ***func_00041530(void ***arg0, struct Unk_func_00041530_1 *arg1, void **arg2);
void ***func_00041598(void ***arg0, struct Unk_func_00041598_1 *arg1, void **arg2);
void func_000417D8(struct Unk_func_000417D8_0 *arg0);
void func_00041834(struct Unk_func_00041834_0 *arg0);
s32 func_00041954(void);
void func_000419D4(void **arg0);
void func_00041A2C(void **arg0);
void func_00041D98(M2C_UNK **arg0);
void func_00041E64(M2C_UNK **arg0);
u32 func_0004255C(void *arg0);
u32 func_0004256C(void *arg0);
s32 func_00042D04(void);
void func_000431E0(M2C_UNK **arg0);
void func_0004321C(M2C_UNK **arg0);
s32 func_00043260(void);
void func_00043644(struct Unk_func_00043644_0 *arg0);
void func_000436A8(struct Unk_func_000436A8_0 *arg0);
s32 func_00045088(void);
void func_000450E8(s32 **arg0);
void func_00045168(s32 **arg0);
void func_000451E8(s32 **arg0);
void func_00045220(s32 **arg0);
void func_00045258(s32 **arg0);
s32 func_000456F4(s32);
s32 func_00045798(void);
s32 func_000457A0(void);
s32 func_000457A8(void);
s32 func_00045808(s32, s32, s32, s32);
void func_000459C8(M2C_UNK **arg0);
void func_000459F0(M2C_UNK **arg0);
void func_00045A18(M2C_UNK **arg0);
void func_00045C38(M2C_UNK **arg0);
void func_00045C60(M2C_UNK **arg0);
void func_00045C88(M2C_UNK **arg0);
s32 func_00045CC0(struct Unk_func_00045CC0_0 *arg0);
s32 func_00045CC8(struct Unk_func_00045CC8_0 *arg0);
void func_00045D80(M2C_UNK **arg0);
void func_00045DA8(M2C_UNK **arg0);
void func_00045DD0(M2C_UNK **arg0);
void func_00045E08(struct Unk_func_00045E08_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_00045E60(struct Unk_func_00045E60_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_00045EB8(s32);
void func_00045EE0(M2C_UNK **arg0);
void func_00045F08(M2C_UNK **arg0);
s32 func_00045F40(s32, s32, s32, s32);
s32 func_000461F8(s32);
void func_000463F0(M2C_UNK **arg0);
void func_00046418(M2C_UNK **arg0);
void func_00046440(M2C_UNK **arg0);
s32 func_000472CC(void);
void func_00047E28(M2C_UNK **arg0);
void func_00047E50(M2C_UNK **arg0);
void func_00047E78(M2C_UNK **arg0);
s32 func_00048874(void);
s32 func_00048880(void);
void func_000488A4(void *arg0, void *arg1);
void func_0004892C(void *arg0);
void func_0004897C(s32 **arg0);
void func_00048BE8(void *arg0);
void func_00048C38(s32 **arg0);
s32 func_00049EC8(void);
s32 func_00049ED4(void);
s32 func_00049EE0(s32);
void func_00049EF8(struct Unk_func_00049EF8_0 *arg0);
s32 func_00049F10(s32);
void func_00049F38(M2C_UNK **arg0);
void func_00049F60(M2C_UNK **arg0);
void func_00049F98(void);
s32 func_00049FA4(s32, s32, s32);
M2C_UNK func_00049FB4(...);
void func_0004A044(struct Unk_func_0004A044_0 *arg0);
void func_0004A07C(struct Unk_func_0004A07C_0 *arg0);
void func_0004A0B4(M2C_UNK **arg0);
void func_0004A0DC(M2C_UNK **arg0);
void func_0004A104(M2C_UNK **arg0);
void func_0004A1C0(s32 *arg0);
void func_0004A1C8(void);
void func_0004A1E4(void);
s32 func_0004A200(s32 *arg0, s32 arg1);
M2C_UNK func_0004A25C(...);
void func_0004A298(struct Unk_func_0004A298_0 *arg0);
void func_0004A2D4(struct Unk_func_0004A2D4_0 *arg0);
s32 func_0004A310(s32);
void func_0004A338(M2C_UNK **arg0);
void func_0004A360(M2C_UNK **arg0);
s32 func_0004A398(void);
void func_0004A3A0(M2C_UNK **arg0);
void func_0004A3B0(M2C_UNK **arg0);
void func_0004A3C0(M2C_UNK **arg0);
void func_0004A3D0(M2C_UNK **arg0);
void func_0004A3E0(M2C_UNK **arg0);
M2C_UNK func_0004A830(s32);
s32 func_0004CCE8(s32);
s32 func_0004CFC0(s32, s32);
s32 func_0004D030(s32);
M2C_UNK func_0004D564(s32);
void func_0004D60C(M2C_UNK **arg0);
void func_0004D644(M2C_UNK **arg0);
s32 func_0004D650(void);
void func_0004D67C(M2C_UNK **arg0);
s32 func_0004D6BC(struct Unk_func_0004D6BC_0 *arg0, s32 arg1);
s32 func_0004D730(s32);
s32 func_0004D77C(struct Unk_func_0004D77C_0 *arg0, s32 arg1);
s32 func_0004D83C(void *, s32);
M2C_UNK func_0004D8AC(...);
s32 func_0004D924(struct Unk_func_0004D77C_0 *arg0, s32 arg1);
s32 func_0004D960(struct Unk_func_0004D77C_0 *arg0, s32 arg1);
void func_0004DA48(M2C_UNK **arg0);
void func_0004DA70(M2C_UNK **arg0);
void func_0004DA98(M2C_UNK **arg0);
void func_0004DC9C(struct Unk_func_0004DC9C_0 *arg0);
void func_0004DCD8(struct Unk_func_0004DCD8_0 *arg0);
void func_0004DD14(M2C_UNK **arg0);
void func_0004DD3C(M2C_UNK **arg0);
void func_0004DD64(M2C_UNK **arg0);
s32 func_0004DECC(void);
s32 func_0004DF4C(s32);
void func_0004DF74(s32 **arg0);
void func_0004DF9C(s32 **arg0);
s32 func_0004DFD4(struct Unk_func_0004D77C_0 *arg0);
void func_0004E310(M2C_UNK **arg0);
void func_0004E338(M2C_UNK **arg0);
void func_0004E360(M2C_UNK **arg0);
s32 func_0004E4B8(s32);
s32 func_0004E500(s32);
s32 func_0004E63C(s32, s32, s32);
void func_0004E738(struct Unk_func_0004E738_0 *arg0);
void func_0004E770(M2C_UNK **arg0);
void func_0004E798(M2C_UNK **arg0);
void func_0004E7C0(M2C_UNK **arg0);
s32 func_0004E7F8(struct Unk_func_0004E7F8_0 *arg0);
void func_0004E808(struct Unk_func_0004E808_0 *arg0);
void func_0004E840(struct Unk_func_0004E840_0 *arg0);
void func_0004E878(M2C_UNK **arg0);
void func_0004E8A0(M2C_UNK **arg0);
void func_0004E8C8(M2C_UNK **arg0);
s32 func_0004E900(struct Unk_func_0004E900_0 *arg0);
void func_0004E980(struct Unk_func_0004E980_0 *arg0);
void func_0004E9B8(struct Unk_func_0004E9B8_0 *arg0);
void func_0004E9F0(M2C_UNK **arg0);
void func_0004EA18(M2C_UNK **arg0);
void func_0004EA40(M2C_UNK **arg0);
s32 func_0004EA78(struct Unk_func_0004EA78_0 *arg0);
void func_0004F300(M2C_UNK **arg0);
void func_0004F310(M2C_UNK **arg0);
s32 func_0004F3D0(struct Unk_func_0004F3D0_0 *arg0);
u8 func_0004F3E8(struct Unk_func_0004F3E8_0 *arg0);
void func_0004F3F0(s32 arg0);
M2C_UNK func_0004F630(s32);
void func_0004F6A0(void);
void func_0004F6BC(void);
s32 func_0004F6D8(s32 arg0);
s32 func_0004F6E0(s32 arg0);
s32 func_0004F6E8(s32 arg0);
s32 func_0004F6F0(s32);
s32 func_0004F6F8(s32 arg0);
s32 func_0004F84C(s32 arg0);
s32 func_0004FC6C(s32 arg0, s32 *arg1);
void func_0004FF50(struct Unk_func_0004FF50_0 *arg0);
void func_0004FF58(void);
void func_0004FF60(void);
s32 func_0004FFF8(void);
s32 func_00050014(void);
void func_00050030(s32 arg0);
void func_000500B8(void);
void func_00050100(void);
void func_000505F0(struct Unk_func_000505F0_0 *arg0, s32 arg1);
M2C_UNK func_000505F8(s32);
s32 func_00050904(struct Unk_func_00050904_0 *arg0);
void func_00050914(M2C_UNK **arg0);
void func_00050924(M2C_UNK **arg0);
void func_00050934(M2C_UNK **arg0);
void func_00050944(M2C_UNK **arg0);
void func_00050954(M2C_UNK **arg0);
M2C_UNK func_00050B50(s32);
M2C_UNK func_00050BA4(s32);
void func_00050C00(struct Unk_func_00050C00_0 *arg0, s32 arg1);
void func_00050C08(struct Unk_func_00050C08_0 *arg0, s32 arg1);
s32 func_00050C84(s32 arg0);
s32 func_00050CD4(s32 arg0);
s32 func_00050D24(s32 arg0);
M2C_UNK func_00050D74(s32);
void func_00051098(s32 arg0);
void func_000510AC(s32 **arg0);
void func_000510B4(s32 arg0);
void func_000510D0(s32 arg0);
void func_000510D4(s32 **arg0);
void func_000510EC(s32 arg0);
void func_00051108(s32 arg0);
void func_00051124(s32 arg0);
void func_00051140(s32 arg0);
M2C_UNK func_000512D0(s32);
M2C_UNK func_00051314(s32);
void func_00051360(struct Unk_func_00051360_0 *arg0, s32 arg1);
s32 func_000513DC(s32 arg0);
M2C_UNK func_0005142C(s32);
s32 func_000514C4(s32, s32, s32, s32);
s32 func_000514E8(s32);
s32 func_00051588(s32, s32, s32, s32);
s32 func_00051590(s32);
void func_000516DC(s32 arg0);
void func_000516F8(s32 arg0);
void func_00051714(s32 arg0);
s32 func_0005177C(s32);
s32 func_00051808(s32, s32);
void func_0005188C(void *arg0);
void func_000518CC(void *arg0);
s32 func_000518E4(s32, s32);
s32 func_0005190C(s32);
void func_00051B10(M2C_UNK **arg0);
void func_00051B38(M2C_UNK **arg0);
void func_00051B60(s32 **arg0);
s32 func_00051B8C(s32, s32);
s32 func_00051BDC(s32, s32);
M2C_UNK func_00051D64(s32);
s32 func_00051DDC(s32, s32);
M2C_UNK func_00051E0C(s32);
void func_00051EBC(struct Unk_func_00051EBC_0 *arg0, s32 arg1);
s32 func_00051EC4(struct Unk_func_00051EC4_0 *arg0);
void func_00051FE0(struct Unk_func_00051FE0_0 *arg0, s32 arg1);
s32 func_00051FE8(struct Unk_func_00051FE8_0 *arg0);
void func_00051FF0(struct Unk_func_00051FF0_0 *arg0, s32 arg1);
M2C_UNK func_00051FF8(s32);
u32 func_00052064(struct Unk_func_00052064_0 *arg0);
u32 func_00052074(struct Unk_func_00052074_0 *arg0);
M2C_UNK func_00052084(s32);
M2C_UNK func_00052160(s32);
M2C_UNK func_00052458(s32);
M2C_UNK func_00052658(s32);
void func_0005280C(s32 arg0);
void func_00052828(s32 arg0);
void func_00052844(s32 arg0);
void func_00052860(s32 arg0, s32 arg1);
void func_00052898(s32 arg0, s32 arg1);
void func_000528B4(s32 arg0);
void func_00052908(s32 arg0);
void func_00052924(s32 arg0);
void func_00052940(s32 arg0);
void func_0005295C(s32 arg0);
void func_00052978(struct Unk_func_00052978_0 *arg0, void *arg1);
void func_000529BC(struct Unk_func_000529BC_0 *arg0, void *arg1);
void func_00052A00(struct Unk_func_00052A00_0 *arg0);
void func_00052A28(struct Unk_func_00052A28_0 *arg0);
void func_00052A50(struct Unk_func_00052A50_0 *arg0);
s32 func_00052ABC(s32 arg0);
s32 func_00052AC4(void *);
M2C_UNK func_00052B7C(s32, M2C_UNK);
void func_00052CAC(M2C_UNK **arg0);
void func_00052CBC(M2C_UNK **arg0);
void func_00052CCC(M2C_UNK **arg0);
void func_00053548(struct Unk_func_00053548_0 *arg0);
void func_00053570(struct Unk_func_00053570_0 *arg0);
void func_00053594(s32 arg0);
void func_00053598(struct Unk_func_00053598_0 *arg0);
void func_000535D0(s32 arg0);
s32 func_000535D4(s32 arg0);
s32 func_000535DC(void *);
M2C_UNK func_000535E8(s32);
M2C_UNK func_00053624(s32);
M2C_UNK func_00053770(s32);
M2C_UNK func_000537A0(s32);
void func_000537E0(s32 arg0);
void func_000537FC(s32 arg0);
s32 func_00053B30(s32, s32, s32);
s32 func_00053D2C(struct Unk_func_00053D2C_0 *arg0);
u32 func_00053DC0(struct Unk_func_00053DC0_0 *arg0);
u32 func_00053DD0(struct Unk_func_00053DD0_0 *arg0);
s32 func_00053DE0(struct Unk_func_00053DE0_0 *arg0);
void func_00053DE8(struct Unk_func_00053DE8_0 *arg0, s32 arg1);
void func_00054338(M2C_UNK **arg0);
void func_00054348(M2C_UNK **arg0);
void func_00054358(M2C_UNK **arg0);
void func_00054368(M2C_UNK **arg0);
void func_00054378(M2C_UNK **arg0);
void func_000543A0(M2C_UNK **arg0);
void func_000543B0(M2C_UNK **arg0);
void func_000543C0(M2C_UNK **arg0);
void func_000543D0(M2C_UNK **arg0);
void func_000543E0(M2C_UNK **arg0);
void func_00054408(M2C_UNK **arg0);
void func_00054418(M2C_UNK **arg0);
void func_00054428(M2C_UNK **arg0);
void func_00054438(M2C_UNK **arg0);
void func_00054448(M2C_UNK **arg0);
void func_00054470(M2C_UNK **arg0);
void func_00054480(M2C_UNK **arg0);
void func_00054490(M2C_UNK **arg0);
void func_000544A0(M2C_UNK **arg0);
void func_000544B0(M2C_UNK **arg0);
void func_000544D8(struct Unk_func_000544D8_0 *arg0, s32 arg1, s32 arg2);
void func_000544F0(struct Unk_func_000544F0_0 *arg0, s32 arg1, s32 arg2);
void func_00054508(void);
void func_00054510(void);
M2C_UNK func_00054E08(s32);
M2C_UNK func_00054EE8(s32);
void func_00054FD0(struct Unk_func_00054FD0_0 *arg0, s32 arg1);
s32 func_00054FD8(struct Unk_func_00054FD8_0 *arg0);
s32 func_00055054(struct Unk_func_00055054_0 *arg0);
s32 func_0005505C(struct Unk_func_0005505C_0 *arg0);
s32 func_00055064(struct Unk_func_00055064_0 *arg0);
s32 func_0005506C(struct Unk_func_0005506C_0 *arg0);
s32 func_00055074(void);
s32 func_0005507C(void);
M2C_UNK func_00055D84(s32);
s32 func_00055F90(void);
s32 func_000568B0(s32);
s32 func_00056A7C(s32);
s32 func_00056AC8(s32, s32);
s32 func_00056BF8(s32);
s32 func_00056C70(s32, s32);
s32 func_00056CAC(s32, s32);
void func_00056D80(s32 arg0);
void func_00056D9C(s32 arg0);
void func_00056DB8(s32 arg0);
void func_00056E64(struct Unk_func_00056E64_0 *arg0);
void func_00056ED8(void);
s32 func_00056EF4(void);
void func_00056EFC(void);
u32 func_00056F18(s32 arg0);
void func_00056FE8(void *arg0);
void func_00057024(void *arg0);
M2C_UNK func_00057168(s32);
M2C_UNK func_000571DC(s32);
s32 func_00057218(void);
s32 func_00057458(void);
void func_00057774(s32 arg0);
void func_00057790(s32 arg0);
void func_000577AC(s32 arg0);
void func_000577C8(s32 arg0);
void func_000577E4(s32 arg0);
void func_00057800(s32 arg0);
s32 func_0005781C(void);
s32 func_00057FBC(void *arg0);
s32 func_0005905C(void);
s32 func_00059074(s32 arg0, s32 *arg1);
void func_00059C9C(void);
s32 func_00059EE0(s32 arg0);
s32 func_0005A3DC(s32 arg0);
s32 func_0005A664(s32);
s32 func_0005A75C(s32 arg0);
s32 func_0005A7FC(s32);
s32 func_0005A9E0(void);
void func_0005AF48(s32 arg0);
void func_0005B0A8(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_0005B0CC(s32);
s32 func_0005B140(s32 arg0);
s32 func_0005B8A8(void);
s32 func_0005B9BC(s32 arg0);
s32 func_0005B9EC(void);
s32 func_0005BAA0(void);
s32 func_0005BB90(void);
s32 func_0005BF74(void);
s32 func_0005C05C(void);
M2C_UNK func_0005C280(...);
s32 func_0005C5B8(void);
M2C_UNK func_0005C5C0(u8, u8, s32);
s32 func_0005C740(void);
M2C_UNK func_0005C760(...);
void func_0005C85C(void);
s32 func_0005C8F8(s32 arg0);
M2C_UNK func_0005C92C(...);
s32 func_0005C9A4(s32 arg0);
M2C_UNK func_0005C9C4(M2C_UNK);
s32 func_0005CAD8(void);
s32 func_0005CD48(s32 arg0);
M2C_UNK func_0005CD7C(...);
M2C_UNK func_0005CE38(...);
void func_0005CF34(void);
s32 func_0005CF70(struct Unk_func_0005CF70_0 *arg0);
s32 func_0005D008(s32 arg0);
M2C_UNK func_0005D03C(...);
s32 func_0005D3B0(struct Unk_func_0005D3B0_0 *arg0);
s32 func_0005D428(s32 arg0);
s32 func_0005D460(s32 arg0);
s32 func_0005E370(void);
void func_0005E464(M2C_UNK **arg0);
void func_0005E49C(M2C_UNK **arg0);
void func_0005E4D4(M2C_UNK **arg0);
void func_0005FBAC(void);
M2C_UNK func_0005FBC8(...);
void func_0005FE24(struct Unk_func_0005FE24_0 *arg0);
void func_0005FEE0(struct Unk_func_0005FEE0_0 *arg0);
void func_0005FF9C(struct Unk_func_0005FF9C_0 *arg0);
void func_00060060(void);
M2C_UNK func_0006007C(...);
void func_0006096C(s32 arg0);
void func_000610D0(struct Unk_func_000610D0_0 *arg0);
void func_0006118C(struct Unk_func_0006118C_0 *arg0);
void func_00061248(struct Unk_func_00061248_0 *arg0);
void func_0006130C(void);
M2C_UNK func_00061328(...);
void func_00061C2C(s32 arg0);
void func_00062384(M2C_UNK **arg0);
void func_000623AC(M2C_UNK **arg0);
void func_000623D4(M2C_UNK **arg0);
void func_0006363C(s32 arg0);
void func_00063658(struct Unk_func_00063658_0 *arg0);
void func_00063690(struct Unk_func_00063690_0 *arg0);
void func_000636C8(M2C_UNK **arg0);
void func_000636F0(M2C_UNK **arg0);
void func_00063718(M2C_UNK **arg0);
s32 func_00063C04(void);
void func_00063CE8(M2C_UNK **arg0);
void func_00063D20(M2C_UNK **arg0);
void func_00063D58(M2C_UNK **arg0);
s32 func_000643AC(s32);
void func_00064A14(s32 arg0);
void func_00064AF8(M2C_UNK **arg0);
void func_00064B30(M2C_UNK **arg0);
void func_00064B68(M2C_UNK **arg0);
void func_000654C4(void);
M2C_UNK func_000654E0(...);
void func_000655BC(s32 arg0);
void func_000655D8(struct Unk_func_000655D8_0 *arg0);
void func_000655F0(struct Unk_func_000655F0_0 *arg0);
s32 func_00065608(void);
void func_00065618(M2C_UNK **arg0);
void func_00065628(M2C_UNK **arg0);
s32 func_00065F68(s32);
s32 func_00066A94(s32, s32);
s32 func_00066AF8(s32, s32);
s32 func_00066C04(s32, s32);
s32 func_00067878(s32 arg0, s32 arg1, s32 arg2);
s32 func_00067904(s32, s32);
s32 func_00067968(s32, s32);
s32 func_00067A74(s32, s32);
void func_00067F84(struct Unk_func_00067F84_0 *arg0);
void func_0006962C(s32 arg0);
s32 func_00069788(void);
void func_000699EC(s32 arg0);
void func_00069A90(struct Unk_func_00069A90_0 *arg0);
void func_00069C64(void *arg0);
void func_00069D20(void *arg0);
void func_00069DDC(void *arg0);
void func_00069EA0(s32 arg0);
s32 func_00069EBC(s32);
s32 func_0006A1C0(void);
void func_0006A3C8(struct Unk_func_0006A3C8_0 *arg0);
void func_0006A43C(s32 **arg0);
void func_0006A464(M2C_UNK **arg0);
void func_0006A48C(M2C_UNK **arg0);
s32 func_0006A584(s32);
void func_0006A638(M2C_UNK **arg0);
void func_0006A660(M2C_UNK **arg0);
void func_0006A688(M2C_UNK **arg0);
s32 func_0006A6C8(s32, s32);
void func_0006A780(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_0006A7C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_0006A810(s32);
void func_0006A81C(s32 arg0);
void func_0006A838(s32 **arg0);
void func_0006A860(s32 **arg0);
s32 func_0006A898(struct Unk_func_0004D77C_0 *arg0);
void func_0006AA24(void *arg0, s32 arg1);
void func_0006AC48(struct Unk_func_0006AC48_0 *arg0);
void func_0006AC94(M2C_UNK **arg0);
void func_0006ACA4(M2C_UNK **arg0);
void func_0006ACB4(M2C_UNK **arg0);
void func_0006ACDC(struct Unk_func_0006ACDC_0 *arg0);
void func_0006ACF4(struct Unk_func_0006ACF4_0 *arg0);
void func_0006AD0C(M2C_UNK **arg0);
void func_0006AD1C(M2C_UNK **arg0);
void func_0006AD2C(M2C_UNK **arg0);
void func_0006AF48(void *arg0);
s32 func_0006AFCC(s32 arg0);
void func_0006B004(void *arg0);
void func_0006B0C0(void *arg0);
void func_0006B184(s32 arg0);
s32 func_0006B1A0(s32);
s32 func_0006B298(s32);
s32 func_0006B2FC(s32);
void func_0006B338(M2C_UNK **arg0);
void func_0006B348(M2C_UNK **arg0);
void func_0006B370(void *arg0);
void func_0006B38C(void *arg0);
void func_0006B3C0(void *arg0, s32 arg1);
void func_0006B3E8(s32 arg0, s32 arg1, s32 arg2);
void func_0006B404(s32 arg0, s32 arg1, float farg0);
void func_0006B420(s32 arg0, s32 arg1, s32 arg2);
s32 func_0006B4E0(struct Unk_func_0006B4E0_0 *arg0);
s32 func_0006B514(struct Unk_func_0006B514_0 *arg0);
s32 func_0006B548(struct Unk_func_0006B548_0 *arg0);
void func_0006B560(void **arg0);
void func_0006B584(void **arg0);
void func_0006B5A8(void **arg0);
void func_0006B5F0(void **arg0);
void func_0006B614(void **arg0);
void func_0006B638(void **arg0);
void func_0006B65C(s32 arg0, s32 arg1, s32 arg2);
void func_0006B678(s32 arg0, s32 arg1, s32 arg2);
void func_0006B694(s32 arg0, s32 arg1, s32 arg2);
void func_0006B6B0(s32 arg0, s32 arg1, s32 arg2);
void func_0006B7CC(void);
s32 func_0006B7D4(void);
s32 func_0006B7DC(void);
s32 func_0006B7E4(void);
s32 func_0006B7EC(void);
s32 func_0006B7F4(void);
s32 func_0006B7FC(void);
s32 func_0006B804(void);
void func_0006B80C(void);
void func_0006B85C(s32 arg0);
void func_0006BF14(M2C_UNK **arg0);
void func_0006BF4C(M2C_UNK **arg0);
s32 func_0006C594(s32 arg0);
s32 func_0006C5B4(s32 arg0);
s32 func_0006C5C8(s32 arg0);
s32 func_0006C5DC(s32 arg0);
s32 func_0006C5F0(s32 arg0);
M2C_UNK func_0006C604(s32);
M2C_UNK func_0006C6AC(s32);
s32 func_0006C754(void);
s32 func_0006C7C8(s32 arg0);
void func_0006CA08(struct Unk_func_0006CA08_0 *arg0);
s32 func_0006CA14(s32);
void func_0006CA20(void);
void func_0006CA28(void);
s32 func_0006CA5C(s32);
void func_0006CA8C(s32 *arg0);
void func_0006CAA8(s32 *arg0);
s32 func_0006CABC(s32);
s32 func_0006CAC4(M2C_UNK);
s32 func_0006CB20(struct Unk_func_0006CB20_0 *arg0, M2C_UNK arg1);
s32 func_0006CBAC(struct Unk_func_0006CBAC_0 *arg0);
s32 func_0006CBC0(struct Unk_func_0006CBC0_0 *arg0);
s32 func_0006CBD4(struct Unk_func_0006CBD4_0 *arg0);
void func_0006CBE8(s32 arg0);
s32 func_0006CBEC(s32);
void func_0006CC04(s32 arg0);
void func_0006CC20(s32 arg0);
void func_0006CC3C(s32 arg0);
void func_0006CC58(s32 arg0);
void func_0006CC74(s32 arg0);
s32 func_0006CD24(s32);
void func_0006CD50(s32 arg0);
void func_0006CD6C(s32 arg0);
void func_0006CD88(s32 arg0);
void func_0006CDA4(s32 arg0);
void func_0006CDC0(s32 arg0);
void func_0006CDDC(s32 arg0);
s32 func_0006D150(struct Unk_func_0006D150_0 *arg0);
s32 func_0006DD2C(s32 arg0);
s32 func_0006DE08(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_0006DE48(s32 arg0, s32 *arg1, s32 *arg2);
void func_0006DED8(s32 arg0);
void func_0006DFCC(M2C_UNK **arg0);
void func_0006E004(M2C_UNK **arg0);
void func_0006E03C(M2C_UNK **arg0);
s32 func_0006E538(s32, s32, s32, s32, s32, s32);
s32 func_0006E5BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 func_0006E65C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 func_0006E6E4(s32);
s32 func_0006E6FC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 func_0006E79C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
void func_0006E910(M2C_UNK **arg0);
void func_0006E938(M2C_UNK **arg0);
void func_0006E960(M2C_UNK **arg0);
void func_0006ED4C(s32 arg0);
void func_0006EE30(M2C_UNK **arg0);
void func_0006EE68(M2C_UNK **arg0);
void func_0006EEA0(M2C_UNK **arg0);
void func_0006F0E8(s32 arg0);
void func_0006F104(s32 arg0);
void func_0006F120(s32 arg0);
void func_0006F13C(M2C_UNK **arg0);
void func_0006F14C(M2C_UNK **arg0);
void func_0006F18C(void);
void func_0006F224(void);
void func_0006F2E4(M2C_UNK **arg0);
void func_0006F30C(M2C_UNK **arg0);
void func_0006F334(M2C_UNK **arg0);
void func_0006F720(s32 arg0);
void func_0006F7FC(s32 arg0);
s32 func_0006F818(s32);
void func_0006F8F4(s32 arg0);
M2C_UNK func_0006FEA8(...);
M2C_UNK func_00070210(s32);
M2C_UNK func_00070248(s32);
void func_00070290(s32 arg0);
void func_000702AC(s32 arg0);
void func_000702C8(s32 arg0);
void func_000702E4(s32 arg0);
void func_00070300(M2C_UNK **arg0);
void func_00070310(M2C_UNK **arg0);
void func_00070310_v300(void *arg0, s32 arg1);
void func_00070320(M2C_UNK **arg0);
void func_00070330(M2C_UNK **arg0);
void func_00070340(M2C_UNK **arg0);
void func_00070368(M2C_UNK **arg0);
void func_00070378(M2C_UNK **arg0);
void func_00070388(M2C_UNK **arg0);
void func_00070398(M2C_UNK **arg0);
void func_000703A8(M2C_UNK **arg0);
s32 func_00070784(struct Unk_func_00070784_0 *arg0);
void func_00070AE4(s32 arg0, s32 arg1, s32 arg2);
void func_00070B64(s32 arg0, s32 arg1);
void func_00070BD0(s32 arg0, s32 arg1);
void func_00070C3C(s32 arg0, s32 arg1);
void func_00070CA8(s32 arg0, s32 arg1, s32 arg2);
s32 func_00070FFC(s32 arg0);
void func_0007119C(void *arg0, s32 arg1);
void func_000711A4(void *arg0);
s32 func_000711D8(s32 arg0);
void func_000711EC(void *arg0, s32 arg1, s32 arg2);
void func_00071244(void *arg0, s32 arg1, s32 arg2);
void func_00071658(void *arg0, s32 arg1);
void func_00071660(void *arg0);
s32 func_000717F4(s32, s32);
s32 func_00071814(void);
M2C_UNK func_00071838(M2C_UNK, M2C_UNK);
void func_000718EC(void);
void func_0007190C(void);
void func_0007192C(M2C_UNK **arg0);
void func_0007193C(M2C_UNK **arg0);
void func_0007194C(M2C_UNK **arg0);
void func_0007195C(M2C_UNK **arg0);
s32 func_00071964(s32, s32);
void func_0007196C(M2C_UNK **arg0);
M2C_UNK *func_00071994(void);
M2C_UNK func_00071DA0(M2C_UNK, M2C_UNK);
void func_00071E1C(void);
void func_00071E3C(void);
void func_00071E74(void *arg0, s32 arg1, s32 arg2);
M2C_UNK func_000723BC(s32);
s32 func_00072494(s32, s32);
M2C_UNK func_000724B4(s32);
void func_00072558(void *arg0, s32 arg1, u32 arg2);
s32 func_000725B4(struct Unk_func_000725B4_0 *arg0);
void func_000725B4_v300(void *arg0, s32 arg1, u32 arg2);
void func_00072610(void *arg0);
void func_00072650(void *arg0);
void func_00072690(void *arg0);
void func_00072704(void *arg0, s32 arg1);
s32 func_00072A34(s32 arg0, s32 *arg1);
void func_00072A40(struct Unk_func_00072A40_0 *arg0, s32 arg1);
s32 func_00072A50(struct Unk_func_00072A50_0 *arg0);
s32 func_00072B50(struct Unk_func_00072B50_0 *arg0);
s32 func_00072B58(struct Unk_func_00072B58_0 *arg0);
s32 func_00072D68(struct Unk_func_00072D68_0 *arg0);
s32 func_00072DC4(struct Unk_func_00072DC4_0 *arg0);
void func_00073114(void *arg0, s32 arg1);
s32 func_0007314C(s32, s32);
s32 func_00073274(s32, s32);
void func_00073980(void *arg0);
void func_00073B5C(s32 arg0);
void func_00073B78(s32 arg0);
void func_00073B94(s32 arg0);
s32 func_00073F64(struct Unk_func_00073F64_0 *arg0);
s32 func_000740B0(void);
void func_000742B8(void *arg0, s32 arg1, s32 arg2);
void func_000742DC(s32 arg0, s32 arg1, s32 arg2);
void func_0007435C(s32 arg0, s32 arg1);
void func_000743C8(s32 arg0, s32 arg1);
void func_00074434(s32 arg0, s32 arg1);
s32 func_00074474(s32);
void func_000744A0(s32 arg0, s32 arg1, s32 arg2);
void func_00074550(M2C_UNK **arg0);
void func_00074578(M2C_UNK **arg0);
s32 func_00074700(s32);
void func_00074750(M2C_UNK **arg0);
s32 func_00074788(s32 arg0);
void func_00074B04(void *arg0);
s32 func_0007505C(void);
s32 func_00075074(s32 arg0, s32 *arg1);
M2C_UNK func_00075080(M2C_UNK, M2C_UNK);
void func_00075134(void);
void func_00075154(void);
void func_00075174(M2C_UNK **arg0);
void func_00075184(M2C_UNK **arg0);
void func_00075194(M2C_UNK **arg0);
void func_000751A4(M2C_UNK **arg0);
void func_000751B4(M2C_UNK **arg0);
M2C_UNK *func_000751DC(void);
M2C_UNK func_000755DC(M2C_UNK, M2C_UNK);
void func_00075658(void);
void func_00075678(void);
M2C_UNK func_00075BF0(s32);
M2C_UNK func_00075CE8(s32);
s32 func_00075DE8(struct Unk_func_00075DE8_0 *arg0);
void func_00076348(struct Unk_func_00076348_0 *arg0, s32 arg1);
s32 func_00076350(struct Unk_func_00076350_0 *arg0);
s32 func_00076448(struct Unk_func_00076448_0 *arg0);
s32 func_00076450(struct Unk_func_00076450_0 *arg0);
s32 func_00076710(struct Unk_func_00076710_0 *arg0);
void func_000772A8(s32 arg0);
void func_000772C4(s32 arg0);
void func_000772E0(s32 arg0);
s32 func_000776B0(struct Unk_func_000776B0_0 *arg0);
void func_00077A1C(s32 arg0, s32 arg1, s32 arg2);
void func_00077A9C(s32 arg0, s32 arg1);
void func_00077B08(s32 arg0, s32 arg1);
void func_00077B74(s32 arg0, s32 arg1);
void func_00077BE0(s32 arg0, s32 arg1, s32 arg2);
s32 func_00077D90(s32 arg0);
s32 func_00077DA0(s32 arg0);
s32 func_00077DB4(s32 arg0);
s32 func_00077DCC(u32 arg0);
s32 func_00077DE4(s32 arg0);
s32 func_00077DFC(u32 arg0);
s32 func_000783B0(s32 arg0);
s32 func_000783EC(void *arg0);
s32 func_00078400(void *arg0);
s32 func_00078640(void);
s32 func_00078658(s32 arg0, s32 *arg1);
M2C_UNK func_00078664(M2C_UNK, M2C_UNK);
void func_00078718(void);
void func_00078738(void);
void func_00078758(M2C_UNK **arg0);
void func_00078768(M2C_UNK **arg0);
void func_00078778(M2C_UNK **arg0);
void func_00078788(M2C_UNK **arg0);
void func_00078798(M2C_UNK **arg0);
M2C_UNK func_000789A4(M2C_UNK, M2C_UNK);
void func_00078A20(void);
void func_00078A40(void);
M2C_UNK func_00078BCC(s32);
M2C_UNK func_00078C50(s32);
void func_000799C4(s32 arg0);
void func_000799E0(s32 arg0);
s32 func_000799FC(void);
s32 func_00079A04(void);
s32 func_00079A24(struct Unk_func_00079A24_0 *arg0);
s32 func_00079A2C(struct Unk_func_00079A2C_0 *arg0);
s32 func_00079A34(struct Unk_func_00079A34_0 *arg0);
s32 func_00079A3C(s32 arg0, s32 *arg1);
void func_00079A48(s32 arg0);
void func_00079A64(s32 arg0);
s32 func_00079E34(struct Unk_func_00079E34_0 *arg0);
void func_0007A1A8(s32 arg0, s32 arg1, s32 arg2);
void func_0007A228(s32 arg0, s32 arg1);
void func_0007A294(s32 arg0, s32 arg1);
void func_0007A300(s32 arg0, s32 arg1);
void func_0007A36C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0007A5B4(void);
s32 func_0007A8E0(void *arg0);
s32 func_0007AEAC(void);
s32 func_0007AEC4(s32 arg0, s32 *arg1);
M2C_UNK func_0007AED0(M2C_UNK, M2C_UNK);
void func_0007AF84(void);
void func_0007AFA4(void);
void func_0007AFC4(M2C_UNK **arg0);
void func_0007AFD4(M2C_UNK **arg0);
void func_0007AFE4(M2C_UNK **arg0);
void func_0007AFF4(M2C_UNK **arg0);
void func_0007B004(M2C_UNK **arg0);
s32 func_0007B2E4(s32 arg0);
M2C_UNK func_0007B404(M2C_UNK, M2C_UNK);
void func_0007B480(void);
void func_0007B4A0(void);
M2C_UNK func_0007B614(s32);
void func_0007B620(M2C_UNK **arg0);
void func_0007B648(M2C_UNK **arg0);
void func_0007B670(M2C_UNK **arg0);
M2C_UNK func_0007B698(s32);
void func_0007BD04(struct Unk_func_0007BD04_0 *arg0, s32 arg1);
s32 func_0007BD10(struct Unk_func_0007BD10_0 *arg0);
void func_0007BF28(void);
void func_0007BF8C(s32 *arg0);
void func_0007BF94(void);
void func_0007BF9C(void);
void func_0007C0F0(M2C_UNK **arg0);
void func_0007C118(M2C_UNK **arg0);
void func_0007C140(M2C_UNK **arg0);
s32 func_0007C308(void);
void func_0007C310(s32 arg0);
void func_0007C32C(s32 arg0);
s32 func_0007C348(void);
s32 func_0007C350(struct Unk_func_0007C350_0 *arg0);
s32 func_0007C358(struct Unk_func_0007C358_0 *arg0);
void func_0007C360(s32 arg0);
void func_0007C37C(s32 arg0);
void func_0007C574(s32 arg0);
s32 func_0007C74C(struct Unk_func_0007C74C_0 *arg0);
void func_0007CAAC(s32 arg0, s32 arg1, s32 arg2);
void func_0007CB2C(s32 arg0, s32 arg1);
void func_0007CB98(s32 arg0, s32 arg1);
void func_0007CC04(s32 arg0, s32 arg1);
void func_0007CC70(s32 arg0, s32 arg1, s32 arg2);
s32 func_0007D6A8(void);
M2C_UNK func_0007D768(M2C_UNK, M2C_UNK);
void func_0007D81C(void);
void func_0007D83C(void);
void func_0007D85C(struct Unk_func_0007D85C_0 *arg0);
void func_0007D870(struct Unk_func_0007D870_0 *arg0);
void func_0007D884(M2C_UNK **arg0);
void func_0007D894(M2C_UNK **arg0);
void func_0007D8A4(M2C_UNK **arg0);
M2C_UNK *func_0007D8CC(void);
M2C_UNK func_0007DE50(M2C_UNK, M2C_UNK);
void func_0007DECC(void);
void func_0007DEEC(void);
M2C_UNK func_0007E168(s32);
M2C_UNK func_0007E1F4(s32);
s32 func_0007E4CC(void);
void func_0007E4D4(struct Unk_func_0007E4D4_0 *arg0, s32 arg1);
s32 func_0007E4DC(struct Unk_func_0007E4DC_0 *arg0);
s32 func_0007E5DC(struct Unk_func_0007E5DC_0 *arg0);
s32 func_0007E5E4(struct Unk_func_0007E5E4_0 *arg0);
s32 func_0007EE78(struct Unk_func_0007EE78_0 *arg0, M2C_UNK arg1);
void func_0007EEC8(s32 arg0);
void func_0007EEE4(s32 arg0);
void func_0007EF00(s32 arg0);
void func_0007EF1C(s32 arg0);
s32 func_0007EF38(void);
s32 func_0007EF40(void);
void func_0007F140(M2C_UNK **arg0);
void func_0007F168(M2C_UNK **arg0);
void func_0007F190(M2C_UNK **arg0);
s32 func_0007F1CC(s32 arg0);
s32 func_0007F1E8(s32 arg0);
void func_0007F204(s32 arg0);
void func_0007F524(s32 arg0, s32 arg1, s32 arg2);
s32 func_0007F658(s32, s32, s32, s32);
s32 func_0007F834(s32, M2C_UNK);
s32 func_00080380(void);
s32 func_00080388(void);
s32 func_00080478(s32);
void func_000804B0(M2C_UNK **arg0);
void func_000804E8(M2C_UNK **arg0);
void func_00080A1C_v260(void *arg0);
void func_00080A58(void *arg0);
void func_00080DA8(M2C_UNK **arg0);
void func_000810A0(struct Unk_vt_func_000810A0_arg0 **arg0);
s32 func_000810C4(s32);
void func_00081368(struct Unk_func_00081368_0 *arg0);
void func_000814C8(void);
void func_000814E4(void);
M2C_UNK func_00081500(void *);
void func_00081514(void *arg0);
void func_00081534(void *arg0, s32 arg1, s32 arg2);
void func_00081554(void *arg0, s32 arg1, s32 arg2);
s32 func_000815BC(s32 arg0);
s32 func_000815C4(void *arg0);
s32 *func_000815EC(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
M2C_UNK func_00081624(...);
M2C_UNK func_0008167C(...);
s32 func_00081824(M2C_UNK, M2C_UNK);
void func_00081A84(struct Unk_func_00081A84_0 *arg0);
void func_00081AC0(struct Unk_func_00081AC0_0 *arg0);
void func_00081AFC(s32 **arg0);
void func_00081B24(s32 **arg0);
void func_00081B4C(s32 **arg0);
s32 func_00081B84(s32 arg0, s32 arg1, s32 arg2);
s32 func_00081BCC(void *arg0);
s32 func_00081BDC(s32 arg0);
s32 func_00081BE4(s32 arg0);
s32 func_00081BEC(s32 arg0);
s32 func_00081BF4(s32 arg0);
s32 func_00081BFC(s32 arg0);
s32 func_00081C04(s32 arg0);
s32 func_00081C7C(s32, s32);
s32 func_00081D88(void);
void func_00081D90(struct Unk_func_00081D90_0 *arg0);
void func_00081DAC(struct Unk_func_00081DAC_0 *arg0);
void func_00081DC8(struct Unk_func_00081DC8_0 *arg0, s32 arg1);
void func_00081DE4(struct Unk_func_00081DE4_0 *arg0, s32 arg1);
void func_00081E00(M2C_UNK **arg0);
void func_00081E10(M2C_UNK **arg0);
void func_00081E20(M2C_UNK **arg0);
s32 func_00081E48(s32 arg0);
void func_0008209C(struct Unk_func_0008209C_0 *arg0);
void func_000820B4(struct Unk_func_000820B4_0 *arg0, s32 arg1, s32 arg2);
void func_000820CC(struct Unk_func_000820CC_0 *arg0, s32 arg1, s32 arg2);
void func_000820E4(M2C_UNK **arg0);
void func_000820F4(M2C_UNK **arg0);
void func_00082104(M2C_UNK **arg0);
void func_00082268(void *arg0);
void func_00082284(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000822A0(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0008249C(struct Unk_func_0008249C_0 *arg0);
void func_000824BC(struct Unk_func_000824BC_0 *arg0, s32 arg1, s32 arg2);
void func_000824DC(struct Unk_func_000824DC_0 *arg0, s32 arg1, s32 arg2);
void func_000824FC(M2C_UNK **arg0);
void func_0008250C(M2C_UNK **arg0);
void func_0008251C(M2C_UNK **arg0);
s32 func_00082544(s32 arg0);
s32 func_0008254C(struct Unk_func_0008254C_0 *arg0);
void func_00082984(void *arg0);
void func_000829A0(void *arg0);
void func_000829BC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000829D8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00082B20(struct Unk_func_00082B20_0 *arg0);
s32 func_00082B30(s32 arg0);
s32 func_00082B38(s32 arg0);
s32 func_00082B40(s32 arg0);
s32 func_00082B48(s32 arg0);
s32 func_00082B50(s32 arg0);
s32 func_00082B58(s32 arg0);
void func_00082DF4(void *arg0);
void func_00082F54(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000830C0(struct Unk_func_000830C0_0 *arg0);
s32 func_000830C8(s32 arg0);
s32 func_000830D0(s32 arg0);
s32 func_000830D8(s32 arg0);
void func_000830DC(struct Unk_func_000830DC_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000830F8(struct Unk_func_000830F8_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00083114(M2C_UNK **arg0);
void func_00083124(s32 **arg0);
void func_00083134(s32 **arg0);
void func_000833EC(void *arg0);
void func_000833FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0008341C(void);
void func_00083424(void);
void func_000835F4(void *arg0);
void func_0008360C(void *arg0, s32 arg1, s32 arg2);
void func_00083780(struct Unk_func_00083780_0 *arg0);
void func_0008379C(struct Unk_func_0008379C_0 *arg0);
void func_000837F0(M2C_UNK **arg0);
void func_00083800(M2C_UNK **arg0);
void func_00083810(M2C_UNK **arg0);
void func_00083C30(struct Unk_func_00083C30_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00083CA4(struct Unk_func_00083CA4_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00083DA4(s32 arg0);
s32 func_00083DAC(s32 arg0);
s32 func_00083DB4(s32 arg0);
void func_00084038(s32 *arg0);
void func_00084040(s32 *arg0, s32 arg1);
void func_00084048(s32 *arg0, s32 arg1);
void func_00084050(void);
void func_00084058(void);
s32 func_000841C0(s32);
s32 func_00084264(s32);
void func_000842A8(M2C_UNK **arg0);
void func_000842B8(M2C_UNK **arg0);
void func_000842C8(M2C_UNK **arg0);
void func_000842D8(M2C_UNK **arg0);
void func_000842E8(M2C_UNK **arg0);
void func_000843D0(struct Unk_func_000843D0_0 *arg0);
s32 func_000844C4(s32 arg0);
void func_0008461C(s32 *arg0);
void func_00084624(s32 *arg0, s32 arg1);
void func_00084634(void);
void func_0008463C(void);
s32 func_0008490C(struct Unk_func_0008490C_0 *arg0);
void func_000849F4(struct Unk_func_000849F4_0 *arg0);
void func_00084A0C(void *arg0);
s32 func_00084AE8(s32 arg0);
s32 func_00084B00(s32 arg0);
s32 func_00084D9C(struct Unk_func_00084D9C_0 *arg0);
s32 func_00084FDC(void *arg0);
void func_000850C4_v260(void *arg0);
s32 func_000851B8(s32 arg0);
s32 func_000854F4(void *arg0);
M2C_UNK func_00085578(s32);
M2C_UNK func_0008561C(s32);
s32 func_000856C8(struct Unk_func_000856C8_0 *arg0);
s32 func_000856FC(struct Unk_func_000856FC_0 *arg0);
s32 func_00085730(struct Unk_func_00085730_0 *arg0);
s32 func_00085764(struct Unk_func_00085764_0 *arg0);
void func_00085780(s32 **arg0);
void func_000857D0(s32 **arg0);
s32 func_00085808(void);
s32 func_00085810(void *arg0);
u16 func_00085818(void *arg0);
u8 func_00085820(void *arg0);
void func_00085838(s32 **arg0, s32 arg1, s32 arg2);
void func_00085868(s32 **arg0, s32 arg1, s32 arg2);
void func_00085A84(void *arg0, s32 arg1);
void func_00085AC8(void *arg0, s32 arg1);
s32 func_00085B5C(void *arg0);
s32 func_00085B6C(void *arg0);
s32 func_00085B74(void *arg0);
void func_00085B7C(void *arg0, s32 arg1, s32 arg2);
void func_00085B94(void *arg0, s32 arg1, s32 arg2);
void func_00086024(void *arg0);
s32 func_0008612C(void *arg0);
u16 func_00086138(void *arg0);
s32 func_000862D4(void);
s32 func_000864B8(void *arg0);
s32 func_000864C0(void *arg0);
void func_000864C8_v260(void *arg0, s32 arg1, s32 arg2);
void func_000864E0(void *arg0, s32 arg1, s32 arg2);
void func_000866B4(s32 arg0);
void func_000866D0(s32 arg0);
void func_000866EC(Unk_func_00087A18_0 *arg0);
void func_0008672C(Unk_func_00087A18_0 *arg0);
void func_0008676C(M2C_UNK **arg0);
void func_00086794(M2C_UNK **arg0);
void func_000867BC(M2C_UNK **arg0);
s32 func_000867F4(void);
s32 func_000867FC(struct Unk_func_000867FC_0 *arg0);
s32 func_00086804(s32);
u8 func_0008680C(struct Unk_func_0008680C_0 *arg0);
s32 func_00086814(s32 arg0, s32 *arg1);
void func_00086824(s32 **arg0, s32 arg1, s32 arg2);
void func_00086854(s32 **arg0, s32 arg1, s32 arg2);
void func_00086884(M2C_UNK **arg0);
s32 func_00086898(void *arg0);
u8 func_000868A0(void *arg0);
u8 func_000868A8(void *arg0);
void func_000868AC(M2C_UNK **arg0);
s32 func_000868B0(void *arg0);
s32 func_000868B8(void *arg0);
s32 func_000868C0(void *arg0);
void func_000868C8(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_000868D4(M2C_UNK **arg0);
void func_000868F8(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00086A54(struct Unk_func_00086A54_0 *arg0, s32 arg1);
void func_00086A98(struct Unk_func_00086A98_0 *arg0, s32 arg1);
void func_00086ADC(M2C_UNK **arg0);
void func_00086AEC(M2C_UNK **arg0);
void func_00086AFC(M2C_UNK **arg0);
void func_00086B24(struct Unk_func_00086B24_0 *arg0);
s32 func_00086B2C(struct Unk_func_00086B2C_0 *arg0);
s32 func_00086B3C(struct Unk_func_00086B3C_0 *arg0);
s32 func_00086B44(struct Unk_func_00086B44_0 *arg0);
void func_00086B4C(struct Unk_func_00086B4C_0 *arg0, s32 arg1, s32 arg2);
void func_00086B64(struct Unk_func_00086B64_0 *arg0, s32 arg1, s32 arg2);
void func_00086B7C(M2C_UNK **arg0);
void func_00086B8C(M2C_UNK **arg0);
void func_00086B9C(M2C_UNK **arg0);
void func_00086BF4(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00086C24(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00086D34(M2C_UNK **arg0);
void func_00086D6C(M2C_UNK **arg0);
s32 func_00086E2C(void *arg0);
void func_00086E34(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00086E64(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00086F9C(struct Unk_func_00086A54_0 *arg0);
void func_00086FDC(struct Unk_func_00086A54_0 *arg0);
void func_0008701C(M2C_UNK **arg0);
void func_00087044(M2C_UNK **arg0);
void func_0008706C(M2C_UNK **arg0);
s32 func_000870A4(Class_000A20B8 *arg0);
u16 func_000870B0(struct Unk_func_000870B0_0 *arg0);
void func_000870B8(s32 **arg0, s32 arg1, s32 arg2);
s32 func_000870D8(void);
s32 func_000870E0(void *arg0);
void func_000870E8(s32 **arg0, s32 arg1, s32 arg2);
void func_00087118(M2C_UNK **arg0);
void func_00087140(M2C_UNK **arg0);
void func_00087168(M2C_UNK **arg0);
s32 func_00087374(s32 cxxthis, s32 arg1);
void func_00087394(struct Unk_func_00087394_0 *arg0, s8 arg1);
void func_000873B4(M2C_UNK **arg0);
void func_000873C4(M2C_UNK **arg0);
void func_000873D4(M2C_UNK **arg0);
s32 func_000873D4_v260(void *arg0);
u8 func_000873DC(void *arg0);
u8 func_000873E4(void *arg0);
u8 func_000873EC(void *arg0);
void func_000873F4(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_000873FC(struct Unk_func_000873FC_0 *arg0);
s32 func_00087404(struct Unk_func_00087404_0 *arg0);
s32 func_00087414(struct Unk_func_00087414_0 *arg0);
s32 func_0008741C(struct Unk_func_0008741C_0 *arg0);
void func_00087424(struct Unk_func_00087424_0 *arg0, s32 arg1, s32 arg2);
void func_0008743C(struct Unk_func_0008743C_0 *arg0, s32 arg1, s32 arg2);
void func_00087454(M2C_UNK **arg0);
void func_00087464(M2C_UNK **arg0);
void func_00087474(M2C_UNK **arg0);
u8 func_00087780(void *arg0);
s32 func_00087788(s32 arg0);
void func_000877C0(s32 **arg0, s32 arg1, s32 arg2);
s32 func_000877D0(struct Unk_func_000877D0_0 *arg0);
u8 func_000877D8(struct Unk_func_000877D8_0 *arg0);
u8 func_000877E0(struct Unk_func_000877E0_0 *arg0);
s32 func_000877E8(struct Unk_func_000877E8_0 *arg0);
s32 func_000877F0(struct Unk_func_000877F0_0 *arg0);
s32 func_000877F8(s32);
void func_00087800(s32 **arg0, s32 arg1, s32 arg2);
void func_00087830(s32 **arg0, s32 arg1, s32 arg2);
void func_00087860(s32 **arg0);
void func_00087888(s32 **arg0);
void func_000878B0(s32 **arg0);
void func_00087A18(struct Unk_func_00087A18_0 *arg0);
void func_00087A50(struct Unk_func_00087A50_0 *arg0);
s32 func_00087A88(s32);
void func_00087AB0(s32 **arg0);
void func_00087AD8(s32 **arg0);
void func_00087B10(s32 **arg0, s32 arg1, s32 arg2);
void func_00087B40(s32 **arg0, s32 arg1, s32 arg2);
s32 func_00087B70(s32);
void func_00087B98(s32 **arg0);
void func_00087BC0(s32 **arg0);
void func_00087C44(M2C_UNK **arg0);
void func_00087C7C(M2C_UNK **arg0);
s32 func_00087D3C(Class_000A2160 *arg0);
void func_00087D44(s32 **arg0, s32 arg1, s32 arg2);
void func_00087D74(s32 **arg0, s32 arg1, s32 arg2);
void func_00087DA4(s32 **arg0);
void func_00087DCC(s32 **arg0);
void func_00087DF4(s32 **arg0);
void func_00087E0C(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00087E3C(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00087F4C(M2C_UNK **arg0);
void func_00087F74(M2C_UNK **arg0);
void func_00087F9C(M2C_UNK **arg0);
s32 func_00087FD4(void);
s32 func_00087FDC(struct Unk_func_00087FDC_0 *arg0);
void func_00087FE0(M2C_UNK **arg0);
void func_00087FE4(M2C_UNK **arg0);
void func_00088014(M2C_UNK **arg0);
void func_00088044(M2C_UNK **arg0);
void func_0008806C(M2C_UNK **arg0);
void func_00088094(M2C_UNK **arg0);
void func_000880A8(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_000880D8(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00088220(s32 **arg0);
void func_00088248(s32 **arg0);
void func_00088270(s32 **arg0);
void func_0008827C(M2C_UNK **arg0);
s32 func_000882A8(Class_000A21B8 *arg0);
u8 func_000882B0(struct Unk_func_000882B0_0 *arg0);
u8 func_000882B8(struct Unk_func_000882B8_0 *arg0);
u8 func_000882C0(struct Unk_func_000882C0_0 *arg0);
void func_000882C8(s32 **arg0, s32 arg1, s32 arg2);
void func_000882F8(s32 **arg0, s32 arg1, s32 arg2);
void func_00088328(s32 **arg0);
void func_00088344(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00088350(s32 **arg0);
void func_00088374(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00088378(s32 **arg0);
s32 func_000885B8(s32);
void func_000885E0(s32 **arg0);
void func_00088608(s32 **arg0);
u8 func_00088640(struct Unk_func_00088640_0 *arg0);
s32 func_00088648(s32 arg0);
s32 func_00088650(void);
void func_00088680(s32 **arg0, s32 arg1, s32 arg2);
s32 func_000886B0(s32);
void func_000886D8(s32 **arg0);
void func_00088700(s32 **arg0);
s32 func_0008876C(s32, s32, s32, s32);
void func_00088874(M2C_UNK **arg0);
void func_0008889C(M2C_UNK **arg0);
void func_000888C4(M2C_UNK **arg0);
s32 func_000888EC(s32, s32, s32, s32);
void func_000888FC(M2C_UNK **arg0);
void func_0008892C(M2C_UNK **arg0);
void func_0008895C(M2C_UNK **arg0);
void func_00088984(M2C_UNK **arg0);
void func_000889AC(M2C_UNK **arg0);
void func_00088B44(void *arg0, s32 arg1);
void func_00088B7C(void *arg0, s32 arg1);
void func_00088C44(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00088C74(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_00088D70(M2C_UNK **arg0);
void func_00088D98(M2C_UNK **arg0);
void func_00088DC0(M2C_UNK **arg0);
s32 func_00088DF8(void);
s32 func_00088E00(struct Unk_func_00088E00_0 *arg0);
s32 func_00088E08(struct Unk_func_00088E08_0 *arg0);
s32 func_00088E10(struct Unk_func_00088E10_0 *arg0);
s32 func_00088E18(struct Unk_func_00088E18_0 *arg0);
void func_00088E20(M2C_UNK **arg0);
void func_00088E50(M2C_UNK **arg0);
void func_00088E80(M2C_UNK **arg0);
void func_00088EA8(M2C_UNK **arg0);
void func_00088ED0(M2C_UNK **arg0);
void func_00088F1C(s32 **arg0);
void func_00088F6C(s32 **arg0);
void func_00088FAC(s32 **arg0, s32 arg1, s32 arg2);
void func_0008900C(s32 **arg0);
void func_0008905C(s32 **arg0);
void func_00089088(M2C_UNK **arg0);
s32 func_00089148(Class_000A2270 *arg0);
void func_00089150(s32 **arg0, s32 arg1, s32 arg2);
void func_00089180(s32 **arg0, s32 arg1, s32 arg2);
void func_000891B0(s32 **arg0);
void func_000891D8(s32 **arg0);
void func_00089200(s32 **arg0);
void func_00089310(M2C_UNK **arg0);
s32 func_000893D0(Class_000A22A0 *arg0);
void func_000893D8(s32 **arg0, s32 arg1, s32 arg2);
void func_00089408(s32 **arg0, s32 arg1, s32 arg2);
void func_00089438(s32 **arg0);
void func_00089460(s32 **arg0);
void func_00089488(s32 **arg0);
void func_00089598(M2C_UNK **arg0);
s32 func_00089658(Class_000A22D0 *arg0);
void func_00089660(s32 **arg0, s32 arg1, s32 arg2);
void func_00089690(s32 **arg0, s32 arg1, s32 arg2);
void func_000896C0(s32 **arg0);
void func_000896E8(s32 **arg0);
void func_00089710(s32 **arg0);
void func_00089864(M2C_UNK **arg0);
void func_0008988C(M2C_UNK **arg0);
void func_000898B4(M2C_UNK **arg0);
s32 func_000898EC(void);
s32 func_000898F4(struct Unk_func_000898F4_0 *arg0);
s32 func_000898FC(struct Unk_func_000898FC_0 *arg0);
s32 func_00089904(struct Unk_func_00089904_0 *arg0);
s32 func_0008990C(struct Unk_func_0008990C_0 *arg0);
void func_00089914(M2C_UNK **arg0);
void func_00089944(M2C_UNK **arg0);
void func_00089974(M2C_UNK **arg0);
void func_0008999C(M2C_UNK **arg0);
void func_000899C4(M2C_UNK **arg0);
s32 func_00089BDC(s32 arg0);
s32 func_00089D1C(s32, s32, s32, s32);
void func_00089E34(struct Unk_func_00086A54_0 *arg0, s32 arg1);
void func_00089E6C(struct Unk_func_00089E6C_0 *arg0, s32 arg1);
s32 func_00089EA4(s32);
void func_00089ECC(s32 **arg0);
void func_00089EF4(s32 **arg0);
u16 func_00089F2C(struct Unk_func_00089F2C_0 *arg0);
void func_00089F34(s32 **arg0, s32 arg1, s32 arg2);
void func_00089F64(s32 **arg0, s32 arg1, s32 arg2);
s32 func_00089F94(s32);
void func_00089FBC(s32 **arg0);
void func_00089FE4(s32 **arg0);
void func_0008A19C(M2C_UNK **arg0);
void func_0008A1D4(s32 **arg0);
void func_0008A1FC(s32 **arg0);
void func_0008A224(s32 **arg0);
s32 func_0008A25C(struct Unk_func_0008A25C_0 *arg0);
void func_0008A264(s32 **arg0, s32 arg1, s32 arg2);
void func_0008A294(s32 **arg0, s32 arg1, s32 arg2);
void func_0008A2C4(s32 **arg0);
void func_0008A2EC(s32 **arg0);
void func_0008A314(s32 **arg0);
void func_0008A47C(M2C_UNK **arg0);
void func_0008A4A4(M2C_UNK **arg0);
void func_0008A4CC(M2C_UNK **arg0);
s32 func_0008A504(void);
void func_0008A588(M2C_UNK **arg0);
void func_0008A5B0(M2C_UNK **arg0);
void func_0008A5D8(M2C_UNK **arg0);
void func_0008A9E4(M2C_UNK **arg0);
void func_0008AA0C(M2C_UNK **arg0);
void func_0008AA34(M2C_UNK **arg0);
s32 func_0008AA6C(Class_000A2A40 *arg0);
s32 func_0008AA74(struct Unk_func_0008AA74_0 *arg0);
s32 func_0008AB48(void *arg0);
s32 func_0008AB50(void *arg0);
void func_0008AC10(M2C_UNK **arg0);
void func_0008AC4C(M2C_UNK **arg0);
void func_0008AC88(M2C_UNK **arg0);
void func_0008AE8C(M2C_UNK **arg0);
void func_0008AEB4(s32 **arg0);
void func_0008AEDC(M2C_UNK **arg0);
s32 func_0008AF14(void);
s32 func_0008AF1C(struct Unk_func_0008AF1C_0 *arg0);
s32 func_0008AF24(struct Unk_func_0008AF24_0 *arg0);
s32 func_0008AF2C(struct Unk_func_0008AF2C_0 *arg0);
s32 func_0008AF34(struct Unk_func_0008AF34_0 *arg0);
void func_0008AFFC(s32 **arg0);
void func_0008B024(s32 **arg0);
void func_0008B04C(M2C_UNK **arg0);
void func_0008B390(struct Unk_func_0008B390_0 *arg0);
void func_0008B3CC(s32 arg0);
void func_0008B3F4(s32 arg0);
s32 func_0008B454(Class_000A2490 *arg0);
void func_0008B45C(s32 **arg0, s32 arg1, s32 arg2);
void func_0008B48C(s32 **arg0, s32 arg1, s32 arg2);
void func_0008B4BC(s32 **arg0);
void func_0008B4E4(s32 **arg0);
void func_0008B50C(s32 **arg0);
void func_0008B6B8(M2C_UNK **arg0);
void func_0008B6F0(void *arg0);
void func_0008B718(void *arg0);
void func_0008B778(s32 **arg0, s32 arg1, s32 arg2);
void func_0008B7A8(s32 **arg0, s32 arg1, s32 arg2);
void func_0008B7D8(s32 **arg0);
void func_0008B800(s32 **arg0);
void func_0008B828(s32 **arg0);
s32 func_0008B860(Class_000A24C0 *arg0);
void func_0008B908(struct Unk_func_0008B908_0 *arg0);
void func_0008B944(struct Unk_func_0008B944_0 *arg0);
s32 func_0008B980(s32);
void func_0008B9A8(s32 arg0);
s32 func_0008BA08(Class_000A24F0 *arg0);
s32 func_0008BA14(void);
void func_0008BA44(s32 **arg0, s32 arg1, s32 arg2);
s32 func_0008BA74(s32);
s32 func_0008BA7C(void);
s32 func_0008BA84(void *arg0);
s32 func_0008BA8C(void *arg0);
s32 func_0008BA94(void *arg0);
void func_0008BA9C(s32 **arg0);
s32 func_0008BA9C_v260(void *arg0);
void func_0008BAC4(s32 **arg0);
void func_0008BF28(void *arg0);
s32 func_0008BFEC(void *arg0);
void func_0008BFF4(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_0008C024(M2C_UNK **arg0, s32 arg1, s32 arg2);
s32 func_0008C804(s32);
s32 func_0008C848(s32);
s32 func_0008CF14(s32);
s32 func_0008CFB0(s32);
s32 func_0008CFCC(s32);
s32 func_0008D064(struct Unk_func_0008D064_0 *arg0);
s32 func_0008D098(struct Unk_func_0008D098_0 *arg0);
void func_0008D570(s32 arg0);
s32 func_0008D7B8(s32, s32, s32);
s32 func_0008D814(s32, s32, s32);
s32 func_0008DFC0(struct Unk_func_0008DFC0_0 *arg0);
u32 func_0008E0FC(struct Unk_func_0008E0FC_0 *arg0);
s32 func_0008E10C(struct Unk_func_0008E10C_0 *arg0);
void func_0008E114(struct Unk_func_0008E114_0 *arg0, s32 arg1);
s32 func_0008E1C4(s32);
s32 func_0008E208(s32);
s32 func_0008E5F8(s32);
s32 func_0008E63C(s32);
M2C_UNK func_0008E7B0(s32);
M2C_UNK func_0008E7F4(s32);
void func_0008E84C(void);
void func_0008EB7C(s32 arg0);
void func_0008EB98(s32 arg0);
void func_0008EBB4(s32 arg0);
void func_0008EBD0(s32 arg0);
void func_0008EBEC(s32 arg0);
void func_0008EC08(s32 arg0);
s32 func_0008EC24(void);
M2C_UNK func_0008EEEC(s32);
M2C_UNK func_0008EF9C(s32);
s32 func_0008F270(void);
void func_0008F4F4(s32 arg0);
void func_0008F510(s32 arg0);
void func_0008F52C(s32 arg0);
void func_0008F548(s32 arg0);
void func_0008F564(s32 arg0);
void func_0008F580(s32 arg0);
s32 func_0008F59C(void);
M2C_UNK func_0008F7D8(s32);
M2C_UNK func_0008F854(s32);
void func_0008F8D8(s32 arg0, s32 arg1, s32 arg2);
s32 func_0008FC84(void);
void func_0008FC8C(s32 arg0, s32 arg1, s32 arg2);
void func_0008FCA8(s32 arg0, s32 arg1, s32 arg2);
void func_0008FCC4(s32 arg0, s32 arg1, s32 arg2);
void func_0008FCE0(s32 arg0, s32 arg1, s32 arg2);
void func_0008FCFC(s32 arg0);
void func_0008FD18(s32 arg0);
void func_0008FD34(struct Unk_func_0008FD34_0 *arg0, s32 arg1, s32 arg2);
void func_0008FD40(struct Unk_func_0008FD40_0 *arg0, s32 arg1, s32 arg2);
void func_0008FD4C(void);
void func_0008FD54(void);
M2C_UNK func_000901BC(s32);
M2C_UNK func_00090200(s32);
void func_0009044C(struct Unk_func_0009044C_0 *arg0);
M2C_UNK func_000905F0(s32);
M2C_UNK func_00090634(s32);
void func_0009090C(s32 arg0);
void func_00090928(s32 arg0);
void func_00090944(s32 arg0);
void func_00090960(s32 arg0);
void func_0009097C(s32 arg0);
void func_00090998(s32 arg0);
void func_000909B4(s32 arg0);
void func_000909D0(s32 arg0);
void func_000909EC(s32 arg0);
void func_00090A08(s32 arg0);
s32 func_00090A24(void);
void func_00090A2C(s32 arg0);
void func_00090A48(s32 arg0);
s32 func_00090A64(void);
s32 func_00090DB4(s32);
s32 func_00090E78(s32);
s32 func_00090F10(s32);
s32 func_00090F98(s32 arg0);
void func_000915F8(struct Unk_func_000915F8_0 *arg0);
void func_0009162C(struct Unk_func_0009162C_0 *arg0);
void func_000916EC(struct Unk_func_000916EC_0 *arg0);
void func_000916FC(struct Unk_func_000916FC_0 *arg0);
void func_0009170C(struct Unk_func_0009170C_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0009171C(struct Unk_func_0009171C_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0009172C(void);
void func_00091734(void);
void func_000918C8(struct Unk_func_000918C8_0 *arg0);
void func_000918E0(struct Unk_func_000918E0_0 *arg0, s32 arg1, s32 arg2);
void func_000918F8(struct Unk_func_000918F8_0 *arg0, s32 arg1, s32 arg2);
void func_00091910(M2C_UNK **arg0);
void func_00091920(M2C_UNK **arg0);
void func_00091930(M2C_UNK **arg0);
void func_00091B58(struct Unk_func_00091B58_0 *arg0);
void func_00091B74(struct Unk_func_00091B74_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00091B90(struct Unk_func_00091B90_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00091BAC(M2C_UNK **arg0);
void func_00091BBC(M2C_UNK **arg0);
void func_00091BCC(M2C_UNK **arg0);
void func_00091FE4(struct Unk_func_00091FE4_0 *arg0);
void func_00092000(struct Unk_func_00092000_0 *arg0);
void func_00092054(M2C_UNK **arg0);
void func_00092064(M2C_UNK **arg0);
void func_00092074(M2C_UNK **arg0);
void func_000924A0(struct Unk_func_000924A0_0 *arg0);
void func_000924B4(struct Unk_func_000924B4_0 *arg0);
void func_000924C8(struct Unk_func_000924C8_0 *arg0, s32 arg1);
void func_000924DC(struct Unk_func_000924DC_0 *arg0, s32 arg1);
void func_000924F0(M2C_UNK **arg0);
void func_00092500(M2C_UNK **arg0);
void func_00092510(M2C_UNK **arg0);
void func_00092624(M2C_UNK **arg0);
void func_00092634(M2C_UNK **arg0);
void func_00092644(M2C_UNK **arg0);
void func_00092654(M2C_UNK **arg0);
void func_00092664(M2C_UNK **arg0);
void func_0009268C(struct Unk_func_0009268C_0 *arg0);
void func_000926A0(struct Unk_func_000926A0_0 *arg0);
void func_000926B4(struct Unk_func_000926B4_0 *arg0, s32 arg1);
void func_000926C8(struct Unk_func_000926C8_0 *arg0, s32 arg1);
void func_000926DC(M2C_UNK **arg0);
void func_000926EC(M2C_UNK **arg0);
void func_000926FC(M2C_UNK **arg0);
void func_000928E8(M2C_UNK **arg0);
void func_000928F8(M2C_UNK **arg0);
void func_00092908(M2C_UNK **arg0);
void func_00092A3C(struct Unk_func_00092A3C_0 *arg0, s32 arg1);
void func_00092CDC(struct Unk_func_00092CDC_0 *arg0, s32 arg1);
void func_00092E24(struct Unk_func_00092E24_0 *arg0, s32 arg1);
void func_00093394(struct Unk_func_00093394_0 *arg0, s32 arg1);
void func_00093530(M2C_UNK **arg0);
void func_00093558(M2C_UNK **arg0);
void func_00093580(M2C_UNK **arg0);
s32 func_000935B8(void);
s32 func_000935C0(struct Unk_func_000935C0_0 *arg0);
void func_00093628(M2C_UNK **arg0);
void func_00093650(M2C_UNK **arg0);
void func_00093678(M2C_UNK **arg0);
void func_00093970(M2C_UNK **arg0);
void func_00093998(M2C_UNK **arg0);
void func_000939C0(M2C_UNK **arg0);
s32 func_000939F8(void);
s32 func_00093A00(struct Unk_func_00093A00_0 *arg0);
void func_00093A68(M2C_UNK **arg0);
void func_00093A90(M2C_UNK **arg0);
void func_00093AB8(M2C_UNK **arg0);
void func_00093FE4(M2C_UNK **arg0);
void func_0009400C(M2C_UNK **arg0);
void func_00094034(M2C_UNK **arg0);
s32 func_0009406C(void);
s32 func_00094074(struct Unk_func_00094074_0 *arg0);
s32 func_0009407C(struct Unk_func_0009407C_0 *arg0);
void func_000940E4(M2C_UNK **arg0);
void func_0009410C(M2C_UNK **arg0);
void func_00094134(M2C_UNK **arg0);
void func_00094478(M2C_UNK **arg0);
void func_000944A0(M2C_UNK **arg0);
void func_000944C8(M2C_UNK **arg0);
s32 func_00094500(void);
s32 func_00094508(struct Unk_func_00094508_0 *arg0);
void func_00094570(M2C_UNK **arg0);
void func_00094598(M2C_UNK **arg0);
void func_000945C0(M2C_UNK **arg0);
M2C_UNK func_00096BB0(...);
u32 func_000A3A44(void *arg0);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 music_common_55F1B860(s32);
s32 music_common_780357F2(s32);
s32 music_common_7DBB934B(s32);
M2C_UNK music_common_7DBFD08B(...);
s32 music_common_89CDD289(s32);
M2C_UNK music_common_E0EB40AC(s32);
s32 music_common_E79F4C9B(...);
M2C_UNK music_common_F97B96B0(s32, s32);
M2C_UNK sceAsfSeekTime(s32);
void sceGuDrawArray(s32, s32, s32, void *, void *);
void sceGumDrawArray(s32, s32, s32, void *, void *);
s32 sceIoClose(s32);
M2C_UNK sceIoDclose(...);
s32 sceIoIoctl(u32, s32, void *, u32, void *, u32);
s32 sceIoOpen(s32, M2C_UNK, M2C_UNK);
s32 sceIoRead(s32, s32, s32);
s32 sceIoRemove(...);
s32 sceIoRename(...);
s32 sceKernelChangeThreadPriority(s32, s32);
u32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelCreateThread(void *, s32, s32, u32, u32, void *);
M2C_UNK sceKernelDelayThread(...);
s32 sceKernelDeleteEventFlag(u32);
s32 sceKernelDeleteMbx(u32);
s32 sceKernelDeleteSema(u32);
s32 sceKernelDeleteThread(...);
s32 sceKernelExitDeleteThread(s32);
M2C_UNK sceKernelExitThread(M2C_UNK);
s32 sceKernelGetThreadId(...);
s32 sceKernelPowerTick(s32);
s32 sceKernelSetEventFlag(u32, u32);
s32 sceKernelTerminateDeleteThread(u32);
s32 sceKernelWaitThreadEnd(s32, void *);
s32 scePowerIsPowerOnline(void);
M2C_UNK sceVshBridge_B472AC68(...);
M2C_UNK sceVshCommonUtil_0587F20C(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK sceVshCommonUtil_21EF453A(M2C_UNK *, s32);
M2C_UNK sceVshCommonUtil_8584376D(M2C_UNK *, s32);
M2C_UNK sce_paf_private_free(s32);
M2C_UNK sce_paf_private_free2(void *);
s32 sce_paf_private_memalign(M2C_UNK, s32);
s32 sce_paf_private_memcmp(s32, s32, s32);
M2C_UNK sce_paf_private_memcpy(void *, M2C_UNK, M2C_UNK);
M2C_UNK sce_paf_private_memset(s32, M2C_UNK, M2C_UNK);
M2C_UNK sce_paf_private_srand(M2C_UNK);
s32 sce_paf_private_strcasecmp(s32, s32);
M2C_UNK sce_paf_private_strcmp(s32, s32);
s32 sce_paf_private_strlen(s32);
M2C_UNK sce_paf_private_strncpy(s32, s32, s32);
s32 sce_paf_private_strrchr(s32, s32);
s32 sce_paf_private_wcscasecmp(s32, s32);
M2C_UNK sce_paf_private_wcscmp(s32, s32);
M2C_UNK vshIoDevctl(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK vshMSAudioEndTrack(...);
s32 vshMSAudioInit(...);
M2C_UNK vsh_D8D84529(...);

#ifdef __cplusplus
}
#endif

#endif
