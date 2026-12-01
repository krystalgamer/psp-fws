#ifndef MSVIDEO_MAIN_PLUGIN_DECLS_H
#define MSVIDEO_MAIN_PLUGIN_DECLS_H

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
};
}
namespace paf {
class PhSpin {
public:
    int SetSelected(int);
};
}
namespace vsh {
class MessageDialog {
public:
    int HideDelete();
};
}
namespace paf {
class Framework {
public:
    static void * Instance();
};
}
namespace vsh {
class FixedAlloc {
public:
    int Instance();
    int Unlock(char const*);
};
}
namespace paf {
class PhApplication {
public:
    static int FinishDispList();
    static int StartDispList();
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
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AE948 is data (vptr = label - 8 + 8) */
class Class_000AE948 {
public:
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    virtual ~Class_000AE948();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AF080 is data (vptr = label - 8 + 8) */
class Class_000AF080 : public Class_000AE948 {
public:
    Class_000AF080();
    Class_000AF080(s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    virtual ~Class_000AF080();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AF330 is data (vptr = label - 8 + 8) */
class Class_000AF330 : public Class_000AF080 {
public:
    u8 pad10[0x58];
    s32 unk68;
    Class_000AF330(s32 arg1);
    virtual ~Class_000AF330();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AF3B8 is data (vptr = label - 8 + 8) */
class Class_000AF3B8 {
public:
    virtual ~Class_000AF3B8();
};
#endif

#ifdef __cplusplus
/* destructor inline (only resets the vptr in derived dtors); vtable _ZTV14Class_000AF3E8 is data */
class Class_000AF3E8 {
public:
    virtual ~Class_000AF3E8() {}
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AF408 is data (vptr = label - 8 + 8) */
class Class_000AF408 {
public:
    Class_000AF408();
    Class_000AF408(s32 arg1);
    virtual ~Class_000AF408();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000AF408_2 is data (vptr = label - 8 + 8) */
class Class_000AF408_2 {
public:
    Class_000AF408_2();
    Class_000AF408_2(s32 arg1);
    virtual ~Class_000AF408_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AF5E8 is data (vptr = label - 8 + 8) */
class Class_000AF5E8 : public Class_000AF408 {
public:
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
    Class_000AF5E8(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_000AF5E8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_000AF5E8_b2 is data (vptr = label - 8 + 8) */
class Class_000AF5E8_b2 : public Class_000AF408_2 {
public:
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
    Class_000AF5E8_b2(s32 arg1, s32 arg2, s32 arg3);
    virtual ~Class_000AF5E8_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AF7B0 is data (vptr = label - 8 + 8) */
class Class_000AF7B0 {
public:
    virtual ~Class_000AF7B0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV19Class_000AFCF0_v300 is data (vptr = label - 8 + 8) */
class Class_000AFCF0_v300 : public paf::PhWidget {
public:
    u8 pad4[0x35C];
    s32 unk360;
    virtual ~Class_000AFCF0_v300();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AFD48 is data (vptr = label - 8 + 8) */
class Class_000AFD48 : public Class_000AE948 {
public:
    virtual ~Class_000AFD48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AFF00 is data (vptr = label - 8 + 8) */
class Class_000AFF00 : public Class_000AE948 {
public:
    virtual ~Class_000AFF00();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B00D8 is data (vptr = label - 8 + 8) */
class Class_000B00D8 : public Class_000AFF00 {
public:
    virtual ~Class_000B00D8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B0700 is data (vptr = label - 8 + 8) */
class Class_000B0700 : public Class_000AE948 {
public:
    virtual ~Class_000B0700();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B0700_2 is data (vptr = label - 8 + 8) */
class Class_000B0700_2 : public Class_000AE948 {
public:
    virtual ~Class_000B0700_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B0700_3 is data (vptr = label - 8 + 8) */
class Class_000B0700_3 : public Class_000AE948 {
public:
    virtual ~Class_000B0700_3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B0700_4 is data (vptr = label - 8 + 8) */
class Class_000B0700_4 : public Class_000AE948 {
public:
    virtual ~Class_000B0700_4();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B0AE0 is data (vptr = label - 8 + 8) */
class Class_000B0AE0 : public Class_000AE948 {
public:
    virtual ~Class_000B0AE0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B0F78 is data (vptr = label - 8 + 8) */
class Class_000B0F78 {
public:
    virtual ~Class_000B0F78();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B0F88 is data (vptr = label - 8 + 8) */
class Class_000B0F88 {
public:
    virtual ~Class_000B0F88();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B10E0 is data (vptr = label - 8 + 8) */
class Class_000B10E0 {
public:
    s32 unk4;
    s32 unk8;
    s32 unkC;
    Class_000B10E0(s32 arg1, s32 arg2);
    virtual ~Class_000B10E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B1378 is data (vptr = label - 8 + 8) */
class Class_000B1378 : public Class_000AE948 {
public:
    virtual ~Class_000B1378();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B13E0 is data (vptr = label - 8 + 8) */
class Class_000B13E0 : public Class_000AE948 {
public:
    virtual ~Class_000B13E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B1520 is data (vptr = label - 8 + 8) */
class Class_000B1520 : public Class_000AE948 {
public:
    virtual ~Class_000B1520();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B15A8 is data (vptr = label - 8 + 8) */
class Class_000B15A8 : public Class_000AE948 {
public:
    virtual ~Class_000B15A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B1600 is data (vptr = label - 8 + 8) */
class Class_000B1600 {
public:
    virtual ~Class_000B1600();
};
#endif

#ifdef __cplusplus
/* destructor inline (only resets the vptr in derived dtors); vtable _ZTV14Class_000B16C0 is data */
class Class_000B16C0 {
public:
    virtual ~Class_000B16C0() {}
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B1690 is data (vptr = label - 8 + 8) */
class Class_000B1690 : public Class_000B16C0 {
public:
    u8 pad4[0x38];
    s32 unk3C;
    virtual ~Class_000B1690();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2040 is data (vptr = label - 8 + 8) */
class Class_000B2040 : public paf::PhWidget {
public:
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    virtual ~Class_000B2040();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2078 is data (vptr = label - 8 + 8) */
class Class_000B2078 : public Class_000B2040 {
public:
    virtual ~Class_000B2078();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000B2390 {
public:
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
    Class_000B2390();
    virtual ~Class_000B2390();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B24A0 is data (vptr = label - 8 + 8) */
class Class_000B24A0 {
public:
    virtual ~Class_000B24A0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B24C0 is data (vptr = label - 8 + 8) */
class Class_000B24C0 {
public:
    virtual ~Class_000B24C0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B24E0 is data (vptr = label - 8 + 8) */
class Class_000B24E0 : public Class_000B2390 {
public:
    Class_000B24E0();
    virtual ~Class_000B24E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2598 is data (vptr = label - 8 + 8) */
class Class_000B2598 {
public:
    virtual ~Class_000B2598();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B25E0 is data (vptr = label - 8 + 8) */
class Class_000B25E0 : public Class_000B2390 {
public:
    u8 pad564[0x178];
    s32 * unk6DC;
    virtual ~Class_000B25E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B26C8 is data (vptr = label - 8 + 8) */
class Class_000B26C8 {
public:
    virtual ~Class_000B26C8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2758 is data (vptr = label - 8 + 8) */
class Class_000B2758 : public Class_000B2390 {
public:
    Class_000B2758();
    virtual ~Class_000B2758();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B27F8 is data (vptr = label - 8 + 8) */
class Class_000B27F8 {
public:
    s32 unk4;
    s32 unk8;
    Class_000B27F8();
    virtual ~Class_000B27F8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2850 is data (vptr = label - 8 + 8) */
class Class_000B2850 {
public:
    virtual ~Class_000B2850();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2870 is data (vptr = label - 8 + 8) */
class Class_000B2870 : public Class_000B2390 {
public:
    virtual ~Class_000B2870();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2930 is data (vptr = label - 8 + 8) */
class Class_000B2930 {
public:
    virtual ~Class_000B2930();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2960 is data (vptr = label - 8 + 8) */
class Class_000B2960 : public Class_000B2390 {
public:
    Class_000B2960();
    virtual ~Class_000B2960();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2A10 is data (vptr = label - 8 + 8) */
class Class_000B2A10 {
public:
    virtual ~Class_000B2A10();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2B58 is data (vptr = label - 8 + 8) */
class Class_000B2B58 {
public:
    virtual ~Class_000B2B58();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2C30 is data (vptr = label - 8 + 8) */
class Class_000B2C30 : public Class_000B2040 {
public:
    virtual ~Class_000B2C30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2CE8 is data (vptr = label - 8 + 8) */
class Class_000B2CE8 : public Class_000B27F8 {
public:
    virtual ~Class_000B2CE8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B2CE8_2 is data (vptr = label - 8 + 8) */
class Class_000B2CE8_2 : public Class_000B27F8 {
public:
    virtual ~Class_000B2CE8_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2D00 is data (vptr = label - 8 + 8) */
class Class_000B2D00 {
public:
    virtual ~Class_000B2D00();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B2D00_2 is data (vptr = label - 8 + 8) */
class Class_000B2D00_2 {
public:
    virtual ~Class_000B2D00_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2D20 is data (vptr = label - 8 + 8) */
class Class_000B2D20 : public Class_000B2390 {
public:
    Class_000B2D20();
    virtual ~Class_000B2D20();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_000B2870_b2 is data (vptr = label - 8 + 8) */
class Class_000B2870_b2 : public Class_000B2D20 {
public:
    virtual ~Class_000B2870_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2F00 is data (vptr = label - 8 + 8) */
class Class_000B2F00 {
public:
    virtual ~Class_000B2F00();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2F30 is data (vptr = label - 8 + 8) */
class Class_000B2F30 {
public:
    virtual ~Class_000B2F30();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B3008 is data (vptr = label - 8 + 8) */
class Class_000B3008 : public Class_000AF080 {
public:
    virtual ~Class_000B3008();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B31B8 is data (vptr = label - 8 + 8) */
class Class_000B31B8 : public Class_000AF408 {
public:
    virtual ~Class_000B31B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV17Class_000B31B8_b2 is data (vptr = label - 8 + 8) */
class Class_000B31B8_b2 : public Class_000AF408_2 {
public:
    virtual ~Class_000B31B8_b2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B31D0 is data (vptr = label - 8 + 8) */
class Class_000B31D0 : public Class_000AE948 {
public:
    virtual ~Class_000B31D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AF830 is data (vptr = label - 8 + 8) */
class Class_000AF830 : public Class_000B31D0 {
public:
    virtual ~Class_000AF830();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000AF8F0 is data (vptr = label - 8 + 8) */
class Class_000AF8F0 : public Class_000B31D0 {
public:
    virtual ~Class_000AF8F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B32B8 is data (vptr = label - 8 + 8) */
class Class_000B32B8 {
public:
    u8 pad4[0x4];
    M2C_UNK * unk8;
    virtual ~Class_000B32B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B3350 is data (vptr = label - 8 + 8) */
class Class_000B3350 {
public:
    virtual ~Class_000B3350();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B3368 is data (vptr = label - 8 + 8) */
class Class_000B3368 {
public:
    virtual ~Class_000B3368();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B33D0 is data (vptr = label - 8 + 8) */
class Class_000B33D0 {
public:
    virtual ~Class_000B33D0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B35F0_2 is data (vptr = label - 8 + 8) */
class Class_000B35F0_2 : public Class_000B3368 {
public:
    virtual ~Class_000B35F0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B39A8 is data (vptr = label - 8 + 8) */
class Class_000B39A8 {
public:
    virtual ~Class_000B39A8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B3A40 is data (vptr = label - 8 + 8) */
class Class_000B3A40 {
public:
    virtual ~Class_000B3A40();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B3A40_2 is data (vptr = label - 8 + 8) */
class Class_000B3A40_2 {
public:
    virtual ~Class_000B3A40_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B3D28 is data (vptr = label - 8 + 8) */
class Class_000B3D28 {
public:
    virtual ~Class_000B3D28();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B3ED0 is data (vptr = label - 8 + 8) */
class Class_000B3ED0 {
public:
    virtual ~Class_000B3ED0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B40A0 is data (vptr = label - 8 + 8) */
class Class_000B40A0 {
public:
    virtual ~Class_000B40A0();
    virtual void vf2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B40B8_2 is data (vptr = label - 8 + 8) */
class Class_000B40B8_2 {
public:
    s32 unk4;
    struct Unk_func_000603B0_var_v0 *unk8;
    virtual ~Class_000B40B8_2();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000B40C8 {
public:
    virtual void vf0();
    virtual ~Class_000B40C8();
    virtual void vf3();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4080 is data (vptr = label - 8 + 8) */
class Class_000B4080 : public Class_000B40C8 {
public:
    u8 pad4[0x38];
    virtual ~Class_000B4080();
    virtual void vf4();
};
#endif
#ifdef __cplusplus
typedef char chk_Class_000B4080[(sizeof(Class_000B4080) == 0x3C) ? 1 : -1];
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B40E0 is data (vptr = label - 8 + 8) */
class Class_000B40E0 {
public:
    s32 unk4;
    Class_000B40E0(s32 arg1);
    Class_000B40E0();
    virtual ~Class_000B40E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B40F0 is data (vptr = label - 8 + 8) */
class Class_000B40F0 {
public:
    s32 unk4;
    virtual ~Class_000B40F0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4118 is data (vptr = label - 8 + 8) */
class Class_000B4118 {
public:
    s32 unk4;
    s32 unk8;
    Class_000B4118();
    virtual ~Class_000B4118();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4250 is data (vptr = label - 8 + 8) */
class Class_000B4250 : public Class_000B40B8_2 {
public:
    virtual ~Class_000B4250();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B42E0 is data (vptr = label - 8 + 8) */
class Class_000B42E0 : public Class_000B4080 {
public:
    virtual ~Class_000B42E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B42E0_2 is data (vptr = label - 8 + 8) */
class Class_000B42E0_2 : public Class_000B4080 {
public:
    virtual ~Class_000B42E0_2();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4368 is data (vptr = label - 8 + 8) */
class Class_000B4368 : public Class_000B40B8_2 {
public:
    virtual ~Class_000B4368();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B43E8 is data (vptr = label - 8 + 8) */
/* primary base at 0, secondary at 0x3C (vptr label+0x4C: 17 primary slots) */
class Class_000B43E8 : public Class_000B4080, public Class_000B40A0 {
public:
    virtual ~Class_000B43E8();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B3D80 is data (vptr = label - 8 + 8) */
class Class_000B3D80 : public Class_000B43E8 {
public:
    virtual ~Class_000B3D80();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B3DE0 is data (vptr = label - 8 + 8) */
class Class_000B3DE0 : public Class_000B43E8 {
public:
    u8 pad40[0x574];
    void *unk5B4;
    virtual ~Class_000B3DE0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B44C8 is data (vptr = label - 8 + 8) */
/* primary base at 0, secondary at 0x3C (vptr label+0x40: 14 primary slots) */
class Class_000B44C8 : public Class_000B4080, public Class_000B40A0 {
public:
    virtual ~Class_000B44C8();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
};
#endif

#ifdef __cplusplus
/* dtor still asm/m2c (not trivial) */
class Class_000B45B8 : public Class_000B44C8 {
public:
    virtual ~Class_000B45B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4618 is data (vptr = label - 8 + 8) */
class Class_000B4618 : public Class_000B45B8 {
public:
    virtual ~Class_000B4618();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4698 is data (vptr = label - 8 + 8) */
class Class_000B4698 : public Class_000B45B8 {
public:
    u8 pad40[0x1C0];
    s32 unk200;
    virtual ~Class_000B4698();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4708 is data (vptr = label - 8 + 8) */
class Class_000B4708 : public Class_000B4080 {
public:
    virtual ~Class_000B4708();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4748 is data (vptr = label - 8 + 8) */
class Class_000B4748 : public Class_000B3368 {
public:
    virtual ~Class_000B4748();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B48E0 is data (vptr = label - 8 + 8) */
class Class_000B48E0 : public Class_000AF3E8 {
public:
    virtual ~Class_000B48E0();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2C48 is data (vptr = label - 8 + 8) */
class Class_000B2C48 : public Class_000B48E0 {
public:
    virtual ~Class_000B2C48();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV19Class_000B2C48_v350 is data (vptr = label - 8 + 8) */
class Class_000B2C48_v350 : public Class_000B48E0 {
public:
    virtual ~Class_000B2C48_v350();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B2EB8 is data (vptr = label - 8 + 8) */
class Class_000B2EB8 : public Class_000B48E0 {
public:
    virtual ~Class_000B2EB8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B30B8 is data (vptr = label - 8 + 8) */
class Class_000B30B8 : public Class_000B48E0 {
public:
    virtual ~Class_000B30B8();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B4A08 is data (vptr = label - 8 + 8) */
class Class_000B4A08 {
public:
    virtual ~Class_000B4A08();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV14Class_000B5528 is data (vptr = label - 8 + 8) */
class Class_000B5528 {
public:
    virtual ~Class_000B5528();
};
#endif

#ifdef __cplusplus
/* vtable _ZTV16Class_000B4748_2 is data (vptr = label - 8 + 8) */
class Class_000B4748_2 : public Class_000B5528 {
public:
    virtual ~Class_000B4748_2();
};
#endif

/* class layouts: fields moved by -192 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_M192 (-192)
#else
#define LAYOUT_310_M192 0
#endif

/* class layouts: fields moved by -20 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_M20 (-20)
#else
#define LAYOUT_310_M20 0
#endif

/* class layouts: fields moved by 32 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_P32 (32)
#else
#define LAYOUT_310_P32 0
#endif

/* class layouts: fields moved by 4 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_P4 (4)
#else
#define LAYOUT_310_P4 0
#endif

/* class layouts: fields moved by 52 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_P52 (52)
#else
#define LAYOUT_310_P52 0
#endif

/* class layouts: fields moved by 64 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_P64 (64)
#else
#define LAYOUT_310_P64 0
#endif

/* class layouts: fields moved by 96 bytes from FW 310 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 310
#define LAYOUT_310_P96 (96)
#else
#define LAYOUT_310_P96 0
#endif

/* class layouts: fields moved by -12 bytes from FW 350 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 350
#define LAYOUT_350_M12 (-12)
#else
#define LAYOUT_350_M12 0
#endif

/* class layouts: fields moved by -2684 bytes from FW 350 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 350
#define LAYOUT_350_M2684 (-2684)
#else
#define LAYOUT_350_M2684 0
#endif

/* class layouts: fields moved by 20 bytes from FW 350 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 350
#define LAYOUT_350_P20 (20)
#else
#define LAYOUT_350_P20 0
#endif

/* class layouts: fields moved by 4 bytes from FW 350 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 350
#define LAYOUT_350_P4 (4)
#else
#define LAYOUT_350_P4 0
#endif

/* class layouts: fields moved by 52 bytes from FW 350 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 350
#define LAYOUT_350_P52 (52)
#else
#define LAYOUT_350_P52 0
#endif

struct Unk_D_000B5FC0 {
    u8 pad0[0x10];
    u8 unk10;
};

struct Unk_D_000B5FD4 {
    u8 pad0[0x34];
    s32 unk34;
    s32 unk38;
};

struct Unk_D_000B6140 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_D_000B61FC {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_Unk_Unk_Unk_Unk_Unk_func_000A58E8_0_110_2AC_90_104_4 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_Unk_Unk_Unk_Unk_func_000A58E8_0_110_2AC_90_104 {
    u8 pad0[0x4];
    struct Unk_Unk_Unk_Unk_Unk_Unk_func_000A58E8_0_110_2AC_90_104_4 *unk4;
};

struct Unk_Unk_Unk_Unk_func_000A58E8_0_110_2AC_90 {
    u8 pad0[0x104];
    struct Unk_Unk_Unk_Unk_Unk_func_000A58E8_0_110_2AC_90_104 *unk104;
};

struct Unk_Unk_Unk_func_000A58E8_0_110_2AC {
    u8 pad0[0x90];
    struct Unk_Unk_Unk_Unk_func_000A58E8_0_110_2AC_90 *unk90;
};

struct Unk_Unk_func_00000CF4_temp_v0_0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)(void *);
};

struct Unk_Unk_func_00000F34_temp_v0_0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)(void *);
};

struct Unk_Unk_func_0000111C_temp_v0_0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)(void *);
};

struct Unk_Unk_func_00001304_temp_v0_0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)(void *);
};

struct Unk_Unk_func_000013B4_temp_v0_0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)(void *);
};

struct Unk_Unk_func_000013F4_temp_v0_0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)(void *);
};

struct Unk_Unk_func_00005210_0_0 {
    u8 pad0[0x70];
    M2C_UNK (*unk70)();
};

struct Unk_Unk_func_0002ACA8_0_8 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)(s32);
};

struct Unk_Unk_func_0002ADD4_0_8 {
    u8 pad0[0x2C];
    s32 (*unk2C)();
};

struct Unk_Unk_func_0002AE0C_0_8 {
    u8 pad0[0x34];
    M2C_UNK (*unk34)();
};

struct Unk_Unk_func_0002B3C0_0_8 {
    u8 pad0[0x30];
    M2C_UNK (*unk30)(M2C_UNK);
};

struct Unk_Unk_func_0002B3E4_0_8 {
    u8 pad0[0x34];
    M2C_UNK (*unk34)(M2C_UNK);
};

struct Unk_Unk_func_00036280_0_0 {
    u8 pad0[0x7C];
    s32 (*unk7C)(void *);
};

struct Unk_Unk_func_0003C8BC_0_6DC {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_Unk_func_0004D4AC_0_EA8 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_Unk_func_0004D4AC_0_EAC {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_Unk_func_00051828_0_938 {
    u8 pad0[0x390];
    s32 unk390;
};

struct Unk_Unk_func_0006A0F4_0_0 {
    u8 pad0[0x2C];
    M2C_UNK (*unk2C)(void *, M2C_UNK);
    s32 (*unk30)(void *);
};

struct Unk_Unk_func_0007AA8C_temp_a0_D0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_Unk_func_0009C524_temp_v0_90 {
    u8 pad0[0x100];
    s32 unk100;
};

struct Unk_Unk_func_000A58E8_0_110 {
    u8 pad0[0x2AC];
    struct Unk_Unk_Unk_func_000A58E8_0_110_2AC *unk2AC;
};

struct Unk_func_00000B68_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00000BBC_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00000C10_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00000CF4_temp_v0 {
    struct Unk_Unk_func_00000CF4_temp_v0_0 *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_00000D34_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00000DA4_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00000E14_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00000F34_temp_v0 {
    struct Unk_Unk_func_00000F34_temp_v0_0 *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_00000FEC_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_0000111C_temp_v0 {
    struct Unk_Unk_func_0000111C_temp_v0_0 *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_000011D4_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_00001304_temp_v0 {
    struct Unk_Unk_func_00001304_temp_v0_0 *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_00001344_1 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_000013B4_temp_v0 {
    struct Unk_Unk_func_000013B4_temp_v0_0 *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_000013F4_temp_v0 {
    struct Unk_Unk_func_000013F4_temp_v0_0 *unk0;
    u8 pad4[0x10];
    s32 unk14;
};

struct Unk_func_000048EC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00004B1C_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_00004B78_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_00004BC0_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_00004E78_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_00004E80_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_000051C4_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_000051FC_0 {
    u8 pad0[0x50];
    s32 unk50;
    u8 pad54[0x10];
    s8 unk64;
    s8 unk65;
};

struct Unk_func_00005210_0 {
    struct Unk_Unk_func_00005210_0_0 *unk0;
    u8 pad4[0x60];
    s8 unk64;
};

struct Unk_func_00005520_0 {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    u8 pad4C[0x18];
    s8 unk64;
};

struct Unk_func_00009420_0 {
    u8 pad0[0x50];
    s32 unk50;
};

struct Unk_func_00009528_0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x3C];
    M2C_UNK (*unk54)(s32);
    s32 unk58;
};

struct Unk_func_0000966C_0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x44];
    M2C_UNK (*unk5C)(s32);
    s32 unk60;
};

struct Unk_func_0000B26C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0000B36C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0000B39C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0000B3CC_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_0000C91C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x64];
    s32 unk68;
};

struct Unk_func_0000C960_0 {
    M2C_UNK *unk0;
    u8 pad4[0x64];
    s32 unk68;
};

struct Unk_func_0000E028_0 {
    u8 pad0[0x34];
    s32 unk34;
};

struct Unk_func_0000E4E0_0 {
    u8 pad0[0x68];
    s32 unk68;
};

struct Unk_func_0000E510_0 {
    u8 pad0[0x68];
    s32 unk68;
};

struct Unk_func_0000E540_0 {
    u8 pad0[0x68];
    s32 unk68;
};

struct Unk_func_0000E570_0 {
    u8 pad0[0x68];
    struct Unk_func_0000E570_temp_v0 *unk68;
};

struct Unk_func_0000E570_temp_v0 {
    u8 pad0[0x350];
    s32 unk350;
    s32 unk354;
};

struct Unk_func_0000EA50_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000ECC4_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0000ECCC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000FA60_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000FB2C_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000FF38_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000101F4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00010508_0 {
    M2C_UNK *unk0;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_00010EC8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00010F94_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00011E34_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_00014FD8_0 {
    u8 pad0[0xB4];
    s8 unkB4;
};

struct Unk_func_00015AB0_0 {
    u8 pad0[0xC4];
    s32 unkC4;
};

struct Unk_func_00015CE8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00015CF0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00015CF8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00015D00_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00015D08_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00015D14_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000161A8_0 {
    u8 pad0[0x70];
    s32 unk70;
};

struct Unk_func_000161B8_0 {
    u8 pad0[0x8C];
    s32 unk8C;
    s32 unk90;
};

struct Unk_func_000161DC_0 {
    u8 pad0[0xA8];
    s32 unkA8;
};

struct Unk_func_000161E4_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000161EC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000161F4_0 {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x14];
    s32 unk30;
};

struct Unk_func_00016234_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00016398_0 {
    u8 pad0[0xC8];
    s8 unkC8;
};

struct Unk_func_000163A4_0 {
    u8 pad0[0xC8];
    u8 unkC8;
};

struct Unk_func_000169D0_temp_v0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00016A18_temp_v0 {
    u8 pad0[0x65];
    s8 unk65;
};

struct Unk_func_00016AA8_temp_v0_2 {
    u8 pad0[0x65];
    s8 unk65;
};

struct Unk_func_00016CA8_0 {
    u8 pad0[0x28C];
    s32 unk28C;
};

struct Unk_func_00016CEC_0 {
    u8 pad0[0x28C];
    s32 unk28C;
};

struct Unk_func_00016CFC_0 {
    u8 pad0[0x28C];
    s32 unk28C;
};

struct Unk_func_000171D8_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0001DC80_0 {
    u8 pad0[0x60];
    s8 unk60;
};

struct Unk_func_0001DC8C_0 {
    u8 pad0[0x60];
    s8 unk60;
};

struct Unk_func_0001E4A4_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_0001E4E0_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_0001E4EC_0 {
    u8 pad0[0x40];
    s32 unk40;
};

struct Unk_func_0001ECC4_0 {
    u8 pad0[0x58];
    u8 unk58;
};

struct Unk_func_0001EE54_0 {
    u8 pad0[0x58];
    s8 unk58;
};

struct Unk_func_0001EE5C_0 {
    u8 pad0[0x88];
    s32 unk88;
};

struct Unk_func_0001F03C_0 {
    u8 pad0[0x6E];
    u8 unk6E;
};

struct Unk_func_0001F044_0 {
    u8 pad0[0x6C];
    u8 unk6C;
};

struct Unk_func_0001F04C_0 {
    u8 pad0[0x6D];
    u8 unk6D;
};

struct Unk_func_0001F054_0 {
    u8 pad0[0x6F];
    u8 unk6F;
};

struct Unk_func_0001F49C_0 {
    u8 pad0[0x70];
    s32 unk70;
};

struct Unk_func_0001F7E0_0 {
    u8 pad0[0xCC];
    u8 unkCC;
};

struct Unk_func_0001F810_0 {
    u8 pad0[0xCC];
    u8 unkCC;
};

struct Unk_func_0001F950_0 {
    u8 pad0[0xCC];
    u8 unkCC;
    u8 padCD[0x3];
    s32 unkD0;
};

struct Unk_func_0001F970_0 {
    u8 pad0[0xCC];
    u8 unkCC;
    u8 padCD[0x3];
    s32 unkD0;
};

struct Unk_func_00020028_0 {
    u8 pad0[0x24];
    s8 unk24;
};

struct Unk_func_00020604_0 {
    u8 pad0[0x35A];
    s8 unk35A;
};

struct Unk_func_00020838_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00020AD4_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_00020B30_0 {
    u8 pad0[0x1EC];
    s32 unk1EC;
};

struct Unk_func_00020B3C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x35C];
    s32 unk360;
};

struct Unk_func_00020B88_0 {
    M2C_UNK *unk0;
    u8 pad4[0x35C];
    s32 unk360;
};

struct Unk_func_0002148C_0 {
    u8 pad0[0x24];
    struct Unk_func_0002148C_temp_v1 *unk24;
};

struct Unk_func_0002148C_temp_v1 {
    u8 pad0[0x342];
    u8 unk342;
};

struct Unk_func_00022D74_0 {
    u8 pad0[0x100];
    s32 unk100;
};

struct Unk_func_00023798_0 {
    u8 pad0[0x1FD];
    u8 unk1FD;
    s8 unk1FE;
};

struct Unk_func_00023798_1 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000258A0_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x24];
    struct Unk_func_000258A0_temp_v0 *unk48;
    u8 pad4C[0x8];
    s32 unk54;
    u8 pad58[0x14];
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    u8 pad78[0x46];
    s8 unkBE;
    u8 padBF[0xD];
    u8 unkCC;
};

struct Unk_func_000258A0_temp_v0 {
    u8 pad0[0x1FD];
    s8 unk1FD;
    s8 unk1FE;
};

struct Unk_func_00025AEC_0 {
    u8 pad0[0xBE];
    s8 unkBE;
};

struct Unk_func_00025B10_0 {
    u8 pad0[0xBE];
    s8 unkBE;
};

struct Unk_func_00026754_0 {
    u8 pad0[0xBC];
    s8 unkBC;
    u8 padBD[0xF];
    u8 unkCC;
};

struct Unk_func_00027C54_0 {
    u8 pad0[0x28];
    s32 unk28;
    u8 pad2C[0x4];
    s32 unk30;
};

struct Unk_func_00027C8C_0 {
    u8 pad0[0x28];
    struct Unk_func_00027C8C_temp_v1 *unk28;
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x4];
    s32 unk38;
};

struct Unk_func_00027C8C_temp_v1 {
    u8 pad0[0x4E0];
    s32 unk4E0;
};

struct Unk_func_000284AC_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000284C8_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_00028900_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00028960_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000289C0_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00028D18_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_00029028_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_000296F0_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x8];
    s32 unk2C;
};

struct Unk_func_0002A22C_0 {
    u8 pad0[0x10];
    u8 unk10;
};

struct Unk_func_0002A384_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_0002A490_0 {
    M2C_UNK *unk0;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_0002A4E0_0 {
    M2C_UNK *unk0;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_0002ACA8_0 {
    u8 pad0[0x8];
    struct Unk_Unk_func_0002ACA8_0_8 *unk8;
    s32 unkC;
    u8 unk10;
};

struct Unk_func_0002ADD4_0 {
    u8 pad0[0x8];
    struct Unk_Unk_func_0002ADD4_0_8 *unk8;
    s32 unkC;
};

struct Unk_func_0002AE04_0 {
    u8 pad0[0x10];
    s8 unk10;
};

struct Unk_func_0002AE0C_0 {
    u8 pad0[0x8];
    struct Unk_Unk_func_0002AE0C_0_8 *unk8;
};

struct Unk_func_0002B144_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

struct Unk_func_0002B220_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0002B3C0_0 {
    u8 pad0[0x8];
    struct Unk_Unk_func_0002B3C0_0_8 *unk8;
};

struct Unk_func_0002B3E4_0 {
    u8 pad0[0x8];
    struct Unk_Unk_func_0002B3E4_0_8 *unk8;
};

struct Unk_func_0002B460_temp_v0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0002B840_temp_v0 {
    u8 pad0[0x9C];
    s32 unk9C;
};

struct Unk_func_0002BD24_0 {
    M2C_UNK * unk0;
    u8 pad4[0x38];
    s32 unk3C;
};

struct Unk_func_0002BD64_0 {
    M2C_UNK * unk0;
    u8 pad4[0x38];
    s32 unk3C;
};

struct Unk_func_0002BDA4_0 {
    M2C_UNK * unk0;
    u8 pad4[0x38];
    s32 unk3C;
};

struct Unk_func_0002CB7C_0 {
    s32 unk0;
    s8 unk4;
    s8 unk5;
};

struct Unk_func_0002CCAC_0 {
    u8 pad0[0x4];
    u8 unk4;
};

struct Unk_func_0002F94C_0 {
    u8 pad0[0x440];
    s32 unk440;
};

struct Unk_func_0002F96C_0 {
    u8 pad0[0x440];
    s32 unk440;
};

struct Unk_func_0002F9F8_0 {
    u8 pad0[0x490];
    s32 unk490;
};

struct Unk_func_0002FA00_0 {
    u8 pad0[0x490];
    s32 unk490;
};

struct Unk_func_0002FA08_0 {
    u8 pad0[0x494];
    s32 unk494;
};

struct Unk_func_0002FA24_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0002FA30_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0002FB28_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0002FB30_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00031804_0 {
    M2C_UNK * unk0;
    u8 pad4[0x57C];
    s32 unk580;
    s32 unk584;
    s32 unk588;
    s32 unk58C;
    s32 unk590;
    u8 pad594[0x13C];
    s32 unk6D0;
    s32 unk6D4;
    u8 pad6D8[0x4];
    s32 unk6DC;
    s32 unk6E0;
};

struct Unk_func_0003186C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x57C];
    s32 unk580;
    s32 unk584;
    s32 unk588;
    s32 unk58C;
    s32 unk590;
    u8 pad594[0x13C];
    s32 unk6D0;
    s32 unk6D4;
};

struct Unk_func_000353C4_0 {
    u8 pad0[0x55C];
    s32 unk55C;
};

struct Unk_func_000353CC_0 {
    u8 pad0[0x560];
    s32 unk560;
};

struct Unk_func_00035A8C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000360F8_0 {
    M2C_UNK * unk0;
    u8 pad4[0x6D8];
    s32 * unk6DC;
};

struct Unk_func_00036134_0 {
    M2C_UNK * unk0;
    u8 pad4[0x6D8];
    s32 * unk6DC;
};

struct Unk_func_00036170_0 {
    M2C_UNK * unk0;
    u8 pad4[0x6D8];
    s32 * unk6DC;
};

struct Unk_func_000361D0_0 {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x6A8];
    s8 *unk6DC;
    s32 unk6E0;
};

struct Unk_func_00036254_0 {
    u8 pad0[0x6E0];
    s32 unk6E0;
};

struct Unk_func_00036280_0 {
    struct Unk_Unk_func_00036280_0_0 *unk0;
    u8 pad4[0x30];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    u8 pad4C[0x8];
    s32 unk54;
    u8 pad58[0x21];
    u8 unk79;
    u8 pad7A[0x662];
    s32 unk6DC;
};

struct Unk_func_000365A8_0 {
    u8 pad0[0x6E0];
    s32 unk6E0;
};

struct Unk_func_000365EC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000375BC_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00037F28_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00037F48_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00037FB0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000386B0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0003996C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0003A39C_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_0003A624_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0003C8BC_0 {
    u8 pad0[0x6DC];
    struct Unk_Unk_func_0003C8BC_0_6DC *unk6DC;
};

struct Unk_func_0003E37C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0003E6DC_0 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
};

struct Unk_func_0003E6DC_1 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    s32 unkC;
};

struct Unk_func_0003E750_0 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
};

struct Unk_func_0003E750_1 {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    s32 unkC;
};

struct Unk_func_0003E828_0 {
    u8 pad0[0x4];
    u16 unk4;
    u16 unk6;
    u16 unk8;
};

struct Unk_func_0003E870_0 {
    u8 pad0[0xA];
    u16 unkA;
};

struct Unk_func_0003E888_0 {
    u8 pad0[0xC];
    u16 unkC;
};

struct Unk_func_0003E8A0_0 {
    u8 pad0[0xE];
    u16 unkE;
};

struct Unk_func_0003E8B8_0 {
    u8 pad0[0x10];
    u16 unk10;
};

struct Unk_func_0003E8D0_0 {
    u8 pad0[0x12];
    u16 unk12;
};

struct Unk_func_0003EA64_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_0003F768_0 {
    u8 pad0[0x120];
    s32 unk120;
};

struct Unk_func_00040528_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00040604_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0004175C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00041790_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000417D0_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00041A10_0 {
    u8 pad0[0x120];
    s32 unk120;
};

struct Unk_func_00041F24_0 {
    u8 pad0[0x11C];
    s32 unk11C;
    s32 unk120;
    u8 pad124[0x20];
    s32 unk144;
};

struct Unk_func_00042478_0 {
    u8 pad0[0x120];
    u32 unk120;
};

struct Unk_func_00042608_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0004276C_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_000427C0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000427F4_0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x4];
    s32 unk1C;
    u32 unk20;
    u32 unk24;
};

struct Unk_func_00042B50_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x10];
    s32 unk20;
};

struct Unk_func_00042B50_1 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00042BEC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00042E18_0 {
    u8 pad0[0x18];
    u32 unk18;
    u32 unk1C;
};

struct Unk_func_00042E90_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00045974_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_000459C8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00046B08_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00046BF0_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000471C8_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_000471E4_0 {
    M2C_UNK * unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_0004871C_0 {
    u8 pad0[0x30];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
};

struct Unk_func_0004871C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000491D8_0 {
    u8 pad0[0x4C0];
    s32 unk4C0;
    s32 unk4C4;
    u8 pad4C8[0x8];
    s8 unk4D0;
};

struct Unk_func_0004D194_0 {
    u8 pad0[0xFAC];
    s32 unkFAC;
    s32 unkFB0;
    s32 unkFB4;
    s32 unkFB8;
};

struct Unk_func_0004D4AC_0 {
    u8 pad0[0x4];
    void *unk4;
    u8 pad8[0xE7C];
    s32 unkE84;
    s32 unkE88;
    s32 unkE8C;
    s32 unkE90;
    s32 unkE94;
    s32 unkE98;
    u8 padE9C[0xC];
    struct Unk_Unk_func_0004D4AC_0_EA8 *unkEA8;
    struct Unk_Unk_func_0004D4AC_0_EAC *unkEAC;
};

struct Unk_func_0004D4AC_temp_s2 {
    u8 pad0[0x341];
    s8 unk341;
};

struct Unk_func_0004D7CC_0 {
    u8 pad0[0xEA4];
    u8 unkEA4;
    u8 unkEA5;
    u8 padEA6[0x4E];
    s32 unkEF4;
    s32 unkEF8;
    s32 unkEFC;
    s32 unkF00;
    s32 unkF04;
    s32 unkF08;
    s32 unkF0C;
    s32 unkF10;
    u8 padF14[0x78];
    s32 unkF8C;
    s32 unkF90;
    s32 unkF94;
    s32 unkF98;
    s32 unkF9C;
    s32 unkFA0;
    s32 unkFA4;
    s32 unkFA8;
};

struct Unk_func_00050BDC_0 {
    u8 pad0[0x9E4];
    s8 unk9E4;
};

struct Unk_func_00050C08_0 {
    u8 pad0[0xB44];
    s32 unkB44;
};

struct Unk_func_00050C2C_0 {
    u8 pad0[0xB84];
    s32 unkB84;
};

struct Unk_func_000517F4_0 {
    u8 pad0[0x938];
    s32 unk938;
};

struct Unk_func_00051828_0 {
    u8 pad0[0x938];
    struct Unk_Unk_func_00051828_0_938 *unk938;
};

struct Unk_func_00051E08_0 {
    u8 pad0[0x14];
    s32 * unk14;
};

struct Unk_func_00051E20_0 {
    u8 pad0[0x14];
    struct Unk_func_00051E20_temp_a0 *unk14;
};

struct Unk_func_00051E20_temp_a0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_00051E64_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00051E94_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00052238_0 {
    u8 pad0[0xB28];
    s32 unkB28;
};

struct Unk_func_000553F0_0 {
    u8 pad0[0x1440];
    s8 unk1440;
};

struct Unk_func_00055424_0 {
    u8 pad0[0x13EC];
    s32 unk13EC;
    u8 pad13F0[0x70];
    s32 unk1460;
};

struct Unk_func_00055618_0 {
    u8 pad0[0x1414];
    s32 unk1414;
};

struct Unk_func_000562C8_0 {
    u8 pad0[0x1444];
    s32 unk1444;
};

struct Unk_func_000593D0_0 {
    u8 pad0[0x26C];
    s32 unk26C;
};

struct Unk_func_000595C8_0 {
    u8 pad0[0x258];
    s32 unk258;
    s32 unk25C;
};

struct Unk_func_00059A20_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_00059A34_0 {
    u8 pad0[0x88];
    s32 unk88;
};

struct Unk_func_0005C7A8_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_0005E008_0 {
    u8 pad0[0x18];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_0005E070_0 {
    u8 pad0[0x18];
    u32 unk18;
    u32 unk1C;
    u32 unk20;
    u32 unk24;
    u32 unk28;
};

struct Unk_func_0005EB20_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0005EBC4_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_0005EBC4_1 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_0005FE0C_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_0005FE0C_1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0005FE0C_temp_v0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0005FFB8_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00060328_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00060340_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00060358_0 {
    M2C_UNK *unk0;
    s32 unk4;
    struct Unk_func_00060358_var_v0 *unk8;
};

struct Unk_func_00060358_var_v0 {
    u8 pad0[0x8];
    void *unk8;
};

struct Unk_func_000603B0_0 {
    M2C_UNK *unk0;
    s32 unk4;
    struct Unk_func_000603B0_var_v0 *unk8;
};

struct Unk_func_000603B0_var_v0 {
    u8 pad0[0x8];
    void *unk8;
};

struct Unk_func_00060408_0 {
    M2C_UNK *unk0;
    s32 unk4;
    struct Unk_func_00060408_var_v0 *unk8;
};

struct Unk_func_00060408_var_v0 {
    u8 pad0[0x8];
    void *unk8;
};

struct Unk_func_00060BFC_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00060C44_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00060C7C_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00060CB4_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00060CEC_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00060D24_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00060D70_0 {
    M2C_UNK *unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00060E18_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_00060E58_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_00060E98_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_00060ED8_0 {
    M2C_UNK *unk0;
    s32 unk4;
};

struct Unk_func_00060F18_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00060F40_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00060F68_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_0006104C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0006118C_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_000611DC_0 {
    M2C_UNK * unk0;
    s32 unk4;
};

struct Unk_func_00061F3C_0 {
    M2C_UNK * unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00061F8C_0 {
    s32 unk0;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};

struct Unk_func_00062010_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00062098_0 {
    u8 pad0[0x8];
    s32 **unk8;
};

struct Unk_func_00062FAC_0 {
    u8 pad0[0x50];
    void **unk50;
    u8 pad54[0xDC];
    s32 unk130;
    u8 pad134[0xC];
    s32 unk140;
};

struct Unk_func_0006368C_0 {
    u8 pad0[0xB0];
    struct Unk_func_0006368C_temp_v0 *unkB0;
    u8 padB4[0xC];
    s32 unkC0;
};

struct Unk_func_0006368C_temp_v0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000636A8_0 {
    u8 pad0[0xB0];
    struct Unk_func_000636A8_temp_v0 *unkB0;
    u8 padB4[0x10];
    s32 unkC4;
};

struct Unk_func_000636A8_temp_v0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00063FF8_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_00064004_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00064098_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_00067384_0 {
    u8 pad0[0x80];
    s32 unk80;
    s32 unk84;
};

struct Unk_func_0006854C_0 {
    u8 pad0[0x60];
    s32 unk60;
};

struct Unk_func_0006859C_0 {
    u8 pad0[0x5C];
    s8 unk5C;
};

struct Unk_func_00068B68_0 {
    u8 pad0[0x48];
    s32 unk48;
};

struct Unk_func_00069448_0 {
    u8 pad0[0x50];
    s8 unk50;
};

struct Unk_func_00069548_0 {
    u8 pad0[0x590];
    s32 unk590;
};

struct Unk_func_00069554_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_00069620_0 {
    u8 pad0[0x44];
    void ** unk44;
};

struct Unk_func_0006A0F4_0 {
    struct Unk_Unk_func_0006A0F4_0_0 *unk0;
    u8 pad4[0x50];
    s32 unk54;
    u8 pad58[0x24];
    s32 unk7C;
};

struct Unk_func_0006A174_0 {
    u8 pad0[0x50];
    s8 unk50;
};

struct Unk_func_0006A2D4_0 {
    u8 pad0[0x44];
    s32 unk44;
};

struct Unk_func_0006C22C_0 {
    u8 pad0[0x44];
    s32 unk44;
    u8 pad48[0x1D8];
    s32 unk220;
};

struct Unk_func_0006C954_0 {
    u8 pad0[0x40];
    s8 unk40;
};

struct Unk_func_0006C964_0 {
    u8 pad0[0x40];
    s8 unk40;
};

struct Unk_func_0006C970_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_0006C97C_0 {
    u8 pad0[0x3C];
    s32 unk3C;
};

struct Unk_func_0006E800_0 {
    u8 pad0[0xA8];
    s32 unkA8;
};

struct Unk_func_0006ED10_0 {
    u8 pad0[0x209];
    s8 unk209;
};

struct Unk_func_0006ED70_0 {
    u8 pad0[0xAC];
    s32 unkAC;
    u8 padB0[0x10C];
    s32 unk1BC;
};

struct Unk_func_0006EF60_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_0006EF80_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_0006F7EC_0 {
    u8 pad0[0xF4];
    s32 unkF4;
    u8 padF8[0xB8];
    s32 unk1B0;
    u8 pad1B4[0x1E8];
    u32 unk39C;
    u32 unk3A0;
};

struct Unk_func_0006F8A0_0 {
    u8 pad0[0xA8];
    s32 unkA8;
    s32 unkAC;
};

struct Unk_func_0006F8C4_0 {
    u8 pad0[0xA8];
    s32 unkA8;
};

struct Unk_func_0006FB00_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_0006FB1C_0 {
    u8 pad0[0x1BC];
    s32 unk1BC;
};

struct Unk_func_0006FC14_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_0006FE08_0 {
    u8 pad0[0x244];
    struct Unk_func_0006FE08_temp_v1 *unk244;
};

struct Unk_func_0006FE08_temp_v1 {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
};

struct Unk_func_0006FE4C_0 {
    u8 pad0[0x23C];
    s32 unk23C;
};

struct Unk_func_0006FE64_0 {
    u8 pad0[0x23C];
    s32 unk23C;
};

struct Unk_func_0006FE6C_0 {
    u8 pad0[0x238];
    s32 unk238;
};

struct Unk_func_0006FE74_0 {
    u8 pad0[0x23C];
    s32 unk23C;
};

struct Unk_func_0006FEF8_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_0006FFF4_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00070010_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_0007006C_0 {
    u8 pad0[0x248];
    s32 unk248;
};

struct Unk_func_00070074_0 {
    u8 pad0[0xAC];
    s32 unkAC;
};

struct Unk_func_00070094_0 {
    u8 pad0[0x254];
    s32 unk254;
};

struct Unk_func_0007229C_0 {
    u8 pad0[0x1D4];
    s32 unk1D4;
};

struct Unk_func_000722B4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000722C4_0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x54];
    s32 unk84;
};

struct Unk_func_000722D4_0 {
    u8 pad0[0x64];
    s16 unk64;
};

struct Unk_func_000722DC_0 {
    u8 pad0[0x62];
    s16 unk62;
};

struct Unk_func_000722E4_0 {
    u8 pad0[0x68];
    s32 unk68;
};

struct Unk_func_000722EC_0 {
    u8 pad0[0x6C];
    s32 unk6C;
};

struct Unk_func_000722FC_0 {
    u8 pad0[0xC0];
    u16 unkC0;
};

struct Unk_func_00072304_0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_00072368_0 {
    u8 pad0[0x78];
    s32 unk78;
};

struct Unk_func_00072370_0 {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x4];
    u32 unk40;
};

struct Unk_func_00073188_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000736AC_0 {
    u8 pad0[0x88];
    s32 unk88;
};

struct Unk_func_0007390C_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_0007397C_0 {
    u8 pad0[0x40];
    u32 unk40;
};

struct Unk_func_000739B4_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_000739DC_0 {
    u8 pad0[0x84];
    s32 unk84;
};

struct Unk_func_00073ADC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x1960];
    s32 unk196C;
    s32 unk1970;
};

struct Unk_func_000740D8_temp_v0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_00074160_temp_v0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0007747C_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000775E4_0 {
    u8 pad0[0x7C];
    s32 unk7C;
    u8 pad80[0x4];
    s32 unk84;
    u8 pad88[0x8];
    s32 unk90;
};

struct Unk_func_0007763C_0 {
    u8 pad0[0xA0];
    s32 unkA0;
    u8 padA4[0x10];
    s32 unkB4;
};

struct Unk_func_00077694_0 {
    u8 pad0[0xC8];
    s32 unkC8;
    u8 padCC[0xC];
    s32 unkD8;
};

struct Unk_func_00077718_0 {
    u8 pad0[0x194];
    s32 unk194;
    u8 pad198[0x8];
    s32 unk1A0;
};

struct Unk_func_0007790C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00077A30_0 {
    u16 unk0;
    u8 pad2[0xA];
    s32 * unkC;
};

struct Unk_func_00077C54_0 {
    u8 pad0[0x30];
    struct Unk_func_0007AAC0_temp_v0 *unk30;
};

struct Unk_func_00077C80_0 {
    u8 pad0[0x30];
    struct Unk_func_0007AB0C_temp_v1 *unk30;
};

struct Unk_func_00077FF0_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00078030_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000787E4_temp_a0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 unkC;
};

struct Unk_func_00078C20_1 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x28];
    struct Unk_func_00078C20_temp_a1_2 *unk30;
};

struct Unk_func_00078C20_temp_a1_2 {
    u8 pad0[0xC];
    struct Unk_func_00078C20_temp_v1 *unkC;
};

struct Unk_func_00078C20_temp_v1 {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
};

struct Unk_func_00079554_temp_a0 {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x10];
    s32 unk20;
};

struct Unk_func_000795C8_temp_a0 {
    s32 unk0;
    u8 pad4[0x4];
    u16 unk8;
};

struct Unk_func_000796B4_temp_a0 {
    s32 unk0;
    u8 pad4[0x4];
    u32 unk8;
};

struct Unk_func_0007AA8C_temp_a0 {
    u8 pad0[0xA8];
    s32 unkA8;
    u8 padAC[0x18];
    s32 unkC4;
    u8 padC8[0x8];
    struct Unk_Unk_func_0007AA8C_temp_a0_D0 *unkD0;
};

struct Unk_func_0007AAC0_temp_v0 {
    u8 pad0[0xC];
    struct Unk_func_0007AAC0_temp_v1 *unkC;
};

struct Unk_func_0007AAC0_temp_v1 {
    u8 pad0[0x8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
};

struct Unk_func_0007AB0C_temp_v1 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_0007AFDC_0 {
    u8 pad0[0x108];
    s32 unk108;
    u8 pad10C[0x4];
    s32 unk110;
};

struct Unk_func_0007B038_0 {
    u8 pad0[0x108];
    s32 unk108;
    u8 pad10C[0xC];
    s32 unk118;
};

struct Unk_func_0007B574_0 {
    s32 unk0;
    u8 pad4[0x20];
    s32 unk24;
    s32 unk28;
};

struct Unk_func_0007E4AC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0007E4F4_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0007E5FC_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0007E67C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

struct Unk_func_0007E7E0_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};

struct Unk_func_0007E918_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x3];
    u8 unkB;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
};

struct Unk_func_0007ECEC_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_0007ED7C_0 {
    u8 pad0[0x8];
    u32 unk8;
};

struct Unk_func_0007ED7C_temp_s0 {
    u8 pad0[0x29C];
    s32 unk29C;
};

struct Unk_func_0007EF3C_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    u8 padC[0x28];
    u32 unk34;
};

struct Unk_func_0007EFF4_0 {
    s32 unk0;
    u8 pad4[0x7];
    u8 unkB;
};

struct Unk_func_0007F190_0 {
    u8 pad0[0x34];
    s32 unk34;
    s32 unk38;
};

struct Unk_func_00080164_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00080180_0 {
    u8 pad0[0x220];
    s32 unk220;
};

struct Unk_func_0008019C_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00080204_0 {
    u8 pad0[0x21C];
    s32 unk21C;
};

struct Unk_func_00080F7C_2 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_000815F8_0 {
    u8 pad0[0x20];
    s32 unk20;
};

struct Unk_func_0008174C_0 {
    u8 pad0[0xC];
    u32 unkC;
    s32 unk10;
};

struct Unk_func_00082D34_0 {
    u8 pad0[0xA8];
    s32 unkA8;
    u8 padAC[0x30];
    s32 unkDC;
};

struct Unk_func_00082D84_0 {
    u8 pad0[0xA0];
    s32 unkA0;
    u8 padA4[0x14];
    s32 unkB8;
    u8 padBC[0x1F0];
    void *unk2AC;
};

struct Unk_func_00082D84_temp_v0 {
    u8 pad0[0x88];
    s32 unk88;
};

struct Unk_func_00086418_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_0008646C_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_00086508_0 {
    u8 pad0[0xC];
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
};

struct Unk_func_00088838_0 {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s16 unk20;
    u8 pad22[0x20];
    s16 unk42;
    s16 unk44;
};

struct Unk_func_000889DC_0 {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
};

struct Unk_func_00088A48_0 {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
};

struct Unk_func_00088AC0_0 {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
};

struct Unk_func_00088F64_0 {
    u8 pad0[0x188];
    s32 unk188;
};

struct Unk_func_000895C8_temp_v0 {
    u8 pad0[0x1C];
    void *unk1C;
};

struct Unk_func_0008CDE4_var_v1 {
    u8 pad0[0x1C];
    void *unk1C;
};

struct Unk_func_0008CE08_var_a0 {
    u8 pad0[0x1C];
    struct Unk_func_0008CE08_var_a0 *unk1C;
};

struct Unk_func_0008CE38_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_0008E63C_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0008E6B4_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0008E6BC_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_0008E6C4_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};

struct Unk_func_0008E70C_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};

struct Unk_func_0008E754_0 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
};

struct Unk_func_0008E77C_0 {
    u8 pad0[0x20];
    s32 unk20;
    s32 unk24;
};

struct Unk_func_0008E7A4_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
};

struct Unk_func_0008E7CC_0 {
    u8 pad0[0x28];
    s32 unk28;
    s32 unk2C;
};

struct Unk_func_0008E9E0_0 {
    u8 pad0[0x190];
    void *unk190;
};

struct Unk_func_0008EC28_var_v0 {
    u8 pad0[0x1C];
    void *unk1C;
};

struct Unk_func_0008EEFC_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_0008EFA0_0 {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct Unk_func_0008F288_0 {
    s32 unk0;
    u8 pad4[0x14];
    s32 unk18;
    u8 pad1C[0x24];
    s32 unk40;
};

struct Unk_func_0008F2A8_0 {
    s32 unk0;
    u8 pad4[0x14];
    s32 unk18;
    u8 pad1C[0x1C];
    s32 unk38;
};

struct Unk_func_0008F2C8_0 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0xC];
    s32 unk24;
};

struct Unk_func_0008F2E4_0 {
    u8 pad0[0x190];
    struct Unk_func_0008F2E4_temp_a0 *unk190;
};

struct Unk_func_0008F2E4_temp_a0 {
    u8 pad0[0x24];
    s32 unk24;
};

struct Unk_func_0008F424_0 {
    u8 pad0[0x18];
    s32 unk18;
    u8 pad1C[0x4];
    s32 unk20;
};

struct Unk_func_0008F5B0_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_0008F5D4_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_0008F648_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_0008F66C_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_0008F690_0 {
    s32 unk0;
    u8 pad4[0xC];
    s32 unk10;
};

struct Unk_func_000916BC_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000916CC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000938F4_0 {
    u8 pad0[0x10];
    u32 unk10;
};

struct Unk_func_00093A1C_0 {
    u8 pad0[0x10];
    u32 unk10;
};

struct Unk_func_00095448_0 {
    u8 pad0[0xE4];
    s32 unkE4;
    u8 padE8[0xC];
    s32 unkF4;
};

struct Unk_func_0009555C_0 {
    u8 pad0[0xD0];
    s32 unkD0;
    u8 padD4[0x40];
    void *unk114;
};

struct Unk_func_0009555C_temp_v0 {
    u8 pad0[0x4];
    u32 unk4;
};

struct Unk_func_000955BC_0 {
    u8 pad0[0xAC];
    s32 unkAC;
    u8 padB0[0x64];
    u32 *unk114;
};

struct Unk_func_000979F4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00097B60_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 unk1C;
    u16 unk1E;
};

struct Unk_func_00097D18_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
};

struct Unk_func_00097DA8_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s16 unkC;
    u16 unkE;
};

struct Unk_func_00097E20_0 {
    s32 unk0;
    s32 unk4;
};

struct Unk_func_00097E84_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00097FBC_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x1];
    u8 unk9;
    u8 unkA;
    u8 unkB;
    void *unkC;
};

struct Unk_func_00098424_0 {
    s32 unk0;
    s32 unk4;
    void * unk8;
};

struct Unk_func_00098F90_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
};

struct Unk_func_0009900C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
};

struct Unk_func_000990D0_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x4];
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
};

struct Unk_func_000991AC_0 {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    u16 unk20;
    u8 pad22[0x20];
    s16 unk42;
    u16 unk44;
};

struct Unk_func_00099280_0 {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    u16 unkE;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};

struct Unk_func_0009935C_0 {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x6];
    u16 unkE;
};

struct Unk_func_000993B8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_0009BD58_0 {
    u8 pad0[0x17];
    s8 unk17;
};

struct Unk_func_0009BD64_0 {
    u8 pad0[0x34];
    s16 unk34;
};

struct Unk_func_0009C524_0 {
    u8 pad0[0x20];
    s32 unk20;
    u8 pad24[0x288];
    struct Unk_func_0009C524_temp_v0 *unk2AC;
};

struct Unk_func_0009C524_1 {
    struct Unk_func_0009C524_temp_v0_2 *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct Unk_func_0009C524_temp_v0 {
    u8 pad0[0x88];
    s32 unk88;
    u8 pad8C[0x4];
    struct Unk_Unk_func_0009C524_temp_v0_90 *unk90;
};

struct Unk_func_0009C524_temp_v0_2 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_0009F928_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0009FD64_0 {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

struct Unk_func_0009FDF0_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    void * unk14;
    void * unk18;
};

struct Unk_func_000A0018_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000A0028_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000A0030_0 {
    u32 unk0;
    s32 unk4;
};

struct Unk_func_000A01E8_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
};

struct Unk_func_000A14E0_0 {
    u8 pad0[0x34];
    s32 * unk34;
    s32 unk38;
};

struct Unk_func_000A19F4_0 {
    s32 unk0;
    s8 unk4;
};

struct Unk_func_000A2F54_0 {
    u8 pad0[0x6];
    s8 unk6;
};

struct Unk_func_000A2F60_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000A3140_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000A33B8_0 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_000A3AF8_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000A41C8_0 {
    u8 pad0[0x8];
    s32 unk8;
    s32 unkC;
};

struct Unk_func_000A48B4_0 {
    u8 pad0[0xC];
    void * unkC;
};

struct Unk_func_000A4C48_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000A4C98_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000A4CE8_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000A4D8C_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000A5070_0 {
    s32 unk0;
    u8 pad4[0x4];
    s32 unk8;
};

struct Unk_func_000A50C0_0 {
    s32 unk0;
    u8 pad4[0x8];
    s32 unkC;
};

struct Unk_func_000A58E8_0 {
    u8 pad0[0x110];
    struct Unk_Unk_func_000A58E8_0_110 *unk110;
};

struct Unk_func_000A665C_0 {
    u8 pad0[0x34];
    s32 unk34;
};

struct Unk_func_000A6688_0 {
    u8 pad0[0x60];
    s32 unk60;
};

struct Unk_func_000A6690_0 {
    u8 pad0[0x30];
    s32 unk30;
};

struct Unk_func_000A6698_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000A66A4_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000A66B0_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000A66BC_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000A66CC_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000A66DC_0 {
    u8 pad0[0x28];
    s32 unk28;
};

struct Unk_func_000A6724_0 {
    u8 pad0[0x18C];
    s32 unk18C;
};

struct Unk_func_000A672C_0 {
    u8 pad0[0x190];
    s32 unk190;
};

struct Unk_func_000A8C58_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_000A8C60_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_000A8C68_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_000A8C70_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_vt_func_0000DEE4_arg0 {
    u8 pad0[0x34];
    M2C_UNK (*unk34)(void **, M2C_UNK *);
};

struct Unk_vt_func_0000DF34_arg0 {
    u8 pad0[0x34];
    M2C_UNK (*unk34)(void **, M2C_UNK *);
};

struct Unk_vt_func_0000DF84_arg0 {
    u8 pad0[0x34];
    M2C_UNK (*unk34)(void **, M2C_UNK *);
};

struct Unk_vt_func_00031EF4_arg0 {
    u8 pad0[0x90];
    M2C_UNK (*unk90)();
};

struct Unk_vt_func_00046D90_arg0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)();
};

struct Unk_vt_func_00046DB4_arg0 {
    u8 pad0[0x14];
    M2C_UNK (*unk14)();
};

struct Unk_vt_func_00046DD8_arg0 {
    u8 pad0[0x18];
    M2C_UNK (*unk18)();
};

struct Unk_vt_func_00046E20_arg0 {
    u8 pad0[0x20];
    M2C_UNK (*unk20)();
};

struct Unk_vt_func_00046E44_arg0 {
    u8 pad0[0x24];
    M2C_UNK (*unk24)();
};

struct Unk_vt_func_00046E68_arg0 {
    u8 pad0[0x28];
    M2C_UNK (*unk28)();
};

struct Unk_vt_func_00051EB0_arg0 {
    u8 pad0[0x20];
    s32 (*unk20)();
};

struct Unk_vt_func_0005F86C_arg0 {
    u8 pad0[0x20];
    s32 (*unk20)();
};

struct Unk_vt_func_00062FAC_temp_a0 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **, M2C_UNK, s32);
};

struct Unk_vt_func_00062FAC_temp_v0 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(void **, M2C_UNK, s32);
};

struct Unk_vt_func_00069620_temp_a0 {
    u8 pad0[0x1C];
    M2C_UNK (*unk1C)(void **);
};

#ifndef __cplusplus
typedef struct Class_000AE948 Class_000AE948;
typedef struct Class_000AF080 Class_000AF080;
typedef struct Class_000AF330 Class_000AF330;
typedef struct Class_000AF3B8 Class_000AF3B8;
typedef struct Class_000AF3E8 Class_000AF3E8;
typedef struct Class_000AF408 Class_000AF408;
typedef struct Class_000AF408_2 Class_000AF408_2;
typedef struct Class_000AF5E8 Class_000AF5E8;
typedef struct Class_000AF5E8_b2 Class_000AF5E8_b2;
typedef struct Class_000AF7B0 Class_000AF7B0;
typedef struct Class_000AF830 Class_000AF830;
typedef struct Class_000AF8F0 Class_000AF8F0;
typedef struct Class_000AFCF0_v300 Class_000AFCF0_v300;
typedef struct Class_000AFD48 Class_000AFD48;
typedef struct Class_000AFF00 Class_000AFF00;
typedef struct Class_000B00D8 Class_000B00D8;
typedef struct Class_000B0700 Class_000B0700;
typedef struct Class_000B0700_2 Class_000B0700_2;
typedef struct Class_000B0700_3 Class_000B0700_3;
typedef struct Class_000B0700_4 Class_000B0700_4;
typedef struct Class_000B0AE0 Class_000B0AE0;
typedef struct Class_000B0F78 Class_000B0F78;
typedef struct Class_000B0F88 Class_000B0F88;
typedef struct Class_000B10E0 Class_000B10E0;
typedef struct Class_000B1378 Class_000B1378;
typedef struct Class_000B13E0 Class_000B13E0;
typedef struct Class_000B1520 Class_000B1520;
typedef struct Class_000B15A8 Class_000B15A8;
typedef struct Class_000B1600 Class_000B1600;
typedef struct Class_000B1690 Class_000B1690;
typedef struct Class_000B16C0 Class_000B16C0;
typedef struct Class_000B2040 Class_000B2040;
typedef struct Class_000B2078 Class_000B2078;
typedef struct Class_000B2390 Class_000B2390;
typedef struct Class_000B24A0 Class_000B24A0;
typedef struct Class_000B24C0 Class_000B24C0;
typedef struct Class_000B24E0 Class_000B24E0;
typedef struct Class_000B2598 Class_000B2598;
typedef struct Class_000B25E0 Class_000B25E0;
typedef struct Class_000B26C8 Class_000B26C8;
typedef struct Class_000B2758 Class_000B2758;
typedef struct Class_000B27F8 Class_000B27F8;
typedef struct Class_000B2850 Class_000B2850;
typedef struct Class_000B2870 Class_000B2870;
typedef struct Class_000B2870_b2 Class_000B2870_b2;
typedef struct Class_000B2930 Class_000B2930;
typedef struct Class_000B2960 Class_000B2960;
typedef struct Class_000B2A10 Class_000B2A10;
typedef struct Class_000B2B58 Class_000B2B58;
typedef struct Class_000B2C30 Class_000B2C30;
typedef struct Class_000B2C48 Class_000B2C48;
typedef struct Class_000B2C48_v350 Class_000B2C48_v350;
typedef struct Class_000B2CE8 Class_000B2CE8;
typedef struct Class_000B2CE8_2 Class_000B2CE8_2;
typedef struct Class_000B2D00 Class_000B2D00;
typedef struct Class_000B2D00_2 Class_000B2D00_2;
typedef struct Class_000B2D20 Class_000B2D20;
typedef struct Class_000B2EB8 Class_000B2EB8;
typedef struct Class_000B2F00 Class_000B2F00;
typedef struct Class_000B2F30 Class_000B2F30;
typedef struct Class_000B3008 Class_000B3008;
typedef struct Class_000B30B8 Class_000B30B8;
typedef struct Class_000B31B8 Class_000B31B8;
typedef struct Class_000B31B8_b2 Class_000B31B8_b2;
typedef struct Class_000B31D0 Class_000B31D0;
typedef struct Class_000B32B8 Class_000B32B8;
typedef struct Class_000B3350 Class_000B3350;
typedef struct Class_000B3368 Class_000B3368;
typedef struct Class_000B33D0 Class_000B33D0;
typedef struct Class_000B35F0_2 Class_000B35F0_2;
typedef struct Class_000B39A8 Class_000B39A8;
typedef struct Class_000B3A40 Class_000B3A40;
typedef struct Class_000B3A40_2 Class_000B3A40_2;
typedef struct Class_000B3D28 Class_000B3D28;
typedef struct Class_000B3D80 Class_000B3D80;
typedef struct Class_000B3DE0 Class_000B3DE0;
typedef struct Class_000B3ED0 Class_000B3ED0;
typedef struct Class_000B4080 Class_000B4080;
typedef struct Class_000B40A0 Class_000B40A0;
typedef struct Class_000B40B8_2 Class_000B40B8_2;
typedef struct Class_000B40C8 Class_000B40C8;
typedef struct Class_000B40E0 Class_000B40E0;
typedef struct Class_000B40F0 Class_000B40F0;
typedef struct Class_000B4118 Class_000B4118;
typedef struct Class_000B4250 Class_000B4250;
typedef struct Class_000B42E0 Class_000B42E0;
typedef struct Class_000B42E0_2 Class_000B42E0_2;
typedef struct Class_000B4368 Class_000B4368;
typedef struct Class_000B45B8 Class_000B45B8;
typedef struct Class_000B4618 Class_000B4618;
typedef struct Class_000B4698 Class_000B4698;
typedef struct Class_000B4708 Class_000B4708;
typedef struct Class_000B4748 Class_000B4748;
typedef struct Class_000B4748_2 Class_000B4748_2;
typedef struct Class_000B48E0 Class_000B48E0;
typedef struct Class_000B4A08 Class_000B4A08;
typedef struct Class_000B5528 Class_000B5528;
typedef struct FixedAlloc FixedAlloc;
typedef struct Framework Framework;
typedef struct MessageDialog MessageDialog;
typedef struct PhApplication PhApplication;
typedef struct PhHandler PhHandler;
typedef struct PhSRender PhSRender;
typedef struct PhSpin PhSpin;
struct Class_000AE948 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000AF080 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000AF330 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
    u8 pad10[0x58];
    s32 unk68;
};
struct Class_000AF3B8 {
    void *vptr;
};
struct Class_000AF3E8 {
    void *vptr;
};
struct Class_000AF408 {
    void *vptr;
};
struct Class_000AF408_2 {
    void *vptr;
};
struct Class_000AF5E8 {
    void *vptr;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
};
struct Class_000AF5E8_b2 {
    void *vptr;
    u8 pad4[0x14];
    s32 unk18;
    s32 unk1C;
};
struct Class_000AF7B0 {
    void *vptr;
};
struct Class_000AF830 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000AF8F0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000AFCF0_v300 {
    void *vptr;
    u8 pad4[0x35C];
    s32 unk360;
};
struct Class_000AFD48 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000AFF00 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B00D8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B0700 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B0700_2 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B0700_3 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B0700_4 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B0AE0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B0F78 {
    void *vptr;
};
struct Class_000B0F88 {
    void *vptr;
};
struct Class_000B10E0 {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct Class_000B1378 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B13E0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B1520 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B15A8 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B1600 {
    void *vptr;
};
struct Class_000B1690 {
    void *vptr;
    u8 pad4[0x38];
    s32 unk3C;
};
struct Class_000B16C0 {
    void *vptr;
};
struct Class_000B2040 {
    void *vptr;
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
};
struct Class_000B2078 {
    void *vptr;
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
};
struct Class_000B2390 {
    void *vptr;
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
};
struct Class_000B24A0 {
    void *vptr;
};
struct Class_000B24C0 {
    void *vptr;
};
struct Class_000B24E0 {
    void *vptr;
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
};
struct Class_000B2598 {
    void *vptr;
};
struct Class_000B25E0 {
    void *vptr;
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
    u8 pad564[0x178];
    s32 * unk6DC;
};
struct Class_000B26C8 {
    void *vptr;
};
struct Class_000B2758 {
    void *vptr;
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
};
struct Class_000B27F8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000B2850 {
    void *vptr;
};
struct Class_000B2870 {
    void *vptr;
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
};
struct Class_000B2870_b2 {
    void *vptr;
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
};
struct Class_000B2930 {
    void *vptr;
};
struct Class_000B2960 {
    void *vptr;
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
};
struct Class_000B2A10 {
    void *vptr;
};
struct Class_000B2B58 {
    void *vptr;
};
struct Class_000B2C30 {
    void *vptr;
    u8 pad4[0x1D0];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
};
struct Class_000B2C48 {
    void *vptr;
};
struct Class_000B2C48_v350 {
    void *vptr;
};
struct Class_000B2CE8 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000B2CE8_2 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000B2D00 {
    void *vptr;
};
struct Class_000B2D00_2 {
    void *vptr;
};
struct Class_000B2D20 {
    void *vptr;
    u8 pad4[0x558];
    s32 unk55C;
    s32 unk560;
};
struct Class_000B2EB8 {
    void *vptr;
};
struct Class_000B2F00 {
    void *vptr;
};
struct Class_000B2F30 {
    void *vptr;
};
struct Class_000B3008 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B30B8 {
    void *vptr;
};
struct Class_000B31B8 {
    void *vptr;
};
struct Class_000B31B8_b2 {
    void *vptr;
};
struct Class_000B31D0 {
    void *vptr;
    s32 unk4;
    u8 pad8[0x4];
    s32 unkC;
};
struct Class_000B32B8 {
    void *vptr;
    u8 pad4[0x4];
    M2C_UNK * unk8;
};
struct Class_000B3350 {
    void *vptr;
};
struct Class_000B3368 {
    void *vptr;
};
struct Class_000B33D0 {
    void *vptr;
};
struct Class_000B35F0_2 {
    void *vptr;
};
struct Class_000B39A8 {
    void *vptr;
};
struct Class_000B3A40 {
    void *vptr;
};
struct Class_000B3A40_2 {
    void *vptr;
};
struct Class_000B3D28 {
    void *vptr;
};
struct Class_000B3D80 {
    void *vptr;
};
struct Class_000B3DE0 {
    void *vptr;
    u8 pad4[0x5B0];
    void *unk5B4;
};
struct Class_000B3ED0 {
    void *vptr;
};
struct Class_000B4080 {
    void *vptr;
};
struct Class_000B40A0 {
    void *vptr;
};
struct Class_000B40B8_2 {
    void *vptr;
    s32 unk4;
    struct Unk_func_000603B0_var_v0 *unk8;
};
struct Class_000B40C8 {
    void *vptr;
};
struct Class_000B40E0 {
    void *vptr;
    s32 unk4;
};
struct Class_000B40F0 {
    void *vptr;
    s32 unk4;
};
struct Class_000B4118 {
    void *vptr;
    s32 unk4;
    s32 unk8;
};
struct Class_000B4250 {
    void *vptr;
    s32 unk4;
    struct Unk_func_000603B0_var_v0 *unk8;
};
struct Class_000B42E0 {
    void *vptr;
};
struct Class_000B42E0_2 {
    void *vptr;
};
struct Class_000B4368 {
    void *vptr;
    s32 unk4;
    struct Unk_func_000603B0_var_v0 *unk8;
};
struct Class_000B45B8 {
    void *vptr;
};
struct Class_000B4618 {
    void *vptr;
};
struct Class_000B4698 {
    void *vptr;
    u8 pad4[0x1FC];
    s32 unk200;
};
struct Class_000B4708 {
    void *vptr;
};
struct Class_000B4748 {
    void *vptr;
};
struct Class_000B4748_2 {
    void *vptr;
};
struct Class_000B48E0 {
    void *vptr;
};
struct Class_000B4A08 {
    void *vptr;
};
struct Class_000B5528 {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct Framework {
    void *vptr;
};
struct MessageDialog {
    void *vptr;
};
struct PhApplication {
    void *vptr;
};
struct PhHandler {
    void *vptr;
};
struct PhSRender {
    void *vptr;
};
struct PhSpin {
    void *vptr;
};
#endif

extern s32 D_000AE208;
extern s32 D_000AE224;
extern s32 D_000AE274;
extern s32 D_000AF01C;
extern s32 D_000AF038;
extern M2C_UNK D_000AF080;
extern M2C_UNK D_000AF100;
extern M2C_UNK D_000AF330;
extern s32 D_000AF3E8;
extern M2C_UNK D_000AF5E8;
extern s32 D_000AF7B0;
extern M2C_UNK D_000AF830;
extern M2C_UNK D_000AF8F0;
extern s32 D_000AFD48;
extern M2C_UNK D_000AFEE4;
extern M2C_UNK D_000AFF00;
extern s32 D_000B00D8;
extern M2C_UNK D_000B04F8;
extern s32 D_000B0700;
extern s32 D_000B0F78;
extern s32 D_000B0F88;
extern M2C_UNK D_000B10E0;
extern s32 D_000B1378;
extern s32 D_000B13E0;
extern s32 D_000B1450;
extern s32 D_000B1520;
extern M2C_UNK D_000B1558;
extern M2C_UNK D_000B15A8;
extern s32 D_000B1600;
extern M2C_UNK D_000B1690;
extern s32 D_000B16C0;
extern s32 D_000B2040;
extern M2C_UNK D_000B2078;
extern M2C_UNK D_000B2188;
extern s32 D_000B2188_v350;
extern s32 D_000B2188_v351;
extern M2C_UNK D_000B2260;
extern M2C_UNK D_000B2390;
extern s32 D_000B24C0;
extern M2C_UNK D_000B24E0;
extern M2C_UNK D_000B25E0;
extern s32 D_000B26E0;
extern s32 D_000B26F0;
extern s32 D_000B26F4;
extern M2C_UNK D_000B2758;
extern M2C_UNK D_000B27F8;
extern M2C_UNK D_000B2870;
extern M2C_UNK D_000B2960;
extern s32 D_000B2B30;
extern s32 D_000B2B98;
extern s32 D_000B2CE8;
extern M2C_UNK D_000B2D20;
extern M2C_UNK D_000B2EB8;
extern s32 D_000B2F00;
extern s32 D_000B2F30;
extern M2C_UNK D_000B2F38;
extern M2C_UNK D_000B3008;
extern M2C_UNK D_000B31B8;
extern M2C_UNK D_000B31D0;
extern M2C_UNK D_000B32B8;
extern s32 D_000B3350;
extern M2C_UNK D_000B39A8;
extern s32 D_000B3A40;
extern M2C_UNK D_000B3B50;
extern M2C_UNK D_000B4070;
extern s32 D_000B4080;
extern M2C_UNK D_000B40A0;
extern M2C_UNK D_000B40B8;
extern M2C_UNK D_000B40C8;
extern M2C_UNK D_000B40E0;
extern M2C_UNK D_000B40F0;
extern M2C_UNK D_000B4104;
extern s32 D_000B4118;
extern M2C_UNK D_000B4708;
extern s32 D_000B48E0;
extern M2C_UNK D_000B4A08;
extern M2C_UNK D_000B5A9C;
extern s32 D_000B5BF4;
extern s32 D_000B5C00;
extern s32 D_000B5C0C;
extern s32 D_000B5C10;
extern s32 D_000B5C18;
extern u8 D_000B5C88;
extern u8 D_000B5C89;
extern s32 D_000B5FA0;
extern struct Unk_D_000B5FC0 *D_000B5FC0;
extern struct Unk_D_000B5FD4 *D_000B5FD4;
extern s32 D_000B5FE4;
extern s32 D_000B5FE8;
extern M2C_UNK D_000B5FEC;
extern s32 D_000B6014;
extern s32 D_000B6020;
extern s32 D_000B6024;
extern void *D_000B6028;
extern u8 D_000B602C;
extern s32 D_000B60A8;
extern s32 D_000B60AC;
extern s32 D_000B60B4;
extern s32 D_000B60C8;
extern M2C_UNK D_000B60D4;
extern s32 D_000B60E0;
extern s32 D_000B60EC;
extern s32 D_000B60F0;
extern s32 D_000B60F4;
extern s32 D_000B60F8;
extern s32 D_000B6110;
extern s32 D_000B6114;
extern s32 D_000B6118;
extern struct Unk_D_000B6140 *D_000B6140;
extern s32 D_000B61E4;
extern s32 D_000B61F0;
extern s32 D_000B61F4;
extern s32 D_000B61F8;
extern struct Unk_D_000B61FC *D_000B61FC;
extern s32 D_000B6200;
extern s32 D_000B6204;
extern s32 D_000B6208;
extern u8 D_000B621E;
extern u8 D_000B621F;
extern s32 D_000B6284;
extern s32 D_000B628C;
extern M2C_UNK D_000B62DC;
extern s32 D_000B6824;
extern u8 D_000B6A52;
extern u8 D_000B6A53;
extern s32 D_000B6ABC;
extern u8 D_000B9440;
extern s32 D_000BD250;
extern s32 D_000BD254;
extern s32 D_000BD258;
extern s32 D_000BD268;
extern s32 D_0017D440;
extern s32 D_0017D444;
extern s32 D_0017D448;
extern s32 D_002320A0;
extern s32 D_002320A4;
extern s32 D_002320B4;
extern s32 D_002320C4;
extern s32 D_002320C8;
extern s32 D_002320E4;
extern M2C_UNK func_00000870;
extern s32 func_00002C30;
extern M2C_UNK func_0000A214;
extern M2C_UNK func_0000E054;
extern M2C_UNK func_0001FBEC;
extern M2C_UNK func_0001FBFC;
extern M2C_UNK func_0002B198;
extern M2C_UNK func_0002B22C;
extern M2C_UNK func_0002CD00;
extern M2C_UNK func_0002CD94;
extern M2C_UNK func_00035F8C;
extern M2C_UNK func_00035FC4;
extern M2C_UNK func_00035FFC;

M2C_UNK InputDevice_PspHprm_Lock(...);
M2C_UNK InputDevice_PspPad_Lock(...);
M2C_UNK InputDevice_PspPad_Unlock(...);
M2C_UNK Job_Cancel(M2C_UNK, s32);
s32 Job_Start(M2C_UNK, M2C_UNK *, struct Unk_func_0002B144_0 *, M2C_UNK, M2C_UNK, M2C_UNK *);
s32 _ZN14Class_000AE948D2Ev(s32);
s32 _ZN14Class_000AF080C2Eiiii(s32, s32, s32, s32, s32);
void _ZN14Class_000AF080D0Ev(M2C_UNK **arg0);
void _ZN14Class_000AF080D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_000AF080D2Ev(s32);
void _ZN14Class_000AF330C1Ei(struct Unk_func_0000C960_0 *arg0, s32 arg1);
void _ZN14Class_000AF330C2Ei(struct Unk_func_0000C91C_0 *arg0, s32 arg1);
s32 _ZN14Class_000AF408C2Ei(s32, s32);
s32 _ZN14Class_000AF408D2Ev(s32);
void _ZN14Class_000AF5E8C1Eiii(struct Unk_func_00010508_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN14Class_000AF5E8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000AF5E8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000AF5E8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000AF7B0D0Ev(s32 **arg0);
void _ZN14Class_000AF7B0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000AF7B0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000AF830D0Ev(M2C_UNK **arg0);
void _ZN14Class_000AF830D1Ev(M2C_UNK **arg0);
void _ZN14Class_000AF830D2Ev(M2C_UNK **arg0);
void _ZN14Class_000AF8F0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000AF8F0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000AF8F0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000AFD48D1Ev(M2C_UNK **arg0);
void _ZN14Class_000AFD48D2Ev(M2C_UNK **arg0);
void _ZN14Class_000AFF00D0Ev(M2C_UNK **arg0);
void _ZN14Class_000AFF00D1Ev(M2C_UNK **arg0);
void _ZN14Class_000AFF00D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B00D8D0Ev(s32 **arg0);
void _ZN14Class_000B00D8D1Ev(s32 **arg0);
void _ZN14Class_000B00D8D2Ev(s32 **arg0);
void _ZN14Class_000B0700D0Ev(s32 **arg0);
void _ZN14Class_000B0700D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B0700D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B0F78D0Ev(s32 **arg0);
void _ZN14Class_000B0F78D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B0F88D0Ev(s32 **arg0);
void _ZN14Class_000B0F88D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B10E0C2Eii(struct Unk_func_000284AC_0 *arg0, s32 arg1, s32 arg2);
void _ZN14Class_000B10E0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B10E0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B10E0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B1378D0Ev(s32 **arg0);
void _ZN14Class_000B1378D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B13E0D0Ev(s32 **arg0);
void _ZN14Class_000B13E0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B1520D0Ev(s32 **arg0);
void _ZN14Class_000B1520D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B15A8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B15A8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B15A8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B1600D0Ev(s32 **arg0);
void _ZN14Class_000B1600D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B1690D0Ev(struct Unk_func_0002BDA4_0 *arg0);
void _ZN14Class_000B1690D1Ev(struct Unk_func_0002BD64_0 *arg0);
void _ZN14Class_000B1690D2Ev(struct Unk_func_0002BD24_0 *arg0);
void _ZN14Class_000B2040D0Ev(s32 **arg0);
void _ZN14Class_000B2040D1Ev(s32 **arg0);
s32 _ZN14Class_000B2040D2Ev(s32);
void _ZN14Class_000B2078D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B2078D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2078D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B2390C1Ev(struct Unk_func_0003186C_0 *arg0);
void _ZN14Class_000B2390C2Ev(struct Unk_func_00031804_0 *arg0);
void _ZN14Class_000B2390D0Ev(void *arg0);
void _ZN14Class_000B2390D1Ev(void *arg0);
s32 _ZN14Class_000B2390D2Ev(s32);
void _ZN14Class_000B24C0D0Ev(s32 **arg0);
void _ZN14Class_000B24C0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B24E0C1Ev(M2C_UNK **arg0);
void _ZN14Class_000B24E0C2Ev(M2C_UNK **arg0);
void _ZN14Class_000B24E0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B24E0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B24E0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B25E0D0Ev(struct Unk_func_00036170_0 *arg0);
void _ZN14Class_000B25E0D1Ev(struct Unk_func_00036134_0 *arg0);
void _ZN14Class_000B25E0D2Ev(struct Unk_func_000360F8_0 *arg0);
void _ZN14Class_000B2758C1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2758C2Ev(M2C_UNK **arg0);
void _ZN14Class_000B27F8C1Ev(struct Unk_func_00037F48_0 *arg0);
void _ZN14Class_000B27F8C2Ev(struct Unk_func_00037F28_0 *arg0);
void _ZN14Class_000B27F8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B27F8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B27F8D2Ev(void *self);
void _ZN14Class_000B2870D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B2870D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2870D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B2960C1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2960C2Ev(M2C_UNK **arg0);
void _ZN14Class_000B2960D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B2960D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2960D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B2C30D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B2C30D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2C30D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B2CE8D0Ev(s32 **arg0);
void _ZN14Class_000B2CE8D1Ev(s32 **arg0);
void _ZN14Class_000B2CE8D2Ev(s32 **arg0);
void _ZN14Class_000B2D20C1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2D20C2Ev(M2C_UNK **arg0);
void _ZN14Class_000B2D20D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B2D20D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_000B2D20D2Ev(s32);
s32 _ZN14Class_000B2EB8D1Ev(s32);
void _ZN14Class_000B2F00D0Ev(s32 **arg0);
void _ZN14Class_000B2F00D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2F00D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B2F30D0Ev(s32 **arg0);
void _ZN14Class_000B2F30D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B2F30D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B3008D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B3008D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B3008D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B31B8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B31B8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B31B8D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B31D0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B31D0D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_000B31D0D2Ev(s32);
void _ZN14Class_000B32B8D0Ev(struct Unk_func_000471E4_0 *arg0);
void _ZN14Class_000B32B8D1Ev(struct Unk_func_000471C8_0 *arg0);
void _ZN14Class_000B3350D0Ev(s32 **arg0);
void _ZN14Class_000B3350D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B39A8D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B39A8D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B3A40D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B3A40D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_000B3D28D0Ev(s32);
M2C_UNK _ZN14Class_000B3D28D1Ev(s32);
M2C_UNK _ZN14Class_000B3D80D0Ev(s32);
M2C_UNK _ZN14Class_000B3D80D1Ev(s32);
M2C_UNK _ZN14Class_000B3DE0D0Ev(s32);
M2C_UNK _ZN14Class_000B3DE0D1Ev(s32);
M2C_UNK _ZN14Class_000B3ED0D0Ev(s32);
M2C_UNK _ZN14Class_000B3ED0D1Ev(s32);
void _ZN14Class_000B4080D0Ev(s32 **arg0);
void _ZN14Class_000B4080D1Ev(M2C_UNK **arg0);
s32 _ZN14Class_000B4080D2Ev(s32);
void _ZN14Class_000B40A0D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B40A0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B40A0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B40C8D1Ev(struct Unk_func_00060D70_0 *arg0);
void _ZN14Class_000B40C8D2Ev(void *arg0);
void _ZN14Class_000B40E0C1Ei(struct Unk_func_00060ED8_0 *arg0, s32 arg1);
void _ZN14Class_000B40E0C1Ev(struct Unk_func_00060E58_0 *arg0);
void _ZN14Class_000B40E0C2Ei(struct Unk_func_00060E98_0 *arg0, s32 arg1);
void _ZN14Class_000B40E0C2Ev(struct Unk_func_00060E18_0 *arg0);
void _ZN14Class_000B40E0D0Ev(struct Unk_func_00060F68_0 *arg0);
void _ZN14Class_000B40E0D1Ev(struct Unk_func_00060F40_0 *arg0);
void _ZN14Class_000B40E0D2Ev(struct Unk_func_00060F18_0 *arg0);
void _ZN14Class_000B40F0D0Ev(struct Unk_func_000611DC_0 *arg0);
void _ZN14Class_000B40F0D2Ev(struct Unk_func_0006118C_0 *arg0);
void _ZN14Class_000B4118C1Ev(struct Unk_func_00061F3C_0 *arg0);
void _ZN14Class_000B4118D0Ev(s32 **arg0);
void _ZN14Class_000B4118D1Ev(M2C_UNK **arg0);
M2C_UNK _ZN14Class_000B4250D0Ev(s32);
M2C_UNK _ZN14Class_000B4250D1Ev(s32);
M2C_UNK _ZN14Class_000B42E0D0Ev(s32);
M2C_UNK _ZN14Class_000B42E0D1Ev(s32);
M2C_UNK _ZN14Class_000B4368D0Ev(s32);
M2C_UNK _ZN14Class_000B4368D1Ev(s32);
M2C_UNK _ZN14Class_000B43E8D0Ev(s32);
M2C_UNK _ZN14Class_000B43E8D1Ev(s32);
M2C_UNK _ZN14Class_000B44C8D0Ev(s32);
M2C_UNK _ZN14Class_000B44C8D1Ev(s32);
M2C_UNK _ZN14Class_000B4618D0Ev(s32);
M2C_UNK _ZN14Class_000B4618D1Ev(s32);
M2C_UNK _ZN14Class_000B4698D0Ev(s32);
M2C_UNK _ZN14Class_000B4698D1Ev(s32);
void _ZN14Class_000B4708D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B4708D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B4708D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B48E0D0Ev(s32 **arg0);
void _ZN14Class_000B48E0D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B48E0D2Ev(M2C_UNK **arg0);
void _ZN14Class_000B4A08D0Ev(M2C_UNK **arg0);
void _ZN14Class_000B4A08D1Ev(M2C_UNK **arg0);
void _ZN14Class_000B4A08D2Ev(M2C_UNK **arg0);
s32 _ZN16Class_000AF408_2C2Ei(s32, s32);
s32 _ZN16Class_000AF408_2D2Ev(s32);
void _ZN16Class_000B0700_2D0Ev(s32 **arg0);
void _ZN16Class_000B0700_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_000B0700_2D2Ev(M2C_UNK **arg0);
void _ZN16Class_000B0700_3D0Ev(s32 **arg0);
void _ZN16Class_000B0700_3D1Ev(M2C_UNK **arg0);
void _ZN16Class_000B0700_4D0Ev(s32 **arg0);
void _ZN16Class_000B0700_4D1Ev(M2C_UNK **arg0);
void _ZN16Class_000B2CE8_2D0Ev(s32 **arg0);
void _ZN16Class_000B2CE8_2D1Ev(s32 **arg0);
void _ZN16Class_000B2CE8_2D2Ev(s32 **arg0);
void _ZN16Class_000B3A40_2D0Ev(s32 **arg0);
void _ZN16Class_000B3A40_2D1Ev(M2C_UNK **arg0);
void _ZN16Class_000B40B8_2D0Ev(struct Unk_func_00060408_0 *arg0);
void _ZN16Class_000B40B8_2D1Ev(struct Unk_func_000603B0_0 *arg0);
void _ZN16Class_000B40B8_2D2Ev(struct Unk_func_000603B0_0 *arg0);
M2C_UNK _ZN16Class_000B42E0_2D0Ev(s32);
M2C_UNK _ZN16Class_000B42E0_2D1Ev(s32);
void _ZN17Class_000AF5E8_b2C1Eiii(struct Unk_func_00010508_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void _ZN17Class_000AF5E8_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_000AF5E8_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_000AF5E8_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_000B2870_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_000B2870_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_000B2870_b2D2Ev(M2C_UNK **arg0);
void _ZN17Class_000B31B8_b2D0Ev(M2C_UNK **arg0);
void _ZN17Class_000B31B8_b2D1Ev(M2C_UNK **arg0);
void _ZN17Class_000B31B8_b2D2Ev(M2C_UNK **arg0);
void _ZN19Class_000AFCF0_v300D0Ev(struct Unk_func_00020B88_0 *arg0);
void _ZN19Class_000AFCF0_v300D1Ev(struct Unk_func_00020B3C_0 *arg0);
M2C_UNK _ZN3paf8PhWidget10SetTimeoutEifPFvPS0_PNS_7PhTimerEiPvES4_(s32);
M2C_UNK _ZN3paf8PhWidget11SetIntervalEifPFvPS0_PNS_7PhTimerEiPvES4_(s32);
s32 _ZN3paf8PhWidget9FindChildEPKci(s32, M2C_UNK *, M2C_UNK);
M2C_UNK _ZN3paf8PhWidgetD2Ev(void *);
s32 _ZN3vsh14GetString_BackEv(void);
s32 _ZN3vsh15GetString_EnterEv(void);
M2C_UNK _ZN3vsh30SetButtonNavigationString_BackEPKw(void *, s32);
M2C_UNK _ZN3vsh31SetButtonNavigationString_EnterEPKw(void *, s32);
s32 _ZNK3paf4View10GetTextureEPKc(s32, s32);
s32 _ZNK3paf4View12GetInterfaceEi(s32, M2C_UNK);
s32 func_000001B8(s32);
M2C_UNK func_0000029C(M2C_UNK);
void func_000007E0(void);
void func_000008C0(void);
void func_00000AB4(void);
void func_00000AD0(void);
M2C_UNK *func_00000AD8(void);
void func_00000AE4(s32 arg0);
s32 func_00000B08(void);
void func_00000B14(s32 *arg0);
void func_00000B68(s32 arg0, struct Unk_func_00000B68_1 *arg1, s32 arg2);
void func_00000BBC(s32 arg0, struct Unk_func_00000BBC_1 *arg1, s32 arg2);
void func_00000C10(s32 arg0, struct Unk_func_00000C10_1 *arg1, s32 arg2);
void func_00000C64(s32 arg0, s32 arg1, s32 arg2);
void func_00000CAC(s32 arg0, s32 arg1, s32 arg2);
void func_00000CF4(s32 arg0);
void func_00000D34(s32 arg0, struct Unk_func_00000D34_1 *arg1, M2C_UNK arg2);
void func_00000DA4(s32 arg0, struct Unk_func_00000DA4_1 *arg1, M2C_UNK arg2);
void func_00000E14(s32 arg0, struct Unk_func_00000E14_1 *arg1, M2C_UNK arg2);
void func_00000E84(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00000EDC(s32 arg0, M2C_UNK arg1, M2C_UNK arg2);
void func_00000F34(s32 arg0);
void func_00000FEC(s32 arg0, struct Unk_func_00000FEC_1 *arg1, M2C_UNK arg2);
void func_0000111C(s32 arg0);
void func_000011D4(s32 arg0, struct Unk_func_000011D4_1 *arg1, M2C_UNK arg2);
void func_00001304(s32 arg0);
void func_00001344(s32 arg0, struct Unk_func_00001344_1 *arg1, M2C_UNK arg2);
void func_000013B4(s32 arg0);
void func_000013F4(s32 arg0);
M2C_UNK func_000014E8(...);
M2C_UNK func_000017A4(...);
M2C_UNK func_00001D5C(...);
s32 func_000021E0(void);
s32 func_000021FC(void);
M2C_UNK func_0000225C(...);
void func_000023AC(void);
void func_00002744(void);
void func_0000278C(void);
M2C_UNK func_000027D4(...);
M2C_UNK func_0000283C(...);
void func_00002B14(void);
void func_00002B68(void);
void func_00002BB4(s32 arg0);
M2C_UNK func_00002C04(M2C_UNK, M2C_UNK);
void func_00002C7C(void);
M2C_UNK func_00002D1C(...);
void func_00002E80(void);
void func_00002E9C(s32 arg0);
s32 func_00002F7C(void);
void func_00002FB0(void);
void func_00002FE4(void);
void func_00003CDC(s32 arg0);
M2C_UNK func_00003D00(M2C_UNK, M2C_UNK);
void func_00003DC8(void);
void func_00003DE8(void);
void func_00003E38(s32 *arg0, s32 arg1);
M2C_UNK func_00003E58(...);
void func_00003E78(void);
s32 func_000041F4(s32, s32, s32, s32, s32);
s32 func_00004374(s32);
s32 func_00004794(s32, s32);
void func_000048EC(struct Unk_func_000048EC_0 *arg0);
s32 func_00004B1C(Class_000AE948 *arg0);
void func_00004B68(void);
s32 func_00004B70(void);
void func_00004B78(Class_000AE948 *arg0);
void func_00004BB8(void);
void func_00004BC0(Class_000AE948 *arg0);
void func_00004C38(void);
void func_00004C74(void);
void func_00004C7C(void);
s32 func_00004C84(s32, s32, s32, s32, s32);
s32 func_00004DBC(s32);
s32 func_00004E78(struct Unk_func_00004E78_0 *arg0);
void func_00004E80(struct Unk_func_00004E80_0 *arg0, s32 arg1, s32 arg2);
void *func_00004E9C(...);
s32 func_00004EA8(void);
s32 func_000051C4(struct Unk_func_000051C4_0 *arg0);
s32 func_000051FC(struct Unk_func_000051FC_0 *arg0);
s32 func_00005210(struct Unk_func_00005210_0 *arg0, M2C_UNK arg1);
s32 func_00005274(void *, M2C_UNK);
s32 func_000053E0(s32);
s32 func_00005520(struct Unk_func_00005520_0 *arg0);
s32 func_00007BC4(s32, s32, s32, s32, s32);
M2C_UNK func_000087E8(void *, s32, void *, M2C_UNK);
M2C_UNK func_0000880C(void *, s32, void *, M2C_UNK);
M2C_UNK func_00008850(void *, s32, void *, M2C_UNK);
M2C_UNK func_00008968(void *, s32, M2C_UNK, M2C_UNK);
M2C_UNK func_00008B74(void *, s32, M2C_UNK, M2C_UNK);
s32 func_00009420(struct Unk_func_00009420_0 *arg0);
void func_00009528(struct Unk_func_00009528_0 *arg0);
void func_0000966C(struct Unk_func_0000966C_0 *arg0);
void func_00009A54(void);
s32 func_00009A60(void);
M2C_UNK func_00009A6C(...);
M2C_UNK func_00009A78(s32);
void func_00009AE0(s32 arg0);
void func_0000A4C0(void);
void func_0000ACF8(s32 arg0);
void func_0000B0D4(void *arg0, s32 arg1);
void func_0000B120(void *arg0, s32 arg1);
void func_0000B16C(s32 arg0, s32 arg1, s32 arg2);
void func_0000B248(s32 arg0, s32 arg1);
void func_0000B26C(struct Unk_func_0000B26C_0 *arg0, s32 arg1, s32 arg2);
s32 func_0000B2C8(s32, s32, s32, s32);
void func_0000B36C(struct Unk_func_0000B36C_0 *arg0);
void func_0000B39C(struct Unk_func_0000B39C_0 *arg0);
void func_0000B3CC(struct Unk_func_0000B3CC_0 *arg0, s32 arg1);
M2C_UNK func_0000B3FC(M2C_UNK, M2C_UNK);
void func_0000BEC0(void);
void func_0000BEE0(void);
s32 func_0000BF00(s32);
void func_0000C098(s32 arg0, s32 arg1);
void func_0000C0E8(void);
M2C_UNK func_0000C1D0(void *, s32);
s32 func_0000C220(s32, s32);
s32 func_0000C2B4(s32, s32, s32);
M2C_UNK func_0000C368(...);
s32 func_0000C90C(void);
void func_0000C914(void);
void func_0000C91C(struct Unk_func_0000C91C_0 *arg0, s32 arg1);
void func_0000C960(struct Unk_func_0000C960_0 *arg0, s32 arg1);
void *func_0000CE9C(...);
void func_0000DEE4(struct Unk_vt_func_0000DEE4_arg0 **arg0, s32 arg1);
void func_0000DF34(struct Unk_vt_func_0000DF34_arg0 **arg0, s32 arg1);
void func_0000DF84(struct Unk_vt_func_0000DF84_arg0 **arg0, s32 arg1);
void func_0000DFD4(s32 arg0);
s32 func_0000E028(struct Unk_func_0000E028_0 *arg0);
s32 func_0000E238(s32);
void func_0000E2B0(void);
M2C_UNK func_0000E2D4(M2C_UNK);
void func_0000E4E0(struct Unk_func_0000E4E0_0 *arg0);
void func_0000E510(struct Unk_func_0000E510_0 *arg0);
void func_0000E540(struct Unk_func_0000E540_0 *arg0);
void func_0000E570(struct Unk_func_0000E570_0 *arg0, s32 arg1, s32 arg2);
M2C_UNK func_0000E58C(M2C_UNK, M2C_UNK);
void func_0000E5F4(void);
void func_0000E614(void);
M2C_UNK func_0000E634(s32, s32);
s32 func_0000EA50(struct Unk_func_0000EA50_0 *arg0);
s32 func_0000EA58(s32);
s32 func_0000ECC4(struct Unk_func_0000ECC4_0 *arg0);
void func_0000ECCC(struct Unk_func_0000ECCC_0 *arg0);
s32 func_0000EFB8(void);
void func_0000FA60(struct Unk_func_0000FA60_0 *arg0);
void func_0000FB2C(struct Unk_func_0000FB2C_0 *arg0);
s32 func_0000FB70(s32, s32);
void func_0000FC38(M2C_UNK **arg0);
void func_0000FC48(s32 **arg0);
s32 func_0000FC70(s32, s32);
s32 func_0000FCD8(s32);
s32 func_0000FF38(struct Unk_func_0000FF38_0 *arg0);
s32 func_0000FF40(void);
void func_000101F4(struct Unk_func_000101F4_0 *arg0);
void func_00010508(struct Unk_func_00010508_0 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00010558(M2C_UNK **arg0);
void func_00010580(M2C_UNK **arg0);
void func_000105A8(M2C_UNK **arg0);
s32 func_00010644(void *arg0);
void func_00010EC8(struct Unk_func_00010EC8_0 *arg0);
void func_00010F94(struct Unk_func_00010F94_0 *arg0);
s32 func_00010FD8(s32, s32);
void func_000115CC(void *arg0);
s32 func_00011610(s32, s32);
void *func_00011E34(struct Unk_func_00011E34_0 *arg0);
void func_00011E44(void);
void func_00011E60(void);
s32 *func_00011FFC(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
M2C_UNK func_00012034(...);
M2C_UNK func_0001208C(...);
s32 func_000122BC(M2C_UNK, M2C_UNK);
s32 func_00012C10(s32, s32, s32);
void func_00012D2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00012FF8(s32);
void *func_00013A10(void *arg0);
void func_00013A20(s32 arg0);
void func_00013A3C(void);
s32 func_00013C10(s32);
s32 func_00013C3C(s32);
s32 func_00013C68(void);
s32 func_00013DF8(void *arg0, s32 arg1);
s32 func_00014754(s32, s32, s32);
void func_00014870(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00014FD8(struct Unk_func_00014FD8_0 *arg0);
void func_00015AB0(struct Unk_func_00015AB0_0 *arg0, s32 arg1);
s32 func_00015AC0(s32 arg0);
s32 func_00015CE8(struct Unk_func_00015CE8_0 *arg0);
void func_00015CF0(struct Unk_func_00015CF0_0 *arg0, s32 arg1);
s32 func_00015CF8(struct Unk_func_00015CF8_0 *arg0);
s32 func_00015D00(struct Unk_func_00015D00_0 *arg0);
s32 func_00015D08(struct Unk_func_00015D08_0 *arg0, s32 arg1);
void func_00015D14(struct Unk_func_00015D14_0 *arg0, s32 arg1, s32 arg2);
s32 func_00015D84(s32, s32, s32);
s32 func_000161A8(struct Unk_func_000161A8_0 *arg0);
s32 func_000161B0(s32 arg0);
void *func_000161B8(struct Unk_func_000161B8_0 *arg0);
s32 func_000161DC(struct Unk_func_000161DC_0 *arg0);
s32 func_000161E4(struct Unk_func_000161E4_0 *arg0);
void func_000161EC(struct Unk_func_000161EC_0 *arg0, s32 arg1);
s32 func_000161F4(struct Unk_func_000161F4_0 *arg0);
s32 func_00016234(struct Unk_func_00016234_0 *arg0);
void func_00016398(struct Unk_func_00016398_0 *arg0);
u8 func_000163A4(struct Unk_func_000163A4_0 *arg0);
void func_00016474(M2C_UNK **arg0);
void func_0001649C(M2C_UNK **arg0);
void func_000164C4(s32 **arg0);
void *func_000165F0(...);
s32 func_000169D0(void);
s32 func_00016A18(void *arg0, s32 arg1);
s32 func_00016AA8(void *arg0);
M2C_UNK func_00016B28(s32, void *);
void func_00016BB4(s32 arg0);
void func_00016C58(s32 arg0);
s32 func_00016CA8(struct Unk_func_00016CA8_0 *arg0, s32 arg1);
void func_00016CEC(struct Unk_func_00016CEC_0 *arg0);
void func_00016CFC(struct Unk_func_00016CFC_0 *arg0);
void func_00016D2C(s32 *arg0, s32 arg1);
M2C_UNK func_00016DC4(...);
void func_00016E4C(M2C_UNK **arg0);
void func_00016E78(M2C_UNK **arg0);
void func_00016EA4(M2C_UNK **arg0);
void *func_00016F50(...);
M2C_UNK func_0001701C(void *, s32, void *, M2C_UNK);
s32 func_000171D8(struct Unk_func_000171D8_0 *arg0);
void func_00017280(M2C_UNK **arg0);
void func_000172AC(M2C_UNK **arg0);
void func_000172D8(M2C_UNK **arg0);
void *func_00017384(...);
M2C_UNK func_00017390(void *, s32, void *, M2C_UNK);
void func_000174DC(s32 **arg0);
void func_00017520(s32 **arg0);
void *func_0001761C(...);
M2C_UNK func_0001989C(void *, s32, void *, M2C_UNK);
void func_00019F40(M2C_UNK **arg0);
void func_00019F6C(M2C_UNK **arg0);
void func_00019F98(M2C_UNK **arg0);
void *func_0001A044(...);
s32 func_0001B0A4(void);
M2C_UNK func_0001B100(M2C_UNK, M2C_UNK);
void func_0001B17C(void);
void func_0001B19C(void);
void func_0001B21C(s32 **arg0);
void func_0001B248(s32 **arg0);
void func_0001B274(s32 **arg0);
void *func_0001B320(...);
s32 func_0001BDB0(s32 arg0);
s32 func_0001BE14(...);
s32 func_0001BF6C(s32, s32);
s32 func_0001D96C(s32);
s32 func_0001DA9C(s32, s32);
void func_0001DC80(struct Unk_func_0001DC80_0 *arg0);
void func_0001DC8C(struct Unk_func_0001DC8C_0 *arg0);
s32 func_0001DC94(s32);
s32 func_0001DCF4(s32);
M2C_UNK func_0001E1E4(s32);
void func_0001E4A4(struct Unk_func_0001E4A4_0 *arg0);
s32 func_0001E4E0(struct Unk_func_0001E4E0_0 *arg0, s32 arg1);
s32 func_0001E4EC(struct Unk_func_0001E4EC_0 *arg0);
M2C_UNK func_0001E4F4(s32);
M2C_UNK func_0001E5C8(s32);
s32 func_0001E6AC(s32, s32, s32);
s32 func_0001E7D4(s32, s32, s32);
s32 func_0001EBE0(s32);
u8 func_0001ECC4(struct Unk_func_0001ECC4_0 *arg0);
void func_0001EE54(struct Unk_func_0001EE54_0 *arg0);
s32 func_0001EE5C(struct Unk_func_0001EE5C_0 *arg0);
s32 func_0001EE64(s32);
s32 func_0001F018(s32);
u8 func_0001F03C(struct Unk_func_0001F03C_0 *arg0);
u8 func_0001F044(struct Unk_func_0001F044_0 *arg0);
u8 func_0001F04C(struct Unk_func_0001F04C_0 *arg0);
u8 func_0001F054(struct Unk_func_0001F054_0 *arg0);
s32 func_0001F49C(struct Unk_func_0001F49C_0 *arg0);
s32 func_0001F7E0(struct Unk_func_0001F7E0_0 *arg0, s32 arg1, s32 arg2);
s32 func_0001F810(struct Unk_func_0001F810_0 *arg0, s32 arg1, s32 arg2);
s32 func_0001F840(s32);
s32 func_0001F87C(s32);
void func_0001F950(struct Unk_func_0001F950_0 *arg0);
void func_0001F970(struct Unk_func_0001F970_0 *arg0);
M2C_UNK *func_0001FC0C(void);
M2C_UNK *func_0001FC18(void);
void func_0001FCE4(s32 arg0);
s32 func_0001FD00(s32, s32);
void func_00020028(struct Unk_func_00020028_0 *arg0);
s32 func_00020034(s32);
s32 func_000200B0(void);
M2C_UNK func_000200BC(M2C_UNK, M2C_UNK);
void func_00020150(void);
void func_00020170(void);
M2C_UNK func_00020340(s32);
M2C_UNK func_00020464(s32);
M2C_UNK func_000205F8(s32);
void func_00020604(struct Unk_func_00020604_0 *arg0, s8 arg1);
void func_00020838(struct Unk_func_00020838_0 *arg0);
s32 func_00020AD4(Class_000B2040 *arg0);
s32 func_00020B30(Class_000B2040 *arg0, s32 arg1);
void func_00020B3C(struct Unk_func_00020B3C_0 *arg0);
void func_00020B88(struct Unk_func_00020B88_0 *arg0);
s32 func_00020C08(void);
s32 func_00020C14(s32);
void func_00020DE8(M2C_UNK **arg0);
void func_00020E14(M2C_UNK **arg0);
void func_00020E40(s32 **arg0);
s32 func_0002145C(void *arg0, s32 arg1, s32 arg2);
u8 func_0002148C(struct Unk_func_0002148C_0 *arg0);
s32 func_0002148C_v310(void *arg0, s32 arg1, s32 arg2);
s32 func_0002148C_v311(void *arg0, s32 arg1, s32 arg2);
s32 func_000214F8(s32);
s32 func_00021618(void *arg0, s32 arg1, s32 arg2);
void func_0002174C(void);
void func_00021A30(M2C_UNK **arg0);
void func_00021A58(s32 **arg0);
void func_00022A90(s32 arg0);
void func_00022D74(struct Unk_func_00022D74_0 *arg0, s32 arg1);
s32 func_00022DEC(...);
void func_00022FBC(void);
M2C_UNK func_00022FC4(...);
void func_00023798(struct Unk_func_00023798_0 *arg0, struct Unk_func_00023798_1 *arg1);
M2C_UNK func_000237E8(s32);
M2C_UNK func_00023D64(M2C_UNK, M2C_UNK);
void func_00023DA4(void);
s32 func_00023EB0(s32, s32, s32);
void func_00023F9C(M2C_UNK **arg0);
void func_00023FC8(M2C_UNK **arg0);
void func_00023FF4(s32 **arg0);
s32 func_00024034(s32 arg0, s32 arg1);
M2C_UNK func_00024C9C(...);
M2C_UNK func_00024E48(...);
s32 func_00025520(s32);
s32 func_000255DC(s32);
s32 func_00025680(s32);
s32 func_00025738(s32);
M2C_UNK func_000257D8(...);
void func_000258A0(struct Unk_func_000258A0_0 *arg0);
void func_00025AEC(struct Unk_func_00025AEC_0 *arg0);
void func_00025B10(struct Unk_func_00025B10_0 *arg0);
M2C_UNK func_00025E90(void *, s32);
s32 func_00026160(s32, s32);
void func_00026754(struct Unk_func_00026754_0 *arg0);
void func_0002684C(s32 arg0);
M2C_UNK func_00026C60(...);
M2C_UNK func_00026D48(s32);
void func_000274D4(s32 arg0, s32 arg1);
M2C_UNK func_00027500(M2C_UNK, M2C_UNK);
void func_00027648(void);
void func_00027668(void);
void func_00027688(M2C_UNK **arg0);
void func_00027698(s32 **arg0);
void func_000276C0(M2C_UNK **arg0);
void func_000276D0(s32 **arg0);
void func_00027C54(struct Unk_func_00027C54_0 *arg0);
s32 func_00027C8C(struct Unk_func_00027C8C_0 *arg0);
void func_00028440(M2C_UNK **arg0);
void func_0002846C(s32 **arg0);
void func_000284AC(struct Unk_func_000284AC_0 *arg0, s32 arg1, s32 arg2);
void func_000284C8(struct Unk_func_000284C8_0 *arg0, s32 arg1, s32 arg2);
void func_000284E4(M2C_UNK **arg0);
void func_000284FC(M2C_UNK **arg0);
void func_00028514(M2C_UNK **arg0);
void *func_00028540(s32 arg0, s32 arg1);
s32 func_000285B4(void);
void func_00028900(struct Unk_func_00028900_0 *arg0);
void func_00028960(struct Unk_func_00028960_0 *arg0);
void func_000289C0(struct Unk_func_000289C0_0 *arg0);
M2C_UNK func_00028AFC(void *);
void func_00028D18(struct Unk_func_00028D18_0 *arg0);
void func_00029028(struct Unk_func_00029028_0 *arg0, s32 arg1);
s32 func_00029030(void *);
M2C_UNK func_00029038(void *);
M2C_UNK func_000290D4(void *);
void func_00029130(M2C_UNK **arg0);
void func_0002915C(s32 **arg0);
s32 func_000296F0(struct Unk_func_000296F0_0 *arg0);
void func_00029734(void);
void func_0002974C(M2C_UNK **arg0);
void func_00029778(s32 **arg0);
s32 func_0002981C(void);
void func_0002A19C(void);
void func_0002A22C(struct Unk_func_0002A22C_0 *arg0);
s32 func_0002A25C(s32);
s32 func_0002A35C(void);
void func_0002A384(struct Unk_func_0002A384_0 *arg0);
void func_0002A3B4(M2C_UNK **arg0);
void func_0002A3E0(s32 **arg0);
void func_0002A490(struct Unk_func_0002A490_0 *arg0, s32 arg1);
void func_0002A4E0(struct Unk_func_0002A4E0_0 *arg0, s32 arg1);
void func_0002A530(M2C_UNK **arg0);
void func_0002A55C(M2C_UNK **arg0);
void func_0002A588(M2C_UNK **arg0);
void func_0002A784(void);
M2C_UNK func_0002A940(s32);
s32 func_0002AAA0(s32 arg0);
void func_0002ABCC(M2C_UNK **arg0);
void func_0002ABE4(s32 **arg0);
void func_0002ACA8(struct Unk_func_0002ACA8_0 *arg0);
void func_0002ADD4(struct Unk_func_0002ADD4_0 *arg0);
void func_0002AE04(struct Unk_func_0002AE04_0 *arg0, s8 arg1);
void func_0002AE0C(struct Unk_func_0002AE0C_0 *arg0);
void *func_0002AFEC(...);
M2C_UNK func_0002B058(M2C_UNK);
s32 func_0002B144(struct Unk_func_0002B144_0 *arg0, s32 arg1, s32 arg2);
s32 func_0002B1D8(s32);
s32 func_0002B220(struct Unk_func_0002B220_0 *arg0);
M2C_UNK func_0002B334(M2C_UNK);
void func_0002B3C0(struct Unk_func_0002B3C0_0 *arg0, M2C_UNK arg1);
void func_0002B3E4(struct Unk_func_0002B3E4_0 *arg0, M2C_UNK arg1);
void func_0002B460(void);
M2C_UNK func_0002B634(M2C_UNK);
M2C_UNK func_0002B68C(M2C_UNK);
void func_0002B6F0(void);
void func_0002B724(void);
void func_0002B754(void);
void func_0002B788(void);
s32 func_0002B7B8(void);
s32 func_0002B7D8(...);
void func_0002B840(s32 arg0);
void func_0002B884(s32 arg0);
s32 func_0002B890(void);
void func_0002B94C(void);
void func_0002BD24(struct Unk_func_0002BD24_0 *arg0);
void func_0002BD64(struct Unk_func_0002BD64_0 *arg0);
void func_0002BDA4(struct Unk_func_0002BDA4_0 *arg0);
void func_0002C280(M2C_UNK **arg0);
void func_0002C290(s32 **arg0);
s32 func_0002C2B8(void);
s32 func_0002C2D0(void);
s32 func_0002C2D8(void);
s32 func_0002C2E0(void);
s32 func_0002C2E8(void);
s32 func_0002C2F0(void);
s32 func_0002C2F8(void);
void func_0002C88C(void);
M2C_UNK func_0002C8B8(...);
void func_0002CB7C(struct Unk_func_0002CB7C_0 *arg0);
s32 func_0002CB90(s32);
void func_0002CBA4(void);
void func_0002CBAC(void);
void func_0002CBB4(s32 *arg0, s32 arg1);
s32 func_0002CBBC(s32);
s32 func_0002CC00(s32, s32);
s32 func_0002CC08(s32);
void func_0002CC5C(void *arg0);
void func_0002CCAC(struct Unk_func_0002CCAC_0 *arg0);
s32 func_0002CD88(void *arg0);
s32 func_0002CF88(s32 arg0, void *arg1);
void func_0002CFB4(void *arg0, s32 arg1);
void func_0002CFD8(void *arg0, s32 arg1);
s32 func_0002D084(void);
void func_0002D480(void);
void func_0002D488(void);
void func_0002D490(void);
void func_0002D4CC(void);
s32 func_0002D4FC(void);
s32 func_0002D550(void);
s32 func_0002D5BC(void);
void func_0002D69C(void);
s32 func_0002D6D0(...);
s32 func_0002D754(s32, s32);
void func_0002D804(void);
s32 func_0002DC4C(void);
M2C_UNK func_0002DC58(M2C_UNK, M2C_UNK);
void func_0002DCE4(void);
void func_0002DD04(void);
void func_0002E2B8(void);
s32 func_0002ED98(void);
M2C_UNK func_0002F6AC(s32, s32);
M2C_UNK func_0002F8F8(...);
void func_0002F94C(struct Unk_func_0002F94C_0 *arg0, s32 arg1);
s32 func_0002F96C(struct Unk_func_0002F96C_0 *arg0);
void func_0002F9F8(struct Unk_func_0002F9F8_0 *arg0, s32 arg1);
s32 func_0002FA00(struct Unk_func_0002FA00_0 *arg0);
void func_0002FA08(struct Unk_func_0002FA08_0 *arg0);
void func_0002FA24(struct Unk_func_0002FA24_0 *arg0);
void func_0002FA30(struct Unk_func_0002FA30_0 *arg0);
void func_0002FA3C(void);
void func_0002FA44(void);
s32 func_0002FB28(struct Unk_func_0002FB28_0 *arg0);
s32 func_0002FB30(struct Unk_func_0002FB30_0 *arg0);
s32 func_0002FC80(s32 *arg0, s32 arg1);
s32 func_0002FC8C(s32 *arg0);
s32 func_0002FCF0(void);
M2C_UNK func_0002FF54(s32);
M2C_UNK func_0002FFB0(M2C_UNK, M2C_UNK);
void func_0003004C(void);
void func_0003006C(void);
s32 func_000300B8(void);
s32 func_00030170(void);
s32 func_0003017C(s32 arg0);
void func_00030254(M2C_UNK **arg0);
void func_0003027C(M2C_UNK **arg0);
void func_000302A4(M2C_UNK **arg0);
s32 func_00030308(void);
s32 func_00030494(s32);
void func_000304E4(M2C_UNK **arg0);
void func_00030534(M2C_UNK **arg0);
M2C_UNK func_00030C3C(M2C_UNK, M2C_UNK);
void func_00030C8C(void);
void func_00030D9C(M2C_UNK **arg0);
void func_00030DC4(M2C_UNK **arg0);
void func_00030DEC(M2C_UNK **arg0);
M2C_UNK func_00031204(M2C_UNK, M2C_UNK);
void func_00031280(void);
void func_000312A0(void);
void func_00031804(struct Unk_func_00031804_0 *arg0);
void func_0003186C(struct Unk_func_0003186C_0 *arg0);
s32 func_000318D4(s32);
void func_000319B4(void *arg0);
M2C_UNK func_00031A2C(...);
void func_00031EF4(struct Unk_vt_func_00031EF4_arg0 **arg0);
M2C_UNK func_00032D00(void *);
s32 func_00033448(void *arg0, s32 arg1, s32 arg2);
s32 func_00033E94(s32);
s32 func_00034114(s32, s32);
s32 func_00034A30(s32, s32, s32, s32, s32, s32);
void func_00034E80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00035350(s32);
s32 func_00035394(void);
s32 func_0003539C(void);
s32 func_000353A4(void);
s32 func_000353AC(void);
s32 func_000353B4(void);
s32 func_000353BC(void);
s32 func_000353C4(Class_000B2390 *arg0);
s32 func_000353CC(Class_000B2390 *arg0);
s32 func_000353D4(void);
s32 func_000353DC(void);
s32 func_000353E4(void);
s32 func_000353EC(void);
s32 func_000353F4(void);
void func_000353FC(void);
s32 func_000357F4(void);
M2C_UNK func_000357FC(M2C_UNK, M2C_UNK);
void func_00035878(void);
void func_00035898(void);
void func_000358B8(M2C_UNK **arg0);
void func_000358C8(s32 **arg0);
s32 func_000358F0(void);
void func_000358F8(M2C_UNK **arg0);
void func_00035928(M2C_UNK **arg0);
void func_00035958(M2C_UNK **arg0);
void func_00035980(M2C_UNK **arg0);
void func_000359A8(M2C_UNK **arg0);
void func_000359E0(void);
s32 func_00035A58(void);
void func_00035A8C(struct Unk_func_00035A8C_0 *arg0, s32 arg1);
s32 func_00035EC8(void);
M2C_UNK func_00035ED0(M2C_UNK, M2C_UNK);
void func_00035F4C(void);
void func_00035F6C(void);
void func_000360B4(struct Unk_func_00031804_0 *arg0);
void func_000360F8(struct Unk_func_000360F8_0 *arg0);
void func_00036134(struct Unk_func_00036134_0 *arg0);
void func_00036170(struct Unk_func_00036170_0 *arg0);
void func_000361B4(void);
s32 func_000361D0(struct Unk_func_000361D0_0 *arg0, s32 arg1, s32 arg2);
s32 func_00036254(struct Unk_func_00036254_0 *arg0);
s32 func_00036280(struct Unk_func_00036280_0 *arg0);
s32 func_000365A0(void);
void func_000365A8(struct Unk_func_000365A8_0 *arg0);
void func_000365EC(struct Unk_func_000365EC_0 *arg0, s32 arg1);
s32 func_000365F4(void *, void *);
s32 func_00036848(void *, s32, void *);
s32 func_000368C4(void);
s32 func_000368D4(void *arg0);
s32 func_000369F4(void *, void *);
void func_00037134(void);
s32 func_000373F4(void);
M2C_UNK func_00037414(M2C_UNK, M2C_UNK);
void func_00037490(void);
void func_000374B0(void);
s32 func_000374D0(s32 arg0);
s32 func_00037540(s32 arg0);
s32 func_000375BC(s32 arg0, struct Unk_func_000375BC_1 *arg1);
s32 func_00037628(void);
void func_00037920(void *arg0);
void func_00037A2C(void *arg0);
void func_00037B38(void *arg0);
void func_00037F28(struct Unk_func_00037F28_0 *arg0);
void func_00037F48(struct Unk_func_00037F48_0 *arg0);
void func_00037F68(M2C_UNK **arg0);
void func_00037F78(M2C_UNK **arg0);
void func_00037F88(M2C_UNK **arg0);
s32 func_00037FB0(struct Unk_func_00037FB0_0 *arg0);
s32 func_00037FD4(s32, s32);
s32 func_000386B0(struct Unk_func_000386B0_0 *arg0);
void func_0003870C(M2C_UNK **arg0);
void func_0003873C(M2C_UNK **arg0);
s32 func_000391AC(void);
s32 func_000391B4(void);
void func_0003996C(struct Unk_func_0003996C_0 *arg0, s32 arg1);
s32 func_00039D34(void);
M2C_UNK func_00039D3C(M2C_UNK, M2C_UNK);
void func_00039DB8(void);
void func_00039DD8(void);
void func_00039E58(M2C_UNK **arg0);
void func_00039E80(M2C_UNK **arg0);
void func_00039EA8(M2C_UNK **arg0);
s32 func_00039EE0(void);
s32 func_0003A1D4(void);
M2C_UNK func_0003A1DC(M2C_UNK, M2C_UNK);
void func_0003A258(void);
void func_0003A278(void);
void func_0003A298(M2C_UNK **arg0);
void func_0003A2C8(M2C_UNK **arg0);
void func_0003A2F8(M2C_UNK **arg0);
void func_0003A320(M2C_UNK **arg0);
void func_0003A348(M2C_UNK **arg0);
void func_0003A380(void);
s32 func_0003A39C(struct Unk_func_0003A39C_0 *arg0, s32 arg1, s32 arg2);
s32 func_0003A3C0(void);
s32 func_0003A3C8(void);
void func_0003A624(struct Unk_func_0003A624_0 *arg0, s32 arg1);
s32 func_0003A974(void *arg0, s32 arg1, s32 arg2);
s32 func_0003B35C(void);
u8 func_0003B894(void);
s32 func_0003B8D4(void);
M2C_UNK func_0003B8F4(M2C_UNK, M2C_UNK);
void func_0003B970(void);
void func_0003B990(void);
void func_0003BA48(s32 **arg0);
void func_0003BAB8(s32 **arg0);
void func_0003BB28(s32 **arg0);
s32 func_0003BDF8(void *arg0, s32 arg1, s32 arg2);
s32 func_0003BE28(void);
s32 func_0003BE90(void);
s32 func_0003BEC4(void *arg0, void *arg1);
void func_0003BF40(void *arg0, s32 arg1);
s32 func_0003C8BC(struct Unk_func_0003C8BC_0 *arg0);
s32 func_0003C8C8(void);
u8 func_0003CEF4(void);
s32 func_0003CF34(void);
M2C_UNK func_0003CF54(M2C_UNK, M2C_UNK);
void func_0003CFD0(void);
void func_0003CFF0(void);
void func_0003D0A0(s32 **arg0);
void func_0003D0F4(s32 **arg0);
s32 func_0003D144(void);
void func_0003D148(s32 **arg0);
s32 func_0003DC5C(void);
s32 func_0003DCD0(void);
s32 func_0003DF40(void);
u8 func_0003E0D8(void);
s32 func_0003E1D8(void);
s32 func_0003E1E0(void);
s32 func_0003E1E8(void);
void func_0003E1F0(M2C_UNK **arg0);
void func_0003E220(M2C_UNK **arg0);
s32 func_0003E250(s32);
void func_0003E278(M2C_UNK **arg0);
void func_0003E2A0(M2C_UNK **arg0);
void func_0003E2D8(void);
s32 func_0003E340(void);
s32 func_0003E36C(void);
s32 func_0003E374(void);
void func_0003E37C(struct Unk_func_0003E37C_0 *arg0, s32 arg1);
void func_0003E384(M2C_UNK **arg0);
s32 func_0003E3C0(s32);
void func_0003E4C4(M2C_UNK **arg0, s32 arg1, s32 arg2);
void func_0003E528(M2C_UNK **arg0, s32 arg1, s32 arg2);
s32 func_0003E5C8(s32);
s32 func_0003E644(s32, s32, s32);
void func_0003E674(void);
void func_0003E67C(void);
void func_0003E684(s32 arg0);
void func_0003E6DC(struct Unk_func_0003E6DC_0 *arg0, struct Unk_func_0003E6DC_1 *arg1);
void func_0003E750(struct Unk_func_0003E750_0 *arg0, struct Unk_func_0003E750_1 *arg1);
s32 func_0003E828(struct Unk_func_0003E828_0 *arg0);
s32 func_0003E870(struct Unk_func_0003E870_0 *arg0);
s32 func_0003E888(struct Unk_func_0003E888_0 *arg0);
s32 func_0003E8A0(struct Unk_func_0003E8A0_0 *arg0);
s32 func_0003E8B8(struct Unk_func_0003E8B8_0 *arg0);
s32 func_0003E8D0(struct Unk_func_0003E8D0_0 *arg0);
s32 func_0003EA30(s32);
void func_0003EA64(struct Unk_func_0003EA64_0 *arg0);
M2C_UNK func_0003EBF0(void *, s32);
M2C_UNK func_0003EC84(...);
M2C_UNK func_0003EEDC(...);
s32 func_0003EEE8(void);
s32 func_0003F680(s32, s32, s32);
s32 func_0003F6D4(s32, s32, s32);
s32 func_0003F768(struct Unk_func_0003F768_0 *arg0);
s32 func_0003F7B0(s32, s32, s32);
s32 func_0003F948(void);
void func_0003FA48(s32 arg0, s32 arg1);
s32 func_0003FA64(void);
void func_00040238(void);
void func_00040254(s32 arg0, struct Unk_func_0003E6DC_0 *arg1);
s32 func_0004028C(s32, s32);
s32 func_000403B4(M2C_UNK);
s32 func_00040528(struct Unk_func_00040528_0 *arg0, M2C_UNK arg1);
s32 func_00040604(struct Unk_func_00040604_0 *arg0, s32 arg1);
s32 func_000408B8(void);
s32 func_00040964(void);
void func_000414EC(void);
void func_0004175C(struct Unk_func_0004175C_0 *arg0);
void func_00041790(struct Unk_func_00041790_0 *arg0, s32 arg1);
void func_000417D0(struct Unk_func_000417D0_0 *arg0, s32 arg1);
void func_00041810(M2C_UNK **arg0);
void func_00041838(M2C_UNK **arg0);
void func_00041860(s32 **arg0);
void func_000418C8(void);
s32 func_000418D0(s32);
void func_00041904(s32 arg0);
M2C_UNK func_00041998(s32);
M2C_UNK func_000419CC(void *, M2C_UNK);
void func_00041A10(struct Unk_func_00041A10_0 *arg0, s32 arg1);
void func_00041CFC(void);
void func_00041D18(void);
void func_00041D34(void);
void func_00041D50(void);
s32 func_00041F24(struct Unk_func_00041F24_0 *arg0, s32 arg1);
void func_00041F78(void);
M2C_UNK func_00042028(...);
M2C_UNK func_00042390(...);
s32 func_000423F0(struct Unk_func_00041F24_0 *arg0);
s32 func_00042478(struct Unk_func_00042478_0 *arg0, void *arg1, s32 arg2, s32 arg3, u32 arg4);
void func_00042528(M2C_UNK **arg0);
void func_00042550(M2C_UNK **arg0);
void func_00042578(s32 **arg0);
s32 func_000425B0(s32, s32);
void func_00042608(struct Unk_func_00042608_0 *arg0, s32 arg1);
s32 func_0004276C(struct Unk_func_0004276C_0 *arg0);
s32 func_000427C0(struct Unk_func_000427C0_0 *arg0);
s32 func_000427F4(struct Unk_func_000427F4_0 *arg0);
s32 func_00042B14(void *);
s32 func_00042B50(struct Unk_func_00042B50_0 *arg0, struct Unk_func_00042B50_1 *arg1);
s32 func_00042BEC(struct Unk_func_00042BEC_0 *arg0);
u32 func_00042E18(struct Unk_func_00042E18_0 *arg0, s32 arg1, s32 arg2);
s32 func_00042E48(void *);
s32 func_00042E90(struct Unk_func_00042E90_0 *arg0);
void func_000430C8(void *arg0);
s32 func_000435D8(s32, s32, s32);
void func_000436F4(s32 arg0, s32 arg1);
s32 func_00044218(void);
M2C_UNK func_00044224(...);
s32 func_00044564(s32 arg0, s32 arg1, s32 arg2);
s32 func_000445B4(s32, s32, s32);
M2C_UNK func_00044B60(...);
void func_00044BD4(void);
M2C_UNK func_00044BF0(...);
void func_00044C4C(void);
s32 func_00044E20(void);
s32 func_00044E28(void);
s32 func_00044E30(void);
s32 func_00044E38(void);
s32 func_00044E40(void);
void func_00044EC0(M2C_UNK **arg0);
void func_00044EEC(M2C_UNK **arg0);
void func_00044F18(M2C_UNK **arg0);
s32 func_00044FC8(void);
void func_00044FD0(void);
s32 func_00044FD8(void);
void func_00045154(void);
void func_00045248(void);
void func_00045264(void);
void func_00045280(void);
void func_0004529C(void);
void func_000452B8(void);
void func_000452D4(void);
M2C_UNK func_00045444(...);
M2C_UNK func_000454A0(...);
void func_00045974(struct Unk_func_00045974_0 *arg0);
void func_000459C8(struct Unk_func_000459C8_0 *arg0);
void func_00045E54(M2C_UNK **arg0);
void func_00045E7C(M2C_UNK **arg0);
void func_00045EA4(M2C_UNK **arg0);
s32 func_000466D4(s32);
void func_000466FC(M2C_UNK **arg0);
void func_00046724(M2C_UNK **arg0);
void func_00046780(void);
void func_000469E8(void);
void func_00046B08(struct Unk_func_00046B08_0 *arg0);
void func_00046B2C(void);
void func_00046B48(void);
void func_00046BF0(struct Unk_func_00046BF0_0 *arg0, s32 arg1);
void func_00046C18(s32 arg0, s32 arg1, s32 arg2);
void func_00046C34(s32 arg0, s32 arg1, float farg0);
void func_00046C50(s32 arg0, s32 arg1, s32 arg2);
void func_00046D90(struct Unk_vt_func_00046D90_arg0 **arg0);
void func_00046DB4(struct Unk_vt_func_00046DB4_arg0 **arg0);
void func_00046DD8(struct Unk_vt_func_00046DD8_arg0 **arg0);
void func_00046E20(struct Unk_vt_func_00046E20_arg0 **arg0);
void func_00046E44(struct Unk_vt_func_00046E44_arg0 **arg0);
void func_00046E68(struct Unk_vt_func_00046E68_arg0 **arg0);
void func_00046E8C(s32 arg0, s32 arg1, s32 arg2);
void func_00046EA8(s32 arg0, s32 arg1, s32 arg2);
void func_00046EC4(s32 arg0, s32 arg1, s32 arg2);
void func_00046EE0(s32 arg0, s32 arg1, s32 arg2);
s32 func_00046FFC(void);
s32 func_00047004(void);
s32 func_0004700C(void);
s32 func_00047014(void);
s32 func_0004701C(void);
s32 func_00047024(void);
void func_00047190(M2C_UNK **arg0);
void func_000471A0(s32 **arg0);
void func_000471C8(struct Unk_func_000471C8_0 *arg0);
void func_000471E4(struct Unk_func_000471E4_0 *arg0);
void func_00047218(void);
s32 func_00047220(void);
void func_00047228(void);
s32 func_000474C8(void);
void func_0004871C(struct Unk_func_0004871C_0 *arg0, struct Unk_func_0004871C_1 *arg1);
void func_000491D8(struct Unk_func_000491D8_0 *arg0);
void func_000492F4(void);
void func_0004993C(void);
s32 func_000499A4(void);
s32 func_000499C4(void);
void func_0004B194(void);
void func_0004B804(void *arg0);
s32 func_0004C1C0(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0004C43C(s32, s32);
s32 func_0004CA14(s32, s32);
void func_0004D194(struct Unk_func_0004D194_0 *arg0, s32 arg1);
void func_0004D1D0(void *arg0);
void func_0004D4AC(struct Unk_func_0004D4AC_0 *arg0);
s32 func_0004D70C(s32 arg0, s32 *arg1, s32 arg2);
s32 func_0004D7B8(s32);
void func_0004D7CC(struct Unk_func_0004D7CC_0 *arg0);
void func_0004D818(void *arg0, s32 arg1);
s32 func_0004D9BC(s32);
void func_0004DA40(void);
void func_0004DE44(void *arg0);
M2C_UNK func_0004DFC8(s32);
M2C_UNK func_0004E1B8(s32);
s32 func_0004E5C4(s32, s32);
M2C_UNK func_0004EDB4(s32);
s32 func_0004F204(s32);
M2C_UNK func_0004F26C(s32);
s32 func_0004F3A0(s32);
s32 func_0004F618(s32, s32);
s32 func_0004F788(s32, s32);
s32 func_0004F9D4(s32, s32, s32);
M2C_UNK func_0004FAB8(s32);
M2C_UNK func_0004FC54(s32);
s32 func_0004FE4C(s32, s32, s32);
M2C_UNK func_0004FE88(s32);
M2C_UNK func_0004FFEC(s32);
s32 func_0005004C(void);
s32 func_00050054(void);
s32 func_0005005C(void);
s32 func_00050064(s32 arg0);
s32 func_00050084(s32, s32);
s32 func_0005019C(s32, s32);
M2C_UNK func_0005021C(s32);
s32 func_00050378(s32, s32);
s32 func_0005040C(s32 arg0);
s32 func_0005042C(s32 arg0);
s32 func_0005044C(void *arg0);
s32 func_00050478(s32 arg0, u32 arg1, s32 arg2, s32 arg3);
s32 func_000504B0(void *arg0, s32 arg1);
void func_00050524(s32 arg0);
void func_00050540(s32 arg0);
void func_0005055C(s32 arg0);
void func_00050578(s32 arg0);
M2C_UNK func_000505FC(s32);
s32 func_00050660(s32, s32);
s32 func_00050690(s32, s32);
s32 func_0005078C(s32, s32);
s32 func_000507F4(s32 arg0);
s32 func_00050804(s32, s32);
M2C_UNK func_00050814(s32);
s32 func_0005084C(void);
s32 func_0005086C(void);
s32 func_00050874(void);
M2C_UNK func_0005092C(s32);
s32 func_0005094C(s32, s32);
s32 func_000509C0(void);
s32 func_000509C8(s32, s32, s32);
s32 func_00050A90(s32, s32, s32);
M2C_UNK func_00050B08(s32);
s32 func_00050B9C(s32 arg0);
s32 func_00050BAC(void);
s32 func_00050BB4(void);
s32 func_00050BBC(s32 arg0);
s32 func_00050BDC(struct Unk_func_00050BDC_0 *arg0);
s32 func_00050C08(struct Unk_func_00050C08_0 *arg0, s32 arg1);
void func_00050C2C(struct Unk_func_00050C2C_0 *arg0, M2C_UNK arg1);
void func_00050C94(s32 arg0);
void func_00050CB0(s32 arg0);
void func_00050CCC(s32 arg0);
M2C_UNK func_00050CE8(s32);
M2C_UNK func_00050D18(s32);
M2C_UNK func_00050E14(s32);
M2C_UNK func_00050E8C(s32);
M2C_UNK func_00050ED4(s32);
M2C_UNK func_00050F48(s32);
M2C_UNK func_00051010(s32);
M2C_UNK func_000513C8(s32);
s32 func_000513E8(void);
s32 func_000513F0(void);
s32 func_000513F8(void);
s32 func_00051400(void);
s32 func_00051408(void);
void func_000514D8(void *arg0);
void func_00051500(void *arg0);
void func_00051528(void *arg0);
void func_00051550(void *arg0, s32 arg1);
void func_00051578(void *arg0);
s32 func_00051628(void *arg0);
s32 func_0005165C(void *arg0, s32 arg1);
void func_00051678(s32 arg0);
void func_00051694(s32 arg0);
void func_000516B0(s32 arg0);
void func_000516CC(s32 arg0);
void func_000516E8(s32 arg0);
void func_00051704(s32 arg0);
void func_00051720(s32 arg0, s32 arg1);
s32 func_000517F4(struct Unk_func_000517F4_0 *arg0);
void func_00051824(s32 arg0);
s32 func_00051828(struct Unk_func_00051828_0 *arg0, s32 arg1);
void func_00051840(s32 arg0);
void func_00051844(s32 arg0);
void func_00051860(s32 arg0);
void func_0005187C(s32 arg0);
void func_0005187C_v300(s32 arg0, s32 arg1);
void func_0005187C_v301(s32 arg0, s32 arg1);
void func_0005187C_v302(s32 arg0, s32 arg1);
void func_0005187C_v303(s32 arg0, s32 arg1);
void func_00051898(s32 arg0);
void func_00051898_v300(s32 arg0, s32 arg1);
void func_00051898_v301(s32 arg0, s32 arg1);
void func_00051898_v302(s32 arg0, s32 arg1);
void func_00051898_v303(s32 arg0, s32 arg1);
void func_000518B4(s32 arg0);
void func_000518D4(s32 arg0, s32 arg1, s32 arg2);
void func_000518F0(s32 arg0, s32 arg1, s32 arg2);
void func_0005190C(s32 arg0);
void func_00051928(s32 arg0, s32 arg1);
void func_00051944_v300(s32 arg0, s32 arg1);
void func_00051944_v301(s32 arg0, s32 arg1);
void func_00051944_v302(s32 arg0, s32 arg1);
void func_00051944_v303(s32 arg0, s32 arg1);
void func_00051960(s32 arg0, s32 arg1);
void func_0005197C(s32 arg0);
void func_00051998(s32 arg0);
void func_000519B4(s32 arg0);
void func_000519B8(s32 arg0);
void func_000519D4(s32 arg0);
void func_000519F0(s32 arg0);
void func_00051A2C(s32 arg0);
void func_00051A48(s32 arg0);
void func_00051A84(s32 arg0);
void func_00051AA0(s32 arg0);
void func_00051ABC(s32 arg0);
void func_00051AD8(s32 arg0);
void func_00051AF4(s32 arg0);
void func_00051B10(s32 arg0);
void func_00051B2C(s32 arg0);
void func_00051B48(s32 arg0);
void func_00051B64(s32 arg0);
void func_00051B80(s32 arg0, s32 arg1);
void func_00051B8C(s32 arg0);
void func_00051B9C(s32 arg0, s32 arg1);
void func_00051BA8(s32 arg0);
void func_00051BB8(s32 arg0);
void func_00051BC4(s32 arg0);
void func_00051BD4(s32 arg0);
void func_00051BF0(s32 arg0);
void func_00051C00(s32 arg0);
void func_00051C0C(s32 arg0);
void func_00051C28(s32 arg0);
void func_00051C44(s32 arg0);
void func_00051C60(s32 arg0);
void func_00051C7C(s32 arg0);
void func_00051C8C(void);
void func_00051C98(s32 arg0);
void func_00051CB4(s32 arg0);
void func_00051CD0(s32 arg0);
void func_00051CEC(s32 arg0);
void func_00051D08(s32 arg0, s32 arg1);
void func_00051D24(M2C_UNK **arg0);
void func_00051D34(M2C_UNK **arg0);
s32 func_00051D40(void *arg0);
s32 func_00051D58(void *arg0, u32 arg1, s32 *arg2);
void func_00051D5C(void);
s32 func_00051D9C(void *arg0, s32 arg1, s32 *arg2, s32 *arg3);
s32 func_00051DCC(void *arg0, s32 *arg1);
s32 func_00051DE8(void **arg0, s32 arg1);
void func_00051DEC(s32 arg0);
s32 func_00051E08(struct Unk_func_00051E08_0 *arg0);
s32 func_00051E20(struct Unk_func_00051E20_0 *arg0, u32 arg1, s32 *arg2);
s32 func_00051E64(struct Unk_func_00051E64_0 *arg0, s32 arg1, s32 *arg2, s32 *arg3);
void func_00051E6C(s32 arg0);
s32 func_00051E94(struct Unk_func_00051E94_0 *arg0, s32 *arg1);
s32 func_00051EB0(struct Unk_vt_func_00051EB0_arg0 **arg0, s32 arg1);
void func_00051F34(s32 arg0);
s32 func_00051FE8(void);
s32 func_000520B0(void);
s32 func_00052168(void);
s32 func_00052170(void *arg0);
void func_00052178(s32 arg0);
void func_00052194(M2C_UNK **arg0);
void func_000521A4(M2C_UNK **arg0);
s32 func_00052230(void);
s32 func_00052238(struct Unk_func_00052238_0 *arg0);
void func_0005225C(M2C_UNK **arg0);
void func_0005226C(M2C_UNK **arg0);
s32 func_00052580(s32 arg0);
s32 func_000525A8(s32 arg0);
s32 func_000525D0(s32 arg0);
M2C_UNK func_00052890(M2C_UNK, M2C_UNK);
void func_00052914(void);
void func_00052934(void);
s32 func_00052C54(s32);
void func_00052CC4(void);
M2C_UNK func_000532D8(s32);
M2C_UNK func_00053444(s32);
M2C_UNK func_00053E1C(s32);
M2C_UNK func_000542B0(s32);
s32 func_00054314(void);
s32 func_0005431C(void);
s32 func_00054324(void);
void func_00054688(s32 arg0);
s32 func_00054710(void);
M2C_UNK func_00054744(s32);
s32 func_0005476C(void);
s32 func_00054774(void);
s32 func_0005477C(void);
s32 func_00054784(void);
s32 func_0005478C(void);
void func_000547B0(s32 arg0);
void func_000547CC(s32 arg0);
s32 func_000547FC(void);
M2C_UNK func_000548A4(s32);
M2C_UNK func_000549D0(s32);
s32 func_00054B10(void);
M2C_UNK func_00054B30(s32);
s32 func_00054CE8(void);
s32 func_00054CF0(void);
s32 func_00054CF8(void);
s32 func_00054D00(void);
s32 func_00054D08(void);
M2C_UNK func_00054E88(s32);
s32 func_00055020(void);
s32 func_00055028(void);
s32 func_00055030(void);
M2C_UNK func_00055038(s32);
M2C_UNK func_00055080(s32);
M2C_UNK func_00055134(s32);
M2C_UNK func_0005529C(s32);
void func_00055394(s32 arg0);
s32 func_000553B0(s32 arg0);
s32 func_000553D0(s32 arg0);
s32 func_000553F0(struct Unk_func_000553F0_0 *arg0);
s32 func_0005541C(void);
s32 func_00055424(struct Unk_func_00055424_0 *arg0, s32 arg1);
s32 func_00055478(void);
s32 func_00055480(void);
s32 func_00055488(void);
s32 func_00055490(void);
s32 func_00055498(void);
void func_000554A0(s32 arg0, s32 arg1);
void func_000554BC(s32 arg0);
void func_000554D8(s32 arg0);
void func_000554F4(s32 arg0);
void func_00055510(s32 arg0);
s32 func_00055618(struct Unk_func_00055618_0 *arg0, s32 *arg1);
M2C_UNK func_00055678(s32);
M2C_UNK func_000557AC(s32);
M2C_UNK func_000557CC(s32);
s32 func_0005581C(void);
M2C_UNK func_000558D4(s32);
M2C_UNK func_000558FC(s32);
M2C_UNK func_000559C4(s32);
s32 func_000559F4(void);
s32 func_000559FC(void);
s32 func_00055A04(void);
s32 func_00055A0C(void);
s32 func_00055A14(void);
M2C_UNK func_00055CAC(s32);
s32 func_00055DCC(s32 arg0);
void func_00055E00(s32 arg0);
void func_00055E20(s32 arg0);
void func_00055E3C(s32 arg0);
void func_00055E58(s32 arg0);
void func_00055E74(s32 arg0);
void func_00055E90(s32 arg0);
s32 func_00055EB8(s32 arg0);
void func_00055EEC(s32 arg0);
void func_00055F94(s32 arg0);
void func_00055FB0(s32 arg0);
void func_00056008(s32 arg0);
void func_00056024(s32 arg0);
void func_00056060(s32 arg0);
void func_0005607C(s32 arg0);
void func_00056098(s32 arg0);
void func_000560B4(s32 arg0);
void func_000560D0(s32 arg0);
void func_000560EC(s32 arg0);
void func_00056108(s32 arg0);
void func_00056124(s32 arg0);
void func_00056140(s32 arg0);
void func_0005615C(s32 arg0, s32 arg1);
void func_00056178(s32 arg0, s32 arg1);
void func_00056194(s32 arg0);
void func_000561B0(s32 arg0);
void func_000561CC(s32 arg0);
void func_000561E8(s32 arg0, s32 *arg1);
void func_00056204(s32 arg0);
void func_00056220(s32 arg0);
void func_0005623C(s32 arg0);
void func_00056258(s32 arg0);
void func_00056274(s32 arg0);
void func_00056290(s32 arg0);
void func_000562AC(s32 arg0);
s32 func_000562C8(struct Unk_func_000562C8_0 *arg0);
void func_000562D0(s32 arg0);
s32 func_000562EC(void);
s32 func_00056310(void);
M2C_UNK func_00056560(s32);
M2C_UNK func_000565DC(s32);
void func_00056660(void);
M2C_UNK func_000566F8(void *, s32);
void func_00056BD4(s32 arg0);
void func_00056BF0(s32 arg0);
M2C_UNK func_00056CF4(s32);
M2C_UNK func_00056D24(s32);
void func_000577C0(s32 arg0);
void func_000577DC(s32 arg0);
M2C_UNK func_00057910(s32);
M2C_UNK func_00057968(s32);
void func_00058430(s32 arg0);
void func_0005844C(s32 arg0);
M2C_UNK func_00058DC0(s32);
M2C_UNK func_00058F60(s32);
void func_00059114(s32 arg0);
M2C_UNK func_00059130(s32);
M2C_UNK func_00059270(s32);
s32 func_000593C0(void);
s32 func_000593C8(void);
s32 func_000593D0(struct Unk_func_000593D0_0 *arg0);
s32 func_000595C8(struct Unk_func_000595C8_0 *arg0, s32 arg1, s32 arg2);
s32 func_00059890(void);
s32 func_00059898(void);
s32 func_00059A20(struct Unk_func_00059A20_0 *arg0, s32 arg1);
M2C_UNK func_00059A2C(s32, s32);
s32 func_00059A34(struct Unk_func_00059A34_0 *arg0, s32 arg1);
s32 func_00059A40(void);
s32 func_00059A48(void);
s32 func_00059DBC(void);
void func_0005BC20(s32 arg0);
void func_0005BC3C(s32 arg0);
void func_0005BC58(s32 arg0);
void func_0005BC74(s32 arg0);
void func_0005BC90(s32 arg0);
void func_0005BCAC(s32 arg0);
void func_0005BED8(void);
M2C_UNK func_0005C480(s32);
s32 func_0005C7A8(struct Unk_func_0005C7A8_0 *arg0, s32 arg1);
void func_0005DD98(void);
void func_0005E008(struct Unk_func_0005E008_0 *arg0, s32 arg1);
void func_0005E070(struct Unk_func_0005E070_0 *arg0);
void func_0005E090(void);
void func_0005E0AC(struct Unk_func_0005E070_0 *arg0, u32 arg1);
void func_0005E0CC(s32 arg0);
void func_0005E0D8(void);
s32 func_0005E0E0(...);
s32 func_0005E0E8(struct Unk_func_0005E070_0 *arg0, u32 arg1, u32 arg2);
s32 func_0005E158(s32, s32, s32, s32);
M2C_UNK func_0005E204(...);
void func_0005EADC(M2C_UNK **arg0);
void func_0005EAEC(s32 **arg0);
void func_0005EB14(s32 arg0);
s32 func_0005EB20(struct Unk_func_0005EB20_0 *arg0, s32 *arg1);
s32 func_0005EBC4(struct Unk_func_0005EBC4_0 *arg0, struct Unk_func_0005EBC4_1 *arg1);
s32 func_0005EFB8(s32);
s32 func_0005F174(void *arg0, void *arg1);
void func_0005F320(void *arg0);
void func_0005F35C(void);
void func_0005F614(void);
void func_0005F644(s32 arg0, s32 arg1);
void func_0005F6B0(void *arg0);
void func_0005F6E0(void *arg0);
void func_0005F790(void *arg0);
s32 func_0005F7A4(void);
s32 func_0005F830(void);
s32 func_0005F838(s32 arg0, s32 arg1, s32 *arg2);
s32 func_0005F86C(struct Unk_vt_func_0005F86C_arg0 **arg0, s32 arg1);
s32 func_0005F938(void);
void func_0005F940(void);
void func_0005F948(void);
s32 func_0005FDA0(s32, s32);
s32 func_0005FE0C(struct Unk_func_0005FE0C_0 *arg0, struct Unk_func_0005FE0C_1 *arg1);
void func_0005FFB8(struct Unk_func_0005FFB8_0 *arg0);
s32 func_00060024(void *arg0);
s32 func_00060044(void);
void func_0006006C(void *arg0);
void func_000600A4(void *arg0);
s32 func_000600CC(s32);
void func_00060114(void *arg0);
void func_0006014C_v300(void *arg0);
void func_0006014C_v301(void *arg0);
void func_0006014C_v302(void *arg0);
void func_0006014C_v303(void *arg0);
void func_000601FC(void);
s32 func_00060204(s32);
void func_0006025C(void *arg0);
void func_0006028C(void);
void func_00060294(s32 arg0, M2C_UNK arg1, s32 arg2);
void func_0006029C(void *arg0);
void func_000602BC(s32 arg0, M2C_UNK arg1);
void func_000602DC(void *arg0, s32 arg1);
void func_000602E0(M2C_UNK **arg0);
void func_000602F0(M2C_UNK **arg0);
void func_00060300(M2C_UNK **arg0);
void func_00060328(struct Unk_func_00060328_0 *arg0);
void func_00060340(struct Unk_func_00060340_0 *arg0);
void func_00060358(struct Unk_func_00060358_0 *arg0);
void func_0006035C(void *arg0);
void func_000603B0(struct Unk_func_000603B0_0 *arg0);
void func_00060408(struct Unk_func_00060408_0 *arg0);
s32 func_00060540(s32);
void func_0006065C(void);
M2C_UNK func_0006094C(M2C_UNK, s32, s32);
M2C_UNK func_000609A8(M2C_UNK, s32);
void func_00060A90(void);
s32 func_00060B44(s32);
s32 func_00060BFC(struct Unk_func_00060BFC_0 *arg0);
s32 func_00060C1C(void);
void func_00060C44(struct Unk_func_00060C44_0 *arg0);
void func_00060C7C(struct Unk_func_00060C7C_0 *arg0);
void func_00060CB4(struct Unk_func_00060CB4_0 *arg0);
void func_00060CEC(struct Unk_func_00060CEC_0 *arg0);
void func_00060D24(struct Unk_func_00060D24_0 *arg0);
void func_00060D70(struct Unk_func_00060D70_0 *arg0);
void func_00060E18(struct Unk_func_00060E18_0 *arg0);
void func_00060E58(struct Unk_func_00060E58_0 *arg0);
void func_00060E98(struct Unk_func_00060E98_0 *arg0, s32 arg1);
void func_00060ED8(struct Unk_func_00060ED8_0 *arg0, s32 arg1);
void func_00060F18(struct Unk_func_00060F18_0 *arg0);
void func_00060F40(struct Unk_func_00060F40_0 *arg0);
void func_00060F68(struct Unk_func_00060F68_0 *arg0);
s32 func_00060FA4(s32, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_0006102C(void *, M2C_UNK);
s32 func_0006104C(struct Unk_func_0006104C_0 *arg0, M2C_UNK arg1);
M2C_UNK func_00061094(s32);
M2C_UNK func_000610B0(s32);
s32 func_000610FC(s32);
s32 func_0006115C(s32);
void func_0006118C(struct Unk_func_0006118C_0 *arg0);
s32 func_000611B4(s32 arg0);
void func_000611DC(struct Unk_func_000611DC_0 *arg0);
void func_00061218(void);
void func_00061218_v350(void);
void func_00061218_v351(void);
s32 func_00061220(s32);
s32 func_0006126C(s32 *arg0, M2C_UNK arg1);
s32 func_000612B4(s32 arg0);
M2C_UNK func_000612DC(s32, M2C_UNK);
s32 func_00061304(s32, s32);
s32 func_000614DC(s32 arg0, u32 *arg1);
s32 func_0006152C(s32 arg0, s32 arg1, u32 *arg2);
s32 func_00061580(s32 arg0);
s32 func_000615A8(u32 arg0);
s32 func_0006161C(u32 arg0);
s32 func_00061658(s32 arg0);
s32 func_00061B08(void);
M2C_UNK func_00061BC0(M2C_UNK);
M2C_UNK func_00061C24(s32);
M2C_UNK func_00061CD8(M2C_UNK, M2C_UNK);
void func_00061D54(void);
void func_00061D74(void);
s32 func_00061D94(void);
s32 *func_00061EF4(...);
void func_00061F3C(struct Unk_func_00061F3C_0 *arg0);
void func_00061F54(M2C_UNK **arg0);
void func_00061F64(s32 **arg0);
void func_00061F8C(struct Unk_func_00061F8C_0 *arg0, M2C_UNK **arg1, M2C_UNK *arg2);
void func_00062010(struct Unk_func_00062010_0 *arg0);
void func_00062098(struct Unk_func_00062098_0 *arg0, s32 *arg1);
void func_000620F0(void *arg0, s32 *arg1);
M2C_UNK func_00062644(s32);
M2C_UNK func_0006270C(s32);
void func_000627DC(s32 arg0);
void func_000627E8(void);
M2C_UNK func_00062938(s32);
s32 func_00062B9C(void);
s32 func_00062FAC(struct Unk_func_00062FAC_0 *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3);
s32 func_00063384(void);
s32 func_0006356C(s32);
s32 func_000635F4(void *arg0, s32 arg1);
s32 func_00063600(void *arg0, s32 arg1);
s32 func_0006368C(struct Unk_func_0006368C_0 *arg0);
s32 func_000636A8(struct Unk_func_000636A8_0 *arg0);
s32 func_000636C4(s32);
M2C_UNK func_0006388C(void *, M2C_UNK);
M2C_UNK func_00063F50(s32);
s32 func_00063FF8(struct Unk_func_00063FF8_0 *arg0, s32 arg1);
s32 func_00064004(struct Unk_func_00064004_0 *arg0, s32 arg1);
M2C_UNK func_0006408C(void *);
s32 func_00064098(struct Unk_func_00064098_0 *arg0, s32 arg1);
s32 func_00064718(void *arg0, s32 arg1);
s32 func_000647AC(void *arg0, s32 arg1);
s32 func_0006506C(void *, s32, M2C_UNK, M2C_UNK);
void func_00066260(s32 arg0);
void func_0006627C(s32 arg0);
void func_00066298(s32 arg0);
s32 func_00066490(void *arg0, s32 *arg1);
M2C_UNK func_00066938(s32);
M2C_UNK func_000669CC(s32);
void func_00066A68(s32 arg0);
M2C_UNK func_00066E74(s32);
s32 func_00067384(struct Unk_func_00067384_0 *arg0);
M2C_UNK func_00067394(s32);
s32 func_0006758C(void);
M2C_UNK func_00067884(s32);
M2C_UNK func_000678D0(s32);
void func_00067B90(s32 arg0);
void func_00067BAC(s32 arg0);
void func_00067BC8(s32 arg0);
M2C_UNK func_00067EE0(s32);
M2C_UNK func_00067F84(s32);
void func_00068030(s32 arg0);
M2C_UNK func_000682F0(s32);
s32 func_0006854C(struct Unk_func_0006854C_0 *arg0, s32 arg1);
s32 func_0006859C(struct Unk_func_0006859C_0 *arg0);
void func_00068B68(struct Unk_func_00068B68_0 *arg0, s32 arg1);
void func_00068BC0(s32 arg0);
void func_00068BDC(s32 arg0);
void func_00068BF8(s32 arg0);
M2C_UNK func_00069060(s32);
M2C_UNK func_00069154(s32);
M2C_UNK func_00069390(s32);
s32 func_000693F0(void);
s32 func_00069448(struct Unk_func_00069448_0 *arg0);
s32 func_00069548(struct Unk_func_00069548_0 *arg0, s32 arg1);
s32 func_00069554(struct Unk_func_00069554_0 *arg0, s32 arg1);
s32 func_00069608(void);
s32 func_00069610(void);
s32 func_00069618(void);
s32 func_00069620(struct Unk_func_00069620_0 *arg0);
M2C_UNK func_00069758(s32);
void func_00069764(s32 arg0);
void func_00069780(s32 arg0);
void func_0006979C(s32 arg0);
M2C_UNK func_00069C04(s32);
M2C_UNK func_00069C90(s32);
void func_00069D24(s32 arg0);
M2C_UNK func_00069D30(...);
M2C_UNK func_0006A088(s32);
s32 func_0006A0F4(struct Unk_func_0006A0F4_0 *arg0);
s32 func_0006A174(struct Unk_func_0006A174_0 *arg0);
s32 func_0006A2D4(struct Unk_func_0006A2D4_0 *arg0, s32 arg1);
M2C_UNK func_0006A300(void *);
void func_0006A73C(s32 arg0);
void func_0006A758(s32 arg0);
void func_0006A774(s32 arg0);
void func_0006A790(void);
s32 func_0006A798(void);
M2C_UNK func_0006A8EC(s32);
M2C_UNK func_0006A978(s32);
void func_0006B0D0(s32 arg0);
void func_0006B0EC(s32 arg0);
M2C_UNK func_0006B250(s32);
M2C_UNK func_0006B2A8(s32);
void func_0006B898(s32 arg0);
void func_0006B8B4(s32 arg0);
M2C_UNK func_0006B980(s32);
M2C_UNK func_0006B9B0(s32);
void func_0006BDB8(s32 arg0);
void func_0006BDD4(s32 arg0);
M2C_UNK func_0006C14C(s32);
M2C_UNK func_0006C1B8(s32);
s32 func_0006C22C(struct Unk_func_0006C22C_0 *arg0);
s32 func_0006C258(void *arg0);
void func_0006C6B8(void);
void func_0006C74C(s32 arg0);
void func_0006C768(s32 arg0);
void func_0006C814(M2C_UNK **arg0);
void func_0006C83C(M2C_UNK **arg0);
void func_0006C864(M2C_UNK **arg0);
void func_0006C89C(s32 arg0, s32 arg1, s32 arg2);
M2C_UNK func_0006C8EC(s32, s32);
M2C_UNK func_0006C920(s32);
s32 func_0006C954(struct Unk_func_0006C954_0 *arg0);
s32 func_0006C964(struct Unk_func_0006C964_0 *arg0);
s32 func_0006C970(struct Unk_func_0006C970_0 *arg0, s32 arg1);
void func_0006C97C(struct Unk_func_0006C97C_0 *arg0, M2C_UNK arg1);
s32 func_0006CA68(s32, s32);
M2C_UNK func_0006D1D8(s32);
M2C_UNK func_0006D4A4(s32);
M2C_UNK func_0006DB48(s32);
s32 func_0006E800(struct Unk_func_0006E800_0 *arg0, s32 arg1);
s32 func_0006ED10(struct Unk_func_0006ED10_0 *arg0);
void func_0006ED1C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0006ED38(s32, s32, s32, s32);
s32 func_0006ED70(struct Unk_func_0006ED70_0 *arg0, s32 arg1);
s32 func_0006ED7C(void *arg0);
s32 func_0006EDA0(void *arg0);
s32 func_0006EDC4(void *arg0);
M2C_UNK func_0006EF1C(s32, s32);
s32 func_0006EF60(struct Unk_func_0006EF60_0 *arg0);
s32 func_0006EF80(struct Unk_func_0006EF80_0 *arg0);
void func_0006EFA0(struct Unk_func_0006EF80_0 *arg0);
s32 func_0006F158(s32, s32);
s32 func_0006F1D0(s32, s32);
s32 func_0006F7EC(struct Unk_func_0006F7EC_0 *arg0);
s32 func_0006F8A0(struct Unk_func_0006F8A0_0 *arg0);
s32 func_0006F8C4(struct Unk_func_0006F8C4_0 *arg0);
void func_0006FB00(struct Unk_func_0006FB00_0 *arg0);
s32 func_0006FB1C(struct Unk_func_0006FB1C_0 *arg0);
M2C_UNK func_0006FBE8(s32);
void func_0006FC14(struct Unk_func_0006FC14_0 *arg0);
s32 func_0006FE08(struct Unk_func_0006FE08_0 *arg0);
s32 func_0006FE28(void);
s32 func_0006FE4C(struct Unk_func_0006FE4C_0 *arg0);
s32 func_0006FE5C(...);
s32 func_0006FE64(struct Unk_func_0006FE64_0 *arg0);
void func_0006FE6C(struct Unk_func_0006FE6C_0 *arg0, s32 arg1);
void func_0006FE74(struct Unk_func_0006FE74_0 *arg0, s32 arg1);
s32 func_0006FEF8(struct Unk_func_0006FEF8_0 *arg0, s32 *arg1);
void func_0006FFF4(struct Unk_func_0006FFF4_0 *arg0);
void func_00070010(struct Unk_func_00070010_0 *arg0);
M2C_UNK func_0007002C(void *, s32);
M2C_UNK func_0007004C(void *, s32);
s32 func_0007006C(struct Unk_func_0007006C_0 *arg0);
s32 func_00070074(struct Unk_func_00070074_0 *arg0);
s32 func_0007007C(s32 arg0);
s32 func_00070094(struct Unk_func_00070094_0 *arg0, s32 arg1);
s32 func_0007009C(s32 arg0);
M2C_UNK func_000700A0(s32);
void func_000700B0(s32 arg0);
void func_000700CC(s32 arg0);
void func_000700E8(s32 arg0);
void func_00070104(s32 arg0);
void func_00070120(s32 arg0);
M2C_UNK func_0007013C(void *);
s32 func_000703F8(s32);
s32 func_0007067C(void);
s32 func_00070998(s32 *arg0);
void func_000709D4(void);
void func_00070A28(void);
M2C_UNK func_00070E98(s32);
s32 func_00070F60(M2C_UNK);
s32 func_00071538(s32);
M2C_UNK func_00071808(s32);
s32 func_00071D68(s32, s32);
void *func_0007229C(struct Unk_func_0007229C_0 *arg0);
M2C_UNK func_000722AC(s32);
s32 func_000722B4(struct Unk_func_000722B4_0 *arg0);
M2C_UNK func_000722BC(s32);
s32 func_000722C4(struct Unk_func_000722C4_0 *arg0);
s16 func_000722D4(struct Unk_func_000722D4_0 *arg0);
s16 func_000722DC(struct Unk_func_000722DC_0 *arg0);
s32 func_000722E4(struct Unk_func_000722E4_0 *arg0);
s32 func_000722EC(struct Unk_func_000722EC_0 *arg0);
M2C_UNK func_000722F4(s32);
u16 func_000722FC(struct Unk_func_000722FC_0 *arg0);
s32 func_00072304(struct Unk_func_00072304_0 *arg0);
M2C_UNK func_0007230C(s32);
s32 func_00072314(s32);
s32 func_00072368(struct Unk_func_00072368_0 *arg0);
s32 func_00072370(struct Unk_func_00072370_0 *arg0);
s32 func_00072B80(void *arg0, u32 arg1);
void func_00073188(struct Unk_func_00073188_0 *arg0);
s32 func_000735CC(s32, s32);
void func_00073664(void);
s32 func_00073690(s32, M2C_UNK, s32 *);
s32 func_000736AC(struct Unk_func_000736AC_0 *arg0);
s32 func_0007390C(struct Unk_func_0007390C_0 *arg0);
s32 func_0007391C(u32 arg0);
s32 func_0007397C(struct Unk_func_0007397C_0 *arg0, u32 arg1);
s32 func_000739B4(struct Unk_func_000739B4_0 *arg0, s32 *arg1);
s32 func_000739DC(struct Unk_func_000739DC_0 *arg0, s32 *arg1);
M2C_UNK func_00073A80(...);
void func_00073ADC(struct Unk_func_00073ADC_0 *arg0);
s32 func_000740D8(void **arg0);
s32 func_00074160(void **arg0);
s32 func_00074168(void);
void func_00074170(void);
void func_00074178(void);
s32 func_00074180(void);
s32 func_00074188(void);
void func_00074190(void);
s32 func_00074294(s32 arg0, s32 arg1);
s32 func_000742BC(s32 arg0);
s32 func_000742E4(s32 arg0);
s32 func_0007446C(s32, s32);
s32 func_00074498(s32, s32);
M2C_UNK func_0007484C(...);
void func_0007495C(M2C_UNK **arg0);
void func_00074998(M2C_UNK **arg0);
void func_000749D4(s32 **arg0);
s32 func_00074A58(s32, s32);
void func_00074DEC(void);
M2C_UNK func_00075144(...);
M2C_UNK func_00075428(...);
M2C_UNK func_000754D8(...);
M2C_UNK func_00075590(...);
M2C_UNK func_00075648(...);
void func_000759B0(void);
void func_000761A4(M2C_UNK **arg0);
void func_000761B4(M2C_UNK **arg0);
void func_000761C4(M2C_UNK **arg0);
s32 func_00076DA0(void **arg0);
s32 func_00076DD8(s32 *arg0);
s32 func_00076E3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_00076E68(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00076E94(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00076EC0(s32 arg0, s32 arg1);
s32 func_00077308(s32 *arg0);
s32 func_00077340(s32 *arg0, s32 arg1, s32 arg2);
s32 func_00077378(void **arg0, s32 *arg1);
s32 func_000773B0(s32 *arg0, s32 arg1);
s32 func_000773E8(void **arg0, u16 *arg1);
s32 func_0007747C(struct Unk_func_0007747C_0 *arg0, s32 arg1);
s32 func_000774E4(s32 *arg0);
s32 func_0007751C(s32 arg0);
s32 func_0007758C(s32 arg0);
s32 func_000775B8(s32 arg0, s32 arg1);
s32 func_000775E4(struct Unk_func_000775E4_0 *arg0, s32 *arg1);
s32 func_00077610(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0007763C(struct Unk_func_0007763C_0 *arg0, s32 *arg1);
s32 func_00077668(s32 arg0);
s32 func_00077694(struct Unk_func_00077694_0 *arg0, s32 *arg1);
s32 func_000776C0(s32 arg0, s32 arg1);
s32 func_000776EC(s32 arg0, s32 arg1);
s32 func_00077718(struct Unk_func_00077718_0 *arg0, s32 *arg1);
s32 func_00077744(s32 arg0);
s32 func_00077770(s32 arg0, s32 arg1);
s32 func_0007779C(s32 arg0, s32 arg1);
s32 func_000777C8(s32 arg0);
s32 func_000777F4(s32 arg0);
s32 func_00077820(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0007784C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0007787C(s32 arg0, s32 arg1, s32 arg2);
s32 func_000778AC(s32 arg0, s32 arg1, s32 arg2);
s32 func_000778DC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0007790C(struct Unk_func_0007790C_0 *arg0, s32 *arg1);
s32 func_00077938(s32 arg0, s32 arg1);
s32 func_00077964(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00077990(s32 arg0);
s32 func_00077A30(struct Unk_func_00077A30_0 *arg0, s32 *arg1);
s32 func_00077BAC(s32 *arg0);
s32 func_00077BE4(s32 *arg0);
s32 func_00077C1C(void **arg0, s32 *arg1);
s32 func_00077C54(struct Unk_func_00077C54_0 *arg0, s32 *arg1);
s32 func_00077C80(struct Unk_func_00077C80_0 *arg0, s32 *arg1);
s32 func_00077CAC(s32 arg0);
s32 func_00077CD8(s32 *arg0);
s32 func_00077D4C(s32 arg0);
s32 func_00077D78(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00077DA8(s32 arg0, s32 arg1, s32 arg2);
s32 func_00077DD8(s32 *arg0, s32 arg1);
s32 func_00077E10(s32 arg0, s32 arg1);
s32 func_00077E3C(s32 arg0, s32 arg1);
s32 func_00077E68(void **arg0, s32 *arg1);
s32 func_00077EA0(s32 *arg0, s32 arg1);
s32 func_00077ED8(void **arg0, s32 *arg1);
s32 func_00077F10(s32 *arg0, s32 arg1);
s32 func_00077F48(s32 **arg0);
s32 func_00077F88(void);
s32 func_00077FF0(struct Unk_func_00077FF0_0 *arg0);
s32 func_00078030(struct Unk_func_00078030_0 *arg0);
s32 func_00078040(s32 *arg0);
s32 func_00078050(s32 *arg0);
s32 func_00078060(void);
M2C_UNK func_00078688(s32 *, s32 *, s32);
s32 func_000787E4(void **arg0);
s32 func_00078804(s32);
void func_00078864(void);
s32 func_00078880(s32, s32, s32, s32, s32, s32);
s32 func_00078944(s32, s32, s32, s32);
s32 func_000789DC(s32, s32, s32, s32);
s32 func_00078A78(s32, s32);
s32 func_00078AE4(s32 arg0, s32 *arg1, s32 *arg2);
s32 func_00078B44(s32 arg0);
s32 func_00078C20(s32 arg0, struct Unk_func_00078C20_1 *arg1);
s32 func_000794C8(s32);
s32 func_000794F8(s32, s32, s32);
s32 func_00079554(void **arg0, s32 *arg1);
s32 func_00079578(s32 *arg0, s32 arg1);
s32 func_000795C8(void **arg0, u16 *arg1);
s32 func_00079688(struct Unk_func_0007747C_0 *arg0, M2C_UNK arg1);
s32 func_000796B4(void **arg0, s32 arg1, void **arg2);
s32 func_00079720(s32);
s32 func_0007977C(s32);
s32 func_0007989C(s32);
s32 func_000798F4(s32, s32);
s32 func_000799C0(struct Unk_func_000775E4_0 *arg0, s32 *arg1);
s32 func_000799EC(s32, s32, s32, s32, s32);
s32 func_00079AC0(struct Unk_func_0007763C_0 *arg0, s32 *arg1);
s32 func_00079AE0(s32);
s32 func_00079B74(struct Unk_func_00077694_0 *arg0, s32 *arg1);
s32 func_00079B94(s32 arg0, s32 arg1);
s32 func_00079BE4(s32, s32);
s32 func_00079C58(struct Unk_func_00077718_0 *arg0, s32 *arg1);
s32 func_00079C78(s32);
s32 func_00079D68(s32, s32);
s32 func_00079E38(s32, s32);
s32 func_00079E88(s32);
s32 func_00079EB4(s32);
s32 func_00079F0C(s32, s32, s32, s32);
s32 func_00079FC0(s32, s32, s32);
s32 func_0007A070(s32, s32, s32);
s32 func_0007A120(s32, s32, s32);
s32 func_0007A1E8(s32, s32, s32);
s32 func_0007A2B0(struct Unk_func_0007790C_0 *arg0, s32 *arg1);
s32 func_0007A2F8(s32, s32);
s32 func_0007A330(s32, s32, s32, s32);
s32 func_0007A458(s32);
s32 func_0007A574(struct Unk_func_00077A30_0 *arg0, s32 *arg1);
s32 func_0007A95C(s32);
s32 func_0007A9EC(s32);
s32 func_0007AA8C(void **arg0, s32 *arg1);
s32 func_0007AAC0(struct Unk_func_00077C54_0 *arg0, s32 *arg1);
s32 func_0007AB0C(struct Unk_func_00077C80_0 *arg0, s32 *arg1);
s32 func_0007AB38(s32);
s32 func_0007ABE8(s32);
s32 func_0007ACA8(s32);
s32 func_0007AD24(s32, s32, s32, s32);
s32 func_0007ADC0(s32, s32, s32);
s32 func_0007AE50(s32, s32);
s32 func_0007AECC(s32, s32);
s32 func_0007AF64(s32, s32);
s32 func_0007AFDC(struct Unk_func_0007AFDC_0 *arg0, s32 *arg1);
s32 func_0007AFFC(s32, s32);
s32 func_0007B038(struct Unk_func_0007B038_0 *arg0, s32 *arg1);
s32 func_0007B058(s32, s32);
s32 func_0007B094(M2C_UNK);
s32 func_0007B0E4(s32);
s16 func_0007B134(s32);
s16 func_0007B184(s32);
M2C_UNK func_0007B1D4(s32, M2C_UNK, M2C_UNK);
M2C_UNK func_0007B2DC(s32, M2C_UNK);
M2C_UNK func_0007B328(s32, s32);
M2C_UNK func_0007B374(u16, M2C_UNK);
M2C_UNK func_0007B3C4(s16, s32);
M2C_UNK func_0007B414(void *, M2C_UNK, s32);
s32 func_0007B574(struct Unk_func_0007B574_0 *arg0);
void func_0007E4AC(struct Unk_func_0007E4AC_0 *arg0, M2C_UNK arg1);
void func_0007E4F4(struct Unk_func_0007E4F4_0 *arg0, s32 arg1);
void func_0007E5FC(struct Unk_func_0007E5FC_0 *arg0, s32 arg1);
void func_0007E67C(struct Unk_func_0007E67C_0 *arg0, s32 arg1);
void func_0007E7E0(struct Unk_func_0007E7E0_0 *arg0, s32 arg1);
void func_0007E918(struct Unk_func_0007E918_0 *arg0, s32 arg1);
void func_0007ECEC(struct Unk_func_0007ECEC_0 *arg0);
M2C_UNK func_0007ED20(s32);
s32 func_0007ED7C(struct Unk_func_0007ED7C_0 *arg0);
void func_0007EF3C(struct Unk_func_0007EF3C_0 *arg0);
void func_0007EFF4(struct Unk_func_0007EFF4_0 *arg0);
M2C_UNK func_0007F0B8(s32 *);
s32 func_0007F190(struct Unk_func_0007F190_0 *arg0, s32 arg1);
s32 *func_0007F32C(void *, u32);
s32 func_0007F450(s32, s32, s32, s32, s32, s32);
s32 func_0007FFE8(void *arg0, u32 arg1, s32 *arg2);
s32 func_00080020(void *arg0, u32 arg1, s32 *arg2);
s32 func_00080058(void *arg0, u32 arg1, s32 *arg2);
s32 func_00080140(s32 arg0, s32 arg1, s32 *arg2);
s32 func_00080164(struct Unk_func_00080164_0 *arg0, s32 *arg1);
s32 func_00080180(struct Unk_func_00080180_0 *arg0, s32 *arg1);
s32 func_0008019C(struct Unk_func_0008019C_0 *arg0, s32 *arg1);
M2C_UNK func_000801B8(...);
s32 func_00080204(struct Unk_func_00080204_0 *arg0, s32 *arg1);
s32 *func_00080C20(M2C_UNK);
void func_00080C40(void);
s32 func_00080C5C(s32 **arg0, u32 arg1, s32 arg2);
M2C_UNK func_00080F50(...);
s32 func_00080F7C(s32 arg0, s32 arg1, struct Unk_func_00080F7C_2 *arg2, s32 arg3);
s32 func_0008102C(s32 *arg0, s32 arg1);
s32 func_00081074(s32 arg0, s32 arg1);
void func_000810FC(void);
struct Unk_func_0007ED7C_temp_s0 *func_000815B8(void *, u32);
s32 func_000815F8(struct Unk_func_000815F8_0 *arg0, s32 *arg1);
s32 func_0008174C(struct Unk_func_0008174C_0 *arg0, u32 arg1, u32 arg2, s32 arg3);
M2C_UNK func_00082394(...);
s32 func_000829BC(u8, M2C_UNK);
void func_00082CF4(s32 *arg0);
void func_00082D34(struct Unk_func_00082D34_0 *arg0);
s32 func_00082D84(struct Unk_func_00082D84_0 *arg0, s32 *arg1, s32 arg2);
s32 func_00082DDC(s32, s32, s32);
s32 func_0008363C(u32 *arg0, u32 arg1);
s32 func_00083A34(s32, s32, s32, s32);
void func_00086418(struct Unk_func_00086418_0 *arg0, s32 arg1);
void func_0008646C(struct Unk_func_0008646C_0 *arg0, s32 arg1);
void func_00086508(struct Unk_func_00086508_0 *arg0, s32 arg1);
void func_00088838(struct Unk_func_00088838_0 *arg0, s32 arg1);
void func_000889DC(struct Unk_func_000889DC_0 *arg0, s32 arg1);
void func_00088A48(struct Unk_func_00088A48_0 *arg0, s32 arg1);
void func_00088A9C(s32 arg0, s32 arg1);
void func_00088AC0(struct Unk_func_00088AC0_0 *arg0, s32 arg1);
s32 func_00088F64(struct Unk_func_00088F64_0 *arg0, s32 arg1);
s32 func_0008950C(s32);
s32 func_000895C8(void **arg0, void **arg1);
s32 func_0008CCF8(s32, s32, s32, s32, s32);
void **func_0008CDE4(void **arg0);
void *func_0008CE08(void *arg0);
s32 func_0008CE2C(s32 *arg0);
s32 func_0008CE38(struct Unk_func_0008CE38_0 *arg0, s32 arg1);
s32 func_0008E584(s32 *arg0);
s32 func_0008E590(s32 *arg0);
s32 func_0008E59C(s32 *arg0);
s32 func_0008E5A8(s32 *arg0);
s32 func_0008E5B4(s32 *arg0);
s32 func_0008E5C0(s32 *arg0);
s32 func_0008E63C(struct Unk_func_0008E63C_0 *arg0);
s32 func_0008E6B4(struct Unk_func_0008E6B4_0 *arg0);
s32 func_0008E6BC(struct Unk_func_0008E6BC_0 *arg0);
void func_0008E6C4(struct Unk_func_0008E6C4_0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void func_0008E70C(struct Unk_func_0008E70C_0 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void func_0008E754(struct Unk_func_0008E754_0 *arg0, s32 *arg1, s32 *arg2);
void func_0008E77C(struct Unk_func_0008E77C_0 *arg0, s32 *arg1, s32 *arg2);
void func_0008E7A4(struct Unk_func_0008E7A4_0 *arg0, s32 *arg1, s32 *arg2);
void func_0008E7CC(struct Unk_func_0008E7CC_0 *arg0, s32 *arg1, s32 *arg2);
void func_0008E9E0(struct Unk_func_0008E9E0_0 *arg0);
void func_0008EC28(void **arg0, void **arg1);
M2C_UNK func_0008EC84(s32);
M2C_UNK func_0008ECF4(s32);
s32 func_0008ED64(s32 arg0);
s32 func_0008EDC4(s32 arg0);
M2C_UNK func_0008EE24(s32);
M2C_UNK func_0008EE8C(s32);
s32 func_0008EEFC(struct Unk_func_0008EEFC_0 *arg0);
s32 func_0008EFA0(struct Unk_func_0008EFA0_0 *arg0, s32 arg1);
s32 func_0008F288(struct Unk_func_0008F288_0 *arg0);
s32 func_0008F2A8(struct Unk_func_0008F2A8_0 *arg0);
s32 func_0008F2C8(struct Unk_func_0008F2C8_0 *arg0);
s32 func_0008F2E4(struct Unk_func_0008F2E4_0 *arg0, s32 *arg1);
void func_0008F424(struct Unk_func_0008F424_0 *arg0, s32 arg1, s32 arg2);
s32 func_0008F5B0(struct Unk_func_0008F5B0_0 *arg0, s32 *arg1);
s32 func_0008F5D4(struct Unk_func_0008F5D4_0 *arg0, s32 *arg1);
s32 func_0008F648(struct Unk_func_0008F648_0 *arg0, s32 *arg1);
s32 func_0008F66C(struct Unk_func_0008F66C_0 *arg0, s32 *arg1);
s32 func_0008F690(struct Unk_func_0008F690_0 *arg0, s32 *arg1);
M2C_UNK func_00091434(...);
s32 func_000916AC(s32 *arg0, s32 *arg1);
s32 func_000916BC(struct Unk_func_000916BC_0 *arg0, s32 *arg1);
s32 func_000916CC(struct Unk_func_000916CC_0 *arg0, s32 *arg1);
M2C_UNK func_00092008(s32, M2C_UNK);
s32 func_00092258(s32);
void func_0009238C(void);
M2C_UNK func_000923A8(...);
s32 func_00093840(s32, s32, s32);
s32 func_000938F4(struct Unk_func_000938F4_0 *arg0, u32 arg1, s32 arg2);
s32 func_00093A1C(struct Unk_func_00093A1C_0 *arg0, u32 arg1, s32 arg2);
s32 func_00095170(s32);
s32 func_000951F8(s32, s32, s32);
s32 func_000952C4(s32, s32, s32);
s32 func_00095448(struct Unk_func_00095448_0 *arg0, s32 *arg1, s32 *arg2);
s32 func_0009555C(struct Unk_func_0009555C_0 *arg0, u32 arg1, s32 arg2);
s32 func_000955BC(struct Unk_func_000955BC_0 *arg0, u32 arg1, s32 arg2);
s32 func_00095824(s32 arg0);
s32 func_00097104(s32, s32);
void func_000979F4(struct Unk_func_000979F4_0 *arg0, s32 arg1);
M2C_UNK func_00097A54(void *, s32);
void func_00097B60(struct Unk_func_00097B60_0 *arg0, s32 arg1);
void func_00097D18(struct Unk_func_00097D18_0 *arg0, s32 arg1);
void func_00097DA8(struct Unk_func_00097DA8_0 *arg0, s32 arg1);
void func_00097E20(struct Unk_func_00097E20_0 *arg0, s32 arg1);
void func_00097E84(struct Unk_func_00097E84_0 *arg0, s32 arg1);
M2C_UNK func_00097EE4(void *, s32);
void func_00097FBC(struct Unk_func_00097FBC_0 *arg0, s32 arg1);
void func_00098424(struct Unk_func_00098424_0 *arg0, s32 arg1);
s32 func_00098970(s32, s32);
M2C_UNK func_00098D00(...);
s32 func_00098F90(struct Unk_func_00098F90_0 *arg0, s32 arg1);
s32 func_0009900C(struct Unk_func_0009900C_0 *arg0, s32 arg1);
s32 func_000990D0(struct Unk_func_000990D0_0 *arg0, s32 arg1);
void func_000991AC(struct Unk_func_000991AC_0 *arg0, s32 arg1);
void func_00099280(struct Unk_func_00099280_0 *arg0, s32 arg1, M2C_UNK arg2);
void func_0009935C(struct Unk_func_0009935C_0 *arg0, s32 arg1);
void func_000993B8(struct Unk_func_000993B8_0 *arg0);
s32 func_000996D0(s32, s32, s32);
s32 func_0009A664(s32, s32);
s32 func_0009A7C8(s32, s32, s32);
s32 func_0009AB90(s32, s32, s32);
s32 func_0009ADBC(s32, s32, s32);
s32 func_0009B028(s32, s32, s32);
s32 func_0009B17C(s32, s32);
s32 func_0009B304(s32, s32, s32);
s32 func_0009B41C(s32, s32, s32);
s32 func_0009B534(s32, s32, s32);
s32 func_0009B8AC(s32);
s32 func_0009B8D4(s32, s32, s32);
s32 func_0009BAEC(s32, s32, s32);
s32 func_0009BB68(s32, s32);
s32 func_0009BB80(s32, s32);
s32 func_0009BD58(struct Unk_func_0009BD58_0 *arg0, s8 arg1);
s32 func_0009BD64(struct Unk_func_0009BD64_0 *arg0, s16 arg1);
s32 func_0009BD70(s32);
s32 func_0009BDF0(s32, s32, s32, s32, s32, s32);
void func_0009C17C(s32 arg0);
s32 func_0009C524(struct Unk_func_0009C524_0 *arg0, struct Unk_func_0009C524_1 *arg1);
s32 func_0009C594(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_0009C5CC(s32);
s32 func_0009C670(s32);
s32 func_0009CAE4(s32, s32);
s32 func_0009CCF8(s32, s32, s32);
s32 func_0009CDD4(void);
s32 func_0009CDF4(s32, s32, s32, s32, s32);
s32 func_0009CF5C(s32, s32, s32);
s32 func_0009D5F0(s32);
s32 func_0009E440(s32, s32, s32);
s32 func_0009E604(s32, s32, s32);
s32 func_0009E7D8(s32);
s32 func_0009E9F4(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0009ED80(s32 arg0, s32 arg1);
s32 func_0009EDAC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009EDDC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009EE08(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009EE34(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009EE60(s32 arg0, s32 arg1);
s32 func_0009EE8C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009EEBC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009EEEC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009EF50(s32 *arg0);
s32 func_0009EF88(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0009EFC0(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009EFEC(s32 arg0, s32 arg1);
s32 func_0009F01C(s32 arg0, s32 arg1);
s32 func_0009F0D0(struct Unk_func_0009BD64_0 *arg0, s16 arg1);
s32 func_0009F100(s32 arg0);
s32 func_0009F12C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_0009F338(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_0009F364(s32 arg0);
s32 func_0009F390(s32 *arg0);
s32 func_0009F3C8(s32 *arg0, s32 arg1);
s32 func_0009F400(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0009F464(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_0009F49C(s32 arg0, s32 arg1, s32 arg2);
s32 func_0009F63C(s32 *arg0);
s32 func_0009F794(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0009F7CC(s32 *arg0, s32 arg1, s32 arg2);
s32 func_0009F804(s32 *arg0);
s32 func_0009F83C(s32 arg0, s32 arg1, s32 *arg2);
void func_0009F8C4(s32 *arg0);
s32 func_0009F928(struct Unk_func_0009F928_0 *arg0, s32 *arg1);
s32 func_0009FD64(struct Unk_func_0009FD64_0 *arg0, u32 arg1);
s32 func_0009FDF0(struct Unk_func_0009FDF0_0 *arg0);
s32 func_0009FF38(s32, s32);
s32 func_0009FFC4(s32);
s32 func_000A0010(s32);
void func_000A0018(struct Unk_func_000A0018_0 *arg0, s32 arg1);
s32 func_000A0020(s32);
void func_000A0028(struct Unk_func_000A0028_0 *arg0, s32 arg1);
s32 func_000A0030(struct Unk_func_000A0030_0 *arg0, u32 arg1, s32 *arg2);
void func_000A01CC(void);
s32 func_000A01E8(struct Unk_func_000A01E8_0 *arg0);
M2C_UNK func_000A0220(s32, u8);
s32 func_000A0588(s32 **arg0);
M2C_UNK func_000A05BC(...);
s32 func_000A14E0(struct Unk_func_000A14E0_0 *arg0, s32 arg1, s32 *arg2);
s32 func_000A19F4(struct Unk_func_000A19F4_0 *arg0, s32 arg1);
s32 func_000A1A88(s32 **arg0);
void func_000A1D80(s32 **arg0);
s32 func_000A2EF4(s32 *arg0);
s32 func_000A2F54(struct Unk_func_000A2F54_0 *arg0, s8 arg1);
void func_000A2F60(struct Unk_func_000A2F60_0 *arg0, s32 arg1, s32 arg2);
s32 func_000A3088(s32 *arg0);
void func_000A3140(struct Unk_func_000A3140_0 *arg0);
s32 func_000A31C4(s32);
M2C_UNK func_000A3268(s32);
s32 func_000A329C(s32, s32, s32);
s32 func_000A33B8(struct Unk_func_000A33B8_0 *arg0);
M2C_UNK func_000A33F8(s32);
s32 func_000A36F8(s32, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_000A38E8(s32, s32, s32, s32, s32);
s32 func_000A398C(s32, s32, s32, s32);
s32 func_000A3AF8(struct Unk_func_000A3AF8_0 *arg0, s32 *arg1);
void func_000A417C(s32 arg0);
M2C_UNK func_000A4198(s32);
void func_000A41C8(struct Unk_func_000A41C8_0 *arg0);
M2C_UNK func_000A4228(s32);
void func_000A426C(s32 arg0);
M2C_UNK func_000A4288(s32);
void func_000A4308(s32 arg0);
M2C_UNK func_000A4324(s32);
void func_000A43A0(s32 arg0);
M2C_UNK func_000A4400(s32);
s32 func_000A4458(s32 arg0);
s32 func_000A4488(s32 arg0);
s32 func_000A44B8(s32 arg0);
s32 func_000A44E8(s32 arg0);
s32 func_000A4518(s32 arg0);
s32 func_000A4548(s32 arg0);
s32 func_000A4578(s32);
M2C_UNK func_000A45EC(s32);
void func_000A48B4(struct Unk_func_000A48B4_0 *arg0);
s32 func_000A4BF4(s32, s32);
s32 func_000A4C48(struct Unk_func_000A4C48_0 *arg0, M2C_UNK arg1);
s32 func_000A4C98(struct Unk_func_000A4C98_0 *arg0, s32 arg1);
s32 func_000A4CE8(struct Unk_func_000A4CE8_0 *arg0, s32 arg1);
s32 func_000A4D38(s32, s32);
s32 func_000A4D8C(struct Unk_func_000A4D8C_0 *arg0, s32 arg1);
M2C_UNK func_000A4DDC(s32 *);
void func_000A5070(struct Unk_func_000A5070_0 *arg0);
void func_000A50C0(struct Unk_func_000A50C0_0 *arg0);
M2C_UNK func_000A57D4(void *);
s32 func_000A58E8(struct Unk_func_000A58E8_0 *arg0);
void func_000A665C(struct Unk_func_000A665C_0 *arg0, s32 arg1);
s32 func_000A6664(s32 arg0);
void func_000A666C(void);
s32 func_000A6688(struct Unk_func_000A6688_0 *arg0);
s32 func_000A6690(struct Unk_func_000A6690_0 *arg0);
s32 func_000A6698(struct Unk_func_000A6698_0 *arg0);
s32 func_000A66A4(struct Unk_func_000A66A4_0 *arg0);
s32 func_000A66B0(struct Unk_func_000A66B0_0 *arg0);
void func_000A66BC(struct Unk_func_000A66BC_0 *arg0);
void func_000A66CC(struct Unk_func_000A66CC_0 *arg0);
void func_000A66DC(struct Unk_func_000A66DC_0 *arg0);
s32 func_000A66EC(s32 arg0);
s32 func_000A66F4(s32 arg0);
s32 func_000A66FC(s32 arg0);
s32 func_000A6704(s32 arg0);
s32 func_000A670C(s32 arg0);
s32 func_000A6714(s32 arg0);
s32 func_000A671C(s32 arg0);
s32 func_000A6724(struct Unk_func_000A6724_0 *arg0);
s32 func_000A672C(struct Unk_func_000A672C_0 *arg0);
void func_000A6734(void);
s32 func_000A6894(s32);
void func_000A7750(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_000A7788(void);
M2C_UNK func_000A833C(...);
s32 func_000A8C2C(s32, s32, s32, s32, s32);
M2C_UNK func_000A8C50(...);
s32 func_000A8C58(struct Unk_func_000A8C58_0 *arg0);
void func_000A8C60(struct Unk_func_000A8C60_0 *arg0, s32 arg1);
s32 func_000A8C68(struct Unk_func_000A8C68_0 *arg0);
void func_000A8C70(struct Unk_func_000A8C70_0 *arg0, s32 arg1);
M2C_UNK func_000AC648(...);
s32 mcore_6DCEA43E(...);
s32 module_stop(void);
s32 sceDisplayGetMode(void *, void *, void *);
M2C_UNK sceIoClose(s32);
s32 sceIoDevctl(void *, s32, void *, u32, void *, u32);
s32 sceKernelCreateEventFlag(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
u32 sceKernelCreateSema(void *, u32, s32, s32, void *);
u32 sceKernelCreateThread(void *, s32, s32, u32, u32, void *);
s32 sceKernelDcacheWritebackRange(void *, u32);
M2C_UNK sceKernelDelayThread(M2C_UNK);
M2C_UNK sceKernelDeleteEventFlag(s32);
M2C_UNK sceKernelDeleteSema(s32);
M2C_UNK sceKernelDeleteThread(s32);
s32 sceKernelPollSema(u32, s32);
s32 sceKernelSetEventFlag(s32);
M2C_UNK sceKernelSignalSema(s32, M2C_UNK);
s32 sceKernelWaitSema(u32, s32, void *);
M2C_UNK sceKernelWaitSemaCB(s32, M2C_UNK, M2C_UNK);
s32 sceKernelWaitThreadEndCB(s32);
s32 sceMpegAvcDecodeDetail2(s32);
s32 sceMpegAvcDecodeDetailIndex(s32);
s32 sceMpegBaseCscAvc(s32, M2C_UNK, s32, void *);
M2C_UNK sceMpegDelete(...);
void sceMsVideo_D8E92754(void);
M2C_UNK sceNetApctlDisconnect(...);
M2C_UNK sceNetApctlGetState(void *);
M2C_UNK scePaf_0A4868F1(void *, s32);
s32 scePaf_3EDD45EF(M2C_UNK, M2C_UNK *, void *, M2C_UNK, M2C_UNK, M2C_UNK *);
M2C_UNK scePaf_4729E549(s32 *);
M2C_UNK scePaf_B94FDC08(...);
M2C_UNK scePaf_BE0D7212(void *);
s32 scePaf_C1B0AA0D(s32);
M2C_UNK scePaf_C9686A21(s32);
M2C_UNK scePower_EBD177D6(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK sceVshBridge_5317A582(...);
s32 sceVshBridge_C86E65DC(s32);
s32 sceVshCommonGui_CBD3BD66(s32, s32, const char *, M2C_UNK, const char *, M2C_UNK, M2C_UNK);
M2C_UNK sceVshCommonGui_DDDE22B1(s32);
s32 sceVshCommonGui_F4D1E387(s32, s32, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK sceVshCommonUtil_1EBD43EA(s32);
M2C_UNK sceVshCommonUtil_622815DD(s32, M2C_UNK *);
M2C_UNK sceVshCommonUtil_8584376D(s32, s32);
M2C_UNK sceVshCommonUtil_B9B916C5(s32);
M2C_UNK sce_paf_private_free(s32);
M2C_UNK sce_paf_private_malloc(...);
M2C_UNK sce_paf_private_memcpy(M2C_UNK, s32, s32);
M2C_UNK sce_paf_private_memset(s32, M2C_UNK, M2C_UNK);
M2C_UNK sce_paf_private_printf(M2C_UNK *, s32);
s32 sce_paf_private_strlen(M2C_UNK *);
s32 sce_paf_private_strtol(s32, M2C_UNK, M2C_UNK);
M2C_UNK sce_paf_private_wcscasecmp(...);
s32 sce_paf_private_wcslen(s32);
M2C_UNK sce_paf_private_wcsncpy(s32, void *);
M2C_UNK vshMgVideoEnd(...);
s32 vshMgVideoEndMovie(s32);
M2C_UNK vsh_3B9060A8(M2C_UNK);

#ifdef __cplusplus
}
#endif

#endif
