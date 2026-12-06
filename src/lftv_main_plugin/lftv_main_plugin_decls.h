#ifndef LFTV_MAIN_PLUGIN_DECLS_H
#define LFTV_MAIN_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
class psjsname_impl {
public:
    int DecRef();
};
class PSJSValueImpl {
public:
    int DecRef();
};
namespace paf {
class PhHandler {
public:
    int IsTimerCB(int);
    int KillTimerCB(int);
    int SetCallBack(int, void (*)(paf::PhWidget*, paf::PhEvent*, void*), void*);
};
}
extern "C++" {
namespace vsh {
    int BusyIcon_Dec();
    int BusyIcon_Inc();
}
}
namespace paf {
class PhApplication {
public:
    static int FinishDispList();
    static int StartDispList();
};
}
extern "C++" {
int netconf_clear_temporary_apcnf();
int netconf_write_apcnf(int);
int netconf_write_temporary_apcnf();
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
#endif

#ifdef __cplusplus
namespace paf {
class PhMenuList {
public:
    virtual ~PhMenuList();
};
}
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0003FFD0 is data (vptr = label - 8 + 8) */
class Class_0003FFD0 {
public:
    virtual ~Class_0003FFD0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043158 is data (vptr = label - 8 + 8) */
class Class_00043158 : public paf::PhMenuList {
public:
    virtual ~Class_00043158();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_00044838 {
public:
    virtual ~Class_00044838();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044C38 is data (vptr = label - 8 + 8) */
class Class_00044C38 : public paf::PhWidget {
public:
    virtual ~Class_00044C38();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00057280 is data (vptr = label - 8 + 8) */
class Class_00057280 {
public:
    virtual ~Class_00057280();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00057290 is data (vptr = label - 8 + 8) */
class Class_00057290 {
public:
    virtual ~Class_00057290();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00057290_2 is data (vptr = label - 8 + 8) */
class Class_00057290_2 {
public:
    virtual ~Class_00057290_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00057290_4 is data (vptr = label - 8 + 8) */
class Class_00057290_4 {
public:
    virtual ~Class_00057290_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00057290_5 is data (vptr = label - 8 + 8) */
class Class_00057290_5 {
public:
    virtual ~Class_00057290_5();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000576E8 is data (vptr = label - 8 + 8) */
class Class_000576E8 {
public:
    Class_000576E8();
    virtual ~Class_000576E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00057240 is data (vptr = label - 8 + 8) */
class Class_00057240 : public Class_000576E8 {
public:
    virtual ~Class_00057240();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000576E8_2 is data (vptr = label - 8 + 8) */
class Class_000576E8_2 {
public:
    virtual ~Class_000576E8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00057B50 is data (vptr = label - 8 + 8) */
class Class_00057B50 {
public:
    virtual ~Class_00057B50();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0005B860 {
public:
    s32 unk4;
    s32 unk8;
    virtual ~Class_0005B860();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000410C0 is data (vptr = label - 8 + 8) */
class Class_000410C0 : public Class_0005B860 {
public:
    virtual ~Class_000410C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041520 is data (vptr = label - 8 + 8) */
class Class_00041520 : public Class_0005B860 {
public:
    virtual ~Class_00041520();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000415A8 is data (vptr = label - 8 + 8) */
class Class_000415A8 : public Class_0005B860 {
public:
    virtual ~Class_000415A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041730 is data (vptr = label - 8 + 8) */
class Class_00041730 : public Class_0005B860 {
public:
    virtual ~Class_00041730();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00041798 is data (vptr = label - 8 + 8) */
class Class_00041798 : public Class_0005B860 {
public:
    virtual ~Class_00041798();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000419D0 is data (vptr = label - 8 + 8) */
class Class_000419D0 : public Class_0005B860 {
public:
    virtual ~Class_000419D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00042108 is data (vptr = label - 8 + 8) */
class Class_00042108 : public Class_0005B860 {
public:
    virtual ~Class_00042108();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00042B28 is data (vptr = label - 8 + 8) */
class Class_00042B28 : public Class_0005B860 {
public:
    virtual ~Class_00042B28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00042B28_2 is data (vptr = label - 8 + 8) */
class Class_00042B28_2 : public Class_0005B860 {
public:
    virtual ~Class_00042B28_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00042E88 is data (vptr = label - 8 + 8) */
class Class_00042E88 : public Class_0005B860 {
public:
    virtual ~Class_00042E88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043000 is data (vptr = label - 8 + 8) */
class Class_00043000 : public Class_0005B860 {
public:
    virtual ~Class_00043000();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043118 is data (vptr = label - 8 + 8) */
class Class_00043118 : public Class_0005B860 {
public:
    virtual ~Class_00043118();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043798 is data (vptr = label - 8 + 8) */
class Class_00043798 : public Class_0005B860 {
public:
    virtual ~Class_00043798();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043980 is data (vptr = label - 8 + 8) */
class Class_00043980 : public Class_0005B860 {
public:
    virtual ~Class_00043980();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043CD8 is data (vptr = label - 8 + 8) */
class Class_00043CD8 : public Class_0005B860 {
public:
    virtual ~Class_00043CD8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00043D80 is data (vptr = label - 8 + 8) */
class Class_00043D80 : public Class_0005B860 {
public:
    virtual ~Class_00043D80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00043D80_2 is data (vptr = label - 8 + 8) */
class Class_00043D80_2 : public Class_0005B860 {
public:
    virtual ~Class_00043D80_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00044298 is data (vptr = label - 8 + 8) */
class Class_00044298 : public Class_0005B860 {
public:
    virtual ~Class_00044298();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00057B10 is data (vptr = label - 8 + 8) */
class Class_00057B10 : public Class_0005B860 {
public:
    virtual ~Class_00057B10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00057B10_2 is data (vptr = label - 8 + 8) */
class Class_00057B10_2 : public Class_0005B860 {
public:
    u8 padC[0x14];
    M2C_UNK * unk20;
    virtual ~Class_00057B10_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00057FF0 is data (vptr = label - 8 + 8) */
class Class_00057FF0 : public Class_0005B860 {
public:
    virtual ~Class_00057FF0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00057FF0_2 is data (vptr = label - 8 + 8) */
class Class_00057FF0_2 : public Class_0005B860 {
public:
    u8 padC[0x14];
    M2C_UNK * unk20;
    virtual ~Class_00057FF0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000582A0 is data (vptr = label - 8 + 8) */
class Class_000582A0 : public Class_0005B860 {
public:
    virtual ~Class_000582A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000582A0_2 is data (vptr = label - 8 + 8) */
class Class_000582A0_2 : public Class_0005B860 {
public:
    virtual ~Class_000582A0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00058488 is data (vptr = label - 8 + 8) */
class Class_00058488 : public Class_0005B860 {
public:
    virtual ~Class_00058488();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000586B8 is data (vptr = label - 8 + 8) */
class Class_000586B8 : public Class_0005B860 {
public:
    virtual ~Class_000586B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000586B8_2 is data (vptr = label - 8 + 8) */
class Class_000586B8_2 : public Class_0005B860 {
public:
    virtual ~Class_000586B8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00058820 is data (vptr = label - 8 + 8) */
class Class_00058820 : public Class_0005B860 {
public:
    virtual ~Class_00058820();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00058820_2 is data (vptr = label - 8 + 8) */
class Class_00058820_2 : public Class_0005B860 {
public:
    virtual ~Class_00058820_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000588E8 is data (vptr = label - 8 + 8) */
class Class_000588E8 : public Class_0005B860 {
public:
    virtual ~Class_000588E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00058970 is data (vptr = label - 8 + 8) */
class Class_00058970 : public Class_0005B860 {
public:
    virtual ~Class_00058970();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00058970_2 is data (vptr = label - 8 + 8) */
class Class_00058970_2 : public Class_0005B860 {
public:
    virtual ~Class_00058970_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00059118 is data (vptr = label - 8 + 8) */
class Class_00059118 : public Class_0005B860 {
public:
    virtual ~Class_00059118();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00059118_2 is data (vptr = label - 8 + 8) */
class Class_00059118_2 : public Class_0005B860 {
public:
    virtual ~Class_00059118_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00059830 is data (vptr = label - 8 + 8) */
class Class_00059830 : public Class_0005B860 {
public:
    virtual ~Class_00059830();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00059930 is data (vptr = label - 8 + 8) */
class Class_00059930 : public Class_0005B860 {
public:
    virtual ~Class_00059930();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00059930_2 is data (vptr = label - 8 + 8) */
class Class_00059930_2 : public Class_0005B860 {
public:
    virtual ~Class_00059930_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00059BC8 is data (vptr = label - 8 + 8) */
class Class_00059BC8 : public Class_0005B860 {
public:
    virtual ~Class_00059BC8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00059BC8_2 is data (vptr = label - 8 + 8) */
class Class_00059BC8_2 : public Class_0005B860 {
public:
    virtual ~Class_00059BC8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00059D20 is data (vptr = label - 8 + 8) */
class Class_00059D20 : public Class_0005B860 {
public:
    virtual ~Class_00059D20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00059D20_2 is data (vptr = label - 8 + 8) */
class Class_00059D20_2 : public Class_0005B860 {
public:
    virtual ~Class_00059D20_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00059E48 is data (vptr = label - 8 + 8) */
class Class_00059E48 : public Class_0005B860 {
public:
    virtual ~Class_00059E48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00059E48_2 is data (vptr = label - 8 + 8) */
class Class_00059E48_2 : public Class_0005B860 {
public:
    virtual ~Class_00059E48_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_00059F28 is data (vptr = label - 8 + 8) */
class Class_00059F28 : public Class_0005B860 {
public:
    virtual ~Class_00059F28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_00059F28_2 is data (vptr = label - 8 + 8) */
class Class_00059F28_2 : public Class_0005B860 {
public:
    virtual ~Class_00059F28_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005A080 is data (vptr = label - 8 + 8) */
class Class_0005A080 : public Class_0005B860 {
public:
    virtual ~Class_0005A080();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005A080_2 is data (vptr = label - 8 + 8) */
class Class_0005A080_2 : public Class_0005B860 {
public:
    virtual ~Class_0005A080_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005A190 is data (vptr = label - 8 + 8) */
class Class_0005A190 : public Class_0005B860 {
public:
    virtual ~Class_0005A190();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005A190_2 is data (vptr = label - 8 + 8) */
class Class_0005A190_2 : public Class_0005B860 {
public:
    virtual ~Class_0005A190_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005A308 is data (vptr = label - 8 + 8) */
class Class_0005A308 : public Class_0005B860 {
public:
    virtual ~Class_0005A308();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005A308_2 is data (vptr = label - 8 + 8) */
class Class_0005A308_2 : public Class_0005B860 {
public:
    virtual ~Class_0005A308_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005A3F8 is data (vptr = label - 8 + 8) */
class Class_0005A3F8 : public Class_0005B860 {
public:
    virtual ~Class_0005A3F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005A3F8_2 is data (vptr = label - 8 + 8) */
class Class_0005A3F8_2 : public Class_0005B860 {
public:
    virtual ~Class_0005A3F8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005A620 is data (vptr = label - 8 + 8) */
class Class_0005A620 : public Class_0005B860 {
public:
    virtual ~Class_0005A620();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005A620_2 is data (vptr = label - 8 + 8) */
class Class_0005A620_2 : public Class_0005B860 {
public:
    virtual ~Class_0005A620_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005A718 is data (vptr = label - 8 + 8) */
class Class_0005A718 : public Class_0005B860 {
public:
    virtual ~Class_0005A718();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005A718_2 is data (vptr = label - 8 + 8) */
class Class_0005A718_2 : public Class_0005B860 {
public:
    virtual ~Class_0005A718_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005A850 is data (vptr = label - 8 + 8) */
class Class_0005A850 : public Class_0005B860 {
public:
    virtual ~Class_0005A850();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005A850_2 is data (vptr = label - 8 + 8) */
class Class_0005A850_2 : public Class_0005B860 {
public:
    virtual ~Class_0005A850_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005A900 is data (vptr = label - 8 + 8) */
class Class_0005A900 : public Class_0005B860 {
public:
    virtual ~Class_0005A900();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005A900_2 is data (vptr = label - 8 + 8) */
class Class_0005A900_2 : public Class_0005B860 {
public:
    virtual ~Class_0005A900_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005AA70 is data (vptr = label - 8 + 8) */
class Class_0005AA70 : public Class_0005B860 {
public:
    virtual ~Class_0005AA70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005AA70_2 is data (vptr = label - 8 + 8) */
class Class_0005AA70_2 : public Class_0005B860 {
public:
    virtual ~Class_0005AA70_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005AB30 is data (vptr = label - 8 + 8) */
class Class_0005AB30 : public Class_0005B860 {
public:
    virtual ~Class_0005AB30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005AB30_2 is data (vptr = label - 8 + 8) */
class Class_0005AB30_2 : public Class_0005B860 {
public:
    virtual ~Class_0005AB30_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005B608 is data (vptr = label - 8 + 8) */
class Class_0005B608 : public Class_0005B860 {
public:
    virtual ~Class_0005B608();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005B8C0 is data (vptr = label - 8 + 8) */
class Class_0005B8C0 : public Class_0005B860 {
public:
    virtual ~Class_0005B8C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005B8C0_2 is data (vptr = label - 8 + 8) */
class Class_0005B8C0_2 : public Class_0005B860 {
public:
    virtual ~Class_0005B8C0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005BA30 is data (vptr = label - 8 + 8) */
class Class_0005BA30 {
public:
    virtual ~Class_0005BA30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005BA50 is data (vptr = label - 8 + 8) */
class Class_0005BA50 {
public:
    virtual ~Class_0005BA50();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005BCB0 is data (vptr = label - 8 + 8) */
class Class_0005BCB0 {
public:
    virtual ~Class_0005BCB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005BCC0 is data (vptr = label - 8 + 8) */
class Class_0005BCC0 {
public:
    virtual ~Class_0005BCC0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_0005BCC0_b2 is data (vptr = label - 8 + 8) */
class Class_0005BCC0_b2 : public Class_00044838 {
public:
    virtual ~Class_0005BCC0_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005BD70 is data (vptr = label - 8 + 8) */
class Class_0005BD70 {
public:
    u8 pad4[0x20];
    s32 unk24;
    virtual ~Class_0005BD70();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005BF30 is data (vptr = label - 8 + 8) */
class Class_0005BF30 {
public:
    virtual ~Class_0005BF30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005BF30_2 is data (vptr = label - 8 + 8) */
class Class_0005BF30_2 {
public:
    virtual ~Class_0005BF30_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005BF98 is data (vptr = label - 8 + 8) */
class Class_0005BF98 {
public:
    virtual ~Class_0005BF98();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005BF98_2 is data (vptr = label - 8 + 8) */
class Class_0005BF98_2 {
public:
    virtual ~Class_0005BF98_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005BFB0 is data (vptr = label - 8 + 8) */
class Class_0005BFB0 {
public:
    virtual ~Class_0005BFB0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005BFB0_2 is data (vptr = label - 8 + 8) */
class Class_0005BFB0_2 {
public:
    virtual ~Class_0005BFB0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005C018 is data (vptr = label - 8 + 8) */
class Class_0005C018 : public paf::PhWidget {
public:
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    virtual ~Class_0005C018();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005C0F0 is data (vptr = label - 8 + 8) */
class Class_0005C0F0 {
public:
    virtual ~Class_0005C0F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005C300 is data (vptr = label - 8 + 8) */
class Class_0005C300 : public paf::PhWidget {
public:
    virtual ~Class_0005C300();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005C300_2 is data (vptr = label - 8 + 8) */
class Class_0005C300_2 : public paf::PhWidget {
public:
    virtual ~Class_0005C300_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D014 is data (vptr = label - 8 + 8) */
class Class_0005D014 {
public:
    virtual ~Class_0005D014();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D164 is data (vptr = label - 8 + 8) */
class Class_0005D164 {
public:
    virtual ~Class_0005D164();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D2D0 is data (vptr = label - 8 + 8) */
class Class_0005D2D0 {
public:
    virtual ~Class_0005D2D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005D2D0_2 is data (vptr = label - 8 + 8) */
class Class_0005D2D0_2 {
public:
    virtual ~Class_0005D2D0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D2F0 is data (vptr = label - 8 + 8) */
class Class_0005D2F0 {
public:
    virtual ~Class_0005D2F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005D2F0_2 is data (vptr = label - 8 + 8) */
class Class_0005D2F0_2 {
public:
    virtual ~Class_0005D2F0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005D2F0_3 is data (vptr = label - 8 + 8) */
class Class_0005D2F0_3 {
public:
    virtual ~Class_0005D2F0_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D3B0 is data (vptr = label - 8 + 8) */
class Class_0005D3B0 {
public:
    virtual ~Class_0005D3B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_0005D3B0_2 is data (vptr = label - 8 + 8) */
class Class_0005D3B0_2 {
public:
    virtual ~Class_0005D3B0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D450 is data (vptr = label - 8 + 8) */
class Class_0005D450 {
public:
    u8 pad4[0x4];
    M2C_UNK * unk8;
    virtual ~Class_0005D450();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D4E8 is data (vptr = label - 8 + 8) */
class Class_0005D4E8 {
public:
    virtual ~Class_0005D4E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D5C8 is data (vptr = label - 8 + 8) */
class Class_0005D5C8 {
public:
    s32 unk4;
    s32 unk8;
    Class_0005D5C8(s32 arg1, s32 arg2);
    Class_0005D5C8(s32 arg1);
    Class_0005D5C8();
    virtual ~Class_0005D5C8();
};
#endif

#ifdef __cplusplus
/* constructed inline by `new` (tools/cxx_newinline.py); vtable _ZTV14Class_0005D778 is data */
class Class_0005D778 : public Class_0005D5C8 {
public:
    Class_0005D778(int a1, int a2) : Class_0005D5C8(a1, a2) {}
    virtual ~Class_0005D778();
};
#endif

#ifdef __cplusplus
/* constructed inline by `new` (tools/cxx_newinline.py); vtable _ZTV14Class_0005D840 is data */
class Class_0005D840 : public Class_0005D5C8 {
public:
    Class_0005D840(int a1, int a2) : Class_0005D5C8(a1, a2) {}
    virtual ~Class_0005D840();
};
#endif

#ifdef __cplusplus
/* constructed inline by `new` (tools/cxx_newinline.py); vtable _ZTV14Class_0005DA78 is data */
class Class_0005DA78 : public Class_0005D5C8 {
public:
    Class_0005DA78(int a1, int a2) : Class_0005D5C8(a1, a2) {}
    virtual ~Class_0005DA78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D698 is data (vptr = label - 8 + 8) */
class Class_0005D698 {
public:
    virtual ~Class_0005D698();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D6C8 is data (vptr = label - 8 + 8) */
class Class_0005D6C8 {
public:
    virtual ~Class_0005D6C8();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0005D758 {
public:
    Class_0005D778 *unk4;
    s32 unk8;
    Class_0005D758();
    Class_0005D758(s32 arg1, s32 arg2);
    virtual ~Class_0005D758();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D738 is data (vptr = label - 8 + 8) */
class Class_0005D738 : public Class_0005D758 {
public:
    Class_0005D738(s32 arg1, s32 arg2);
    virtual ~Class_0005D738();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0005D7C8 {
public:
    s32 unk4;
    s32 unk8;
    Class_0005D7C8();
    virtual ~Class_0005D7C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D7B0 is data (vptr = label - 8 + 8) */
class Class_0005D7B0 : public Class_0005D7C8 {
public:
    virtual ~Class_0005D7B0();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_0005D820 {
public:
    Class_0005D840 *unk4;
    s32 unk8;
    Class_0005D820();
    Class_0005D820(s32 arg1, s32 arg2);
    virtual ~Class_0005D820();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D7E0 is data (vptr = label - 8 + 8) */
class Class_0005D7E0 : public Class_0005D820 {
public:
    Class_0005D7E0(s32 arg1, s32 arg2);
    virtual ~Class_0005D7E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D800 is data (vptr = label - 8 + 8) */
class Class_0005D800 : public Class_0005D820 {
public:
    Class_0005D800(s32 arg1, s32 arg2);
    virtual ~Class_0005D800();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D8A0 is data (vptr = label - 8 + 8) */
class Class_0005D8A0 {
public:
    Class_0005D8A0();
    virtual ~Class_0005D8A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D878 is data (vptr = label - 8 + 8) */
class Class_0005D878 : public Class_0005D8A0 {
public:
    virtual ~Class_0005D878();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D8C0 is data (vptr = label - 8 + 8) */
class Class_0005D8C0 : public Class_0005D878 {
public:
    virtual ~Class_0005D8C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D948 is data (vptr = label - 8 + 8) */
class Class_0005D948 {
public:
    s32 unk4;
    virtual ~Class_0005D948();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D918 is data (vptr = label - 8 + 8) */
class Class_0005D918 : public Class_0005D948 {
public:
    virtual ~Class_0005D918();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D700 is data (vptr = label - 8 + 8) */
class Class_0005D700 : public Class_0005D918 {
public:
    u8 pad8[0x10];
    u8 unk18;
    virtual ~Class_0005D700();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D9C0 is data (vptr = label - 8 + 8) */
class Class_0005D9C0 : public Class_0005D5C8 {
public:
    virtual ~Class_0005D9C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005D9E8 is data (vptr = label - 8 + 8) */
class Class_0005D9E8 {
public:
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
    s32 unk14;
    Class_0005D9E8(s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    Class_0005D9E8(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_0005D9E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005DA18 is data (vptr = label - 8 + 8) */
class Class_0005DA18 : public Class_0005D5C8 {
public:
    virtual ~Class_0005DA18();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005DAC0 is data (vptr = label - 8 + 8) */
class Class_0005DAC0 {
public:
    s32 unk4;
    s32 unk8;
    Class_0005DAC0(s32 arg1);
    virtual ~Class_0005DAC0();
};
#endif

#ifdef __cplusplus
/* destructor inline (only resets the vptr in derived dtors); vtable _ZTV14Class_0005DB00 is data */
class Class_0005DB00 {
public:
    virtual ~Class_0005DB00() {}
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_0005DAA0 is data (vptr = label - 8 + 8) */
class Class_0005DAA0 : public Class_0005DB00 {
public:
    u8 pad4[0x10];
    M2C_UNK *unk14;
    u8 pad18[0x14];
    M2C_UNK *unk2C;
    virtual ~Class_0005DAA0();
};
#endif

struct D_0005EEA0_s {
    u8 pad0[0x160];
    s32 unk160;
};

struct Unk_D_0005F10C {
    u8 pad0[0x34];
    s8 unk34;
};

struct Unk_D_0005F114 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_D_0005F118 {
    u8 pad0[0x20];
    s8 unk20;
};

struct Unk_D_0005F11C {
    u8 pad0[0x1C];
    u8 unk1C;
};

struct Unk_D_0005F7B4 {
    u8 pad0[0x1C];
    s8 unk1C;
};

struct Unk_D_0005F7B8 {
    u8 pad0[0x28];
    u8 unk28;
};

struct Unk_D_0005F7C8 {
    u8 pad0[0x24];
    s32 unk24;
    s8 unk28;
    u8 pad29[0xCB];
    s32 unkF4;
};

struct Unk_D_0005F82C {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_D_0005F858 {
    u8 pad0[0xC];
    u8 unkC;
};

struct Unk_D_0005F85C {
    u8 pad0[0xC];
    u8 unkC;
    u8 padD[0xF];
    void *unk1C;
};

struct Unk_D_0005F860 {
    u8 pad0[0x1C];
    s8 unk1C;
};

struct Unk_D_0005F870 {
    u8 pad0[0x1C];
    s8 unk1C;
};

struct Unk_D_0005F8E8 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_Unk_func_00000FD8_0_0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_Unk_func_0002D0DC_0_0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)(void *);
};

struct Unk_Unk_func_0002D134_0_0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)(void *);
};

struct Unk_Unk_func_00051018_0_0 {
    u8 pad0[0x8];
    M2C_UNK (*unk8)(void *);
};

struct Unk_func_00000F60_0 {
    M2C_UNK * unk0;
    u8 pad4[0xB0];
    M2C_UNK * unkB4;
    u8 padB8[0x48];
    M2C_UNK * unk100;
};

struct Unk_func_00000F80_0 {
    M2C_UNK * unk0;
    u8 pad4[0xB0];
    M2C_UNK * unkB4;
    u8 padB8[0x48];
    M2C_UNK * unk100;
};

struct Unk_func_00000FA0_0 {
    M2C_UNK * unk0;
    u8 pad4[0xB0];
    M2C_UNK * unkB4;
    u8 padB8[0x48];
    M2C_UNK * unk100;
};

struct Unk_func_00000FD8_0 {
    struct Unk_Unk_func_00000FD8_0_0 *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_000029A0_0 {
    u8 pad0[0xA8];
    s32 unkA8;
    u8 padAC[0xA0];
    void * unk14C;
    u8 pad150[0x10];
    s32 unk160;
    s32 unk164;
};

struct Unk_func_00002C18_0 {
    u8 pad0[0x90];
    struct Unk_func_00002C18_temp_v1 *unk90;
};

struct Unk_func_00002C18_temp_v1 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00003388_0 {
    u8 pad0[0x6D];
    u8 unk6D;
    u8 pad6E[0x12];
    struct Unk_func_00003388_temp_s0 *unk80;
};

struct Unk_func_00003388_temp_s0 {
    s32 unk0;
    s32 unk4;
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

struct Unk_func_00003714_0 {
    u8 pad0[0xC4];
    struct Unk_func_00003714_temp_v1 *unkC4;
};

struct Unk_func_00003714_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000434C_0 {
    u8 pad0[0x64];
    s32 unk64;
};

struct Unk_func_00004914_0 {
    u8 pad0[0x14];
    struct Unk_func_00004914_temp_v1 *unk14;
};

struct Unk_func_00004914_temp_v1 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00004AB8_0 {
    u8 pad0[0x18];
    struct Unk_func_00004AB8_temp_v1 *unk18;
};

struct Unk_func_00004AB8_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00004AD0_0 {
    u8 pad0[0x18];
    struct Unk_func_00004AD0_temp_v1 *unk18;
};

struct Unk_func_00004AD0_temp_v1 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00006398_0 {
    u8 pad0[0x442];
    u16 unk442;
};

struct Unk_func_000063A0_0 {
    u8 pad0[0x43C];
    s32 unk43C;
    u16 unk440;
    u8 pad442[0x2];
    u16 unk444;
    u8 pad446[0x2];
    s32 unk448;
    u8 pad44C[0xE4];
    u8 unk530;
};

struct Unk_func_000063A8_0 {
    u8 pad0[0x446];
    u16 unk446;
};

struct Unk_func_0000673C_0 {
    u8 pad0[0x52D];
    s8 unk52D;
};

struct Unk_func_00006748_0 {
    u8 pad0[0x52E];
    s8 unk52E;
};

struct Unk_func_00006754_0 {
    u8 pad0[0x52F];
    s8 unk52F;
};

struct Unk_func_00006760_0 {
    u8 pad0[0x530];
    s8 unk530;
};

struct Unk_func_0000676C_0 {
    u8 pad0[0x53C];
    s32 unk53C;
};

struct Unk_func_000072E0_0 {
    u8 pad0[0x40C];
    s32 unk40C;
};

struct Unk_func_000072E8_0 {
    u8 pad0[0x410];
    s32 unk410;
};

struct Unk_func_00007350_0 {
    u8 pad0[0x43C];
    s32 unk43C;
};

struct Unk_func_0000736C_0 {
    u8 pad0[0x440];
    s32 unk440;
};

struct Unk_func_00007398_0 {
    u8 pad0[0x444];
    s32 unk444;
};

struct Unk_func_000073B0_0 {
    u8 pad0[0x448];
    s32 unk448;
};

struct Unk_func_000073B8_0 {
    u8 pad0[0x44C];
    s32 unk44C;
};

struct Unk_func_000073C0_0 {
    u8 pad0[0x450];
    s32 unk450;
};

struct Unk_func_000073C8_0 {
    u8 pad0[0x534];
    s32 unk534;
};

struct Unk_func_000073D0_0 {
    u8 pad0[0x538];
    s32 unk538;
};

struct Unk_func_00007408_0 {
    u8 pad0[0x5CC];
    s32 unk5CC;
};

struct Unk_func_00007540_0 {
    u8 pad0[0x5EB];
    s8 unk5EB;
};

struct Unk_func_000077C4_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0000787C_0 {
    u8 pad0[0x10];
    struct Unk_func_0000787C_temp_v1 *unk10;
};

struct Unk_func_0000787C_temp_v1 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00007938_0 {
    u8 pad0[0x10];
    void * unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_00007990_0 {
    u8 pad0[0x10];
    void * unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_000079E8_0 {
    u8 pad0[0x10];
    void * unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_00007C08_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00007C48_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00007FE8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_00008040_0 {
    u8 pad0[0x44];
    s32 unk44;
    s32 unk48;
};

struct Unk_func_00008208_0 {
    u8 pad0[0x4];
    struct Unk_func_000063A0_0 *unk4;
    u8 pad8[0xC];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};

struct Unk_func_000083E8_0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x18];
    s32 unk28;
};

struct Unk_func_0000ADC8_0 {
    M2C_UNK * unk0;
    u8 pad4[0x1C];
    M2C_UNK * unk20;
};

struct Unk_func_0000CA98_0 {
    M2C_UNK * unk0;
    u8 pad4[0x1C];
    M2C_UNK * unk20;
};

struct Unk_func_0000D7E4_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0000F02C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00010528_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00011EA8_0 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
};

struct Unk_func_000184AC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001879C_temp_s0 {
    struct Unk_Unk_func_0002D0DC_0_0 *unk0;
    u8 pad4[0x8];
    u8 unkC;
    u8 padD[0x7];
    u8 unk14;
};

struct Unk_func_0001BC84_0 {
    u8 pad0[0x1C];
    u8 unk1C;
};

struct Unk_func_0001CAD0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0001ED54_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00023318_temp_s0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00025848_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_00026338_temp_v0 {
    u8 pad0[0x1FD];
    s8 unk1FD;
    s8 unk1FE;
};

struct Unk_func_00026380_temp_v1 {
    u8 pad0[0x1FD];
    u8 unk1FD;
};

struct Unk_func_00026380_temp_v1_2 {
    u8 pad0[0x1FD];
    u8 unk1FD;
    s8 unk1FE;
};

struct Unk_func_00027714_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00028D08_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002B048_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002B428_1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0002C0CC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002D134_0 {
    struct Unk_Unk_func_0002D134_0_0 *unk0;
    u8 pad4[0x8];
    u8 unkC;
    u8 padD[0x7];
    u8 unk14;
};

struct Unk_func_0002D1D8_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
};

struct Unk_func_0002D21C_0 {
    u8 pad0[0x14];
    s8 unk14;
};

struct Unk_func_0002D330_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002DD38_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0002E858_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0002E8AC_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0002E900_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0002E954_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000304D8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000304E0_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000304E8_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
};

struct Unk_func_0003050C_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
};

struct Unk_func_000321F4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00032D3C_temp_v0 {
    u8 pad0[0x15];
    s8 unk15;
};

struct Unk_func_000335FC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00034648_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x8];
    s32 unk14;
};

struct Unk_func_000346B4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000349B0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_000349D8_0 {
    M2C_UNK * unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_00034A00_0 {
    M2C_UNK * unk0;
    u8 pad4[0x20];
    s32 unk24;
};

struct Unk_func_00034C54_0 {
    u8 pad0[0x1C];
    struct Unk_func_00034C54_temp_v1 *unk1C;
};

struct Unk_func_00034C54_temp_v1 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00034C6C_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00034ED8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00036D60_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000375F0_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0003762C_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_00038904_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_00038960_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_000391A4_temp_v0 {
    u8 pad0[0x14];
    s32 (*unk14)();
};

struct Unk_func_00039730_0 {
    u8 pad0[0x364];
    s32 unk364;
    s32 unk368;
    s32 unk36C;
};

struct Unk_func_00039760_0 {
    u8 pad0[0x334];
    s32 unk334;
    s8 unk338;
};

struct Unk_func_0003D0E8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x4];
    s32 unk24;
};

struct Unk_func_0003D140_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x4];
    s32 unk28;
};

struct Unk_func_0003DF28_0 {
    u8 pad0[0x1E0];
    u8 unk1E0;
};

struct Unk_func_0003E020_0 {
    u8 pad0[0x168];
    s32 unk168;
};

struct Unk_func_0003E5C0_0 {
    u8 pad0[0x1DC];
    s32 unk1DC;
};

struct Unk_func_0003F0C4_0 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
};

struct Unk_func_0003F118_0 {
    s32 unk0;
    s32 unk4;
    u8 unk8;
};

struct Unk_func_0004109C_0 {
    u8 pad0[0x1F8];
    s32 unk1F8;
    u8 pad1FC[0x84];
    s32 unk280;
};

struct Unk_func_000422E0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0004230C_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00042C80_0 {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
};

struct Unk_func_00043698_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000436AC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0004438C_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_000464E8_0 {
    u8 pad0[0x90];
    u8 unk90;
};

struct Unk_func_00047BD0_0 {
    u8 pad0[0x4D5];
    s8 unk4D5;
};

struct Unk_func_000486B4_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_000486D0_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_00048704_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00048C7C_0 {
    u8 pad0[0x18];
    s8 unk18;
    u8 pad19[0x23];
    s32 unk3C;
    u8 pad40[0xA0];
    s32 unkE0;
    s32 unkE4;
};

struct Unk_func_00049A78_0 {
    s32 unk0;
    u8 pad4[0x38];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    void (*unk50)();
    void (*unk54)();
};

struct Unk_func_00049AD0_0 {
    s32 unk0;
    u8 pad4[0x38];
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    void (*unk50)();
    void (*unk54)();
};

struct Unk_func_00049EA8_0 {
    u8 pad0[0x10];
    u32 unk10;
    u8 pad14[0x28];
    s32 unk3C;
};

struct Unk_func_00049EFC_0 {
    u8 pad0[0x10];
    u32 unk10;
};

struct Unk_func_00049F24_0 {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x20];
    s32 unk3C;
    s32 unk40;
};

struct Unk_func_00049F50_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x20];
    s32 unk44;
};

struct Unk_func_0004A060_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0004A070_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0004A080_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0004A0A8_1 {
    struct Unk_func_00049EA8_0 *unk0;
    s32 unk4;
};

struct Unk_func_0004A0A8_temp_s2 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0004A120_1 {
    struct Unk_func_00049EA8_0 *unk0;
    s32 unk4;
};

struct Unk_func_0004A120_temp_s2 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0004A2C4_0 {
    struct Unk_func_0004A2C4_temp_v1 *unk0;
    s32 unk4;
};

struct Unk_func_0004A2C4_temp_v1 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_0004A48C_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0004A49C_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0004A4A8_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0004A500_0 {
    struct Unk_func_0004A500_temp_v1 *unk0;
    s32 unk4;
};

struct Unk_func_0004A500_temp_v1 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_0004A7BC_0 {
    struct Unk_func_00049F24_0 *unk0;
    s32 unk4;
};

struct Unk_func_0004A7BC_temp_a1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004A8FC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004A910_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004A920_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004A97C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004A994_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004A9AC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004AA04_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004AA5C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004AAC0_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004AC7C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0004ACBC_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0004ADA4_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004ADDC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0004ADE4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0004C0FC_0 {
    M2C_UNK * unk0;
    u8 pad4[0x14];
    u8 unk18;
};

struct Unk_func_0004C148_0 {
    M2C_UNK * unk0;
    u8 pad4[0x14];
    u8 unk18;
};

struct Unk_func_0004C194_0 {
    M2C_UNK * unk0;
    u8 pad4[0x14];
    u8 unk18;
};

struct Unk_func_0004D77C_0 {
    M2C_UNK * unk0;
    void ** unk4;
    s32 unk8;
};

struct Unk_func_0004D7F8_0 {
    M2C_UNK * unk0;
    void ** unk4;
    s32 unk8;
};

struct Unk_func_0004DCAC_0 {
    u8 pad0[0x8];
    void ** unk8;
};

struct Unk_func_0004E108_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004E4E8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004E500_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0004EC2C_0 {
    M2C_UNK * unk0;
    void ** unk4;
    s32 unk8;
};

struct Unk_func_0004ECA8_0 {
    M2C_UNK * unk0;
    void ** unk4;
    s32 unk8;
};

struct Unk_func_0004F204_0 {
    u8 pad0[0x8];
    void ** unk8;
};

struct Unk_func_0004F650_0 {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x6];
    s32 unk10;
};

struct Unk_func_0004F6C8_0 {
    u8 pad0[0x8];
    u16 unk8;
    u8 padA[0x6];
    s32 unk10;
};

struct Unk_func_0004FFD8_0 {
    u8 pad0[0x34];
    s32 unk34;
};

struct Unk_func_0004FFE0_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00050048_0 {
    u8 pad0[0x1C];
    void ** unk1C;
    u8 pad20[0x4];
    u8 unk24;
};

struct Unk_func_0005012C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00050134_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000501C8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000505A8_0 {
    u8 pad0[0x10];
    void ** unk10;
};

struct Unk_func_00050BD4_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00050C58_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00050CDC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00050D6C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
    s32 unk14;
};

struct Unk_func_00050DFC_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00050E3C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00050E7C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00051018_0 {
    struct Unk_Unk_func_00051018_0_0 *unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00051324_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0005132C_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00051334_0 {
    u8 pad0[0x8];
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
};

struct Unk_func_00051344_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0005134C_0 {
    M2C_UNK * unk0;
    void ** unk4;
    s32 unk8;
};

struct Unk_func_000513C8_0 {
    M2C_UNK * unk0;
    void ** unk4;
    s32 unk8;
};

struct Unk_func_0005173C_0 {
    u8 pad0[0x8];
    void ** unk8;
};

struct Unk_func_0005180C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00051824_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00051ADC_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    M2C_UNK *unk14;
    u8 pad18[0x14];
    M2C_UNK *unk2C;
};

struct Unk_func_00051B68_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    M2C_UNK *unk14;
    u8 pad18[0x14];
    M2C_UNK *unk2C;
};

struct Unk_func_00051C5C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    M2C_UNK *unk14;
    u8 pad18[0x14];
    M2C_UNK *unk2C;
};

struct Unk_func_00051CC4_0 {
    M2C_UNK *unk0;
    u8 pad4[0x10];
    M2C_UNK *unk14;
    u8 pad18[0x14];
    M2C_UNK *unk2C;
};

struct Unk_vt_func_000488A4_arg0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_vt_func_000488C8_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_000488EC_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_00048934_arg0 {
    u8 pad0[0x20];
    M2C_UNK (*unk20)();
};

struct Unk_vt_func_00048958_arg0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)();
};

struct Unk_vt_func_0004897C_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

struct Unk_vt_func_0004DCAC_temp_v1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_0004F204_temp_v1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_0004F650_temp_v0 {
    u8 pad0[0x4];
    M2C_UNK (*unk4)(void **);
    s32 (*unk8)(void **);
};

struct Unk_vt_func_0004F6C8_temp_v0 {
    u8 pad0[0x4];
    M2C_UNK (*unk4)(void **);
    s32 (*unk8)(void **);
};

struct Unk_vt_func_00050048_temp_v0 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

struct Unk_vt_func_000505A8_temp_a0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)(void **);
};

struct Unk_vt_func_0005173C_temp_v1 {
    u8 pad0[0x10];
    s32 (*unk10)(void **);
};

#ifndef __cplusplus
typedef struct Class_0003FFD0 Class_0003FFD0;
typedef struct Class_000410C0 Class_000410C0;
typedef struct Class_00041520 Class_00041520;
typedef struct Class_000415A8 Class_000415A8;
typedef struct Class_00041730 Class_00041730;
typedef struct Class_00041798 Class_00041798;
typedef struct Class_000419D0 Class_000419D0;
typedef struct Class_00042108 Class_00042108;
typedef struct Class_00042B28 Class_00042B28;
typedef struct Class_00042B28_2 Class_00042B28_2;
typedef struct Class_00042E88 Class_00042E88;
typedef struct Class_00043000 Class_00043000;
typedef struct Class_00043118 Class_00043118;
typedef struct Class_00043158 Class_00043158;
typedef struct Class_00043798 Class_00043798;
typedef struct Class_00043980 Class_00043980;
typedef struct Class_00043CD8 Class_00043CD8;
typedef struct Class_00043D80 Class_00043D80;
typedef struct Class_00043D80_2 Class_00043D80_2;
typedef struct Class_00044298 Class_00044298;
typedef struct Class_00044838 Class_00044838;
typedef struct Class_00044C38 Class_00044C38;
typedef struct Class_00057240 Class_00057240;
typedef struct Class_00057280 Class_00057280;
typedef struct Class_00057290 Class_00057290;
typedef struct Class_00057290_2 Class_00057290_2;
typedef struct Class_00057290_4 Class_00057290_4;
typedef struct Class_00057290_5 Class_00057290_5;
typedef struct Class_000576E8 Class_000576E8;
typedef struct Class_000576E8_2 Class_000576E8_2;
typedef struct Class_00057B10 Class_00057B10;
typedef struct Class_00057B10_2 Class_00057B10_2;
typedef struct Class_00057B50 Class_00057B50;
typedef struct Class_00057FF0 Class_00057FF0;
typedef struct Class_00057FF0_2 Class_00057FF0_2;
typedef struct Class_000582A0 Class_000582A0;
typedef struct Class_000582A0_2 Class_000582A0_2;
typedef struct Class_00058488 Class_00058488;
typedef struct Class_000586B8 Class_000586B8;
typedef struct Class_000586B8_2 Class_000586B8_2;
typedef struct Class_00058820 Class_00058820;
typedef struct Class_00058820_2 Class_00058820_2;
typedef struct Class_000588E8 Class_000588E8;
typedef struct Class_00058970 Class_00058970;
typedef struct Class_00058970_2 Class_00058970_2;
typedef struct Class_00059118 Class_00059118;
typedef struct Class_00059118_2 Class_00059118_2;
typedef struct Class_00059830 Class_00059830;
typedef struct Class_00059930 Class_00059930;
typedef struct Class_00059930_2 Class_00059930_2;
typedef struct Class_00059BC8 Class_00059BC8;
typedef struct Class_00059BC8_2 Class_00059BC8_2;
typedef struct Class_00059D20 Class_00059D20;
typedef struct Class_00059D20_2 Class_00059D20_2;
typedef struct Class_00059E48 Class_00059E48;
typedef struct Class_00059E48_2 Class_00059E48_2;
typedef struct Class_00059F28 Class_00059F28;
typedef struct Class_00059F28_2 Class_00059F28_2;
typedef struct Class_0005A080 Class_0005A080;
typedef struct Class_0005A080_2 Class_0005A080_2;
typedef struct Class_0005A190 Class_0005A190;
typedef struct Class_0005A190_2 Class_0005A190_2;
typedef struct Class_0005A308 Class_0005A308;
typedef struct Class_0005A308_2 Class_0005A308_2;
typedef struct Class_0005A3F8 Class_0005A3F8;
typedef struct Class_0005A3F8_2 Class_0005A3F8_2;
typedef struct Class_0005A620 Class_0005A620;
typedef struct Class_0005A620_2 Class_0005A620_2;
typedef struct Class_0005A718 Class_0005A718;
typedef struct Class_0005A718_2 Class_0005A718_2;
typedef struct Class_0005A850 Class_0005A850;
typedef struct Class_0005A850_2 Class_0005A850_2;
typedef struct Class_0005A900 Class_0005A900;
typedef struct Class_0005A900_2 Class_0005A900_2;
typedef struct Class_0005AA70 Class_0005AA70;
typedef struct Class_0005AA70_2 Class_0005AA70_2;
typedef struct Class_0005AB30 Class_0005AB30;
typedef struct Class_0005AB30_2 Class_0005AB30_2;
typedef struct Class_0005B608 Class_0005B608;
typedef struct Class_0005B860 Class_0005B860;
typedef struct Class_0005B8C0 Class_0005B8C0;
typedef struct Class_0005B8C0_2 Class_0005B8C0_2;
typedef struct Class_0005BA30 Class_0005BA30;
typedef struct Class_0005BA50 Class_0005BA50;
typedef struct Class_0005BCB0 Class_0005BCB0;
typedef struct Class_0005BCC0 Class_0005BCC0;
typedef struct Class_0005BCC0_b2 Class_0005BCC0_b2;
typedef struct Class_0005BD70 Class_0005BD70;
typedef struct Class_0005BF30 Class_0005BF30;
typedef struct Class_0005BF30_2 Class_0005BF30_2;
typedef struct Class_0005BF98 Class_0005BF98;
typedef struct Class_0005BF98_2 Class_0005BF98_2;
typedef struct Class_0005BFB0 Class_0005BFB0;
typedef struct Class_0005BFB0_2 Class_0005BFB0_2;
typedef struct Class_0005C018 Class_0005C018;
typedef struct Class_0005C0F0 Class_0005C0F0;
typedef struct Class_0005C300 Class_0005C300;
typedef struct Class_0005C300_2 Class_0005C300_2;
typedef struct Class_0005D014 Class_0005D014;
typedef struct Class_0005D164 Class_0005D164;
typedef struct Class_0005D2D0 Class_0005D2D0;
typedef struct Class_0005D2D0_2 Class_0005D2D0_2;
typedef struct Class_0005D2F0 Class_0005D2F0;
typedef struct Class_0005D2F0_2 Class_0005D2F0_2;
typedef struct Class_0005D2F0_3 Class_0005D2F0_3;
typedef struct Class_0005D3B0 Class_0005D3B0;
typedef struct Class_0005D3B0_2 Class_0005D3B0_2;
typedef struct Class_0005D450 Class_0005D450;
typedef struct Class_0005D4E8 Class_0005D4E8;
typedef struct Class_0005D5C8 Class_0005D5C8;
typedef struct Class_0005D698 Class_0005D698;
typedef struct Class_0005D6C8 Class_0005D6C8;
typedef struct Class_0005D700 Class_0005D700;
typedef struct Class_0005D738 Class_0005D738;
typedef struct Class_0005D758 Class_0005D758;
typedef struct Class_0005D778 Class_0005D778;
typedef struct Class_0005D7B0 Class_0005D7B0;
typedef struct Class_0005D7C8 Class_0005D7C8;
typedef struct Class_0005D7E0 Class_0005D7E0;
typedef struct Class_0005D800 Class_0005D800;
typedef struct Class_0005D820 Class_0005D820;
typedef struct Class_0005D840 Class_0005D840;
typedef struct Class_0005D878 Class_0005D878;
typedef struct Class_0005D8A0 Class_0005D8A0;
typedef struct Class_0005D8C0 Class_0005D8C0;
typedef struct Class_0005D918 Class_0005D918;
typedef struct Class_0005D948 Class_0005D948;
typedef struct Class_0005D9C0 Class_0005D9C0;
typedef struct Class_0005D9E8 Class_0005D9E8;
typedef struct Class_0005DA18 Class_0005DA18;
typedef struct Class_0005DA78 Class_0005DA78;
typedef struct Class_0005DAA0 Class_0005DAA0;
typedef struct Class_0005DAC0 Class_0005DAC0;
typedef struct Class_0005DB00 Class_0005DB00;
typedef struct PSJSValueImpl PSJSValueImpl;
typedef struct PhApplication PhApplication;
typedef struct PhHandler PhHandler;
typedef struct PhMenuList PhMenuList;
typedef struct PhSRender PhSRender;
typedef struct psjsname_impl psjsname_impl;
struct Class_0003FFD0 {
    void *vptr;
};
struct Class_000410C0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00041520 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000415A8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00041730 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00041798 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000419D0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00042108 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00042B28 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00042B28_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00042E88 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043000 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043118 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043158 {
    void *vptr;
};
struct Class_00043798 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043980 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043CD8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043D80 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00043D80_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00044298 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00044838 {
    void *vptr;
};
struct Class_00044C38 {
    void *vptr;
};
struct Class_00057240 {
    void *vptr;
};
struct Class_00057280 {
    void *vptr;
};
struct Class_00057290 {
    void *vptr;
};
struct Class_00057290_2 {
    void *vptr;
};
struct Class_00057290_4 {
    void *vptr;
};
struct Class_00057290_5 {
    void *vptr;
};
struct Class_000576E8 {
    void *vptr;
};
struct Class_000576E8_2 {
    void *vptr;
};
struct Class_00057B10 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00057B10_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x14];
    M2C_UNK * unk20;
};
struct Class_00057B50 {
    void *vptr;
};
struct Class_00057FF0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00057FF0_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x14];
    M2C_UNK * unk20;
};
struct Class_000582A0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000582A0_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00058488 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000586B8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000586B8_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00058820 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00058820_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000588E8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00058970 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00058970_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059118 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059118_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059830 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059930 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059930_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059BC8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059BC8_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059D20 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059D20_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059E48 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059E48_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059F28 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_00059F28_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A080 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A080_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A190 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A190_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A308 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A308_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A3F8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A3F8_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A620 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A620_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A718 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A718_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A850 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A850_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A900 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005A900_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005AA70 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005AA70_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005AB30 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005AB30_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005B608 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005B860 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005B8C0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005B8C0_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005BA30 {
    void *vptr;
};
struct Class_0005BA50 {
    void *vptr;
};
struct Class_0005BCB0 {
    void *vptr;
};
struct Class_0005BCC0 {
    void *vptr;
};
struct Class_0005BCC0_b2 {
    void *vptr;
};
struct Class_0005BD70 {
    void *vptr;
    u8 pad4[0x20];
    s32 unk24;
};
struct Class_0005BF30 {
    void *vptr;
};
struct Class_0005BF30_2 {
    void *vptr;
};
struct Class_0005BF98 {
    void *vptr;
};
struct Class_0005BF98_2 {
    void *vptr;
};
struct Class_0005BFB0 {
    void *vptr;
};
struct Class_0005BFB0_2 {
    void *vptr;
};
struct Class_0005C018 {
    void *vptr;
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
};
struct Class_0005C0F0 {
    void *vptr;
};
struct Class_0005C300 {
    void *vptr;
};
struct Class_0005C300_2 {
    void *vptr;
};
struct Class_0005D014 {
    void *vptr;
};
struct Class_0005D164 {
    void *vptr;
};
struct Class_0005D2D0 {
    void *vptr;
};
struct Class_0005D2D0_2 {
    void *vptr;
};
struct Class_0005D2F0 {
    void *vptr;
};
struct Class_0005D2F0_2 {
    void *vptr;
};
struct Class_0005D2F0_3 {
    void *vptr;
};
struct Class_0005D3B0 {
    void *vptr;
};
struct Class_0005D3B0_2 {
    void *vptr;
};
struct Class_0005D450 {
    void *vptr;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};
struct Class_0005D4E8 {
    void *vptr;
};
struct Class_0005D5C8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005D698 {
    void *vptr;
};
struct Class_0005D6C8 {
    void *vptr;
};
struct Class_0005D700 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x10];
    u8 unk18;
};
struct Class_0005D738 {
    void *vptr;
    Class_0005D778 *unk4;
    s32 unk8;
};
struct Class_0005D758 {
    void *vptr;
    Class_0005D778 *unk4;
    s32 unk8;
};
struct Class_0005D778 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005D7B0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005D7C8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005D7E0 {
    void *vptr;
    Class_0005D840 *unk4;
    s32 unk8;
};
struct Class_0005D800 {
    void *vptr;
    Class_0005D840 *unk4;
    s32 unk8;
};
struct Class_0005D820 {
    void *vptr;
    Class_0005D840 *unk4;
    s32 unk8;
};
struct Class_0005D840 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005D878 {
    void *vptr;
};
struct Class_0005D8A0 {
    void *vptr;
};
struct Class_0005D8C0 {
    void *vptr;
};
struct Class_0005D918 {
    void *vptr;
    s32 unk4;
};
struct Class_0005D948 {
    void *vptr;
    s32 unk4;
};
struct Class_0005D9C0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005D9E8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    s32 unk10;
    s32 unk14;
};
struct Class_0005DA18 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005DA78 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005DAA0 {
    void *vptr;
    u8 pad4[0x10];
    M2C_UNK *unk14;
    u8 pad18[0x14];
    M2C_UNK *unk2C;
};
struct Class_0005DAC0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_0005DB00 {
    void *vptr;
};
struct PSJSValueImpl {
    void *vptr;
};
struct PhApplication {
    void *vptr;
};
struct PhHandler {
    void *vptr;
};
struct PhMenuList {
    void *vptr;
};
struct PhSRender {
    void *vptr;
};
struct psjsname_impl {
    void *vptr;
};
#endif

extern M2C_UNK D_0003FFD0;
extern M2C_UNK D_0003FFE0;
extern M2C_UNK D_0003FFF0;
extern M2C_UNK D_000410C0;
extern M2C_UNK D_00041520;
extern M2C_UNK D_000415A8;
extern M2C_UNK D_00041730;
extern M2C_UNK D_00041798;
extern M2C_UNK D_000419D0;
extern s32 D_00041B2C;
extern s32 D_00041B3C;
extern s32 D_00041B48;
extern M2C_UNK D_00042108;
extern M2C_UNK D_00042B28;
extern M2C_UNK D_00042E88;
extern M2C_UNK D_00043000;
extern M2C_UNK D_00043118;
extern M2C_UNK D_00043158;
extern M2C_UNK D_00043798;
extern M2C_UNK D_00043980;
extern s32 D_00043A80;
extern M2C_UNK D_00043CD8;
extern M2C_UNK D_00043D80;
extern M2C_UNK D_00044298;
extern s32 D_000447A8;
extern s32 D_00044C38;
extern struct Unk_func_0001879C_temp_s0 *D_00046024;
extern M2C_UNK D_00046590;
extern M2C_UNK D_00046A30;
extern void *D_00046E44;
extern void *D_00046E48;
extern s32 D_00046E64;
extern void *D_00046E74;
extern void *D_00046EE4;
extern s32 D_00047014;
extern void *D_0004701C;
extern M2C_UNK D_00047020;
extern s32 D_000474CC;
extern s32 D_00047CCC;
extern s32 D_0004814C;
extern M2C_UNK D_000481D4;
extern void *D_000482A4;
extern s32 D_000482AC;
extern s8 D_000482B3;
extern void *D_000482D0;
extern s8 D_00048450;
extern s32 D_0004853C;
extern void *D_00048960;
extern void *D_00049024;
extern s32 D_00049030;
extern void *D_00049090;
extern s32 D_000490B8;
extern void *D_000490C8;
extern s32 D_00049100;
extern s32 D_0004919C;
extern s32 D_000491B8;
extern s32 D_00057130;
extern M2C_UNK D_00057270;
extern M2C_UNK D_00057280;
extern M2C_UNK D_00057290;
extern s32 D_000572A0;
extern M2C_UNK D_000576E8;
extern M2C_UNK D_00057B10;
extern M2C_UNK D_00057B50;
extern s32 D_00057B58;
extern M2C_UNK D_00057FF0;
extern s32 D_00058228;
extern M2C_UNK D_000582A0;
extern M2C_UNK D_00058488;
extern M2C_UNK D_000586B8;
extern M2C_UNK D_00058820;
extern M2C_UNK D_000588E8;
extern M2C_UNK D_00058970;
extern M2C_UNK D_00058AF8;
extern M2C_UNK D_00058C90;
extern M2C_UNK D_00058DA0;
extern M2C_UNK D_00059118;
extern M2C_UNK D_00059530;
extern M2C_UNK D_00059668;
extern s32 D_00059830;
extern M2C_UNK D_00059930;
extern M2C_UNK D_00059BC8;
extern M2C_UNK D_00059D20;
extern M2C_UNK D_00059E48;
extern M2C_UNK D_00059E90;
extern M2C_UNK D_00059EB0;
extern M2C_UNK D_00059F28;
extern M2C_UNK D_0005A080;
extern M2C_UNK D_0005A190;
extern M2C_UNK D_0005A308;
extern M2C_UNK D_0005A3F8;
extern M2C_UNK D_0005A620;
extern M2C_UNK D_0005A718;
extern M2C_UNK D_0005A850;
extern M2C_UNK D_0005A900;
extern M2C_UNK D_0005AA70;
extern M2C_UNK D_0005AB30;
extern M2C_UNK D_0005ABB0;
extern s32 D_0005B578;
extern M2C_UNK D_0005B608;
extern M2C_UNK D_0005B810;
extern M2C_UNK D_0005B8C0;
extern M2C_UNK D_0005BCC0;
extern M2C_UNK D_0005BD70;
extern M2C_UNK D_0005BF60;
extern M2C_UNK D_0005C018;
extern M2C_UNK D_0005C0F0;
extern M2C_UNK D_0005C1C4;
extern s32 D_0005C300;
extern M2C_UNK D_0005C4B8;
extern M2C_UNK D_0005CB14;
extern M2C_UNK D_0005CFC0;
extern M2C_UNK D_0005D164;
extern M2C_UNK D_0005D2F0;
extern M2C_UNK D_0005D450;
extern M2C_UNK D_0005D4E8;
extern M2C_UNK D_0005D5C8;
extern M2C_UNK D_0005D700;
extern M2C_UNK D_0005D738;
extern M2C_UNK D_0005D758;
extern M2C_UNK D_0005D778;
extern M2C_UNK D_0005D7B0;
extern M2C_UNK D_0005D7C8;
extern M2C_UNK D_0005D7E0;
extern M2C_UNK D_0005D800;
extern M2C_UNK D_0005D820;
extern M2C_UNK D_0005D840;
extern M2C_UNK D_0005D860;
extern M2C_UNK D_0005D8A0;
extern M2C_UNK D_0005D8C0;
extern M2C_UNK D_0005D8E8;
extern M2C_UNK D_0005D908;
extern s32 D_0005D918;
extern M2C_UNK D_0005D948;
extern M2C_UNK D_0005D968;
extern M2C_UNK D_0005D9E8;
extern M2C_UNK D_0005DA38;
extern M2C_UNK D_0005DA58;
extern M2C_UNK D_0005DA78;
extern M2C_UNK D_0005DAA0;
extern M2C_UNK D_0005DAC0;
extern M2C_UNK D_0005DAD0;
extern M2C_UNK D_0005DB00;
extern M2C_UNK D_0005EAF8;
extern s32 D_0005EB08;
extern u8 D_0005EB0C;
extern s32 D_0005EBD4;
extern s32 D_0005EBDC;
extern s32 D_0005EE50;
extern s32 D_0005EE9C;
extern struct D_0005EEA0_s D_0005EEA0;
extern void *D_0005EED8;
extern void *D_0005EEE4;
extern s32 D_0005F01C;
extern M2C_UNK D_0005F028;
extern s32 D_0005F104;
extern struct Unk_D_0005F10C *D_0005F10C;
extern s32 D_0005F110;
extern struct Unk_D_0005F114 *D_0005F114;
extern struct Unk_D_0005F118 *D_0005F118;
extern struct Unk_D_0005F11C *D_0005F11C;
extern s32 D_0005F5C0;
extern s32 D_0005F7B0;
extern struct Unk_D_0005F7B4 *D_0005F7B4;
extern struct Unk_D_0005F7B8 *D_0005F7B8;
extern struct Unk_D_0005F7C8 *D_0005F7C8;
extern void *D_0005F7D4;
extern s32 D_0005F7D8;
extern struct Unk_D_0005F82C *D_0005F82C;
extern s32 D_0005F834;
extern s32 D_0005F838;
extern s32 D_0005F83C;
extern s32 D_0005F840;
extern void *D_0005F848;
extern s32 D_0005F850;
extern s32 D_0005F854;
extern struct Unk_D_0005F858 *D_0005F858;
extern struct Unk_D_0005F85C *D_0005F85C;
extern struct Unk_D_0005F860 *D_0005F860;
extern void *D_0005F864;
extern s32 D_0005F868;
extern s32 D_0005F86C;
extern struct Unk_D_0005F870 *D_0005F870;
extern s32 D_0005F874;
extern s32 D_0005F878;
extern struct Unk_D_0005F8E8 *D_0005F8E8;
extern void *D_0005F8EC;
extern s32 D_0005F8F4;
extern s32 D_0005F940;
extern s32 D_0005F9D4;
extern s32 D_0005F9E0;
extern s32 D_0005F9E4;
extern s32 D_0005F9E8;
extern s32 D_0005F9EC;
extern void *D_0005F9F8;
extern M2C_UNK D_0005FA40;
extern M2C_UNK D_00061F14;
extern u8 D_00061F28;
extern s32 D_0006235C;
extern struct Unk_func_0001879C_temp_s0 *D_0006239C;
extern struct Unk_func_0001879C_temp_s0 *D_000623A8;
extern void *D_00062C88;
extern void *D_00062C98;
extern s32 D_00072E80;
extern s32 D_00072E84;
extern s32 D_0008B84C;
extern s32 D_0008F850;
extern M2C_UNK D_0008F854;
extern M2C_UNK D_0008F860;
extern M2C_UNK func_00003A28;
extern s32 func_00007B18;
extern M2C_UNK func_0000992C;
extern s32 func_0000A544;
extern s32 func_0000AADC;
extern s32 func_0000AE98;
extern s32 func_0000AF14;
extern s32 func_0000C5A8;
extern s32 func_0000DBF4;
extern M2C_UNK func_0000E0B8;
extern M2C_UNK func_0000E134;
extern s32 func_0000E5CC;
extern s32 func_000100E4;
extern s32 func_00010130;
extern s32 func_00010488;
extern s32 func_00010538;
extern s32 func_00011FF4;
extern s32 func_000120B4;
extern s32 func_0001290C;
extern s32 func_000129AC;
extern s32 func_0001366C;
extern s32 func_00013764;
extern s32 func_00013860;
extern s32 func_00013E3C;
extern s32 func_0001527C;
extern s32 func_00015444;
extern s32 func_00018AD8;
extern s32 func_00018EB4;
extern s32 func_0001B3D0;
extern s32 func_0001B470;
extern s32 func_0001C1E8;
extern s32 func_0001C2E4;
extern M2C_UNK func_0001F03C;
extern s32 func_0001FD98;
extern s32 func_00020958;
extern s32 func_00020C1C;
extern s32 func_00020D54;
extern M2C_UNK func_000213A0;
extern s32 func_000224EC;
extern s32 func_00022E38;
extern s32 func_000234F8;
extern s32 func_0002365C;
extern s32 func_00026B84;
extern s32 func_00026C30;
extern s32 func_00027BF8;
extern s32 func_00027C74;
extern s32 func_00033D08;
extern s32 func_00033E28;
extern s32 func_00033EA4;
extern M2C_UNK func_00043C50;
extern M2C_UNK func_00043E98;

M2C_UNK Heap_Alloc(s32, M2C_UNK, s32);
M2C_UNK InputDevice_PspPad_Lock(...);
M2C_UNK InputDevice_PspPad_Unlock(...);
M2C_UNK Job_Start(M2C_UNK, M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK *);
void _ZN14Class_0003FFD0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0003FFD0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000410C0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000410C0D1Ev(M2C_UNK **arg0);
void _ZN14Class_00041520D0Ev(M2C_UNK **arg0);
void _ZN14Class_00041520D1Ev(M2C_UNK **arg0);
void _ZN14Class_000415A8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000415A8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00041730D0Ev(M2C_UNK **arg0);
void _ZN14Class_00041730D1Ev(M2C_UNK **arg0);
void _ZN14Class_00041798D0Ev(M2C_UNK **arg0);
void _ZN14Class_00041798D1Ev(M2C_UNK **arg0);
void _ZN14Class_000419D0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000419D0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000419D0D2Ev(M2C_UNK **arg0);
void _ZN14Class_00042108D0Ev(M2C_UNK **arg0);
void _ZN14Class_00042108D1Ev(s32 **arg0);
void _ZN14Class_00042B28D0Ev(M2C_UNK **arg0);
void _ZN14Class_00042B28D1Ev(M2C_UNK **arg0);
void _ZN14Class_00042B28D2Ev(M2C_UNK **arg0);
void _ZN14Class_00042E88D0Ev(M2C_UNK **arg0);
void _ZN14Class_00042E88D1Ev(M2C_UNK **arg0);
void _ZN14Class_00042E88D2Ev(M2C_UNK **arg0);
void _ZN14Class_00043000D0Ev(M2C_UNK **arg0);
void _ZN14Class_00043000D1Ev(M2C_UNK **arg0);
void _ZN14Class_00043118D0Ev(M2C_UNK **arg0);
void _ZN14Class_00043118D1Ev(M2C_UNK **arg0);
void _ZN14Class_00043118D2Ev(M2C_UNK **arg0);
void _ZN14Class_00043158D0Ev(M2C_UNK **arg0);
void _ZN14Class_00043158D1Ev(M2C_UNK **arg0);
void _ZN14Class_00043CD8D0Ev(M2C_UNK **arg0);
void _ZN14Class_00043CD8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00043CD8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00043D80D0Ev(M2C_UNK **arg0);
void _ZN14Class_00043D80D1Ev(M2C_UNK **arg0);
void _ZN14Class_00043D80D2Ev(M2C_UNK **arg0);
void _ZN14Class_00044298D0Ev(M2C_UNK **arg0);
void _ZN14Class_00044298D1Ev(M2C_UNK **arg0);
void _ZN14Class_00044298D2Ev(M2C_UNK **arg0);
s32 _ZN14Class_00044838D2Ev(s32);
void _ZN14Class_00044C38D0Ev(s32 **arg0);
void _ZN14Class_00044C38D1Ev(s32 **arg0);
void _ZN14Class_00057240D0Ev(struct Unk_func_00000FA0_0 *arg0);
void _ZN14Class_00057240D1Ev(struct Unk_func_00000F80_0 *arg0);
void _ZN14Class_00057280D0Ev(M2C_UNK **arg0);
void _ZN14Class_00057280D1Ev(M2C_UNK **arg0);
void _ZN14Class_000576E8C1Ev(M2C_UNK **arg0);
void _ZN14Class_000576E8C2Ev(M2C_UNK **arg0);
void _ZN14Class_00057B10D1Ev(struct Unk_func_0000ADC8_0 *arg0);
void _ZN14Class_00057B10D2Ev(void *arg0);
void _ZN14Class_00057B50D0Ev(M2C_UNK **arg0);
void _ZN14Class_00057B50D1Ev(M2C_UNK **arg0);
void _ZN14Class_00057FF0D1Ev(struct Unk_func_0000CA98_0 *arg0);
void _ZN14Class_00057FF0D2Ev(void *arg0);
void _ZN14Class_000582A0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000582A0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000582A0D2Ev(M2C_UNK **arg0);
void _ZN14Class_00058488D0Ev(M2C_UNK **arg0);
void _ZN14Class_00058488D1Ev(M2C_UNK **arg0);
void _ZN14Class_00058488D2Ev(M2C_UNK **arg0);
void _ZN14Class_000586B8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000586B8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000586B8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00058820D0Ev(M2C_UNK **arg0);
void _ZN14Class_00058820D1Ev(M2C_UNK **arg0);
void _ZN14Class_00058820D2Ev(M2C_UNK **arg0);
void _ZN14Class_000588E8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000588E8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000588E8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00058970D0Ev(M2C_UNK **arg0);
void _ZN14Class_00058970D1Ev(M2C_UNK **arg0);
void _ZN14Class_00058970D2Ev(M2C_UNK **arg0);
void _ZN14Class_00059118D0Ev(M2C_UNK **arg0);
void _ZN14Class_00059118D1Ev(M2C_UNK **arg0);
void _ZN14Class_00059118D2Ev(M2C_UNK **arg0);
void _ZN14Class_00059830D0Ev(s32 **arg0);
void _ZN14Class_00059830D1Ev(s32 **arg0);
void _ZN14Class_00059830D2Ev(s32 **arg0);
void _ZN14Class_00059930D0Ev(M2C_UNK **arg0);
void _ZN14Class_00059930D1Ev(M2C_UNK **arg0);
void _ZN14Class_00059930D2Ev(M2C_UNK **arg0);
void _ZN14Class_00059BC8D0Ev(M2C_UNK **arg0);
void _ZN14Class_00059BC8D1Ev(M2C_UNK **arg0);
void _ZN14Class_00059BC8D2Ev(M2C_UNK **arg0);
void _ZN14Class_00059D20D0Ev(M2C_UNK **arg0);
void _ZN14Class_00059D20D1Ev(M2C_UNK **arg0);
void _ZN14Class_00059D20D2Ev(M2C_UNK **arg0);
void _ZN14Class_00059E48D0Ev(M2C_UNK **arg0);
void _ZN14Class_00059E48D1Ev(M2C_UNK **arg0);
void _ZN14Class_00059E48D2Ev(M2C_UNK **arg0);
void _ZN14Class_00059F28D0Ev(M2C_UNK **arg0);
void _ZN14Class_00059F28D1Ev(M2C_UNK **arg0);
void _ZN14Class_00059F28D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005A080D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005A080D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005A080D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005A190D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005A190D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005A190D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005A308D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005A308D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005A308D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005A3F8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005A3F8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005A3F8D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005A620D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005A620D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005A620D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005A718D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005A718D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005A718D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005A850D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005A850D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005A850D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005A900D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005A900D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005A900D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005AA70D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005AA70D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005AA70D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005AB30D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005AB30D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005AB30D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005B608D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005B608D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005B608D2Ev(M2C_UNK **arg0);
s32 _ZN14Class_0005B860D2Ev(s32);
void _ZN14Class_0005B8C0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005B8C0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005B8C0D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005BCC0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005BCC0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005BCC0D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005BD70D0Ev(struct Unk_func_00034A00_0 *arg0);
void _ZN14Class_0005BD70D1Ev(struct Unk_func_000349D8_0 *arg0);
void _ZN14Class_0005BD70D2Ev(struct Unk_func_000349B0_0 *arg0);
s32 _ZN14Class_0005BF30D1Ev(s32);
void _ZN14Class_0005C0F0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005C0F0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005C300D0Ev(s32 **arg0);
void _ZN14Class_0005C300D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D164D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005D164D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D164D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005D2F0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005D2F0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D2F0D2Ev(M2C_UNK **arg0);
void _ZN14Class_0005D450D0Ev(struct Unk_func_000486D0_0 *arg0);
void _ZN14Class_0005D450D1Ev(struct Unk_func_000486B4_0 *arg0);
void _ZN14Class_0005D4E8D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005D4E8D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D5C8C1Ei(struct Unk_func_0004AA04_0 *arg0, s32 arg1);
void _ZN14Class_0005D5C8C1Eii(struct Unk_func_0004AAC0_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005D5C8C1Ev(struct Unk_func_0004A994_0 *arg0);
void _ZN14Class_0005D5C8C2Ei(struct Unk_func_0004A9AC_0 *arg0, s32 arg1);
void _ZN14Class_0005D5C8C2Eii(struct Unk_func_0004AA5C_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005D5C8C2Ev(struct Unk_func_0004A97C_0 *arg0);
void _ZN14Class_0005D5C8D0Ev(struct Unk_func_0004ACBC_0 *arg0);
void _ZN14Class_0005D5C8D1Ev(struct Unk_func_0004AC7C_0 *arg0);
s32 _ZN14Class_0005D5C8D2Ev(s32);
void _ZN14Class_0005D700D0Ev(struct Unk_func_0004C194_0 *arg0);
void _ZN14Class_0005D700D1Ev(struct Unk_func_0004C148_0 *arg0);
void _ZN14Class_0005D700D2Ev(struct Unk_func_0004C0FC_0 *arg0);
void _ZN14Class_0005D738C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005D738D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005D738D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D758C1Eii(struct Unk_func_0004D7F8_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005D758C2Eii(struct Unk_func_0004D77C_0 *arg0, s32 arg1, s32 arg2);
s32 _ZN14Class_0005D758D2Ev(s32);
void _ZN14Class_0005D7B0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005D7B0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D7C8C2Ev(struct Unk_func_0004E4E8_0 *arg0);
s32 _ZN14Class_0005D7C8D2Ev(s32);
void _ZN14Class_0005D7E0C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005D7E0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005D7E0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D800C1Eii(M2C_UNK **arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005D800D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005D800D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D820C1Eii(struct Unk_func_0004ECA8_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_0005D820C2Eii(struct Unk_func_0004EC2C_0 *arg0, s32 arg1, s32 arg2);
s32 _ZN14Class_0005D820D2Ev(s32);
s32 _ZN14Class_0005D878D2Ev(s32);
void _ZN14Class_0005D8A0C1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D8A0C2Ev(M2C_UNK **arg0);
void _ZN14Class_0005D8C0D0Ev(M2C_UNK **arg0);
void _ZN14Class_0005D8C0D1Ev(M2C_UNK **arg0);
void _ZN14Class_0005D918D0Ev(s32 **arg0);
void _ZN14Class_0005D918D1Ev(s32 **arg0);
s32 _ZN14Class_0005D918D2Ev(s32);
void _ZN14Class_0005D948D2Ev(void *self);
s32 _ZN14Class_0005D9C0D2Ev(s32);
void _ZN14Class_0005D9E8C1Eiii(struct Unk_func_00050C58_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_0005D9E8C1Eiiii(struct Unk_func_00050D6C_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void _ZN14Class_0005D9E8C2Eiii(struct Unk_func_00050BD4_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_0005D9E8C2Eiiii(struct Unk_func_00050CDC_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void _ZN14Class_0005D9E8D0Ev(struct Unk_func_00050E7C_0 *arg0);
void _ZN14Class_0005D9E8D1Ev(struct Unk_func_00050E3C_0 *arg0);
void _ZN14Class_0005D9E8D2Ev(struct Unk_func_00050DFC_0 *arg0);
void _ZN14Class_0005DAA0D0Ev(struct Unk_func_00051CC4_0 *arg0);
void _ZN14Class_0005DAA0D1Ev(struct Unk_func_00051C5C_0 *arg0);
s32 _ZN14Class_0005DAA0D2Ev(s32 arg0);
void _ZN14Class_0005DAC0C1Ei(struct Unk_func_00051824_0 *arg0, s32 arg1);
void _ZN16Class_00042B28_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00042B28_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00043D80_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00043D80_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00057290_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00057290_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00057290_4D0Ev(struct Unk_func_00000FA0_0 *arg0);
void _ZN16Class_00057290_4D1Ev(struct Unk_func_00000F80_0 *arg0);
void _ZN16Class_00057290_4D2Ev(struct Unk_func_00000F60_0 *arg0);
void _ZN16Class_00057290_5D0Ev(M2C_UNK **arg0);
void _ZN16Class_00057290_5D1Ev(M2C_UNK **arg0);
void _ZN16Class_000576E8_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_000576E8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00057B10_2D1Ev(struct Unk_func_0000ADC8_0 *arg0);
void _ZN16Class_00057FF0_2D1Ev(struct Unk_func_0000CA98_0 *arg0);
void _ZN16Class_000582A0_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_000582A0_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_000586B8_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_000586B8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00058820_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00058820_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00058970_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00058970_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00059118_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00059118_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00059930_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00059930_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00059BC8_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00059BC8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00059D20_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00059D20_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00059E48_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00059E48_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_00059F28_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_00059F28_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005A080_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005A080_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005A190_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005A190_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005A308_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005A308_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005A3F8_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005A3F8_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005A620_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005A620_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005A718_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005A718_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005A850_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005A850_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005A900_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005A900_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005AA70_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005AA70_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005AB30_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005AB30_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005B8C0_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005B8C0_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_0005C300_2D0Ev(M2C_UNK **arg0);
void _ZN16Class_0005C300_2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0005BCC0_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_0005BCC0_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_0005BCC0_b2D2Ev(M2C_UNK **arg0);
M2C_UNK _ZN3paf10PhMenuListD2Ev(void *self);
M2C_UNK _ZN3paf4View6UnloadEPKcPFvS2_E(M2C_UNK *, M2C_UNK);
M2C_UNK _ZN3paf4View6UnloadEPS0_PFvPKcE(s32, M2C_UNK);
s32 _ZN3paf8PhWidget13UpdateCamerasEv(void *);
M2C_UNK _ZN3paf8PhWidgetD2Ev(void *self);
M2C_UNK func_00000000(...);
void func_00000168(s32 arg0);
void func_0000035C(void);
s32 func_000003C0(s32);
s32 func_00000A88(void);
void func_00000D74(void *arg0);
void func_00000F60(struct Unk_func_00000F60_0 *arg0);
void func_00000F80(struct Unk_func_00000F80_0 *arg0);
void func_00000FA0(struct Unk_func_00000FA0_0 *arg0);
void func_00000FD8(struct Unk_func_00000FD8_0 *arg0);
void func_00001048(void);
void func_00001CE8(s32 arg0);
void func_00001D14(void);
M2C_UNK func_00001D58(...);
s32 func_00001D5C(void);
s32 func_00002048(s32);
s32 func_00002180(s32, s32, s32);
void func_00002750(s32 arg0, s32 arg1);
void func_000028AC(void *arg0, s32 arg1);
s32 func_000029A0(struct Unk_func_000029A0_0 *arg0, s32 arg1);
s32 func_00002AF0(s32, s32);
s32 func_00002C18(struct Unk_func_00002C18_0 *arg0);
void func_00002C84(s32 arg0);
M2C_UNK func_00002C9C(M2C_UNK, M2C_UNK);
void func_00002CA0(s32 arg0);
s32 func_00002CBC(void *arg0);
void func_00002D18(void);
void func_00002D38(void);
void func_00002D58(M2C_UNK **arg0);
void func_00002D68(M2C_UNK **arg0);
s32 func_00002D78(void *arg0);
void func_00002D90(M2C_UNK **arg0);
void func_00002DA0(M2C_UNK **arg0);
void func_00002DC8(M2C_UNK **arg0);
void func_00002DF0(M2C_UNK **arg0);
s32 func_0000309C(s32);
s32 func_00003388(struct Unk_func_00003388_0 *arg0);
s32 func_00003444(void *arg0, s32 arg1);
s32 func_00003628(void *arg0);
s32 func_00003714(struct Unk_func_00003714_0 *arg0);
s32 func_00003ADC(void);
s32 func_00004038(void);
void func_0000414C(s32 arg0, s32 arg1, s32 arg2);
s32 func_00004308(void);
void func_00004310(s32 arg0);
void func_0000434C(struct Unk_func_0000434C_0 *arg0);
void func_000043AC(s32 arg0);
s32 func_000045FC(struct Unk_func_0000434C_0 *arg0);
s32 func_0000461C(s32);
void func_00004688(void *arg0);
s32 func_00004858(void);
s32 func_00004914(struct Unk_func_00004914_0 *arg0);
s32 func_00004918(s32);
s32 func_00004AB8(struct Unk_func_00004AB8_0 *arg0);
s32 func_00004AD0(struct Unk_func_00004AD0_0 *arg0);
M2C_UNK func_00004E08(M2C_UNK, M2C_UNK);
void func_00004E84(void);
void func_00004EA4(void);
void func_00004EC4(void);
void *func_00004F18(void **arg0);
void func_00004F50(M2C_UNK **arg0);
void func_00004FA0(M2C_UNK **arg0);
M2C_UNK func_00004FAC(s32);
void func_00004FF0(M2C_UNK **arg0);
M2C_UNK func_00004FFC(s32, M2C_UNK);
s32 func_0000500C(s32, s32);
M2C_UNK func_00005090(...);
M2C_UNK func_000052CC(s32, M2C_UNK, M2C_UNK);
void func_00005588(s32 arg0);
s32 func_000056E4(void *arg0, s32 arg1);
void func_000056FC(void *arg0, s32 arg1);
void func_00005704(void *arg0, s32 *arg1);
void func_0000573C(s32 arg0, s32 arg1);
void func_0000576C(s32 arg0, s32 arg1);
void func_00005C54(void *arg0, s32 *arg1);
void func_00005C84(void *arg0, s32 *arg1);
void func_00005CB4(void *arg0, s32 arg1);
void func_00005CBC(void *arg0, s32 arg1);
void func_00005CC4(void *arg0, s32 *arg1);
void func_00005CF4(void *arg0, s32 *arg1);
void func_00005D24(void *arg0, s32 arg1);
void func_00005D2C(void *arg0, s32 arg1);
void func_00005D34(void *arg0, s32 arg1);
void func_00005D3C(void *arg0, s32 arg1);
void func_00005D44(void *arg0, s32 arg1);
void func_00005D4C(void *arg0, s32 arg1);
void func_00005D54(void *arg0, s32 arg1);
void func_00005D5C(void *arg0, s32 arg1);
void func_00005D64(void *arg0, s32 *arg1);
void func_00005DE8(void *arg0);
void func_00005DFC(void *arg0);
void func_00005E10(void);
void func_00005E18(void);
s32 func_000060C0(s32, s32, s32, s32);
void func_00006344(s32 arg0);
u16 func_00006398(struct Unk_func_00006398_0 *arg0);
u16 func_000063A0(struct Unk_func_000063A0_0 *arg0);
u16 func_000063A8(struct Unk_func_000063A8_0 *arg0);
u16 func_000063B0(struct Unk_func_000063A0_0 *arg0);
s32 func_00006538(void *, M2C_UNK);
s32 func_000065D4(s32, s32, s32);
s32 func_00006714(s32, s32);
s32 func_0000673C(struct Unk_func_0000673C_0 *arg0, s8 arg1);
s32 func_00006748(struct Unk_func_00006748_0 *arg0, s8 arg1);
s32 func_00006754(struct Unk_func_00006754_0 *arg0, s8 arg1);
s32 func_00006760(struct Unk_func_00006760_0 *arg0, s8 arg1);
void func_0000676C(struct Unk_func_0000676C_0 *arg0, s32 arg1);
void func_000067AC(s32 arg0, s32 arg1);
void func_000067DC(s32 arg0, s32 arg1);
void func_00006B5C(void *arg0);
s32 func_00006C1C(s32);
void func_000072E0(struct Unk_func_000072E0_0 *arg0, s32 arg1);
void func_000072E8(struct Unk_func_000072E8_0 *arg0, s32 arg1);
void func_00007350(struct Unk_func_00007350_0 *arg0, s32 arg1);
void func_0000736C(struct Unk_func_0000736C_0 *arg0, s32 arg1);
void func_00007398(struct Unk_func_00007398_0 *arg0, s32 arg1);
void func_000073B0(struct Unk_func_000073B0_0 *arg0, s32 arg1);
void func_000073B8(struct Unk_func_000073B8_0 *arg0, s32 arg1);
void func_000073C0(struct Unk_func_000073C0_0 *arg0, s32 arg1);
void func_000073C8(struct Unk_func_000073C8_0 *arg0, s32 arg1);
void func_000073D0(struct Unk_func_000073D0_0 *arg0, s32 arg1);
void func_00007408(struct Unk_func_00007408_0 *arg0, s32 arg1);
void func_00007540(struct Unk_func_00007540_0 *arg0);
void func_000075E0(M2C_UNK **arg0);
void func_000075F0(M2C_UNK **arg0);
s32 func_000077C4(struct Unk_func_000077C4_0 *arg0);
s32 func_0000787C(struct Unk_func_0000787C_0 *arg0);
s32 func_00007938(struct Unk_func_00007938_0 *arg0, s32 arg1);
s32 func_00007990(struct Unk_func_00007990_0 *arg0, s32 arg1);
s32 func_000079E8(struct Unk_func_000079E8_0 *arg0, s32 arg1);
s32 func_00007A40(s32, s32, s32);
s32 func_00007C08(struct Unk_func_00007C08_0 *arg0);
s32 func_00007C48(struct Unk_func_00007C48_0 *arg0);
s32 func_00007C88(s32, s32);
s32 func_00007D24(s32, s32);
void func_00007E50(void *arg0);
s32 func_00007FE8(struct Unk_func_00007FE8_0 *arg0, s32 arg1);
void func_00008040(struct Unk_func_00008040_0 *arg0, s32 arg1);
s32 func_000080DC(s32, s32, s32);
void func_000081B8(void);
s32 func_00008208(struct Unk_func_00008208_0 *arg0, s32 arg1);
s32 func_00008240(struct Unk_func_00008208_0 *arg0, s32 arg1);
s32 func_00008278(s32, s32);
s32 func_000083E8(struct Unk_func_000083E8_0 *arg0, s32 arg1);
s32 func_00008728(struct Unk_func_00008208_0 *arg0);
void func_000087B4(struct Unk_func_00008208_0 *arg0);
void func_0000896C(void);
s32 func_00008F70(void);
void func_00009084(void);
void func_00009694(M2C_UNK **arg0);
void func_000096BC(M2C_UNK **arg0);
void func_000096E4(M2C_UNK **arg0);
s32 func_000097C4(s32 *arg0);
void func_00009824(s32 arg0, s32 arg1, s32 arg2);
void func_00009B68(s32 arg0);
void func_00009CFC(void);
void func_00009D9C(s32 arg0, void *arg1);
s32 func_0000A0BC(s32, s32);
void func_0000A1E0(s32 arg0);
void func_0000A278(s32 arg0, s32 arg1, s32 arg2);
void func_0000A50C(s32 arg0);
s32 func_0000A560(s32);
s32 func_0000A7E4(s32);
s32 func_0000AA88(void);
void func_0000AAC8(M2C_UNK **arg0);
void func_0000AB84(s32 *arg0, s32 arg1);
s32 func_0000ABA4(s32);
s32 func_0000ABD4(s32, s32);
s32 func_0000AC4C(s32, s32);
s32 func_0000AC70(void);
s32 func_0000AC78(void);
s32 func_0000AC80(void);
s32 func_0000AC88(void);
M2C_UNK func_0000AC9C(...);
M2C_UNK func_0000ACBC(s32, M2C_UNK, M2C_UNK);
void func_0000AD70(M2C_UNK **arg0);
void func_0000AD80(M2C_UNK **arg0);
void func_0000ADA8(void);
void func_0000ADB0(void);
s32 func_0000ADB8(void);
void func_0000ADC0(void);
void func_0000ADC8(struct Unk_func_0000ADC8_0 *arg0);
void func_0000B0A8(s32 arg0, void *arg1);
s32 func_0000B2F0(void);
void func_0000B548(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0000B584(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0000B5C0(M2C_UNK **arg0);
void func_0000C374(Class_0005B860 *arg0);
s32 func_0000C4C8(s32);
void func_0000C9E0(M2C_UNK **arg0);
void func_0000CA98(struct Unk_func_0000CA98_0 *arg0);
void func_0000D0D4(M2C_UNK **arg0);
s32 func_0000D7E4(struct Unk_func_0000D7E4_0 *arg0, s32 arg1);
s32 func_0000D7F0(void);
s32 func_0000D82C(void);
void func_0000D918(M2C_UNK **arg0);
void func_0000E1F0(M2C_UNK **arg0);
void func_0000E218(M2C_UNK **arg0);
void func_0000E4D8(M2C_UNK **arg0);
s32 func_0000E82C(s32, s32);
void func_0000EF30(s32 arg0);
void func_0000F02C(struct Unk_func_0000F02C_0 *arg0);
void func_0000F090(M2C_UNK **arg0);
void func_0000F0B8(M2C_UNK **arg0);
void func_0000F35C(s32 arg0, void *arg1);
void func_0000F398(void);
void func_0000F7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0000F7EC(M2C_UNK **arg0);
void func_0000FA10(void);
void func_0000FA48(void);
void func_0000FA88(void);
void func_0000FB1C(void);
void func_0000FB54(void);
void func_0000FB94(void);
s32 func_000101D8(s32, s32);
void func_00010528(struct Unk_func_00010528_0 *arg0);
void func_0001058C(M2C_UNK **arg0);
void func_000105B4(M2C_UNK **arg0);
void func_000106D8(s32 arg0);
void func_00010710(s32 arg0, void *arg1);
void func_00010BF0(M2C_UNK **arg0);
void func_00010C18(M2C_UNK **arg0);
void func_00010E0C(void);
void func_00010E14(void);
void func_00011088(s32 arg0, void *arg1);
void func_00011388(M2C_UNK **arg0);
void func_000113B0(M2C_UNK **arg0);
void func_00011608(void);
void func_00011610(void);
void func_00011C08(M2C_UNK **arg0);
void func_00011D74(void);
void func_00011E08(void);
void func_00011E10(void);
s32 func_00011E28(void);
s32 func_00011EA8(struct Unk_func_00011EA8_0 *arg0, s32 arg1);
void func_000121B8(s32 arg0, void *arg1);
void func_00012364(M2C_UNK **arg0);
void func_0001238C(M2C_UNK **arg0);
void func_0001273C(void);
s32 func_000127D8(void);
void func_00012BC4(void);
void func_00012C2C(void);
void func_00012CA0(M2C_UNK **arg0);
void func_00012CC8(M2C_UNK **arg0);
void func_00012CF0(M2C_UNK **arg0);
void func_00012EDC(M2C_UNK **arg0);
void func_00012F04(M2C_UNK **arg0);
void func_0001303C(s32 arg0, void *arg1);
s32 func_00013448(s32);
s32 func_00013898(void);
void func_00013928(M2C_UNK **arg0);
void func_00013950(M2C_UNK **arg0);
s32 func_00013E34(void);
void func_00013E98(s32 arg0, void *arg1);
void func_0001418C(M2C_UNK **arg0);
void func_000141B4(M2C_UNK **arg0);
void func_000143C8(s32 arg0, s32 arg1, s32 arg2);
void func_00014434(void);
void func_0001459C(void);
s32 func_000145A4(s32, s32);
s32 func_0001472C(void);
void func_00014998(M2C_UNK **arg0);
void func_000150F0(void);
void func_00015184(s32 arg0, s32 arg1);
s32 func_00015190(void);
void func_000152DC(M2C_UNK **arg0);
void func_00015304(M2C_UNK **arg0);
void func_0001532C(M2C_UNK **arg0);
void func_00015450(s32 arg0);
void func_000154C8(s32 arg0, void *arg1);
void func_00015534(void);
void func_000156D8(M2C_UNK **arg0);
void func_00015700(M2C_UNK **arg0);
void func_00015728(M2C_UNK **arg0);
void func_0001583C(M2C_UNK **arg0);
void func_00015864(M2C_UNK **arg0);
void func_00015AE8(void);
void func_00015AF0(void);
void func_00016AA8(s32 **arg0);
s32 func_00016AB8(void *arg0);
void func_00016AD0(M2C_UNK **arg0);
s32 func_00016ADC(s32);
s32 func_00016B14(void *arg0, s32 arg1);
void func_00016B20(M2C_UNK **arg0);
void func_00016B48(M2C_UNK **arg0);
s32 func_00016B80(u32 arg0);
void func_00016C18(M2C_UNK **arg0);
s32 func_00016EA4(void);
void func_0001757C(M2C_UNK **arg0);
void func_000175A4(M2C_UNK **arg0);
void func_00017788(s32 arg0);
void func_00017818(s32 arg0, void *arg1);
void func_00017894(void);
void func_00017AC0(M2C_UNK **arg0);
s32 func_00017F50(s32, s32);
void func_000181B4(M2C_UNK **arg0);
void func_000184AC(struct Unk_func_000184AC_0 *arg0);
void func_000185AC(s32 **arg0);
void func_000185E8(s32 **arg0);
s32 func_00018794(void);
void func_0001879C(void);
void func_000187F4(s32 arg0, void *arg1);
s32 func_00018DA8(void);
s32 func_00018EC4(s32);
void func_00018F5C(void);
void func_00019224(s32 arg0, s32 arg1);
s32 func_00019278(void);
s32 func_0001972C(void);
void func_00019734(M2C_UNK **arg0);
void func_0001978C(M2C_UNK **arg0);
void func_00019A6C(M2C_UNK **arg0);
void func_00019D34(s32 arg0, void *arg1);
s32 func_0001A1D0(void);
void func_0001A250(s32 arg0, void *arg1);
s32 func_0001A6F4(void);
void func_0001A91C(M2C_UNK **arg0);
void func_0001A97C(M2C_UNK **arg0);
s32 func_0001AB64(void);
void func_0001AD84(s32 arg0, void *arg1);
s32 func_0001B1D4(s32);
void func_0001B43C(M2C_UNK **arg0);
void func_0001B480(M2C_UNK **arg0);
void func_0001B750(M2C_UNK **arg0);
s32 func_0001BC14(void);
void func_0001BC48(s32 arg0, void *arg1);
s32 func_0001BC84(struct Unk_func_0001BC84_0 *arg0);
void func_0001BD80(M2C_UNK **arg0);
void func_0001BDA8(M2C_UNK **arg0);
s32 func_0001BEE0(s32);
void func_0001C6D8(M2C_UNK **arg0);
void func_0001CAD0(struct Unk_func_0001CAD0_0 *arg0);
void func_0001CB34(M2C_UNK **arg0);
void func_0001CB5C(M2C_UNK **arg0);
s32 func_0001CB94(u32 arg0);
void func_0001CD50(s32 arg0, void *arg1);
void func_0001D0B0(s32 arg0, s32 arg1, s32 arg2, u32 arg3);
void func_0001D41C(M2C_UNK **arg0);
void func_0001D444(M2C_UNK **arg0);
void func_0001D46C(M2C_UNK **arg0);
void func_0001D590(s32 arg0, s32 arg1, s32 *arg2);
void func_0001D7B0(void);
void func_0001D7C8(void);
void func_0001DBF0(M2C_UNK **arg0);
void func_0001DC18(M2C_UNK **arg0);
void func_0001E260(M2C_UNK **arg0);
void func_0001E288(M2C_UNK **arg0);
void func_0001E400(s32 arg0);
void func_0001E438(s32 arg0, void *arg1);
void func_0001E4A4(void);
void func_0001E6F4(s32 arg0, void *arg1);
s32 func_0001E724(void);
void func_0001E72C(void);
void func_0001E870(M2C_UNK **arg0);
void func_0001E898(M2C_UNK **arg0);
void func_0001E8C0(M2C_UNK **arg0);
s32 func_0001EA94(s32, s32);
void func_0001EBA0(M2C_UNK **arg0);
void func_0001ED54(struct Unk_func_0001ED54_0 *arg0);
void func_0001EDB8(M2C_UNK **arg0);
void func_0001EDE0(M2C_UNK **arg0);
void func_0001EF08(s32 arg0, s32 arg1, s32 arg2);
s32 func_0001F238(void);
void func_0001F240(void);
void func_0001F32C(s32 arg0, void *arg1);
void func_0001F354(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0001F38C(M2C_UNK **arg0);
s32 func_0001F84C(s32, s32);
void func_0001FBE4(M2C_UNK **arg0);
void func_0001FC0C(M2C_UNK **arg0);
s32 func_0001FCFC(void);
s32 func_0001FD90(void);
s32 func_0001FE14(void);
void func_0001FE48(M2C_UNK **arg0);
void func_000200DC(s32 arg0, void *arg1);
void func_00020148(void);
void func_0002037C(M2C_UNK **arg0);
void func_000204F0(s32 arg0);
void func_00020528(void);
s32 func_00020628(s32);
void func_000206B4(void);
s32 func_0002078C(void);
void func_000207B0(void);
void func_00020934(void);
void func_0002097C(void);
void func_00020A9C(M2C_UNK **arg0);
void func_00020AC4(M2C_UNK **arg0);
void func_00020B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00020B60(M2C_UNK **arg0);
s32 func_00020C14(void);
void func_00020C9C(s32 arg0, void *arg1);
void func_00020D64(s32 arg0, s32 arg1, s32 arg2);
void func_00020F40(void);
s32 func_000212D4(s32);
void func_0002136C(void);
void func_00021780(M2C_UNK **arg0);
void func_00021E98(M2C_UNK **arg0);
void func_00021ED4(M2C_UNK **arg0);
void func_00021F10(M2C_UNK **arg0);
void func_00022040(s32 arg0);
void func_00022078(void);
void func_00022080(s32 arg0, void *arg1);
s32 func_00022254(s32, s32);
s32 func_000224E4(void);
void func_00022528(s32 arg0, void *arg1);
void func_0002293C(void *arg0);
s32 func_0002294C(s32);
void func_00022C48(M2C_UNK **arg0);
void func_00022C70(M2C_UNK **arg0);
void func_00022CA0(M2C_UNK **arg0);
s32 func_00022E30(void);
void func_00022E64(s32 arg0, void *arg1);
void func_00022F48(void);
void func_00023318(void);
s32 func_00023614(void);
void func_00023710(M2C_UNK **arg0);
void func_00023754(M2C_UNK **arg0);
s32 func_000237C8(s32);
void func_000242DC(M2C_UNK **arg0);
s32 func_000242F8(void);
void func_00024304(M2C_UNK **arg0);
void func_0002443C(s32 arg0);
void func_000247D0(M2C_UNK **arg0);
s32 func_0002499C(void *arg0);
void func_00024EA0(M2C_UNK **arg0);
void func_00024EC8(M2C_UNK **arg0);
s32 func_000254C4(void *arg0, u8 *arg1);
s32 func_000257CC(void);
s32 func_000257D4(s32);
s32 func_00025848(struct Unk_func_00025848_0 *arg0);
s32 func_000258E0(s32, s32, s32, s32);
void func_00025944(M2C_UNK **arg0);
void func_0002596C(M2C_UNK **arg0);
s32 func_000259EC(s32, s32, s32, s32);
void func_00025C18(void);
s32 func_00025DBC(void);
void func_00025DE8(M2C_UNK **arg0);
void func_00025E10(M2C_UNK **arg0);
void func_00025F3C(s32 arg0);
void func_00025F74(void);
void func_00026338(void);
s32 func_00026380(void);
s32 func_000264B4(void);
void func_000264EC(M2C_UNK **arg0);
void func_00026514(M2C_UNK **arg0);
void func_000265C4(void);
s32 func_000265E0(void);
void func_00026640(s32 arg0);
void func_000266A4(s32 arg0, void *arg1);
void func_000266E4(void);
void func_000266E8(void);
void func_00026AFC(s32 arg0);
void func_00026D34(s32 arg0);
void func_00026EBC(void);
void func_00026EC4(M2C_UNK **arg0);
void func_00026EEC(M2C_UNK **arg0);
s32 func_00026F4C(s32 arg0);
s32 func_000271C0(s32, s32, s32, s32, s32);
void func_00027714(struct Unk_func_00027714_0 *arg0);
void func_00027884(void);
void func_0002788C(void);
M2C_UNK func_00027894(s32);
void func_000278E4(s32 arg0);
M2C_UNK func_00027900(s32);
void func_00027958(s32 arg0);
s32 func_00027B48(s32 arg0);
void func_00028A50(s32 arg0, s32 arg1);
void func_00028BC4(s32 arg0);
void func_00028BE0(s32 arg0);
M2C_UNK func_00028BFC(s32);
void func_00028CB4(s32 arg0);
void func_00028CD0(s32 arg0);
void func_00028CEC(s32 arg0);
void func_00028D08(struct Unk_func_00028D08_0 *arg0);
void func_00028E90(void);
M2C_UNK func_00028E98(s32);
void func_00028EF8(s32 arg0);
void func_00028F14(s32 arg0);
M2C_UNK func_00028F30(s32);
void func_00028F98(s32 arg0);
void func_00028FB4(s32 arg0);
s32 func_000291B0(s32 arg0);
void func_0002A5A4(s32 arg0, s32 arg1);
void func_0002A718(s32 arg0);
void func_0002A734(s32 arg0);
M2C_UNK func_0002A750(s32);
void func_0002A9C0(s32 arg0);
void func_0002A9DC(s32 arg0);
void func_0002A9F8(s32 arg0);
M2C_UNK func_0002AA14(s32);
void func_0002AA74(s32 arg0);
void func_0002AA90(s32 arg0);
M2C_UNK func_0002AAAC(s32);
void func_0002AB14(s32 arg0);
void func_0002AB30(s32 arg0);
void func_0002B030(void);
void func_0002B048(struct Unk_func_0002B048_0 *arg0);
s32 func_0002B210(u32 arg0);
void func_0002B288(M2C_UNK **arg0);
void func_0002B2B0(M2C_UNK **arg0);
void func_0002B3E8(s32 arg0);
void func_0002B420(void);
void func_0002B424(s32 arg0, s32 arg1, s32 arg2);
void func_0002B428(s32 arg0, struct Unk_func_0002B428_1 *arg1);
void func_0002B454(s32 arg0, s32 arg1, s32 arg2);
s32 func_0002B600(s32, s32);
s32 func_0002B81C(s32);
s32 func_0002B8B0(s32, s32);
void func_0002BCF8(void);
void func_0002BF30(void);
s32 func_0002BFF0(void);
M2C_UNK func_0002C010(...);
void func_0002C0CC(struct Unk_func_0002C0CC_0 *arg0);
void func_0002C3B8(void *arg0);
M2C_UNK func_0002C4A0(...);
void func_0002C620(s32 arg0, void *arg1);
void func_0002C698(s32 **arg0);
s32 func_0002C710(void);
s32 func_0002C71C(s32);
void func_0002C98C(M2C_UNK **arg0);
s32 func_0002CABC(s32);
void func_0002CBA0(M2C_UNK **arg0);
void func_0002CBC8(M2C_UNK **arg0);
s32 func_0002CC00(s32, s32, s32, s32, s32);
s32 func_0002CD70(s32);
void func_0002CDC0(void *arg0, s32 arg1);
s32 func_0002CF90(s32);
M2C_UNK func_0002CFF8(s32);
M2C_UNK func_0002D09C(...);
s32 func_0002D0DC(struct Unk_func_0001879C_temp_s0 *arg0);
s32 func_0002D134(struct Unk_func_0002D134_0 *arg0);
s32 func_0002D184(void);
s32 func_0002D1AC(s32, s32);
s32 func_0002D1C0(void);
s32 func_0002D1D8(struct Unk_func_0002D1D8_0 *arg0);
s32 func_0002D21C(struct Unk_func_0002D21C_0 *arg0, s32 arg1);
void func_0002D230(Class_0005B860 *arg0);
s32 func_0002D234(s32 arg0, s32 arg1);
void func_0002D278(void *arg0);
void func_0002D330(Class_0005B860 *arg0);
s32 func_0002D370(...);
s32 func_0002D43C(void *);
s32 func_0002D858(void);
s32 func_0002D8D4(void);
M2C_UNK func_0002D99C(M2C_UNK, M2C_UNK, M2C_UNK, void *);
void func_0002D9C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0002D9EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0002DA18(s32, s32, s32, s32, s32);
M2C_UNK func_0002DB50(...);
void func_0002DD38(struct Unk_func_0002DD38_0 *arg0);
void func_0002DFDC(M2C_UNK **arg0);
void func_0002E004(M2C_UNK **arg0);
s32 func_0002E03C(void);
s32 func_0002E044(s32 arg0);
s32 func_0002E0F4(M2C_UNK);
s32 func_0002E0FC(s32);
void func_0002E858(struct Unk_func_0002E858_0 *arg0, M2C_UNK arg1);
void func_0002E8AC(struct Unk_func_0002E8AC_0 *arg0, s32 arg1);
void func_0002E900(struct Unk_func_0002E900_0 *arg0, s32 arg1);
void func_0002E954(struct Unk_func_0002E954_0 *arg0, s32 arg1);
s32 func_0002EC34(s32);
s32 func_0002EC80(s32);
s32 func_0002F0A0(s32, s32, s32);
s32 *func_0002F830(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
s32 func_0002FB7C(M2C_UNK, M2C_UNK);
void *func_00030008(void **arg0);
M2C_UNK func_00030098(s32);
M2C_UNK func_000301A0(s32);
void func_000301D8(void);
s32 func_000301E0(void);
s32 func_000302A8(s32, s32);
void func_000304D8(struct Unk_func_000304D8_0 *arg0, s32 arg1);
s32 func_000304E0(struct Unk_func_000304E0_0 *arg0);
s32 func_000304E8(struct Unk_func_000304E8_0 *arg0);
s32 func_0003050C(struct Unk_func_0003050C_0 *arg0);
s32 func_00030888(void *arg0);
s32 func_000308D0(void *arg0);
u8 func_000308EC(void *arg0);
s32 func_000308F4(void *arg0);
s32 func_00030E2C(s32, s32);
s32 func_000310E0(s32, s32);
void func_000312C4(s32 arg0);
s32 func_0003157C(void *arg0);
s32 func_00031DBC(void *arg0, s32 arg1, s32 arg2);
s32 func_00031E08(s32);
M2C_UNK func_00031F8C(M2C_UNK, M2C_UNK);
void func_000321B4(void);
void func_000321D4(void);
void func_000321F4(struct Unk_func_000321F4_0 *arg0);
void func_000323BC(s8 *arg0);
void func_0003250C(void);
void func_00032528(void);
s32 *func_00032680(s32 *arg0, s32 arg1, s32 arg2);
void func_000326E8(s32 arg0, s32 *arg1);
M2C_UNK func_00032A10(...);
M2C_UNK func_00032A68(...);
s32 func_00032A94(M2C_UNK, M2C_UNK);
void func_00032D38(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00032D3C(s32 arg0, s32 arg1);
void func_00032D58(s8 *arg0);
void func_00032DA4(s8 *arg0);
M2C_UNK func_00032EB8(s32, void *);
s32 func_00033010(void *arg0);
s32 func_00033034(void *arg0);
void func_00033430(void);
void func_0003351C(void);
s32 func_00033524(void);
s32 func_000335FC(struct Unk_func_000335FC_0 *arg0);
s32 func_000337B8(void);
s32 func_00033A00(s32, s32, s32, s32, s32);
void func_00033A9C(void);
void func_00033AA4(void);
void func_00033AE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00033B00(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00033BDC(s32 arg0, s32 arg1);
s32 func_00033C24(void);
void func_00033DB4(s32 arg0);
s32 func_00033EC4(s32);
s32 func_00033F64(s32);
s32 func_00034148(void *arg0);
s32 func_000341E8(void *arg0);
void func_000344C0(M2C_UNK **arg0);
void func_0003456C(M2C_UNK **arg0);
void func_00034648(struct Unk_func_00034648_0 *arg0);
void func_000346B4(struct Unk_func_000346B4_0 *arg0);
s32 func_00034778(s32, s32);
void func_000348AC(s32 arg0);
void func_000349B0(struct Unk_func_000349B0_0 *arg0);
void func_000349D8(struct Unk_func_000349D8_0 *arg0);
void func_00034A00(struct Unk_func_00034A00_0 *arg0);
s32 func_00034C54(struct Unk_func_00034C54_0 *arg0);
s32 func_00034C6C(struct Unk_func_00034C6C_0 *arg0);
s32 func_00034ED8(struct Unk_func_00034ED8_0 *arg0, M2C_UNK arg1, s32 *arg2, s32 *arg3);
void func_00036444(void);
s32 func_00036514(void);
s32 func_0003651C(void);
s32 func_00036524(void);
s32 func_0003652C(void);
s32 func_00036534(void);
s32 func_000366E8(s32);
void func_00036A88(M2C_UNK **arg0);
s32 func_00036B4C(s32, s32);
void func_00036D60(struct Unk_func_00036D60_0 *arg0);
void func_00036DE4(void);
M2C_UNK func_00036EF0(...);
s32 func_000375F0(struct Unk_func_000375F0_0 *arg0);
s32 func_000375F8(void);
s32 func_0003762C(struct Unk_func_0003762C_0 *arg0);
void func_00037634(M2C_UNK **arg0);
void func_0003766C(M2C_UNK **arg0);
void func_00037728(void);
M2C_UNK func_00037744(...);
s32 func_000378AC(M2C_UNK);
void func_00037C98(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00037CEC(s32 arg0, s32 arg1, s32 arg2);
s32 *func_00037D40(s32);
void func_00037D78(void *arg0);
s32 *func_00037D80(s32, M2C_UNK);
void func_00037D90(void *arg0);
void func_00037DA8(M2C_UNK **arg0);
void func_00037DD0(M2C_UNK **arg0);
void func_00037DF8(M2C_UNK **arg0);
s32 func_00038018(void);
s32 func_00038024(void);
void func_00038350(void);
void func_000383A0(s32 **arg0);
void func_000383C8(M2C_UNK **arg0);
void func_000383F0(s32 **arg0);
void func_000384C4(void);
void func_00038550(M2C_UNK **arg0);
void func_000388CC(M2C_UNK **arg0);
void func_000388DC(M2C_UNK **arg0);
s32 func_00038904(Class_0005C018 *arg0);
s32 func_00038960(Class_0005C018 *arg0, s32 arg1);
s32 func_0003896C(s32);
void *func_00038A04(M2C_UNK);
s32 func_00038A9C(s32);
M2C_UNK func_00038B30(M2C_UNK, M2C_UNK, M2C_UNK);
void func_00038D1C(void *arg0);
s32 func_00038DB0(void);
void func_00039018(M2C_UNK **arg0);
void func_00039058(M2C_UNK **arg0);
void func_00039098(M2C_UNK **arg0);
s32 func_000391A4(void);
s32 func_00039218(void);
void func_00039414(void *arg0);
void func_00039590(M2C_UNK **arg0);
void func_000395D0(M2C_UNK **arg0);
void func_00039610(M2C_UNK **arg0);
M2C_UNK *func_00039654(void);
void func_00039730(struct Unk_func_00039730_0 *arg0, s32 arg1, s32 arg2);
void func_00039758(void);
void func_00039760(struct Unk_func_00039760_0 *arg0, s32 arg1);
s32 func_000398F0(s32);
s32 func_00039A10(s32);
void func_00039B00(M2C_UNK **arg0);
void func_00039B28(M2C_UNK **arg0);
s32 func_00039B8C(void);
void func_00039B98(s32 arg0);
void func_00039BD8(s32 arg0);
void func_00039C18(void);
void func_00039C20(void);
void func_00039C28(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00039C4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00039CB4(void);
void func_00039CD4(void);
void func_00039D14(void);
void func_00039D34(s32 arg0, s32 arg1);
void func_00039D54(void);
s32 func_00039D74(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00039DCC(void *arg0);
s32 func_0003A340(s32, s32, s32, s32);
s32 func_0003A594(s32, s32, s32, s32);
s32 func_0003B110(s32 arg0, s32 arg1);
M2C_UNK *func_0003B158(void);
void func_0003B664(s32 arg0);
void func_0003B73C(void);
void func_0003CD34(void);
M2C_UNK func_0003CD50(...);
void func_0003CF38(void);
s32 func_0003D088(...);
s32 func_0003D0D0(s32);
s32 func_0003D0E8(struct Unk_func_0003D0E8_0 *arg0, s32 arg1);
s32 func_0003D140(struct Unk_func_0003D140_0 *arg0, s32 arg1);
s32 func_0003D1FC(s32, M2C_UNK);
s32 func_0003D240(s32, M2C_UNK);
s32 func_0003DB40(s32 arg0);
void func_0003DCD8(void);
void func_0003DCE0(void);
s32 func_0003DCE8(void);
s32 func_0003DF28(struct Unk_func_0003DF28_0 *arg0);
s32 func_0003E020(struct Unk_func_0003E020_0 *arg0, s32 arg1);
s32 func_0003E0C0(s32, s32);
s32 func_0003E1F0(s32, s32);
s32 func_0003E2F8(void);
M2C_UNK func_0003E32C(s32, s32);
void func_0003E3C8(s32 arg0);
s32 func_0003E5C0(struct Unk_func_0003E5C0_0 *arg0);
s32 func_0003E5CC(struct Unk_func_0003E5C0_0 *arg0, s32 arg1);
s32 func_0003E618(struct Unk_func_0003E5C0_0 *arg0, u32 arg1, void *arg2, void *arg3);
s32 func_0003E73C(...);
s32 func_0003E950(void);
M2C_UNK func_0003EADC(...);
s32 func_0003EBA0(void);
void func_0003F0C4(struct Unk_func_0003F0C4_0 *arg0, s32 arg1);
void func_0003F118(struct Unk_func_0003F118_0 *arg0);
s32 func_0003F168(void);
s32 func_0003F238(void);
void func_0003F268(s8 *arg0);
void func_0003F270(s8 *arg0);
void func_0003F278(void);
void func_0003F280(void);
void func_0003F920(void);
void func_0003F93C(void);
void func_0003F958(void);
void func_0003F974(void);
void func_0003F990(void);
M2C_UNK func_0003F998(...);
s32 func_0003F9F0(...);
s32 func_0003FA60(s32);
M2C_UNK func_0003FBD4(s32);
void func_0003FC60(s32 arg0);
void func_0003FCA4(s32 arg0);
void func_0003FCDC(s32 arg0);
void func_0003FF90(s32 arg0);
void func_0003FFC4(s32 arg0);
s32 func_000403E0(s32, s32, s32, s32, s32);
void func_00040F04(void);
s32 func_0004109C(struct Unk_func_0004109C_0 *arg0);
void func_0004205C(void);
void func_00042078(s32 arg0);
void func_000420A4(s32 arg0);
M2C_UNK func_00042150(...);
M2C_UNK func_0004228C(...);
s32 func_000422E0(struct Unk_func_000422E0_0 *arg0);
void func_0004230C(struct Unk_func_0004230C_0 *arg0);
M2C_UNK func_0004235C(...);
M2C_UNK func_000424B0(s32);
s32 func_00042510(s32, s32);
void func_00042C80(struct Unk_func_00042C80_0 *arg0);
void func_00042CBC(void *arg0);
M2C_UNK func_00042CF0(s32);
M2C_UNK func_00042D24(void *);
M2C_UNK func_00043104(void *);
void func_00043158(s32 arg0);
void func_000434F4(s32 arg0);
void func_00043514(void);
void func_0004351C(void);
void func_00043698(struct Unk_func_00043698_0 *arg0);
void func_000436AC(struct Unk_func_000436AC_0 *arg0);
void func_000436C0(void);
void func_000436C8(void);
s32 func_00043818(void);
s32 func_00043820(void);
void func_00043858(void);
void func_00043860(void);
void func_00043B00(void);
s32 func_00043B4C(s32 arg0, s32 arg1, s32 arg2);
s32 func_00043B78(s32 *arg0, s32 *arg1, s32 *arg2);
s32 func_00043BC8(void);
void func_00043BD4(void);
void func_00043C00(s32 arg0);
s32 func_00043D24(void *arg0);
s32 func_00043DF0(s32);
s32 func_0004438C(struct Unk_func_0004438C_0 *arg0);
M2C_UNK func_000443CC(M2C_UNK, M2C_UNK);
void func_00044430(void);
void func_00044450(void);
void func_00044470(M2C_UNK **arg0);
void func_00044480(M2C_UNK **arg0);
s32 func_000446F8(s32 arg0, s32 arg1);
s32 func_00044738(void);
s32 func_00044770(void);
M2C_UNK func_00044860(...);
s32 func_0004494C(void);
u8 func_000464E8(struct Unk_func_000464E8_0 *arg0);
s32 func_00046D84(void);
M2C_UNK *func_00046DB8(void);
void func_00047978(void *arg0, void *arg1);
void func_00047BD0(struct Unk_func_00047BD0_0 *arg0, s8 arg1);
void func_00048658(void);
void func_0004867C(M2C_UNK **arg0);
void func_0004868C(M2C_UNK **arg0);
void func_000486B4(struct Unk_func_000486B4_0 *arg0);
void func_000486D0(struct Unk_func_000486D0_0 *arg0);
void func_00048704(struct Unk_func_00048704_0 *arg0, s32 arg1);
void func_0004872C(s32 arg0, s32 arg1, s32 arg2);
void func_00048748(s32 arg0, s32 arg1, float farg0);
s32 func_00048760(s32, s32, s32, s32, s32);
void func_00048764(s32 arg0, s32 arg1, s32 arg2);
void func_000488A4(struct Unk_vt_func_000488A4_arg0 **arg0);
void func_000488C8(struct Unk_vt_func_000488C8_arg0 **arg0);
void func_000488EC(struct Unk_vt_func_000488EC_arg0 **arg0);
void func_00048934(struct Unk_vt_func_00048934_arg0 **arg0);
void func_00048958(struct Unk_vt_func_00048958_arg0 **arg0);
void func_0004897C(struct Unk_vt_func_0004897C_arg0 **arg0);
void func_000489A0(s32 arg0, s32 arg1, s32 arg2);
void func_000489BC(s32 arg0, s32 arg1, s32 arg2);
void func_000489D8(s32 arg0, s32 arg1, s32 arg2);
void func_000489F4(s32 arg0, s32 arg1, s32 arg2);
void func_00048B10(void);
s32 func_00048B18(void);
s32 func_00048B20(void);
s32 func_00048B28(void);
s32 func_00048B30(void);
s32 func_00048B38(void);
s32 func_00048B40(void);
s32 func_00048B48(void);
void func_00048B50(void);
void func_00048C7C(struct Unk_func_00048C7C_0 *arg0);
void func_00048D40(void);
s32 func_00048F50(void *arg0);
s32 func_00048F74(void *arg0);
void func_00049290(void);
s32 func_000493F0(s32 arg0, s32 arg1, s32 arg2, u32 arg3);
s32 func_000494AC(s32 arg0, s32 arg1, s32 arg2);
s32 func_000497E0(s32, s32, s32, s32);
s32 func_00049878(s32, s32, s32, s32);
void func_00049A40(void);
void func_00049A5C(void);
void func_00049A78(struct Unk_func_00049A78_0 *arg0);
void func_00049AD0(struct Unk_func_00049AD0_0 *arg0);
void func_00049B28(void);
void func_00049B44(void);
M2C_UNK func_00049DA0(...);
s32 func_00049EA8(struct Unk_func_00049EA8_0 *arg0, s32 arg1);
s32 func_00049EFC(struct Unk_func_00049EFC_0 *arg0, s32 arg1);
s32 func_00049F24(struct Unk_func_00049F24_0 *arg0, s32 arg1);
s32 func_00049F50(struct Unk_func_00049F50_0 *arg0, s32 arg1);
void func_0004A060(struct Unk_func_0004A060_0 *arg0);
void func_0004A070(struct Unk_func_0004A070_0 *arg0);
void func_0004A080(struct Unk_func_0004A080_0 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_0004A08C(void *, void *, s32);
void func_0004A098(void);
void func_0004A0A0(void);
void *func_0004A0A8(struct Unk_func_0004A070_0 *arg0, struct Unk_func_0004A0A8_1 *arg1);
void *func_0004A120(struct Unk_func_0004A070_0 *arg0, struct Unk_func_0004A120_1 *arg1);
s32 func_0004A2C4(struct Unk_func_0004A2C4_0 *arg0);
void func_0004A48C(struct Unk_func_0004A48C_0 *arg0);
void func_0004A49C(struct Unk_func_0004A49C_0 *arg0, s32 arg1, s32 arg2);
void func_0004A4A8(struct Unk_func_0004A4A8_0 *arg0, s32 arg1, s32 arg2);
void func_0004A4B4(void);
void func_0004A4BC(void);
s32 func_0004A500(struct Unk_func_0004A500_0 *arg0);
s32 func_0004A7BC(struct Unk_func_0004A7BC_0 *arg0, s32 *arg1);
void func_0004A8FC(struct Unk_func_0004A8FC_0 *arg0);
void func_0004A910(struct Unk_func_0004A910_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0004A920(struct Unk_func_0004A920_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0004A930(void);
void func_0004A938(void);
void func_0004A97C(struct Unk_func_0004A97C_0 *arg0);
void func_0004A994(struct Unk_func_0004A994_0 *arg0);
void func_0004A9AC(struct Unk_func_0004A9AC_0 *arg0, s32 arg1);
void func_0004AA04(struct Unk_func_0004AA04_0 *arg0, s32 arg1);
void func_0004AA5C(struct Unk_func_0004AA5C_0 *arg0, s32 arg1, s32 arg2);
void func_0004AAC0(struct Unk_func_0004AAC0_0 *arg0, s32 arg1, s32 arg2);
s32 func_0004AC3C(s32);
void func_0004AC7C(struct Unk_func_0004AC7C_0 *arg0);
void func_0004ACBC(struct Unk_func_0004ACBC_0 *arg0);
M2C_UNK func_0004AD0C(s32);
void func_0004ADA4(struct Unk_func_0004ADA4_0 *arg0);
s32 func_0004ADDC(struct Unk_func_0004ADDC_0 *arg0);
s32 func_0004ADE4(struct Unk_func_0004ADE4_0 *arg0);
void func_0004B134(s32 arg0);
void func_0004B1E8(s32 arg0);
s32 func_0004B204(s32 arg0);
void func_0004B224(void);
void func_0004B498(s32 arg0);
s32 func_0004B4E4(s32 arg0, s32 arg1);
s32 func_0004B9A4(s32);
void func_0004C0FC(struct Unk_func_0004C0FC_0 *arg0);
void func_0004C148(struct Unk_func_0004C148_0 *arg0);
void func_0004C194(struct Unk_func_0004C194_0 *arg0);
s32 func_0004C1E8(s32);
s32 func_0004C6A8(void);
s32 func_0004C6DC(s32 arg0);
s32 func_0004C7EC(s32, s32, s32);
s32 func_0004C91C(s32, s32, s32);
s32 func_0004C98C(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK func_0004CA24(s32);
s32 func_0004CA60(s32, s32, s32);
s32 func_0004CB78(s32);
void func_0004D77C(struct Unk_func_0004D77C_0 *arg0, s32 arg1, s32 arg2);
void func_0004D7F8(struct Unk_func_0004D7F8_0 *arg0, s32 arg1, s32 arg2);
s32 func_0004D874(s32);
void func_0004DA10(M2C_UNK **arg0, s32 arg1, s32 arg2);
s32 func_0004DA48(s32);
void func_0004DC4C(M2C_UNK **arg0);
void func_0004DC84(M2C_UNK **arg0);
s32 func_0004DCAC(struct Unk_func_0004DCAC_0 *arg0);
void func_0004DD1C(M2C_UNK **arg0);
void func_0004DD44(M2C_UNK **arg0);
s32 func_0004DF28(s32, s32, s32);
void func_0004E108(struct Unk_func_0004E108_0 *arg0);
s32 func_0004E518(s32);
void func_0004E7A4(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_0004E7FC(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_0004E854(M2C_UNK **arg0, s32 arg1, s32 arg2);
s32 func_0004E9DC(s32, s32, s32);
s32 func_0004EAC0(s32, s32, s32);
void func_0004EBCC(M2C_UNK **arg0);
void func_0004EBF4(M2C_UNK **arg0);
void func_0004EC2C(struct Unk_func_0004EC2C_0 *arg0, s32 arg1, s32 arg2);
void func_0004ECA8(struct Unk_func_0004ECA8_0 *arg0, s32 arg1, s32 arg2);
s32 func_0004ED24(s32);
void func_0004EEC0(M2C_UNK **arg0, s32 arg1, s32 arg2);
s32 func_0004EEF8(s32);
void func_0004F054(M2C_UNK **arg0, s32 arg1, s32 arg2);
s32 func_0004F08C(s32);
void func_0004F1A4(M2C_UNK **arg0);
void func_0004F1DC(M2C_UNK **arg0);
s32 func_0004F204(struct Unk_func_0004F204_0 *arg0);
void func_0004F274(M2C_UNK **arg0);
void func_0004F29C(M2C_UNK **arg0);
void func_0004F2D4(M2C_UNK **arg0);
void func_0004F2FC(M2C_UNK **arg0);
void func_0004F5A0(void);
M2C_UNK func_0004F5DC(...);
void func_0004F650(struct Unk_func_0004F650_0 *arg0);
s32 func_0004F6C8(struct Unk_func_0004F6C8_0 *arg0);
void func_0004F748(void);
void func_0004F764(void);
M2C_UNK func_0004F780(...);
s32 func_0004F7A4(void *arg0);
s32 func_0004F7CC(void *arg0, u32 arg1);
void func_0004F7FC(M2C_UNK **arg0);
void func_0004F80C(M2C_UNK **arg0);
void func_0004F81C(M2C_UNK **arg0);
void func_0004F82C(M2C_UNK **arg0);
void func_0004F83C(M2C_UNK **arg0);
s32 func_0004FA28(s32);
s32 func_0004FFD8(struct Unk_func_0004FFD8_0 *arg0);
s32 func_0004FFE0(struct Unk_func_0004FFE0_0 *arg0);
void func_0004FFE8(M2C_UNK **arg0);
void func_00050020(M2C_UNK **arg0);
s32 func_00050048(struct Unk_func_00050048_0 *arg0);
void func_000500CC(M2C_UNK **arg0);
void func_000500F4(M2C_UNK **arg0);
s32 func_0005012C(struct Unk_func_0005012C_0 *arg0);
s32 func_00050134(struct Unk_func_00050134_0 *arg0);
void func_00050174(M2C_UNK **arg0);
void func_00050184(M2C_UNK **arg0);
void func_00050194(M2C_UNK **arg0);
void func_000501BC(s32 arg0);
void func_000501C8(Class_0005D948 *arg0, s32 arg1);
void func_000501D0(void);
void func_000501F0(void);
s32 func_000504B0(s32);
void func_00050500(s32 **arg0);
void func_00050550(s32 **arg0);
void func_000505A8(struct Unk_func_000505A8_0 *arg0);
M2C_UNK func_00050734(M2C_UNK, M2C_UNK);
void func_00050834(void);
void func_00050854(void);
void func_00050874(s32 arg0);
void func_000508C8(s32 arg0);
void func_000508E4(M2C_UNK **arg0);
void func_0005091C(M2C_UNK **arg0);
void func_00050BD4(struct Unk_func_00050BD4_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00050C58(struct Unk_func_00050C58_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00050CDC(struct Unk_func_00050CDC_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00050D6C(struct Unk_func_00050D6C_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00050DFC(struct Unk_func_00050DFC_0 *arg0);
void func_00050E3C(struct Unk_func_00050E3C_0 *arg0);
void func_00050E7C(struct Unk_func_00050E7C_0 *arg0);
s32 func_00050ECC(s32, s32);
s32 func_00050F0C(s32);
void func_00051018(struct Unk_func_00051018_0 *arg0);
s32 func_00051118(s32);
s32 func_00051324(struct Unk_func_00051324_0 *arg0);
s32 func_0005132C(struct Unk_func_0005132C_0 *arg0);
s32 func_00051334(struct Unk_func_00051334_0 *arg0);
s32 func_00051344(struct Unk_func_00051344_0 *arg0);
void func_0005134C(struct Unk_func_0005134C_0 *arg0, s32 arg1, s32 arg2);
void func_000513C8(struct Unk_func_000513C8_0 *arg0, s32 arg1, s32 arg2);
s32 func_00051444(s32);
M2C_UNK func_000515E0(void **, s32, u16);
void func_000516DC(M2C_UNK **arg0);
void func_00051714(M2C_UNK **arg0);
s32 func_0005173C(struct Unk_func_0005173C_0 *arg0);
void func_000517D4(M2C_UNK **arg0);
s32 func_00051884(s32);
void func_00051ADC(struct Unk_func_00051ADC_0 *arg0, s32 arg1, s32 arg2);
void func_00051B68(struct Unk_func_00051B68_0 *arg0, s32 arg1, s32 arg2);
s32 func_00051BF4(s32 arg0);
void func_00051C5C(struct Unk_func_00051C5C_0 *arg0);
void func_00051CC4(struct Unk_func_00051CC4_0 *arg0);
void func_00051DD8(M2C_UNK **arg0);
void func_00051DE8(M2C_UNK **arg0);
void func_00051E10(M2C_UNK **arg0);
void func_00051E48(M2C_UNK **arg0);
s32 func_000522F4(void);
M2C_UNK func_00052E38(...);
M2C_UNK func_00053BA8(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelCreateMbx(void *, u32, void *);
s32 sceKernelCreateSema(void *, u32, s32, s32, void *);
s32 sceKernelCreateThread(void *, s32, s32, u32, u32, void *);
M2C_UNK sceKernelDelayThread(u32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelPowerUnlock(s32);
M2C_UNK sceKernelSetEventFlag(s32, M2C_UNK);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelStartThread(s32, u32, void *);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
s32 sceNetApctlAddInternal03Handler(s32, M2C_UNK);
s32 sceNetApctlDelInternal03Handler(s32);
s32 sceNetApctlGetState(void *);
M2C_UNK sceVshBridge_002381F2(M2C_UNK, M2C_UNK);
M2C_UNK sceVshBridge_60C6E226(M2C_UNK, M2C_UNK);
s32 sceVshLftvMw_0F42084B(M2C_UNK);
s32 sceVshLftvMw_1D700DE1(M2C_UNK);
s32 sceVshLftvMw_21257ACD(...);
s32 sceVshLftvMw_2A7D1F76(M2C_UNK);
s32 sceVshLftvMw_38CC4A9B(M2C_UNK);
s32 sceVshLftvMw_59456C6E(M2C_UNK);
s32 sceVshLftvMw_5C471047(M2C_UNK);
M2C_UNK sceVshLftvMw_6FE56DA2(...);
M2C_UNK sceVshLftvMw_89DC95D4(void *, s32, s32);
s32 sceVshLftvMw_95745BE1(M2C_UNK);
M2C_UNK sce_paf_private_free(...);
M2C_UNK sce_paf_private_malloc(...);
s32 sce_paf_private_memcmp(void *, s32, M2C_UNK);
M2C_UNK sce_paf_private_memcpy(s32, s32, M2C_UNK);
M2C_UNK sce_paf_private_memmove(s32, s32, M2C_UNK);
M2C_UNK sce_paf_private_memset(s32, M2C_UNK, s32);
s32 sce_paf_private_strcmp(M2C_UNK *, s32);
s32 sce_paf_private_strncmp(M2C_UNK *, s32, M2C_UNK);
M2C_UNK sce_paf_private_strncpy(void *, M2C_UNK *, M2C_UNK);
s32 strnlen(void *, M2C_UNK);
M2C_UNK sysInfoWriteMAC(s32);
M2C_UNK sysInfoWriteModelInfo(s32, M2C_UNK);
M2C_UNK sysInfoWriteUniqueId(s32);
M2C_UNK vshMePowerSetBusClockGear(M2C_UNK, M2C_UNK);
M2C_UNK vshMePowerSetCpuClockGear(M2C_UNK, M2C_UNK);
M2C_UNK vsh_58925420(...);

#ifdef __cplusplus
}
#endif

#endif
